# UnitTests_HW_Gr1_Student76_ElonaKuqi
# Software Testing – Unit Tests with GoogleTest  
Ky projekt përmban implementimet dhe testet njësi (unit tests) për disa funksione algoritmike duke përdorur **C++** dhe **GoogleTest (gtest)**.  
Qëllimi është programimi i funksioneve sipas specifikimeve të detyrës dhe krijimi i testeve të sakta e të plotësuara që verifikojnë funksionalitetin e tyre.

---

## 📌 Teknologjitë e përdorura
- **C++17**
- **GoogleTest (gtest)**
- **Visual Studio 2022**
- Strukturë e organizuar në dy projekte:
  - `MyFunctions/` – për implementimet e funksioneve
  - `MyFunctionsTests/` – për testet GoogleTest

---

# 🧪 Detyrat dhe Testet

## ✅ **T1 – Validimi i email adresës (`IsValidEmail`)**
### Kërkesat:
- Duhet të përmbajë `@`
- Duhet të ketë karaktere para `@`
- Pjesa pas `@` duhet të përmbajë `.`
- Domain-i pas pikës së fundit duhet të ketë ≥ 2 karaktere
- Krahasimi është *case-sensitive* (nuk kërkohej ndryshe)

### Testet e kryera:
- Email valid
- Mungon `@`
- Nuk ka tekst para `@`
- Nuk ka pikë pas `@`
- Domain shumë i shkurtër
- Përdorur `EXPECT_TRUE` dhe `EXPECT_FALSE`

**Rezultat:** Të gjitha testet kalojnë me sukses ✔

---

## ✅ **T2 – Llogaritja e çmimit të transportit (`CalculateShipping`)**
Funksioni llogarit koston sipas peshës, mënyrës express dhe numrit personal **N**.

### Parametrat sipas N:
- `freeLimit = 5 + (N % 4)`
- `baseSmall = 2.0 + (N % 3) * 0.5`
- `baseMedium = baseSmall + 2.0`
- `baseLarge = baseMedium + 5.0`
- `expressFactor = 1.3 + (N % 3) * 0.1`

### Testet:
- Pesha zero
- Pesha e vogël me/pa express
- Pesha mesatare
- Pesha e madhe me express
- Pesha negative → exception
- Teste të parametrizuara (`TEST_P` + `INSTANTIATE_TEST_CASE_P`)
- Përdorur `EXPECT_NEAR` për double

**Rezultat:** Të gjitha testet kalojnë me sukses ✔

---

## ✅ **T3 – Filtrimi i fjalëve të ndaluara (`ContainsBadWords`)**
Lista e fjalëve:
- `idiot`
- `stupid`
- `bad3` varet nga N:
  - N % 3 == 0 → `"hate"`
  - N % 3 == 1 → `"noob"`
  - N % 3 == 2 → `"trash"`

### Kërkesat:
- Krahasim *case-insensitive*
- Kthehet `true` nëse çfarëdo bad word gjendet si substring

### Testet:
- Tekst pa fjalë të ndaluara
- Tekst që përmban `idiot`
- Tekst që përmban bad3 (`noob` për N = 76)
- Tekst bosh
- Test me shkronja të përziera (“NOoB”)
- Bonus: `TEST_F` me fixture për sample texts

**Rezultat:** Të gjitha testet kalojnë ✔

---

## ✅ **T4 – Kontrollimi i kalimit të provimit (`PassedExam`)**
### Formula:
Pikët vlejnë vetëm në intervalin [0, 100].  
→ nëse points < 0 ose > 100 → exception  
→ nëse points > passLimit → true  
→ përndryshe → false

### Testet:
- Pikë nën kufi
- Pikë fiks kufi (duhet të dështojë)
- Pikë mbi kufi
- 0 pikë
- 100 pikë
- Negative → exception
- >100 → exception
- BONUS: Teste të parametrizuara (`TEST_P`)

**Rezultat:** Të gjitha testet kalojnë ✔

---

## ✅ **T5 – Kontrolli i fjalëkalimit të fortë (`IsStrongPassword`)**
### Kërkesat:
- **Min length = 6 + (N % 5)**
- Duhet të përmbajë:
  - Uppercase
  - Digit
- Nëse **N është tek**, duhet edhe:
  - Special nga `!@#$%`

### Testet:
- Fjalëkalim valid
- Shumë i shkurtër
- Mungon uppercase
- Mungon digit
- Mungon special (vetëm kur N është tek)
- Disa gabime njëherësh
- BONUS: `TEST_P` me disa raste të parametrizuara

**Rezultat:** Të gjitha testet kalojnë ✔

---

# 📁 Strukturë e projektit
/MyFunctions
T01_IsValidEmail.h / .cpp
T02_CalculateShipping.h / .cpp
T03_ContainsBadWords.h / .cpp
T04_PassedExam.h / .cpp
T05_IsStrongPassword.h / .cpp

/MyFunctionsTests
T01_IsValidEmailTests.cpp
T02_CalculateShippingTests.cpp
T03_ContainsBadWordsTests.cpp
T04_PassedExamTests.cpp
T05_IsStrongPasswordTests.cpp

pch.h
pch.cpp

# ▶️ Si të ekzekutosh testet
1. Hap **Visual Studio**
2. Build → **Rebuild Solution**
3. Test → **Run All Tests**
4. Shiko rezultatet në **Test Explorer**

---

# ✔️ Përfundim
Ky repository demonstron:
- implementime të sakta dhe robuste të funksioneve algoritmike
- përdorim korrekt dhe të avancuar të GoogleTest
- testime bazë + parametrizuara + fixtures
- menaxhim të strukturës së projekteve për testim profesional

Të gjitha testet kalojnë me sukses.


👩‍💻 Rreth meje

Elona Kuqi,N=76;
Studente në vitin e dytë në programin Inxhinieri Kompjuterike dhe Softuerike,
Universiteti i Prishtinës – Fakulteti i Inxhinierisë Elektrike dhe Kompjuterike (FIEK).
Lenda:Testim Softueri
