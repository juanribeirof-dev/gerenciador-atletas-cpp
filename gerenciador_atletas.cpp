#include <iostream>
#include <fstream>
using namespace std;
int cap = 40, pos = 0;
struct dados {
	int idn, ano, gols, jogos;
	string nome, nacio;
};
void ordenarPorId(dados v[]) {
	for(int i = 0; i < pos; i++) {
		dados chave = v[i];
		int j = i - 1;
		while (j >= 0 && v[j].idn > chave.idn) {
			v[j + 1] = v[j];
			j--;
		}
		v[j + 1] = chave;
	}
}
void ordenarPorGols(dados v[]) {
	for (int i = 0; i < pos - 1; i++) {
		int maior = i;

		for (int j = i + 1; j < pos; j++) {
			if (v[j].gols > v[maior].gols)
				maior = j;
		}

		if (maior != i) {
			dados temp = v[i];
			v[i] = v[maior];
			v[maior] = temp;
		}
	}
}
void op1(dados v[]) {
	int opc;
	cout << endl << "Mostrar: " << endl
	     << "1 - Arquivo completo" << endl
	     << "2 - Algum trecho" << endl
	     << "3 - Voltar" << endl;
	cin >> opc;
	if(opc == 1) {
		for(int i = 0; i < pos; i++) {
			cout << endl << "#" << i + 1 << ":" << endl	
			<< "Id: " << v[i].idn << endl
			<< "Nome: " << v[i].nome << endl
			<< "Ano de nascimento: " << v[i].ano << endl
			<< "Gols: " << v[i].gols << endl
			<< "Jogos: " << v[i].jogos << endl
			<< "Nacionalidade: " << v[i].nacio << endl;
		}
	} else if(opc == 2) {
		int primeira, ultima;
		cout << "Qual a primeira posição do trecho?" << endl;
		cin >> primeira;
		cout << "Qual a ultima posição do trecho?" << endl;
		cin >> ultima;
		if((primeira > pos) or (primeira < 0) or (ultima > pos) or (ultima < 0)) {
			cout << "Alguma posição é indevida" << endl;
		} else {
			for(int i = primeira - 1; i < ultima; i++) {
				cout << endl << "#" << i + 1 << ":" << endl
				<< "Id: " << v[i].idn << endl
				<< "Nome: " << v[i].nome << endl
				<< "Ano de nascimento: " << v[i].ano << endl
				<< "Gols: " << v[i].gols << endl
				<< "Jogos: " << v[i].jogos << endl
				<< "Nacionalidade: " << v[i].nacio << endl;
			}
		}
	} else if(opc == 3) {
	} else cout << "Opção inexistente" << endl;
	cout << endl;
}
void op2(dados v[]) {
	int inicio = 0, fim = pos - 1, meio, posicao = -1;
	int opc, valor;
	bool achou = false;
	cout << endl << "Buscar por: " << endl
	     << "1 - Número de gols" << endl
	     << "2 - Id do aleta" << endl
	     << "3 - Voltar" << endl;
	cin >> opc;
	if(opc == 1) {
		achou = false;
		ordenarPorGols(v);
		cout << "Qual quantidade de gols do atleta: " << endl;
		cin  >> valor;
		while(inicio <= fim) {
			meio = (inicio + fim) / 2;
			if(valor == v[meio].gols) {
				posicao = meio;
				inicio = fim + 1;
				achou = true;
			} else {
				if(valor > v[meio].gols) fim = meio - 1;
				else inicio = meio + 1;
			}
		}
		if(achou == true) {
			cout << "Posição: " << "#" << posicao + 1 << endl
			     << "Nome: " << v[posicao].nome << endl;
		} else cout << "Não existe um jogador com essa quantidade de gols" << endl;
	} else if(opc == 2) {
		achou = false;
		ordenarPorId(v);
		inicio = 0, fim = pos - 1, meio = 0, posicao = -1;
		cout << "Qual o id do atleta: " << endl;
		cin  >> valor;
		while(inicio <= fim) {
			meio = (inicio + fim) / 2;
			if(valor == v[meio].idn) {
				posicao = meio;
				inicio = fim + 1;
				achou = true;
			} else {
				if(valor > v[meio].idn) inicio = meio + 1;
				else fim = meio - 1;
			}
		}
		if(achou == true) {
			cout << "Posição: " << "#" << posicao + 1 << endl
			     << "Nome: " << v[posicao].nome << endl;
		} else cout << "Não existe um joador com esse id" << endl;
	} else if(opc == 3) {
	} else cout << "Opção inexistente" << endl;
	achou = false;
	cout << endl;
}
void inserir(dados *&v, int &pos, int &cap) {
	dados novo;

	cout << "Digite o ID: ";
	cin >> novo.idn;
	cin.ignore();

	cout << "Digite o nome: ";
	getline(cin, novo.nome);

	cout << "Digite o ano de nascimento: ";
	cin >> novo.ano;

	cout << "Digite o numero de gols: ";
	cin >> novo.gols;

	cout << "Digite o numero de jogos: ";
	cin >> novo.jogos;
	cin.ignore();

	cout << "Digite a nacionalidade: ";
	getline(cin, novo.nacio);

	if (pos >= cap) {
		dados* aux = new dados[cap + 10];
		for (int i = 0; i < pos; i++)
			aux[i] = v[i];

		delete[] v;
		v = aux;
		cap += 10;
	}

	v[pos] = novo;
	pos++;

	ordenarPorGols(v);

	cout << "Jogador inserido com sucesso!" << endl;
}
void remover(dados v[]) {
	int id;
	cout << "Digite o ID do jogador a ser removido: ";
	cin >> id;
	ordenarPorId(v);
	int inicio = 0, fim = pos - 1, meio = 0, posicao = -1;
	while(inicio <= fim) {
		meio = (inicio + fim) / 2;
		if(id == v[meio].idn) {
			posicao = meio;
			inicio = fim + 1;
		} else {
			if(id > v[meio].idn) inicio = meio + 1;
			else fim = meio - 1;
		}
	}
	if(posicao != -1) {
		for(int i = posicao; i < pos - 1; i++) {
			v[i].idn = v[i + 1].idn;
			v[i].nome = v[i + 1].nome;
			v[i].ano = v[i + 1].ano;
			v[i].gols = v[i + 1].gols;
			v[i].jogos = v[i + 1].jogos;
			v[i].nacio = v[i + 1].nacio;
		}
		pos--;
		cout << "Jogador removido com succcesso!" << endl;
	} else if(posicao == -1) {
		cout << "Erro, não existe nenhum jogador com esse id." << endl;
	}
}
void ordenarPorNome(dados v[]) {
	for (int i = 1; i < pos; i++) {
		dados chave = v[i];
		int j = i - 1;

		while (j >= 0 && v[j].nome > chave.nome) {
			v[j + 1] = v[j];
			j--;
		}
		v[j + 1] = chave;
	}
	cout << "Ordenado por NOME com sucesso!" << endl;
}

void ordenarPorIdade(dados v[]) {
	for (int i = 1; i < pos; i++) {
		dados chave = v[i];
		int j = i - 1;

		while (j >= 0 && v[j].ano > chave.ano) {
			v[j + 1] = v[j];
			j--;
		}
		v[j + 1] = chave;
	}
	cout << "Ordenado por IDADE com sucesso!" << endl;
}
void gravar(dados v[]) {
	ofstream arq("petshop.txt");
	arq << "#identificador,nome,ano,gols,jogos,nacionalidade" << endl;
	for(int i = 0; i < pos; i++) {
		arq << v[i].idn << "," 
			<< v[i].nome << "," 
			<< v[i].ano << "," 
			<< v[i].gols << "," 
			<< v[i].jogos << ",\"" 
			<< v[i].nacio << "\"" << endl;
	}
	cout << "Arquivo gravado com sucesso!" << endl;
}
int main() {
	int opcao = -1;
	int opcao4;
	ifstream arq("banco_atletas.csv");
	string frase;
	arq >> frase;
	arq.ignore();
	dados *p = new dados[cap];
	while(arq >> p[pos].idn) {
		arq.ignore();
		getline(arq,p[pos].nome,',');
		arq >> p[pos].ano;
		arq.ignore();
		arq >> p[pos].gols;
		arq.ignore();
		arq >> p[pos].jogos;
		arq.ignore(2);
		getline(arq,p[pos].nacio,'"');
		pos++;
		if(pos >= cap) {
			dados *novo = new dados[cap + 10];
			for(int i = 0; i < pos; i++) {
				novo[i] = p[i];
			}
			delete[] p;
			p = novo;
			cap += 10;
		}
	}
	while(opcao != 0) {
		cout << endl << "Escolha uma opção: " << endl
		<< "0 - Finalizar o programa" << endl
		<< "1 - Sair o arquivo no terminal" << endl
		<< "2 - Buscar no arquivo" << endl
		<< "3 - Inserir novo elemento" << endl
		<< "4 - Remover um elemento" << endl
		<< "5 - Ordenar os dados" << endl
		<< "6 - Gravar arquivo" << endl;
		cin >> opcao;
		if(opcao == 0) {
			cout << "Programa finalizado!" << endl;		
		} else if(opcao == 1) {
			op1(p);
		} else if(opcao == 2) {
			op2(p);
		} else if(opcao == 3) {
			inserir(p, pos, cap);
		} else if(opcao == 4) {
			remover(p);
		} else if(opcao == 5) {
			cout << "Ordenar por:" << endl
			<< "1 - Ordenar por NOME" << endl
			<< "2 - Ordenar por NASCIMENTO" << endl
			<< "3 - Ordenar por GOLS" << endl
			<< "4 - Voltar" << endl;
			cin >> opcao4;
			if (opcao4 == 1) {
				ordenarPorNome(p);
			} else if (opcao4 == 2) {
				ordenarPorIdade(p);
			}  else if (opcao4 == 3) {
				ordenarPorGols(p);
			} else if(opcao4 == 4) {
			} else {
				cout << "Opção inválida" << endl;
			}
		} else if(opcao == 6) {
			int poc;
			cout << "Certeza que deseja gravar no arquivo?" << endl
				 << "1 - Sim" << endl
				 << "2 - Não" << endl;
			cin >> poc;
			if(poc == 1) {
				gravar(p);
			} else if(poc == 2) {
			} else cout << "Opção inválida!" << endl;
		} else cout << "Opção inválida" << endl;
	}
	return 0;
}
