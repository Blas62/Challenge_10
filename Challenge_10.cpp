//***************************************************************************************
// 1.00.00
// Include
#include <iostream>
#include <filesystem>
#include "DBlas.h"
//---------------------------------------------------------------------------------------
// Namespace
using namespace std;
using namespace std::filesystem;
using namespace blas::cryptography::cipher;
//---------------------------------------------------------------------------------------
int main()
{
	// Scrive l'intestazione
	cout << "Set 02 - Challenge 10: Implement CBC mode" << endl << endl;

	// Dichiara il nome del file sorgente in base64
	path Base64 = "..\\Challenge_10\\data\\Data.txt";

	// Dichiara il nome del file crittato esadecimale
	path Cipher = "..\\Challenge_10\\Cipher.txt";

	// Dichiara l'oggetto convertitore
	blas::utility::DFormatConverter Convert;

	// Converte il file da base64 in binario
	Convert.base64_to_binary(Base64, Cipher);

	// Inizializza l'algoritmo di cifratura
	uint8_t Key[] = "YELLOW SUBMARINE";
	uint8_t* IV = blas::utility::allocate_memory<uint8_t>(16);
	DAESCipherFile AES(128);
	AES.set_key(Key);
	AES.set_mode(CBC);
	AES.set_init_vector(IV);

	// Dichiara il nome del file decrittato
	path Plain = "..\\Challenge_10\\Plain.txt";

	// Esegui la decifra
	AES.decipher_file(Cipher, Plain);

	// Visualizza il risultato
	char c;
	ifstream In;
	In.open(Plain);
	printf("Il testo in chiaro e':\n");
	while (In.get(c)) printf("%c", c);
	In.close();

	// Attende l'input dell'utente
	system("pause");
	// Restituisce 0
	return 0;
}
/*
//*********************************************************
// Cryptopals Challenges
// Set 02 Challenge 10
// Implement CBC mode
//*********************************************************
// Include
#include <filesystem>
#include <fstream>
#include "DJPLibrary.h"
#include "DCryptoLibrary.h"
//---------------------------------------------------------
// Define

//---------------------------------------------------------
// Namespace
using namespace std;
using namespace std::filesystem;
using namespace crypto::cipher;

int main()
{
	// Assegna il nome del file README.md
	path Results = "..\\Challenge_10\\README.md";

	// Apre il file README.md in scrittura
	ofstream Output;
	Output.open(Results, ios::out | ios::trunc);


	// Spoiler Alert
	Output << "# SPOILER ALERT SPOILER ALERT SPOILER ALERT" << endl;


	// Scrive l'intestazione del file README.md
	printf("Set 02 - Challenge 10\n");
	Output << "# Set 02 - Challenge 10" << endl;

	printf("Implement CBC mode\n");
	Output << "## Implement CBC mode" << endl;

	printf("-----------------------------------------------------\n");
	Output << "-----------------------------------------------------" << endl;

	//-----------------------------------------------------

	// Dichiara il nome del file sorgente in base64
	path Base64Text = "..\\Challenge_10\\Base64.txt";

	// Dichiara il nome del file crittato esadecimale
	path CipherText = "..\\Challenge_10\\Cipher.txt";

	// Dichiara l'oggetto convertitore
	jplibrary::base64::DBase64 Converter;

	Converter.base64_to_hex(Base64Text, CipherText);

	// Inizializza l'algoritmo di cifratura
	uint8_t Key[] = "YELLOW SUBMARINE";
	uint8_t* IV = jplibrary::memory::allocate_space(16);
	DAESCipherFile AES(128);
	AES.set_key(Key);
	AES.set_mode(CBC);
	AES.set_init_vector(IV);

	// Dichiara il nome del file decrittato
	path PlainText = "..\\Challenge_10\\PlainText.txt";

	// Esegui la decifra
	AES.decipher_file(CipherText, PlainText);

	// Visualizza il risultato
	char c;
	ifstream In;
	In.open(PlainText);

	printf("Il testo in chiaro e':\n");

	Output << "Il testo in chiaro e':\n" << endl;
	Output << "```" << endl;

	while (In.get(c))
	{
		printf("%c", c);
		Output << c;
	}
	In.close();

	Output << "```" << endl;

	// Chiude il file README.md
	Output.close();

	//-----------------------------------------------------

	// Attende l'input dell'utente
	system("pause");
	// Restituisce 0
	return 0;
}
*/