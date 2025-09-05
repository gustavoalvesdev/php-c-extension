# PHP-C-Extension

Uma PoC de extensão PHP escrita em C.
Função exemplo: `add_numbers($a, $b)` .

---

## 💻 Dependências (Ubuntu)

Para compilar e rodar a extensão, você precisa instalar:

```bash
sudo apt update
sudo apt upgrade -y 
sudo apt install php php-cli php-dev build-essential autoconf automake libtool -y
```

Verifique a versão do PHP e do `phpize`:

```bash
php -v
phpize --version
```

---

## ⚙️ Build da extensão

No diretório do projeto:

```bash
phpize
./configure --enable-my_extension
make
sudo make install
```

Ative a extensão no `php.ini` (substitua a versão do PHP se necessário):

```ini
extension=my_extension.so
```

No Ubuntu, o arquivo geralmente fica em:

```
/etc/php/8.3/cli/php.ini
```

---

## 🧪 Testes

Teste a função básica:

```bash
php test.php
```

PoC de uso em cenário real:

```bash
php poc.php
```

---

## 🔧 Estrutura do projeto

```
php-c-extension/
├── README.md
├── php-c-extension.c      # Código da extensão em C
├── php-c-extension.h      # Header da extensão (opcional)
├── config.m4              # Para build da extensão com phpize
├── test.php               # Script de teste em PHP
└── poc.php                # PoC mostrando uso real
```

## 📜 Licença 

MIT
