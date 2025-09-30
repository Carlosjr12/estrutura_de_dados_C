# 📚 Sistema de Cadastro de Territórios

Este projeto é uma atividade acadêmica desenvolvida em linguagem C, com o objetivo de aplicar conceitos de **structs**, 
**entrada de dados**, e **organização de informações** em um sistema simples de cadastro de territórios.

---

## 🧠 Objetivo

Criar um programa que permita ao usuário cadastrar até **5 territórios**, informando:

- Nome do território
- Cor do exército
- Número de tropas

Após o cadastro, o sistema exibe todos os dados registrados de forma organizada.

---

## 🛠️ Tecnologias e recursos utilizados

- Linguagem C (padrão C99)
- Biblioteca padrão: `stdio.h`, `string.h`
- Uso de `struct` para encapsulamento de dados
- Entrada de dados com `scanf`
- Interface de terminal com formatação simples

---

## 📦 Estrutura da `struct`

```c
typedef struct {
    char nome[30];
    char cor[10];
    int tropas;
} Territorio;
