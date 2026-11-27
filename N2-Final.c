/*
 * 01 – Criar uma tela de login e senha para poder entrar no sistema. Login e senha devem ser
 * fixos: Exemplo: uniavan e senha 123
 * OK
 *
 * 02 - Solicitar o tipo de EIXO que pode ser: Truck, Toco e Carreta 03 eixos.
 * OK
 *
 * 03 - Vincular os pneus nos eixos. O pneu é sempre um número. Esse número deve ser único.
 * Ou seja, não pode ter números repetidos. Esse número de pneus é o que chamamos número
 * de fogo (marcação de fogo usado nos pneus).
 * OK
 *
 * 04 - Permitir realizar o rodizio entre os pneus nos eixos que pode ser: Truck, Toco e Carreta
 * 03 eixos. Exemplo: No pneu Dianteiro esquerdo tem o pneu de número 47 e o sistema deve
 * permitir trocar pelo pneu 72. Feito o processo, o sistema deve permitir listar a nova
 * disposição dos pneus.
 * 
 *
 * 05 – Criar uma tela de legenda (falando sobre os eixos. Tem exemplos abaixo).
 *
 *
 */

#include <stdio.h>
#include <string.h>

int main(){
	char veiculo_escolhido[20] = "Nenhum";
	//int tipo_caminhao = 0;
    //int qnt_pneus = 0; //variavel global pneus
    //int eixos_totais = 0; //variavel global eixos
    int pneus[5][4] = {
	    { -1, -1, -1, -1},
	    { -1, -1, -1, -1},
	    { -1, -1, -1, -1},
	    { -1, -1, -1, -1},
	    { -1, -1, -1, -1}
    };

    char usuario_correto[] = "uniavan";
    int senha_correta = 123;
    //int sucesso = 0; //validação do usuario/senha


    //while (sucesso != 1)
	while(1)
    {
   		char usuario_digitado[10];
	    int senha_digitada;
    
		printf("Login: ");
        scanf("%s", usuario_digitado);
        printf("Senha: ");
        scanf("%d", &senha_digitada);

        if (strcmp(usuario_digitado, usuario_correto) == 0 && senha_digitada == senha_correta)
        {
            printf("Bem vindo.\n");
			break;
        }else{
            printf("Usuario ou senha incorretos.\n");
        }
    }

    int escolha = -1;

    while (escolha != 0) {

        printf("\n=GERENCIADOR DE VEICULOS==================\n");
		printf(" 1 - Selecionar tipo de eixo (veiculo)\n");
		printf(" 2 - Vincular/cadastrar numeros dos Pneus\n");
		printf(" 3 - Realizar rodizio dos Pneus\n");
		printf(" 4 - Mostrar disposicao atual dos Pneus\n");
		printf(" 5 - Exibir legenda das posicoes\n");
		printf(" 0 - Sair do programa\n");
		//printf("TESTE: pneu 0;0: %d\n", pneus[0][0]); //TEMP
		printf("==========================================\n");
        printf("Escolha: ");
        
        scanf("%d", &escolha);

        switch (escolha)
        {
        case 1:{ //Selecionar tipo do veículo (qt eixos)

			for (int i = 0; i < 5; i++) for (int j = 0; j < 4; j++) pneus[i][j] = -1;
			

            printf("1 - Truck\n2 - Toco\n3 - Carreta 3 Eixos\n");
            printf("Escolha o tipo de Eixo: ");
            int escolha_eixo;
            scanf("%d", &escolha_eixo);
			
			printf("Veiculo escolhido: ");
            switch (escolha_eixo)
            {
            case 1:{
                printf("Truck!\n");
                //strcpy(veiculo_escolhido, "Truck");
                //qnt_pneus = 10; //modifica a variaável global
                //eixos_totais = 3; //modifica a variaável global 

                pneus[0][0] = 0; pneus[0][1] = -1; pneus[0][2] = -1; pneus[0][3] = 0; // Frente
                pneus[1][0] = 0; pneus[1][1] = 0;  pneus[1][2] = 0;  pneus[1][3] = 0; // Traseiro 1
                pneus[2][0] = 0; pneus[2][1] = 0;  pneus[2][2] = 0;  pneus[2][3] = 0; // Traseiro 2
                break;
			}
            case 2:{
				
                printf("Toco!\n");
                //strcpy(veiculo_escolhido, "Toco");
                //qnt_pneus = 6; 
                //eixos_totais = 2; 

                pneus[0][0] = 0; pneus[0][1] = -1; pneus[0][2] = -1; pneus[0][3] = 0; // Frente
                pneus[1][0] = 0; pneus[1][1] = 0;  pneus[1][2] = 0;  pneus[1][3] = 0; // Traseiro 1
                break;
			}
            case 3:{
                printf("Carreta!\n");
                //strcpy(veiculo_escolhido, "Carreta 3 eixos");
                //qnt_pneus = 18;
                //eixos_totais = 5;
                pneus[0][0] = 0; pneus[0][1] = -1; pneus[0][2] = -1; pneus[0][3] = 0; // Frente
                pneus[1][0] = 0; pneus[1][1] = 0;  pneus[1][2] = 0;  pneus[1][3] = 0; // Traseiro 1
                pneus[2][0] = 0; pneus[2][1] = 0;  pneus[2][2] = 0;  pneus[2][3] = 0; // Traseiro 2
                pneus[3][0] = 0; pneus[3][1] = 0;  pneus[3][2] = 0;  pneus[3][3] = 0; // Traseiro 3
                pneus[4][0] = 0; pneus[4][1] = 0;  pneus[4][2] = 0;  pneus[4][3] = 0; // Traseiro 4
                break;
			}
            default:{
                printf("Opcao de eixo invalida invalida.\n");
                break;
           	}}
			//printf("pneu 0;0: %d\n", pneus[0][0]);
            escolha = 2;
		}

		case 2:{ //Vincular/Cadastrar números dos pneus

			if (pneus[0][0] == -1){ // caso o usuário não selecione uma opção de veículo, cairá nesse erro.
				printf("Erro. Escolha primeiro um veiculo (opcao 1)\n"); 
				break;
			}
			
			for (int i = 0; i < 5; i++) for (int j = 0; j < 4; j++) if(pneus[i][j] != -1) pneus[i][j] = 0;
			
			for (int i = 0; i < 5; i++){
				for (int j = 0; j < 4; j++){
					while(1){
						int numero_digitado;
                	    if (pneus[i][j] != -1){
							printf("Digite o numero de fogo do pneu na posição %d;%d: ", i, j);
							scanf("%d", &numero_digitado);
							if(numero_digitado <= 0){
								printf("Numero invalido! O numero de fogo precisa ser positivo.\n");
								continue;
							}
							int numigual = 0;
							for(int k = 0; k < 5; k++){
								for(int l = 0; l < 4; l++){
									if(pneus[k][l] == numero_digitado){
										printf("Numero invalido! Numeros de fogo nao podem repetir.\n");
										numigual = 1;
									}
								}
							}
							if(numigual) continue;
							pneus[i][j] = numero_digitado;
                    	}
						break;
                    }
                }
                
            }
            
        	break;
		}

        case 3:{ //Realizar rodízio dos pneus
			if (pneus[0][0] == -1){ // caso o usuário não selecione uma opção de veículo, cairá nesse erro.
				printf("Erro. Escolha primeiro um veiculo (opcao 1)\n"); 
				break;
			}
			
			printf("Posição dos pneus:\n");
			for(int i = 0; i < 5; i++)
            {
                for (int j = 0; j < 4; j++)
                {
                    if (pneus[i][j] == -1) 
                        printf("    \t");
                    else
						printf("[%d]\t", pneus[i][j]);
                }
				printf("\n");
			}
			while(1){
				printf("Digite o numero de fogo pneu que sofrera rodizio: ");
				int pneuOriginal;
				scanf("%d", &pneuOriginal);

				printf("Digite o numero de fogo do pneu que sera trocado pelo pneu %d: ", pneuOriginal);
				int pneuTrocado;
				scanf("%d", &pneuTrocado);
				if(pneuTrocado == pneuOriginal){
					printf("O pneu nao pode ser trocado por ele mesmo.\n");
					continue;
				}

				for(int i = 0; i < 5; i++){ for(int j = 0; j < 4; j++){
					if(pneus[i][j] == pneuOriginal){
						pneus[i][j] = pneuTrocado;
						continue;
					}
					if(pneus[i][j] == pneuTrocado){
						pneus[i][j] = pneuOriginal;
						continue;
					}
				}}
				/*
				{
					int ia, ja, parar_loop = 0;
					for(ia = 0; ia < 5; ia++){
						for(ja = 0; ja < 4; ja++){
							if(pneus[ia][ja] == pneuTrocado){
								pneus[ia][ja] = pneuOriginal;
								parar_loop = 1;
								break;
							}
						}
						if(parar_loop) break;
					}
					for(int i = 0; i < 5; i++){
						for(int j = 0; j < 4; j++){
							if(pneus[i][j] == pneuOriginal && i != ia && j != ja){
								pneus[i][j] = pneuTrocado;
								break;
							}
						}
					}
				}
				*/
				break;
			}
            break;
		}
        case 4:{ //Mostrar disposição atual dos pneus
			
			if (pneus[0][0] == -1){ // caso o usuário não selecione uma opção de veículo, cairá nesse erro.
				printf("Erro. Escolha primeiro um veiculo (opcao 1)\n"); 
				break;
			}

			for(int i = 0; i < 5; i++)
            {
                for (int j = 0; j < 4; j++)
                {
                    if (pneus[i][j] == -1) 
                        printf("    \t");
                    else
						printf("[%d]\t", pneus[i][j]);
                }
				printf("\n");
            }
            
            break;
		}
		case 5:{//Exibir legenda das posições
			
			if (pneus[0][0] == -1){ // caso o usuário não selecione uma opção de veículo, cairá nesse erro.
				printf("Erro. Escolha primeiro um veiculo (opcao 1)\n"); 
				break;
			}
			
			printf("Disposição de pneus para ");
			if(pneus[4][0] != -1)
				printf("Carreta:\n");
			else if(pneus[2][0] != -1)
				printf("Truck:\n");
			else
				printf("Toco:\n");

			printf("%d: Dianteiro Esquerdo\n", pneus[0][0]);
			printf("%d: Dianteiro Direito\n",  pneus[0][3]);
			printf("%d: Traseiro Externo Esquerdo 1\n", pneus[1][0]);
			printf("%d: Traseiro Interno Esquerdo 1\n", pneus[1][1]);
			printf("%d: Traseiro Interno Direito 1\n",  pneus[1][2]);
			printf("%d: Traseiro Externo Direito 1\n",  pneus[1][3]);
			if(pneus[2][0] != -1){
				printf("%d: Traseiro Externo Esquerdo 2\n", pneus[2][0]);
				printf("%d: Traseiro Interno Esquerdo 2\n", pneus[2][1]);
				printf("%d: Traseiro Interno Direito 2\n",  pneus[2][2]);
				printf("%d: Traseiro Externo Direito 2\n",  pneus[2][3]);
			}
			if(pneus[3][0] != -1){
				printf("%d: Traseiro Externo Esquerdo 3\n", pneus[3][0]);
				printf("%d: Traseiro Interno Esquerdo 3\n", pneus[3][1]);
				printf("%d: Traseiro Interno Direito 3\n",  pneus[3][2]);
				printf("%d: Traseiro Externo Direito 3\n",  pneus[3][3]);
			//}
			//if(pneus[4][0] != -1){
				printf("%d: Traseiro Externo Esquerdo 4\n", pneus[4][0]);
				printf("%d: Traseiro Interno Esquerdo 4\n", pneus[4][1]);
				printf("%d: Traseiro Interno Direito 4\n",  pneus[4][2]);
				printf("%d: Traseiro Externo Direito 4\n",  pneus[4][3]);
			}
			break;
		}
        case 0:{
            printf("Saindo do programa.\n");
            break;
		}
        default:{
        	printf("Opcao invalida.\n");
            break;
        }}

    }
    

}
