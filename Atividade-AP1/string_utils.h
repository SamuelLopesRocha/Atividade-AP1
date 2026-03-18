#ifndef STRING_UTILS_H
#define STRING_UTILS_H

/* ========================================================================= */
/* Funções solicitadas na atividade                                          */
/* ========================================================================= */

int contar_vogais(const char *str);
int contar_consoantes(const char *str);
int contar_palavras(const char *str);
int contar_letras_maiusculas(const char *str);
int eh_palindromo(const char *str);
int contar_ocorrencias(const char *str, char c);
int contar_substring(const char *texto, const char *busca);

void converter_para_maiusculas(char *str);
void converter_para_minusculas(char *str);
void inverter_string(char *str);
void remover_espacos_extras(char *str);
void substituir_caractere(char *str, char antigo, char novo);

int primeiro_indice(const char *str, char c);
int ultimo_indice(const char *str, char c);

void extrair_iniciais(char *destino, const char *nome_completo);
int eh_anagrama(const char *a, const char *b);

int contar_digitos(const char *str);
int eh_alfabetico(const char *str);
int eh_numerico(const char *str);

void capitalizar_palavras(char *str);

#endif