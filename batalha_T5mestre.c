#include <stdio.h>

void print(int tab[10][10]) {

	for (int i = 0; i < 10; i++) {
		for (int j = 0; j < 10; j++) {
			printf("%2d", tab[i][j]);
		}
		printf("\n");
	}

}

int main () {

	// Variáveis
	int tabuleiro[10][10] = {0};
	int navio1[3] = {1, 1, 1}, navio2[3] = {2, 2, 2};
	int navio3[3][3] = {{3, 0, 0}, {0, 3, 0}, {0, 0, 3}};
	int navio4[3][3] = {{0, 0, 4}, {0, 4, 0}, {4, 0, 0}};
	int hcruz[3][5], hcone[3][5], hocta[3][5];
	int linha, coluna;
	int n1, n2, n3, n4, h1, h2;
	int flag2 = 0, flag3 = 0, flag4 = 0;

	// Inicialização da matriz de habilidade Cruz
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 5; j++) {
			if (i == 1 || j == 2) {
				hcruz[i][j] = 5;
			} else {
				hcruz[i][j] = 0;
			}
		}
	}

	// Inicialização da matriz de habilidade Cone
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 5; j++) {
			if (j >= (2 - i) && j <= (2 + i)) {
				hcone[i][j] = 6;
			} else {
				hcone[i][j] = 0;
			}
		}
	}

	// Inicialização da matriz de habilidade Octaedro
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 5; j++) {

			int distancia;
			if (j < 2) {
				distancia = 2 -j;
			} else {
				distancia = j - 2;
			}

			int raio;
			if (i == 1) {
				raio = 1;
			} else {
				raio = 0;
			}

			if (distancia <= raio) {
				hocta[i][j] = 7;
			} else {
				hocta[i][j] = 0;
			}
		}
	}

	// Entrada para o Navio 1
	printf("*** POSICIONAMENTO DO NAVIO 1 ***\n");
	printf("Digite o índice da linha para posicionar o Navio 1: ");
	scanf("%d", &linha);
	printf("Digite o índice da coluna para posicionar o Navio 1: ");
	scanf("%d", &coluna);

	if (linha >= 0 && linha < 10) {
		if (coluna >= 0 && coluna < 10) {
			if (coluna > 0 && coluna < 9) {
				n1 = 1;
				for (int i = 0, I = linha, J = coluna - 1; i < 3; i++) {
					tabuleiro[I][J] = navio1[i];
					J++;
				}
			} else {
				n1 = 0;
				printf("Navio 1: não ficará completamente dentro do tabuleiro!\n");
			}
		} else {
			n1 = 0;
			printf("Navio 1: índice da coluna inválido!\n");
		}
	} else {
		n1 = 0;
		printf("Navio 1: índice da linha inválido!\n");
	}

	// Entrada para o Navio 2
	if (n1 == 1) {

		printf("\n*** POSICIONAMENTO DO NAVIO 2 ***\n");
		printf("Digite o índice da linha para posicionar o Navio 2: ");
		scanf("%d", &linha);
		printf("Digite o índice da coluna para posicionar o Navio 2: ");
		scanf("%d", &coluna);

		if (linha >= 0 && linha < 10) {
			if (coluna >= 0 && coluna < 10) {
				if (linha > 0 && linha < 9) {
					for (int i = 0, I = linha - 1, J = coluna; i < 3; i++) {
						flag2 += (tabuleiro[I][J] != 0);
					}

					if (flag2 == 0) {
						n2 = 1;
						for (int i = 0, I = linha - 1, J = coluna; i < 3; i++) {
							tabuleiro[I][J] = navio2[i];
							I++;
						}
					} else {
						n2 = 0;
						printf("Navio 2: ocupará o espaço de outro navio!\n");
					}
				} else {
					n2 = 0;
					printf("Navio 2: não ficará completamente dentro do tabuleiro!\n");
				}
			} else {
				n2 = 0;
				printf("Navio 2: índice da coluna inválido!\n");
			}
		} else {
			n2 = 0;
			printf("Navio 2: índice da linha inválido!\n");
		}
	}

	// Entrada para o Navio 3
	if (n2 == 1) {

		printf("\n*** POSICIONAMENTO DO NAVIO 3 ***\n");
		printf("Digite o índice da linha para posicionar o Navio 3: ");
		scanf("%d", &linha);
		printf("Digite o índice da coluna para posicionar o Navio 3: ");
		scanf("%d", &coluna);

		if (linha >= 0 && linha < 10) {
			if (coluna >= 0 && coluna < 10) {
				if (linha > 0 && linha < 9 && coluna > 0 && coluna < 9) {
					for (int i = 0, I = linha - 1; i < 3; i++) {
						for (int j = 0, J = coluna - 1; j < 3; j++) {
							flag3 += (tabuleiro[I][J] != 0);
						}
					}

					if (flag3 == 0) {
						n3 = 1;
						for (int i = 0, I = linha - 1; i < 3; i++) {
							for ( int j = 0, J = coluna -1; j < 3; j++) {
								if (i == j) {
									tabuleiro[I][J] = navio3[i][j];
								}
								J++;
							}
							I++;
						}
					} else {
						n3 = 0;
						printf("Navio 3: ocupará o espaço de outro navio!\n");
					}
				} else {
					n3 = 0;
					printf("Navio 3: não ficará completamente dentro do tabuleiro!\n");
				}
			} else {
				n3 = 0;
				printf("Navio 3: índice da coluna inválido!\n");
			}
		} else {
			n3 = 0;
			printf("Navio 3: índice da linha inválido!\n");
		}
	}

	// Entrada para o Navio 4
	if (n3 == 1) {

		printf("\n*** POSICIONAMENTO DO NAVIO 4 ***\n");
		printf("Digite o índice da linha para posicionar o Navio 4: ");
		scanf("%d", &linha);
		printf("Digite o índice da coluna para posicionar o Navio 4: ");
		scanf("%d", &coluna);

		if (linha >= 0 && linha < 10) {
			if (coluna >= 0 && coluna < 10) {
				if (linha > 0 && linha < 9 && coluna > 0 && coluna < 9) {
					for (int i = 0, I = linha - 1; i < 3; i++) {
						for (int j = 0, J = coluna - 1; j < 3; j++) {
							flag4 += (tabuleiro[I][J] != 0);
						}
					}

					if (flag4 == 0) {
						n4 = 1;
						for (int i = 0, I = linha - 1; i < 3; i++) {
							for ( int j = 0, J = coluna -1; j < 3; j++) {
								if (i + j == 2) {
									tabuleiro[I][J] = navio4[i][j];
								}
								J++;
							}
							I++;
						}
					} else {
						n4 = 0;
						printf("Navio 4: ocupará o espaço de outro navio!\n");
					}
				} else {
					n4 = 0;
					printf("Navio 4: não ficará completamente dentro do tabuleiro!\n");
				}
			} else {
				n4 = 0;
				printf("Navio 4: índice da coluna inválido!\n");
			}
		} else {
			n4 = 0;
			printf("Navio 4: índice da linha inválido!\n");
		}
	}

	// Entrada para a Habilidade Cruz
	if (n4 == 1) {

		printf("\n*** POSICIONAMENTO DA HABILIDADE CRUZ ***\n");
		printf("Entre com o índice da linha: ");
		scanf("%d", &linha);
		printf("Entre com o índice da coluna: ");
		scanf("%d", &coluna);

		if (linha >= 0 && linha < 10) {
			if (coluna >= 0 && coluna < 10) {
				if (linha > 0 && linha < 9 && coluna > 1 && coluna < 8) {
					h1 = 1;
					for (int i = 0, I = linha - 1; i < 3; i++) {
						for (int j = 0, J = coluna - 2; j < 5; j++) {
							if (i == 1  || j == 2) {
								tabuleiro[I][J] = hcruz[i][j];
							}
							J++;
						}
						I++;
					}
				} else {
					h1 = 0;
					printf("Habilidade Cruz: não ficará completamente dentro do tabuleiro!\n");
				}
			} else {
				h1 = 0;
				printf("Habilidade Cruz: índice da coluna inválido!\n");
			}
		} else {
			h1 = 0;
			printf("Habilidade Cruz: índice da linha inválido!\n");
		}
	}

	// Entrada para a Habilidade Cone
	if (h1 == 1) {

		printf("\n*** POSICIONAMENTO DA HABILIDADE CONE ***\n");
		printf("Entre com o índice da linha: ");
		scanf("%d", &linha);
		printf("Entre com o índice da coluna: ");
		scanf("%d", &coluna);

		if (linha >= 0 && linha < 10) {
			if (coluna >= 0 && coluna < 10) {
				if (linha > 0 && linha < 9 && coluna > 1 && coluna < 8) {
					h2 = 1;
					for (int i = 0, I = linha - 1; i < 3; i++) {
						for (int j = 0, J = coluna - 2; j < 5; j++) {
							if (j >= (2 - i) && j <= (2 + i)) {
								tabuleiro[I][J] = hcone[i][j];
							}
							J++;
						}
						I++;
					}
				} else {
					h2 = 0;
					printf("Habilidade Cone: não ficará completamente dentro do tabuleiro!\n");
				}
			} else {
				h2 = 0;
				printf("Habilidade Cone: índice da coluna inválido!\n");
			}
		} else {
			h2 = 0;
			printf("Habilidade Cone: índice da linha inválido!\n");
		}
	}

	// Entrada para a Habilidade Octaedro
	if (h2 == 1) {

		printf("\n*** POSICIONAMENTO DA HABILIDADE OCTAEDRO ***\n");
		printf("Entre com o índice da linha: ");
		scanf("%d", &linha);
		printf("Entre com o índice da coluna: ");
		scanf("%d", &coluna);

		if (linha >= 0 && linha < 10) {
			if (coluna >= 0 && coluna < 10) {
				if (linha > 0 && linha < 9 && coluna > 1 && coluna < 8) {
					for (int i = 0, I = linha - 1; i < 3; i++) {
						for (int j = 0, J = coluna - 2; j < 5; j++) {
							int distancia;
							if (j < 2) {
								distancia = 2 -j;
							} else {
								distancia = j - 2;
							}

							int raio;
							if (i == 1) {
								raio = 1;
							} else {
								raio = 0;
							}

							if (distancia <= raio) {
								tabuleiro[I][J] = hocta[i][j];
							}
							J++;
						}
						I++;
					}
				} else {
					printf("Habilidade Octaedro: não ficará completamente dentro do tabuleiro!\n");
				}
			} else {
				printf("Habilidade Octaedro: índice da coluna inválido!\n");
			}
		} else {
			printf("Habilidade Octaedro: índice da linha inválido!\n");
		}
	}

	// Chamada da função print()
	print(tabuleiro);

	return 0;

}
