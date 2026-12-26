; Ghidra listing for SWASTRM.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined __stdcall FUN_10001000(int param_1, undefined4 param_2, undefined4 param_3)
10001000  ff74240c             PUSH dword ptr [ESP + 0xc]
10001004  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001008  ff74240c             PUSH dword ptr [ESP + 0xc]
1000100c  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000100f  51                   PUSH ECX
10001010  8b01                 MOV EAX,dword ptr [ECX]
10001012  ff10                 CALL dword ptr [EAX]
10001014  c20c00               RET 0xc

; ==== FUNCTION FUN_10001017 entry=10001017 sig=undefined __stdcall FUN_10001017(int param_1)
10001017  56                   PUSH ESI
10001018  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000101c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000101f  50                   PUSH EAX
10001020  8b00                 MOV EAX,dword ptr [EAX]
10001022  ff5004               CALL dword ptr [EAX + 0x4]
10001025  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001028  40                   INC EAX
10001029  894608               MOV dword ptr [ESI + 0x8],EAX
1000102c  5e                   POP ESI
1000102d  c20400               RET 0x4

; ==== FUNCTION FUN_10001030 entry=10001030 sig=int __stdcall FUN_10001030(undefined4 * param_1)
10001030  53                   PUSH EBX
10001031  56                   PUSH ESI
10001032  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001036  57                   PUSH EDI
10001037  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000103a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000103d  4e                   DEC ESI
1000103e  897308               MOV dword ptr [EBX + 0x8],ESI
10001041  7520                 JNZ 0x10001063
10001043  85db                 TEST EBX,EBX
10001045  7407                 JZ 0x1000104e
10001047  8bcb                 MOV ECX,EBX
10001049  e8c2000000           CALL 0x10001110
1000104e  ff770c               PUSH dword ptr [EDI + 0xc]
10001051  53                   PUSH EBX
10001052  e891450000           CALL 0x100055e8
10001057  57                   PUSH EDI
10001058  ff0dd8f70010         DEC dword ptr [0x1000f7d8]
1000105e  8b07                 MOV EAX,dword ptr [EDI]
10001060  ff5008               CALL dword ptr [EAX + 0x8]
10001063  57                   PUSH EDI
10001064  8b07                 MOV EAX,dword ptr [EDI]
10001066  ff5008               CALL dword ptr [EAX + 0x8]
10001069  8bc6                 MOV EAX,ESI
1000106b  5f                   POP EDI
1000106c  5e                   POP ESI
1000106d  5b                   POP EBX
1000106e  c20400               RET 0x4

; ==== FUNCTION FUN_10001071 entry=10001071 sig=int __stdcall FUN_10001071(int * param_1, undefined4 * param_2)
10001071  55                   PUSH EBP
10001072  8bec                 MOV EBP,ESP
10001074  83ec04               SUB ESP,0x4
10001077  53                   PUSH EBX
10001078  56                   PUSH ESI
10001079  57                   PUSH EDI
1000107a  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000107d  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001084  ff760c               PUSH dword ptr [ESI + 0xc]
10001087  6a24                 PUSH 0x24
10001089  e817450000           CALL 0x100055a5
1000108e  8bf8                 MOV EDI,EAX
10001090  85ff                 TEST EDI,EDI
10001092  742c                 JZ 0x100010c0
10001094  56                   PUSH ESI
10001095  897704               MOV dword ptr [EDI + 0x4],ESI
10001098  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
1000109f  8b06                 MOV EAX,dword ptr [ESI]
100010a1  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100010a4  ffd3                 CALL EBX
100010a6  56                   PUSH ESI
100010a7  ffd3                 CALL EBX
100010a9  ff05d8f70010         INC dword ptr [0x1000f7d8]
100010af  85ff                 TEST EDI,EDI
100010b1  740d                 JZ 0x100010c0
100010b3  8d45fc               LEA EAX,[EBP + -0x4]
100010b6  8bcf                 MOV ECX,EDI
100010b8  50                   PUSH EAX
100010b9  e838000000           CALL 0x100010f6
100010be  eb02                 JMP 0x100010c2
100010c0  33c0                 XOR EAX,EAX
100010c2  85c0                 TEST EAX,EAX
100010c4  7410                 JZ 0x100010d6
100010c6  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100010ca  7411                 JZ 0x100010dd
100010cc  50                   PUSH EAX
100010cd  8b18                 MOV EBX,dword ptr [EAX]
100010cf  ff5308               CALL dword ptr [EBX + 0x8]
100010d2  33c0                 XOR EAX,EAX
100010d4  eb07                 JMP 0x100010dd
100010d6  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
100010dd  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100010e0  5f                   POP EDI
100010e1  5e                   POP ESI
100010e2  5b                   POP EBX
100010e3  8901                 MOV dword ptr [ECX],EAX
100010e5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100010e8  8be5                 MOV ESP,EBP
100010ea  5d                   POP EBP
100010eb  c20800               RET 0x8

; ==== FUNCTION FUN_100010ee entry=100010ee sig=undefined4 __stdcall FUN_100010ee(void)
100010ee  33c0                 XOR EAX,EAX
100010f0  c20400               RET 0x4

; ==== FUNCTION FUN_100010f3 entry=100010f3 sig=undefined __stdcall FUN_100010f3(void)
100010f3  c20400               RET 0x4

; ==== FUNCTION FUN_100010f6 entry=100010f6 sig=undefined4 * __thiscall FUN_100010f6(void * this, undefined4 * param_1)
100010f6  33d2                 XOR EDX,EDX
100010f8  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100010fc  6689511c             MOV word ptr [ECX + 0x1c],DX
10001100  c70100d00010         MOV dword ptr [ECX],0x1000d000
10001106  895120               MOV dword ptr [ECX + 0x20],EDX
10001109  8910                 MOV dword ptr [EAX],EDX
1000110b  8bc1                 MOV EAX,ECX
1000110d  c20400               RET 0x4

; ==== FUNCTION FUN_10001110 entry=10001110 sig=undefined __fastcall FUN_10001110(undefined4 * param_1)
10001110  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10001113  c70100d00010         MOV dword ptr [ECX],0x1000d000
10001119  85c0                 TEST EAX,EAX
1000111b  7406                 JZ 0x10001123
1000111d  50                   PUSH EAX
1000111e  8b00                 MOV EAX,dword ptr [EAX]
10001120  ff5008               CALL dword ptr [EAX + 0x8]
10001123  c3                   RET

; ==== FUNCTION FUN_10001124 entry=10001124 sig=undefined4 __stdcall FUN_10001124(int param_1, int param_2, undefined4 param_3)
10001124  55                   PUSH EBP
10001125  8bec                 MOV EBP,ESP
10001127  81ec0c010000         SUB ESP,0x10c
1000112d  53                   PUSH EBX
1000112e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001131  56                   PUSH ESI
10001132  b301                 MOV BL,0x1
10001134  57                   PUSH EDI
10001135  8b7020               MOV ESI,dword ptr [EAX + 0x20]
10001138  33ff                 XOR EDI,EDI
1000113a  85f6                 TEST ESI,ESI
1000113c  750a                 JNZ 0x10001148
1000113e  b804000480           MOV EAX,0x80040004
10001143  e9d4000000           JMP 0x1000121c
10001148  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
1000114b  39480c               CMP dword ptr [EAX + 0xc],ECX
1000114e  750e                 JNZ 0x1000115e
10001150  ff7510               PUSH dword ptr [EBP + 0x10]
10001153  51                   PUSH ECX
10001154  56                   PUSH ESI
10001155  8b06                 MOV EAX,dword ptr [ESI]
10001157  ff500c               CALL dword ptr [EAX + 0xc]
1000115a  8bf8                 MOV EDI,EAX
1000115c  eb79                 JMP 0x100011d7
1000115e  394818               CMP dword ptr [EAX + 0x18],ECX
10001161  752c                 JNZ 0x1000118f
10001163  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
10001169  83f805               CMP EAX,0x5
1000116c  740b                 JZ 0x10001179
1000116e  85c0                 TEST EAX,EAX
10001170  7407                 JZ 0x10001179
10001172  b201                 MOV DL,0x1
10001174  83f809               CMP EAX,0x9
10001177  7502                 JNZ 0x1000117b
10001179  32d2                 XOR DL,DL
1000117b  ff7510               PUSH dword ptr [EBP + 0x10]
1000117e  0fb6d2               MOVZX EDX,DL
10001181  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001184  52                   PUSH EDX
10001185  51                   PUSH ECX
10001186  8b01                 MOV EAX,dword ptr [ECX]
10001188  ff5058               CALL dword ptr [EAX + 0x58]
1000118b  8bf8                 MOV EDI,EAX
1000118d  eb48                 JMP 0x100011d7
1000118f  394814               CMP dword ptr [EAX + 0x14],ECX
10001192  753e                 JNZ 0x100011d2
10001194  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
1000119a  83f803               CMP EAX,0x3
1000119d  7417                 JZ 0x100011b6
1000119f  83f804               CMP EAX,0x4
100011a2  7412                 JZ 0x100011b6
100011a4  ff7510               PUSH dword ptr [EBP + 0x10]
100011a7  6a00                 PUSH 0x0
100011a9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100011ac  50                   PUSH EAX
100011ad  8b18                 MOV EBX,dword ptr [EAX]
100011af  ff5358               CALL dword ptr [EBX + 0x58]
100011b2  8bf8                 MOV EDI,EAX
100011b4  eb21                 JMP 0x100011d7
100011b6  ffb670130000         PUSH dword ptr [ESI + 0x1370]
100011bc  6838f00010           PUSH 0x1000f038
100011c1  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
100011c7  51                   PUSH ECX
100011c8  e873480000           CALL 0x10005a40
100011cd  83c40c               ADD ESP,0xc
100011d0  eb07                 JMP 0x100011d9
100011d2  bfd5070480           MOV EDI,0x800407d5
100011d7  32db                 XOR BL,BL
100011d9  84db                 TEST BL,BL
100011db  743d                 JZ 0x1000121a
100011dd  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
100011e0  8d45f4               LEA EAX,[EBP + -0xc]
100011e3  50                   PUSH EAX
100011e4  8d95f4feffff         LEA EDX,[EBP + 0xfffffef4]
100011ea  52                   PUSH EDX
100011eb  8b01                 MOV EAX,dword ptr [ECX]
100011ed  51                   PUSH ECX
100011ee  ff5064               CALL dword ptr [EAX + 0x64]
100011f1  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100011f4  8d4dfc               LEA ECX,[EBP + -0x4]
100011f7  51                   PUSH ECX
100011f8  6830f00010           PUSH 0x1000f030
100011fd  50                   PUSH EAX
100011fe  8b18                 MOV EBX,dword ptr [EAX]
10001200  ff5320               CALL dword ptr [EBX + 0x20]
10001203  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
10001206  8d55f4               LEA EDX,[EBP + -0xc]
10001209  ff7510               PUSH dword ptr [EBP + 0x10]
1000120c  52                   PUSH EDX
1000120d  6a01                 PUSH 0x1
1000120f  8b01                 MOV EAX,dword ptr [ECX]
10001211  ff75fc               PUSH dword ptr [EBP + -0x4]
10001214  51                   PUSH ECX
10001215  ff5014               CALL dword ptr [EAX + 0x14]
10001218  8bf8                 MOV EDI,EAX
1000121a  8bc7                 MOV EAX,EDI
1000121c  5f                   POP EDI
1000121d  5e                   POP ESI
1000121e  5b                   POP EBX
1000121f  8be5                 MOV ESP,EBP
10001221  5d                   POP EBP
10001222  c20c00               RET 0xc

; ==== FUNCTION FUN_10001225 entry=10001225 sig=undefined4 __stdcall FUN_10001225(void)
10001225  b8d5070480           MOV EAX,0x800407d5
1000122a  c20c00               RET 0xc

; ==== FUNCTION FUN_1000122d entry=1000122d sig=int __stdcall FUN_1000122d(int param_1, int param_2, int param_3, int param_4, undefined4 param_5)
1000122d  55                   PUSH EBP
1000122e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001232  8bec                 MOV EBP,ESP
10001234  81ec2c010000         SUB ESP,0x12c
1000123a  53                   PUSH EBX
1000123b  56                   PUSH ESI
1000123c  57                   PUSH EDI
1000123d  33f6                 XOR ESI,ESI
1000123f  8b7920               MOV EDI,dword ptr [ECX + 0x20]
10001242  85ff                 TEST EDI,EDI
10001244  750a                 JNZ 0x10001250
10001246  be04000480           MOV ESI,0x80040004
1000124b  e950010000           JMP 0x100013a0
10001250  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001253  394110               CMP dword ptr [ECX + 0x10],EAX
10001256  0f853f010000         JNZ 0x1000139b
1000125c  837d1002             CMP dword ptr [EBP + 0x10],0x2
10001260  740a                 JZ 0x1000126c
10001262  bee2070480           MOV ESI,0x800407e2
10001267  e934010000           JMP 0x100013a0
1000126c  8b87a8000000         MOV EAX,dword ptr [EDI + 0xa8]
10001272  83f803               CMP EAX,0x3
10001275  7422                 JZ 0x10001299
10001277  83f804               CMP EAX,0x4
1000127a  741d                 JZ 0x10001299
1000127c  ff7518               PUSH dword ptr [EBP + 0x18]
1000127f  6a00                 PUSH 0x0
10001281  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001284  50                   PUSH EAX
10001285  8b18                 MOV EBX,dword ptr [EAX]
10001287  ff5358               CALL dword ptr [EBX + 0x58]
1000128a  85c0                 TEST EAX,EAX
1000128c  0f840e010000         JZ 0x100013a0
10001292  8bf0                 MOV ESI,EAX
10001294  e907010000           JMP 0x100013a0
10001299  8b470c               MOV EAX,dword ptr [EDI + 0xc]
1000129c  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
1000129f  83c308               ADD EBX,0x8
100012a2  8d4dfc               LEA ECX,[EBP + -0x4]
100012a5  51                   PUSH ECX
100012a6  53                   PUSH EBX
100012a7  50                   PUSH EAX
100012a8  8b00                 MOV EAX,dword ptr [EAX]
100012aa  ff5028               CALL dword ptr [EAX + 0x28]
100012ad  85c0                 TEST EAX,EAX
100012af  7407                 JZ 0x100012b8
100012b1  8bf0                 MOV ESI,EAX
100012b3  e9e8000000           JMP 0x100013a0
100012b8  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100012bb  83f801               CMP EAX,0x1
100012be  740f                 JZ 0x100012cf
100012c0  83f803               CMP EAX,0x3
100012c3  7433                 JZ 0x100012f8
100012c5  bed8070480           MOV ESI,0x800407d8
100012ca  e9d1000000           JMP 0x100013a0
100012cf  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100012d2  8d4df0               LEA ECX,[EBP + -0x10]
100012d5  51                   PUSH ECX
100012d6  53                   PUSH EBX
100012d7  50                   PUSH EAX
100012d8  8b18                 MOV EBX,dword ptr [EAX]
100012da  ff5334               CALL dword ptr [EBX + 0x34]
100012dd  85c0                 TEST EAX,EAX
100012df  7407                 JZ 0x100012e8
100012e1  8bf0                 MOV ESI,EAX
100012e3  e9b8000000           JMP 0x100013a0
100012e8  ff75f0               PUSH dword ptr [EBP + -0x10]
100012eb  ffb770130000         PUSH dword ptr [EDI + 0x1370]
100012f1  6880f00010           PUSH 0x1000f080
100012f6  eb41                 JMP 0x10001339
100012f8  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100012fb  6a20                 PUSH 0x20
100012fd  8d4dd4               LEA ECX,[EBP + -0x2c]
10001300  51                   PUSH ECX
10001301  53                   PUSH EBX
10001302  50                   PUSH EAX
10001303  8b18                 MOV EBX,dword ptr [EAX]
10001305  ff5344               CALL dword ptr [EBX + 0x44]
10001308  85c0                 TEST EAX,EAX
1000130a  7407                 JZ 0x10001313
1000130c  8bf0                 MOV ESI,EAX
1000130e  e98d000000           JMP 0x100013a0
10001313  8d45d4               LEA EAX,[EBP + -0x2c]
10001316  50                   PUSH EAX
10001317  e894470000           CALL 0x10005ab0
1000131c  83c404               ADD ESP,0x4
1000131f  85c0                 TEST EAX,EAX
10001321  7507                 JNZ 0x1000132a
10001323  bedc070480           MOV ESI,0x800407dc
10001328  eb76                 JMP 0x100013a0
1000132a  8d45d4               LEA EAX,[EBP + -0x2c]
1000132d  50                   PUSH EAX
1000132e  ffb770130000         PUSH dword ptr [EDI + 0x1370]
10001334  685cf00010           PUSH 0x1000f05c
10001339  8d95d4feffff         LEA EDX,[EBP + 0xfffffed4]
1000133f  52                   PUSH EDX
10001340  e8fb460000           CALL 0x10005a40
10001345  83c410               ADD ESP,0x10
10001348  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
1000134b  8d45f4               LEA EAX,[EBP + -0xc]
1000134e  8d95d4feffff         LEA EDX,[EBP + 0xfffffed4]
10001354  50                   PUSH EAX
10001355  52                   PUSH EDX
10001356  51                   PUSH ECX
10001357  8b01                 MOV EAX,dword ptr [ECX]
10001359  ff5064               CALL dword ptr [EAX + 0x64]
1000135c  85c0                 TEST EAX,EAX
1000135e  7404                 JZ 0x10001364
10001360  8bf0                 MOV ESI,EAX
10001362  eb3c                 JMP 0x100013a0
10001364  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001367  8d4df0               LEA ECX,[EBP + -0x10]
1000136a  51                   PUSH ECX
1000136b  6830f00010           PUSH 0x1000f030
10001370  50                   PUSH EAX
10001371  8b18                 MOV EBX,dword ptr [EAX]
10001373  ff5320               CALL dword ptr [EBX + 0x20]
10001376  85c0                 TEST EAX,EAX
10001378  7404                 JZ 0x1000137e
1000137a  8bf0                 MOV ESI,EAX
1000137c  eb22                 JMP 0x100013a0
1000137e  8b4f18               MOV ECX,dword ptr [EDI + 0x18]
10001381  8d55f4               LEA EDX,[EBP + -0xc]
10001384  ff7518               PUSH dword ptr [EBP + 0x18]
10001387  52                   PUSH EDX
10001388  6a01                 PUSH 0x1
1000138a  8b01                 MOV EAX,dword ptr [ECX]
1000138c  ff75f0               PUSH dword ptr [EBP + -0x10]
1000138f  51                   PUSH ECX
10001390  ff5014               CALL dword ptr [EAX + 0x14]
10001393  85c0                 TEST EAX,EAX
10001395  7409                 JZ 0x100013a0
10001397  8bf0                 MOV ESI,EAX
10001399  eb05                 JMP 0x100013a0
1000139b  bedf070480           MOV ESI,0x800407df
100013a0  8bc6                 MOV EAX,ESI
100013a2  5f                   POP EDI
100013a3  5e                   POP ESI
100013a4  5b                   POP EBX
100013a5  8be5                 MOV ESP,EBP
100013a7  5d                   POP EBP
100013a8  c21400               RET 0x14

; ==== FUNCTION FUN_100013ab entry=100013ab sig=int __stdcall FUN_100013ab(int param_1, undefined4 * param_2)
100013ab  55                   PUSH EBP
100013ac  8bec                 MOV EBP,ESP
100013ae  83ec08               SUB ESP,0x8
100013b1  56                   PUSH ESI
100013b2  8d45fc               LEA EAX,[EBP + -0x4]
100013b5  33f6                 XOR ESI,ESI
100013b7  50                   PUSH EAX
100013b8  6888d70010           PUSH 0x1000d788
100013bd  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100013c0  50                   PUSH EAX
100013c1  8975fc               MOV dword ptr [EBP + -0x4],ESI
100013c4  8b00                 MOV EAX,dword ptr [EAX]
100013c6  ff10                 CALL dword ptr [EAX]
100013c8  85c0                 TEST EAX,EAX
100013ca  7404                 JZ 0x100013d0
100013cc  8bf0                 MOV ESI,EAX
100013ce  eb21                 JMP 0x100013f1
100013d0  8d45f8               LEA EAX,[EBP + -0x8]
100013d3  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100013d6  50                   PUSH EAX
100013d7  8b01                 MOV EAX,dword ptr [ECX]
100013d9  ff75fc               PUSH dword ptr [EBP + -0x4]
100013dc  ff5010               CALL dword ptr [EAX + 0x10]
100013df  85c0                 TEST EAX,EAX
100013e1  7404                 JZ 0x100013e7
100013e3  8bf0                 MOV ESI,EAX
100013e5  eb0a                 JMP 0x100013f1
100013e7  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100013ea  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100013ed  6689481c             MOV word ptr [EAX + 0x1c],CX
100013f1  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100013f5  740b                 JZ 0x10001402
100013f7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100013fa  ff75fc               PUSH dword ptr [EBP + -0x4]
100013fd  8b00                 MOV EAX,dword ptr [EAX]
100013ff  ff5008               CALL dword ptr [EAX + 0x8]
10001402  8bc6                 MOV EAX,ESI
10001404  5e                   POP ESI
10001405  8be5                 MOV ESP,EBP
10001407  5d                   POP EBP
10001408  c20800               RET 0x8

; ==== FUNCTION FUN_1000140b entry=1000140b sig=undefined4 __stdcall FUN_1000140b(int param_1, int param_2, int * param_3)
1000140b  837c240801           CMP dword ptr [ESP + 0x8],0x1
10001410  56                   PUSH ESI
10001411  57                   PUSH EDI
10001412  7567                 JNZ 0x1000147b
10001414  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001418  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000141c  85c0                 TEST EAX,EAX
1000141e  8d7e20               LEA EDI,[ESI + 0x20]
10001421  8907                 MOV dword ptr [EDI],EAX
10001423  7456                 JZ 0x1000147b
10001425  50                   PUSH EAX
10001426  8b00                 MOV EAX,dword ptr [EAX]
10001428  ff5004               CALL dword ptr [EAX + 0x4]
1000142b  8b0f                 MOV ECX,dword ptr [EDI]
1000142d  8d560c               LEA EDX,[ESI + 0xc]
10001430  52                   PUSH EDX
10001431  68d0f00010           PUSH 0x1000f0d0
10001436  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001439  50                   PUSH EAX
1000143a  8b00                 MOV EAX,dword ptr [EAX]
1000143c  ff5020               CALL dword ptr [EAX + 0x20]
1000143f  8b0f                 MOV ECX,dword ptr [EDI]
10001441  8d5610               LEA EDX,[ESI + 0x10]
10001444  52                   PUSH EDX
10001445  68c0f00010           PUSH 0x1000f0c0
1000144a  8b410c               MOV EAX,dword ptr [ECX + 0xc]
1000144d  50                   PUSH EAX
1000144e  8b00                 MOV EAX,dword ptr [EAX]
10001450  ff5020               CALL dword ptr [EAX + 0x20]
10001453  8b0f                 MOV ECX,dword ptr [EDI]
10001455  8d5614               LEA EDX,[ESI + 0x14]
10001458  52                   PUSH EDX
10001459  68acf00010           PUSH 0x1000f0ac
1000145e  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001461  83c618               ADD ESI,0x18
10001464  50                   PUSH EAX
10001465  8b00                 MOV EAX,dword ptr [EAX]
10001467  ff5020               CALL dword ptr [EAX + 0x20]
1000146a  8b0f                 MOV ECX,dword ptr [EDI]
1000146c  56                   PUSH ESI
1000146d  68a0f00010           PUSH 0x1000f0a0
10001472  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001475  50                   PUSH EAX
10001476  8b38                 MOV EDI,dword ptr [EAX]
10001478  ff5720               CALL dword ptr [EDI + 0x20]
1000147b  33c0                 XOR EAX,EAX
1000147d  5f                   POP EDI
1000147e  5e                   POP ESI
1000147f  c20c00               RET 0xc

; ==== FUNCTION FUN_10001482 entry=10001482 sig=undefined4 __stdcall FUN_10001482(undefined4 param_1, undefined4 * param_2)
10001482  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001486  c70062000000         MOV dword ptr [EAX],0x62
1000148c  33c0                 XOR EAX,EAX
1000148e  c20800               RET 0x8

; ==== FUNCTION FUN_10001491 entry=10001491 sig=undefined4 __stdcall FUN_10001491(void)
10001491  33c0                 XOR EAX,EAX
10001493  c20c00               RET 0xc

; ==== FUNCTION FUN_10001496 entry=10001496 sig=undefined4 __stdcall FUN_10001496(void)
10001496  33c0                 XOR EAX,EAX
10001498  c21000               RET 0x10

; ==== FUNCTION FUN_1000149b entry=1000149b sig=undefined4 __stdcall FUN_1000149b(void)
1000149b  33c0                 XOR EAX,EAX
1000149d  c21000               RET 0x10

; ==== FUNCTION FUN_100014a0 entry=100014a0 sig=undefined4 __stdcall FUN_100014a0(int param_1, int * param_2, int * param_3, undefined4 * param_4)
100014a0  55                   PUSH EBP
100014a1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100014a5  8bec                 MOV EBP,ESP
100014a7  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100014aa  48                   DEC EAX
100014ab  83f801               CMP EAX,0x1
100014ae  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100014b1  1ad2                 SBB DL,DL
100014b3  8b00                 MOV EAX,dword ptr [EAX]
100014b5  f6da                 NEG DL
100014b7  83f801               CMP EAX,0x1
100014ba  7444                 JZ 0x10001500
100014bc  83f803               CMP EAX,0x3
100014bf  7c19                 JL 0x100014da
100014c1  83f804               CMP EAX,0x4
100014c4  7e3a                 JLE 0x10001500
100014c6  83f80e               CMP EAX,0xe
100014c9  741a                 JZ 0x100014e5
100014cb  83f80f               CMP EAX,0xf
100014ce  743f                 JZ 0x1000150f
100014d0  83f810               CMP EAX,0x10
100014d3  7415                 JZ 0x100014ea
100014d5  83f811               CMP EAX,0x11
100014d8  7435                 JZ 0x1000150f
100014da  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100014dd  c70000000000         MOV dword ptr [EAX],0x0
100014e3  eb24                 JMP 0x10001509
100014e5  833901               CMP dword ptr [ECX],0x1
100014e8  751f                 JNZ 0x10001509
100014ea  84d2                 TEST DL,DL
100014ec  7412                 JZ 0x10001500
100014ee  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100014f1  83c11c               ADD ECX,0x1c
100014f4  51                   PUSH ECX
100014f5  6a0e                 PUSH 0xe
100014f7  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100014fa  50                   PUSH EAX
100014fb  8b00                 MOV EAX,dword ptr [EAX]
100014fd  ff501c               CALL dword ptr [EAX + 0x1c]
10001500  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10001503  c70001000000         MOV dword ptr [EAX],0x1
10001509  33c0                 XOR EAX,EAX
1000150b  5d                   POP EBP
1000150c  c21000               RET 0x10
1000150f  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10001512  6a00                 PUSH 0x0
10001514  6a0f                 PUSH 0xf
10001516  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10001519  50                   PUSH EAX
1000151a  8b00                 MOV EAX,dword ptr [EAX]
1000151c  ff501c               CALL dword ptr [EAX + 0x1c]
1000151f  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10001522  c70101000000         MOV dword ptr [ECX],0x1
10001528  ebdf                 JMP 0x10001509

; ==== FUNCTION FUN_1000152a entry=1000152a sig=undefined __stdcall FUN_1000152a(int param_1, undefined4 param_2, undefined4 param_3)
1000152a  ff74240c             PUSH dword ptr [ESP + 0xc]
1000152e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001532  ff74240c             PUSH dword ptr [ESP + 0xc]
10001536  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001539  51                   PUSH ECX
1000153a  8b01                 MOV EAX,dword ptr [ECX]
1000153c  ff10                 CALL dword ptr [EAX]
1000153e  c20c00               RET 0xc

; ==== FUNCTION FUN_10001541 entry=10001541 sig=undefined __stdcall FUN_10001541(int param_1)
10001541  56                   PUSH ESI
10001542  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001546  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001549  50                   PUSH EAX
1000154a  8b00                 MOV EAX,dword ptr [EAX]
1000154c  ff5004               CALL dword ptr [EAX + 0x4]
1000154f  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001552  40                   INC EAX
10001553  894608               MOV dword ptr [ESI + 0x8],EAX
10001556  5e                   POP ESI
10001557  c20400               RET 0x4

; ==== FUNCTION FUN_1000155a entry=1000155a sig=int __stdcall FUN_1000155a(int * param_1)
1000155a  53                   PUSH EBX
1000155b  56                   PUSH ESI
1000155c  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001560  57                   PUSH EDI
10001561  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10001564  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10001567  4e                   DEC ESI
10001568  897308               MOV dword ptr [EBX + 0x8],ESI
1000156b  7520                 JNZ 0x1000158d
1000156d  85db                 TEST EBX,EBX
1000156f  7407                 JZ 0x10001578
10001571  8bcb                 MOV ECX,EBX
10001573  e822050000           CALL 0x10001a9a
10001578  ff770c               PUSH dword ptr [EDI + 0xc]
1000157b  53                   PUSH EBX
1000157c  e867400000           CALL 0x100055e8
10001581  57                   PUSH EDI
10001582  ff0dd8f70010         DEC dword ptr [0x1000f7d8]
10001588  8b07                 MOV EAX,dword ptr [EDI]
1000158a  ff5008               CALL dword ptr [EAX + 0x8]
1000158d  57                   PUSH EDI
1000158e  8b07                 MOV EAX,dword ptr [EDI]
10001590  ff5008               CALL dword ptr [EAX + 0x8]
10001593  8bc6                 MOV EAX,ESI
10001595  5f                   POP EDI
10001596  5e                   POP ESI
10001597  5b                   POP EBX
10001598  c20400               RET 0x4

; ==== FUNCTION FUN_1000159b entry=1000159b sig=undefined4 __stdcall FUN_1000159b(int * param_1, undefined4 * param_2)
1000159b  55                   PUSH EBP
1000159c  8bec                 MOV EBP,ESP
1000159e  83ec04               SUB ESP,0x4
100015a1  53                   PUSH EBX
100015a2  56                   PUSH ESI
100015a3  57                   PUSH EDI
100015a4  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100015a7  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100015ae  ff760c               PUSH dword ptr [ESI + 0xc]
100015b1  6878130000           PUSH 0x1378
100015b6  e8ea3f0000           CALL 0x100055a5
100015bb  8bf8                 MOV EDI,EAX
100015bd  85ff                 TEST EDI,EDI
100015bf  742c                 JZ 0x100015ed
100015c1  56                   PUSH ESI
100015c2  897704               MOV dword ptr [EDI + 0x4],ESI
100015c5  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
100015cc  8b06                 MOV EAX,dword ptr [ESI]
100015ce  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100015d1  ffd3                 CALL EBX
100015d3  56                   PUSH ESI
100015d4  ffd3                 CALL EBX
100015d6  ff05d8f70010         INC dword ptr [0x1000f7d8]
100015dc  85ff                 TEST EDI,EDI
100015de  740d                 JZ 0x100015ed
100015e0  8d45fc               LEA EAX,[EBP + -0x4]
100015e3  8bcf                 MOV ECX,EDI
100015e5  50                   PUSH EAX
100015e6  e838000000           CALL 0x10001623
100015eb  eb02                 JMP 0x100015ef
100015ed  33c0                 XOR EAX,EAX
100015ef  85c0                 TEST EAX,EAX
100015f1  7410                 JZ 0x10001603
100015f3  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100015f7  7411                 JZ 0x1000160a
100015f9  50                   PUSH EAX
100015fa  8b18                 MOV EBX,dword ptr [EAX]
100015fc  ff5308               CALL dword ptr [EBX + 0x8]
100015ff  33c0                 XOR EAX,EAX
10001601  eb07                 JMP 0x1000160a
10001603  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
1000160a  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
1000160d  5f                   POP EDI
1000160e  5e                   POP ESI
1000160f  5b                   POP EBX
10001610  8901                 MOV dword ptr [ECX],EAX
10001612  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001615  8be5                 MOV ESP,EBP
10001617  5d                   POP EBP
10001618  c20800               RET 0x8

; ==== FUNCTION FUN_1000161b entry=1000161b sig=undefined4 __stdcall FUN_1000161b(void)
1000161b  33c0                 XOR EAX,EAX
1000161d  c20400               RET 0x4

; ==== FUNCTION FUN_10001620 entry=10001620 sig=undefined __stdcall FUN_10001620(void)
10001620  c20400               RET 0x4

; ==== FUNCTION FUN_10001623 entry=10001623 sig=undefined4 * __fastcall FUN_10001623(undefined4 * param_1)
10001623  83ec24               SUB ESP,0x24
10001626  53                   PUSH EBX
10001627  56                   PUSH ESI
10001628  c70140d00010         MOV dword ptr [ECX],0x1000d040
1000162e  57                   PUSH EDI
1000162f  55                   PUSH EBP
10001630  8bd9                 MOV EBX,ECX
10001632  33ed                 XOR EBP,EBP
10001634  be58d60010           MOV ESI,0x1000d658
10001639  8d7c2424             LEA EDI,[ESP + 0x24]
1000163d  896c2410             MOV dword ptr [ESP + 0x10],EBP
10001641  a5                   MOVSD ES:EDI,ESI
10001642  a5                   MOVSD ES:EDI,ESI
10001643  a5                   MOVSD ES:EDI,ESI
10001644  a5                   MOVSD ES:EDI,ESI
10001645  8d7b04               LEA EDI,[EBX + 0x4]
10001648  8d730c               LEA ESI,[EBX + 0xc]
1000164b  8b07                 MOV EAX,dword ptr [EDI]
1000164d  c74424142c010000     MOV dword ptr [ESP + 0x14],0x12c
10001655  895818               MOV dword ptr [EAX + 0x18],EBX
10001658  892e                 MOV dword ptr [ESI],EBP
1000165a  896b10               MOV dword ptr [EBX + 0x10],EBP
1000165d  896b14               MOV dword ptr [EBX + 0x14],EBP
10001660  896b18               MOV dword ptr [EBX + 0x18],EBP
10001663  896b1c               MOV dword ptr [EBX + 0x1c],EBP
10001666  896b20               MOV dword ptr [EBX + 0x20],EBP
10001669  896b24               MOV dword ptr [EBX + 0x24],EBP
1000166c  89ab94000000         MOV dword ptr [EBX + 0x94],EBP
10001672  89ab98000000         MOV dword ptr [EBX + 0x98],EBP
10001678  89aba4000000         MOV dword ptr [EBX + 0xa4],EBP
1000167e  6830f20010           PUSH 0x1000f230
10001683  8d8bac000000         LEA ECX,[EBX + 0xac]
10001689  51                   PUSH ECX
1000168a  89aba8000000         MOV dword ptr [EBX + 0xa8],EBP
10001690  c7839c000000ff000000 MOV dword ptr [EBX + 0x9c],0xff
1000169a  c783a000000005000000 MOV dword ptr [EBX + 0xa0],0x5
100016a4  e8e7440000           CALL 0x10005b90
100016a9  83c408               ADD ESP,0x8
100016ac  89abac100000         MOV dword ptr [EBX + 0x10ac],EBP
100016b2  6689abbc100000       MOV word ptr [EBX + 0x10bc],BP
100016b9  89abb0100000         MOV dword ptr [EBX + 0x10b0],EBP
100016bf  6864010000           PUSH 0x164
100016c4  89abb4100000         MOV dword ptr [EBX + 0x10b4],EBP
100016ca  55                   PUSH EBP
100016cb  8d83c8100000         LEA EAX,[EBX + 0x10c8]
100016d1  50                   PUSH EAX
100016d2  89abb8100000         MOV dword ptr [EBX + 0x10b8],EBP
100016d8  89abc0100000         MOV dword ptr [EBX + 0x10c0],EBP
100016de  89abc4100000         MOV dword ptr [EBX + 0x10c4],EBP
100016e4  e847440000           CALL 0x10005b30
100016e9  83c40c               ADD ESP,0xc
100016ec  8d832c120000         LEA EAX,[EBX + 0x122c]
100016f2  6800010000           PUSH 0x100
100016f7  55                   PUSH EBP
100016f8  50                   PUSH EAX
100016f9  e832440000           CALL 0x10005b30
100016fe  83c40c               ADD ESP,0xc
10001701  89ab2c130000         MOV dword ptr [EBX + 0x132c],EBP
10001707  89ab30130000         MOV dword ptr [EBX + 0x1330],EBP
1000170d  89ab34130000         MOV dword ptr [EBX + 0x1334],EBP
10001713  6a10                 PUSH 0x10
10001715  55                   PUSH EBP
10001716  8d8338130000         LEA EAX,[EBX + 0x1338]
1000171c  50                   PUSH EAX
1000171d  e80e440000           CALL 0x10005b30
10001722  83c40c               ADD ESP,0xc
10001725  89ab48130000         MOV dword ptr [EBX + 0x1348],EBP
1000172b  8d8358130000         LEA EAX,[EBX + 0x1358]
10001731  89ab4c130000         MOV dword ptr [EBX + 0x134c],EBP
10001737  6a08                 PUSH 0x8
10001739  89ab50130000         MOV dword ptr [EBX + 0x1350],EBP
1000173f  55                   PUSH EBP
10001740  89ab54130000         MOV dword ptr [EBX + 0x1354],EBP
10001746  50                   PUSH EAX
10001747  e8e4430000           CALL 0x10005b30
1000174c  83c40c               ADD ESP,0xc
1000174f  8d8360130000         LEA EAX,[EBX + 0x1360]
10001755  6a08                 PUSH 0x8
10001757  55                   PUSH EBP
10001758  50                   PUSH EAX
10001759  e8d2430000           CALL 0x10005b30
1000175e  83c40c               ADD ESP,0xc
10001761  8b07                 MOV EAX,dword ptr [EDI]
10001763  89ab68130000         MOV dword ptr [EBX + 0x1368],EBP
10001769  89ab70130000         MOV dword ptr [EBX + 0x1370],EBP
1000176f  56                   PUSH ESI
10001770  89ab6c130000         MOV dword ptr [EBX + 0x136c],EBP
10001776  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001779  6818d40010           PUSH 0x1000d418
1000177e  50                   PUSH EAX
1000177f  8b00                 MOV EAX,dword ptr [EAX]
10001781  ff10                 CALL dword ptr [EAX]
10001783  85c0                 TEST EAX,EAX
10001785  7407                 JZ 0x1000178e
10001787  8be8                 MOV EBP,EAX
10001789  e9e6020000           JMP 0x10001a74
1000178e  8b07                 MOV EAX,dword ptr [EDI]
10001790  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10001793  8d4310               LEA EAX,[EBX + 0x10]
10001796  50                   PUSH EAX
10001797  68e8d10010           PUSH 0x1000d1e8
1000179c  51                   PUSH ECX
1000179d  8b01                 MOV EAX,dword ptr [ECX]
1000179f  ff10                 CALL dword ptr [EAX]
100017a1  85c0                 TEST EAX,EAX
100017a3  7407                 JZ 0x100017ac
100017a5  8be8                 MOV EBP,EAX
100017a7  e9c8020000           JMP 0x10001a74
100017ac  8b07                 MOV EAX,dword ptr [EDI]
100017ae  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100017b1  8d4314               LEA EAX,[EBX + 0x14]
100017b4  50                   PUSH EAX
100017b5  6828d40010           PUSH 0x1000d428
100017ba  51                   PUSH ECX
100017bb  8b01                 MOV EAX,dword ptr [ECX]
100017bd  ff10                 CALL dword ptr [EAX]
100017bf  85c0                 TEST EAX,EAX
100017c1  7407                 JZ 0x100017ca
100017c3  8be8                 MOV EBP,EAX
100017c5  e9aa020000           JMP 0x10001a74
100017ca  8b07                 MOV EAX,dword ptr [EDI]
100017cc  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100017cf  8d4318               LEA EAX,[EBX + 0x18]
100017d2  50                   PUSH EAX
100017d3  6838d70010           PUSH 0x1000d738
100017d8  51                   PUSH ECX
100017d9  8b01                 MOV EAX,dword ptr [ECX]
100017db  ff10                 CALL dword ptr [EAX]
100017dd  85c0                 TEST EAX,EAX
100017df  7407                 JZ 0x100017e8
100017e1  8be8                 MOV EBP,EAX
100017e3  e98c020000           JMP 0x10001a74
100017e8  8b07                 MOV EAX,dword ptr [EDI]
100017ea  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100017ed  8d431c               LEA EAX,[EBX + 0x1c]
100017f0  50                   PUSH EAX
100017f1  68a8d70010           PUSH 0x1000d7a8
100017f6  51                   PUSH ECX
100017f7  8b01                 MOV EAX,dword ptr [ECX]
100017f9  ff10                 CALL dword ptr [EAX]
100017fb  85c0                 TEST EAX,EAX
100017fd  7407                 JZ 0x10001806
100017ff  8be8                 MOV EBP,EAX
10001801  e96e020000           JMP 0x10001a74
10001806  8b06                 MOV EAX,dword ptr [ESI]
10001808  8d4b28               LEA ECX,[EBX + 0x28]
1000180b  51                   PUSH ECX
1000180c  682cf20010           PUSH 0x1000f22c
10001811  50                   PUSH EAX
10001812  8b00                 MOV EAX,dword ptr [EAX]
10001814  ff5020               CALL dword ptr [EAX + 0x20]
10001817  8b06                 MOV EAX,dword ptr [ESI]
10001819  8d4b2c               LEA ECX,[EBX + 0x2c]
1000181c  51                   PUSH ECX
1000181d  6820f20010           PUSH 0x1000f220
10001822  50                   PUSH EAX
10001823  8b00                 MOV EAX,dword ptr [EAX]
10001825  ff5020               CALL dword ptr [EAX + 0x20]
10001828  8b06                 MOV EAX,dword ptr [ESI]
1000182a  8d4b30               LEA ECX,[EBX + 0x30]
1000182d  51                   PUSH ECX
1000182e  6818f20010           PUSH 0x1000f218
10001833  50                   PUSH EAX
10001834  8b00                 MOV EAX,dword ptr [EAX]
10001836  ff5020               CALL dword ptr [EAX + 0x20]
10001839  8b06                 MOV EAX,dword ptr [ESI]
1000183b  8d4b34               LEA ECX,[EBX + 0x34]
1000183e  51                   PUSH ECX
1000183f  6810f20010           PUSH 0x1000f210
10001844  50                   PUSH EAX
10001845  8b00                 MOV EAX,dword ptr [EAX]
10001847  ff5020               CALL dword ptr [EAX + 0x20]
1000184a  8b06                 MOV EAX,dword ptr [ESI]
1000184c  8d4b38               LEA ECX,[EBX + 0x38]
1000184f  51                   PUSH ECX
10001850  6808f20010           PUSH 0x1000f208
10001855  50                   PUSH EAX
10001856  8b00                 MOV EAX,dword ptr [EAX]
10001858  ff5020               CALL dword ptr [EAX + 0x20]
1000185b  8b06                 MOV EAX,dword ptr [ESI]
1000185d  8d4b3c               LEA ECX,[EBX + 0x3c]
10001860  51                   PUSH ECX
10001861  68f8f10010           PUSH 0x1000f1f8
10001866  50                   PUSH EAX
10001867  8b00                 MOV EAX,dword ptr [EAX]
10001869  ff5020               CALL dword ptr [EAX + 0x20]
1000186c  8b06                 MOV EAX,dword ptr [ESI]
1000186e  8d4b40               LEA ECX,[EBX + 0x40]
10001871  51                   PUSH ECX
10001872  68f0f10010           PUSH 0x1000f1f0
10001877  50                   PUSH EAX
10001878  8b00                 MOV EAX,dword ptr [EAX]
1000187a  ff5020               CALL dword ptr [EAX + 0x20]
1000187d  8b06                 MOV EAX,dword ptr [ESI]
1000187f  8d4b44               LEA ECX,[EBX + 0x44]
10001882  51                   PUSH ECX
10001883  68d8f10010           PUSH 0x1000f1d8
10001888  50                   PUSH EAX
10001889  8b00                 MOV EAX,dword ptr [EAX]
1000188b  ff5020               CALL dword ptr [EAX + 0x20]
1000188e  8b06                 MOV EAX,dword ptr [ESI]
10001890  8d4b48               LEA ECX,[EBX + 0x48]
10001893  51                   PUSH ECX
10001894  68ccf10010           PUSH 0x1000f1cc
10001899  50                   PUSH EAX
1000189a  8b00                 MOV EAX,dword ptr [EAX]
1000189c  ff5020               CALL dword ptr [EAX + 0x20]
1000189f  8b06                 MOV EAX,dword ptr [ESI]
100018a1  8d4b4c               LEA ECX,[EBX + 0x4c]
100018a4  51                   PUSH ECX
100018a5  68bcf10010           PUSH 0x1000f1bc
100018aa  50                   PUSH EAX
100018ab  8b00                 MOV EAX,dword ptr [EAX]
100018ad  ff5020               CALL dword ptr [EAX + 0x20]
100018b0  8b06                 MOV EAX,dword ptr [ESI]
100018b2  8d4b50               LEA ECX,[EBX + 0x50]
100018b5  51                   PUSH ECX
100018b6  68acf10010           PUSH 0x1000f1ac
100018bb  50                   PUSH EAX
100018bc  8b00                 MOV EAX,dword ptr [EAX]
100018be  ff5020               CALL dword ptr [EAX + 0x20]
100018c1  8b06                 MOV EAX,dword ptr [ESI]
100018c3  8d4b54               LEA ECX,[EBX + 0x54]
100018c6  51                   PUSH ECX
100018c7  689cf10010           PUSH 0x1000f19c
100018cc  50                   PUSH EAX
100018cd  8b00                 MOV EAX,dword ptr [EAX]
100018cf  ff5020               CALL dword ptr [EAX + 0x20]
100018d2  8b06                 MOV EAX,dword ptr [ESI]
100018d4  8d4b58               LEA ECX,[EBX + 0x58]
100018d7  51                   PUSH ECX
100018d8  6890f10010           PUSH 0x1000f190
100018dd  50                   PUSH EAX
100018de  8b00                 MOV EAX,dword ptr [EAX]
100018e0  ff5020               CALL dword ptr [EAX + 0x20]
100018e3  8b06                 MOV EAX,dword ptr [ESI]
100018e5  8d4b5c               LEA ECX,[EBX + 0x5c]
100018e8  51                   PUSH ECX
100018e9  6888f10010           PUSH 0x1000f188
100018ee  50                   PUSH EAX
100018ef  8b00                 MOV EAX,dword ptr [EAX]
100018f1  ff5020               CALL dword ptr [EAX + 0x20]
100018f4  8b06                 MOV EAX,dword ptr [ESI]
100018f6  8d4b60               LEA ECX,[EBX + 0x60]
100018f9  51                   PUSH ECX
100018fa  6880f10010           PUSH 0x1000f180
100018ff  50                   PUSH EAX
10001900  8b00                 MOV EAX,dword ptr [EAX]
10001902  ff5020               CALL dword ptr [EAX + 0x20]
10001905  8b06                 MOV EAX,dword ptr [ESI]
10001907  8d4b64               LEA ECX,[EBX + 0x64]
1000190a  51                   PUSH ECX
1000190b  6878f10010           PUSH 0x1000f178
10001910  50                   PUSH EAX
10001911  8b00                 MOV EAX,dword ptr [EAX]
10001913  ff5020               CALL dword ptr [EAX + 0x20]
10001916  8b06                 MOV EAX,dword ptr [ESI]
10001918  8d4b68               LEA ECX,[EBX + 0x68]
1000191b  51                   PUSH ECX
1000191c  686cf10010           PUSH 0x1000f16c
10001921  50                   PUSH EAX
10001922  8b00                 MOV EAX,dword ptr [EAX]
10001924  ff5020               CALL dword ptr [EAX + 0x20]
10001927  8b06                 MOV EAX,dword ptr [ESI]
10001929  8d4b6c               LEA ECX,[EBX + 0x6c]
1000192c  51                   PUSH ECX
1000192d  6860f10010           PUSH 0x1000f160
10001932  50                   PUSH EAX
10001933  8b00                 MOV EAX,dword ptr [EAX]
10001935  ff5020               CALL dword ptr [EAX + 0x20]
10001938  8b06                 MOV EAX,dword ptr [ESI]
1000193a  8d4b70               LEA ECX,[EBX + 0x70]
1000193d  51                   PUSH ECX
1000193e  6850f10010           PUSH 0x1000f150
10001943  50                   PUSH EAX
10001944  8b00                 MOV EAX,dword ptr [EAX]
10001946  ff5020               CALL dword ptr [EAX + 0x20]
10001949  8b06                 MOV EAX,dword ptr [ESI]
1000194b  8d4b74               LEA ECX,[EBX + 0x74]
1000194e  51                   PUSH ECX
1000194f  6840f10010           PUSH 0x1000f140
10001954  50                   PUSH EAX
10001955  8b00                 MOV EAX,dword ptr [EAX]
10001957  ff5020               CALL dword ptr [EAX + 0x20]
1000195a  8b06                 MOV EAX,dword ptr [ESI]
1000195c  8d4b78               LEA ECX,[EBX + 0x78]
1000195f  51                   PUSH ECX
10001960  6834f10010           PUSH 0x1000f134
10001965  50                   PUSH EAX
10001966  8b00                 MOV EAX,dword ptr [EAX]
10001968  ff5020               CALL dword ptr [EAX + 0x20]
1000196b  8b06                 MOV EAX,dword ptr [ESI]
1000196d  8d4b7c               LEA ECX,[EBX + 0x7c]
10001970  51                   PUSH ECX
10001971  6824f10010           PUSH 0x1000f124
10001976  50                   PUSH EAX
10001977  8b00                 MOV EAX,dword ptr [EAX]
10001979  ff5020               CALL dword ptr [EAX + 0x20]
1000197c  8b06                 MOV EAX,dword ptr [ESI]
1000197e  8d8b80000000         LEA ECX,[EBX + 0x80]
10001984  51                   PUSH ECX
10001985  6814f10010           PUSH 0x1000f114
1000198a  50                   PUSH EAX
1000198b  8b00                 MOV EAX,dword ptr [EAX]
1000198d  ff5020               CALL dword ptr [EAX + 0x20]
10001990  8b06                 MOV EAX,dword ptr [ESI]
10001992  8d8b84000000         LEA ECX,[EBX + 0x84]
10001998  51                   PUSH ECX
10001999  6804f10010           PUSH 0x1000f104
1000199e  50                   PUSH EAX
1000199f  8b00                 MOV EAX,dword ptr [EAX]
100019a1  ff5020               CALL dword ptr [EAX + 0x20]
100019a4  8b06                 MOV EAX,dword ptr [ESI]
100019a6  8d8b88000000         LEA ECX,[EBX + 0x88]
100019ac  51                   PUSH ECX
100019ad  68d0f00010           PUSH 0x1000f0d0
100019b2  50                   PUSH EAX
100019b3  8b00                 MOV EAX,dword ptr [EAX]
100019b5  ff5020               CALL dword ptr [EAX + 0x20]
100019b8  8b06                 MOV EAX,dword ptr [ESI]
100019ba  8d8b8c000000         LEA ECX,[EBX + 0x8c]
100019c0  51                   PUSH ECX
100019c1  68fcf00010           PUSH 0x1000f0fc
100019c6  50                   PUSH EAX
100019c7  8b00                 MOV EAX,dword ptr [EAX]
100019c9  ff5020               CALL dword ptr [EAX + 0x20]
100019cc  8b06                 MOV EAX,dword ptr [ESI]
100019ce  8d8b90000000         LEA ECX,[EBX + 0x90]
100019d4  51                   PUSH ECX
100019d5  68ecf00010           PUSH 0x1000f0ec
100019da  50                   PUSH EAX
100019db  8b00                 MOV EAX,dword ptr [EAX]
100019dd  ff5020               CALL dword ptr [EAX + 0x20]
100019e0  8d4324               LEA EAX,[EBX + 0x24]
100019e3  50                   PUSH EAX
100019e4  6898d40010           PUSH 0x1000d498
100019e9  53                   PUSH EBX
100019ea  e83bfbffff           CALL 0x1000152a
100019ef  85c0                 TEST EAX,EAX
100019f1  7404                 JZ 0x100019f7
100019f3  8be8                 MOV EBP,EAX
100019f5  eb7d                 JMP 0x10001a74
100019f7  8b07                 MOV EAX,dword ptr [EDI]
100019f9  8d4c2410             LEA ECX,[ESP + 0x10]
100019fd  51                   PUSH ECX
100019fe  68a8d40010           PUSH 0x1000d4a8
10001a03  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001a06  50                   PUSH EAX
10001a07  8b38                 MOV EDI,dword ptr [EAX]
10001a09  ff17                 CALL dword ptr [EDI]
10001a0b  85c0                 TEST EAX,EAX
10001a0d  7404                 JZ 0x10001a13
10001a0f  8be8                 MOV EBP,EAX
10001a11  eb61                 JMP 0x10001a74
10001a13  8d442414             LEA EAX,[ESP + 0x14]
10001a17  6a00                 PUSH 0x0
10001a19  8d4c2428             LEA ECX,[ESP + 0x28]
10001a1d  50                   PUSH EAX
10001a1e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001a22  51                   PUSH ECX
10001a23  ff7324               PUSH dword ptr [EBX + 0x24]
10001a26  8b38                 MOV EDI,dword ptr [EAX]
10001a28  ff742420             PUSH dword ptr [ESP + 0x20]
10001a2c  ff570c               CALL dword ptr [EDI + 0xc]
10001a2f  85c0                 TEST EAX,EAX
10001a31  7404                 JZ 0x10001a37
10001a33  8be8                 MOV EBP,EAX
10001a35  eb3d                 JMP 0x10001a74
10001a37  8b06                 MOV EAX,dword ptr [ESI]
10001a39  85c0                 TEST EAX,EAX
10001a3b  7437                 JZ 0x10001a74
10001a3d  8d4c2418             LEA ECX,[ESP + 0x18]
10001a41  8b30                 MOV ESI,dword ptr [EAX]
10001a43  51                   PUSH ECX
10001a44  68dcf00010           PUSH 0x1000f0dc
10001a49  50                   PUSH EAX
10001a4a  ff5620               CALL dword ptr [ESI + 0x20]
10001a4d  8b4b18               MOV ECX,dword ptr [EBX + 0x18]
10001a50  8d44241c             LEA EAX,[ESP + 0x1c]
10001a54  50                   PUSH EAX
10001a55  8d442420             LEA EAX,[ESP + 0x20]
10001a59  50                   PUSH EAX
10001a5a  6a00                 PUSH 0x0
10001a5c  8b01                 MOV EAX,dword ptr [ECX]
10001a5e  ff742424             PUSH dword ptr [ESP + 0x24]
10001a62  51                   PUSH ECX
10001a63  ff5014               CALL dword ptr [EAX + 0x14]
10001a66  85c0                 TEST EAX,EAX
10001a68  740a                 JZ 0x10001a74
10001a6a  c783ac100000ffffffff MOV dword ptr [EBX + 0x10ac],0xffffffff
10001a74  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10001a78  837c241000           CMP dword ptr [ESP + 0x10],0x0
10001a7d  8928                 MOV dword ptr [EAX],EBP
10001a7f  740d                 JZ 0x10001a8e
10001a81  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a85  ff742410             PUSH dword ptr [ESP + 0x10]
10001a89  8b28                 MOV EBP,dword ptr [EAX]
10001a8b  ff5508               CALL dword ptr [EBP + 0x8]
10001a8e  8bc3                 MOV EAX,EBX
10001a90  5d                   POP EBP
10001a91  5f                   POP EDI
10001a92  5e                   POP ESI
10001a93  5b                   POP EBX
10001a94  83c424               ADD ESP,0x24
10001a97  c20400               RET 0x4

; ==== FUNCTION FUN_10001a9a entry=10001a9a sig=undefined __fastcall FUN_10001a9a(int * param_1)
10001a9a  55                   PUSH EBP
10001a9b  8bec                 MOV EBP,ESP
10001a9d  83ec18               SUB ESP,0x18
10001aa0  53                   PUSH EBX
10001aa1  56                   PUSH ESI
10001aa2  c70140d00010         MOV dword ptr [ECX],0x1000d040
10001aa8  57                   PUSH EDI
10001aa9  51                   PUSH ECX
10001aaa  8bd9                 MOV EBX,ECX
10001aac  e8fd130000           CALL 0x10002eae
10001ab1  837b2400             CMP dword ptr [EBX + 0x24],0x0
10001ab5  746a                 JZ 0x10001b21
10001ab7  be58d60010           MOV ESI,0x1000d658
10001abc  8d7de8               LEA EDI,[EBP + -0x18]
10001abf  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001ac6  a5                   MOVSD ES:EDI,ESI
10001ac7  a5                   MOVSD ES:EDI,ESI
10001ac8  a5                   MOVSD ES:EDI,ESI
10001ac9  a5                   MOVSD ES:EDI,ESI
10001aca  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10001acd  8d4dfc               LEA ECX,[EBP + -0x4]
10001ad0  c745f82c010000       MOV dword ptr [EBP + -0x8],0x12c
10001ad7  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001ada  51                   PUSH ECX
10001adb  8b30                 MOV ESI,dword ptr [EAX]
10001add  68a8d40010           PUSH 0x1000d4a8
10001ae2  50                   PUSH EAX
10001ae3  ff16                 CALL dword ptr [ESI]
10001ae5  85c0                 TEST EAX,EAX
10001ae7  7528                 JNZ 0x10001b11
10001ae9  8d45f8               LEA EAX,[EBP + -0x8]
10001aec  8d4de8               LEA ECX,[EBP + -0x18]
10001aef  50                   PUSH EAX
10001af0  51                   PUSH ECX
10001af1  ff7324               PUSH dword ptr [EBX + 0x24]
10001af4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001af7  ff75fc               PUSH dword ptr [EBP + -0x4]
10001afa  8b30                 MOV ESI,dword ptr [EAX]
10001afc  ff5610               CALL dword ptr [ESI + 0x10]
10001aff  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10001b02  ff75fc               PUSH dword ptr [EBP + -0x4]
10001b05  8b01                 MOV EAX,dword ptr [ECX]
10001b07  ff5008               CALL dword ptr [EAX + 0x8]
10001b0a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001b11  8b4324               MOV EAX,dword ptr [EBX + 0x24]
10001b14  50                   PUSH EAX
10001b15  8b30                 MOV ESI,dword ptr [EAX]
10001b17  ff5608               CALL dword ptr [ESI + 0x8]
10001b1a  c7432400000000       MOV dword ptr [EBX + 0x24],0x0
10001b21  8b430c               MOV EAX,dword ptr [EBX + 0xc]
10001b24  33f6                 XOR ESI,ESI
10001b26  85c0                 TEST EAX,EAX
10001b28  7409                 JZ 0x10001b33
10001b2a  50                   PUSH EAX
10001b2b  8b00                 MOV EAX,dword ptr [EAX]
10001b2d  ff5008               CALL dword ptr [EAX + 0x8]
10001b30  89730c               MOV dword ptr [EBX + 0xc],ESI
10001b33  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10001b36  33f6                 XOR ESI,ESI
10001b38  85c0                 TEST EAX,EAX
10001b3a  7409                 JZ 0x10001b45
10001b3c  50                   PUSH EAX
10001b3d  8b00                 MOV EAX,dword ptr [EAX]
10001b3f  ff5008               CALL dword ptr [EAX + 0x8]
10001b42  897310               MOV dword ptr [EBX + 0x10],ESI
10001b45  8b4314               MOV EAX,dword ptr [EBX + 0x14]
10001b48  33f6                 XOR ESI,ESI
10001b4a  85c0                 TEST EAX,EAX
10001b4c  7409                 JZ 0x10001b57
10001b4e  50                   PUSH EAX
10001b4f  8b00                 MOV EAX,dword ptr [EAX]
10001b51  ff5008               CALL dword ptr [EAX + 0x8]
10001b54  897314               MOV dword ptr [EBX + 0x14],ESI
10001b57  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10001b5a  33f6                 XOR ESI,ESI
10001b5c  85c0                 TEST EAX,EAX
10001b5e  7409                 JZ 0x10001b69
10001b60  50                   PUSH EAX
10001b61  8b00                 MOV EAX,dword ptr [EAX]
10001b63  ff5008               CALL dword ptr [EAX + 0x8]
10001b66  897318               MOV dword ptr [EBX + 0x18],ESI
10001b69  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
10001b6c  33f6                 XOR ESI,ESI
10001b6e  85c0                 TEST EAX,EAX
10001b70  7409                 JZ 0x10001b7b
10001b72  50                   PUSH EAX
10001b73  8b00                 MOV EAX,dword ptr [EAX]
10001b75  ff5008               CALL dword ptr [EAX + 0x8]
10001b78  89731c               MOV dword ptr [EBX + 0x1c],ESI
10001b7b  8b4320               MOV EAX,dword ptr [EBX + 0x20]
10001b7e  33f6                 XOR ESI,ESI
10001b80  85c0                 TEST EAX,EAX
10001b82  7409                 JZ 0x10001b8d
10001b84  50                   PUSH EAX
10001b85  8b00                 MOV EAX,dword ptr [EAX]
10001b87  ff5008               CALL dword ptr [EAX + 0x8]
10001b8a  897320               MOV dword ptr [EBX + 0x20],ESI
10001b8d  81c3b0100000         ADD EBX,0x10b0
10001b93  33f6                 XOR ESI,ESI
10001b95  8b03                 MOV EAX,dword ptr [EBX]
10001b97  85c0                 TEST EAX,EAX
10001b99  7408                 JZ 0x10001ba3
10001b9b  50                   PUSH EAX
10001b9c  8b00                 MOV EAX,dword ptr [EAX]
10001b9e  ff5008               CALL dword ptr [EAX + 0x8]
10001ba1  8933                 MOV dword ptr [EBX],ESI
10001ba3  5f                   POP EDI
10001ba4  5e                   POP ESI
10001ba5  5b                   POP EBX
10001ba6  8be5                 MOV ESP,EBP
10001ba8  5d                   POP EBP
10001ba9  c3                   RET

; ==== FUNCTION FUN_10001baa entry=10001baa sig=undefined4 __stdcall FUN_10001baa(int * param_1, int param_2, undefined4 param_3)
10001baa  55                   PUSH EBP
10001bab  33c0                 XOR EAX,EAX
10001bad  8bec                 MOV EBP,ESP
10001baf  83ec1c               SUB ESP,0x1c
10001bb2  53                   PUSH EBX
10001bb3  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001bb6  56                   PUSH ESI
10001bb7  8945ec               MOV dword ptr [EBP + -0x14],EAX
10001bba  57                   PUSH EDI
10001bbb  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001bbe  8945f0               MOV dword ptr [EBP + -0x10],EAX
10001bc1  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001bc4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001bc7  394650               CMP dword ptr [ESI + 0x50],EAX
10001bca  7527                 JNZ 0x10001bf3
10001bcc  8d45ec               LEA EAX,[EBP + -0x14]
10001bcf  8b1e                 MOV EBX,dword ptr [ESI]
10001bd1  50                   PUSH EAX
10001bd2  56                   PUSH ESI
10001bd3  ff9304010000         CALL dword ptr [EBX + 0x104]
10001bd9  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001bdc  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001bdf  ff7510               PUSH dword ptr [EBP + 0x10]
10001be2  ff75f0               PUSH dword ptr [EBP + -0x10]
10001be5  8b01                 MOV EAX,dword ptr [ECX]
10001be7  ff75ec               PUSH dword ptr [EBP + -0x14]
10001bea  51                   PUSH ECX
10001beb  ff5060               CALL dword ptr [EAX + 0x60]
10001bee  e975030000           JMP 0x10001f68
10001bf3  398684000000         CMP dword ptr [ESI + 0x84],EAX
10001bf9  7518                 JNZ 0x10001c13
10001bfb  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001bfe  81c62c120000         ADD ESI,0x122c
10001c04  ff7510               PUSH dword ptr [EBP + 0x10]
10001c07  56                   PUSH ESI
10001c08  50                   PUSH EAX
10001c09  8b18                 MOV EBX,dword ptr [EAX]
10001c0b  ff5364               CALL dword ptr [EBX + 0x64]
10001c0e  e955030000           JMP 0x10001f68
10001c13  39467c               CMP dword ptr [ESI + 0x7c],EAX
10001c16  757a                 JNZ 0x10001c92
10001c18  33c0                 XOR EAX,EAX
10001c1a  8dbe60130000         LEA EDI,[ESI + 0x1360]
10001c20  8945f4               MOV dword ptr [EBP + -0xc],EAX
10001c23  3907                 CMP dword ptr [EDI],EAX
10001c25  7508                 JNZ 0x10001c2f
10001c27  398664130000         CMP dword ptr [ESI + 0x1364],EAX
10001c2d  740d                 JZ 0x10001c3c
10001c2f  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001c32  57                   PUSH EDI
10001c33  50                   PUSH EAX
10001c34  8b18                 MOV EBX,dword ptr [EAX]
10001c36  ff5314               CALL dword ptr [EBX + 0x14]
10001c39  8945f4               MOV dword ptr [EBP + -0xc],EAX
10001c3c  ff7510               PUSH dword ptr [EBP + 0x10]
10001c3f  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001c42  50                   PUSH EAX
10001c43  8b18                 MOV EBX,dword ptr [EAX]
10001c45  ff530c               CALL dword ptr [EBX + 0xc]
10001c48  85c0                 TEST EAX,EAX
10001c4a  0f8518030000         JNZ 0x10001f68
10001c50  33db                 XOR EBX,EBX
10001c52  395df4               CMP dword ptr [EBP + -0xc],EBX
10001c55  0f8e0d030000         JLE 0x10001f68
10001c5b  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001c5e  43                   INC EBX
10001c5f  8d4de4               LEA ECX,[EBP + -0x1c]
10001c62  51                   PUSH ECX
10001c63  53                   PUSH EBX
10001c64  57                   PUSH EDI
10001c65  50                   PUSH EAX
10001c66  8b00                 MOV EAX,dword ptr [EAX]
10001c68  ff5018               CALL dword ptr [EAX + 0x18]
10001c6b  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
10001c6e  8d55e4               LEA EDX,[EBP + -0x1c]
10001c71  52                   PUSH EDX
10001c72  8b01                 MOV EAX,dword ptr [ECX]
10001c74  ff7510               PUSH dword ptr [EBP + 0x10]
10001c77  51                   PUSH ECX
10001c78  ff5010               CALL dword ptr [EAX + 0x10]
10001c7b  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001c7e  8d4de4               LEA ECX,[EBP + -0x1c]
10001c81  51                   PUSH ECX
10001c82  50                   PUSH EAX
10001c83  8b00                 MOV EAX,dword ptr [EAX]
10001c85  ff5030               CALL dword ptr [EAX + 0x30]
10001c88  395df4               CMP dword ptr [EBP + -0xc],EBX
10001c8b  7fce                 JG 0x10001c5b
10001c8d  e9d6020000           JMP 0x10001f68
10001c92  398680000000         CMP dword ptr [ESI + 0x80],EAX
10001c98  757a                 JNZ 0x10001d14
10001c9a  33c0                 XOR EAX,EAX
10001c9c  8dbe58130000         LEA EDI,[ESI + 0x1358]
10001ca2  8945f4               MOV dword ptr [EBP + -0xc],EAX
10001ca5  3907                 CMP dword ptr [EDI],EAX
10001ca7  7508                 JNZ 0x10001cb1
10001ca9  39865c130000         CMP dword ptr [ESI + 0x135c],EAX
10001caf  740d                 JZ 0x10001cbe
10001cb1  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001cb4  57                   PUSH EDI
10001cb5  50                   PUSH EAX
10001cb6  8b18                 MOV EBX,dword ptr [EAX]
10001cb8  ff5314               CALL dword ptr [EBX + 0x14]
10001cbb  8945f4               MOV dword ptr [EBP + -0xc],EAX
10001cbe  ff7510               PUSH dword ptr [EBP + 0x10]
10001cc1  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001cc4  50                   PUSH EAX
10001cc5  8b18                 MOV EBX,dword ptr [EAX]
10001cc7  ff530c               CALL dword ptr [EBX + 0xc]
10001cca  85c0                 TEST EAX,EAX
10001ccc  0f8596020000         JNZ 0x10001f68
10001cd2  33db                 XOR EBX,EBX
10001cd4  395df4               CMP dword ptr [EBP + -0xc],EBX
10001cd7  0f8e8b020000         JLE 0x10001f68
10001cdd  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10001ce0  43                   INC EBX
10001ce1  8d4de4               LEA ECX,[EBP + -0x1c]
10001ce4  51                   PUSH ECX
10001ce5  53                   PUSH EBX
10001ce6  57                   PUSH EDI
10001ce7  50                   PUSH EAX
10001ce8  8b00                 MOV EAX,dword ptr [EAX]
10001cea  ff5018               CALL dword ptr [EAX + 0x18]
10001ced  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
10001cf0  8d55e4               LEA EDX,[EBP + -0x1c]
10001cf3  52                   PUSH EDX
10001cf4  8b01                 MOV EAX,dword ptr [ECX]
10001cf6  ff7510               PUSH dword ptr [EBP + 0x10]
10001cf9  51                   PUSH ECX
10001cfa  ff5010               CALL dword ptr [EAX + 0x10]
10001cfd  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001d00  8d4de4               LEA ECX,[EBP + -0x1c]
10001d03  51                   PUSH ECX
10001d04  50                   PUSH EAX
10001d05  8b00                 MOV EAX,dword ptr [EAX]
10001d07  ff5030               CALL dword ptr [EAX + 0x30]
10001d0a  3b5df4               CMP EBX,dword ptr [EBP + -0xc]
10001d0d  7cce                 JL 0x10001cdd
10001d0f  e954020000           JMP 0x10001f68
10001d14  394654               CMP dword ptr [ESI + 0x54],EAX
10001d17  7527                 JNZ 0x10001d40
10001d19  8d45ec               LEA EAX,[EBP + -0x14]
10001d1c  8b1e                 MOV EBX,dword ptr [ESI]
10001d1e  50                   PUSH EAX
10001d1f  56                   PUSH ESI
10001d20  ff9308010000         CALL dword ptr [EBX + 0x108]
10001d26  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001d29  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001d2c  ff7510               PUSH dword ptr [EBP + 0x10]
10001d2f  ff75f0               PUSH dword ptr [EBP + -0x10]
10001d32  8b01                 MOV EAX,dword ptr [ECX]
10001d34  ff75ec               PUSH dword ptr [EBP + -0x14]
10001d37  51                   PUSH ECX
10001d38  ff5060               CALL dword ptr [EAX + 0x60]
10001d3b  e928020000           JMP 0x10001f68
10001d40  398688000000         CMP dword ptr [ESI + 0x88],EAX
10001d46  7528                 JNZ 0x10001d70
10001d48  8d45f4               LEA EAX,[EBP + -0xc]
10001d4b  8d4dfc               LEA ECX,[EBP + -0x4]
10001d4e  50                   PUSH EAX
10001d4f  51                   PUSH ECX
10001d50  56                   PUSH ESI
10001d51  8b06                 MOV EAX,dword ptr [ESI]
10001d53  ff9000010000         CALL dword ptr [EAX + 0x100]
10001d59  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001d5c  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001d5f  ff7510               PUSH dword ptr [EBP + 0x10]
10001d62  8b01                 MOV EAX,dword ptr [ECX]
10001d64  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d67  51                   PUSH ECX
10001d68  ff5058               CALL dword ptr [EAX + 0x58]
10001d6b  e9f8010000           JMP 0x10001f68
10001d70  394658               CMP dword ptr [ESI + 0x58],EAX
10001d73  7532                 JNZ 0x10001da7
10001d75  8b3e                 MOV EDI,dword ptr [ESI]
10001d77  56                   PUSH ESI
10001d78  ff97fc000000         CALL dword ptr [EDI + 0xfc]
10001d7e  84c0                 TEST AL,AL
10001d80  740e                 JZ 0x10001d90
10001d82  8d45ec               LEA EAX,[EBP + -0x14]
10001d85  50                   PUSH EAX
10001d86  56                   PUSH ESI
10001d87  ff97e8000000         CALL dword ptr [EDI + 0xe8]
10001d8d  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001d90  ff7510               PUSH dword ptr [EBP + 0x10]
10001d93  ff75f0               PUSH dword ptr [EBP + -0x10]
10001d96  ff75ec               PUSH dword ptr [EBP + -0x14]
10001d99  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001d9c  51                   PUSH ECX
10001d9d  8b01                 MOV EAX,dword ptr [ECX]
10001d9f  ff5060               CALL dword ptr [EAX + 0x60]
10001da2  e9c1010000           JMP 0x10001f68
10001da7  39465c               CMP dword ptr [ESI + 0x5c],EAX
10001daa  751e                 JNZ 0x10001dca
10001dac  56                   PUSH ESI
10001dad  8b06                 MOV EAX,dword ptr [ESI]
10001daf  ff9010010000         CALL dword ptr [EAX + 0x110]
10001db5  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001db8  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001dbb  ff7510               PUSH dword ptr [EBP + 0x10]
10001dbe  50                   PUSH EAX
10001dbf  51                   PUSH ECX
10001dc0  8b01                 MOV EAX,dword ptr [ECX]
10001dc2  ff5058               CALL dword ptr [EAX + 0x58]
10001dc5  e99e010000           JMP 0x10001f68
10001dca  394660               CMP dword ptr [ESI + 0x60],EAX
10001dcd  752a                 JNZ 0x10001df9
10001dcf  56                   PUSH ESI
10001dd0  8b06                 MOV EAX,dword ptr [ESI]
10001dd2  ff90fc000000         CALL dword ptr [EAX + 0xfc]
10001dd8  84c0                 TEST AL,AL
10001dda  7409                 JZ 0x10001de5
10001ddc  8b86c4100000         MOV EAX,dword ptr [ESI + 0x10c4]
10001de2  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001de5  ff7510               PUSH dword ptr [EBP + 0x10]
10001de8  ff75fc               PUSH dword ptr [EBP + -0x4]
10001deb  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001dee  51                   PUSH ECX
10001def  8b01                 MOV EAX,dword ptr [ECX]
10001df1  ff5058               CALL dword ptr [EAX + 0x58]
10001df4  e96f010000           JMP 0x10001f68
10001df9  394678               CMP dword ptr [ESI + 0x78],EAX
10001dfc  752a                 JNZ 0x10001e28
10001dfe  56                   PUSH ESI
10001dff  8b06                 MOV EAX,dword ptr [ESI]
10001e01  ff90fc000000         CALL dword ptr [EAX + 0xfc]
10001e07  84c0                 TEST AL,AL
10001e09  7409                 JZ 0x10001e14
10001e0b  8b86f4100000         MOV EAX,dword ptr [ESI + 0x10f4]
10001e11  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001e14  ff7510               PUSH dword ptr [EBP + 0x10]
10001e17  ff75fc               PUSH dword ptr [EBP + -0x4]
10001e1a  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001e1d  51                   PUSH ECX
10001e1e  8b01                 MOV EAX,dword ptr [ECX]
10001e20  ff5058               CALL dword ptr [EAX + 0x58]
10001e23  e940010000           JMP 0x10001f68
10001e28  39466c               CMP dword ptr [ESI + 0x6c],EAX
10001e2b  752a                 JNZ 0x10001e57
10001e2d  56                   PUSH ESI
10001e2e  8b06                 MOV EAX,dword ptr [ESI]
10001e30  ff90fc000000         CALL dword ptr [EAX + 0xfc]
10001e36  84c0                 TEST AL,AL
10001e38  7409                 JZ 0x10001e43
10001e3a  8b8614110000         MOV EAX,dword ptr [ESI + 0x1114]
10001e40  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001e43  ff7510               PUSH dword ptr [EBP + 0x10]
10001e46  ff75fc               PUSH dword ptr [EBP + -0x4]
10001e49  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001e4c  51                   PUSH ECX
10001e4d  8b01                 MOV EAX,dword ptr [ECX]
10001e4f  ff5058               CALL dword ptr [EAX + 0x58]
10001e52  e911010000           JMP 0x10001f68
10001e57  394670               CMP dword ptr [ESI + 0x70],EAX
10001e5a  752a                 JNZ 0x10001e86
10001e5c  56                   PUSH ESI
10001e5d  8b06                 MOV EAX,dword ptr [ESI]
10001e5f  ff90fc000000         CALL dword ptr [EAX + 0xfc]
10001e65  84c0                 TEST AL,AL
10001e67  7409                 JZ 0x10001e72
10001e69  8b860c110000         MOV EAX,dword ptr [ESI + 0x110c]
10001e6f  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001e72  ff7510               PUSH dword ptr [EBP + 0x10]
10001e75  ff75fc               PUSH dword ptr [EBP + -0x4]
10001e78  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001e7b  51                   PUSH ECX
10001e7c  8b01                 MOV EAX,dword ptr [ECX]
10001e7e  ff5058               CALL dword ptr [EAX + 0x58]
10001e81  e9e2000000           JMP 0x10001f68
10001e86  394664               CMP dword ptr [ESI + 0x64],EAX
10001e89  751b                 JNZ 0x10001ea6
10001e8b  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
10001e91  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001e94  ff7510               PUSH dword ptr [EBP + 0x10]
10001e97  50                   PUSH EAX
10001e98  51                   PUSH ECX
10001e99  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001e9c  8b19                 MOV EBX,dword ptr [ECX]
10001e9e  ff5358               CALL dword ptr [EBX + 0x58]
10001ea1  e9c2000000           JMP 0x10001f68
10001ea6  39462c               CMP dword ptr [ESI + 0x2c],EAX
10001ea9  751b                 JNZ 0x10001ec6
10001eab  8b86a0000000         MOV EAX,dword ptr [ESI + 0xa0]
10001eb1  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001eb4  ff7510               PUSH dword ptr [EBP + 0x10]
10001eb7  50                   PUSH EAX
10001eb8  51                   PUSH ECX
10001eb9  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001ebc  8b19                 MOV EBX,dword ptr [ECX]
10001ebe  ff5358               CALL dword ptr [EBX + 0x58]
10001ec1  e9a2000000           JMP 0x10001f68
10001ec6  394668               CMP dword ptr [ESI + 0x68],EAX
10001ec9  0f848a000000         JZ 0x10001f59
10001ecf  394628               CMP dword ptr [ESI + 0x28],EAX
10001ed2  0f8481000000         JZ 0x10001f59
10001ed8  394674               CMP dword ptr [ESI + 0x74],EAX
10001edb  7521                 JNZ 0x10001efe
10001edd  8d45fc               LEA EAX,[EBP + -0x4]
10001ee0  8b1e                 MOV EBX,dword ptr [ESI]
10001ee2  50                   PUSH EAX
10001ee3  56                   PUSH ESI
10001ee4  ff93ec000000         CALL dword ptr [EBX + 0xec]
10001eea  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001eed  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001ef0  ff7510               PUSH dword ptr [EBP + 0x10]
10001ef3  8b01                 MOV EAX,dword ptr [ECX]
10001ef5  ff75fc               PUSH dword ptr [EBP + -0x4]
10001ef8  51                   PUSH ECX
10001ef9  ff5058               CALL dword ptr [EAX + 0x58]
10001efc  eb6a                 JMP 0x10001f68
10001efe  39868c000000         CMP dword ptr [ESI + 0x8c],EAX
10001f04  750e                 JNZ 0x10001f14
10001f06  8b1e                 MOV EBX,dword ptr [ESI]
10001f08  ff7510               PUSH dword ptr [EBP + 0x10]
10001f0b  56                   PUSH ESI
10001f0c  ff93e4000000         CALL dword ptr [EBX + 0xe4]
10001f12  eb51                 JMP 0x10001f65
10001f14  398690000000         CMP dword ptr [ESI + 0x90],EAX
10001f1a  7534                 JNZ 0x10001f50
10001f1c  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
10001f22  83f803               CMP EAX,0x3
10001f25  7415                 JZ 0x10001f3c
10001f27  83f804               CMP EAX,0x4
10001f2a  7410                 JZ 0x10001f3c
10001f2c  ff7510               PUSH dword ptr [EBP + 0x10]
10001f2f  6a00                 PUSH 0x0
10001f31  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001f34  50                   PUSH EAX
10001f35  8b18                 MOV EBX,dword ptr [EAX]
10001f37  ff5358               CALL dword ptr [EBX + 0x58]
10001f3a  eb2c                 JMP 0x10001f68
10001f3c  ff7510               PUSH dword ptr [EBP + 0x10]
10001f3f  ffb670130000         PUSH dword ptr [ESI + 0x1370]
10001f45  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001f48  51                   PUSH ECX
10001f49  8b01                 MOV EAX,dword ptr [ECX]
10001f4b  ff5058               CALL dword ptr [EAX + 0x58]
10001f4e  eb18                 JMP 0x10001f68
10001f50  c745f8d5070480       MOV dword ptr [EBP + -0x8],0x800407d5
10001f57  eb0f                 JMP 0x10001f68
10001f59  8b1e                 MOV EBX,dword ptr [ESI]
10001f5b  ff7510               PUSH dword ptr [EBP + 0x10]
10001f5e  56                   PUSH ESI
10001f5f  ff93e0000000         CALL dword ptr [EBX + 0xe0]
10001f65  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001f68  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001f6b  5f                   POP EDI
10001f6c  5e                   POP ESI
10001f6d  5b                   POP EBX
10001f6e  8be5                 MOV ESP,EBP
10001f70  5d                   POP EBP
10001f71  c20c00               RET 0xc

; ==== FUNCTION FUN_10001f74 entry=10001f74 sig=undefined4 __stdcall FUN_10001f74(int * param_1, int param_2, undefined4 param_3)
10001f74  55                   PUSH EBP
10001f75  8bec                 MOV EBP,ESP
10001f77  83ec0c               SUB ESP,0xc
10001f7a  53                   PUSH EBX
10001f7b  56                   PUSH ESI
10001f7c  57                   PUSH EDI
10001f7d  33db                 XOR EBX,EBX
10001f7f  33ff                 XOR EDI,EDI
10001f81  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001f84  8d45f4               LEA EAX,[EBP + -0xc]
10001f87  895df8               MOV dword ptr [EBP + -0x8],EBX
10001f8a  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001f8d  50                   PUSH EAX
10001f8e  8b01                 MOV EAX,dword ptr [ECX]
10001f90  ff7510               PUSH dword ptr [EBP + 0x10]
10001f93  51                   PUSH ECX
10001f94  ff5028               CALL dword ptr [EAX + 0x28]
10001f97  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10001f9a  48                   DEC EAX
10001f9b  83f801               CMP EAX,0x1
10001f9e  1ac0                 SBB AL,AL
10001fa0  f6d8                 NEG AL
10001fa2  8845ff               MOV byte ptr [EBP + -0x1],AL
10001fa5  3ac3                 CMP AL,BL
10001fa7  7410                 JZ 0x10001fb9
10001fa9  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001fac  8d45f8               LEA EAX,[EBP + -0x8]
10001faf  50                   PUSH EAX
10001fb0  8b01                 MOV EAX,dword ptr [ECX]
10001fb2  ff7510               PUSH dword ptr [EBP + 0x10]
10001fb5  51                   PUSH ECX
10001fb6  ff5034               CALL dword ptr [EAX + 0x34]
10001fb9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001fbc  39462c               CMP dword ptr [ESI + 0x2c],EAX
10001fbf  7523                 JNZ 0x10001fe4
10001fc1  807dff00             CMP byte ptr [EBP + -0x1],0x0
10001fc5  7413                 JZ 0x10001fda
10001fc7  bf02000000           MOV EDI,0x2
10001fcc  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001fcf  8986a0000000         MOV dword ptr [ESI + 0xa0],EAX
10001fd5  e990000000           JMP 0x1000206a
10001fda  bbd9070480           MOV EBX,0x800407d9
10001fdf  e986000000           JMP 0x1000206a
10001fe4  394664               CMP dword ptr [ESI + 0x64],EAX
10001fe7  753d                 JNZ 0x10002026
10001fe9  33c0                 XOR EAX,EAX
10001feb  3845ff               CMP byte ptr [EBP + -0x1],AL
10001fee  742f                 JZ 0x1000201f
10001ff0  bf02000000           MOV EDI,0x2
10001ff5  3945f8               CMP dword ptr [EBP + -0x8],EAX
10001ff8  7f03                 JG 0x10001ffd
10001ffa  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001ffd  b8ff000000           MOV EAX,0xff
10002002  3945f8               CMP dword ptr [EBP + -0x8],EAX
10002005  7c03                 JL 0x1000200a
10002007  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000200a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000200d  50                   PUSH EAX
1000200e  89869c000000         MOV dword ptr [ESI + 0x9c],EAX
10002014  56                   PUSH ESI
10002015  8b06                 MOV EAX,dword ptr [ESI]
10002017  ff90f8000000         CALL dword ptr [EAX + 0xf8]
1000201d  eb4b                 JMP 0x1000206a
1000201f  bbd9070480           MOV EBX,0x800407d9
10002024  eb44                 JMP 0x1000206a
10002026  394674               CMP dword ptr [ESI + 0x74],EAX
10002029  751d                 JNZ 0x10002048
1000202b  807dff00             CMP byte ptr [EBP + -0x1],0x0
1000202f  7410                 JZ 0x10002041
10002031  bf02000000           MOV EDI,0x2
10002036  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002039  8986a4000000         MOV dword ptr [ESI + 0xa4],EAX
1000203f  eb29                 JMP 0x1000206a
10002041  bbd9070480           MOV EBX,0x800407d9
10002046  eb22                 JMP 0x1000206a
10002048  394668               CMP dword ptr [ESI + 0x68],EAX
1000204b  740a                 JZ 0x10002057
1000204d  bbd5070480           MOV EBX,0x800407d5
10002052  394628               CMP dword ptr [ESI + 0x28],EAX
10002055  7513                 JNZ 0x1000206a
10002057  8b1e                 MOV EBX,dword ptr [ESI]
10002059  bf02000000           MOV EDI,0x2
1000205e  ff7510               PUSH dword ptr [EBP + 0x10]
10002061  56                   PUSH ESI
10002062  ff931c010000         CALL dword ptr [EBX + 0x11c]
10002068  8bd8                 MOV EBX,EAX
1000206a  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000206d  85c0                 TEST EAX,EAX
1000206f  740c                 JZ 0x1000207d
10002071  83ff02               CMP EDI,0x2
10002074  7507                 JNZ 0x1000207d
10002076  57                   PUSH EDI
10002077  8b30                 MOV ESI,dword ptr [EAX]
10002079  50                   PUSH EAX
1000207a  ff5610               CALL dword ptr [ESI + 0x10]
1000207d  8bc3                 MOV EAX,EBX
1000207f  5f                   POP EDI
10002080  5e                   POP ESI
10002081  5b                   POP EBX
10002082  8be5                 MOV ESP,EBP
10002084  5d                   POP EBP
10002085  c20c00               RET 0xc

; ==== FUNCTION FUN_10002088 entry=10002088 sig=undefined4 __stdcall FUN_10002088(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
10002088  55                   PUSH EBP
10002089  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000208d  8bec                 MOV EBP,ESP
1000208f  56                   PUSH ESI
10002090  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002093  394130               CMP dword ptr [ECX + 0x30],EAX
10002096  750d                 JNZ 0x100020a5
10002098  6a00                 PUSH 0x0
1000209a  8b01                 MOV EAX,dword ptr [ECX]
1000209c  51                   PUSH ECX
1000209d  ff90cc000000         CALL dword ptr [EAX + 0xcc]
100020a3  eb7e                 JMP 0x10002123
100020a5  394134               CMP dword ptr [ECX + 0x34],EAX
100020a8  750b                 JNZ 0x100020b5
100020aa  51                   PUSH ECX
100020ab  8b01                 MOV EAX,dword ptr [ECX]
100020ad  ff90d0000000         CALL dword ptr [EAX + 0xd0]
100020b3  eb6e                 JMP 0x10002123
100020b5  394138               CMP dword ptr [ECX + 0x38],EAX
100020b8  750b                 JNZ 0x100020c5
100020ba  51                   PUSH ECX
100020bb  8b01                 MOV EAX,dword ptr [ECX]
100020bd  ff90d4000000         CALL dword ptr [EAX + 0xd4]
100020c3  eb5e                 JMP 0x10002123
100020c5  39413c               CMP dword ptr [ECX + 0x3c],EAX
100020c8  750b                 JNZ 0x100020d5
100020ca  51                   PUSH ECX
100020cb  8b01                 MOV EAX,dword ptr [ECX]
100020cd  ff90c8000000         CALL dword ptr [EAX + 0xc8]
100020d3  eb4e                 JMP 0x10002123
100020d5  394140               CMP dword ptr [ECX + 0x40],EAX
100020d8  750b                 JNZ 0x100020e5
100020da  51                   PUSH ECX
100020db  8b01                 MOV EAX,dword ptr [ECX]
100020dd  ff90c4000000         CALL dword ptr [EAX + 0xc4]
100020e3  eb3e                 JMP 0x10002123
100020e5  394144               CMP dword ptr [ECX + 0x44],EAX
100020e8  750b                 JNZ 0x100020f5
100020ea  51                   PUSH ECX
100020eb  8b01                 MOV EAX,dword ptr [ECX]
100020ed  ff90dc000000         CALL dword ptr [EAX + 0xdc]
100020f3  eb2e                 JMP 0x10002123
100020f5  394148               CMP dword ptr [ECX + 0x48],EAX
100020f8  7518                 JNZ 0x10002112
100020fa  8b710c               MOV ESI,dword ptr [ECX + 0xc]
100020fd  8b01                 MOV EAX,dword ptr [ECX]
100020ff  ff7518               PUSH dword ptr [EBP + 0x18]
10002102  51                   PUSH ECX
10002103  ff90f0000000         CALL dword ptr [EAX + 0xf0]
10002109  50                   PUSH EAX
1000210a  56                   PUSH ESI
1000210b  8b06                 MOV EAX,dword ptr [ESI]
1000210d  ff5058               CALL dword ptr [EAX + 0x58]
10002110  eb11                 JMP 0x10002123
10002112  39414c               CMP dword ptr [ECX + 0x4c],EAX
10002115  750c                 JNZ 0x10002123
10002117  8b31                 MOV ESI,dword ptr [ECX]
10002119  ff7518               PUSH dword ptr [EBP + 0x18]
1000211c  51                   PUSH ECX
1000211d  ff96f4000000         CALL dword ptr [ESI + 0xf4]
10002123  33c0                 XOR EAX,EAX
10002125  5e                   POP ESI
10002126  5d                   POP EBP
10002127  c21400               RET 0x14

; ==== FUNCTION FUN_1000212a entry=1000212a sig=undefined4 __stdcall FUN_1000212a(int param_1, int * param_2)
1000212a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000212e  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002132  50                   PUSH EAX
10002133  894120               MOV dword ptr [ECX + 0x20],EAX
10002136  8b00                 MOV EAX,dword ptr [EAX]
10002138  ff5004               CALL dword ptr [EAX + 0x4]
1000213b  33c0                 XOR EAX,EAX
1000213d  c20800               RET 0x8

; ==== FUNCTION FUN_10002140 entry=10002140 sig=int __stdcall FUN_10002140(int * param_1, int param_2, undefined4 param_3)
10002140  55                   PUSH EBP
10002141  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002145  8bec                 MOV EBP,ESP
10002147  56                   PUSH ESI
10002148  33f6                 XOR ESI,ESI
1000214a  83f80e               CMP EAX,0xe
1000214d  7407                 JZ 0x10002156
1000214f  83f80f               CMP EAX,0xf
10002152  7413                 JZ 0x10002167
10002154  eb23                 JMP 0x10002179
10002156  ff7510               PUSH dword ptr [EBP + 0x10]
10002159  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000215c  50                   PUSH EAX
1000215d  8b00                 MOV EAX,dword ptr [EAX]
1000215f  ff90cc000000         CALL dword ptr [EAX + 0xcc]
10002165  eb0c                 JMP 0x10002173
10002167  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000216a  50                   PUSH EAX
1000216b  8b00                 MOV EAX,dword ptr [EAX]
1000216d  ff90d4000000         CALL dword ptr [EAX + 0xd4]
10002173  85c0                 TEST EAX,EAX
10002175  7402                 JZ 0x10002179
10002177  8bf0                 MOV ESI,EAX
10002179  8bc6                 MOV EAX,ESI
1000217b  5e                   POP ESI
1000217c  5d                   POP EBP
1000217d  c20c00               RET 0xc

; ==== FUNCTION FUN_10002180 entry=10002180 sig=undefined4 __stdcall FUN_10002180(undefined4 param_1, undefined4 * param_2)
10002180  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002184  b8f0ffffff           MOV EAX,0xfffffff0
10002189  8901                 MOV dword ptr [ECX],EAX
1000218b  894104               MOV dword ptr [ECX + 0x4],EAX
1000218e  b810000000           MOV EAX,0x10
10002193  894108               MOV dword ptr [ECX + 0x8],EAX
10002196  89410c               MOV dword ptr [ECX + 0xc],EAX
10002199  33c0                 XOR EAX,EAX
1000219b  c20800               RET 0x8

; ==== FUNCTION FUN_1000219e entry=1000219e sig=undefined4 __stdcall FUN_1000219e(int * param_1, byte param_2)
1000219e  55                   PUSH EBP
1000219f  8bec                 MOV EBP,ESP
100021a1  83ec04               SUB ESP,0x4
100021a4  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100021ab  56                   PUSH ESI
100021ac  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100021af  56                   PUSH ESI
100021b0  e829000000           CALL 0x100021de
100021b5  56                   PUSH ESI
100021b6  e82c030000           CALL 0x100024e7
100021bb  f6450c01             TEST byte ptr [EBP + 0xc],0x1
100021bf  740a                 JZ 0x100021cb
100021c1  8d45fc               LEA EAX,[EBP + -0x4]
100021c4  50                   PUSH EAX
100021c5  56                   PUSH ESI
100021c6  8b06                 MOV EAX,dword ptr [ESI]
100021c8  ff5054               CALL dword ptr [EAX + 0x54]
100021cb  33c0                 XOR EAX,EAX
100021cd  5e                   POP ESI
100021ce  8be5                 MOV ESP,EBP
100021d0  5d                   POP EBP
100021d1  c20800               RET 0x8

; ==== FUNCTION FUN_100021d4 entry=100021d4 sig=undefined4 __stdcall FUN_100021d4(void)
100021d4  33c0                 XOR EAX,EAX
100021d6  c20800               RET 0x8

; ==== FUNCTION FUN_100021d9 entry=100021d9 sig=undefined4 __stdcall FUN_100021d9(void)
100021d9  33c0                 XOR EAX,EAX
100021db  c20800               RET 0x8

; ==== FUNCTION FUN_100021de entry=100021de sig=undefined4 __stdcall FUN_100021de(void)
100021de  33c0                 XOR EAX,EAX
100021e0  c20400               RET 0x4

; ==== FUNCTION FUN_100021e3 entry=100021e3 sig=undefined4 __stdcall FUN_100021e3(undefined4 param_1, undefined4 * param_2)
100021e3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100021e7  c70000000000         MOV dword ptr [EAX],0x0
100021ed  33c0                 XOR EAX,EAX
100021ef  c20800               RET 0x8

; ==== FUNCTION FUN_100021f2 entry=100021f2 sig=undefined4 __stdcall FUN_100021f2(undefined4 param_1, undefined4 * param_2)
100021f2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100021f6  c70000000000         MOV dword ptr [EAX],0x0
100021fc  33c0                 XOR EAX,EAX
100021fe  c20800               RET 0x8

; ==== FUNCTION FUN_10002201 entry=10002201 sig=int __stdcall FUN_10002201(int param_1, int * param_2)
10002201  55                   PUSH EBP
10002202  8bec                 MOV EBP,ESP
10002204  83ec18               SUB ESP,0x18
10002207  53                   PUSH EBX
10002208  56                   PUSH ESI
10002209  57                   PUSH EDI
1000220a  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000220d  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10002214  8d86ac000000         LEA EAX,[ESI + 0xac]
1000221a  50                   PUSH EAX
1000221b  e890380000           CALL 0x10005ab0
10002220  8bd8                 MOV EBX,EAX
10002222  83c404               ADD ESP,0x4
10002225  8bf8                 MOV EDI,EAX
10002227  b900ff0000           MOV ECX,0xff00
1000222c  23d9                 AND EBX,ECX
1000222e  898698000000         MOV dword ptr [ESI + 0x98],EAX
10002234  c1e010               SHL EAX,0x10
10002237  ba0000ff00           MOV EDX,0xff0000
1000223c  c745e84d414352       MOV dword ptr [EBP + -0x18],0x5243414d
10002243  0bd8                 OR EBX,EAX
10002245  8bc7                 MOV EAX,EDI
10002247  c1e308               SHL EBX,0x8
1000224a  23c2                 AND EAX,EDX
1000224c  c1ef10               SHR EDI,0x10
1000224f  0bc7                 OR EAX,EDI
10002251  c1e808               SHR EAX,0x8
10002254  0bd8                 OR EBX,EAX
10002256  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
1000225c  8bf8                 MOV EDI,EAX
1000225e  895dec               MOV dword ptr [EBP + -0x14],EBX
10002261  23f9                 AND EDI,ECX
10002263  8bd8                 MOV EBX,EAX
10002265  c1e310               SHL EBX,0x10
10002268  0bfb                 OR EDI,EBX
1000226a  8bd8                 MOV EBX,EAX
1000226c  c1e708               SHL EDI,0x8
1000226f  23da                 AND EBX,EDX
10002271  c1e810               SHR EAX,0x10
10002274  0bd8                 OR EBX,EAX
10002276  8b86a0000000         MOV EAX,dword ptr [ESI + 0xa0]
1000227c  c1eb08               SHR EBX,0x8
1000227f  0bfb                 OR EDI,EBX
10002281  8bd8                 MOV EBX,EAX
10002283  c1e310               SHL EBX,0x10
10002286  897df0               MOV dword ptr [EBP + -0x10],EDI
10002289  8bf8                 MOV EDI,EAX
1000228b  23f9                 AND EDI,ECX
1000228d  0bfb                 OR EDI,EBX
1000228f  8bd8                 MOV EBX,EAX
10002291  c1e708               SHL EDI,0x8
10002294  23da                 AND EBX,EDX
10002296  c1e810               SHR EAX,0x10
10002299  0bd8                 OR EBX,EAX
1000229b  c1eb08               SHR EBX,0x8
1000229e  0bfb                 OR EDI,EBX
100022a0  897df4               MOV dword ptr [EBP + -0xc],EDI
100022a3  8bbea4000000         MOV EDI,dword ptr [ESI + 0xa4]
100022a9  8bdf                 MOV EBX,EDI
100022ab  23d9                 AND EBX,ECX
100022ad  8bc7                 MOV EAX,EDI
100022af  c1e010               SHL EAX,0x10
100022b2  0bd8                 OR EBX,EAX
100022b4  8bc7                 MOV EAX,EDI
100022b6  c1e308               SHL EBX,0x8
100022b9  23c2                 AND EAX,EDX
100022bb  c1ef10               SHR EDI,0x10
100022be  6a00                 PUSH 0x0
100022c0  0bc7                 OR EAX,EDI
100022c2  6a02                 PUSH 0x2
100022c4  c1e808               SHR EAX,0x8
100022c7  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
100022ca  0bd8                 OR EBX,EAX
100022cc  57                   PUSH EDI
100022cd  895df8               MOV dword ptr [EBP + -0x8],EBX
100022d0  8b1f                 MOV EBX,dword ptr [EDI]
100022d2  ff530c               CALL dword ptr [EBX + 0xc]
100022d5  85c0                 TEST EAX,EAX
100022d7  752c                 JNZ 0x10002305
100022d9  6a00                 PUSH 0x0
100022db  8d45e8               LEA EAX,[EBP + -0x18]
100022de  6a14                 PUSH 0x14
100022e0  50                   PUSH EAX
100022e1  57                   PUSH EDI
100022e2  ff531c               CALL dword ptr [EBX + 0x1c]
100022e5  85c0                 TEST EAX,EAX
100022e7  751c                 JNZ 0x10002305
100022e9  8b8698000000         MOV EAX,dword ptr [ESI + 0x98]
100022ef  85c0                 TEST EAX,EAX
100022f1  7415                 JZ 0x10002308
100022f3  6a00                 PUSH 0x0
100022f5  81c6ac000000         ADD ESI,0xac
100022fb  50                   PUSH EAX
100022fc  56                   PUSH ESI
100022fd  57                   PUSH EDI
100022fe  ff531c               CALL dword ptr [EBX + 0x1c]
10002301  85c0                 TEST EAX,EAX
10002303  7403                 JZ 0x10002308
10002305  8945fc               MOV dword ptr [EBP + -0x4],EAX
10002308  57                   PUSH EDI
10002309  ff5310               CALL dword ptr [EBX + 0x10]
1000230c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000230f  5f                   POP EDI
10002310  5e                   POP ESI
10002311  5b                   POP EBX
10002312  8be5                 MOV ESP,EBP
10002314  5d                   POP EBP
10002315  c20800               RET 0x8

; ==== FUNCTION FUN_10002318 entry=10002318 sig=int __stdcall FUN_10002318(int param_1, int * param_2)
10002318  55                   PUSH EBP
10002319  8bec                 MOV EBP,ESP
1000231b  83ec28               SUB ESP,0x28
1000231e  53                   PUSH EBX
1000231f  56                   PUSH ESI
10002320  57                   PUSH EDI
10002321  33f6                 XOR ESI,ESI
10002323  56                   PUSH ESI
10002324  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002327  56                   PUSH ESI
10002328  8975fc               MOV dword ptr [EBP + -0x4],ESI
1000232b  8b18                 MOV EBX,dword ptr [EAX]
1000232d  ff750c               PUSH dword ptr [EBP + 0xc]
10002330  ff530c               CALL dword ptr [EBX + 0xc]
10002333  85c0                 TEST EAX,EAX
10002335  7408                 JZ 0x1000233f
10002337  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000233a  e991010000           JMP 0x100024d0
1000233f  8d45dc               LEA EAX,[EBP + -0x24]
10002342  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10002345  50                   PUSH EAX
10002346  8b01                 MOV EAX,dword ptr [ECX]
10002348  ff750c               PUSH dword ptr [EBP + 0xc]
1000234b  ff5020               CALL dword ptr [EAX + 0x20]
1000234e  85c0                 TEST EAX,EAX
10002350  7408                 JZ 0x1000235a
10002352  8945fc               MOV dword ptr [EBP + -0x4],EAX
10002355  e976010000           JMP 0x100024d0
1000235a  8d45d8               LEA EAX,[EBP + -0x28]
1000235d  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10002360  50                   PUSH EAX
10002361  8b01                 MOV EAX,dword ptr [ECX]
10002363  ff750c               PUSH dword ptr [EBP + 0xc]
10002366  ff5028               CALL dword ptr [EAX + 0x28]
10002369  85c0                 TEST EAX,EAX
1000236b  7408                 JZ 0x10002375
1000236d  8945fc               MOV dword ptr [EBP + -0x4],EAX
10002370  e95b010000           JMP 0x100024d0
10002375  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10002378  2b45dc               SUB EAX,dword ptr [EBP + -0x24]
1000237b  83f814               CMP EAX,0x14
1000237e  0f824c010000         JC 0x100024d0
10002384  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002387  8b08                 MOV ECX,dword ptr [EAX]
10002389  8d45e0               LEA EAX,[EBP + -0x20]
1000238c  50                   PUSH EAX
1000238d  6a14                 PUSH 0x14
1000238f  8b5114               MOV EDX,dword ptr [ECX + 0x14]
10002392  8d4de8               LEA ECX,[EBP + -0x18]
10002395  51                   PUSH ECX
10002396  8955e4               MOV dword ptr [EBP + -0x1c],EDX
10002399  ff750c               PUSH dword ptr [EBP + 0xc]
1000239c  ffd2                 CALL EDX
1000239e  85c0                 TEST EAX,EAX
100023a0  7408                 JZ 0x100023aa
100023a2  8945fc               MOV dword ptr [EBP + -0x4],EAX
100023a5  e926010000           JMP 0x100024d0
100023aa  837de014             CMP dword ptr [EBP + -0x20],0x14
100023ae  0f851c010000         JNZ 0x100024d0
100023b4  8b7de8               MOV EDI,dword ptr [EBP + -0x18]
100023b7  b900ff0000           MOV ECX,0xff00
100023bc  23f9                 AND EDI,ECX
100023be  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
100023c1  c1e010               SHL EAX,0x10
100023c4  ba0000ff00           MOV EDX,0xff0000
100023c9  0bf8                 OR EDI,EAX
100023cb  8b75e8               MOV ESI,dword ptr [EBP + -0x18]
100023ce  c1e708               SHL EDI,0x8
100023d1  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
100023d4  c1ee10               SHR ESI,0x10
100023d7  23c2                 AND EAX,EDX
100023d9  0bc6                 OR EAX,ESI
100023db  c1e808               SHR EAX,0x8
100023de  0bf8                 OR EDI,EAX
100023e0  81ff5243414d         CMP EDI,0x4d414352
100023e6  0f85e4000000         JNZ 0x100024d0
100023ec  8b7df0               MOV EDI,dword ptr [EBP + -0x10]
100023ef  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100023f2  c1e010               SHL EAX,0x10
100023f5  23f9                 AND EDI,ECX
100023f7  0bf8                 OR EDI,EAX
100023f9  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
100023fc  c1e708               SHL EDI,0x8
100023ff  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10002402  c1ee10               SHR ESI,0x10
10002405  23c2                 AND EAX,EDX
10002407  0bc6                 OR EAX,ESI
10002409  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000240c  c1e808               SHR EAX,0x8
1000240f  0bf8                 OR EDI,EAX
10002411  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10002414  c1e010               SHL EAX,0x10
10002417  89be9c000000         MOV dword ptr [ESI + 0x9c],EDI
1000241d  8b7df4               MOV EDI,dword ptr [EBP + -0xc]
10002420  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
10002423  c1eb10               SHR EBX,0x10
10002426  23f9                 AND EDI,ECX
10002428  0bf8                 OR EDI,EAX
1000242a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
1000242d  c1e708               SHL EDI,0x8
10002430  23c2                 AND EAX,EDX
10002432  0bc3                 OR EAX,EBX
10002434  c1e808               SHR EAX,0x8
10002437  0bf8                 OR EDI,EAX
10002439  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000243c  c1e010               SHL EAX,0x10
1000243f  89bea0000000         MOV dword ptr [ESI + 0xa0],EDI
10002445  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
10002448  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
1000244b  c1eb10               SHR EBX,0x10
1000244e  23f9                 AND EDI,ECX
10002450  0bf8                 OR EDI,EAX
10002452  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002455  c1e708               SHL EDI,0x8
10002458  23c2                 AND EAX,EDX
1000245a  0bc3                 OR EAX,EBX
1000245c  8b5dec               MOV EBX,dword ptr [EBP + -0x14]
1000245f  c1e808               SHR EAX,0x8
10002462  23d9                 AND EBX,ECX
10002464  0bf8                 OR EDI,EAX
10002466  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10002469  c1e010               SHL EAX,0x10
1000246c  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
1000246f  0bd8                 OR EBX,EAX
10002471  23ca                 AND ECX,EDX
10002473  c1e308               SHL EBX,0x8
10002476  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10002479  c1e810               SHR EAX,0x10
1000247c  89bea4000000         MOV dword ptr [ESI + 0xa4],EDI
10002482  8dbe98000000         LEA EDI,[ESI + 0x98]
10002488  0bc8                 OR ECX,EAX
1000248a  c1e908               SHR ECX,0x8
1000248d  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
10002490  0bd9                 OR EBX,ECX
10002492  898694000000         MOV dword ptr [ESI + 0x94],EAX
10002498  891f                 MOV dword ptr [EDI],EBX
1000249a  b8ff0f0000           MOV EAX,0xfff
1000249f  3bd8                 CMP EBX,EAX
100024a1  7202                 JC 0x100024a5
100024a3  8bd8                 MOV EBX,EAX
100024a5  891f                 MOV dword ptr [EDI],EBX
100024a7  85db                 TEST EBX,EBX
100024a9  741b                 JZ 0x100024c6
100024ab  8d45e0               LEA EAX,[EBP + -0x20]
100024ae  8d8eac000000         LEA ECX,[ESI + 0xac]
100024b4  50                   PUSH EAX
100024b5  53                   PUSH EBX
100024b6  51                   PUSH ECX
100024b7  ff750c               PUSH dword ptr [EBP + 0xc]
100024ba  ff55e4               CALL dword ptr [EBP + -0x1c]
100024bd  85c0                 TEST EAX,EAX
100024bf  7405                 JZ 0x100024c6
100024c1  8945fc               MOV dword ptr [EBP + -0x4],EAX
100024c4  eb0a                 JMP 0x100024d0
100024c6  8b07                 MOV EAX,dword ptr [EDI]
100024c8  c68430ac00000000     MOV byte ptr [EAX + ESI*0x1 + 0xac],0x0
100024d0  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100024d3  ff750c               PUSH dword ptr [EBP + 0xc]
100024d6  8b18                 MOV EBX,dword ptr [EAX]
100024d8  ff5310               CALL dword ptr [EBX + 0x10]
100024db  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100024de  5f                   POP EDI
100024df  5e                   POP ESI
100024e0  5b                   POP EBX
100024e1  8be5                 MOV ESP,EBP
100024e3  5d                   POP EBP
100024e4  c20800               RET 0x8

; ==== FUNCTION FUN_100024e7 entry=100024e7 sig=undefined4 __stdcall FUN_100024e7(void)
100024e7  33c0                 XOR EAX,EAX
100024e9  c20400               RET 0x4

; ==== FUNCTION FUN_100024ec entry=100024ec sig=undefined4 __stdcall FUN_100024ec(int param_1, int * param_2)
100024ec  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100024f0  05ac000000           ADD EAX,0xac
100024f5  50                   PUSH EAX
100024f6  e8b5350000           CALL 0x10005ab0
100024fb  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100024ff  83c404               ADD ESP,0x4
10002502  83c014               ADD EAX,0x14
10002505  8901                 MOV dword ptr [ECX],EAX
10002507  33c0                 XOR EAX,EAX
10002509  c20800               RET 0x8

; ==== FUNCTION FUN_1000250c entry=1000250c sig=undefined4 __stdcall FUN_1000250c(int param_1, int * param_2)
1000250c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002510  05ac000000           ADD EAX,0xac
10002515  50                   PUSH EAX
10002516  e895350000           CALL 0x10005ab0
1000251b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000251f  83c404               ADD ESP,0x4
10002522  83c014               ADD EAX,0x14
10002525  8901                 MOV dword ptr [ECX],EAX
10002527  33c0                 XOR EAX,EAX
10002529  c20800               RET 0x8

; ==== FUNCTION FUN_1000252c entry=1000252c sig=int __stdcall FUN_1000252c(int param_1, undefined4 * param_2)
1000252c  55                   PUSH EBP
1000252d  8bec                 MOV EBP,ESP
1000252f  83ec04               SUB ESP,0x4
10002532  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10002539  53                   PUSH EBX
1000253a  8d4dfc               LEA ECX,[EBP + -0x4]
1000253d  56                   PUSH ESI
1000253e  57                   PUSH EDI
1000253f  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10002542  51                   PUSH ECX
10002543  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10002546  6808d80010           PUSH 0x1000d808
1000254b  6808d90010           PUSH 0x1000d908
10002550  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10002553  50                   PUSH EAX
10002554  8b30                 MOV ESI,dword ptr [EAX]
10002556  ff560c               CALL dword ptr [ESI + 0xc]
10002559  8bf0                 MOV ESI,EAX
1000255b  85f6                 TEST ESI,ESI
1000255d  7516                 JNZ 0x10002575
1000255f  57                   PUSH EDI
10002560  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002563  6a01                 PUSH 0x1
10002565  8b18                 MOV EBX,dword ptr [EAX]
10002567  ff75fc               PUSH dword ptr [EBP + -0x4]
1000256a  ff531c               CALL dword ptr [EBX + 0x1c]
1000256d  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002570  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002573  8908                 MOV dword ptr [EAX],ECX
10002575  8bc6                 MOV EAX,ESI
10002577  5f                   POP EDI
10002578  5e                   POP ESI
10002579  5b                   POP EBX
1000257a  8be5                 MOV ESP,EBP
1000257c  5d                   POP EBP
1000257d  c20800               RET 0x8

; ==== FUNCTION FUN_10002580 entry=10002580 sig=undefined4 __stdcall FUN_10002580(void)
10002580  33c0                 XOR EAX,EAX
10002582  c20400               RET 0x4

; ==== FUNCTION FUN_10002585 entry=10002585 sig=undefined4 __stdcall FUN_10002585(int * param_1)
10002585  56                   PUSH ESI
10002586  57                   PUSH EDI
10002587  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000258b  56                   PUSH ESI
1000258c  8b3e                 MOV EDI,dword ptr [ESI]
1000258e  ff5758               CALL dword ptr [EDI + 0x58]
10002591  ff742410             PUSH dword ptr [ESP + 0x10]
10002595  6a01                 PUSH 0x1
10002597  56                   PUSH ESI
10002598  ff575c               CALL dword ptr [EDI + 0x5c]
1000259b  33c0                 XOR EAX,EAX
1000259d  5f                   POP EDI
1000259e  5e                   POP ESI
1000259f  c20800               RET 0x8

; ==== FUNCTION FUN_100025a2 entry=100025a2 sig=undefined4 __stdcall FUN_100025a2(void)
100025a2  b8d0070480           MOV EAX,0x800407d0
100025a7  c20c00               RET 0xc

; ==== FUNCTION FUN_100025aa entry=100025aa sig=undefined4 __stdcall FUN_100025aa(void)
100025aa  b8d0070480           MOV EAX,0x800407d0
100025af  c20c00               RET 0xc

; ==== FUNCTION FUN_100025b2 entry=100025b2 sig=undefined4 __stdcall FUN_100025b2(void)
100025b2  b8d0070480           MOV EAX,0x800407d0
100025b7  c20c00               RET 0xc

; ==== FUNCTION FUN_100025ba entry=100025ba sig=undefined4 __stdcall FUN_100025ba(void)
100025ba  b8d0070480           MOV EAX,0x800407d0
100025bf  c20c00               RET 0xc

; ==== FUNCTION FUN_100025c2 entry=100025c2 sig=int __stdcall FUN_100025c2(int param_1)
100025c2  53                   PUSH EBX
100025c3  56                   PUSH ESI
100025c4  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100025c8  57                   PUSH EDI
100025c9  55                   PUSH EBP
100025ca  33ff                 XOR EDI,EDI
100025cc  33ed                 XOR EBP,EBP
100025ce  8db3b0100000         LEA ESI,[EBX + 0x10b0]
100025d4  392e                 CMP dword ptr [ESI],EBP
100025d6  7536                 JNZ 0x1000260e
100025d8  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100025db  56                   PUSH ESI
100025dc  68e8d80010           PUSH 0x1000d8e8
100025e1  68d8d80010           PUSH 0x1000d8d8
100025e6  8b4008               MOV EAX,dword ptr [EAX + 0x8]
100025e9  50                   PUSH EAX
100025ea  8b00                 MOV EAX,dword ptr [EAX]
100025ec  ff500c               CALL dword ptr [EAX + 0xc]
100025ef  85c0                 TEST EAX,EAX
100025f1  7412                 JZ 0x10002605
100025f3  8bf8                 MOV EDI,EAX
100025f5  8b06                 MOV EAX,dword ptr [ESI]
100025f7  85c0                 TEST EAX,EAX
100025f9  7413                 JZ 0x1000260e
100025fb  50                   PUSH EAX
100025fc  8b18                 MOV EBX,dword ptr [EAX]
100025fe  ff5308               CALL dword ptr [EBX + 0x8]
10002601  892e                 MOV dword ptr [ESI],EBP
10002603  eb09                 JMP 0x1000260e
10002605  8b06                 MOV EAX,dword ptr [ESI]
10002607  53                   PUSH EBX
10002608  50                   PUSH EAX
10002609  8b28                 MOV EBP,dword ptr [EAX]
1000260b  ff5510               CALL dword ptr [EBP + 0x10]
1000260e  8bc7                 MOV EAX,EDI
10002610  5d                   POP EBP
10002611  5f                   POP EDI
10002612  5e                   POP ESI
10002613  5b                   POP EBX
10002614  c20400               RET 0x4

; ==== FUNCTION FUN_10002617 entry=10002617 sig=undefined4 __stdcall FUN_10002617(int param_1, undefined4 param_2, undefined4 param_3)
10002617  56                   PUSH ESI
10002618  57                   PUSH EDI
10002619  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000261d  33ff                 XOR EDI,EDI
1000261f  81c6b0100000         ADD ESI,0x10b0
10002625  8b0e                 MOV ECX,dword ptr [ESI]
10002627  85c9                 TEST ECX,ECX
10002629  7418                 JZ 0x10002643
1000262b  ff742414             PUSH dword ptr [ESP + 0x14]
1000262f  8b01                 MOV EAX,dword ptr [ECX]
10002631  ff742414             PUSH dword ptr [ESP + 0x14]
10002635  51                   PUSH ECX
10002636  ff5014               CALL dword ptr [EAX + 0x14]
10002639  8b06                 MOV EAX,dword ptr [ESI]
1000263b  50                   PUSH EAX
1000263c  8b00                 MOV EAX,dword ptr [EAX]
1000263e  ff5008               CALL dword ptr [EAX + 0x8]
10002641  893e                 MOV dword ptr [ESI],EDI
10002643  33c0                 XOR EAX,EAX
10002645  5f                   POP EDI
10002646  5e                   POP ESI
10002647  c20c00               RET 0xc

; ==== FUNCTION FUN_1000264a entry=1000264a sig=undefined __stdcall FUN_1000264a(int param_1, undefined4 param_2, undefined4 param_3)
1000264a  ff74240c             PUSH dword ptr [ESP + 0xc]
1000264e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002652  ff74240c             PUSH dword ptr [ESP + 0xc]
10002656  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002659  51                   PUSH ECX
1000265a  8b01                 MOV EAX,dword ptr [ECX]
1000265c  ff10                 CALL dword ptr [EAX]
1000265e  c20c00               RET 0xc

; ==== FUNCTION FUN_10002661 entry=10002661 sig=undefined __stdcall FUN_10002661(int param_1)
10002661  56                   PUSH ESI
10002662  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002666  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002669  50                   PUSH EAX
1000266a  8b00                 MOV EAX,dword ptr [EAX]
1000266c  ff5004               CALL dword ptr [EAX + 0x4]
1000266f  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002672  40                   INC EAX
10002673  894608               MOV dword ptr [ESI + 0x8],EAX
10002676  5e                   POP ESI
10002677  c20400               RET 0x4

; ==== FUNCTION FUN_1000267a entry=1000267a sig=int __stdcall FUN_1000267a(undefined4 * param_1)
1000267a  53                   PUSH EBX
1000267b  56                   PUSH ESI
1000267c  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002680  57                   PUSH EDI
10002681  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10002684  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10002687  4e                   DEC ESI
10002688  897308               MOV dword ptr [EBX + 0x8],ESI
1000268b  7520                 JNZ 0x100026ad
1000268d  85db                 TEST EBX,EBX
1000268f  7407                 JZ 0x10002698
10002691  8bcb                 MOV ECX,EBX
10002693  e8b5000000           CALL 0x1000274d
10002698  ff770c               PUSH dword ptr [EDI + 0xc]
1000269b  53                   PUSH EBX
1000269c  e8472f0000           CALL 0x100055e8
100026a1  57                   PUSH EDI
100026a2  ff0dd8f70010         DEC dword ptr [0x1000f7d8]
100026a8  8b07                 MOV EAX,dword ptr [EDI]
100026aa  ff5008               CALL dword ptr [EAX + 0x8]
100026ad  57                   PUSH EDI
100026ae  8b07                 MOV EAX,dword ptr [EDI]
100026b0  ff5008               CALL dword ptr [EAX + 0x8]
100026b3  8bc6                 MOV EAX,ESI
100026b5  5f                   POP EDI
100026b6  5e                   POP ESI
100026b7  5b                   POP EBX
100026b8  c20400               RET 0x4

; ==== FUNCTION FUN_100026bb entry=100026bb sig=int __stdcall FUN_100026bb(int * param_1, undefined4 * param_2)
100026bb  55                   PUSH EBP
100026bc  8bec                 MOV EBP,ESP
100026be  83ec04               SUB ESP,0x4
100026c1  53                   PUSH EBX
100026c2  56                   PUSH ESI
100026c3  57                   PUSH EDI
100026c4  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100026c7  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100026ce  ff760c               PUSH dword ptr [ESI + 0xc]
100026d1  6a0c                 PUSH 0xc
100026d3  e8cd2e0000           CALL 0x100055a5
100026d8  8bf8                 MOV EDI,EAX
100026da  85ff                 TEST EDI,EDI
100026dc  742c                 JZ 0x1000270a
100026de  56                   PUSH ESI
100026df  897704               MOV dword ptr [EDI + 0x4],ESI
100026e2  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
100026e9  8b06                 MOV EAX,dword ptr [ESI]
100026eb  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100026ee  ffd3                 CALL EBX
100026f0  56                   PUSH ESI
100026f1  ffd3                 CALL EBX
100026f3  ff05d8f70010         INC dword ptr [0x1000f7d8]
100026f9  85ff                 TEST EDI,EDI
100026fb  740d                 JZ 0x1000270a
100026fd  8d45fc               LEA EAX,[EBP + -0x4]
10002700  8bcf                 MOV ECX,EDI
10002702  50                   PUSH EAX
10002703  e830000000           CALL 0x10002738
10002708  eb02                 JMP 0x1000270c
1000270a  33c0                 XOR EAX,EAX
1000270c  85c0                 TEST EAX,EAX
1000270e  7410                 JZ 0x10002720
10002710  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10002714  7411                 JZ 0x10002727
10002716  50                   PUSH EAX
10002717  8b18                 MOV EBX,dword ptr [EAX]
10002719  ff5308               CALL dword ptr [EBX + 0x8]
1000271c  33c0                 XOR EAX,EAX
1000271e  eb07                 JMP 0x10002727
10002720  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10002727  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
1000272a  5f                   POP EDI
1000272b  5e                   POP ESI
1000272c  5b                   POP EBX
1000272d  8901                 MOV dword ptr [ECX],EAX
1000272f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002732  8be5                 MOV ESP,EBP
10002734  5d                   POP EBP
10002735  c20800               RET 0x8

; ==== FUNCTION FUN_10002738 entry=10002738 sig=undefined4 * __thiscall FUN_10002738(void * this, undefined4 * param_1)
10002738  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000273c  c70170d10010         MOV dword ptr [ECX],0x1000d170
10002742  c70000000000         MOV dword ptr [EAX],0x0
10002748  8bc1                 MOV EAX,ECX
1000274a  c20400               RET 0x4

; ==== FUNCTION FUN_1000274d entry=1000274d sig=undefined __fastcall FUN_1000274d(undefined4 * param_1)
1000274d  c70170d10010         MOV dword ptr [ECX],0x1000d170
10002753  c3                   RET

; ==== FUNCTION FUN_10002754 entry=10002754 sig=undefined4 __stdcall FUN_10002754(int param_1, int * param_2)
10002754  6858d60010           PUSH 0x1000d658
10002759  ff74240c             PUSH dword ptr [ESP + 0xc]
1000275d  e8132e0000           CALL 0x10005575
10002762  85c0                 TEST EAX,EAX
10002764  7413                 JZ 0x10002779
10002766  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000276a  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000276d  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10002770  50                   PUSH EAX
10002771  8b00                 MOV EAX,dword ptr [EAX]
10002773  ff90c4000000         CALL dword ptr [EAX + 0xc4]
10002779  33c0                 XOR EAX,EAX
1000277b  c21000               RET 0x10

; ==== FUNCTION FUN_1000277e entry=1000277e sig=undefined __stdcall FUN_1000277e(int param_1)
1000277e  53                   PUSH EBX
1000277f  56                   PUSH ESI
10002780  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002784  57                   PUSH EDI
10002785  33db                 XOR EBX,EBX
10002787  8dbe70130000         LEA EDI,[ESI + 0x1370]
1000278d  8b07                 MOV EAX,dword ptr [EDI]
1000278f  85c0                 TEST EAX,EAX
10002791  740d                 JZ 0x100027a0
10002793  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
10002796  53                   PUSH EBX
10002797  50                   PUSH EAX
10002798  51                   PUSH ECX
10002799  8b01                 MOV EAX,dword ptr [ECX]
1000279b  ff5020               CALL dword ptr [EAX + 0x20]
1000279e  891f                 MOV dword ptr [EDI],EBX
100027a0  33ff                 XOR EDI,EDI
100027a2  6800010000           PUSH 0x100
100027a7  57                   PUSH EDI
100027a8  8d862c120000         LEA EAX,[ESI + 0x122c]
100027ae  50                   PUSH EAX
100027af  8d9e54130000         LEA EBX,[ESI + 0x1354]
100027b5  89bec0100000         MOV dword ptr [ESI + 0x10c0],EDI
100027bb  89bec4100000         MOV dword ptr [ESI + 0x10c4],EDI
100027c1  e86a330000           CALL 0x10005b30
100027c6  83c40c               ADD ESP,0xc
100027c9  8b03                 MOV EAX,dword ptr [EBX]
100027cb  85c0                 TEST EAX,EAX
100027cd  7410                 JZ 0x100027df
100027cf  50                   PUSH EAX
100027d0  8b00                 MOV EAX,dword ptr [EAX]
100027d2  ff5010               CALL dword ptr [EAX + 0x10]
100027d5  8b03                 MOV EAX,dword ptr [EBX]
100027d7  50                   PUSH EAX
100027d8  8b00                 MOV EAX,dword ptr [EAX]
100027da  ff5008               CALL dword ptr [EAX + 0x8]
100027dd  893b                 MOV dword ptr [EBX],EDI
100027df  8dbeb4100000         LEA EDI,[ESI + 0x10b4]
100027e5  33db                 XOR EBX,EBX
100027e7  8b07                 MOV EAX,dword ptr [EDI]
100027e9  85c0                 TEST EAX,EAX
100027eb  7410                 JZ 0x100027fd
100027ed  50                   PUSH EAX
100027ee  8b00                 MOV EAX,dword ptr [EAX]
100027f0  ff5010               CALL dword ptr [EAX + 0x10]
100027f3  8b07                 MOV EAX,dword ptr [EDI]
100027f5  50                   PUSH EAX
100027f6  8b00                 MOV EAX,dword ptr [EAX]
100027f8  ff5008               CALL dword ptr [EAX + 0x8]
100027fb  891f                 MOV dword ptr [EDI],EBX
100027fd  8dbe58130000         LEA EDI,[ESI + 0x1358]
10002803  833f00               CMP dword ptr [EDI],0x0
10002806  7509                 JNZ 0x10002811
10002808  83be5c13000000       CMP dword ptr [ESI + 0x135c],0x0
1000280f  7417                 JZ 0x10002828
10002811  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002814  57                   PUSH EDI
10002815  50                   PUSH EAX
10002816  8b18                 MOV EBX,dword ptr [EAX]
10002818  ff5330               CALL dword ptr [EBX + 0x30]
1000281b  6a08                 PUSH 0x8
1000281d  6a00                 PUSH 0x0
1000281f  57                   PUSH EDI
10002820  e80b330000           CALL 0x10005b30
10002825  83c40c               ADD ESP,0xc
10002828  8dbe60130000         LEA EDI,[ESI + 0x1360]
1000282e  833f00               CMP dword ptr [EDI],0x0
10002831  7509                 JNZ 0x1000283c
10002833  83be6413000000       CMP dword ptr [ESI + 0x1364],0x0
1000283a  7417                 JZ 0x10002853
1000283c  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000283f  57                   PUSH EDI
10002840  50                   PUSH EAX
10002841  8b18                 MOV EBX,dword ptr [EAX]
10002843  ff5330               CALL dword ptr [EBX + 0x30]
10002846  6a08                 PUSH 0x8
10002848  6a00                 PUSH 0x0
1000284a  57                   PUSH EDI
1000284b  e8e0320000           CALL 0x10005b30
10002850  83c40c               ADD ESP,0xc
10002853  33db                 XOR EBX,EBX
10002855  8dbeb8100000         LEA EDI,[ESI + 0x10b8]
1000285b  899e68130000         MOV dword ptr [ESI + 0x1368],EBX
10002861  8b07                 MOV EAX,dword ptr [EDI]
10002863  85c0                 TEST EAX,EAX
10002865  7408                 JZ 0x1000286f
10002867  50                   PUSH EAX
10002868  8b00                 MOV EAX,dword ptr [EAX]
1000286a  ff5008               CALL dword ptr [EAX + 0x8]
1000286d  891f                 MOV dword ptr [EDI],EBX
1000286f  66c786bc1000000000   MOV word ptr [ESI + 0x10bc],0x0
10002878  5f                   POP EDI
10002879  5e                   POP ESI
1000287a  5b                   POP EBX
1000287b  c20400               RET 0x4

; ==== FUNCTION FUN_1000287e entry=1000287e sig=undefined4 __stdcall FUN_1000287e(int * param_1, undefined4 param_2)
1000287e  55                   PUSH EBP
1000287f  8bec                 MOV EBP,ESP
10002881  83ec08               SUB ESP,0x8
10002884  53                   PUSH EBX
10002885  56                   PUSH ESI
10002886  57                   PUSH EDI
10002887  33f6                 XOR ESI,ESI
10002889  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000288c  8d45f8               LEA EAX,[EBP + -0x8]
1000288f  50                   PUSH EAX
10002890  8975fc               MOV dword ptr [EBP + -0x4],ESI
10002893  8d5f0c               LEA EBX,[EDI + 0xc]
10002896  ff750c               PUSH dword ptr [EBP + 0xc]
10002899  8b0b                 MOV ECX,dword ptr [EBX]
1000289b  51                   PUSH ECX
1000289c  8b01                 MOV EAX,dword ptr [ECX]
1000289e  ff5028               CALL dword ptr [EAX + 0x28]
100028a1  837df803             CMP dword ptr [EBP + -0x8],0x3
100028a5  7411                 JZ 0x100028b8
100028a7  bedc070480           MOV ESI,0x800407dc
100028ac  8b07                 MOV EAX,dword ptr [EDI]
100028ae  56                   PUSH ESI
100028af  57                   PUSH EDI
100028b0  ff9098000000         CALL dword ptr [EAX + 0x98]
100028b6  eb31                 JMP 0x100028e9
100028b8  8b0b                 MOV ECX,dword ptr [EBX]
100028ba  8d45fc               LEA EAX,[EBP + -0x4]
100028bd  50                   PUSH EAX
100028be  8b01                 MOV EAX,dword ptr [ECX]
100028c0  ff750c               PUSH dword ptr [EBP + 0xc]
100028c3  51                   PUSH ECX
100028c4  ff5040               CALL dword ptr [EAX + 0x40]
100028c7  8b13                 MOV EDX,dword ptr [EBX]
100028c9  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100028cc  41                   INC ECX
100028cd  b800100000           MOV EAX,0x1000
100028d2  3bc8                 CMP ECX,EAX
100028d4  7c02                 JL 0x100028d8
100028d6  8bc8                 MOV ECX,EAX
100028d8  51                   PUSH ECX
100028d9  81c7ac000000         ADD EDI,0xac
100028df  57                   PUSH EDI
100028e0  8b1a                 MOV EBX,dword ptr [EDX]
100028e2  ff750c               PUSH dword ptr [EBP + 0xc]
100028e5  52                   PUSH EDX
100028e6  ff5344               CALL dword ptr [EBX + 0x44]
100028e9  8bc6                 MOV EAX,ESI
100028eb  5f                   POP EDI
100028ec  5e                   POP ESI
100028ed  5b                   POP EBX
100028ee  8be5                 MOV ESP,EBP
100028f0  5d                   POP EBP
100028f1  c20800               RET 0x8

; ==== FUNCTION FUN_100028f4 entry=100028f4 sig=int __stdcall FUN_100028f4(int * param_1, undefined4 param_2)
100028f4  56                   PUSH ESI
100028f5  57                   PUSH EDI
100028f6  33f6                 XOR ESI,ESI
100028f8  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
100028fc  ff742410             PUSH dword ptr [ESP + 0x10]
10002900  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
10002903  8d97ac000000         LEA EDX,[EDI + 0xac]
10002909  8b01                 MOV EAX,dword ptr [ECX]
1000290b  52                   PUSH EDX
1000290c  51                   PUSH ECX
1000290d  ff5064               CALL dword ptr [EAX + 0x64]
10002910  85c0                 TEST EAX,EAX
10002912  740c                 JZ 0x10002920
10002914  8bf0                 MOV ESI,EAX
10002916  50                   PUSH EAX
10002917  57                   PUSH EDI
10002918  8b07                 MOV EAX,dword ptr [EDI]
1000291a  ff9098000000         CALL dword ptr [EAX + 0x98]
10002920  8bc6                 MOV EAX,ESI
10002922  5f                   POP EDI
10002923  5e                   POP ESI
10002924  c20800               RET 0x8

; ==== FUNCTION FUN_10002927 entry=10002927 sig=int __stdcall FUN_10002927(int * param_1, undefined4 param_2)
10002927  55                   PUSH EBP
10002928  8bec                 MOV EBP,ESP
1000292a  81ece8030000         SUB ESP,0x3e8
10002930  c68518fcffff00       MOV byte ptr [EBP + 0xfffffc18],0x0
10002937  56                   PUSH ESI
10002938  8d9518fcffff         LEA EDX,[EBP + 0xfffffc18]
1000293e  57                   PUSH EDI
1000293f  33f6                 XOR ESI,ESI
10002941  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10002944  ff750c               PUSH dword ptr [EBP + 0xc]
10002947  52                   PUSH EDX
10002948  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
1000294b  51                   PUSH ECX
1000294c  8b01                 MOV EAX,dword ptr [ECX]
1000294e  ff5064               CALL dword ptr [EAX + 0x64]
10002951  85c0                 TEST EAX,EAX
10002953  740c                 JZ 0x10002961
10002955  8bf0                 MOV ESI,EAX
10002957  50                   PUSH EAX
10002958  57                   PUSH EDI
10002959  8b07                 MOV EAX,dword ptr [EDI]
1000295b  ff9098000000         CALL dword ptr [EAX + 0x98]
10002961  8bc6                 MOV EAX,ESI
10002963  5f                   POP EDI
10002964  5e                   POP ESI
10002965  8be5                 MOV ESP,EBP
10002967  5d                   POP EBP
10002968  c20800               RET 0x8

; ==== FUNCTION FUN_1000296b entry=1000296b sig=int __stdcall FUN_1000296b(int * param_1, undefined4 * param_2, undefined4 * param_3)
1000296b  55                   PUSH EBP
1000296c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002970  8bec                 MOV EBP,ESP
10002972  53                   PUSH EBX
10002973  56                   PUSH ESI
10002974  57                   PUSH EDI
10002975  33f6                 XOR ESI,ESI
10002977  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
1000297a  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000297d  8930                 MOV dword ptr [EAX],ESI
1000297f  8933                 MOV dword ptr [EBX],ESI
10002981  8b87a8000000         MOV EAX,dword ptr [EDI + 0xa8]
10002987  83f803               CMP EAX,0x3
1000298a  7c49                 JL 0x100029d5
1000298c  83f804               CMP EAX,0x4
1000298f  7e07                 JLE 0x10002998
10002991  83f805               CMP EAX,0x5
10002994  7439                 JZ 0x100029cf
10002996  eb3d                 JMP 0x100029d5
10002998  ffb770130000         PUSH dword ptr [EDI + 0x1370]
1000299e  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
100029a1  50                   PUSH EAX
100029a2  8b00                 MOV EAX,dword ptr [EAX]
100029a4  ff5010               CALL dword ptr [EAX + 0x10]
100029a7  85c0                 TEST EAX,EAX
100029a9  7524                 JNZ 0x100029cf
100029ab  ff750c               PUSH dword ptr [EBP + 0xc]
100029ae  ffb770130000         PUSH dword ptr [EDI + 0x1370]
100029b4  8b4f1c               MOV ECX,dword ptr [EDI + 0x1c]
100029b7  51                   PUSH ECX
100029b8  8b01                 MOV EAX,dword ptr [ECX]
100029ba  ff5028               CALL dword ptr [EAX + 0x28]
100029bd  85c0                 TEST EAX,EAX
100029bf  7414                 JZ 0x100029d5
100029c1  8bf0                 MOV ESI,EAX
100029c3  50                   PUSH EAX
100029c4  57                   PUSH EDI
100029c5  8b1f                 MOV EBX,dword ptr [EDI]
100029c7  ff9398000000         CALL dword ptr [EBX + 0x98]
100029cd  eb06                 JMP 0x100029d5
100029cf  c70301000000         MOV dword ptr [EBX],0x1
100029d5  8bc6                 MOV EAX,ESI
100029d7  5f                   POP EDI
100029d8  5e                   POP ESI
100029d9  5b                   POP EBX
100029da  5d                   POP EBP
100029db  c20c00               RET 0xc

; ==== FUNCTION FUN_100029de entry=100029de sig=int __stdcall FUN_100029de(int * param_1, double * param_2)
100029de  55                   PUSH EBP
100029df  8bec                 MOV EBP,ESP
100029e1  83ec0c               SUB ESP,0xc
100029e4  53                   PUSH EBX
100029e5  56                   PUSH ESI
100029e6  57                   PUSH EDI
100029e7  8b750c               MOV ESI,dword ptr [EBP + 0xc]
100029ea  33ff                 XOR EDI,EDI
100029ec  3bf7                 CMP ESI,EDI
100029ee  746a                 JZ 0x10002a5a
100029f0  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100029f3  8d45fc               LEA EAX,[EBP + -0x4]
100029f6  50                   PUSH EAX
100029f7  8d4df8               LEA ECX,[EBP + -0x8]
100029fa  51                   PUSH ECX
100029fb  8b03                 MOV EAX,dword ptr [EBX]
100029fd  53                   PUSH EBX
100029fe  ff9000010000         CALL dword ptr [EAX + 0x100]
10002a04  85c0                 TEST EAX,EAX
10002a06  740e                 JZ 0x10002a16
10002a08  8bf8                 MOV EDI,EAX
10002a0a  50                   PUSH EAX
10002a0b  53                   PUSH EBX
10002a0c  8b33                 MOV ESI,dword ptr [EBX]
10002a0e  ff9698000000         CALL dword ptr [ESI + 0x98]
10002a14  eb44                 JMP 0x10002a5a
10002a16  33c0                 XOR EAX,EAX
10002a18  3945fc               CMP dword ptr [EBP + -0x4],EAX
10002a1b  740b                 JZ 0x10002a28
10002a1d  8906                 MOV dword ptr [ESI],EAX
10002a1f  c7460400005940       MOV dword ptr [ESI + 0x4],0x40590000
10002a26  eb32                 JMP 0x10002a5a
10002a28  33c9                 XOR ECX,ECX
10002a2a  394df8               CMP dword ptr [EBP + -0x8],ECX
10002a2d  7424                 JZ 0x10002a53
10002a2f  db83f0100000         FILD dword ptr [EBX + 0x10f0]
10002a35  dab3f4100000         FIDIV dword ptr [EBX + 0x10f4]
10002a3b  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
10002a3e  895df4               MOV dword ptr [EBP + -0xc],EBX
10002a41  894df8               MOV dword ptr [EBP + -0x8],ECX
10002a44  df6df4               FILD qword ptr [EBP + -0xc]
10002a47  def1                 FDIVRP
10002a49  dc0d88d10010         FMUL double ptr [0x1000d188]
10002a4f  dd1e                 FSTP double ptr [ESI]
10002a51  eb07                 JMP 0x10002a5a
10002a53  33c0                 XOR EAX,EAX
10002a55  8906                 MOV dword ptr [ESI],EAX
10002a57  894604               MOV dword ptr [ESI + 0x4],EAX
10002a5a  8bc7                 MOV EAX,EDI
10002a5c  5f                   POP EDI
10002a5d  5e                   POP ESI
10002a5e  5b                   POP EBX
10002a5f  8be5                 MOV ESP,EBP
10002a61  5d                   POP EBP
10002a62  c20800               RET 0x8

; ==== FUNCTION FUN_10002a65 entry=10002a65 sig=int __stdcall FUN_10002a65(int * param_1, double * param_2)
10002a65  55                   PUSH EBP
10002a66  8bec                 MOV EBP,ESP
10002a68  83ec10               SUB ESP,0x10
10002a6b  53                   PUSH EBX
10002a6c  56                   PUSH ESI
10002a6d  57                   PUSH EDI
10002a6e  33f6                 XOR ESI,ESI
10002a70  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10002a73  3bfe                 CMP EDI,ESI
10002a75  0f84c6000000         JZ 0x10002b41
10002a7b  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002a7e  8937                 MOV dword ptr [EDI],ESI
10002a80  897704               MOV dword ptr [EDI + 0x4],ESI
10002a83  8b83a8000000         MOV EAX,dword ptr [EBX + 0xa8]
10002a89  83f801               CMP EAX,0x1
10002a8c  0f8caf000000         JL 0x10002b41
10002a92  83f805               CMP EAX,0x5
10002a95  7e12                 JLE 0x10002aa9
10002a97  83f80b               CMP EAX,0xb
10002a9a  0f8ca1000000         JL 0x10002b41
10002aa0  83f80c               CMP EAX,0xc
10002aa3  0f8f98000000         JG 0x10002b41
10002aa9  8b83b4100000         MOV EAX,dword ptr [EBX + 0x10b4]
10002aaf  8d4df4               LEA ECX,[EBP + -0xc]
10002ab2  51                   PUSH ECX
10002ab3  50                   PUSH EAX
10002ab4  8b00                 MOV EAX,dword ptr [EAX]
10002ab6  ff503c               CALL dword ptr [EAX + 0x3c]
10002ab9  85c0                 TEST EAX,EAX
10002abb  740e                 JZ 0x10002acb
10002abd  8bf0                 MOV ESI,EAX
10002abf  50                   PUSH EAX
10002ac0  53                   PUSH EBX
10002ac1  8b3b                 MOV EDI,dword ptr [EBX]
10002ac3  ff9798000000         CALL dword ptr [EDI + 0x98]
10002ac9  eb76                 JMP 0x10002b41
10002acb  8b83b4100000         MOV EAX,dword ptr [EBX + 0x10b4]
10002ad1  8d4dfc               LEA ECX,[EBP + -0x4]
10002ad4  51                   PUSH ECX
10002ad5  50                   PUSH EAX
10002ad6  8b00                 MOV EAX,dword ptr [EAX]
10002ad8  ff5028               CALL dword ptr [EAX + 0x28]
10002adb  85c0                 TEST EAX,EAX
10002add  7431                 JZ 0x10002b10
10002adf  db83f0100000         FILD dword ptr [EBX + 0x10f0]
10002ae5  8b83c4100000         MOV EAX,dword ptr [EBX + 0x10c4]
10002aeb  99                   CDQ
10002aec  dab3f4100000         FIDIV dword ptr [EBX + 0x10f4]
10002af2  83e207               AND EDX,0x7
10002af5  03c2                 ADD EAX,EDX
10002af7  c1f803               SAR EAX,0x3
10002afa  8945fc               MOV dword ptr [EBP + -0x4],EAX
10002afd  da4dfc               FIMUL dword ptr [EBP + -0x4]
10002b00  e8e3310000           CALL 0x10005ce8
10002b05  8b8b4c130000         MOV ECX,dword ptr [EBX + 0x134c]
10002b0b  03c8                 ADD ECX,EAX
10002b0d  894dfc               MOV dword ptr [EBP + -0x4],ECX
10002b10  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10002b14  7507                 JNZ 0x10002b1d
10002b16  c745fcffc99a3b       MOV dword ptr [EBP + -0x4],0x3b9ac9ff
10002b1d  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10002b20  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002b23  8945f0               MOV dword ptr [EBP + -0x10],EAX
10002b26  894df8               MOV dword ptr [EBP + -0x8],ECX
10002b29  33c0                 XOR EAX,EAX
10002b2b  8945f4               MOV dword ptr [EBP + -0xc],EAX
10002b2e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10002b31  df6df0               FILD qword ptr [EBP + -0x10]
10002b34  df6df8               FILD qword ptr [EBP + -0x8]
10002b37  def9                 FDIVP
10002b39  dc0d80d10010         FMUL double ptr [0x1000d180]
10002b3f  dd1f                 FSTP double ptr [EDI]
10002b41  8bc6                 MOV EAX,ESI
10002b43  5f                   POP EDI
10002b44  5e                   POP ESI
10002b45  5b                   POP EBX
10002b46  8be5                 MOV ESP,EBP
10002b48  5d                   POP EBP
10002b49  c20800               RET 0x8

; ==== FUNCTION FUN_10002b4c entry=10002b4c sig=int __stdcall FUN_10002b4c(int param_1)
10002b4c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002b50  8b80a8000000         MOV EAX,dword ptr [EAX + 0xa8]
10002b56  83f801               CMP EAX,0x1
10002b59  7c0f                 JL 0x10002b6a
10002b5b  83f805               CMP EAX,0x5
10002b5e  7e0e                 JLE 0x10002b6e
10002b60  83f80b               CMP EAX,0xb
10002b63  7c05                 JL 0x10002b6a
10002b65  83f80c               CMP EAX,0xc
10002b68  7e04                 JLE 0x10002b6e
10002b6a  32c0                 XOR AL,AL
10002b6c  eb02                 JMP 0x10002b70
10002b6e  b001                 MOV AL,0x1
10002b70  c20400               RET 0x4

; ==== FUNCTION FUN_10002b73 entry=10002b73 sig=int __stdcall FUN_10002b73(int * param_1)
10002b73  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002b77  8b81a8000000         MOV EAX,dword ptr [ECX + 0xa8]
10002b7d  85c0                 TEST EAX,EAX
10002b7f  7c14                 JL 0x10002b95
10002b81  83f805               CMP EAX,0x5
10002b84  7e29                 JLE 0x10002baf
10002b86  83f809               CMP EAX,0x9
10002b89  7424                 JZ 0x10002baf
10002b8b  83f80a               CMP EAX,0xa
10002b8e  7c05                 JL 0x10002b95
10002b90  83f80c               CMP EAX,0xc
10002b93  7e15                 JLE 0x10002baa
10002b95  6814000480           PUSH 0x80040014
10002b9a  8b01                 MOV EAX,dword ptr [ECX]
10002b9c  51                   PUSH ECX
10002b9d  ff9098000000         CALL dword ptr [EAX + 0x98]
10002ba3  b809000000           MOV EAX,0x9
10002ba8  eb05                 JMP 0x10002baf
10002baa  b801000000           MOV EAX,0x1
10002baf  c20400               RET 0x4

; ==== FUNCTION FUN_10002bb2 entry=10002bb2 sig=undefined4 __stdcall FUN_10002bb2(int * param_1, double * param_2)
10002bb2  55                   PUSH EBP
10002bb3  8bec                 MOV EBP,ESP
10002bb5  83ec04               SUB ESP,0x4
10002bb8  56                   PUSH ESI
10002bb9  57                   PUSH EDI
10002bba  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10002bbd  85f6                 TEST ESI,ESI
10002bbf  7427                 JZ 0x10002be8
10002bc1  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10002bc4  57                   PUSH EDI
10002bc5  8b07                 MOV EAX,dword ptr [EDI]
10002bc7  ff90fc000000         CALL dword ptr [EAX + 0xfc]
10002bcd  84c0                 TEST AL,AL
10002bcf  7410                 JZ 0x10002be1
10002bd1  db87f0100000         FILD dword ptr [EDI + 0x10f0]
10002bd7  dab7f4100000         FIDIV dword ptr [EDI + 0x10f4]
10002bdd  dd1e                 FSTP double ptr [ESI]
10002bdf  eb07                 JMP 0x10002be8
10002be1  33c0                 XOR EAX,EAX
10002be3  8906                 MOV dword ptr [ESI],EAX
10002be5  894604               MOV dword ptr [ESI + 0x4],EAX
10002be8  33c0                 XOR EAX,EAX
10002bea  5f                   POP EDI
10002beb  5e                   POP ESI
10002bec  8be5                 MOV ESP,EBP
10002bee  5d                   POP EBP
10002bef  c20800               RET 0x8

; ==== FUNCTION FUN_10002bf2 entry=10002bf2 sig=undefined4 __stdcall FUN_10002bf2(int param_1, undefined4 * param_2)
10002bf2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002bf6  85c9                 TEST ECX,ECX
10002bf8  740c                 JZ 0x10002c06
10002bfa  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002bfe  8b90a4000000         MOV EDX,dword ptr [EAX + 0xa4]
10002c04  8911                 MOV dword ptr [ECX],EDX
10002c06  33c0                 XOR EAX,EAX
10002c08  c20800               RET 0x8

; ==== FUNCTION FUN_10002c0b entry=10002c0b sig=int __stdcall FUN_10002c0b(int param_1)
10002c0b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002c0f  83b9a800000009       CMP dword ptr [ECX + 0xa8],0x9
10002c16  7528                 JNZ 0x10002c40
10002c18  b860f20010           MOV EAX,0x1000f260
10002c1d  8138e7030000         CMP dword ptr [EAX],0x3e7
10002c23  7410                 JZ 0x10002c35
10002c25  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002c28  39916c130000         CMP dword ptr [ECX + 0x136c],EDX
10002c2e  740c                 JZ 0x10002c3c
10002c30  83c00c               ADD EAX,0xc
10002c33  ebe8                 JMP 0x10002c1d
10002c35  b863000000           MOV EAX,0x63
10002c3a  eb06                 JMP 0x10002c42
10002c3c  8b00                 MOV EAX,dword ptr [EAX]
10002c3e  eb02                 JMP 0x10002c42
10002c40  33c0                 XOR EAX,EAX
10002c42  c20400               RET 0x4

; ==== FUNCTION FUN_10002c45 entry=10002c45 sig=undefined __stdcall FUN_10002c45(int param_1, undefined4 param_2)
10002c45  55                   PUSH EBP
10002c46  8bec                 MOV EBP,ESP
10002c48  81ec00020000         SUB ESP,0x200
10002c4e  56                   PUSH ESI
10002c4f  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10002c52  83bea800000009       CMP dword ptr [ESI + 0xa8],0x9
10002c59  0f858a000000         JNZ 0x10002ce9
10002c5f  b960f20010           MOV ECX,0x1000f260
10002c64  8139e7030000         CMP dword ptr [ECX],0x3e7
10002c6a  7410                 JZ 0x10002c7c
10002c6c  8b866c130000         MOV EAX,dword ptr [ESI + 0x136c]
10002c72  394104               CMP dword ptr [ECX + 0x4],EAX
10002c75  743b                 JZ 0x10002cb2
10002c77  83c10c               ADD ECX,0xc
10002c7a  ebe8                 JMP 0x10002c64
10002c7c  8d8d00feffff         LEA ECX,[EBP + 0xfffffe00]
10002c82  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002c85  ffb66c130000         PUSH dword ptr [ESI + 0x136c]
10002c8b  68ff000000           PUSH 0xff
10002c90  51                   PUSH ECX
10002c91  6a07                 PUSH 0x7
10002c93  ff7208               PUSH dword ptr [EDX + 0x8]
10002c96  e879280000           CALL 0x10005514
10002c9b  50                   PUSH EAX
10002c9c  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
10002ca2  6828f70010           PUSH 0x1000f728
10002ca7  51                   PUSH ECX
10002ca8  e8932d0000           CALL 0x10005a40
10002cad  83c410               ADD ESP,0x10
10002cb0  eb60                 JMP 0x10002d12
10002cb2  8d9500feffff         LEA EDX,[EBP + 0xfffffe00]
10002cb8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002cbb  ffb66c130000         PUSH dword ptr [ESI + 0x136c]
10002cc1  68ff000000           PUSH 0xff
10002cc6  52                   PUSH EDX
10002cc7  ff7108               PUSH dword ptr [ECX + 0x8]
10002cca  ff7008               PUSH dword ptr [EAX + 0x8]
10002ccd  e842280000           CALL 0x10005514
10002cd2  50                   PUSH EAX
10002cd3  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
10002cd9  6828f70010           PUSH 0x1000f728
10002cde  51                   PUSH ECX
10002cdf  e85c2d0000           CALL 0x10005a40
10002ce4  83c410               ADD ESP,0x10
10002ce7  eb29                 JMP 0x10002d12
10002ce9  68ff000000           PUSH 0xff
10002cee  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
10002cf4  50                   PUSH EAX
10002cf5  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002cf8  6a06                 PUSH 0x6
10002cfa  ff7108               PUSH dword ptr [ECX + 0x8]
10002cfd  e812280000           CALL 0x10005514
10002d02  50                   PUSH EAX
10002d03  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
10002d09  51                   PUSH ECX
10002d0a  e8812e0000           CALL 0x10005b90
10002d0f  83c408               ADD ESP,0x8
10002d12  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10002d15  8d9500ffffff         LEA EDX,[EBP + 0xffffff00]
10002d1b  ff750c               PUSH dword ptr [EBP + 0xc]
10002d1e  52                   PUSH EDX
10002d1f  51                   PUSH ECX
10002d20  8b01                 MOV EAX,dword ptr [ECX]
10002d22  ff5064               CALL dword ptr [EAX + 0x64]
10002d25  5e                   POP ESI
10002d26  8be5                 MOV ESP,EBP
10002d28  5d                   POP EBP
10002d29  c20800               RET 0x8

; ==== FUNCTION FUN_10002d2c entry=10002d2c sig=int __stdcall FUN_10002d2c(int param_1, undefined4 param_2)
10002d2c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10002d30  56                   PUSH ESI
10002d31  33f6                 XOR ESI,ESI
10002d33  8b82a8000000         MOV EAX,dword ptr [EDX + 0xa8]
10002d39  83f803               CMP EAX,0x3
10002d3c  7c1e                 JL 0x10002d5c
10002d3e  83f804               CMP EAX,0x4
10002d41  7f19                 JG 0x10002d5c
10002d43  ff74240c             PUSH dword ptr [ESP + 0xc]
10002d47  ffb270130000         PUSH dword ptr [EDX + 0x1370]
10002d4d  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
10002d50  51                   PUSH ECX
10002d51  8b01                 MOV EAX,dword ptr [ECX]
10002d53  ff5024               CALL dword ptr [EAX + 0x24]
10002d56  85c0                 TEST EAX,EAX
10002d58  7402                 JZ 0x10002d5c
10002d5a  8bf0                 MOV ESI,EAX
10002d5c  8bc6                 MOV EAX,ESI
10002d5e  5e                   POP ESI
10002d5f  c20800               RET 0x8

; ==== FUNCTION FUN_10002d62 entry=10002d62 sig=int __stdcall FUN_10002d62(int * param_1)
10002d62  56                   PUSH ESI
10002d63  57                   PUSH EDI
10002d64  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002d68  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
10002d6e  85c0                 TEST EAX,EAX
10002d70  7433                 JZ 0x10002da5
10002d72  83f801               CMP EAX,0x1
10002d75  7c19                 JL 0x10002d90
10002d77  83f804               CMP EAX,0x4
10002d7a  7e43                 JLE 0x10002dbf
10002d7c  83f805               CMP EAX,0x5
10002d7f  7416                 JZ 0x10002d97
10002d81  83f809               CMP EAX,0x9
10002d84  7411                 JZ 0x10002d97
10002d86  83f80a               CMP EAX,0xa
10002d89  7c05                 JL 0x10002d90
10002d8b  83f80c               CMP EAX,0xc
10002d8e  7e2f                 JLE 0x10002dbf
10002d90  bf14000480           MOV EDI,0x80040014
10002d95  eb1a                 JMP 0x10002db1
10002d97  56                   PUSH ESI
10002d98  8b06                 MOV EAX,dword ptr [ESI]
10002d9a  ff5074               CALL dword ptr [EAX + 0x74]
10002d9d  85c0                 TEST EAX,EAX
10002d9f  7404                 JZ 0x10002da5
10002da1  8bf8                 MOV EDI,EAX
10002da3  eb0c                 JMP 0x10002db1
10002da5  56                   PUSH ESI
10002da6  8b06                 MOV EAX,dword ptr [ESI]
10002da8  ff5078               CALL dword ptr [EAX + 0x78]
10002dab  8bf8                 MOV EDI,EAX
10002dad  85ff                 TEST EDI,EDI
10002daf  740e                 JZ 0x10002dbf
10002db1  57                   PUSH EDI
10002db2  8b06                 MOV EAX,dword ptr [ESI]
10002db4  56                   PUSH ESI
10002db5  ff9098000000         CALL dword ptr [EAX + 0x98]
10002dbb  8bc7                 MOV EAX,EDI
10002dbd  eb02                 JMP 0x10002dc1
10002dbf  33c0                 XOR EAX,EAX
10002dc1  5f                   POP EDI
10002dc2  5e                   POP ESI
10002dc3  c20400               RET 0x4

; ==== FUNCTION FUN_10002dc6 entry=10002dc6 sig=int __stdcall FUN_10002dc6(int * param_1, undefined2 * param_2)
10002dc6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002dca  56                   PUSH ESI
10002dcb  57                   PUSH EDI
10002dcc  33ff                 XOR EDI,EDI
10002dce  3bc7                 CMP EAX,EDI
10002dd0  7410                 JZ 0x10002de2
10002dd2  668b00               MOV AX,word ptr [EAX]
10002dd5  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002dd9  668986bc100000       MOV word ptr [ESI + 0x10bc],AX
10002de0  eb04                 JMP 0x10002de6
10002de2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002de6  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
10002dec  83f80c               CMP EAX,0xc
10002def  7707                 JA 0x10002df8
switchD_10002df1::switchD:
10002df1  ff2485492e0010       JMP dword ptr [EAX*0x4 + 0x10002e49]
switchD_10002df1::caseD_6:
10002df8  bf14000480           MOV EDI,0x80040014
10002dfd  eb2b                 JMP 0x10002e2a
switchD_10002df1::caseD_2:
10002dff  56                   PUSH ESI
10002e00  8b06                 MOV EAX,dword ptr [ESI]
10002e02  ff908c000000         CALL dword ptr [EAX + 0x8c]
10002e08  85c0                 TEST EAX,EAX
10002e0a  7428                 JZ 0x10002e34
10002e0c  8bf8                 MOV EDI,EAX
10002e0e  eb1a                 JMP 0x10002e2a
switchD_10002df1::caseD_5:
10002e10  56                   PUSH ESI
10002e11  8b06                 MOV EAX,dword ptr [ESI]
10002e13  ff5074               CALL dword ptr [EAX + 0x74]
10002e16  85c0                 TEST EAX,EAX
10002e18  7404                 JZ 0x10002e1e
10002e1a  8bf8                 MOV EDI,EAX
10002e1c  eb0c                 JMP 0x10002e2a
switchD_10002df1::caseD_0:
10002e1e  56                   PUSH ESI
10002e1f  8b06                 MOV EAX,dword ptr [ESI]
10002e21  ff5078               CALL dword ptr [EAX + 0x78]
10002e24  8bf8                 MOV EDI,EAX
10002e26  85ff                 TEST EDI,EDI
10002e28  740e                 JZ 0x10002e38
10002e2a  57                   PUSH EDI
10002e2b  8b06                 MOV EAX,dword ptr [ESI]
10002e2d  56                   PUSH ESI
10002e2e  ff9098000000         CALL dword ptr [EAX + 0x98]
10002e34  8bc7                 MOV EAX,EDI
10002e36  eb0c                 JMP 0x10002e44
switchD_10002df1::caseD_1:
10002e38  c7866813000001000000 MOV dword ptr [ESI + 0x1368],0x1
switchD_10002df1::caseD_3:
10002e42  33c0                 XOR EAX,EAX
10002e44  5f                   POP EDI
10002e45  5e                   POP ESI
10002e46  c20800               RET 0x8
switchD_10002df1::switchdataD_10002e49:
10002e49  addr 10002e1e
10002e4d  addr 10002e38
10002e51  addr 10002dff
10002e55  addr 10002e42
10002e59  addr 10002dff
10002e5d  addr 10002e10
10002e61  addr 10002df8
10002e65  addr 10002df8
10002e69  addr 10002df8
10002e6d  addr 10002e10
10002e71  addr 10002e38
10002e75  addr 10002e38
10002e79  addr 10002e38

; ==== FUNCTION FUN_10002e7d entry=10002e7d sig=int __stdcall FUN_10002e7d(int * param_1)
10002e7d  53                   PUSH EBX
10002e7e  56                   PUSH ESI
10002e7f  57                   PUSH EDI
10002e80  33db                 XOR EBX,EBX
10002e82  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002e86  83bfa800000003       CMP dword ptr [EDI + 0xa8],0x3
10002e8d  7517                 JNZ 0x10002ea6
10002e8f  8b37                 MOV ESI,dword ptr [EDI]
10002e91  57                   PUSH EDI
10002e92  ff9690000000         CALL dword ptr [ESI + 0x90]
10002e98  85c0                 TEST EAX,EAX
10002e9a  740a                 JZ 0x10002ea6
10002e9c  8bd8                 MOV EBX,EAX
10002e9e  50                   PUSH EAX
10002e9f  57                   PUSH EDI
10002ea0  ff9698000000         CALL dword ptr [ESI + 0x98]
10002ea6  8bc3                 MOV EAX,EBX
10002ea8  5f                   POP EDI
10002ea9  5e                   POP ESI
10002eaa  5b                   POP EBX
10002eab  c20400               RET 0x4

; ==== FUNCTION FUN_10002eae entry=10002eae sig=int __stdcall FUN_10002eae(int * param_1)
10002eae  53                   PUSH EBX
10002eaf  56                   PUSH ESI
10002eb0  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002eb4  57                   PUSH EDI
10002eb5  8b1e                 MOV EBX,dword ptr [ESI]
10002eb7  33ff                 XOR EDI,EDI
10002eb9  56                   PUSH ESI
10002eba  ff5374               CALL dword ptr [EBX + 0x74]
10002ebd  85c0                 TEST EAX,EAX
10002ebf  740a                 JZ 0x10002ecb
10002ec1  8bf8                 MOV EDI,EAX
10002ec3  50                   PUSH EAX
10002ec4  56                   PUSH ESI
10002ec5  ff9398000000         CALL dword ptr [EBX + 0x98]
10002ecb  8bc7                 MOV EAX,EDI
10002ecd  5f                   POP EDI
10002ece  5e                   POP ESI
10002ecf  5b                   POP EBX
10002ed0  c20400               RET 0x4

; ==== FUNCTION FUN_10002ed3 entry=10002ed3 sig=int __stdcall FUN_10002ed3(int * param_1)
10002ed3  53                   PUSH EBX
10002ed4  56                   PUSH ESI
10002ed5  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002ed9  57                   PUSH EDI
10002eda  33ff                 XOR EDI,EDI
10002edc  8b33                 MOV ESI,dword ptr [EBX]
10002ede  57                   PUSH EDI
10002edf  53                   PUSH EBX
10002ee0  ff96cc000000         CALL dword ptr [ESI + 0xcc]
10002ee6  eb21                 JMP 0x10002f09
10002ee8  8b83a8000000         MOV EAX,dword ptr [EBX + 0xa8]
10002eee  83f801               CMP EAX,0x1
10002ef1  7c24                 JL 0x10002f17
10002ef3  83f802               CMP EAX,0x2
10002ef6  7e0a                 JLE 0x10002f02
10002ef8  83f80a               CMP EAX,0xa
10002efb  7c1a                 JL 0x10002f17
10002efd  83f80c               CMP EAX,0xc
10002f00  7f15                 JG 0x10002f17
10002f02  53                   PUSH EBX
10002f03  ff96c4000000         CALL dword ptr [ESI + 0xc4]
10002f09  85c0                 TEST EAX,EAX
10002f0b  74db                 JZ 0x10002ee8
10002f0d  50                   PUSH EAX
10002f0e  8bf8                 MOV EDI,EAX
10002f10  53                   PUSH EBX
10002f11  ff9698000000         CALL dword ptr [ESI + 0x98]
10002f17  8bc7                 MOV EAX,EDI
10002f19  5f                   POP EDI
10002f1a  5e                   POP ESI
10002f1b  5b                   POP EBX
10002f1c  c20400               RET 0x4

; ==== FUNCTION FUN_10002f1f entry=10002f1f sig=int __stdcall FUN_10002f1f(int * param_1)
10002f1f  53                   PUSH EBX
10002f20  56                   PUSH ESI
10002f21  57                   PUSH EDI
10002f22  33db                 XOR EBX,EBX
10002f24  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002f28  57                   PUSH EDI
10002f29  8b37                 MOV ESI,dword ptr [EDI]
10002f2b  ff96c8000000         CALL dword ptr [ESI + 0xc8]
10002f31  eb17                 JMP 0x10002f4a
10002f33  8b87a8000000         MOV EAX,dword ptr [EDI + 0xa8]
10002f39  83f80a               CMP EAX,0xa
10002f3c  7c1a                 JL 0x10002f58
10002f3e  83f80b               CMP EAX,0xb
10002f41  7f15                 JG 0x10002f58
10002f43  57                   PUSH EDI
10002f44  ff96c4000000         CALL dword ptr [ESI + 0xc4]
10002f4a  85c0                 TEST EAX,EAX
10002f4c  74e5                 JZ 0x10002f33
10002f4e  50                   PUSH EAX
10002f4f  8bd8                 MOV EBX,EAX
10002f51  57                   PUSH EDI
10002f52  ff9698000000         CALL dword ptr [ESI + 0x98]
10002f58  8bc3                 MOV EAX,EBX
10002f5a  5f                   POP EDI
10002f5b  5e                   POP ESI
10002f5c  5b                   POP EBX
10002f5d  c20400               RET 0x4

; ==== FUNCTION FUN_10002f60 entry=10002f60 sig=int __stdcall FUN_10002f60(int param_1, undefined4 * param_2)
10002f60  55                   PUSH EBP
10002f61  8bec                 MOV EBP,ESP
10002f63  81ec0c010000         SUB ESP,0x10c
10002f69  53                   PUSH EBX
10002f6a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002f6d  56                   PUSH ESI
10002f6e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002f71  57                   PUSH EDI
10002f72  33f6                 XOR ESI,ESI
10002f74  8dbbac000000         LEA EDI,[EBX + 0xac]
10002f7a  8975f8               MOV dword ptr [EBP + -0x8],ESI
10002f7d  57                   PUSH EDI
10002f7e  8975fc               MOV dword ptr [EBP + -0x4],ESI
10002f81  8930                 MOV dword ptr [EAX],ESI
10002f83  e8282b0000           CALL 0x10005ab0
10002f88  83c404               ADD ESP,0x4
10002f8b  85c0                 TEST EAX,EAX
10002f8d  750a                 JNZ 0x10002f99
10002f8f  be06000480           MOV ESI,0x80040006
10002f94  e9a8000000           JMP 0x10003041
10002f99  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002f9c  8d4dfc               LEA ECX,[EBP + -0x4]
10002f9f  51                   PUSH ECX
10002fa0  6818d90010           PUSH 0x1000d918
10002fa5  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10002fa8  6838d90010           PUSH 0x1000d938
10002fad  50                   PUSH EAX
10002fae  8b00                 MOV EAX,dword ptr [EAX]
10002fb0  ff500c               CALL dword ptr [EAX + 0xc]
10002fb3  85c0                 TEST EAX,EAX
10002fb5  0f8584000000         JNZ 0x1000303f
10002fbb  57                   PUSH EDI
10002fbc  e8ef2a0000           CALL 0x10005ab0
10002fc1  83c404               ADD ESP,0x4
10002fc4  b904010000           MOV ECX,0x104
10002fc9  3bc1                 CMP EAX,ECX
10002fcb  7318                 JNC 0x10002fe5
10002fcd  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10002fd0  51                   PUSH ECX
10002fd1  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
10002fd7  8b18                 MOV EBX,dword ptr [EAX]
10002fd9  51                   PUSH ECX
10002fda  57                   PUSH EDI
10002fdb  50                   PUSH EAX
10002fdc  ff5324               CALL dword ptr [EBX + 0x24]
10002fdf  85c0                 TEST EAX,EAX
10002fe1  7412                 JZ 0x10002ff5
10002fe3  eb5a                 JMP 0x1000303f
10002fe5  57                   PUSH EDI
10002fe6  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
10002fec  50                   PUSH EAX
10002fed  e89e2b0000           CALL 0x10005b90
10002ff2  83c408               ADD ESP,0x8
10002ff5  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
10002ffb  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002ffe  50                   PUSH EAX
10002fff  8b01                 MOV EAX,dword ptr [ECX]
10003001  ff75fc               PUSH dword ptr [EBP + -0x4]
10003004  ff500c               CALL dword ptr [EAX + 0xc]
10003007  6a02                 PUSH 0x2
10003009  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
1000300c  8b01                 MOV EAX,dword ptr [ECX]
1000300e  ff75fc               PUSH dword ptr [EBP + -0x4]
10003011  ff5038               CALL dword ptr [EAX + 0x38]
10003014  8d4df8               LEA ECX,[EBP + -0x8]
10003017  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
1000301a  51                   PUSH ECX
1000301b  6800800000           PUSH 0x8000
10003020  8b02                 MOV EAX,dword ptr [EDX]
10003022  ff75fc               PUSH dword ptr [EBP + -0x4]
10003025  ff5018               CALL dword ptr [EAX + 0x18]
10003028  85c0                 TEST EAX,EAX
1000302a  7513                 JNZ 0x1000303f
1000302c  6a00                 PUSH 0x0
1000302e  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003031  6a00                 PUSH 0x0
10003033  8b18                 MOV EBX,dword ptr [EAX]
10003035  ff75f8               PUSH dword ptr [EBP + -0x8]
10003038  ff530c               CALL dword ptr [EBX + 0xc]
1000303b  85c0                 TEST EAX,EAX
1000303d  7402                 JZ 0x10003041
1000303f  8bf0                 MOV ESI,EAX
10003041  85f6                 TEST ESI,ESI
10003043  7510                 JNZ 0x10003055
10003045  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10003049  7426                 JZ 0x10003071
1000304b  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
1000304e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003051  8908                 MOV dword ptr [EAX],ECX
10003053  eb1c                 JMP 0x10003071
10003055  837df800             CMP dword ptr [EBP + -0x8],0x0
10003059  7416                 JZ 0x10003071
1000305b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000305e  ff75f8               PUSH dword ptr [EBP + -0x8]
10003061  8b18                 MOV EBX,dword ptr [EAX]
10003063  ff5310               CALL dword ptr [EBX + 0x10]
10003066  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10003069  ff75f8               PUSH dword ptr [EBP + -0x8]
1000306c  8b01                 MOV EAX,dword ptr [ECX]
1000306e  ff5008               CALL dword ptr [EAX + 0x8]
10003071  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10003075  740b                 JZ 0x10003082
10003077  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000307a  ff75fc               PUSH dword ptr [EBP + -0x4]
1000307d  8b18                 MOV EBX,dword ptr [EAX]
1000307f  ff5308               CALL dword ptr [EBX + 0x8]
10003082  8bc6                 MOV EAX,ESI
10003084  5f                   POP EDI
10003085  5e                   POP ESI
10003086  5b                   POP EBX
10003087  8be5                 MOV ESP,EBP
10003089  5d                   POP EBP
1000308a  c20800               RET 0x8

; ==== FUNCTION FUN_1000308d entry=1000308d sig=undefined4 __stdcall FUN_1000308d(int param_1, undefined4 param_2)
1000308d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003091  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003095  8981a8000000         MOV dword ptr [ECX + 0xa8],EAX
1000309b  33c0                 XOR EAX,EAX
1000309d  c20800               RET 0x8

; ==== FUNCTION FUN_100030a0 entry=100030a0 sig=int __stdcall FUN_100030a0(int param_1)
100030a0  55                   PUSH EBP
100030a1  8bec                 MOV EBP,ESP
100030a3  83ec28               SUB ESP,0x28
100030a6  c745ec00000000       MOV dword ptr [EBP + -0x14],0x0
100030ad  53                   PUSH EBX
100030ae  56                   PUSH ESI
100030af  57                   PUSH EDI
100030b0  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100030b3  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100030ba  8b8ec0100000         MOV ECX,dword ptr [ESI + 0x10c0]
100030c0  85c9                 TEST ECX,ECX
100030c2  0f84c1010000         JZ 0x10003289
100030c8  6bc924               IMUL ECX,ECX,0x24
100030cb  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100030ce  51                   PUSH ECX
100030cf  50                   PUSH EAX
100030d0  8b18                 MOV EBX,dword ptr [EAX]
100030d2  ff530c               CALL dword ptr [EBX + 0xc]
100030d5  8945fc               MOV dword ptr [EBP + -0x4],EAX
100030d8  85c0                 TEST EAX,EAX
100030da  0f84a9010000         JZ 0x10003289
100030e0  33db                 XOR EBX,EBX
100030e2  399ec0100000         CMP dword ptr [ESI + 0x10c0],EBX
100030e8  767c                 JBE 0x10003166
100030ea  8d7804               LEA EDI,[EAX + 0x4]
100030ed  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
100030f0  43                   INC EBX
100030f1  8d45f0               LEA EAX,[EBP + -0x10]
100030f4  50                   PUSH EAX
100030f5  53                   PUSH EBX
100030f6  8d8660130000         LEA EAX,[ESI + 0x1360]
100030fc  50                   PUSH EAX
100030fd  51                   PUSH ECX
100030fe  8b01                 MOV EAX,dword ptr [ECX]
10003100  ff5018               CALL dword ptr [EAX + 0x18]
10003103  85c0                 TEST EAX,EAX
10003105  751d                 JNZ 0x10003124
10003107  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000310a  6a20                 PUSH 0x20
1000310c  57                   PUSH EDI
1000310d  8d4df0               LEA ECX,[EBP + -0x10]
10003110  51                   PUSH ECX
10003111  50                   PUSH EAX
10003112  8b00                 MOV EAX,dword ptr [EAX]
10003114  ff5044               CALL dword ptr [EAX + 0x44]
10003117  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000311a  8d4df0               LEA ECX,[EBP + -0x10]
1000311d  51                   PUSH ECX
1000311e  50                   PUSH EAX
1000311f  8b00                 MOV EAX,dword ptr [EAX]
10003121  ff5030               CALL dword ptr [EAX + 0x30]
10003124  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
10003127  8d45f0               LEA EAX,[EBP + -0x10]
1000312a  50                   PUSH EAX
1000312b  53                   PUSH EBX
1000312c  8d8658130000         LEA EAX,[ESI + 0x1358]
10003132  50                   PUSH EAX
10003133  51                   PUSH ECX
10003134  8b01                 MOV EAX,dword ptr [ECX]
10003136  ff5018               CALL dword ptr [EAX + 0x18]
10003139  85c0                 TEST EAX,EAX
1000313b  751e                 JNZ 0x1000315b
1000313d  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10003140  8d47fc               LEA EAX,[EDI + -0x4]
10003143  50                   PUSH EAX
10003144  8d55f0               LEA EDX,[EBP + -0x10]
10003147  52                   PUSH EDX
10003148  8b01                 MOV EAX,dword ptr [ECX]
1000314a  51                   PUSH ECX
1000314b  ff5034               CALL dword ptr [EAX + 0x34]
1000314e  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003151  8d4df0               LEA ECX,[EBP + -0x10]
10003154  51                   PUSH ECX
10003155  50                   PUSH EAX
10003156  8b00                 MOV EAX,dword ptr [EAX]
10003158  ff5030               CALL dword ptr [EAX + 0x30]
1000315b  83c724               ADD EDI,0x24
1000315e  399ec0100000         CMP dword ptr [ESI + 0x10c0],EBX
10003164  7787                 JA 0x100030ed
10003166  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003169  8dbe58130000         LEA EDI,[ESI + 0x1358]
1000316f  8b18                 MOV EBX,dword ptr [EAX]
10003171  57                   PUSH EDI
10003172  50                   PUSH EAX
10003173  ff5330               CALL dword ptr [EBX + 0x30]
10003176  6a08                 PUSH 0x8
10003178  8d9e60130000         LEA EBX,[ESI + 0x1360]
1000317e  6a00                 PUSH 0x0
10003180  57                   PUSH EDI
10003181  e8aa290000           CALL 0x10005b30
10003186  83c40c               ADD ESP,0xc
10003189  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000318c  53                   PUSH EBX
1000318d  50                   PUSH EAX
1000318e  8b00                 MOV EAX,dword ptr [EAX]
10003190  ff5030               CALL dword ptr [EAX + 0x30]
10003193  6a08                 PUSH 0x8
10003195  6a00                 PUSH 0x0
10003197  53                   PUSH EBX
10003198  e893290000           CALL 0x10005b30
1000319d  83c40c               ADD ESP,0xc
100031a0  8b4614               MOV EAX,dword ptr [ESI + 0x14]
100031a3  57                   PUSH EDI
100031a4  50                   PUSH EAX
100031a5  8b00                 MOV EAX,dword ptr [EAX]
100031a7  ff500c               CALL dword ptr [EAX + 0xc]
100031aa  85c0                 TEST EAX,EAX
100031ac  7408                 JZ 0x100031b6
100031ae  8945ec               MOV dword ptr [EBP + -0x14],EAX
100031b1  e9d3000000           JMP 0x10003289
100031b6  8b4614               MOV EAX,dword ptr [ESI + 0x14]
100031b9  53                   PUSH EBX
100031ba  50                   PUSH EAX
100031bb  8b00                 MOV EAX,dword ptr [EAX]
100031bd  ff500c               CALL dword ptr [EAX + 0xc]
100031c0  85c0                 TEST EAX,EAX
100031c2  7408                 JZ 0x100031cc
100031c4  8945ec               MOV dword ptr [EBP + -0x14],EAX
100031c7  e9bd000000           JMP 0x10003289
100031cc  c745e8ffffff7f       MOV dword ptr [EBP + -0x18],0x7fffffff
100031d3  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
100031da  8b86c0100000         MOV EAX,dword ptr [ESI + 0x10c0]
100031e0  8945f4               MOV dword ptr [EBP + -0xc],EAX
100031e3  85c0                 TEST EAX,EAX
100031e5  741e                 JZ 0x10003205
100031e7  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
100031ea  8b0a                 MOV ECX,dword ptr [EDX]
100031ec  3b4de8               CMP ECX,dword ptr [EBP + -0x18]
100031ef  7309                 JNC 0x100031fa
100031f1  894de8               MOV dword ptr [EBP + -0x18],ECX
100031f4  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100031f7  894df4               MOV dword ptr [EBP + -0xc],ECX
100031fa  83c224               ADD EDX,0x24
100031fd  ff45f8               INC dword ptr [EBP + -0x8]
10003200  3945f8               CMP dword ptr [EBP + -0x8],EAX
10003203  72e5                 JC 0x100031ea
10003205  3945f4               CMP dword ptr [EBP + -0xc],EAX
10003208  7370                 JNC 0x1000327a
1000320a  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
1000320d  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
10003210  6bd224               IMUL EDX,EDX,0x24
10003213  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003216  03c2                 ADD EAX,EDX
10003218  8d55d8               LEA EDX,[EBP + -0x28]
1000321b  52                   PUSH EDX
1000321c  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000321f  83c004               ADD EAX,0x4
10003222  50                   PUSH EAX
10003223  51                   PUSH ECX
10003224  8b01                 MOV EAX,dword ptr [ECX]
10003226  ff5064               CALL dword ptr [EAX + 0x64]
10003229  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000322c  8d4dd8               LEA ECX,[EBP + -0x28]
1000322f  51                   PUSH ECX
10003230  53                   PUSH EBX
10003231  50                   PUSH EAX
10003232  8b00                 MOV EAX,dword ptr [EAX]
10003234  ff5010               CALL dword ptr [EAX + 0x10]
10003237  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000323a  8d4dd8               LEA ECX,[EBP + -0x28]
1000323d  51                   PUSH ECX
1000323e  50                   PUSH EAX
1000323f  8b00                 MOV EAX,dword ptr [EAX]
10003241  ff5030               CALL dword ptr [EAX + 0x30]
10003244  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10003247  8d55e0               LEA EDX,[EBP + -0x20]
1000324a  52                   PUSH EDX
1000324b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000324e  ff30                 PUSH dword ptr [EAX]
10003250  51                   PUSH ECX
10003251  8b01                 MOV EAX,dword ptr [ECX]
10003253  ff5058               CALL dword ptr [EAX + 0x58]
10003256  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10003259  8d4de0               LEA ECX,[EBP + -0x20]
1000325c  51                   PUSH ECX
1000325d  57                   PUSH EDI
1000325e  50                   PUSH EAX
1000325f  8b00                 MOV EAX,dword ptr [EAX]
10003261  ff5010               CALL dword ptr [EAX + 0x10]
10003264  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003267  8d4de0               LEA ECX,[EBP + -0x20]
1000326a  51                   PUSH ECX
1000326b  50                   PUSH EAX
1000326c  8b00                 MOV EAX,dword ptr [EAX]
1000326e  ff5030               CALL dword ptr [EAX + 0x30]
10003271  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10003274  c701ffffff7f         MOV dword ptr [ECX],0x7fffffff
1000327a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
1000327d  3986c0100000         CMP dword ptr [ESI + 0x10c0],EAX
10003283  0f8743ffffff         JA 0x100031cc
10003289  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000328d  740c                 JZ 0x1000329b
1000328f  ff75fc               PUSH dword ptr [EBP + -0x4]
10003292  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10003295  50                   PUSH EAX
10003296  8b18                 MOV EBX,dword ptr [EAX]
10003298  ff5310               CALL dword ptr [EBX + 0x10]
1000329b  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000329e  5f                   POP EDI
1000329f  5e                   POP ESI
100032a0  5b                   POP EBX
100032a1  8be5                 MOV ESP,EBP
100032a3  5d                   POP EBP
100032a4  c20400               RET 0x4

; ==== FUNCTION FUN_100032a7 entry=100032a7 sig=undefined4 __stdcall FUN_100032a7(int * param_1)
100032a7  56                   PUSH ESI
100032a8  57                   PUSH EDI
100032a9  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100032ad  56                   PUSH ESI
100032ae  8b3e                 MOV EDI,dword ptr [ESI]
100032b0  ff9728010000         CALL dword ptr [EDI + 0x128]
100032b6  33c0                 XOR EAX,EAX
100032b8  50                   PUSH EAX
100032b9  89866c130000         MOV dword ptr [ESI + 0x136c],EAX
100032bf  56                   PUSH ESI
100032c0  ff9718010000         CALL dword ptr [EDI + 0x118]
100032c6  6a01                 PUSH 0x1
100032c8  56                   PUSH ESI
100032c9  ff9720010000         CALL dword ptr [EDI + 0x120]
100032cf  56                   PUSH ESI
100032d0  ff9724010000         CALL dword ptr [EDI + 0x124]
100032d6  33c0                 XOR EAX,EAX
100032d8  5f                   POP EDI
100032d9  5e                   POP ESI
100032da  c20400               RET 0x4

; ==== FUNCTION FUN_100032dd entry=100032dd sig=int __stdcall FUN_100032dd(int * param_1)
100032dd  53                   PUSH EBX
100032de  56                   PUSH ESI
100032df  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100032e3  57                   PUSH EDI
100032e4  33ff                 XOR EDI,EDI
100032e6  39bba8000000         CMP dword ptr [EBX + 0xa8],EDI
100032ec  7407                 JZ 0x100032f5
100032ee  bf14000480           MOV EDI,0x80040014
100032f3  eb16                 JMP 0x1000330b
100032f5  8b33                 MOV ESI,dword ptr [EBX]
100032f7  8d83b4100000         LEA EAX,[EBX + 0x10b4]
100032fd  50                   PUSH EAX
100032fe  53                   PUSH EBX
100032ff  ff960c010000         CALL dword ptr [ESI + 0x10c]
10003305  85c0                 TEST EAX,EAX
10003307  740e                 JZ 0x10003317
10003309  8bf8                 MOV EDI,EAX
1000330b  57                   PUSH EDI
1000330c  8b03                 MOV EAX,dword ptr [EBX]
1000330e  53                   PUSH EBX
1000330f  ff9098000000         CALL dword ptr [EAX + 0x98]
10003315  eb22                 JMP 0x10003339
10003317  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000331a  8d8bb8100000         LEA ECX,[EBX + 0x10b8]
10003320  51                   PUSH ECX
10003321  50                   PUSH EAX
10003322  8b00                 MOV EAX,dword ptr [EAX]
10003324  ff5018               CALL dword ptr [EAX + 0x18]
10003327  6a0a                 PUSH 0xa
10003329  53                   PUSH EBX
1000332a  ff9618010000         CALL dword ptr [ESI + 0x118]
10003330  6a00                 PUSH 0x0
10003332  53                   PUSH EBX
10003333  ff9620010000         CALL dword ptr [ESI + 0x120]
10003339  8bc7                 MOV EAX,EDI
1000333b  5f                   POP EDI
1000333c  5e                   POP ESI
1000333d  5b                   POP EBX
1000333e  c20400               RET 0x4

; ==== FUNCTION FUN_10003341 entry=10003341 sig=int __stdcall FUN_10003341(int * param_1)
10003341  53                   PUSH EBX
10003342  56                   PUSH ESI
10003343  57                   PUSH EDI
10003344  33f6                 XOR ESI,ESI
10003346  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000334a  83bfa80000000a       CMP dword ptr [EDI + 0xa8],0xa
10003351  7407                 JZ 0x1000335a
10003353  be14000480           MOV ESI,0x80040014
10003358  eb49                 JMP 0x100033a3
1000335a  8b4714               MOV EAX,dword ptr [EDI + 0x14]
1000335d  8d8f58130000         LEA ECX,[EDI + 0x1358]
10003363  8b18                 MOV EBX,dword ptr [EAX]
10003365  51                   PUSH ECX
10003366  50                   PUSH EAX
10003367  ff530c               CALL dword ptr [EBX + 0xc]
1000336a  85c0                 TEST EAX,EAX
1000336c  7533                 JNZ 0x100033a1
1000336e  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10003371  8d8f60130000         LEA ECX,[EDI + 0x1360]
10003377  8b18                 MOV EBX,dword ptr [EAX]
10003379  51                   PUSH ECX
1000337a  50                   PUSH EAX
1000337b  ff530c               CALL dword ptr [EBX + 0xc]
1000337e  85c0                 TEST EAX,EAX
10003380  751f                 JNZ 0x100033a1
10003382  8b1f                 MOV EBX,dword ptr [EDI]
10003384  6a0b                 PUSH 0xb
10003386  57                   PUSH EDI
10003387  ff9318010000         CALL dword ptr [EBX + 0x118]
1000338d  83bfc010000000       CMP dword ptr [EDI + 0x10c0],0x0
10003394  7517                 JNZ 0x100033ad
10003396  57                   PUSH EDI
10003397  ff9380000000         CALL dword ptr [EBX + 0x80]
1000339d  85c0                 TEST EAX,EAX
1000339f  740c                 JZ 0x100033ad
100033a1  8bf0                 MOV ESI,EAX
100033a3  56                   PUSH ESI
100033a4  8b07                 MOV EAX,dword ptr [EDI]
100033a6  57                   PUSH EDI
100033a7  ff9098000000         CALL dword ptr [EAX + 0x98]
100033ad  8bc6                 MOV EAX,ESI
100033af  5f                   POP EDI
100033b0  5e                   POP ESI
100033b1  5b                   POP EBX
100033b2  c20400               RET 0x4

; ==== FUNCTION FUN_100033b5 entry=100033b5 sig=int __stdcall FUN_100033b5(int * param_1)
100033b5  83ec04               SUB ESP,0x4
100033b8  53                   PUSH EBX
100033b9  56                   PUSH ESI
100033ba  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100033be  57                   PUSH EDI
100033bf  33ff                 XOR EDI,EDI
100033c1  83bea80000000b       CMP dword ptr [ESI + 0xa8],0xb
100033c8  7407                 JZ 0x100033d1
100033ca  bf14000480           MOV EDI,0x80040014
100033cf  eb3f                 JMP 0x10003410
100033d1  8b1e                 MOV EBX,dword ptr [ESI]
100033d3  6a0c                 PUSH 0xc
100033d5  56                   PUSH ESI
100033d6  ff9318010000         CALL dword ptr [EBX + 0x118]
100033dc  8b86b4100000         MOV EAX,dword ptr [ESI + 0x10b4]
100033e2  8d4c240c             LEA ECX,[ESP + 0xc]
100033e6  51                   PUSH ECX
100033e7  50                   PUSH EAX
100033e8  8b00                 MOV EAX,dword ptr [EAX]
100033ea  ff5020               CALL dword ptr [EAX + 0x20]
100033ed  85c0                 TEST EAX,EAX
100033ef  751d                 JNZ 0x1000340e
100033f1  8b864c130000         MOV EAX,dword ptr [ESI + 0x134c]
100033f7  2b44240c             SUB EAX,dword ptr [ESP + 0xc]
100033fb  898650130000         MOV dword ptr [ESI + 0x1350],EAX
10003401  7517                 JNZ 0x1000341a
10003403  56                   PUSH ESI
10003404  ff9384000000         CALL dword ptr [EBX + 0x84]
1000340a  85c0                 TEST EAX,EAX
1000340c  740c                 JZ 0x1000341a
1000340e  8bf8                 MOV EDI,EAX
10003410  57                   PUSH EDI
10003411  8b06                 MOV EAX,dword ptr [ESI]
10003413  56                   PUSH ESI
10003414  ff9098000000         CALL dword ptr [EAX + 0x98]
1000341a  8bc7                 MOV EAX,EDI
1000341c  5f                   POP EDI
1000341d  5e                   POP ESI
1000341e  5b                   POP EBX
1000341f  83c404               ADD ESP,0x4
10003422  c20400               RET 0x4

; ==== FUNCTION FUN_10003425 entry=10003425 sig=int __stdcall FUN_10003425(int * param_1)
10003425  53                   PUSH EBX
10003426  56                   PUSH ESI
10003427  57                   PUSH EDI
10003428  33f6                 XOR ESI,ESI
1000342a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000342e  83bfa80000000c       CMP dword ptr [EDI + 0xa8],0xc
10003435  7407                 JZ 0x1000343e
10003437  be14000480           MOV ESI,0x80040014
1000343c  eb5e                 JMP 0x1000349c
1000343e  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10003441  8d9f54130000         LEA EBX,[EDI + 0x1354]
10003447  53                   PUSH EBX
10003448  6868d30010           PUSH 0x1000d368
1000344d  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10003450  6858d30010           PUSH 0x1000d358
10003455  50                   PUSH EAX
10003456  8b00                 MOV EAX,dword ptr [EAX]
10003458  ff500c               CALL dword ptr [EAX + 0xc]
1000345b  85c0                 TEST EAX,EAX
1000345d  753b                 JNZ 0x1000349a
1000345f  8b0b                 MOV ECX,dword ptr [EBX]
10003461  57                   PUSH EDI
10003462  ff7710               PUSH dword ptr [EDI + 0x10]
10003465  ffb70c110000         PUSH dword ptr [EDI + 0x110c]
1000346b  ffb734130000         PUSH dword ptr [EDI + 0x1334]
10003471  ffb730130000         PUSH dword ptr [EDI + 0x1330]
10003477  ffb748130000         PUSH dword ptr [EDI + 0x1348]
1000347d  ffb72c130000         PUSH dword ptr [EDI + 0x132c]
10003483  8d8738130000         LEA EAX,[EDI + 0x1338]
10003489  50                   PUSH EAX
1000348a  8b01                 MOV EAX,dword ptr [ECX]
1000348c  ffb7b4100000         PUSH dword ptr [EDI + 0x10b4]
10003492  51                   PUSH ECX
10003493  ff500c               CALL dword ptr [EAX + 0xc]
10003496  85c0                 TEST EAX,EAX
10003498  740e                 JZ 0x100034a8
1000349a  8bf0                 MOV ESI,EAX
1000349c  56                   PUSH ESI
1000349d  8b07                 MOV EAX,dword ptr [EDI]
1000349f  57                   PUSH EDI
100034a0  ff9098000000         CALL dword ptr [EAX + 0x98]
100034a6  eb0b                 JMP 0x100034b3
100034a8  6a01                 PUSH 0x1
100034aa  8b07                 MOV EAX,dword ptr [EDI]
100034ac  57                   PUSH EDI
100034ad  ff9018010000         CALL dword ptr [EAX + 0x118]
100034b3  8bc6                 MOV EAX,ESI
100034b5  5f                   POP EDI
100034b6  5e                   POP ESI
100034b7  5b                   POP EBX
100034b8  c20400               RET 0x4

; ==== FUNCTION FUN_100034bb entry=100034bb sig=int __stdcall FUN_100034bb(int * param_1)
100034bb  53                   PUSH EBX
100034bc  56                   PUSH ESI
100034bd  57                   PUSH EDI
100034be  33db                 XOR EBX,EBX
100034c0  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100034c4  83bfa800000001       CMP dword ptr [EDI + 0xa8],0x1
100034cb  7407                 JZ 0x100034d4
100034cd  bb14000480           MOV EBX,0x80040014
100034d2  eb21                 JMP 0x100034f5
100034d4  8b37                 MOV ESI,dword ptr [EDI]
100034d6  6a02                 PUSH 0x2
100034d8  57                   PUSH EDI
100034d9  ff9618010000         CALL dword ptr [ESI + 0x118]
100034df  83bf6813000000       CMP dword ptr [EDI + 0x1368],0x0
100034e6  7417                 JZ 0x100034ff
100034e8  57                   PUSH EDI
100034e9  ff968c000000         CALL dword ptr [ESI + 0x8c]
100034ef  85c0                 TEST EAX,EAX
100034f1  740c                 JZ 0x100034ff
100034f3  8bd8                 MOV EBX,EAX
100034f5  53                   PUSH EBX
100034f6  8b07                 MOV EAX,dword ptr [EDI]
100034f8  57                   PUSH EDI
100034f9  ff9098000000         CALL dword ptr [EAX + 0x98]
100034ff  8bc3                 MOV EAX,EBX
10003501  5f                   POP EDI
10003502  5e                   POP ESI
10003503  5b                   POP EBX
10003504  c20400               RET 0x4

; ==== FUNCTION FUN_10003507 entry=10003507 sig=int __stdcall FUN_10003507(int * param_1)
10003507  55                   PUSH EBP
10003508  8bec                 MOV EBP,ESP
1000350a  83ec2c               SUB ESP,0x2c
1000350d  53                   PUSH EBX
1000350e  56                   PUSH ESI
1000350f  57                   PUSH EDI
10003510  33f6                 XOR ESI,ESI
10003512  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10003515  8975f8               MOV dword ptr [EBP + -0x8],ESI
10003518  8d9fa8000000         LEA EBX,[EDI + 0xa8]
1000351e  8975f4               MOV dword ptr [EBP + -0xc],ESI
10003521  8975f0               MOV dword ptr [EBP + -0x10],ESI
10003524  8975fc               MOV dword ptr [EBP + -0x4],ESI
10003527  8b03                 MOV EAX,dword ptr [EBX]
10003529  83f802               CMP EAX,0x2
1000352c  740f                 JZ 0x1000353d
1000352e  83f804               CMP EAX,0x4
10003531  740a                 JZ 0x1000353d
10003533  be14000480           MOV ESI,0x80040014
10003538  e9b8010000           JMP 0x100036f5
1000353d  8b8754130000         MOV EAX,dword ptr [EDI + 0x1354]
10003543  6a00                 PUSH 0x0
10003545  50                   PUSH EAX
10003546  8b00                 MOV EAX,dword ptr [EAX]
10003548  ff5024               CALL dword ptr [EAX + 0x24]
1000354b  85c0                 TEST EAX,EAX
1000354d  0f85a0010000         JNZ 0x100036f3
10003553  833b02               CMP dword ptr [EBX],0x2
10003556  0f85b0010000         JNZ 0x1000370c
1000355c  8b87a4000000         MOV EAX,dword ptr [EDI + 0xa4]
10003562  85c0                 TEST EAX,EAX
10003564  750f                 JNZ 0x10003575
10003566  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
10003569  8d4df4               LEA ECX,[EBP + -0xc]
1000356c  8b18                 MOV EBX,dword ptr [EAX]
1000356e  51                   PUSH ECX
1000356f  50                   PUSH EAX
10003570  ff5314               CALL dword ptr [EBX + 0x14]
10003573  eb03                 JMP 0x10003578
10003575  8945f4               MOV dword ptr [EBP + -0xc],EAX
10003578  837df400             CMP dword ptr [EBP + -0xc],0x0
1000357c  750a                 JNZ 0x10003588
1000357e  be0d000480           MOV ESI,0x8004000d
10003583  e96d010000           JMP 0x100036f5
10003588  8b8fc0100000         MOV ECX,dword ptr [EDI + 0x10c0]
1000358e  85c9                 TEST ECX,ECX
10003590  7410                 JZ 0x100035a2
10003592  6bc924               IMUL ECX,ECX,0x24
10003595  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10003598  51                   PUSH ECX
10003599  50                   PUSH EAX
1000359a  8b18                 MOV EBX,dword ptr [EAX]
1000359c  ff530c               CALL dword ptr [EBX + 0xc]
1000359f  8945f8               MOV dword ptr [EBP + -0x8],EAX
100035a2  33db                 XOR EBX,EBX
100035a4  395df8               CMP dword ptr [EBP + -0x8],EBX
100035a7  0f84a4000000         JZ 0x10003651
100035ad  399fc0100000         CMP dword ptr [EDI + 0x10c0],EBX
100035b3  0f8692000000         JBE 0x1000364b
100035b9  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100035bc  83c004               ADD EAX,0x4
100035bf  8945ec               MOV dword ptr [EBP + -0x14],EAX
100035c2  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
100035c5  43                   INC EBX
100035c6  8d45e4               LEA EAX,[EBP + -0x1c]
100035c9  50                   PUSH EAX
100035ca  53                   PUSH EBX
100035cb  8d8760130000         LEA EAX,[EDI + 0x1360]
100035d1  50                   PUSH EAX
100035d2  51                   PUSH ECX
100035d3  8b01                 MOV EAX,dword ptr [ECX]
100035d5  ff5018               CALL dword ptr [EAX + 0x18]
100035d8  85c0                 TEST EAX,EAX
100035da  751f                 JNZ 0x100035fb
100035dc  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
100035df  6a20                 PUSH 0x20
100035e1  ff75ec               PUSH dword ptr [EBP + -0x14]
100035e4  8d55e4               LEA EDX,[EBP + -0x1c]
100035e7  8b01                 MOV EAX,dword ptr [ECX]
100035e9  52                   PUSH EDX
100035ea  51                   PUSH ECX
100035eb  ff5044               CALL dword ptr [EAX + 0x44]
100035ee  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100035f1  8d4de4               LEA ECX,[EBP + -0x1c]
100035f4  51                   PUSH ECX
100035f5  50                   PUSH EAX
100035f6  8b00                 MOV EAX,dword ptr [EAX]
100035f8  ff5030               CALL dword ptr [EAX + 0x30]
100035fb  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
100035fe  8d45e4               LEA EAX,[EBP + -0x1c]
10003601  50                   PUSH EAX
10003602  53                   PUSH EBX
10003603  8d8758130000         LEA EAX,[EDI + 0x1358]
10003609  50                   PUSH EAX
1000360a  51                   PUSH ECX
1000360b  8b01                 MOV EAX,dword ptr [ECX]
1000360d  ff5018               CALL dword ptr [EAX + 0x18]
10003610  85c0                 TEST EAX,EAX
10003612  7527                 JNZ 0x1000363b
10003614  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
10003617  8d45dc               LEA EAX,[EBP + -0x24]
1000361a  50                   PUSH EAX
1000361b  8d55e4               LEA EDX,[EBP + -0x1c]
1000361e  52                   PUSH EDX
1000361f  8b01                 MOV EAX,dword ptr [ECX]
10003621  51                   PUSH ECX
10003622  ff5034               CALL dword ptr [EAX + 0x34]
10003625  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
10003628  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
1000362b  894afc               MOV dword ptr [EDX + -0x4],ECX
1000362e  8d4de4               LEA ECX,[EBP + -0x1c]
10003631  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003634  51                   PUSH ECX
10003635  50                   PUSH EAX
10003636  8b00                 MOV EAX,dword ptr [EAX]
10003638  ff5030               CALL dword ptr [EAX + 0x30]
1000363b  8345ec24             ADD dword ptr [EBP + -0x14],0x24
1000363f  399fc0100000         CMP dword ptr [EDI + 0x10c0],EBX
10003645  0f8777ffffff         JA 0x100035c2
1000364b  8b9fc0100000         MOV EBX,dword ptr [EDI + 0x10c0]
10003651  8b8754130000         MOV EAX,dword ptr [EDI + 0x1354]
10003657  8d4de0               LEA ECX,[EBP + -0x20]
1000365a  51                   PUSH ECX
1000365b  50                   PUSH EAX
1000365c  8b00                 MOV EAX,dword ptr [EAX]
1000365e  ff5014               CALL dword ptr [EAX + 0x14]
10003661  85c0                 TEST EAX,EAX
10003663  0f858a000000         JNZ 0x100036f3
10003669  6683bfbc10000000     CMP word ptr [EDI + 0x10bc],0x0
10003671  7438                 JZ 0x100036ab
10003673  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10003676  8d4dfc               LEA ECX,[EBP + -0x4]
10003679  51                   PUSH ECX
1000367a  68e8d70010           PUSH 0x1000d7e8
1000367f  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10003682  50                   PUSH EAX
10003683  8b00                 MOV EAX,dword ptr [EAX]
10003685  ff10                 CALL dword ptr [EAX]
10003687  85c0                 TEST EAX,EAX
10003689  7568                 JNZ 0x100036f3
1000368b  8d45d4               LEA EAX,[EBP + -0x2c]
1000368e  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10003691  50                   PUSH EAX
10003692  8d87bc100000         LEA EAX,[EDI + 0x10bc]
10003698  50                   PUSH EAX
10003699  8b01                 MOV EAX,dword ptr [ECX]
1000369b  ff75fc               PUSH dword ptr [EBP + -0x4]
1000369e  ff5018               CALL dword ptr [EAX + 0x18]
100036a1  85c0                 TEST EAX,EAX
100036a3  754e                 JNZ 0x100036f3
100036a5  8d45d4               LEA EAX,[EBP + -0x2c]
100036a8  8945f0               MOV dword ptr [EBP + -0x10],EAX
100036ab  ffb79c000000         PUSH dword ptr [EDI + 0x9c]
100036b1  ff75f4               PUSH dword ptr [EBP + -0xc]
100036b4  8b4f1c               MOV ECX,dword ptr [EDI + 0x1c]
100036b7  51                   PUSH ECX
100036b8  8b01                 MOV EAX,dword ptr [ECX]
100036ba  ff5024               CALL dword ptr [EAX + 0x24]
100036bd  85c0                 TEST EAX,EAX
100036bf  7532                 JNZ 0x100036f3
100036c1  6a03                 PUSH 0x3
100036c3  8b07                 MOV EAX,dword ptr [EDI]
100036c5  57                   PUSH EDI
100036c6  ff9018010000         CALL dword ptr [EAX + 0x118]
100036cc  8b4f1c               MOV ECX,dword ptr [EDI + 0x1c]
100036cf  8d97c8100000         LEA EDX,[EDI + 0x10c8]
100036d5  ffb7b8100000         PUSH dword ptr [EDI + 0x10b8]
100036db  ff75f0               PUSH dword ptr [EBP + -0x10]
100036de  53                   PUSH EBX
100036df  ff75f8               PUSH dword ptr [EBP + -0x8]
100036e2  52                   PUSH EDX
100036e3  ff75e0               PUSH dword ptr [EBP + -0x20]
100036e6  8b19                 MOV EBX,dword ptr [ECX]
100036e8  ff75f4               PUSH dword ptr [EBP + -0xc]
100036eb  51                   PUSH ECX
100036ec  ff531c               CALL dword ptr [EBX + 0x1c]
100036ef  85c0                 TEST EAX,EAX
100036f1  740e                 JZ 0x10003701
100036f3  8bf0                 MOV ESI,EAX
100036f5  56                   PUSH ESI
100036f6  8b07                 MOV EAX,dword ptr [EDI]
100036f8  57                   PUSH EDI
100036f9  ff9098000000         CALL dword ptr [EAX + 0x98]
100036ff  eb16                 JMP 0x10003717
10003701  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10003704  898770130000         MOV dword ptr [EDI + 0x1370],EAX
1000370a  eb0b                 JMP 0x10003717
1000370c  6a03                 PUSH 0x3
1000370e  8b07                 MOV EAX,dword ptr [EDI]
10003710  57                   PUSH EDI
10003711  ff9018010000         CALL dword ptr [EAX + 0x118]
10003717  837df800             CMP dword ptr [EBP + -0x8],0x0
1000371b  740c                 JZ 0x10003729
1000371d  ff75f8               PUSH dword ptr [EBP + -0x8]
10003720  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10003723  50                   PUSH EAX
10003724  8b18                 MOV EBX,dword ptr [EAX]
10003726  ff5310               CALL dword ptr [EBX + 0x10]
10003729  837df000             CMP dword ptr [EBP + -0x10],0x0
1000372d  740c                 JZ 0x1000373b
1000372f  ff75f0               PUSH dword ptr [EBP + -0x10]
10003732  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003735  50                   PUSH EAX
10003736  8b18                 MOV EBX,dword ptr [EAX]
10003738  ff5330               CALL dword ptr [EBX + 0x30]
1000373b  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000373f  740b                 JZ 0x1000374c
10003741  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003744  ff75fc               PUSH dword ptr [EBP + -0x4]
10003747  8b18                 MOV EBX,dword ptr [EAX]
10003749  ff5308               CALL dword ptr [EBX + 0x8]
1000374c  8bc6                 MOV EAX,ESI
1000374e  5f                   POP EDI
1000374f  5e                   POP ESI
10003750  5b                   POP EBX
10003751  8be5                 MOV ESP,EBP
10003753  5d                   POP EBP
10003754  c20400               RET 0x4

; ==== FUNCTION FUN_10003757 entry=10003757 sig=int __stdcall FUN_10003757(int * param_1)
10003757  56                   PUSH ESI
10003758  57                   PUSH EDI
10003759  33f6                 XOR ESI,ESI
1000375b  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
1000375f  83bfa800000003       CMP dword ptr [EDI + 0xa8],0x3
10003766  7407                 JZ 0x1000376f
10003768  be14000480           MOV ESI,0x80040014
1000376d  eb14                 JMP 0x10003783
1000376f  8b8754130000         MOV EAX,dword ptr [EDI + 0x1354]
10003775  6a01                 PUSH 0x1
10003777  50                   PUSH EAX
10003778  8b00                 MOV EAX,dword ptr [EAX]
1000377a  ff5024               CALL dword ptr [EAX + 0x24]
1000377d  85c0                 TEST EAX,EAX
1000377f  740e                 JZ 0x1000378f
10003781  8bf0                 MOV ESI,EAX
10003783  56                   PUSH ESI
10003784  8b07                 MOV EAX,dword ptr [EDI]
10003786  57                   PUSH EDI
10003787  ff9098000000         CALL dword ptr [EAX + 0x98]
1000378d  eb0b                 JMP 0x1000379a
1000378f  6a04                 PUSH 0x4
10003791  8b07                 MOV EAX,dword ptr [EDI]
10003793  57                   PUSH EDI
10003794  ff9018010000         CALL dword ptr [EAX + 0x118]
1000379a  8bc6                 MOV EAX,ESI
1000379c  5f                   POP EDI
1000379d  5e                   POP ESI
1000379e  c20400               RET 0x4

; ==== FUNCTION FUN_100037a1 entry=100037a1 sig=undefined4 __stdcall FUN_100037a1(int * param_1)
100037a1  53                   PUSH EBX
100037a2  56                   PUSH ESI
100037a3  57                   PUSH EDI
100037a4  33f6                 XOR ESI,ESI
100037a6  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100037aa  8b87a8000000         MOV EAX,dword ptr [EDI + 0xa8]
100037b0  83f803               CMP EAX,0x3
100037b3  7416                 JZ 0x100037cb
100037b5  83f804               CMP EAX,0x4
100037b8  7411                 JZ 0x100037cb
100037ba  be14000480           MOV ESI,0x80040014
100037bf  8b07                 MOV EAX,dword ptr [EDI]
100037c1  56                   PUSH ESI
100037c2  57                   PUSH EDI
100037c3  ff9098000000         CALL dword ptr [EAX + 0x98]
100037c9  eb25                 JMP 0x100037f0
100037cb  8b1f                 MOV EBX,dword ptr [EDI]
100037cd  6a05                 PUSH 0x5
100037cf  57                   PUSH EDI
100037d0  ff9318010000         CALL dword ptr [EBX + 0x118]
100037d6  6a01                 PUSH 0x1
100037d8  57                   PUSH EDI
100037d9  ff9320010000         CALL dword ptr [EBX + 0x120]
100037df  57                   PUSH EDI
100037e0  ff9324010000         CALL dword ptr [EBX + 0x124]
100037e6  c7877013000000000000 MOV dword ptr [EDI + 0x1370],0x0
100037f0  8bc6                 MOV EAX,ESI
100037f2  5f                   POP EDI
100037f3  5e                   POP ESI
100037f4  5b                   POP EBX
100037f5  c20400               RET 0x4

; ==== FUNCTION FUN_100037f8 entry=100037f8 sig=undefined4 __stdcall FUN_100037f8(int * param_1, int param_2)
100037f8  56                   PUSH ESI
100037f9  57                   PUSH EDI
100037fa  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
100037fe  83bfa800000009       CMP dword ptr [EDI + 0xa8],0x9
10003805  741c                 JZ 0x10003823
10003807  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000380b  6a01                 PUSH 0x1
1000380d  57                   PUSH EDI
1000380e  89876c130000         MOV dword ptr [EDI + 0x136c],EAX
10003814  8b37                 MOV ESI,dword ptr [EDI]
10003816  ff9620010000         CALL dword ptr [ESI + 0x120]
1000381c  57                   PUSH EDI
1000381d  ff9624010000         CALL dword ptr [ESI + 0x124]
10003823  6a09                 PUSH 0x9
10003825  8b07                 MOV EAX,dword ptr [EDI]
10003827  57                   PUSH EDI
10003828  ff9018010000         CALL dword ptr [EAX + 0x118]
1000382e  33c0                 XOR EAX,EAX
10003830  5f                   POP EDI
10003831  5e                   POP ESI
10003832  c20800               RET 0x8

; ==== FUNCTION FUN_10003835 entry=10003835 sig=undefined4 __stdcall FUN_10003835(void)
10003835  33c0                 XOR EAX,EAX
10003837  c20400               RET 0x4

; ==== FUNCTION FUN_1000383a entry=1000383a sig=int __stdcall FUN_1000383a(int * param_1)
1000383a  55                   PUSH EBP
1000383b  8bec                 MOV EBP,ESP
1000383d  81eca0020000         SUB ESP,0x2a0
10003843  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000384a  53                   PUSH EBX
1000384b  8d4df8               LEA ECX,[EBP + -0x8]
1000384e  56                   PUSH ESI
1000384f  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10003852  57                   PUSH EDI
10003853  51                   PUSH ECX
10003854  8db3b4100000         LEA ESI,[EBX + 0x10b4]
1000385a  8b06                 MOV EAX,dword ptr [ESI]
1000385c  50                   PUSH EAX
1000385d  8b00                 MOV EAX,dword ptr [EAX]
1000385f  ff503c               CALL dword ptr [EAX + 0x3c]
10003862  85c0                 TEST EAX,EAX
10003864  0f8507090000         JNZ 0x10004171
1000386a  8b06                 MOV EAX,dword ptr [ESI]
1000386c  8d4de8               LEA ECX,[EBP + -0x18]
1000386f  8b38                 MOV EDI,dword ptr [EAX]
10003871  51                   PUSH ECX
10003872  50                   PUSH EAX
10003873  ff5720               CALL dword ptr [EDI + 0x20]
10003876  85c0                 TEST EAX,EAX
10003878  0f85f3080000         JNZ 0x10004171
1000387e  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
10003881  bf44010000           MOV EDI,0x144
10003886  2945f8               SUB dword ptr [EBP + -0x8],EAX
10003889  397df8               CMP dword ptr [EBP + -0x8],EDI
1000388c  7332                 JNC 0x100038c0
1000388e  8b06                 MOV EAX,dword ptr [ESI]
10003890  8d4dec               LEA ECX,[EBP + -0x14]
10003893  51                   PUSH ECX
10003894  50                   PUSH EAX
10003895  8b00                 MOV EAX,dword ptr [EAX]
10003897  ff5028               CALL dword ptr [EAX + 0x28]
1000389a  85c0                 TEST EAX,EAX
1000389c  0f85cf080000         JNZ 0x10004171
100038a2  397dec               CMP dword ptr [EBP + -0x14],EDI
100038a5  730c                 JNC 0x100038b3
100038a7  c745fcbe0b0480       MOV dword ptr [EBP + -0x4],0x80040bbe
100038ae  e9c1080000           JMP 0x10004174
100038b3  b8e0120480           MOV EAX,0x800412e0
100038b8  85c0                 TEST EAX,EAX
100038ba  0f85b1080000         JNZ 0x10004171
100038c0  6844010000           PUSH 0x144
100038c5  8d8560fdffff         LEA EAX,[EBP + 0xfffffd60]
100038cb  6a00                 PUSH 0x0
100038cd  50                   PUSH EAX
100038ce  e85d220000           CALL 0x10005b30
100038d3  83c40c               ADD ESP,0xc
100038d6  8d832c120000         LEA EAX,[EBX + 0x122c]
100038dc  6800010000           PUSH 0x100
100038e1  6a00                 PUSH 0x0
100038e3  50                   PUSH EAX
100038e4  e847220000           CALL 0x10005b30
100038e9  83c40c               ADD ESP,0xc
100038ec  8b0e                 MOV ECX,dword ptr [ESI]
100038ee  8d55f0               LEA EDX,[EBP + -0x10]
100038f1  8d85a4feffff         LEA EAX,[EBP + 0xfffffea4]
100038f7  52                   PUSH EDX
100038f8  8b39                 MOV EDI,dword ptr [ECX]
100038fa  6a04                 PUSH 0x4
100038fc  50                   PUSH EAX
100038fd  51                   PUSH ECX
100038fe  ff5714               CALL dword ptr [EDI + 0x14]
10003901  85c0                 TEST EAX,EAX
10003903  0f8568080000         JNZ 0x10004171
10003909  8d934c130000         LEA EDX,[EBX + 0x134c]
1000390f  8b8da4feffff         MOV ECX,dword ptr [EBP + 0xfffffea4]
10003915  81e100ff0000         AND ECX,0xff00
1000391b  8b85a4feffff         MOV EAX,dword ptr [EBP + 0xfffffea4]
10003921  c1e010               SHL EAX,0x10
10003924  8bbda4feffff         MOV EDI,dword ptr [EBP + 0xfffffea4]
1000392a  c1ef10               SHR EDI,0x10
1000392d  0bc8                 OR ECX,EAX
1000392f  c1e108               SHL ECX,0x8
10003932  8b85a4feffff         MOV EAX,dword ptr [EBP + 0xfffffea4]
10003938  250000ff00           AND EAX,0xff0000
1000393d  0bc7                 OR EAX,EDI
1000393f  c1e808               SHR EAX,0x8
10003942  0bc8                 OR ECX,EAX
10003944  890a                 MOV dword ptr [EDX],ECX
10003946  83f920               CMP ECX,0x20
10003949  7208                 JC 0x10003953
1000394b  81f900000100         CMP ECX,0x10000
10003951  760c                 JBE 0x1000395f
10003953  c745fc53000480       MOV dword ptr [EBP + -0x4],0x80040053
1000395a  e915080000           JMP 0x10004174
1000395f  83c104               ADD ECX,0x4
10003962  8d45f0               LEA EAX,[EBP + -0x10]
10003965  50                   PUSH EAX
10003966  890a                 MOV dword ptr [EDX],ECX
10003968  8b16                 MOV EDX,dword ptr [ESI]
1000396a  b844010000           MOV EAX,0x144
1000396f  3bc8                 CMP ECX,EAX
10003971  7202                 JC 0x10003975
10003973  8bc8                 MOV ECX,EAX
10003975  83e904               SUB ECX,0x4
10003978  8d85a8feffff         LEA EAX,[EBP + 0xfffffea8]
1000397e  51                   PUSH ECX
1000397f  8b32                 MOV ESI,dword ptr [EDX]
10003981  50                   PUSH EAX
10003982  52                   PUSH EDX
10003983  ff5614               CALL dword ptr [ESI + 0x14]
10003986  85c0                 TEST EAX,EAX
10003988  0f85e3070000         JNZ 0x10004171
1000398e  8b8da8feffff         MOV ECX,dword ptr [EBP + 0xfffffea8]
10003994  8b85a8feffff         MOV EAX,dword ptr [EBP + 0xfffffea8]
1000399a  c1e010               SHL EAX,0x10
1000399d  81e100ff0000         AND ECX,0xff00
100039a3  0bc8                 OR ECX,EAX
100039a5  8b95a8feffff         MOV EDX,dword ptr [EBP + 0xfffffea8]
100039ab  c1e108               SHL ECX,0x8
100039ae  8b85a8feffff         MOV EAX,dword ptr [EBP + 0xfffffea8]
100039b4  c1ea10               SHR EDX,0x10
100039b7  250000ff00           AND EAX,0xff0000
100039bc  0bc2                 OR EAX,EDX
100039be  c1e808               SHR EAX,0x8
100039c1  0bc8                 OR ECX,EAX
100039c3  83f903               CMP ECX,0x3
100039c6  0f8234030000         JC 0x10003d00
100039cc  8bb5c8feffff         MOV ESI,dword ptr [EBP + 0xfffffec8]
100039d2  8b85c8feffff         MOV EAX,dword ptr [EBP + 0xfffffec8]
100039d8  c1e010               SHL EAX,0x10
100039db  81e600ff0000         AND ESI,0xff00
100039e1  0bf0                 OR ESI,EAX
100039e3  8b95c8feffff         MOV EDX,dword ptr [EBP + 0xfffffec8]
100039e9  c1e608               SHL ESI,0x8
100039ec  8b85c8feffff         MOV EAX,dword ptr [EBP + 0xfffffec8]
100039f2  c1ea10               SHR EDX,0x10
100039f5  250000ff00           AND EAX,0xff0000
100039fa  0bc2                 OR EAX,EDX
100039fc  c1e808               SHR EAX,0x8
100039ff  0bf0                 OR ESI,EAX
10003a01  81fe5243414d         CMP ESI,0x4d414352
10003a07  0f85f3020000         JNZ 0x10003d00
10003a0d  8bb5a4feffff         MOV ESI,dword ptr [EBP + 0xfffffea4]
10003a13  8b85a4feffff         MOV EAX,dword ptr [EBP + 0xfffffea4]
10003a19  c1e010               SHL EAX,0x10
10003a1c  81e600ff0000         AND ESI,0xff00
10003a22  0bf0                 OR ESI,EAX
10003a24  8b95a4feffff         MOV EDX,dword ptr [EBP + 0xfffffea4]
10003a2a  c1e608               SHL ESI,0x8
10003a2d  8b85a4feffff         MOV EAX,dword ptr [EBP + 0xfffffea4]
10003a33  c1ea10               SHR EDX,0x10
10003a36  250000ff00           AND EAX,0xff0000
10003a3b  0bc2                 OR EAX,EDX
10003a3d  898d64fdffff         MOV dword ptr [EBP + 0xfffffd64],ECX
10003a43  c1e808               SHR EAX,0x8
10003a46  8b95acfeffff         MOV EDX,dword ptr [EBP + 0xfffffeac]
10003a4c  0bf0                 OR ESI,EAX
10003a4e  81e200ff0000         AND EDX,0xff00
10003a54  8b85acfeffff         MOV EAX,dword ptr [EBP + 0xfffffeac]
10003a5a  89b560fdffff         MOV dword ptr [EBP + 0xfffffd60],ESI
10003a60  c1e010               SHL EAX,0x10
10003a63  8b8dacfeffff         MOV ECX,dword ptr [EBP + 0xfffffeac]
10003a69  c1e910               SHR ECX,0x10
10003a6c  0bd0                 OR EDX,EAX
10003a6e  c1e208               SHL EDX,0x8
10003a71  8b85acfeffff         MOV EAX,dword ptr [EBP + 0xfffffeac]
10003a77  250000ff00           AND EAX,0xff0000
10003a7c  0bc1                 OR EAX,ECX
10003a7e  c1e808               SHR EAX,0x8
10003a81  0bd0                 OR EDX,EAX
10003a83  8b85b0feffff         MOV EAX,dword ptr [EBP + 0xfffffeb0]
10003a89  c1e010               SHL EAX,0x10
10003a8c  899568fdffff         MOV dword ptr [EBP + 0xfffffd68],EDX
10003a92  8b95b0feffff         MOV EDX,dword ptr [EBP + 0xfffffeb0]
10003a98  8b8db0feffff         MOV ECX,dword ptr [EBP + 0xfffffeb0]
10003a9e  c1e910               SHR ECX,0x10
10003aa1  81e200ff0000         AND EDX,0xff00
10003aa7  0bd0                 OR EDX,EAX
10003aa9  8b85b0feffff         MOV EAX,dword ptr [EBP + 0xfffffeb0]
10003aaf  c1e208               SHL EDX,0x8
10003ab2  250000ff00           AND EAX,0xff0000
10003ab7  0bc1                 OR EAX,ECX
10003ab9  c1e808               SHR EAX,0x8
10003abc  0bd0                 OR EDX,EAX
10003abe  8b85b4feffff         MOV EAX,dword ptr [EBP + 0xfffffeb4]
10003ac4  c1e010               SHL EAX,0x10
10003ac7  89956cfdffff         MOV dword ptr [EBP + 0xfffffd6c],EDX
10003acd  8b95b4feffff         MOV EDX,dword ptr [EBP + 0xfffffeb4]
10003ad3  8b8db4feffff         MOV ECX,dword ptr [EBP + 0xfffffeb4]
10003ad9  c1e910               SHR ECX,0x10
10003adc  81e200ff0000         AND EDX,0xff00
10003ae2  0bd0                 OR EDX,EAX
10003ae4  8b85b4feffff         MOV EAX,dword ptr [EBP + 0xfffffeb4]
10003aea  c1e208               SHL EDX,0x8
10003aed  250000ff00           AND EAX,0xff0000
10003af2  0bc1                 OR EAX,ECX
10003af4  c1e808               SHR EAX,0x8
10003af7  0bd0                 OR EDX,EAX
10003af9  8b85b8feffff         MOV EAX,dword ptr [EBP + 0xfffffeb8]
10003aff  899570fdffff         MOV dword ptr [EBP + 0xfffffd70],EDX
10003b05  8b95b8feffff         MOV EDX,dword ptr [EBP + 0xfffffeb8]
10003b0b  81e200ff0000         AND EDX,0xff00
10003b11  c1e010               SHL EAX,0x10
10003b14  0bd0                 OR EDX,EAX
10003b16  8b8db8feffff         MOV ECX,dword ptr [EBP + 0xfffffeb8]
10003b1c  c1e208               SHL EDX,0x8
10003b1f  8b85b8feffff         MOV EAX,dword ptr [EBP + 0xfffffeb8]
10003b25  c1e910               SHR ECX,0x10
10003b28  250000ff00           AND EAX,0xff0000
10003b2d  0bc1                 OR EAX,ECX
10003b2f  c1e808               SHR EAX,0x8
10003b32  0bd0                 OR EDX,EAX
10003b34  8b85bcfeffff         MOV EAX,dword ptr [EBP + 0xfffffebc]
10003b3a  c1e010               SHL EAX,0x10
10003b3d  899574fdffff         MOV dword ptr [EBP + 0xfffffd74],EDX
10003b43  8b95bcfeffff         MOV EDX,dword ptr [EBP + 0xfffffebc]
10003b49  81e200ff0000         AND EDX,0xff00
10003b4f  0bd0                 OR EDX,EAX
10003b51  8b85bcfeffff         MOV EAX,dword ptr [EBP + 0xfffffebc]
10003b57  c1e208               SHL EDX,0x8
10003b5a  250000ff00           AND EAX,0xff0000
10003b5f  c1e808               SHR EAX,0x8
10003b62  b9ff000000           MOV ECX,0xff
10003b67  0bd0                 OR EDX,EAX
10003b69  8b85bcfeffff         MOV EAX,dword ptr [EBP + 0xfffffebc]
10003b6f  c1e818               SHR EAX,0x18
10003b72  23c1                 AND EAX,ECX
10003b74  0bd0                 OR EDX,EAX
10003b76  8b85c0feffff         MOV EAX,dword ptr [EBP + 0xfffffec0]
10003b7c  c1e010               SHL EAX,0x10
10003b7f  899578fdffff         MOV dword ptr [EBP + 0xfffffd78],EDX
10003b85  8b95c0feffff         MOV EDX,dword ptr [EBP + 0xfffffec0]
10003b8b  81e200ff0000         AND EDX,0xff00
10003b91  0bd0                 OR EDX,EAX
10003b93  8b85c0feffff         MOV EAX,dword ptr [EBP + 0xfffffec0]
10003b99  c1e208               SHL EDX,0x8
10003b9c  250000ff00           AND EAX,0xff0000
10003ba1  c1e808               SHR EAX,0x8
10003ba4  0bd0                 OR EDX,EAX
10003ba6  8b85c0feffff         MOV EAX,dword ptr [EBP + 0xfffffec0]
10003bac  c1e818               SHR EAX,0x18
10003baf  23c1                 AND EAX,ECX
10003bb1  0bd0                 OR EDX,EAX
10003bb3  6633c0               XOR AX,AX
10003bb6  89957cfdffff         MOV dword ptr [EBP + 0xfffffd7c],EDX
10003bbc  8a85c5feffff         MOV AL,byte ptr [EBP + 0xfffffec5]
10003bc2  8a95dcfeffff         MOV DL,byte ptr [EBP + 0xfffffedc]
10003bc8  8aa5c4feffff         MOV AH,byte ptr [EBP + 0xfffffec4]
10003bce  889598fdffff         MOV byte ptr [EBP + 0xfffffd98],DL
10003bd4  66898580fdffff       MOV word ptr [EBP + 0xfffffd80],AX
10003bdb  8b95e0feffff         MOV EDX,dword ptr [EBP + 0xfffffee0]
10003be1  6633c0               XOR AX,AX
10003be4  81e200ff0000         AND EDX,0xff00
10003bea  8a85c7feffff         MOV AL,byte ptr [EBP + 0xfffffec7]
10003bf0  8aa5c6feffff         MOV AH,byte ptr [EBP + 0xfffffec6]
10003bf6  66898582fdffff       MOV word ptr [EBP + 0xfffffd82],AX
10003bfd  8b85e0feffff         MOV EAX,dword ptr [EBP + 0xfffffee0]
10003c03  c1e010               SHL EAX,0x10
10003c06  0bd0                 OR EDX,EAX
10003c08  8b85e0feffff         MOV EAX,dword ptr [EBP + 0xfffffee0]
10003c0e  c1e208               SHL EDX,0x8
10003c11  250000ff00           AND EAX,0xff0000
10003c16  c1e808               SHR EAX,0x8
10003c19  0bd0                 OR EDX,EAX
10003c1b  8b85e0feffff         MOV EAX,dword ptr [EBP + 0xfffffee0]
10003c21  c1e818               SHR EAX,0x18
10003c24  23c1                 AND EAX,ECX
10003c26  0bd0                 OR EDX,EAX
10003c28  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10003c2b  c1e010               SHL EAX,0x10
10003c2e  89959cfdffff         MOV dword ptr [EBP + 0xfffffd9c],EDX
10003c34  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
10003c37  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10003c3a  c1e910               SHR ECX,0x10
10003c3d  81e200ff0000         AND EDX,0xff00
10003c43  0bd0                 OR EDX,EAX
10003c45  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10003c48  c1e208               SHL EDX,0x8
10003c4b  250000ff00           AND EAX,0xff0000
10003c50  0bc1                 OR EAX,ECX
10003c52  6800010000           PUSH 0x100
10003c57  c1e808               SHR EAX,0x8
10003c5a  8d8de4feffff         LEA ECX,[EBP + 0xfffffee4]
10003c60  0bd0                 OR EDX,EAX
10003c62  51                   PUSH ECX
10003c63  8d85a0fdffff         LEA EAX,[EBP + 0xfffffda0]
10003c69  8db5ccfeffff         LEA ESI,[EBP + 0xfffffecc]
10003c6f  50                   PUSH EAX
10003c70  8dbd88fdffff         LEA EDI,[EBP + 0xfffffd88]
10003c76  8995a0feffff         MOV dword ptr [EBP + 0xfffffea0],EDX
10003c7c  e88f200000           CALL 0x10005d10
10003c81  a5                   MOVSD ES:EDI,ESI
10003c82  a5                   MOVSD ES:EDI,ESI
10003c83  a5                   MOVSD ES:EDI,ESI
10003c84  a5                   MOVSD ES:EDI,ESI
10003c85  83c40c               ADD ESP,0xc
10003c88  8b95ccfeffff         MOV EDX,dword ptr [EBP + 0xfffffecc]
10003c8e  81e200ff0000         AND EDX,0xff00
10003c94  8b85ccfeffff         MOV EAX,dword ptr [EBP + 0xfffffecc]
10003c9a  c1e010               SHL EAX,0x10
10003c9d  8b8dccfeffff         MOV ECX,dword ptr [EBP + 0xfffffecc]
10003ca3  c1e910               SHR ECX,0x10
10003ca6  0bd0                 OR EDX,EAX
10003ca8  c1e208               SHL EDX,0x8
10003cab  8b85ccfeffff         MOV EAX,dword ptr [EBP + 0xfffffecc]
10003cb1  250000ff00           AND EAX,0xff0000
10003cb6  0bc1                 OR EAX,ECX
10003cb8  c1e808               SHR EAX,0x8
10003cbb  0bd0                 OR EDX,EAX
10003cbd  668b858cfdffff       MOV AX,word ptr [EBP + 0xfffffd8c]
10003cc4  899588fdffff         MOV dword ptr [EBP + 0xfffffd88],EDX
10003cca  8ae0                 MOV AH,AL
10003ccc  8b8da0feffff         MOV ECX,dword ptr [EBP + 0xfffffea0]
10003cd2  8a858dfdffff         MOV AL,byte ptr [EBP + 0xfffffd8d]
10003cd8  898bc0100000         MOV dword ptr [EBX + 0x10c0],ECX
10003cde  6689858cfdffff       MOV word ptr [EBP + 0xfffffd8c],AX
10003ce5  668b858efdffff       MOV AX,word ptr [EBP + 0xfffffd8e]
10003cec  8ae0                 MOV AH,AL
10003cee  8a858ffdffff         MOV AL,byte ptr [EBP + 0xfffffd8f]
10003cf4  6689858efdffff       MOV word ptr [EBP + 0xfffffd8e],AX
10003cfb  e948020000           JMP 0x10003f48
10003d00  8bb5a4feffff         MOV ESI,dword ptr [EBP + 0xfffffea4]
10003d06  b900ff0000           MOV ECX,0xff00
10003d0b  23f1                 AND ESI,ECX
10003d0d  8b85a4feffff         MOV EAX,dword ptr [EBP + 0xfffffea4]
10003d13  c1e010               SHL EAX,0x10
10003d16  ba0000ff00           MOV EDX,0xff0000
10003d1b  0bf0                 OR ESI,EAX
10003d1d  8b85a4feffff         MOV EAX,dword ptr [EBP + 0xfffffea4]
10003d23  c1e608               SHL ESI,0x8
10003d26  23c2                 AND EAX,EDX
10003d28  c1e808               SHR EAX,0x8
10003d2b  0bf0                 OR ESI,EAX
10003d2d  8b85a4feffff         MOV EAX,dword ptr [EBP + 0xfffffea4]
10003d33  c1e818               SHR EAX,0x18
10003d36  25ff000000           AND EAX,0xff
10003d3b  0bf0                 OR ESI,EAX
10003d3d  89b560fdffff         MOV dword ptr [EBP + 0xfffffd60],ESI
10003d43  8bb5a8feffff         MOV ESI,dword ptr [EBP + 0xfffffea8]
10003d49  23f1                 AND ESI,ECX
10003d4b  8b85a8feffff         MOV EAX,dword ptr [EBP + 0xfffffea8]
10003d51  c1e010               SHL EAX,0x10
10003d54  0bf0                 OR ESI,EAX
10003d56  8b85a8feffff         MOV EAX,dword ptr [EBP + 0xfffffea8]
10003d5c  c1e608               SHL ESI,0x8
10003d5f  23c2                 AND EAX,EDX
10003d61  c1e808               SHR EAX,0x8
10003d64  0bf0                 OR ESI,EAX
10003d66  8b85a8feffff         MOV EAX,dword ptr [EBP + 0xfffffea8]
10003d6c  c1e818               SHR EAX,0x18
10003d6f  25ff000000           AND EAX,0xff
10003d74  0bf0                 OR ESI,EAX
10003d76  89b564fdffff         MOV dword ptr [EBP + 0xfffffd64],ESI
10003d7c  8bb5acfeffff         MOV ESI,dword ptr [EBP + 0xfffffeac]
10003d82  23f1                 AND ESI,ECX
10003d84  8b85acfeffff         MOV EAX,dword ptr [EBP + 0xfffffeac]
10003d8a  c1e010               SHL EAX,0x10
10003d8d  8bbdacfeffff         MOV EDI,dword ptr [EBP + 0xfffffeac]
10003d93  0bf0                 OR ESI,EAX
10003d95  897df8               MOV dword ptr [EBP + -0x8],EDI
10003d98  c1e608               SHL ESI,0x8
10003d9b  8b85acfeffff         MOV EAX,dword ptr [EBP + 0xfffffeac]
10003da1  c16df810             SHR dword ptr [EBP + -0x8],0x10
10003da5  23c2                 AND EAX,EDX
10003da7  0b45f8               OR EAX,dword ptr [EBP + -0x8]
10003daa  c1e808               SHR EAX,0x8
10003dad  0bf0                 OR ESI,EAX
10003daf  89b568fdffff         MOV dword ptr [EBP + 0xfffffd68],ESI
10003db5  8bb5b0feffff         MOV ESI,dword ptr [EBP + 0xfffffeb0]
10003dbb  23f1                 AND ESI,ECX
10003dbd  8b85b0feffff         MOV EAX,dword ptr [EBP + 0xfffffeb0]
10003dc3  c1e010               SHL EAX,0x10
10003dc6  8bbdb0feffff         MOV EDI,dword ptr [EBP + 0xfffffeb0]
10003dcc  0bf0                 OR ESI,EAX
10003dce  897df8               MOV dword ptr [EBP + -0x8],EDI
10003dd1  c1e608               SHL ESI,0x8
10003dd4  8b85b0feffff         MOV EAX,dword ptr [EBP + 0xfffffeb0]
10003dda  c16df810             SHR dword ptr [EBP + -0x8],0x10
10003dde  23c2                 AND EAX,EDX
10003de0  0b45f8               OR EAX,dword ptr [EBP + -0x8]
10003de3  c1e808               SHR EAX,0x8
10003de6  0bf0                 OR ESI,EAX
10003de8  89b56cfdffff         MOV dword ptr [EBP + 0xfffffd6c],ESI
10003dee  8bb5b4feffff         MOV ESI,dword ptr [EBP + 0xfffffeb4]
10003df4  23f1                 AND ESI,ECX
10003df6  8b85b4feffff         MOV EAX,dword ptr [EBP + 0xfffffeb4]
10003dfc  c1e010               SHL EAX,0x10
10003dff  8bbdb4feffff         MOV EDI,dword ptr [EBP + 0xfffffeb4]
10003e05  0bf0                 OR ESI,EAX
10003e07  897df8               MOV dword ptr [EBP + -0x8],EDI
10003e0a  c1e608               SHL ESI,0x8
10003e0d  8b85b4feffff         MOV EAX,dword ptr [EBP + 0xfffffeb4]
10003e13  c16df810             SHR dword ptr [EBP + -0x8],0x10
10003e17  23c2                 AND EAX,EDX
10003e19  0b45f8               OR EAX,dword ptr [EBP + -0x8]
10003e1c  c1e808               SHR EAX,0x8
10003e1f  0bf0                 OR ESI,EAX
10003e21  89b570fdffff         MOV dword ptr [EBP + 0xfffffd70],ESI
10003e27  8bb5b8feffff         MOV ESI,dword ptr [EBP + 0xfffffeb8]
10003e2d  23f1                 AND ESI,ECX
10003e2f  8b85b8feffff         MOV EAX,dword ptr [EBP + 0xfffffeb8]
10003e35  c1e010               SHL EAX,0x10
10003e38  8bbdb8feffff         MOV EDI,dword ptr [EBP + 0xfffffeb8]
10003e3e  0bf0                 OR ESI,EAX
10003e40  897df8               MOV dword ptr [EBP + -0x8],EDI
10003e43  c1e608               SHL ESI,0x8
10003e46  8b85b8feffff         MOV EAX,dword ptr [EBP + 0xfffffeb8]
10003e4c  c16df810             SHR dword ptr [EBP + -0x8],0x10
10003e50  23c2                 AND EAX,EDX
10003e52  0b45f8               OR EAX,dword ptr [EBP + -0x8]
10003e55  c1e808               SHR EAX,0x8
10003e58  0bf0                 OR ESI,EAX
10003e5a  89b574fdffff         MOV dword ptr [EBP + 0xfffffd74],ESI
10003e60  8bb5bcfeffff         MOV ESI,dword ptr [EBP + 0xfffffebc]
10003e66  23f1                 AND ESI,ECX
10003e68  8b85bcfeffff         MOV EAX,dword ptr [EBP + 0xfffffebc]
10003e6e  c1e010               SHL EAX,0x10
10003e71  0bf0                 OR ESI,EAX
10003e73  8b85bcfeffff         MOV EAX,dword ptr [EBP + 0xfffffebc]
10003e79  c1e608               SHL ESI,0x8
10003e7c  23c2                 AND EAX,EDX
10003e7e  c1e808               SHR EAX,0x8
10003e81  0bf0                 OR ESI,EAX
10003e83  8b85bcfeffff         MOV EAX,dword ptr [EBP + 0xfffffebc]
10003e89  c1e818               SHR EAX,0x18
10003e8c  25ff000000           AND EAX,0xff
10003e91  0bf0                 OR ESI,EAX
10003e93  89b578fdffff         MOV dword ptr [EBP + 0xfffffd78],ESI
10003e99  8bb5c0feffff         MOV ESI,dword ptr [EBP + 0xfffffec0]
10003e9f  23f1                 AND ESI,ECX
10003ea1  8b85c0feffff         MOV EAX,dword ptr [EBP + 0xfffffec0]
10003ea7  c1e010               SHL EAX,0x10
10003eaa  0bf0                 OR ESI,EAX
10003eac  8b85c0feffff         MOV EAX,dword ptr [EBP + 0xfffffec0]
10003eb2  c1e608               SHL ESI,0x8
10003eb5  23c2                 AND EAX,EDX
10003eb7  c1e808               SHR EAX,0x8
10003eba  0bf0                 OR ESI,EAX
10003ebc  8b85c0feffff         MOV EAX,dword ptr [EBP + 0xfffffec0]
10003ec2  c1e818               SHR EAX,0x18
10003ec5  25ff000000           AND EAX,0xff
10003eca  0bf0                 OR ESI,EAX
10003ecc  89b57cfdffff         MOV dword ptr [EBP + 0xfffffd7c],ESI
10003ed2  6633c0               XOR AX,AX
10003ed5  8a85c5feffff         MOV AL,byte ptr [EBP + 0xfffffec5]
10003edb  8aa5c4feffff         MOV AH,byte ptr [EBP + 0xfffffec4]
10003ee1  66898580fdffff       MOV word ptr [EBP + 0xfffffd80],AX
10003ee8  6800010000           PUSH 0x100
10003eed  6633c0               XOR AX,AX
10003ef0  6a00                 PUSH 0x0
10003ef2  8a85c7feffff         MOV AL,byte ptr [EBP + 0xfffffec7]
10003ef8  8d8da0fdffff         LEA ECX,[EBP + 0xfffffda0]
10003efe  8aa5c6feffff         MOV AH,byte ptr [EBP + 0xfffffec6]
10003f04  51                   PUSH ECX
10003f05  66898582fdffff       MOV word ptr [EBP + 0xfffffd82],AX
10003f0c  be78d90010           MOV ESI,0x1000d978
10003f11  c68598fdffff00       MOV byte ptr [EBP + 0xfffffd98],0x0
10003f18  c7859cfdffff00000000 MOV dword ptr [EBP + 0xfffffd9c],0x0
10003f22  8dbd88fdffff         LEA EDI,[EBP + 0xfffffd88]
10003f28  e8031c0000           CALL 0x10005b30
10003f2d  c785a0feffff00000000 MOV dword ptr [EBP + 0xfffffea0],0x0
10003f37  a5                   MOVSD ES:EDI,ESI
10003f38  a5                   MOVSD ES:EDI,ESI
10003f39  a5                   MOVSD ES:EDI,ESI
10003f3a  a5                   MOVSD ES:EDI,ESI
10003f3b  c783c010000000000000 MOV dword ptr [EBX + 0x10c0],0x0
10003f45  83c40c               ADD ESP,0xc
10003f48  8d85a0fdffff         LEA EAX,[EBP + 0xfffffda0]
10003f4e  50                   PUSH EAX
10003f4f  8d832c120000         LEA EAX,[EBX + 0x122c]
10003f55  50                   PUSH EAX
10003f56  e8351c0000           CALL 0x10005b90
10003f5b  83c408               ADD ESP,0x8
10003f5e  8b8d6cfdffff         MOV ECX,dword ptr [EBP + 0xfffffd6c]
10003f64  0fbf8580fdffff       MOVSX EAX,word ptr [EBP + 0xfffffd80]
10003f6b  0fbf9582fdffff       MOVSX EDX,word ptr [EBP + 0xfffffd82]
10003f72  0fafc2               IMUL EAX,EDX
10003f75  0faf8570fdffff       IMUL EAX,dword ptr [EBP + 0xfffffd70]
10003f7c  898bc4100000         MOV dword ptr [EBX + 0x10c4],ECX
10003f82  89832c130000         MOV dword ptr [EBX + 0x132c],EAX
10003f88  81bd68fdffff401f0000 CMP dword ptr [EBP + 0xfffffd68],0x1f40
10003f92  7544                 JNZ 0x10003fd8
10003f94  c78568fdffff112b0000 MOV dword ptr [EBP + 0xfffffd68],0x2b11
10003f9e  c78330130000cdcccccc MOV dword ptr [EBX + 0x1330],0xcccccccd
10003fa8  c78334130000cc0cf63f MOV dword ptr [EBX + 0x1334],0x3ff60ccc
10003fb2  8b8574fdffff         MOV EAX,dword ptr [EBP + 0xfffffd74]
10003fb8  8945f4               MOV dword ptr [EBP + -0xc],EAX
10003fbb  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10003fc2  df6df4               FILD qword ptr [EBP + -0xc]
10003fc5  dc0d98d10010         FMUL double ptr [0x1000d198]
10003fcb  e8181d0000           CALL 0x10005ce8
10003fd0  898574fdffff         MOV dword ptr [EBP + 0xfffffd74],EAX
10003fd6  eb64                 JMP 0x1000403c
10003fd8  81bd68fdffff803e0000 CMP dword ptr [EBP + 0xfffffd68],0x3e80
10003fe2  7544                 JNZ 0x10004028
10003fe4  c78568fdffff22560000 MOV dword ptr [EBP + 0xfffffd68],0x5622
10003fee  c78330130000cdcccccc MOV dword ptr [EBX + 0x1330],0xcccccccd
10003ff8  c78334130000cc0cf63f MOV dword ptr [EBX + 0x1334],0x3ff60ccc
10004002  8b8574fdffff         MOV EAX,dword ptr [EBP + 0xfffffd74]
10004008  8945f4               MOV dword ptr [EBP + -0xc],EAX
1000400b  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10004012  df6df4               FILD qword ptr [EBP + -0xc]
10004015  dc0d98d10010         FMUL double ptr [0x1000d198]
1000401b  e8c81c0000           CALL 0x10005ce8
10004020  898574fdffff         MOV dword ptr [EBP + 0xfffffd74],EAX
10004026  eb14                 JMP 0x1000403c
10004028  c7833013000000000000 MOV dword ptr [EBX + 0x1330],0x0
10004032  c783341300000000f03f MOV dword ptr [EBX + 0x1334],0x3ff00000
1000403c  8db588fdffff         LEA ESI,[EBP + 0xfffffd88]
10004042  8dbb38130000         LEA EDI,[EBX + 0x1338]
10004048  a5                   MOVSD ES:EDI,ESI
10004049  a5                   MOVSD ES:EDI,ESI
1000404a  a5                   MOVSD ES:EDI,ESI
1000404b  a5                   MOVSD ES:EDI,ESI
1000404c  8dbbc8100000         LEA EDI,[EBX + 0x10c8]
10004052  6864010000           PUSH 0x164
10004057  33f6                 XOR ESI,ESI
10004059  56                   PUSH ESI
1000405a  57                   PUSH EDI
1000405b  e8d01a0000           CALL 0x10005b30
10004060  83c40c               ADD ESP,0xc
10004063  8937                 MOV dword ptr [EDI],ESI
10004065  0fbf8580fdffff       MOVSX EAX,word ptr [EBP + 0xfffffd80]
1000406c  8bd0                 MOV EDX,EAX
1000406e  8bbd74fdffff         MOV EDI,dword ptr [EBP + 0xfffffd74]
10004074  89b3d0100000         MOV dword ptr [EBX + 0x10d0],ESI
1000407a  89b3d4100000         MOV dword ptr [EBX + 0x10d4],ESI
10004080  0fbf8d82fdffff       MOVSX ECX,word ptr [EBP + 0xfffffd82]
10004087  0fafd1               IMUL EDX,ECX
1000408a  8bca                 MOV ECX,EDX
1000408c  8bf2                 MOV ESI,EDX
1000408e  0fafcf               IMUL ECX,EDI
10004091  899318110000         MOV dword ptr [EBX + 0x1118],EDX
10004097  898bcc100000         MOV dword ptr [EBX + 0x10cc],ECX
1000409d  0fafb578fdffff       IMUL ESI,dword ptr [EBP + 0xfffffd78]
100040a4  0faf957cfdffff       IMUL EDX,dword ptr [EBP + 0xfffffd7c]
100040ab  89b3d8100000         MOV dword ptr [EBX + 0x10d8],ESI
100040b1  8993e0100000         MOV dword ptr [EBX + 0x10e0],EDX
100040b7  8bb578fdffff         MOV ESI,dword ptr [EBP + 0xfffffd78]
100040bd  898be8100000         MOV dword ptr [EBX + 0x10e8],ECX
100040c3  8b8d68fdffff         MOV ECX,dword ptr [EBP + 0xfffffd68]
100040c9  89b3dc100000         MOV dword ptr [EBX + 0x10dc],ESI
100040cf  8bb57cfdffff         MOV ESI,dword ptr [EBP + 0xfffffd7c]
100040d5  8bd0                 MOV EDX,EAX
100040d7  89b3e4100000         MOV dword ptr [EBX + 0x10e4],ESI
100040dd  89bbec100000         MOV dword ptr [EBX + 0x10ec],EDI
100040e3  89bbf0100000         MOV dword ptr [EBX + 0x10f0],EDI
100040e9  898bf4100000         MOV dword ptr [EBX + 0x10f4],ECX
100040ef  0fafd1               IMUL EDX,ECX
100040f2  8dbbfc100000         LEA EDI,[EBX + 0x10fc]
100040f8  8993f8100000         MOV dword ptr [EBX + 0x10f8],EDX
100040fe  baa8d10010           MOV EDX,0x1000d1a8
10004103  8d0cc500000000       LEA ECX,[EAX*0x8 + 0x0]
1000410a  8bf2                 MOV ESI,EDX
1000410c  a5                   MOVSD ES:EDI,ESI
1000410d  a5                   MOVSD ES:EDI,ESI
1000410e  a5                   MOVSD ES:EDI,ESI
1000410f  a5                   MOVSD ES:EDI,ESI
10004110  8bf2                 MOV ESI,EDX
10004112  8dbb1c110000         LEA EDI,[EBX + 0x111c]
10004118  898b0c110000         MOV dword ptr [EBX + 0x110c],ECX
1000411e  898310110000         MOV dword ptr [EBX + 0x1110],EAX
10004124  0fbf8582fdffff       MOVSX EAX,word ptr [EBP + 0xfffffd82]
1000412b  898314110000         MOV dword ptr [EBX + 0x1114],EAX
10004131  a5                   MOVSD ES:EDI,ESI
10004132  a5                   MOVSD ES:EDI,ESI
10004133  a5                   MOVSD ES:EDI,ESI
10004134  a5                   MOVSD ES:EDI,ESI
10004135  8b8ba0000000         MOV ECX,dword ptr [EBX + 0xa0]
1000413b  83f902               CMP ECX,0x2
1000413e  7305                 JNC 0x10004145
10004140  b902000000           MOV ECX,0x2
10004145  83f964               CMP ECX,0x64
10004148  7605                 JBE 0x1000414f
1000414a  b964000000           MOV ECX,0x64
1000414f  8b83c4100000         MOV EAX,dword ptr [EBX + 0x10c4]
10004155  53                   PUSH EBX
10004156  99                   CDQ
10004157  83e207               AND EDX,0x7
1000415a  03c2                 ADD EAX,EDX
1000415c  c1f803               SAR EAX,0x3
1000415f  0fafc1               IMUL EAX,ECX
10004162  898348130000         MOV dword ptr [EBX + 0x1348],EAX
10004168  8b33                 MOV ESI,dword ptr [EBX]
1000416a  ff567c               CALL dword ptr [ESI + 0x7c]
1000416d  85c0                 TEST EAX,EAX
1000416f  7421                 JZ 0x10004192
10004171  8945fc               MOV dword ptr [EBP + -0x4],EAX
10004174  817dfce0120480       CMP dword ptr [EBP + -0x4],0x800412e0
1000417b  7509                 JNZ 0x10004186
1000417d  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004184  eb0c                 JMP 0x10004192
10004186  8b33                 MOV ESI,dword ptr [EBX]
10004188  ff75fc               PUSH dword ptr [EBP + -0x4]
1000418b  53                   PUSH EBX
1000418c  ff9698000000         CALL dword ptr [ESI + 0x98]
10004192  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004195  5f                   POP EDI
10004196  5e                   POP ESI
10004197  5b                   POP EBX
10004198  8be5                 MOV ESP,EBP
1000419a  5d                   POP EBP
1000419b  c20400               RET 0x4

; ==== FUNCTION FUN_1000419e entry=1000419e sig=int __stdcall FUN_1000419e(int * param_1)
1000419e  55                   PUSH EBP
1000419f  8bec                 MOV EBP,ESP
100041a1  83ec3c               SUB ESP,0x3c
100041a4  53                   PUSH EBX
100041a5  56                   PUSH ESI
100041a6  57                   PUSH EDI
100041a7  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100041aa  33ff                 XOR EDI,EDI
100041ac  8d4dfc               LEA ECX,[EBP + -0x4]
100041af  8db3b4100000         LEA ESI,[EBX + 0x10b4]
100041b5  51                   PUSH ECX
100041b6  8b06                 MOV EAX,dword ptr [ESI]
100041b8  50                   PUSH EAX
100041b9  8b00                 MOV EAX,dword ptr [EAX]
100041bb  ff503c               CALL dword ptr [EAX + 0x3c]
100041be  85c0                 TEST EAX,EAX
100041c0  0f853d010000         JNZ 0x10004303
100041c6  8b06                 MOV EAX,dword ptr [ESI]
100041c8  8d4df8               LEA ECX,[EBP + -0x8]
100041cb  51                   PUSH ECX
100041cc  50                   PUSH EAX
100041cd  8b00                 MOV EAX,dword ptr [EAX]
100041cf  ff5020               CALL dword ptr [EAX + 0x20]
100041d2  85c0                 TEST EAX,EAX
100041d4  0f8529010000         JNZ 0x10004303
100041da  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100041dd  2945fc               SUB dword ptr [EBP + -0x4],EAX
100041e0  8b83c0100000         MOV EAX,dword ptr [EBX + 0x10c0]
100041e6  8bc8                 MOV ECX,EAX
100041e8  6bc924               IMUL ECX,ECX,0x24
100041eb  3b4dfc               CMP ECX,dword ptr [EBP + -0x4]
100041ee  760a                 JBE 0x100041fa
100041f0  bfe0120480           MOV EDI,0x800412e0
100041f5  e90b010000           JMP 0x10004305
100041fa  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10004201  85c0                 TEST EAX,EAX
10004203  0f84e2000000         JZ 0x100042eb
10004209  8b0e                 MOV ECX,dword ptr [ESI]
1000420b  8d45f4               LEA EAX,[EBP + -0xc]
1000420e  50                   PUSH EAX
1000420f  8d55fc               LEA EDX,[EBP + -0x4]
10004212  6a04                 PUSH 0x4
10004214  8b01                 MOV EAX,dword ptr [ECX]
10004216  52                   PUSH EDX
10004217  51                   PUSH ECX
10004218  ff5014               CALL dword ptr [EAX + 0x14]
1000421b  85c0                 TEST EAX,EAX
1000421d  0f85e0000000         JNZ 0x10004303
10004223  8b0e                 MOV ECX,dword ptr [ESI]
10004225  8d45f4               LEA EAX,[EBP + -0xc]
10004228  50                   PUSH EAX
10004229  8d55c4               LEA EDX,[EBP + -0x3c]
1000422c  6a20                 PUSH 0x20
1000422e  8b01                 MOV EAX,dword ptr [ECX]
10004230  52                   PUSH EDX
10004231  51                   PUSH ECX
10004232  ff5014               CALL dword ptr [EAX + 0x14]
10004235  85c0                 TEST EAX,EAX
10004237  0f85c6000000         JNZ 0x10004303
1000423d  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10004240  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004243  c1e010               SHL EAX,0x10
10004246  81e100ff0000         AND ECX,0xff00
1000424c  0bc8                 OR ECX,EAX
1000424e  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10004251  c1e108               SHL ECX,0x8
10004254  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004257  c1ea10               SHR EDX,0x10
1000425a  250000ff00           AND EAX,0xff0000
1000425f  0bc2                 OR EAX,EDX
10004261  6a20                 PUSH 0x20
10004263  c1e808               SHR EAX,0x8
10004266  6aca                 PUSH -0x36
10004268  0bc8                 OR ECX,EAX
1000426a  8d55c4               LEA EDX,[EBP + -0x3c]
1000426d  52                   PUSH EDX
1000426e  894dfc               MOV dword ptr [EBP + -0x4],ECX
10004271  e8f8030000           CALL 0x1000466e
10004276  8b4b0c               MOV ECX,dword ptr [EBX + 0xc]
10004279  8d55e4               LEA EDX,[EBP + -0x1c]
1000427c  52                   PUSH EDX
1000427d  8d45c4               LEA EAX,[EBP + -0x3c]
10004280  50                   PUSH EAX
10004281  51                   PUSH ECX
10004282  8b01                 MOV EAX,dword ptr [ECX]
10004284  ff5064               CALL dword ptr [EAX + 0x64]
10004287  8b4b14               MOV ECX,dword ptr [EBX + 0x14]
1000428a  8d55e4               LEA EDX,[EBP + -0x1c]
1000428d  52                   PUSH EDX
1000428e  8d8360130000         LEA EAX,[EBX + 0x1360]
10004294  50                   PUSH EAX
10004295  51                   PUSH ECX
10004296  8b01                 MOV EAX,dword ptr [ECX]
10004298  ff5010               CALL dword ptr [EAX + 0x10]
1000429b  8b430c               MOV EAX,dword ptr [EBX + 0xc]
1000429e  8d4de4               LEA ECX,[EBP + -0x1c]
100042a1  51                   PUSH ECX
100042a2  50                   PUSH EAX
100042a3  8b00                 MOV EAX,dword ptr [EAX]
100042a5  ff5030               CALL dword ptr [EAX + 0x30]
100042a8  8b4b0c               MOV ECX,dword ptr [EBX + 0xc]
100042ab  8d55ec               LEA EDX,[EBP + -0x14]
100042ae  52                   PUSH EDX
100042af  8b01                 MOV EAX,dword ptr [ECX]
100042b1  ff75fc               PUSH dword ptr [EBP + -0x4]
100042b4  51                   PUSH ECX
100042b5  ff5058               CALL dword ptr [EAX + 0x58]
100042b8  8b4b14               MOV ECX,dword ptr [EBX + 0x14]
100042bb  8d55ec               LEA EDX,[EBP + -0x14]
100042be  52                   PUSH EDX
100042bf  8d8358130000         LEA EAX,[EBX + 0x1358]
100042c5  50                   PUSH EAX
100042c6  51                   PUSH ECX
100042c7  8b01                 MOV EAX,dword ptr [ECX]
100042c9  ff5010               CALL dword ptr [EAX + 0x10]
100042cc  8b430c               MOV EAX,dword ptr [EBX + 0xc]
100042cf  8d4dec               LEA ECX,[EBP + -0x14]
100042d2  51                   PUSH ECX
100042d3  50                   PUSH EAX
100042d4  8b00                 MOV EAX,dword ptr [EAX]
100042d6  ff5030               CALL dword ptr [EAX + 0x30]
100042d9  ff45f8               INC dword ptr [EBP + -0x8]
100042dc  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100042df  398bc0100000         CMP dword ptr [EBX + 0x10c0],ECX
100042e5  0f871effffff         JA 0x10004209
100042eb  8b33                 MOV ESI,dword ptr [EBX]
100042ed  53                   PUSH EBX
100042ee  ff9614010000         CALL dword ptr [ESI + 0x114]
100042f4  85c0                 TEST EAX,EAX
100042f6  750b                 JNZ 0x10004303
100042f8  53                   PUSH EBX
100042f9  ff9680000000         CALL dword ptr [ESI + 0x80]
100042ff  85c0                 TEST EAX,EAX
10004301  7418                 JZ 0x1000431b
10004303  8bf8                 MOV EDI,EAX
10004305  81ffe0120480         CMP EDI,0x800412e0
1000430b  7504                 JNZ 0x10004311
1000430d  33ff                 XOR EDI,EDI
1000430f  eb0a                 JMP 0x1000431b
10004311  57                   PUSH EDI
10004312  8b03                 MOV EAX,dword ptr [EBX]
10004314  53                   PUSH EBX
10004315  ff9098000000         CALL dword ptr [EAX + 0x98]
1000431b  8bc7                 MOV EAX,EDI
1000431d  5f                   POP EDI
1000431e  5e                   POP ESI
1000431f  5b                   POP EBX
10004320  8be5                 MOV ESP,EBP
10004322  5d                   POP EBP
10004323  c20400               RET 0x4

; ==== FUNCTION FUN_10004326 entry=10004326 sig=int __stdcall FUN_10004326(int * param_1)
10004326  55                   PUSH EBP
10004327  8bec                 MOV EBP,ESP
10004329  81ecec030000         SUB ESP,0x3ec
1000432f  53                   PUSH EBX
10004330  56                   PUSH ESI
10004331  57                   PUSH EDI
10004332  33f6                 XOR ESI,ESI
10004334  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10004337  b8e8030000           MOV EAX,0x3e8
1000433c  8d9f50130000         LEA EBX,[EDI + 0x1350]
10004342  8b0b                 MOV ECX,dword ptr [EBX]
10004344  3bc8                 CMP ECX,EAX
10004346  7202                 JC 0x1000434a
10004348  8bc8                 MOV ECX,EAX
1000434a  8b87b4100000         MOV EAX,dword ptr [EDI + 0x10b4]
10004350  8d55fc               LEA EDX,[EBP + -0x4]
10004353  52                   PUSH EDX
10004354  51                   PUSH ECX
10004355  8d9514fcffff         LEA EDX,[EBP + 0xfffffc14]
1000435b  52                   PUSH EDX
1000435c  50                   PUSH EAX
1000435d  8b00                 MOV EAX,dword ptr [EAX]
1000435f  ff5014               CALL dword ptr [EAX + 0x14]
10004362  85c0                 TEST EAX,EAX
10004364  7516                 JNZ 0x1000437c
10004366  8b03                 MOV EAX,dword ptr [EBX]
10004368  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
1000436b  8903                 MOV dword ptr [EBX],EAX
1000436d  7524                 JNZ 0x10004393
1000436f  57                   PUSH EDI
10004370  8b07                 MOV EAX,dword ptr [EDI]
10004372  ff9084000000         CALL dword ptr [EAX + 0x84]
10004378  85c0                 TEST EAX,EAX
1000437a  7417                 JZ 0x10004393
1000437c  3de0120480           CMP EAX,0x800412e0
10004381  8bf0                 MOV ESI,EAX
10004383  7504                 JNZ 0x10004389
10004385  33f6                 XOR ESI,ESI
10004387  eb0a                 JMP 0x10004393
10004389  56                   PUSH ESI
1000438a  8b07                 MOV EAX,dword ptr [EDI]
1000438c  57                   PUSH EDI
1000438d  ff9098000000         CALL dword ptr [EAX + 0x98]
10004393  8bc6                 MOV EAX,ESI
10004395  5f                   POP EDI
10004396  5e                   POP ESI
10004397  5b                   POP EBX
10004398  8be5                 MOV ESP,EBP
1000439a  5d                   POP EBP
1000439b  c20400               RET 0x4

; ==== FUNCTION FUN_1000439e entry=1000439e sig=int __stdcall FUN_1000439e(int * param_1)
1000439e  55                   PUSH EBP
1000439f  8bec                 MOV EBP,ESP
100043a1  83ec0c               SUB ESP,0xc
100043a4  53                   PUSH EBX
100043a5  56                   PUSH ESI
100043a6  57                   PUSH EDI
100043a7  33f6                 XOR ESI,ESI
100043a9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
100043ac  8d9f54130000         LEA EBX,[EDI + 0x1354]
100043b2  8b03                 MOV EAX,dword ptr [EBX]
100043b4  50                   PUSH EAX
100043b5  8b00                 MOV EAX,dword ptr [EAX]
100043b7  ff5018               CALL dword ptr [EAX + 0x18]
100043ba  85c0                 TEST EAX,EAX
100043bc  7569                 JNZ 0x10004427
100043be  8b03                 MOV EAX,dword ptr [EBX]
100043c0  8d4dfc               LEA ECX,[EBP + -0x4]
100043c3  8b18                 MOV EBX,dword ptr [EAX]
100043c5  51                   PUSH ECX
100043c6  50                   PUSH EAX
100043c7  ff531c               CALL dword ptr [EBX + 0x1c]
100043ca  85c0                 TEST EAX,EAX
100043cc  7559                 JNZ 0x10004427
100043ce  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100043d2  7546                 JNZ 0x1000441a
100043d4  8d9fb4100000         LEA EBX,[EDI + 0x10b4]
100043da  8d4df8               LEA ECX,[EBP + -0x8]
100043dd  51                   PUSH ECX
100043de  8b03                 MOV EAX,dword ptr [EBX]
100043e0  50                   PUSH EAX
100043e1  8b00                 MOV EAX,dword ptr [EAX]
100043e3  ff503c               CALL dword ptr [EAX + 0x3c]
100043e6  85c0                 TEST EAX,EAX
100043e8  753d                 JNZ 0x10004427
100043ea  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100043ed  398748130000         CMP dword ptr [EDI + 0x1348],EAX
100043f3  7618                 JBE 0x1000440d
100043f5  8b03                 MOV EAX,dword ptr [EBX]
100043f7  8d4df4               LEA ECX,[EBP + -0xc]
100043fa  8b18                 MOV EBX,dword ptr [EAX]
100043fc  51                   PUSH ECX
100043fd  50                   PUSH EAX
100043fe  ff5328               CALL dword ptr [EBX + 0x28]
10004401  85c0                 TEST EAX,EAX
10004403  7522                 JNZ 0x10004427
10004405  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10004408  3945f8               CMP dword ptr [EBP + -0x8],EAX
1000440b  7207                 JC 0x10004414
1000440d  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10004414  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10004418  7424                 JZ 0x1000443e
1000441a  57                   PUSH EDI
1000441b  8b07                 MOV EAX,dword ptr [EDI]
1000441d  ff9088000000         CALL dword ptr [EAX + 0x88]
10004423  85c0                 TEST EAX,EAX
10004425  7417                 JZ 0x1000443e
10004427  3de0120480           CMP EAX,0x800412e0
1000442c  8bf0                 MOV ESI,EAX
1000442e  7504                 JNZ 0x10004434
10004430  33f6                 XOR ESI,ESI
10004432  eb0a                 JMP 0x1000443e
10004434  56                   PUSH ESI
10004435  8b07                 MOV EAX,dword ptr [EDI]
10004437  57                   PUSH EDI
10004438  ff9098000000         CALL dword ptr [EAX + 0x98]
1000443e  8bc6                 MOV EAX,ESI
10004440  5f                   POP EDI
10004441  5e                   POP ESI
10004442  5b                   POP EBX
10004443  8be5                 MOV ESP,EBP
10004445  5d                   POP EBP
10004446  c20400               RET 0x4

; ==== FUNCTION FUN_10004449 entry=10004449 sig=int __stdcall FUN_10004449(int * param_1)
10004449  56                   PUSH ESI
1000444a  57                   PUSH EDI
1000444b  33f6                 XOR ESI,ESI
1000444d  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10004451  8b8754130000         MOV EAX,dword ptr [EDI + 0x1354]
10004457  50                   PUSH EAX
10004458  8b00                 MOV EAX,dword ptr [EAX]
1000445a  ff5018               CALL dword ptr [EAX + 0x18]
1000445d  85c0                 TEST EAX,EAX
1000445f  740c                 JZ 0x1000446d
10004461  8bf0                 MOV ESI,EAX
10004463  50                   PUSH EAX
10004464  57                   PUSH EDI
10004465  8b07                 MOV EAX,dword ptr [EDI]
10004467  ff9098000000         CALL dword ptr [EAX + 0x98]
1000446d  8bc6                 MOV EAX,ESI
1000446f  5f                   POP EDI
10004470  5e                   POP ESI
10004471  c20400               RET 0x4

; ==== FUNCTION FUN_10004474 entry=10004474 sig=int __stdcall FUN_10004474(int * param_1)
10004474  56                   PUSH ESI
10004475  57                   PUSH EDI
10004476  33f6                 XOR ESI,ESI
10004478  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
1000447c  ffb770130000         PUSH dword ptr [EDI + 0x1370]
10004482  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
10004485  50                   PUSH EAX
10004486  8b00                 MOV EAX,dword ptr [EAX]
10004488  ff5010               CALL dword ptr [EAX + 0x10]
1000448b  83f801               CMP EAX,0x1
1000448e  750b                 JNZ 0x1000449b
10004490  57                   PUSH EDI
10004491  8b07                 MOV EAX,dword ptr [EDI]
10004493  ff9094000000         CALL dword ptr [EAX + 0x94]
10004499  eb0c                 JMP 0x100044a7
1000449b  8b8754130000         MOV EAX,dword ptr [EDI + 0x1354]
100044a1  50                   PUSH EAX
100044a2  8b00                 MOV EAX,dword ptr [EAX]
100044a4  ff5018               CALL dword ptr [EAX + 0x18]
100044a7  85c0                 TEST EAX,EAX
100044a9  740c                 JZ 0x100044b7
100044ab  50                   PUSH EAX
100044ac  8bf0                 MOV ESI,EAX
100044ae  57                   PUSH EDI
100044af  8b07                 MOV EAX,dword ptr [EDI]
100044b1  ff9098000000         CALL dword ptr [EAX + 0x98]
100044b7  8bc6                 MOV EAX,ESI
100044b9  5f                   POP EDI
100044ba  5e                   POP ESI
100044bb  c20400               RET 0x4

; ==== FUNCTION FUN_100044be entry=100044be sig=int __stdcall FUN_100044be(int * param_1)
100044be  53                   PUSH EBX
100044bf  56                   PUSH ESI
100044c0  57                   PUSH EDI
100044c1  33db                 XOR EBX,EBX
100044c3  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100044c7  56                   PUSH ESI
100044c8  8b3e                 MOV EDI,dword ptr [ESI]
100044ca  ff97b4000000         CALL dword ptr [EDI + 0xb4]
100044d0  85c0                 TEST EAX,EAX
100044d2  740a                 JZ 0x100044de
100044d4  8bd8                 MOV EBX,EAX
100044d6  50                   PUSH EAX
100044d7  56                   PUSH ESI
100044d8  ff9798000000         CALL dword ptr [EDI + 0x98]
100044de  8bc3                 MOV EAX,EBX
100044e0  5f                   POP EDI
100044e1  5e                   POP ESI
100044e2  5b                   POP EBX
100044e3  c20400               RET 0x4

; ==== FUNCTION FUN_100044e6 entry=100044e6 sig=undefined4 __stdcall FUN_100044e6(void)
100044e6  33c0                 XOR EAX,EAX
100044e8  c20400               RET 0x4

; ==== FUNCTION FUN_100044eb entry=100044eb sig=undefined4 __stdcall FUN_100044eb(int * param_1)
100044eb  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100044ef  50                   PUSH EAX
100044f0  8b00                 MOV EAX,dword ptr [EAX]
100044f2  ff9028010000         CALL dword ptr [EAX + 0x128]
100044f8  33c0                 XOR EAX,EAX
100044fa  c20400               RET 0x4

; ==== FUNCTION FUN_100044fd entry=100044fd sig=int __stdcall FUN_100044fd(int * param_1)
100044fd  56                   PUSH ESI
100044fe  57                   PUSH EDI
100044ff  33f6                 XOR ESI,ESI
10004501  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10004505  8b87a8000000         MOV EAX,dword ptr [EDI + 0xa8]
1000450b  83f80c               CMP EAX,0xc
1000450e  7707                 JA 0x10004517
switchD_10004510::switchD:
10004510  ff2485a1450010       JMP dword ptr [EAX*0x4 + 0x100045a1]
switchD_10004510::caseD_6:
10004517  be14000480           MOV ESI,0x80040014
1000451c  eb72                 JMP 0x10004590
switchD_10004510::caseD_0:
1000451e  57                   PUSH EDI
1000451f  8b07                 MOV EAX,dword ptr [EDI]
10004521  ff909c000000         CALL dword ptr [EAX + 0x9c]
10004527  eb61                 JMP 0x1000458a
switchD_10004510::caseD_1:
10004529  57                   PUSH EDI
1000452a  8b07                 MOV EAX,dword ptr [EDI]
1000452c  ff90ac000000         CALL dword ptr [EAX + 0xac]
10004532  eb56                 JMP 0x1000458a
switchD_10004510::caseD_2:
10004534  57                   PUSH EDI
10004535  8b07                 MOV EAX,dword ptr [EDI]
10004537  ff90b0000000         CALL dword ptr [EAX + 0xb0]
1000453d  eb4b                 JMP 0x1000458a
switchD_10004510::caseD_3:
1000453f  57                   PUSH EDI
10004540  8b07                 MOV EAX,dword ptr [EDI]
10004542  ff90b4000000         CALL dword ptr [EAX + 0xb4]
10004548  eb40                 JMP 0x1000458a
switchD_10004510::caseD_4:
1000454a  57                   PUSH EDI
1000454b  8b07                 MOV EAX,dword ptr [EDI]
1000454d  ff90b8000000         CALL dword ptr [EAX + 0xb8]
10004553  eb35                 JMP 0x1000458a
switchD_10004510::caseD_5:
10004555  57                   PUSH EDI
10004556  8b07                 MOV EAX,dword ptr [EDI]
10004558  ff90bc000000         CALL dword ptr [EAX + 0xbc]
1000455e  eb2a                 JMP 0x1000458a
switchD_10004510::caseD_9:
10004560  57                   PUSH EDI
10004561  8b07                 MOV EAX,dword ptr [EDI]
10004563  ff90c0000000         CALL dword ptr [EAX + 0xc0]
10004569  eb1f                 JMP 0x1000458a
switchD_10004510::caseD_a:
1000456b  57                   PUSH EDI
1000456c  8b07                 MOV EAX,dword ptr [EDI]
1000456e  ff90a0000000         CALL dword ptr [EAX + 0xa0]
10004574  eb14                 JMP 0x1000458a
switchD_10004510::caseD_b:
10004576  57                   PUSH EDI
10004577  8b07                 MOV EAX,dword ptr [EDI]
10004579  ff90a4000000         CALL dword ptr [EAX + 0xa4]
1000457f  eb09                 JMP 0x1000458a
switchD_10004510::caseD_c:
10004581  57                   PUSH EDI
10004582  8b07                 MOV EAX,dword ptr [EDI]
10004584  ff90a8000000         CALL dword ptr [EAX + 0xa8]
1000458a  85c0                 TEST EAX,EAX
1000458c  740c                 JZ 0x1000459a
1000458e  8bf0                 MOV ESI,EAX
10004590  56                   PUSH ESI
10004591  8b07                 MOV EAX,dword ptr [EDI]
10004593  57                   PUSH EDI
10004594  ff9098000000         CALL dword ptr [EAX + 0x98]
1000459a  8bc6                 MOV EAX,ESI
1000459c  5f                   POP EDI
1000459d  5e                   POP ESI
1000459e  c20400               RET 0x4
switchD_10004510::switchdataD_100045a1:
100045a1  addr 1000451e
100045a5  addr 10004529
100045a9  addr 10004534
100045ad  addr 1000453f
100045b1  addr 1000454a
100045b5  addr 10004555
100045b9  addr 10004517
100045bd  addr 10004517
100045c1  addr 10004517
100045c5  addr 10004560
100045c9  addr 1000456b
100045cd  addr 10004576
100045d1  addr 10004581

; ==== FUNCTION FUN_100045d5 entry=100045d5 sig=undefined4 __stdcall FUN_100045d5(int param_1, undefined4 param_2)
100045d5  55                   PUSH EBP
100045d6  8bec                 MOV EBP,ESP
100045d8  83ec14               SUB ESP,0x14
100045db  56                   PUSH ESI
100045dc  57                   PUSH EDI
100045dd  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
100045e0  8db7ac100000         LEA ESI,[EDI + 0x10ac]
100045e6  833eff               CMP dword ptr [ESI],-0x1
100045e9  7462                 JZ 0x1000464d
100045eb  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100045ee  8d55fc               LEA EDX,[EBP + -0x4]
100045f1  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100045f8  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100045fb  52                   PUSH EDX
100045fc  68a8d40010           PUSH 0x1000d4a8
10004601  50                   PUSH EAX
10004602  8b00                 MOV EAX,dword ptr [EAX]
10004604  ff10                 CALL dword ptr [EAX]
10004606  85c0                 TEST EAX,EAX
10004608  753d                 JNZ 0x10004647
1000460a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000460d  8b0e                 MOV ECX,dword ptr [ESI]
1000460f  8b976c130000         MOV EDX,dword ptr [EDI + 0x136c]
10004615  897dec               MOV dword ptr [EBP + -0x14],EDI
10004618  8d7dec               LEA EDI,[EBP + -0x14]
1000461b  8945f0               MOV dword ptr [EBP + -0x10],EAX
1000461e  57                   PUSH EDI
1000461f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004622  68a8d90010           PUSH 0x1000d9a8
10004627  894df8               MOV dword ptr [EBP + -0x8],ECX
1000462a  8955f4               MOV dword ptr [EBP + -0xc],EDX
1000462d  8b38                 MOV EDI,dword ptr [EAX]
1000462f  ff75fc               PUSH dword ptr [EBP + -0x4]
10004632  ff5714               CALL dword ptr [EDI + 0x14]
10004635  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10004638  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000463b  890e                 MOV dword ptr [ESI],ECX
1000463d  8b38                 MOV EDI,dword ptr [EAX]
1000463f  ff75fc               PUSH dword ptr [EBP + -0x4]
10004642  ff5708               CALL dword ptr [EDI + 0x8]
10004645  eb06                 JMP 0x1000464d
10004647  c706ffffffff         MOV dword ptr [ESI],0xffffffff
1000464d  33c0                 XOR EAX,EAX
1000464f  5f                   POP EDI
10004650  5e                   POP ESI
10004651  8be5                 MOV ESP,EBP
10004653  5d                   POP EBP
10004654  c20800               RET 0x8

; ==== FUNCTION FUN_10004657 entry=10004657 sig=undefined __stdcall FUN_10004657(int param_1)
10004657  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000465b  8b80b0100000         MOV EAX,dword ptr [EAX + 0x10b0]
10004661  85c0                 TEST EAX,EAX
10004663  7406                 JZ 0x1000466b
10004665  50                   PUSH EAX
10004666  8b00                 MOV EAX,dword ptr [EAX]
10004668  ff500c               CALL dword ptr [EAX + 0xc]
1000466b  c20400               RET 0x4

; ==== FUNCTION FUN_1000466e entry=1000466e sig=undefined __stdcall FUN_1000466e(BYTE * param_1, BYTE param_2, BYTE param_3)
1000466e  55                   PUSH EBP
1000466f  8bec                 MOV EBP,ESP
10004671  53                   PUSH EBX
10004672  56                   PUSH ESI
10004673  57                   PUSH EDI
10004674  33ff                 XOR EDI,EDI
10004676  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10004679  8a1e                 MOV BL,byte ptr [ESI]
1000467b  84db                 TEST BL,BL
1000467d  7421                 JZ 0x100046a0
1000467f  53                   PUSH EBX
10004680  ff1598310110         CALL dword ptr [0x10013198]
10004686  85c0                 TEST EAX,EAX
10004688  7403                 JZ 0x1000468d
1000468a  47                   INC EDI
1000468b  eb0b                 JMP 0x10004698
1000468d  3a5d0c               CMP BL,byte ptr [EBP + 0xc]
10004690  7506                 JNZ 0x10004698
10004692  8a4510               MOV AL,byte ptr [EBP + 0x10]
10004695  88043e               MOV byte ptr [ESI + EDI*0x1],AL
10004698  47                   INC EDI
10004699  8a1c3e               MOV BL,byte ptr [ESI + EDI*0x1]
1000469c  84db                 TEST BL,BL
1000469e  75df                 JNZ 0x1000467f
100046a0  5f                   POP EDI
100046a1  5e                   POP ESI
100046a2  5b                   POP EBX
100046a3  5d                   POP EBP
100046a4  c20c00               RET 0xc

; ==== FUNCTION FUN_100046a7 entry=100046a7 sig=undefined __stdcall FUN_100046a7(int param_1, undefined4 param_2, undefined4 param_3)
100046a7  ff74240c             PUSH dword ptr [ESP + 0xc]
100046ab  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100046af  ff74240c             PUSH dword ptr [ESP + 0xc]
100046b3  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100046b6  51                   PUSH ECX
100046b7  8b01                 MOV EAX,dword ptr [ECX]
100046b9  ff10                 CALL dword ptr [EAX]
100046bb  c20c00               RET 0xc

; ==== FUNCTION FUN_100046be entry=100046be sig=undefined __stdcall FUN_100046be(int param_1)
100046be  56                   PUSH ESI
100046bf  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100046c3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100046c6  50                   PUSH EAX
100046c7  8b00                 MOV EAX,dword ptr [EAX]
100046c9  ff5004               CALL dword ptr [EAX + 0x4]
100046cc  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100046cf  40                   INC EAX
100046d0  894608               MOV dword ptr [ESI + 0x8],EAX
100046d3  5e                   POP ESI
100046d4  c20400               RET 0x4

; ==== FUNCTION FUN_100046d7 entry=100046d7 sig=int __stdcall FUN_100046d7(undefined4 * param_1)
100046d7  53                   PUSH EBX
100046d8  56                   PUSH ESI
100046d9  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100046dd  57                   PUSH EDI
100046de  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100046e1  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100046e4  4e                   DEC ESI
100046e5  897308               MOV dword ptr [EBX + 0x8],ESI
100046e8  7520                 JNZ 0x1000470a
100046ea  85db                 TEST EBX,EBX
100046ec  7407                 JZ 0x100046f5
100046ee  8bcb                 MOV ECX,EBX
100046f0  e8bd000000           CALL 0x100047b2
100046f5  ff770c               PUSH dword ptr [EDI + 0xc]
100046f8  53                   PUSH EBX
100046f9  e8ea0e0000           CALL 0x100055e8
100046fe  57                   PUSH EDI
100046ff  ff0dd8f70010         DEC dword ptr [0x1000f7d8]
10004705  8b07                 MOV EAX,dword ptr [EDI]
10004707  ff5008               CALL dword ptr [EAX + 0x8]
1000470a  57                   PUSH EDI
1000470b  8b07                 MOV EAX,dword ptr [EDI]
1000470d  ff5008               CALL dword ptr [EAX + 0x8]
10004710  8bc6                 MOV EAX,ESI
10004712  5f                   POP EDI
10004713  5e                   POP ESI
10004714  5b                   POP EBX
10004715  c20400               RET 0x4

; ==== FUNCTION FUN_10004718 entry=10004718 sig=int __stdcall FUN_10004718(int * param_1, undefined4 * param_2)
10004718  55                   PUSH EBP
10004719  8bec                 MOV EBP,ESP
1000471b  83ec04               SUB ESP,0x4
1000471e  53                   PUSH EBX
1000471f  56                   PUSH ESI
10004720  57                   PUSH EDI
10004721  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10004724  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000472b  ff760c               PUSH dword ptr [ESI + 0xc]
1000472e  6a0c                 PUSH 0xc
10004730  e8700e0000           CALL 0x100055a5
10004735  8bf8                 MOV EDI,EAX
10004737  85ff                 TEST EDI,EDI
10004739  742c                 JZ 0x10004767
1000473b  56                   PUSH ESI
1000473c  897704               MOV dword ptr [EDI + 0x4],ESI
1000473f  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10004746  8b06                 MOV EAX,dword ptr [ESI]
10004748  8b5804               MOV EBX,dword ptr [EAX + 0x4]
1000474b  ffd3                 CALL EBX
1000474d  56                   PUSH ESI
1000474e  ffd3                 CALL EBX
10004750  ff05d8f70010         INC dword ptr [0x1000f7d8]
10004756  85ff                 TEST EDI,EDI
10004758  740d                 JZ 0x10004767
1000475a  8d45fc               LEA EAX,[EBP + -0x4]
1000475d  8bcf                 MOV ECX,EDI
1000475f  50                   PUSH EAX
10004760  e838000000           CALL 0x1000479d
10004765  eb02                 JMP 0x10004769
10004767  33c0                 XOR EAX,EAX
10004769  85c0                 TEST EAX,EAX
1000476b  7410                 JZ 0x1000477d
1000476d  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10004771  7411                 JZ 0x10004784
10004773  50                   PUSH EAX
10004774  8b18                 MOV EBX,dword ptr [EAX]
10004776  ff5308               CALL dword ptr [EBX + 0x8]
10004779  33c0                 XOR EAX,EAX
1000477b  eb07                 JMP 0x10004784
1000477d  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10004784  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004787  5f                   POP EDI
10004788  5e                   POP ESI
10004789  5b                   POP EBX
1000478a  8901                 MOV dword ptr [ECX],EAX
1000478c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000478f  8be5                 MOV ESP,EBP
10004791  5d                   POP EBP
10004792  c20800               RET 0x8

; ==== FUNCTION FUN_10004795 entry=10004795 sig=undefined4 __stdcall FUN_10004795(void)
10004795  33c0                 XOR EAX,EAX
10004797  c20400               RET 0x4

; ==== FUNCTION FUN_1000479a entry=1000479a sig=undefined __stdcall FUN_1000479a(void)
1000479a  c20400               RET 0x4

; ==== FUNCTION FUN_1000479d entry=1000479d sig=undefined4 * __thiscall FUN_1000479d(void * this, undefined4 * param_1)
1000479d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100047a1  c701b8d90010         MOV dword ptr [ECX],0x1000d9b8
100047a7  c70000000000         MOV dword ptr [EAX],0x0
100047ad  8bc1                 MOV EAX,ECX
100047af  c20400               RET 0x4

; ==== FUNCTION FUN_100047b2 entry=100047b2 sig=undefined __fastcall FUN_100047b2(undefined4 * param_1)
100047b2  c701b8d90010         MOV dword ptr [ECX],0x1000d9b8
100047b8  c3                   RET

; ==== FUNCTION FUN_100047b9 entry=100047b9 sig=int __stdcall FUN_100047b9(int * param_1, int * param_2, undefined4 param_3)
100047b9  55                   PUSH EBP
100047ba  8bec                 MOV EBP,ESP
100047bc  81ec24010000         SUB ESP,0x124
100047c2  53                   PUSH EBX
100047c3  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
100047c9  c745e0bcf70010       MOV dword ptr [EBP + -0x20],0x1000f7bc
100047d0  56                   PUSH ESI
100047d1  57                   PUSH EDI
100047d2  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100047d5  68ff000000           PUSH 0xff
100047da  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100047dd  50                   PUSH EAX
100047de  6a05                 PUSH 0x5
100047e0  ff7108               PUSH dword ptr [ECX + 0x8]
100047e3  e82c0d0000           CALL 0x10005514
100047e8  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100047eb  8d55f8               LEA EDX,[EBP + -0x8]
100047ee  52                   PUSH EDX
100047ef  8945e4               MOV dword ptr [EBP + -0x1c],EAX
100047f2  c745e801000000       MOV dword ptr [EBP + -0x18],0x1
100047f9  c745ec03000000       MOV dword ptr [EBP + -0x14],0x3
10004800  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10004803  68a8d70010           PUSH 0x1000d7a8
10004808  50                   PUSH EAX
10004809  8b18                 MOV EBX,dword ptr [EAX]
1000480b  ff13                 CALL dword ptr [EBX]
1000480d  85c0                 TEST EAX,EAX
1000480f  0f8514010000         JNZ 0x10004929
10004815  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10004818  33ff                 XOR EDI,EDI
1000481a  8b18                 MOV EBX,dword ptr [EAX]
1000481c  ff75f8               PUSH dword ptr [EBP + -0x8]
1000481f  ff5308               CALL dword ptr [EBX + 0x8]
10004822  c745f0a4f70010       MOV dword ptr [EBP + -0x10],0x1000f7a4
10004829  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000482c  c745f490f70010       MOV dword ptr [EBP + -0xc],0x1000f790
10004833  8b08                 MOV ECX,dword ptr [EAX]
10004835  8b511c               MOV EDX,dword ptr [ECX + 0x1c]
10004838  8955dc               MOV dword ptr [EBP + -0x24],EDX
1000483b  8d45fc               LEA EAX,[EBP + -0x4]
1000483e  50                   PUSH EAX
1000483f  68f8d70010           PUSH 0x1000d7f8
10004844  68f8d80010           PUSH 0x1000d8f8
10004849  ff7510               PUSH dword ptr [EBP + 0x10]
1000484c  ff750c               PUSH dword ptr [EBP + 0xc]
1000484f  ff55dc               CALL dword ptr [EBP + -0x24]
10004852  8bd8                 MOV EBX,EAX
10004854  85db                 TEST EBX,EBX
10004856  0f85cb000000         JNZ 0x10004927
1000485c  6880f70010           PUSH 0x1000f780
10004861  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10004864  6a00                 PUSH 0x0
10004866  8b01                 MOV EAX,dword ptr [ECX]
10004868  ff743de0             PUSH dword ptr [EBP + EDI*0x1 + -0x20]
1000486c  6a09                 PUSH 0x9
1000486e  ff75fc               PUSH dword ptr [EBP + -0x4]
10004871  ff5018               CALL dword ptr [EAX + 0x18]
10004874  8bd8                 MOV EBX,EAX
10004876  85db                 TEST EBX,EBX
10004878  0f85a9000000         JNZ 0x10004927
1000487e  686cf70010           PUSH 0x1000f76c
10004883  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10004886  6a00                 PUSH 0x0
10004888  8b01                 MOV EAX,dword ptr [ECX]
1000488a  ff743de4             PUSH dword ptr [EBP + EDI*0x1 + -0x1c]
1000488e  6a09                 PUSH 0x9
10004890  ff75fc               PUSH dword ptr [EBP + -0x4]
10004893  ff5018               CALL dword ptr [EAX + 0x18]
10004896  8bd8                 MOV EBX,EAX
10004898  85db                 TEST EBX,EBX
1000489a  0f8587000000         JNZ 0x10004927
100048a0  6854f70010           PUSH 0x1000f754
100048a5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100048a8  6a00                 PUSH 0x0
100048aa  684cf70010           PUSH 0x1000f74c
100048af  6a09                 PUSH 0x9
100048b1  8b18                 MOV EBX,dword ptr [EAX]
100048b3  ff75fc               PUSH dword ptr [EBP + -0x4]
100048b6  ff5318               CALL dword ptr [EBX + 0x18]
100048b9  8bd8                 MOV EBX,EAX
100048bb  85db                 TEST EBX,EBX
100048bd  7568                 JNZ 0x10004927
100048bf  6840f70010           PUSH 0x1000f740
100048c4  8d443de8             LEA EAX,[EBP + EDI*0x1 + -0x18]
100048c8  6a00                 PUSH 0x0
100048ca  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100048cd  50                   PUSH EAX
100048ce  6a03                 PUSH 0x3
100048d0  8b01                 MOV EAX,dword ptr [ECX]
100048d2  ff75fc               PUSH dword ptr [EBP + -0x4]
100048d5  ff5018               CALL dword ptr [EAX + 0x18]
100048d8  8bd8                 MOV EBX,EAX
100048da  85db                 TEST EBX,EBX
100048dc  7549                 JNZ 0x10004927
100048de  6834f70010           PUSH 0x1000f734
100048e3  8d443dec             LEA EAX,[EBP + EDI*0x1 + -0x14]
100048e7  6a04                 PUSH 0x4
100048e9  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100048ec  50                   PUSH EAX
100048ed  6a08                 PUSH 0x8
100048ef  8b01                 MOV EAX,dword ptr [ECX]
100048f1  ff75fc               PUSH dword ptr [EBP + -0x4]
100048f4  ff5018               CALL dword ptr [EAX + 0x18]
100048f7  8bd8                 MOV EBX,EAX
100048f9  85db                 TEST EBX,EBX
100048fb  752a                 JNZ 0x10004927
100048fd  6a01                 PUSH 0x1
100048ff  8b06                 MOV EAX,dword ptr [ESI]
10004901  ff743df0             PUSH dword ptr [EBP + EDI*0x1 + -0x10]
10004905  ff75fc               PUSH dword ptr [EBP + -0x4]
10004908  56                   PUSH ESI
10004909  83c704               ADD EDI,0x4
1000490c  ff5010               CALL dword ptr [EAX + 0x10]
1000490f  6a00                 PUSH 0x0
10004911  8b06                 MOV EAX,dword ptr [ESI]
10004913  ff743df0             PUSH dword ptr [EBP + EDI*0x1 + -0x10]
10004917  ff75fc               PUSH dword ptr [EBP + -0x4]
1000491a  56                   PUSH ESI
1000491b  ff5010               CALL dword ptr [EAX + 0x10]
1000491e  83ff04               CMP EDI,0x4
10004921  0f8c14ffffff         JL 0x1000483b
10004927  8bc3                 MOV EAX,EBX
10004929  5f                   POP EDI
1000492a  5e                   POP ESI
1000492b  5b                   POP EBX
1000492c  8be5                 MOV ESP,EBP
1000492e  5d                   POP EBP
1000492f  c20c00               RET 0xc

; ==== FUNCTION FUN_10004932 entry=10004932 sig=undefined4 __stdcall FUN_10004932(int param_1, int * param_2, LPCSTR param_3, int param_4)
10004932  55                   PUSH EBP
10004933  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004937  8bec                 MOV EBP,ESP
10004939  83ec08               SUB ESP,0x8
1000493c  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000493f  53                   PUSH EBX
10004940  56                   PUSH ESI
10004941  8d45f8               LEA EAX,[EBP + -0x8]
10004944  57                   PUSH EDI
10004945  33f6                 XOR ESI,ESI
10004947  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
1000494a  50                   PUSH EAX
1000494b  8b01                 MOV EAX,dword ptr [ECX]
1000494d  ff35d4f70010         PUSH dword ptr [0x1000f7d4]
10004953  51                   PUSH ECX
10004954  ff5014               CALL dword ptr [EAX + 0x14]
10004957  8bf8                 MOV EDI,EAX
10004959  6a02                 PUSH 0x2
1000495b  ff7510               PUSH dword ptr [EBP + 0x10]
1000495e  57                   PUSH EDI
1000495f  ff1534310110         CALL dword ptr [0x10013134]
10004965  8bd8                 MOV EBX,EAX
10004967  85db                 TEST EBX,EBX
10004969  744b                 JZ 0x100049b6
1000496b  53                   PUSH EBX
1000496c  57                   PUSH EDI
1000496d  ff1530310110         CALL dword ptr [0x10013130]
10004973  8945fc               MOV dword ptr [EBP + -0x4],EAX
10004976  3bc6                 CMP EAX,ESI
10004978  7441                 JZ 0x100049bb
1000497a  50                   PUSH EAX
1000497b  ff152c310110         CALL dword ptr [0x1001312c]
10004981  8bf0                 MOV ESI,EAX
10004983  53                   PUSH EBX
10004984  57                   PUSH EDI
10004985  ff1528310110         CALL dword ptr [0x10013128]
1000498b  bac8f70010           MOV EDX,0x1000f7c8
10004990  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004993  837d1400             CMP dword ptr [EBP + 0x14],0x0
10004997  7505                 JNZ 0x1000499e
10004999  bac0f70010           MOV EDX,0x1000f7c0
1000499e  52                   PUSH EDX
1000499f  50                   PUSH EAX
100049a0  56                   PUSH ESI
100049a1  8b01                 MOV EAX,dword ptr [ECX]
100049a3  6a08                 PUSH 0x8
100049a5  51                   PUSH ECX
100049a6  ff5018               CALL dword ptr [EAX + 0x18]
100049a9  ff75fc               PUSH dword ptr [EBP + -0x4]
100049ac  8bf0                 MOV ESI,EAX
100049ae  ff1524310110         CALL dword ptr [0x10013124]
100049b4  eb05                 JMP 0x100049bb
100049b6  be01000480           MOV ESI,0x80040001
100049bb  ff75f8               PUSH dword ptr [EBP + -0x8]
100049be  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100049c1  ff35d4f70010         PUSH dword ptr [0x1000f7d4]
100049c7  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100049ca  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
100049cd  51                   PUSH ECX
100049ce  8b01                 MOV EAX,dword ptr [ECX]
100049d0  ff5018               CALL dword ptr [EAX + 0x18]
100049d3  8bc6                 MOV EAX,ESI
100049d5  5f                   POP EDI
100049d6  5e                   POP ESI
100049d7  5b                   POP EBX
100049d8  8be5                 MOV ESP,EBP
100049da  5d                   POP EBP
100049db  c21000               RET 0x10

; ==== FUNCTION FUN_100049de entry=100049de sig=undefined __stdcall FUN_100049de(int param_1, undefined4 param_2, undefined4 param_3)
100049de  ff74240c             PUSH dword ptr [ESP + 0xc]
100049e2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100049e6  ff74240c             PUSH dword ptr [ESP + 0xc]
100049ea  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100049ed  51                   PUSH ECX
100049ee  8b01                 MOV EAX,dword ptr [ECX]
100049f0  ff10                 CALL dword ptr [EAX]
100049f2  c20c00               RET 0xc

; ==== FUNCTION FUN_100049f5 entry=100049f5 sig=undefined __stdcall FUN_100049f5(int param_1)
100049f5  56                   PUSH ESI
100049f6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100049fa  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100049fd  50                   PUSH EAX
100049fe  8b00                 MOV EAX,dword ptr [EAX]
10004a00  ff5004               CALL dword ptr [EAX + 0x4]
10004a03  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004a06  40                   INC EAX
10004a07  894608               MOV dword ptr [ESI + 0x8],EAX
10004a0a  5e                   POP ESI
10004a0b  c20400               RET 0x4

; ==== FUNCTION FUN_10004a0e entry=10004a0e sig=int __stdcall FUN_10004a0e(undefined4 * param_1)
10004a0e  53                   PUSH EBX
10004a0f  56                   PUSH ESI
10004a10  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10004a14  57                   PUSH EDI
10004a15  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10004a18  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10004a1b  4e                   DEC ESI
10004a1c  897308               MOV dword ptr [EBX + 0x8],ESI
10004a1f  7520                 JNZ 0x10004a41
10004a21  85db                 TEST EBX,EBX
10004a23  7407                 JZ 0x10004a2c
10004a25  8bcb                 MOV ECX,EBX
10004a27  e8cc020000           CALL 0x10004cf8
10004a2c  ff770c               PUSH dword ptr [EDI + 0xc]
10004a2f  53                   PUSH EBX
10004a30  e8b30b0000           CALL 0x100055e8
10004a35  57                   PUSH EDI
10004a36  ff0dd8f70010         DEC dword ptr [0x1000f7d8]
10004a3c  8b07                 MOV EAX,dword ptr [EDI]
10004a3e  ff5008               CALL dword ptr [EAX + 0x8]
10004a41  57                   PUSH EDI
10004a42  8b07                 MOV EAX,dword ptr [EDI]
10004a44  ff5008               CALL dword ptr [EAX + 0x8]
10004a47  8bc6                 MOV EAX,ESI
10004a49  5f                   POP EDI
10004a4a  5e                   POP ESI
10004a4b  5b                   POP EBX
10004a4c  c20400               RET 0x4

; ==== FUNCTION FUN_10004a4f entry=10004a4f sig=int __stdcall FUN_10004a4f(int * param_1, undefined4 * param_2)
10004a4f  55                   PUSH EBP
10004a50  8bec                 MOV EBP,ESP
10004a52  83ec04               SUB ESP,0x4
10004a55  53                   PUSH EBX
10004a56  56                   PUSH ESI
10004a57  57                   PUSH EDI
10004a58  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10004a5b  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004a62  ff760c               PUSH dword ptr [ESI + 0xc]
10004a65  6a0c                 PUSH 0xc
10004a67  e8390b0000           CALL 0x100055a5
10004a6c  8bf8                 MOV EDI,EAX
10004a6e  85ff                 TEST EDI,EDI
10004a70  742c                 JZ 0x10004a9e
10004a72  56                   PUSH ESI
10004a73  897704               MOV dword ptr [EDI + 0x4],ESI
10004a76  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10004a7d  8b06                 MOV EAX,dword ptr [ESI]
10004a7f  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10004a82  ffd3                 CALL EBX
10004a84  56                   PUSH ESI
10004a85  ffd3                 CALL EBX
10004a87  ff05d8f70010         INC dword ptr [0x1000f7d8]
10004a8d  85ff                 TEST EDI,EDI
10004a8f  740d                 JZ 0x10004a9e
10004a91  8d45fc               LEA EAX,[EBP + -0x4]
10004a94  8bcf                 MOV ECX,EDI
10004a96  50                   PUSH EAX
10004a97  e847020000           CALL 0x10004ce3
10004a9c  eb02                 JMP 0x10004aa0
10004a9e  33c0                 XOR EAX,EAX
10004aa0  85c0                 TEST EAX,EAX
10004aa2  7410                 JZ 0x10004ab4
10004aa4  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10004aa8  7411                 JZ 0x10004abb
10004aaa  50                   PUSH EAX
10004aab  8b18                 MOV EBX,dword ptr [EAX]
10004aad  ff5308               CALL dword ptr [EBX + 0x8]
10004ab0  33c0                 XOR EAX,EAX
10004ab2  eb07                 JMP 0x10004abb
10004ab4  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10004abb  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004abe  5f                   POP EDI
10004abf  5e                   POP ESI
10004ac0  5b                   POP EBX
10004ac1  8901                 MOV dword ptr [ECX],EAX
10004ac3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004ac6  8be5                 MOV ESP,EBP
10004ac8  5d                   POP EBP
10004ac9  c20800               RET 0x8

; ==== FUNCTION FUN_10004acc entry=10004acc sig=undefined __stdcall FUN_10004acc(int param_1, undefined4 param_2, undefined4 param_3)
10004acc  ff74240c             PUSH dword ptr [ESP + 0xc]
10004ad0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004ad4  ff74240c             PUSH dword ptr [ESP + 0xc]
10004ad8  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004adb  51                   PUSH ECX
10004adc  8b01                 MOV EAX,dword ptr [ECX]
10004ade  ff10                 CALL dword ptr [EAX]
10004ae0  c20c00               RET 0xc

; ==== FUNCTION FUN_10004ae3 entry=10004ae3 sig=undefined __stdcall FUN_10004ae3(int param_1)
10004ae3  56                   PUSH ESI
10004ae4  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004ae8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004aeb  50                   PUSH EAX
10004aec  8b00                 MOV EAX,dword ptr [EAX]
10004aee  ff5004               CALL dword ptr [EAX + 0x4]
10004af1  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004af4  40                   INC EAX
10004af5  894608               MOV dword ptr [ESI + 0x8],EAX
10004af8  5e                   POP ESI
10004af9  c20400               RET 0x4

; ==== FUNCTION FUN_10004afc entry=10004afc sig=int __stdcall FUN_10004afc(undefined4 * param_1)
10004afc  53                   PUSH EBX
10004afd  56                   PUSH ESI
10004afe  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10004b02  57                   PUSH EDI
10004b03  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10004b06  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10004b09  4e                   DEC ESI
10004b0a  897308               MOV dword ptr [EBX + 0x8],ESI
10004b0d  7520                 JNZ 0x10004b2f
10004b0f  85db                 TEST EBX,EBX
10004b11  7407                 JZ 0x10004b1a
10004b13  8bcb                 MOV ECX,EBX
10004b15  e8fd080000           CALL 0x10005417
10004b1a  ff770c               PUSH dword ptr [EDI + 0xc]
10004b1d  53                   PUSH EBX
10004b1e  e8c50a0000           CALL 0x100055e8
10004b23  57                   PUSH EDI
10004b24  ff0dd8f70010         DEC dword ptr [0x1000f7d8]
10004b2a  8b07                 MOV EAX,dword ptr [EDI]
10004b2c  ff5008               CALL dword ptr [EAX + 0x8]
10004b2f  57                   PUSH EDI
10004b30  8b07                 MOV EAX,dword ptr [EDI]
10004b32  ff5008               CALL dword ptr [EAX + 0x8]
10004b35  8bc6                 MOV EAX,ESI
10004b37  5f                   POP EDI
10004b38  5e                   POP ESI
10004b39  5b                   POP EBX
10004b3a  c20400               RET 0x4

; ==== FUNCTION FUN_10004b3d entry=10004b3d sig=int __stdcall FUN_10004b3d(int * param_1, undefined4 * param_2)
10004b3d  55                   PUSH EBP
10004b3e  8bec                 MOV EBP,ESP
10004b40  83ec04               SUB ESP,0x4
10004b43  53                   PUSH EBX
10004b44  56                   PUSH ESI
10004b45  57                   PUSH EDI
10004b46  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10004b49  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004b50  ff760c               PUSH dword ptr [ESI + 0xc]
10004b53  6a0c                 PUSH 0xc
10004b55  e84b0a0000           CALL 0x100055a5
10004b5a  8bf8                 MOV EDI,EAX
10004b5c  85ff                 TEST EDI,EDI
10004b5e  742c                 JZ 0x10004b8c
10004b60  56                   PUSH ESI
10004b61  897704               MOV dword ptr [EDI + 0x4],ESI
10004b64  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10004b6b  8b06                 MOV EAX,dword ptr [ESI]
10004b6d  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10004b70  ffd3                 CALL EBX
10004b72  56                   PUSH ESI
10004b73  ffd3                 CALL EBX
10004b75  ff05d8f70010         INC dword ptr [0x1000f7d8]
10004b7b  85ff                 TEST EDI,EDI
10004b7d  740d                 JZ 0x10004b8c
10004b7f  8d45fc               LEA EAX,[EBP + -0x4]
10004b82  8bcf                 MOV ECX,EDI
10004b84  50                   PUSH EAX
10004b85  e878080000           CALL 0x10005402
10004b8a  eb02                 JMP 0x10004b8e
10004b8c  33c0                 XOR EAX,EAX
10004b8e  85c0                 TEST EAX,EAX
10004b90  7410                 JZ 0x10004ba2
10004b92  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10004b96  7411                 JZ 0x10004ba9
10004b98  50                   PUSH EAX
10004b99  8b18                 MOV EBX,dword ptr [EAX]
10004b9b  ff5308               CALL dword ptr [EBX + 0x8]
10004b9e  33c0                 XOR EAX,EAX
10004ba0  eb07                 JMP 0x10004ba9
10004ba2  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10004ba9  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004bac  5f                   POP EDI
10004bad  5e                   POP ESI
10004bae  5b                   POP EBX
10004baf  8901                 MOV dword ptr [ECX],EAX
10004bb1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004bb4  8be5                 MOV ESP,EBP
10004bb6  5d                   POP EBP
10004bb7  c20800               RET 0x8

; ==== FUNCTION FUN_10004bba entry=10004bba sig=undefined __stdcall FUN_10004bba(int param_1, undefined4 param_2, undefined4 param_3)
10004bba  ff74240c             PUSH dword ptr [ESP + 0xc]
10004bbe  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004bc2  ff74240c             PUSH dword ptr [ESP + 0xc]
10004bc6  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004bc9  51                   PUSH ECX
10004bca  8b01                 MOV EAX,dword ptr [ECX]
10004bcc  ff10                 CALL dword ptr [EAX]
10004bce  c20c00               RET 0xc

; ==== FUNCTION FUN_10004bd1 entry=10004bd1 sig=undefined __stdcall FUN_10004bd1(int param_1)
10004bd1  56                   PUSH ESI
10004bd2  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004bd6  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004bd9  50                   PUSH EAX
10004bda  8b00                 MOV EAX,dword ptr [EAX]
10004bdc  ff5004               CALL dword ptr [EAX + 0x4]
10004bdf  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004be2  40                   INC EAX
10004be3  894608               MOV dword ptr [ESI + 0x8],EAX
10004be6  5e                   POP ESI
10004be7  c20400               RET 0x4

; ==== FUNCTION FUN_10004bea entry=10004bea sig=int __stdcall FUN_10004bea(undefined4 * param_1)
10004bea  53                   PUSH EBX
10004beb  56                   PUSH ESI
10004bec  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10004bf0  57                   PUSH EDI
10004bf1  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10004bf4  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10004bf7  4e                   DEC ESI
10004bf8  897308               MOV dword ptr [EBX + 0x8],ESI
10004bfb  7520                 JNZ 0x10004c1d
10004bfd  85db                 TEST EBX,EBX
10004bff  7407                 JZ 0x10004c08
10004c01  8bcb                 MOV ECX,EBX
10004c03  e8d4030000           CALL 0x10004fdc
10004c08  ff770c               PUSH dword ptr [EDI + 0xc]
10004c0b  53                   PUSH EBX
10004c0c  e8d7090000           CALL 0x100055e8
10004c11  57                   PUSH EDI
10004c12  ff0dd8f70010         DEC dword ptr [0x1000f7d8]
10004c18  8b07                 MOV EAX,dword ptr [EDI]
10004c1a  ff5008               CALL dword ptr [EAX + 0x8]
10004c1d  57                   PUSH EDI
10004c1e  8b07                 MOV EAX,dword ptr [EDI]
10004c20  ff5008               CALL dword ptr [EAX + 0x8]
10004c23  8bc6                 MOV EAX,ESI
10004c25  5f                   POP EDI
10004c26  5e                   POP ESI
10004c27  5b                   POP EBX
10004c28  c20400               RET 0x4

; ==== FUNCTION FUN_10004c2b entry=10004c2b sig=int __stdcall FUN_10004c2b(int * param_1, undefined4 * param_2)
10004c2b  55                   PUSH EBP
10004c2c  8bec                 MOV EBP,ESP
10004c2e  83ec04               SUB ESP,0x4
10004c31  53                   PUSH EBX
10004c32  56                   PUSH ESI
10004c33  57                   PUSH EDI
10004c34  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10004c37  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004c3e  ff760c               PUSH dword ptr [ESI + 0xc]
10004c41  6a24                 PUSH 0x24
10004c43  e85d090000           CALL 0x100055a5
10004c48  8bf8                 MOV EDI,EAX
10004c4a  85ff                 TEST EDI,EDI
10004c4c  742c                 JZ 0x10004c7a
10004c4e  56                   PUSH ESI
10004c4f  897704               MOV dword ptr [EDI + 0x4],ESI
10004c52  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10004c59  8b06                 MOV EAX,dword ptr [ESI]
10004c5b  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10004c5e  ffd3                 CALL EBX
10004c60  56                   PUSH ESI
10004c61  ffd3                 CALL EBX
10004c63  ff05d8f70010         INC dword ptr [0x1000f7d8]
10004c69  85ff                 TEST EDI,EDI
10004c6b  740d                 JZ 0x10004c7a
10004c6d  8d45fc               LEA EAX,[EBP + -0x4]
10004c70  8bcf                 MOV ECX,EDI
10004c72  50                   PUSH EAX
10004c73  e83e030000           CALL 0x10004fb6
10004c78  eb02                 JMP 0x10004c7c
10004c7a  33c0                 XOR EAX,EAX
10004c7c  85c0                 TEST EAX,EAX
10004c7e  7410                 JZ 0x10004c90
10004c80  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10004c84  7411                 JZ 0x10004c97
10004c86  50                   PUSH EAX
10004c87  8b18                 MOV EBX,dword ptr [EAX]
10004c89  ff5308               CALL dword ptr [EBX + 0x8]
10004c8c  33c0                 XOR EAX,EAX
10004c8e  eb07                 JMP 0x10004c97
10004c90  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10004c97  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004c9a  5f                   POP EDI
10004c9b  5e                   POP ESI
10004c9c  5b                   POP EBX
10004c9d  8901                 MOV dword ptr [ECX],EAX
10004c9f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004ca2  8be5                 MOV ESP,EBP
10004ca4  5d                   POP EBP
10004ca5  c20800               RET 0x8

; ==== FUNCTION FUN_10004ca8 entry=10004ca8 sig=undefined4 __stdcall FUN_10004ca8(int param_1)
10004ca8  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004cac  33c9                 XOR ECX,ECX
10004cae  894818               MOV dword ptr [EAX + 0x18],ECX
10004cb1  89481c               MOV dword ptr [EAX + 0x1c],ECX
10004cb4  894820               MOV dword ptr [EAX + 0x20],ECX
10004cb7  894824               MOV dword ptr [EAX + 0x24],ECX
10004cba  894828               MOV dword ptr [EAX + 0x28],ECX
10004cbd  89482c               MOV dword ptr [EAX + 0x2c],ECX
10004cc0  894830               MOV dword ptr [EAX + 0x30],ECX
10004cc3  894834               MOV dword ptr [EAX + 0x34],ECX
10004cc6  894838               MOV dword ptr [EAX + 0x38],ECX
10004cc9  894848               MOV dword ptr [EAX + 0x48],ECX
10004ccc  89484c               MOV dword ptr [EAX + 0x4c],ECX
10004ccf  894850               MOV dword ptr [EAX + 0x50],ECX
10004cd2  89483c               MOV dword ptr [EAX + 0x3c],ECX
10004cd5  884840               MOV byte ptr [EAX + 0x40],CL
10004cd8  894854               MOV dword ptr [EAX + 0x54],ECX
10004cdb  33c0                 XOR EAX,EAX
10004cdd  c20400               RET 0x4

; ==== FUNCTION FUN_10004ce0 entry=10004ce0 sig=undefined __stdcall FUN_10004ce0(void)
10004ce0  c20400               RET 0x4

; ==== FUNCTION FUN_10004ce3 entry=10004ce3 sig=undefined4 * __thiscall FUN_10004ce3(void * this, undefined4 * param_1)
10004ce3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004ce7  c701e8d90010         MOV dword ptr [ECX],0x1000d9e8
10004ced  c70000000000         MOV dword ptr [EAX],0x0
10004cf3  8bc1                 MOV EAX,ECX
10004cf5  c20400               RET 0x4

; ==== FUNCTION FUN_10004cf8 entry=10004cf8 sig=undefined __fastcall FUN_10004cf8(undefined4 * param_1)
10004cf8  c701e8d90010         MOV dword ptr [ECX],0x1000d9e8
10004cfe  c3                   RET

; ==== FUNCTION FUN_10004cff entry=10004cff sig=int __stdcall FUN_10004cff(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
10004cff  55                   PUSH EBP
10004d00  8bec                 MOV EBP,ESP
10004d02  83ec10               SUB ESP,0x10
10004d05  53                   PUSH EBX
10004d06  56                   PUSH ESI
10004d07  57                   PUSH EDI
10004d08  33db                 XOR EBX,EBX
10004d0a  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10004d0d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004d10  83c604               ADD ESI,0x4
10004d13  8b5514               MOV EDX,dword ptr [EBP + 0x14]
10004d16  8b0e                 MOV ECX,dword ptr [ESI]
10004d18  894128               MOV dword ptr [ECX + 0x28],EAX
10004d1b  8b0e                 MOV ECX,dword ptr [ESI]
10004d1d  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10004d20  89512c               MOV dword ptr [ECX + 0x2c],EDX
10004d23  8b0e                 MOV ECX,dword ptr [ESI]
10004d25  8b5520               MOV EDX,dword ptr [EBP + 0x20]
10004d28  89411c               MOV dword ptr [ECX + 0x1c],EAX
10004d2b  8b0e                 MOV ECX,dword ptr [ESI]
10004d2d  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10004d30  89514c               MOV dword ptr [ECX + 0x4c],EDX
10004d33  8b5524               MOV EDX,dword ptr [EBP + 0x24]
10004d36  894148               MOV dword ptr [ECX + 0x48],EAX
10004d39  8b0e                 MOV ECX,dword ptr [ESI]
10004d3b  8b4528               MOV EAX,dword ptr [EBP + 0x28]
10004d3e  895150               MOV dword ptr [ECX + 0x50],EDX
10004d41  8b0e                 MOV ECX,dword ptr [ESI]
10004d43  8b552c               MOV EDX,dword ptr [EBP + 0x2c]
10004d46  89413c               MOV dword ptr [ECX + 0x3c],EAX
10004d49  8b0e                 MOV ECX,dword ptr [ESI]
10004d4b  895154               MOV dword ptr [ECX + 0x54],EDX
10004d4e  8b3e                 MOV EDI,dword ptr [ESI]
10004d50  ff771c               PUSH dword ptr [EDI + 0x1c]
10004d53  8b473c               MOV EAX,dword ptr [EDI + 0x3c]
10004d56  50                   PUSH EAX
10004d57  8b00                 MOV EAX,dword ptr [EAX]
10004d59  ff500c               CALL dword ptr [EAX + 0xc]
10004d5c  894718               MOV dword ptr [EDI + 0x18],EAX
10004d5f  8b0e                 MOV ECX,dword ptr [ESI]
10004d61  395918               CMP dword ptr [ECX + 0x18],EBX
10004d64  750a                 JNZ 0x10004d70
10004d66  bb02000480           MOV EBX,0x80040002
10004d6b  e9a7000000           JMP 0x10004e17
10004d70  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004d73  83c130               ADD ECX,0x30
10004d76  51                   PUSH ECX
10004d77  6878d30010           PUSH 0x1000d378
10004d7c  8b10                 MOV EDX,dword ptr [EAX]
10004d7e  50                   PUSH EAX
10004d7f  8b3a                 MOV EDI,dword ptr [EDX]
10004d81  ffd7                 CALL EDI
10004d83  85c0                 TEST EAX,EAX
10004d85  7407                 JZ 0x10004d8e
10004d87  8bd8                 MOV EBX,EAX
10004d89  e989000000           JMP 0x10004e17
10004d8e  8b06                 MOV EAX,dword ptr [ESI]
10004d90  6a00                 PUSH 0x0
10004d92  6a00                 PUSH 0x0
10004d94  8b4030               MOV EAX,dword ptr [EAX + 0x30]
10004d97  50                   PUSH EAX
10004d98  8b00                 MOV EAX,dword ptr [EAX]
10004d9a  ff500c               CALL dword ptr [EAX + 0xc]
10004d9d  8b06                 MOV EAX,dword ptr [ESI]
10004d9f  83c034               ADD EAX,0x34
10004da2  50                   PUSH EAX
10004da3  6888d30010           PUSH 0x1000d388
10004da8  ff7508               PUSH dword ptr [EBP + 0x8]
10004dab  ffd7                 CALL EDI
10004dad  85c0                 TEST EAX,EAX
10004daf  7404                 JZ 0x10004db5
10004db1  8bd8                 MOV EBX,EAX
10004db3  eb62                 JMP 0x10004e17
10004db5  8b06                 MOV EAX,dword ptr [ESI]
10004db7  6a00                 PUSH 0x0
10004db9  6a01                 PUSH 0x1
10004dbb  8b4034               MOV EAX,dword ptr [EAX + 0x34]
10004dbe  50                   PUSH EAX
10004dbf  8b38                 MOV EDI,dword ptr [EAX]
10004dc1  ff570c               CALL dword ptr [EDI + 0xc]
10004dc4  8b06                 MOV EAX,dword ptr [ESI]
10004dc6  83c038               ADD EAX,0x38
10004dc9  50                   PUSH EAX
10004dca  6808d30010           PUSH 0x1000d308
10004dcf  ff7510               PUSH dword ptr [EBP + 0x10]
10004dd2  8b48d0               MOV ECX,dword ptr [EAX + -0x30]
10004dd5  51                   PUSH ECX
10004dd6  8b01                 MOV EAX,dword ptr [ECX]
10004dd8  ff500c               CALL dword ptr [EAX + 0xc]
10004ddb  85c0                 TEST EAX,EAX
10004ddd  7404                 JZ 0x10004de3
10004ddf  8bd8                 MOV EBX,EAX
10004de1  eb34                 JMP 0x10004e17
10004de3  8b0e                 MOV ECX,dword ptr [ESI]
10004de5  83793800             CMP dword ptr [ECX + 0x38],0x0
10004de9  7427                 JZ 0x10004e12
10004deb  be98d90010           MOV ESI,0x1000d998
10004df0  8d7df0               LEA EDI,[EBP + -0x10]
10004df3  a5                   MOVSD ES:EDI,ESI
10004df4  a5                   MOVSD ES:EDI,ESI
10004df5  a5                   MOVSD ES:EDI,ESI
10004df6  a5                   MOVSD ES:EDI,ESI
10004df7  8b5138               MOV EDX,dword ptr [ECX + 0x38]
10004dfa  8d75f0               LEA ESI,[EBP + -0x10]
10004dfd  ff7134               PUSH dword ptr [ECX + 0x34]
10004e00  56                   PUSH ESI
10004e01  8b02                 MOV EAX,dword ptr [EDX]
10004e03  ff7130               PUSH dword ptr [ECX + 0x30]
10004e06  52                   PUSH EDX
10004e07  ff500c               CALL dword ptr [EAX + 0xc]
10004e0a  85c0                 TEST EAX,EAX
10004e0c  7409                 JZ 0x10004e17
10004e0e  8bd8                 MOV EBX,EAX
10004e10  eb05                 JMP 0x10004e17
10004e12  bb01000480           MOV EBX,0x80040001
10004e17  8bc3                 MOV EAX,EBX
10004e19  5f                   POP EDI
10004e1a  5e                   POP ESI
10004e1b  5b                   POP EBX
10004e1c  8be5                 MOV ESP,EBP
10004e1e  5d                   POP EBP
10004e1f  c22800               RET 0x28

; ==== FUNCTION FUN_10004e22 entry=10004e22 sig=undefined4 __stdcall FUN_10004e22(int param_1)
10004e22  56                   PUSH ESI
10004e23  57                   PUSH EDI
10004e24  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004e28  33ff                 XOR EDI,EDI
10004e2a  83c604               ADD ESI,0x4
10004e2d  8b06                 MOV EAX,dword ptr [ESI]
10004e2f  8b4818               MOV ECX,dword ptr [EAX + 0x18]
10004e32  85c9                 TEST ECX,ECX
10004e34  7413                 JZ 0x10004e49
10004e36  8b403c               MOV EAX,dword ptr [EAX + 0x3c]
10004e39  85c0                 TEST EAX,EAX
10004e3b  740c                 JZ 0x10004e49
10004e3d  51                   PUSH ECX
10004e3e  50                   PUSH EAX
10004e3f  8b00                 MOV EAX,dword ptr [EAX]
10004e41  ff5010               CALL dword ptr [EAX + 0x10]
10004e44  8b0e                 MOV ECX,dword ptr [ESI]
10004e46  897918               MOV dword ptr [ECX + 0x18],EDI
10004e49  8b06                 MOV EAX,dword ptr [ESI]
10004e4b  33ff                 XOR EDI,EDI
10004e4d  897828               MOV dword ptr [EAX + 0x28],EDI
10004e50  8b06                 MOV EAX,dword ptr [ESI]
10004e52  8b5038               MOV EDX,dword ptr [EAX + 0x38]
10004e55  85d2                 TEST EDX,EDX
10004e57  742a                 JZ 0x10004e83
10004e59  8b4830               MOV ECX,dword ptr [EAX + 0x30]
10004e5c  85c9                 TEST ECX,ECX
10004e5e  740f                 JZ 0x10004e6f
10004e60  8b4034               MOV EAX,dword ptr [EAX + 0x34]
10004e63  85c0                 TEST EAX,EAX
10004e65  7408                 JZ 0x10004e6f
10004e67  50                   PUSH EAX
10004e68  51                   PUSH ECX
10004e69  52                   PUSH EDX
10004e6a  8b02                 MOV EAX,dword ptr [EDX]
10004e6c  ff5014               CALL dword ptr [EAX + 0x14]
10004e6f  8b06                 MOV EAX,dword ptr [ESI]
10004e71  8b4038               MOV EAX,dword ptr [EAX + 0x38]
10004e74  50                   PUSH EAX
10004e75  8b38                 MOV EDI,dword ptr [EAX]
10004e77  ff5708               CALL dword ptr [EDI + 0x8]
10004e7a  8b0e                 MOV ECX,dword ptr [ESI]
10004e7c  c7413800000000       MOV dword ptr [ECX + 0x38],0x0
10004e83  8b06                 MOV EAX,dword ptr [ESI]
10004e85  33ff                 XOR EDI,EDI
10004e87  8b4030               MOV EAX,dword ptr [EAX + 0x30]
10004e8a  85c0                 TEST EAX,EAX
10004e8c  7416                 JZ 0x10004ea4
10004e8e  50                   PUSH EAX
10004e8f  8b00                 MOV EAX,dword ptr [EAX]
10004e91  ff5010               CALL dword ptr [EAX + 0x10]
10004e94  8b0e                 MOV ECX,dword ptr [ESI]
10004e96  8b4130               MOV EAX,dword ptr [ECX + 0x30]
10004e99  50                   PUSH EAX
10004e9a  8b00                 MOV EAX,dword ptr [EAX]
10004e9c  ff5008               CALL dword ptr [EAX + 0x8]
10004e9f  8b0e                 MOV ECX,dword ptr [ESI]
10004ea1  897930               MOV dword ptr [ECX + 0x30],EDI
10004ea4  8b06                 MOV EAX,dword ptr [ESI]
10004ea6  33ff                 XOR EDI,EDI
10004ea8  8b4034               MOV EAX,dword ptr [EAX + 0x34]
10004eab  85c0                 TEST EAX,EAX
10004ead  7416                 JZ 0x10004ec5
10004eaf  50                   PUSH EAX
10004eb0  8b00                 MOV EAX,dword ptr [EAX]
10004eb2  ff5010               CALL dword ptr [EAX + 0x10]
10004eb5  8b0e                 MOV ECX,dword ptr [ESI]
10004eb7  8b4134               MOV EAX,dword ptr [ECX + 0x34]
10004eba  50                   PUSH EAX
10004ebb  8b00                 MOV EAX,dword ptr [EAX]
10004ebd  ff5008               CALL dword ptr [EAX + 0x8]
10004ec0  8b0e                 MOV ECX,dword ptr [ESI]
10004ec2  897934               MOV dword ptr [ECX + 0x34],EDI
10004ec5  8b0e                 MOV ECX,dword ptr [ESI]
10004ec7  33c0                 XOR EAX,EAX
10004ec9  5f                   POP EDI
10004eca  5e                   POP ESI
10004ecb  c7413c00000000       MOV dword ptr [ECX + 0x3c],0x0
10004ed2  c20400               RET 0x4

; ==== FUNCTION FUN_10004ed5 entry=10004ed5 sig=undefined4 __stdcall FUN_10004ed5(int param_1, int * param_2)
10004ed5  33c0                 XOR EAX,EAX
10004ed7  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004edb  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10004ede  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
10004ee1  85c9                 TEST ECX,ECX
10004ee3  7408                 JZ 0x10004eed
10004ee5  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004ee9  890a                 MOV dword ptr [EDX],ECX
10004eeb  eb05                 JMP 0x10004ef2
10004eed  b801000480           MOV EAX,0x80040001
10004ef2  c20800               RET 0x8

; ==== FUNCTION FUN_10004ef5 entry=10004ef5 sig=int __stdcall FUN_10004ef5(int param_1)
10004ef5  83ec04               SUB ESP,0x4
10004ef8  53                   PUSH EBX
10004ef9  56                   PUSH ESI
10004efa  57                   PUSH EDI
10004efb  33f6                 XOR ESI,ESI
10004efd  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10004f01  55                   PUSH EBP
10004f02  8b6f04               MOV EBP,dword ptr [EDI + 0x4]
10004f05  8b5d24               MOV EBX,dword ptr [EBP + 0x24]
10004f08  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
10004f0b  3bd9                 CMP EBX,ECX
10004f0d  734a                 JNC 0x10004f59
10004f0f  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10004f12  2bd2                 SUB EDX,EDX
10004f14  03c3                 ADD EAX,EBX
10004f16  f7f1                 DIV ECX
10004f18  8bc1                 MOV EAX,ECX
10004f1a  2bca                 SUB ECX,EDX
10004f1c  2bc3                 SUB EAX,EBX
10004f1e  3bc1                 CMP EAX,ECX
10004f20  7202                 JC 0x10004f24
10004f22  8bc1                 MOV EAX,ECX
10004f24  8b4d28               MOV ECX,dword ptr [EBP + 0x28]
10004f27  8d5c2410             LEA EBX,[ESP + 0x10]
10004f2b  53                   PUSH EBX
10004f2c  50                   PUSH EAX
10004f2d  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10004f30  8b19                 MOV EBX,dword ptr [ECX]
10004f32  03c2                 ADD EAX,EDX
10004f34  50                   PUSH EAX
10004f35  51                   PUSH ECX
10004f36  ff5314               CALL dword ptr [EBX + 0x14]
10004f39  3de0120480           CMP EAX,0x800412e0
10004f3e  740f                 JZ 0x10004f4f
10004f40  3d54000480           CMP EAX,0x80040054
10004f45  7408                 JZ 0x10004f4f
10004f47  85c0                 TEST EAX,EAX
10004f49  7404                 JZ 0x10004f4f
10004f4b  8bf0                 MOV ESI,EAX
10004f4d  eb0a                 JMP 0x10004f59
10004f4f  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10004f52  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004f56  014824               ADD dword ptr [EAX + 0x24],ECX
10004f59  8bc6                 MOV EAX,ESI
10004f5b  5d                   POP EBP
10004f5c  5f                   POP EDI
10004f5d  5e                   POP ESI
10004f5e  5b                   POP EBX
10004f5f  83c404               ADD ESP,0x4
10004f62  c20400               RET 0x4

; ==== FUNCTION FUN_10004f65 entry=10004f65 sig=undefined4 __stdcall FUN_10004f65(int param_1, uint * param_2)
10004f65  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004f69  85c9                 TEST ECX,ECX
10004f6b  741c                 JZ 0x10004f89
10004f6d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f71  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10004f74  8b4234               MOV EAX,dword ptr [EDX + 0x34]
10004f77  85c0                 TEST EAX,EAX
10004f79  7408                 JZ 0x10004f83
10004f7b  0fb65014             MOVZX EDX,byte ptr [EAX + 0x14]
10004f7f  8911                 MOV dword ptr [ECX],EDX
10004f81  eb06                 JMP 0x10004f89
10004f83  c70101000000         MOV dword ptr [ECX],0x1
10004f89  33c0                 XOR EAX,EAX
10004f8b  c20800               RET 0x8

; ==== FUNCTION FUN_10004f8e entry=10004f8e sig=undefined4 __stdcall FUN_10004f8e(int param_1, undefined4 * param_2)
10004f8e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f92  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10004f95  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004f99  8b4a24               MOV ECX,dword ptr [EDX + 0x24]
10004f9c  8908                 MOV dword ptr [EAX],ECX
10004f9e  33c0                 XOR EAX,EAX
10004fa0  c20800               RET 0x8

; ==== FUNCTION FUN_10004fa3 entry=10004fa3 sig=undefined4 __stdcall FUN_10004fa3(int param_1, undefined1 param_2)
10004fa3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004fa7  8a4c2408             MOV CL,byte ptr [ESP + 0x8]
10004fab  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10004fae  33c0                 XOR EAX,EAX
10004fb0  884a40               MOV byte ptr [EDX + 0x40],CL
10004fb3  c20800               RET 0x8

; ==== FUNCTION FUN_10004fb6 entry=10004fb6 sig=undefined4 * __thiscall FUN_10004fb6(void * this, undefined4 * param_1)
10004fb6  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004fba  33d2                 XOR EDX,EDX
10004fbc  c70110da0010         MOV dword ptr [ECX],0x1000da10
10004fc2  8910                 MOV dword ptr [EAX],EDX
10004fc4  66895120             MOV word ptr [ECX + 0x20],DX
10004fc8  89510c               MOV dword ptr [ECX + 0xc],EDX
10004fcb  8bc1                 MOV EAX,ECX
10004fcd  895110               MOV dword ptr [ECX + 0x10],EDX
10004fd0  885114               MOV byte ptr [ECX + 0x14],DL
10004fd3  89511c               MOV dword ptr [ECX + 0x1c],EDX
10004fd6  895118               MOV dword ptr [ECX + 0x18],EDX
10004fd9  c20400               RET 0x4

; ==== FUNCTION FUN_10004fdc entry=10004fdc sig=undefined __fastcall FUN_10004fdc(undefined4 * param_1)
10004fdc  c70110da0010         MOV dword ptr [ECX],0x1000da10
10004fe2  c3                   RET

; ==== FUNCTION FUN_10004fe3 entry=10004fe3 sig=undefined4 __stdcall FUN_10004fe3(void)
10004fe3  33c0                 XOR EAX,EAX
10004fe5  c20c00               RET 0xc

; ==== FUNCTION FUN_10004fe8 entry=10004fe8 sig=undefined4 __stdcall FUN_10004fe8(void)
10004fe8  33c0                 XOR EAX,EAX
10004fea  c20400               RET 0x4

; ==== FUNCTION FUN_10004fed entry=10004fed sig=int __stdcall FUN_10004fed(int param_1, undefined4 param_2, int param_3, int * param_4)
10004fed  53                   PUSH EBX
10004fee  56                   PUSH ESI
10004fef  57                   PUSH EDI
10004ff0  33f6                 XOR ESI,ESI
10004ff2  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10004ff6  55                   PUSH EBP
10004ff7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004ffb  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10004fff  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10005002  8d6b10               LEA EBP,[EBX + 0x10]
10005005  807b1400             CMP byte ptr [EBX + 0x14],0x0
10005009  8b5154               MOV EDX,dword ptr [ECX + 0x54]
1000500c  89430c               MOV dword ptr [EBX + 0xc],EAX
1000500f  897d00               MOV dword ptr [EBP],EDI
10005012  7407                 JZ 0x1000501b
10005014  be54000480           MOV ESI,0x80040054
10005019  eb4c                 JMP 0x10005067
1000501b  83baa800000003       CMP dword ptr [EDX + 0xa8],0x3
10005022  7543                 JNZ 0x10005067
10005024  80794000             CMP byte ptr [ECX + 0x40],0x0
10005028  753d                 JNZ 0x10005067
1000502a  85ff                 TEST EDI,EDI
1000502c  7439                 JZ 0x10005067
1000502e  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10005031  53                   PUSH EBX
10005032  ff7030               PUSH dword ptr [EAX + 0x30]
10005035  8b4838               MOV ECX,dword ptr [EAX + 0x38]
10005038  51                   PUSH ECX
10005039  8b01                 MOV EAX,dword ptr [ECX]
1000503b  ff5010               CALL dword ptr [EAX + 0x10]
1000503e  3de0120480           CMP EAX,0x800412e0
10005043  7422                 JZ 0x10005067
10005045  3d14000480           CMP EAX,0x80040014
1000504a  740b                 JZ 0x10005057
1000504c  3d4c040480           CMP EAX,0x8004044c
10005051  740c                 JZ 0x1000505f
10005053  85c0                 TEST EAX,EAX
10005055  750e                 JNZ 0x10005065
10005057  837d0000             CMP dword ptr [EBP],0x0
1000505b  77d1                 JA 0x1000502e
1000505d  eb08                 JMP 0x10005067
1000505f  c6431401             MOV byte ptr [EBX + 0x14],0x1
10005063  eb02                 JMP 0x10005067
10005065  8bf0                 MOV ESI,EAX
10005067  33c9                 XOR ECX,ECX
10005069  2b7d00               SUB EDI,dword ptr [EBP]
1000506c  8b5318               MOV EDX,dword ptr [EBX + 0x18]
1000506f  894b0c               MOV dword ptr [EBX + 0xc],ECX
10005072  03d7                 ADD EDX,EDI
10005074  895318               MOV dword ptr [EBX + 0x18],EDX
10005077  8b5b04               MOV EBX,dword ptr [EBX + 0x4]
1000507a  8b4354               MOV EAX,dword ptr [EBX + 0x54]
1000507d  85c0                 TEST EAX,EAX
1000507f  7422                 JZ 0x100050a3
10005081  3988b0100000         CMP dword ptr [EAX + 0x10b0],ECX
10005087  741a                 JZ 0x100050a3
10005089  83b8a800000003       CMP dword ptr [EAX + 0xa8],0x3
10005090  7511                 JNZ 0x100050a3
10005092  3990e8100000         CMP dword ptr [EAX + 0x10e8],EDX
10005098  7709                 JA 0x100050a3
1000509a  50                   PUSH EAX
1000509b  8b18                 MOV EBX,dword ptr [EAX]
1000509d  ff9394000000         CALL dword ptr [EBX + 0x94]
100050a3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100050a7  85c0                 TEST EAX,EAX
100050a9  7402                 JZ 0x100050ad
100050ab  8938                 MOV dword ptr [EAX],EDI
100050ad  8bc6                 MOV EAX,ESI
100050af  5d                   POP EBP
100050b0  5f                   POP EDI
100050b1  5e                   POP ESI
100050b2  5b                   POP EBX
100050b3  c21000               RET 0x10

; ==== FUNCTION FUN_100050b6 entry=100050b6 sig=undefined4 __stdcall FUN_100050b6(void)
100050b6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100050ba  33c9                 XOR ECX,ECX
100050bc  85c0                 TEST EAX,EAX
100050be  7402                 JZ 0x100050c2
100050c0  8908                 MOV dword ptr [EAX],ECX
100050c2  33c0                 XOR EAX,EAX
100050c4  c21000               RET 0x10

; ==== FUNCTION FUN_100050c7 entry=100050c7 sig=undefined4 __stdcall FUN_100050c7(int * param_1, void * param_2, uint param_3, int * param_4)
100050c7  55                   PUSH EBP
100050c8  8bec                 MOV EBP,ESP
100050ca  83ec08               SUB ESP,0x8
100050cd  53                   PUSH EBX
100050ce  56                   PUSH ESI
100050cf  57                   PUSH EDI
100050d0  33f6                 XOR ESI,ESI
100050d2  33ff                 XOR EDI,EDI
100050d4  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100050d7  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
100050da  83c12c               ADD ECX,0x2c
100050dd  8b01                 MOV EAX,dword ptr [ECX]
100050df  85c0                 TEST EAX,EAX
100050e1  7415                 JZ 0x100050f8
100050e3  8bf8                 MOV EDI,EAX
100050e5  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100050e8  3bfa                 CMP EDI,EDX
100050ea  7202                 JC 0x100050ee
100050ec  8bfa                 MOV EDI,EDX
100050ee  2bc7                 SUB EAX,EDI
100050f0  297d10               SUB dword ptr [EBP + 0x10],EDI
100050f3  017d0c               ADD dword ptr [EBP + 0xc],EDI
100050f6  8901                 MOV dword ptr [ECX],EAX
100050f8  33c0                 XOR EAX,EAX
100050fa  8b4b0c               MOV ECX,dword ptr [EBX + 0xc]
100050fd  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005100  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005103  85c9                 TEST ECX,ECX
10005105  7507                 JNZ 0x1000510e
10005107  be53000480           MOV ESI,0x80040053
1000510c  eb4f                 JMP 0x1000515d
1000510e  d9e8                 FLD1
10005110  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10005113  dc5848               FCOMP double ptr [EAX + 0x48]
10005116  dfe0                 FNSTSW AX
10005118  9e                   SAHF
10005119  741a                 JZ 0x10005135
1000511b  8d45fc               LEA EAX,[EBP + -0x4]
1000511e  8d55f8               LEA EDX,[EBP + -0x8]
10005121  50                   PUSH EAX
10005122  52                   PUSH EDX
10005123  ff7310               PUSH dword ptr [EBX + 0x10]
10005126  ff7510               PUSH dword ptr [EBP + 0x10]
10005129  51                   PUSH ECX
1000512a  8b03                 MOV EAX,dword ptr [EBX]
1000512c  ff750c               PUSH dword ptr [EBP + 0xc]
1000512f  53                   PUSH EBX
10005130  ff5034               CALL dword ptr [EAX + 0x34]
10005133  eb1f                 JMP 0x10005154
10005135  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10005138  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000513b  3bc2                 CMP EAX,EDX
1000513d  7202                 JC 0x10005141
1000513f  8bc2                 MOV EAX,EDX
10005141  50                   PUSH EAX
10005142  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005145  ff750c               PUSH dword ptr [EBP + 0xc]
10005148  51                   PUSH ECX
10005149  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000514c  e8bf0b0000           CALL 0x10005d10
10005151  83c40c               ADD ESP,0xc
10005154  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10005157  294310               SUB dword ptr [EBX + 0x10],EAX
1000515a  01430c               ADD dword ptr [EBX + 0xc],EAX
1000515d  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10005160  85c0                 TEST EAX,EAX
10005162  7407                 JZ 0x1000516b
10005164  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10005167  03cf                 ADD ECX,EDI
10005169  8908                 MOV dword ptr [EAX],ECX
1000516b  8bc6                 MOV EAX,ESI
1000516d  5f                   POP EDI
1000516e  5e                   POP ESI
1000516f  5b                   POP EBX
10005170  8be5                 MOV ESP,EBP
10005172  5d                   POP EBP
10005173  c21000               RET 0x10

; ==== FUNCTION FUN_10005176 entry=10005176 sig=undefined4 __stdcall FUN_10005176(undefined4 param_1, undefined4 * param_2)
10005176  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000517a  33c9                 XOR ECX,ECX
1000517c  85c0                 TEST EAX,EAX
1000517e  7402                 JZ 0x10005182
10005180  8908                 MOV dword ptr [EAX],ECX
10005182  33c0                 XOR EAX,EAX
10005184  c20800               RET 0x8

; ==== FUNCTION FUN_10005187 entry=10005187 sig=undefined4 __stdcall FUN_10005187(void)
10005187  33c0                 XOR EAX,EAX
10005189  c20800               RET 0x8

; ==== FUNCTION FUN_1000518c entry=1000518c sig=undefined4 __stdcall FUN_1000518c(undefined4 param_1, undefined4 * param_2)
1000518c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005190  33c9                 XOR ECX,ECX
10005192  85c0                 TEST EAX,EAX
10005194  7402                 JZ 0x10005198
10005196  8908                 MOV dword ptr [EAX],ECX
10005198  33c0                 XOR EAX,EAX
1000519a  c20800               RET 0x8

; ==== FUNCTION FUN_1000519d entry=1000519d sig=undefined4 __stdcall FUN_1000519d(void)
1000519d  33c0                 XOR EAX,EAX
1000519f  c20400               RET 0x4

; ==== FUNCTION FUN_100051a2 entry=100051a2 sig=undefined4 __stdcall FUN_100051a2(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
100051a2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100051a6  33c9                 XOR ECX,ECX
100051a8  85c0                 TEST EAX,EAX
100051aa  7402                 JZ 0x100051ae
100051ac  8908                 MOV dword ptr [EAX],ECX
100051ae  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100051b2  33c9                 XOR ECX,ECX
100051b4  85c0                 TEST EAX,EAX
100051b6  7402                 JZ 0x100051ba
100051b8  8908                 MOV dword ptr [EAX],ECX
100051ba  33c0                 XOR EAX,EAX
100051bc  c20c00               RET 0xc

; ==== FUNCTION FUN_100051bf entry=100051bf sig=undefined __stdcall FUN_100051bf(int * param_1, undefined4 param_2, undefined4 param_3, uint param_4, uint param_5, uint * param_6, uint * param_7)
100051bf  55                   PUSH EBP
100051c0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100051c4  8bec                 MOV EBP,ESP
100051c6  83ec08               SUB ESP,0x8
100051c9  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100051cc  83785010             CMP dword ptr [EAX + 0x50],0x10
100051d0  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100051d3  7537                 JNZ 0x1000520c
100051d5  d1e8                 SHR EAX,0x1
100051d7  8d55f8               LEA EDX,[EBP + -0x8]
100051da  8945f8               MOV dword ptr [EBP + -0x8],EAX
100051dd  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100051e0  d1e8                 SHR EAX,0x1
100051e2  8945fc               MOV dword ptr [EBP + -0x4],EAX
100051e5  8d45fc               LEA EAX,[EBP + -0x4]
100051e8  50                   PUSH EAX
100051e9  52                   PUSH EDX
100051ea  ff7510               PUSH dword ptr [EBP + 0x10]
100051ed  8b01                 MOV EAX,dword ptr [ECX]
100051ef  ff750c               PUSH dword ptr [EBP + 0xc]
100051f2  51                   PUSH ECX
100051f3  ff5038               CALL dword ptr [EAX + 0x38]
100051f6  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100051f9  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
100051fc  03c0                 ADD EAX,EAX
100051fe  8901                 MOV dword ptr [ECX],EAX
10005200  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10005203  03c0                 ADD EAX,EAX
10005205  8b4d20               MOV ECX,dword ptr [EBP + 0x20]
10005208  8901                 MOV dword ptr [ECX],EAX
1000520a  eb2d                 JMP 0x10005239
1000520c  8b5518               MOV EDX,dword ptr [EBP + 0x18]
1000520f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005212  8d45f8               LEA EAX,[EBP + -0x8]
10005215  8955fc               MOV dword ptr [EBP + -0x4],EDX
10005218  8d55fc               LEA EDX,[EBP + -0x4]
1000521b  52                   PUSH EDX
1000521c  50                   PUSH EAX
1000521d  ff7510               PUSH dword ptr [EBP + 0x10]
10005220  8b01                 MOV EAX,dword ptr [ECX]
10005222  ff750c               PUSH dword ptr [EBP + 0xc]
10005225  51                   PUSH ECX
10005226  ff503c               CALL dword ptr [EAX + 0x3c]
10005229  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
1000522c  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
1000522f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10005232  8911                 MOV dword ptr [ECX],EDX
10005234  8b5520               MOV EDX,dword ptr [EBP + 0x20]
10005237  8902                 MOV dword ptr [EDX],EAX
10005239  8be5                 MOV ESP,EBP
1000523b  5d                   POP EBP
1000523c  c21c00               RET 0x1c

; ==== FUNCTION FUN_1000523f entry=1000523f sig=undefined __stdcall FUN_1000523f(int param_1, int param_2, short * param_3, int * param_4, int * param_5)
1000523f  55                   PUSH EBP
10005240  8bec                 MOV EBP,ESP
10005242  83ec14               SUB ESP,0x14
10005245  d9e8                 FLD1
10005247  53                   PUSH EBX
10005248  56                   PUSH ESI
10005249  57                   PUSH EDI
1000524a  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000524d  33ff                 XOR EDI,EDI
1000524f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10005252  dc7048               FDIV double ptr [EAX + 0x48]
10005255  d9c0                 FLD ST0
10005257  e88c0a0000           CALL 0x10005ce8
1000525c  668bd8               MOV BX,AX
1000525f  0fbfc3               MOVSX EAX,BX
10005262  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005265  da65fc               FISUB dword ptr [EBP + -0x4]
10005268  dc0de0d90010         FMUL double ptr [0x1000d9e0]
1000526e  e8750a0000           CALL 0x10005ce8
10005273  0fb7c8               MOVZX ECX,AX
10005276  0fb7c3               MOVZX EAX,BX
10005279  668b5620             MOV DX,word ptr [ESI + 0x20]
1000527d  897df4               MOV dword ptr [EBP + -0xc],EDI
10005280  c1e010               SHL EAX,0x10
10005283  66897dfe             MOV word ptr [EBP + -0x2],DI
10005287  0bc8                 OR ECX,EAX
10005289  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000528c  894dec               MOV dword ptr [EBP + -0x14],ECX
1000528f  0fb7ca               MOVZX ECX,DX
10005292  3938                 CMP dword ptr [EAX],EDI
10005294  7e6a                 JLE 0x10005300
10005296  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005299  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000529c  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000529f  3938                 CMP dword ptr [EAX],EDI
100052a1  7e5d                 JLE 0x10005300
100052a3  0fbf5dfe             MOVSX EBX,word ptr [EBP + -0x2]
100052a7  395df4               CMP dword ptr [EBP + -0xc],EBX
100052aa  740e                 JZ 0x100052ba
100052ac  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100052af  895df4               MOV dword ptr [EBP + -0xc],EBX
100052b2  0fbf4458fe           MOVSX EAX,word ptr [EAX + EBX*0x2 + -0x2]
100052b7  89461c               MOV dword ptr [ESI + 0x1c],EAX
100052ba  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100052bd  47                   INC EDI
100052be  0fbf0458             MOVSX EAX,word ptr [EAX + EBX*0x2]
100052c2  0fb7d2               MOVZX EDX,DX
100052c5  2b461c               SUB EAX,dword ptr [ESI + 0x1c]
100052c8  034dec               ADD ECX,dword ptr [EBP + -0x14]
100052cb  0fafc2               IMUL EAX,EDX
100052ce  99                   CDQ
100052cf  81e2ffff0000         AND EDX,0xffff
100052d5  03c2                 ADD EAX,EDX
100052d7  8b561c               MOV EDX,dword ptr [ESI + 0x1c]
100052da  c1f810               SAR EAX,0x10
100052dd  6603d0               ADD DX,AX
100052e0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100052e3  668910               MOV word ptr [EAX],DX
100052e6  8bc1                 MOV EAX,ECX
100052e8  c1e810               SHR EAX,0x10
100052eb  8345f802             ADD dword ptr [EBP + -0x8],0x2
100052ef  0fbfd8               MOVSX EBX,AX
100052f2  668945fe             MOV word ptr [EBP + -0x2],AX
100052f6  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100052f9  668bd1               MOV DX,CX
100052fc  3b18                 CMP EBX,dword ptr [EAX]
100052fe  7c9c                 JL 0x1000529c
10005300  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005303  0fbf4dfe             MOVSX ECX,word ptr [EBP + -0x2]
10005307  0fbf5c48fe           MOVSX EBX,word ptr [EAX + ECX*0x2 + -0x2]
1000530c  66895620             MOV word ptr [ESI + 0x20],DX
10005310  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10005313  8b5514               MOV EDX,dword ptr [EBP + 0x14]
10005316  895e1c               MOV dword ptr [ESI + 0x1c],EBX
10005319  890a                 MOV dword ptr [EDX],ECX
1000531b  8938                 MOV dword ptr [EAX],EDI
1000531d  5f                   POP EDI
1000531e  5e                   POP ESI
1000531f  5b                   POP EBX
10005320  8be5                 MOV ESP,EBP
10005322  5d                   POP EBP
10005323  c21400               RET 0x14

; ==== FUNCTION FUN_10005326 entry=10005326 sig=undefined __stdcall FUN_10005326(int param_1, int param_2, int param_3, int * param_4, int * param_5)
10005326  55                   PUSH EBP
10005327  8bec                 MOV EBP,ESP
10005329  83ec10               SUB ESP,0x10
1000532c  d9e8                 FLD1
1000532e  53                   PUSH EBX
1000532f  56                   PUSH ESI
10005330  57                   PUSH EDI
10005331  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10005334  33ff                 XOR EDI,EDI
10005336  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10005339  dc7048               FDIV double ptr [EAX + 0x48]
1000533c  d9c0                 FLD ST0
1000533e  e8a5090000           CALL 0x10005ce8
10005343  668bd8               MOV BX,AX
10005346  0fbfc3               MOVSX EAX,BX
10005349  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000534c  da65fc               FISUB dword ptr [EBP + -0x4]
1000534f  dc0de0d90010         FMUL double ptr [0x1000d9e0]
10005355  e88e090000           CALL 0x10005ce8
1000535a  0fb7c8               MOVZX ECX,AX
1000535d  0fb7c3               MOVZX EAX,BX
10005360  66897dfe             MOV word ptr [EBP + -0x2],DI
10005364  897df8               MOV dword ptr [EBP + -0x8],EDI
10005367  c1e010               SHL EAX,0x10
1000536a  0bc8                 OR ECX,EAX
1000536c  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000536f  894df0               MOV dword ptr [EBP + -0x10],ECX
10005372  3938                 CMP dword ptr [EAX],EDI
10005374  668b4e20             MOV CX,word ptr [ESI + 0x20]
10005378  0fb7d9               MOVZX EBX,CX
1000537b  7e5f                 JLE 0x100053dc
1000537d  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10005380  3938                 CMP dword ptr [EAX],EDI
10005382  7e58                 JLE 0x100053dc
10005384  0fbf45fe             MOVSX EAX,word ptr [EBP + -0x2]
10005388  3b45f8               CMP EAX,dword ptr [EBP + -0x8]
1000538b  740e                 JZ 0x1000539b
1000538d  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10005390  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005393  0fb65410ff           MOVZX EDX,byte ptr [EAX + EDX*0x1 + -0x1]
10005398  89561c               MOV dword ptr [ESI + 0x1c],EDX
1000539b  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000539e  035df0               ADD EBX,dword ptr [EBP + -0x10]
100053a1  0fb7c9               MOVZX ECX,CX
100053a4  0fb60410             MOVZX EAX,byte ptr [EAX + EDX*0x1]
100053a8  2b461c               SUB EAX,dword ptr [ESI + 0x1c]
100053ab  0fafc1               IMUL EAX,ECX
100053ae  99                   CDQ
100053af  81e2ffff0000         AND EDX,0xffff
100053b5  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
100053b8  03c2                 ADD EAX,EDX
100053ba  c1f810               SAR EAX,0x10
100053bd  02c8                 ADD CL,AL
100053bf  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100053c2  880c07               MOV byte ptr [EDI + EAX*0x1],CL
100053c5  47                   INC EDI
100053c6  668bcb               MOV CX,BX
100053c9  8bc3                 MOV EAX,EBX
100053cb  c1e810               SHR EAX,0x10
100053ce  0fbfd0               MOVSX EDX,AX
100053d1  668945fe             MOV word ptr [EBP + -0x2],AX
100053d5  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100053d8  3b10                 CMP EDX,dword ptr [EAX]
100053da  7ca1                 JL 0x1000537d
100053dc  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100053df  0fbf5dfe             MOVSX EBX,word ptr [EBP + -0x2]
100053e3  0fb64413ff           MOVZX EAX,byte ptr [EBX + EDX*0x1 + -0x1]
100053e8  66894e20             MOV word ptr [ESI + 0x20],CX
100053ec  8b5518               MOV EDX,dword ptr [EBP + 0x18]
100053ef  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
100053f2  89461c               MOV dword ptr [ESI + 0x1c],EAX
100053f5  8919                 MOV dword ptr [ECX],EBX
100053f7  893a                 MOV dword ptr [EDX],EDI
100053f9  5f                   POP EDI
100053fa  5e                   POP ESI
100053fb  5b                   POP EBX
100053fc  8be5                 MOV ESP,EBP
100053fe  5d                   POP EBP
100053ff  c21400               RET 0x14

; ==== FUNCTION FUN_10005402 entry=10005402 sig=undefined4 * __thiscall FUN_10005402(void * this, undefined4 * param_1)
10005402  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005406  c70150da0010         MOV dword ptr [ECX],0x1000da50
1000540c  c70000000000         MOV dword ptr [EAX],0x0
10005412  8bc1                 MOV EAX,ECX
10005414  c20400               RET 0x4

; ==== FUNCTION FUN_10005417 entry=10005417 sig=undefined __fastcall FUN_10005417(undefined4 * param_1)
10005417  c70150da0010         MOV dword ptr [ECX],0x1000da50
1000541d  c3                   RET

; ==== FUNCTION FUN_1000541e entry=1000541e sig=undefined4 __stdcall FUN_1000541e(void)
1000541e  33c0                 XOR EAX,EAX
10005420  c20c00               RET 0xc

; ==== FUNCTION FUN_10005423 entry=10005423 sig=undefined4 __stdcall FUN_10005423(void)
10005423  33c0                 XOR EAX,EAX
10005425  c20400               RET 0x4

; ==== FUNCTION FUN_10005428 entry=10005428 sig=int __stdcall FUN_10005428(int param_1, void * param_2, uint param_3, size_t * param_4)
10005428  55                   PUSH EBP
10005429  8bec                 MOV EBP,ESP
1000542b  53                   PUSH EBX
1000542c  56                   PUSH ESI
1000542d  57                   PUSH EDI
1000542e  33f6                 XOR ESI,ESI
10005430  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005433  83c304               ADD EBX,0x4
10005436  8b03                 MOV EAX,dword ptr [EBX]
10005438  8b5024               MOV EDX,dword ptr [EAX + 0x24]
1000543b  85d2                 TEST EDX,EDX
1000543d  7455                 JZ 0x10005494
1000543f  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10005442  8b781c               MOV EDI,dword ptr [EAX + 0x1c]
10005445  2bf9                 SUB EDI,ECX
10005447  3bfa                 CMP EDI,EDX
10005449  7202                 JC 0x1000544d
1000544b  8bfa                 MOV EDI,EDX
1000544d  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005450  3bfa                 CMP EDI,EDX
10005452  7202                 JC 0x10005456
10005454  8bfa                 MOV EDI,EDX
10005456  57                   PUSH EDI
10005457  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000545a  03c1                 ADD EAX,ECX
1000545c  50                   PUSH EAX
1000545d  ff750c               PUSH dword ptr [EBP + 0xc]
10005460  e8ab080000           CALL 0x10005d10
10005465  83c40c               ADD ESP,0xc
10005468  8b03                 MOV EAX,dword ptr [EBX]
1000546a  297824               SUB dword ptr [EAX + 0x24],EDI
1000546d  8b03                 MOV EAX,dword ptr [EBX]
1000546f  017820               ADD dword ptr [EAX + 0x20],EDI
10005472  8b0b                 MOV ECX,dword ptr [EBX]
10005474  8b5120               MOV EDX,dword ptr [ECX + 0x20]
10005477  39511c               CMP dword ptr [ECX + 0x1c],EDX
1000547a  7606                 JBE 0x10005482
1000547c  83792400             CMP dword ptr [ECX + 0x24],0x0
10005480  7507                 JNZ 0x10005489
10005482  c7412000000000       MOV dword ptr [ECX + 0x20],0x0
10005489  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000548c  85c0                 TEST EAX,EAX
1000548e  741c                 JZ 0x100054ac
10005490  8938                 MOV dword ptr [EAX],EDI
10005492  eb18                 JMP 0x100054ac
10005494  ff7514               PUSH dword ptr [EBP + 0x14]
10005497  ff7510               PUSH dword ptr [EBP + 0x10]
1000549a  ff750c               PUSH dword ptr [EBP + 0xc]
1000549d  8b4828               MOV ECX,dword ptr [EAX + 0x28]
100054a0  51                   PUSH ECX
100054a1  8b01                 MOV EAX,dword ptr [ECX]
100054a3  ff5014               CALL dword ptr [EAX + 0x14]
100054a6  85c0                 TEST EAX,EAX
100054a8  7402                 JZ 0x100054ac
100054aa  8bf0                 MOV ESI,EAX
100054ac  8bc6                 MOV EAX,ESI
100054ae  5f                   POP EDI
100054af  5e                   POP ESI
100054b0  5b                   POP EBX
100054b1  5d                   POP EBP
100054b2  c21000               RET 0x10

; ==== FUNCTION FUN_100054b5 entry=100054b5 sig=undefined4 __stdcall FUN_100054b5(void)
100054b5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100054b9  33c9                 XOR ECX,ECX
100054bb  85c0                 TEST EAX,EAX
100054bd  7402                 JZ 0x100054c1
100054bf  8908                 MOV dword ptr [EAX],ECX
100054c1  33c0                 XOR EAX,EAX
100054c3  c21000               RET 0x10

; ==== FUNCTION FUN_100054c6 entry=100054c6 sig=undefined4 __stdcall FUN_100054c6(void)
100054c6  33c0                 XOR EAX,EAX
100054c8  c21000               RET 0x10

; ==== FUNCTION FUN_100054cb entry=100054cb sig=undefined4 __stdcall FUN_100054cb(undefined4 param_1, undefined4 * param_2)
100054cb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100054cf  33c9                 XOR ECX,ECX
100054d1  85c0                 TEST EAX,EAX
100054d3  7402                 JZ 0x100054d7
100054d5  8908                 MOV dword ptr [EAX],ECX
100054d7  33c0                 XOR EAX,EAX
100054d9  c20800               RET 0x8

; ==== FUNCTION FUN_100054dc entry=100054dc sig=undefined4 __stdcall FUN_100054dc(void)
100054dc  33c0                 XOR EAX,EAX
100054de  c20800               RET 0x8

; ==== FUNCTION FUN_100054e1 entry=100054e1 sig=undefined4 __stdcall FUN_100054e1(undefined4 param_1, undefined4 * param_2)
100054e1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100054e5  33c9                 XOR ECX,ECX
100054e7  85c0                 TEST EAX,EAX
100054e9  7402                 JZ 0x100054ed
100054eb  8908                 MOV dword ptr [EAX],ECX
100054ed  33c0                 XOR EAX,EAX
100054ef  c20800               RET 0x8

; ==== FUNCTION FUN_100054f2 entry=100054f2 sig=undefined4 __stdcall FUN_100054f2(void)
100054f2  33c0                 XOR EAX,EAX
100054f4  c20400               RET 0x4

; ==== FUNCTION FUN_100054f7 entry=100054f7 sig=undefined4 __stdcall FUN_100054f7(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
100054f7  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100054fb  33c9                 XOR ECX,ECX
100054fd  85c0                 TEST EAX,EAX
100054ff  7402                 JZ 0x10005503
10005501  8908                 MOV dword ptr [EAX],ECX
10005503  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005507  33c9                 XOR ECX,ECX
10005509  85c0                 TEST EAX,EAX
1000550b  7402                 JZ 0x1000550f
1000550d  8908                 MOV dword ptr [EAX],ECX
1000550f  33c0                 XOR EAX,EAX
10005511  c20c00               RET 0xc

; ==== FUNCTION FUN_10005514 entry=10005514 sig=LPSTR __stdcall FUN_10005514(int * param_1, int param_2, LPSTR param_3, short param_4)
10005514  55                   PUSH EBP
10005515  8bec                 MOV EBP,ESP
10005517  83ec04               SUB ESP,0x4
1000551a  56                   PUSH ESI
1000551b  8d45fc               LEA EAX,[EBP + -0x4]
1000551e  57                   PUSH EDI
1000551f  50                   PUSH EAX
10005520  ff35d4f70010         PUSH dword ptr [0x1000f7d4]
10005526  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10005529  57                   PUSH EDI
1000552a  8b37                 MOV ESI,dword ptr [EDI]
1000552c  ff5614               CALL dword ptr [ESI + 0x14]
1000552f  0fbf4d14             MOVSX ECX,word ptr [EBP + 0x14]
10005533  51                   PUSH ECX
10005534  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005537  ff7510               PUSH dword ptr [EBP + 0x10]
1000553a  0510270000           ADD EAX,0x2710
1000553f  50                   PUSH EAX
10005540  ff35d4f70010         PUSH dword ptr [0x1000f7d4]
10005546  ff15fc310110         CALL dword ptr [0x100131fc]
1000554c  ff75fc               PUSH dword ptr [EBP + -0x4]
1000554f  ff35d4f70010         PUSH dword ptr [0x1000f7d4]
10005555  57                   PUSH EDI
10005556  ff5618               CALL dword ptr [ESI + 0x18]
10005559  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000555c  5f                   POP EDI
1000555d  5e                   POP ESI
1000555e  8be5                 MOV ESP,EBP
10005560  5d                   POP EBP
10005561  c21000               RET 0x10

; ==== FUNCTION FUN_10005564 entry=10005564 sig=undefined4 __stdcall FUN_10005564(undefined4 param_1)
10005564  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005568  a3d4f70010           MOV [0x1000f7d4],EAX
1000556d  b801000000           MOV EAX,0x1
10005572  c20c00               RET 0xc

; ==== FUNCTION FUN_10005575 entry=10005575 sig=undefined4 __stdcall FUN_10005575(int * param_1, int * param_2)
10005575  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10005579  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000557d  8b02                 MOV EAX,dword ptr [EDX]
1000557f  3901                 CMP dword ptr [ECX],EAX
10005581  751d                 JNZ 0x100055a0
10005583  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10005586  394204               CMP dword ptr [EDX + 0x4],EAX
10005589  7515                 JNZ 0x100055a0
1000558b  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000558e  394208               CMP dword ptr [EDX + 0x8],EAX
10005591  750d                 JNZ 0x100055a0
10005593  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10005596  39420c               CMP dword ptr [EDX + 0xc],EAX
10005599  b801000000           MOV EAX,0x1
1000559e  7402                 JZ 0x100055a2
100055a0  33c0                 XOR EAX,EAX
100055a2  c20800               RET 0x8

; ==== FUNCTION FUN_100055a5 entry=100055a5 sig=int __stdcall FUN_100055a5(undefined4 param_1, int * param_2)
100055a5  53                   PUSH EBX
100055a6  56                   PUSH ESI
100055a7  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100055ab  57                   PUSH EDI
100055ac  8b06                 MOV EAX,dword ptr [ESI]
100055ae  8b780c               MOV EDI,dword ptr [EAX + 0xc]
100055b1  ff742410             PUSH dword ptr [ESP + 0x10]
100055b5  56                   PUSH ESI
100055b6  ffd7                 CALL EDI
100055b8  85c0                 TEST EAX,EAX
100055ba  7526                 JNZ 0x100055e2
100055bc  6a00                 PUSH 0x0
100055be  e89d080000           CALL 0x10005e60
100055c3  83c404               ADD ESP,0x4
100055c6  8bd8                 MOV EBX,EAX
100055c8  53                   PUSH EBX
100055c9  e892080000           CALL 0x10005e60
100055ce  83c404               ADD ESP,0x4
100055d1  85db                 TEST EBX,EBX
100055d3  740b                 JZ 0x100055e0
100055d5  ff742410             PUSH dword ptr [ESP + 0x10]
100055d9  ffd3                 CALL EBX
100055db  83c404               ADD ESP,0x4
100055de  ebd1                 JMP 0x100055b1
100055e0  33c0                 XOR EAX,EAX
100055e2  5f                   POP EDI
100055e3  5e                   POP ESI
100055e4  5b                   POP EBX
100055e5  c20800               RET 0x8

; ==== FUNCTION FUN_100055e8 entry=100055e8 sig=undefined __stdcall FUN_100055e8(undefined4 param_1, int * param_2)
100055e8  ff742404             PUSH dword ptr [ESP + 0x4]
100055ec  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100055f0  50                   PUSH EAX
100055f1  8b00                 MOV EAX,dword ptr [EAX]
100055f3  ff5010               CALL dword ptr [EAX + 0x10]
100055f6  c20800               RET 0x8

; ==== FUNCTION DllGetClassObject entry=100055f9 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
100055f9  b805000480           MOV EAX,0x80040005
100055fe  c20c00               RET 0xc

; ==== FUNCTION DllCanUnloadNow entry=10005601 sig=HRESULT __stdcall DllCanUnloadNow(void)
10005601  833dd8f7001001       CMP dword ptr [0x1000f7d8],0x1
10005608  b800000000           MOV EAX,0x0
1000560d  83d0ff               ADC EAX,-0x1
10005610  2503000480           AND EAX,0x80040003
10005615  c3                   RET

; ==== FUNCTION FUN_10005616 entry=10005616 sig=undefined4 __stdcall FUN_10005616(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10005616  55                   PUSH EBP
10005617  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000561b  8bec                 MOV EBP,ESP
1000561d  8b0a                 MOV ECX,dword ptr [EDX]
1000561f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005622  8901                 MOV dword ptr [ECX],EAX
10005624  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10005627  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000562a  8901                 MOV dword ptr [ECX],EAX
1000562c  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
1000562f  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10005632  5d                   POP EBP
10005633  8901                 MOV dword ptr [ECX],EAX
10005635  b801000000           MOV EAX,0x1
1000563a  c6420c01             MOV byte ptr [EDX + 0xc],0x1
1000563e  c21800               RET 0x18

; ==== FUNCTION DllGetClassForm entry=10005641 sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10005641  55                   PUSH EBP
10005642  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005646  8bec                 MOV EBP,ESP
10005648  83ec10               SUB ESP,0x10
1000564b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000564e  8b5514               MOV EDX,dword ptr [EBP + 0x14]
10005651  8945f0               MOV dword ptr [EBP + -0x10],EAX
10005654  894df4               MOV dword ptr [EBP + -0xc],ECX
10005657  8d45f0               LEA EAX,[EBP + -0x10]
1000565a  8955f8               MOV dword ptr [EBP + -0x8],EDX
1000565d  c645fc00             MOV byte ptr [EBP + -0x4],0x0
10005661  50                   PUSH EAX
10005662  6a00                 PUSH 0x0
10005664  6816560010           PUSH 0x10005616
10005669  ff7508               PUSH dword ptr [EBP + 0x8]
1000566c  e811000000           CALL 0x10005682
10005671  807dfc01             CMP byte ptr [EBP + -0x4],0x1
10005675  1bc0                 SBB EAX,EAX
10005677  8be5                 MOV ESP,EBP
10005679  2505000480           AND EAX,0x80040005
1000567e  5d                   POP EBP
1000567f  c21000               RET 0x10

; ==== FUNCTION FUN_10005682 entry=10005682 sig=int __stdcall FUN_10005682(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
10005682  55                   PUSH EBP
10005683  8bec                 MOV EBP,ESP
10005685  53                   PUSH EBX
10005686  56                   PUSH ESI
10005687  33db                 XOR EBX,EBX
10005689  57                   PUSH EDI
1000568a  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000568d  3bf3                 CMP ESI,EBX
1000568f  7419                 JZ 0x100056aa
10005691  bfa8d20010           MOV EDI,0x1000d2a8
10005696  57                   PUSH EDI
10005697  56                   PUSH ESI
10005698  e8d8feffff           CALL 0x10005575
1000569d  85c0                 TEST EAX,EAX
1000569f  7509                 JNZ 0x100056aa
100056a1  b8b8d10010           MOV EAX,0x1000d1b8
100056a6  3bc7                 CMP EAX,EDI
100056a8  755d                 JNZ 0x10005707
100056aa  837d0c00             CMP dword ptr [EBP + 0xc],0x0
100056ae  bb00000000           MOV EBX,0x0
100056b3  741e                 JZ 0x100056d3
100056b5  ff7514               PUSH dword ptr [EBP + 0x14]
100056b8  689a470010           PUSH 0x1000479a
100056bd  6895470010           PUSH 0x10004795
100056c2  6a18                 PUSH 0x18
100056c4  6880000002           PUSH 0x2000080
100056c9  68a8d20010           PUSH 0x1000d2a8
100056ce  ff550c               CALL dword ptr [EBP + 0xc]
100056d1  8bd8                 MOV EBX,EAX
100056d3  85db                 TEST EBX,EBX
100056d5  0f85e6010000         JNZ 0x100058c1
100056db  837d1000             CMP dword ptr [EBP + 0x10],0x0
100056df  7426                 JZ 0x10005707
100056e1  ff7514               PUSH dword ptr [EBP + 0x14]
100056e4  6818470010           PUSH 0x10004718
100056e9  b880000002           MOV EAX,0x2000080
100056ee  50                   PUSH EAX
100056ef  6848d20010           PUSH 0x1000d248
100056f4  50                   PUSH EAX
100056f5  68a8d20010           PUSH 0x1000d2a8
100056fa  ff5510               CALL dword ptr [EBP + 0x10]
100056fd  8bd8                 MOV EBX,EAX
100056ff  85db                 TEST EBX,EBX
10005701  0f85ba010000         JNZ 0x100058c1
10005707  85f6                 TEST ESI,ESI
10005709  7419                 JZ 0x10005724
1000570b  bff8d80010           MOV EDI,0x1000d8f8
10005710  57                   PUSH EDI
10005711  56                   PUSH ESI
10005712  e85efeffff           CALL 0x10005575
10005717  85c0                 TEST EAX,EAX
10005719  7509                 JNZ 0x10005724
1000571b  b8b8d10010           MOV EAX,0x1000d1b8
10005720  3bc7                 CMP EAX,EDI
10005722  757e                 JNZ 0x100057a2
10005724  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10005728  bb00000000           MOV EBX,0x0
1000572d  741e                 JZ 0x1000574d
1000572f  ff7514               PUSH dword ptr [EBP + 0x14]
10005732  6820160010           PUSH 0x10001620
10005737  681b160010           PUSH 0x1000161b
1000573c  6a1c                 PUSH 0x1c
1000573e  6880000002           PUSH 0x2000080
10005743  68f8d80010           PUSH 0x1000d8f8
10005748  ff550c               CALL dword ptr [EBP + 0xc]
1000574b  8bd8                 MOV EBX,EAX
1000574d  85db                 TEST EBX,EBX
1000574f  0f856c010000         JNZ 0x100058c1
10005755  837d1000             CMP dword ptr [EBP + 0x10],0x0
10005759  7447                 JZ 0x100057a2
1000575b  ff7514               PUSH dword ptr [EBP + 0x14]
1000575e  689b150010           PUSH 0x1000159b
10005763  bf80000002           MOV EDI,0x2000080
10005768  57                   PUSH EDI
10005769  68f8d70010           PUSH 0x1000d7f8
1000576e  57                   PUSH EDI
1000576f  68f8d80010           PUSH 0x1000d8f8
10005774  ff5510               CALL dword ptr [EBP + 0x10]
10005777  8bd8                 MOV EBX,EAX
10005779  85db                 TEST EBX,EBX
1000577b  0f8540010000         JNZ 0x100058c1
10005781  ff7514               PUSH dword ptr [EBP + 0x14]
10005784  68bb260010           PUSH 0x100026bb
10005789  57                   PUSH EDI
1000578a  6898d40010           PUSH 0x1000d498
1000578f  57                   PUSH EDI
10005790  68f8d80010           PUSH 0x1000d8f8
10005795  ff5510               CALL dword ptr [EBP + 0x10]
10005798  8bd8                 MOV EBX,EAX
1000579a  85db                 TEST EBX,EBX
1000579c  0f851f010000         JNZ 0x100058c1
100057a2  85f6                 TEST ESI,ESI
100057a4  7419                 JZ 0x100057bf
100057a6  bf08d90010           MOV EDI,0x1000d908
100057ab  57                   PUSH EDI
100057ac  56                   PUSH ESI
100057ad  e8c3fdffff           CALL 0x10005575
100057b2  85c0                 TEST EAX,EAX
100057b4  7509                 JNZ 0x100057bf
100057b6  b8b8d10010           MOV EAX,0x1000d1b8
100057bb  3bc7                 CMP EAX,EDI
100057bd  755d                 JNZ 0x1000581c
100057bf  837d0c00             CMP dword ptr [EBP + 0xc],0x0
100057c3  bb00000000           MOV EBX,0x0
100057c8  741e                 JZ 0x100057e8
100057ca  ff7514               PUSH dword ptr [EBP + 0x14]
100057cd  68f3100010           PUSH 0x100010f3
100057d2  68ee100010           PUSH 0x100010ee
100057d7  6a18                 PUSH 0x18
100057d9  6880000002           PUSH 0x2000080
100057de  6808d90010           PUSH 0x1000d908
100057e3  ff550c               CALL dword ptr [EBP + 0xc]
100057e6  8bd8                 MOV EBX,EAX
100057e8  85db                 TEST EBX,EBX
100057ea  0f85d1000000         JNZ 0x100058c1
100057f0  837d1000             CMP dword ptr [EBP + 0x10],0x0
100057f4  7426                 JZ 0x1000581c
100057f6  ff7514               PUSH dword ptr [EBP + 0x14]
100057f9  6871100010           PUSH 0x10001071
100057fe  b880000002           MOV EAX,0x2000080
10005803  50                   PUSH EAX
10005804  6808d80010           PUSH 0x1000d808
10005809  50                   PUSH EAX
1000580a  6808d90010           PUSH 0x1000d908
1000580f  ff5510               CALL dword ptr [EBP + 0x10]
10005812  8bd8                 MOV EBX,EAX
10005814  85db                 TEST EBX,EBX
10005816  0f85a5000000         JNZ 0x100058c1
1000581c  85f6                 TEST ESI,ESI
1000581e  741d                 JZ 0x1000583d
10005820  bf58d30010           MOV EDI,0x1000d358
10005825  57                   PUSH EDI
10005826  56                   PUSH ESI
10005827  e849fdffff           CALL 0x10005575
1000582c  85c0                 TEST EAX,EAX
1000582e  750d                 JNZ 0x1000583d
10005830  b8b8d10010           MOV EAX,0x1000d1b8
10005835  3bc7                 CMP EAX,EDI
10005837  0f8584000000         JNZ 0x100058c1
1000583d  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10005841  bb00000000           MOV EBX,0x0
10005846  741e                 JZ 0x10005866
10005848  ff7514               PUSH dword ptr [EBP + 0x14]
1000584b  68e04c0010           PUSH 0x10004ce0
10005850  68a84c0010           PUSH 0x10004ca8
10005855  6a58                 PUSH 0x58
10005857  6880000002           PUSH 0x2000080
1000585c  6858d30010           PUSH 0x1000d358
10005861  ff550c               CALL dword ptr [EBP + 0xc]
10005864  8bd8                 MOV EBX,EAX
10005866  85db                 TEST EBX,EBX
10005868  7557                 JNZ 0x100058c1
1000586a  837d1000             CMP dword ptr [EBP + 0x10],0x0
1000586e  7451                 JZ 0x100058c1
10005870  be80000002           MOV ESI,0x2000080
10005875  bf58d30010           MOV EDI,0x1000d358
1000587a  ff7514               PUSH dword ptr [EBP + 0x14]
1000587d  684f4a0010           PUSH 0x10004a4f
10005882  56                   PUSH ESI
10005883  6868d30010           PUSH 0x1000d368
10005888  56                   PUSH ESI
10005889  57                   PUSH EDI
1000588a  ff5510               CALL dword ptr [EBP + 0x10]
1000588d  8bd8                 MOV EBX,EAX
1000588f  85db                 TEST EBX,EBX
10005891  752e                 JNZ 0x100058c1
10005893  ff7514               PUSH dword ptr [EBP + 0x14]
10005896  683d4b0010           PUSH 0x10004b3d
1000589b  56                   PUSH ESI
1000589c  6878d30010           PUSH 0x1000d378
100058a1  56                   PUSH ESI
100058a2  57                   PUSH EDI
100058a3  ff5510               CALL dword ptr [EBP + 0x10]
100058a6  8bd8                 MOV EBX,EAX
100058a8  85db                 TEST EBX,EBX
100058aa  7515                 JNZ 0x100058c1
100058ac  ff7514               PUSH dword ptr [EBP + 0x14]
100058af  682b4c0010           PUSH 0x10004c2b
100058b4  56                   PUSH ESI
100058b5  6888d30010           PUSH 0x1000d388
100058ba  56                   PUSH ESI
100058bb  57                   PUSH EDI
100058bc  ff5510               CALL dword ptr [EBP + 0x10]
100058bf  8bd8                 MOV EBX,EAX
100058c1  8bc3                 MOV EAX,EBX
100058c3  5f                   POP EDI
100058c4  5e                   POP ESI
100058c5  5b                   POP EBX
100058c6  5d                   POP EBP
100058c7  c21000               RET 0x10

; ==== FUNCTION FUN_100058ca entry=100058ca sig=bool __stdcall FUN_100058ca(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100058ca  56                   PUSH ESI
100058cb  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100058cf  ff36                 PUSH dword ptr [ESI]
100058d1  ff742414             PUSH dword ptr [ESP + 0x14]
100058d5  e89bfcffff           CALL 0x10005575
100058da  85c0                 TEST EAX,EAX
100058dc  b800000000           MOV EAX,0x0
100058e1  740c                 JZ 0x100058ef
100058e3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100058e7  894604               MOV dword ptr [ESI + 0x4],EAX
100058ea  b801000000           MOV EAX,0x1
100058ef  5e                   POP ESI
100058f0  c21800               RET 0x18

; ==== FUNCTION DllGetInterface entry=100058f3 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
100058f3  55                   PUSH EBP
100058f4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100058f8  8bec                 MOV EBP,ESP
100058fa  83ec08               SUB ESP,0x8
100058fd  56                   PUSH ESI
100058fe  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005901  33f6                 XOR ESI,ESI
10005903  8d45f8               LEA EAX,[EBP + -0x8]
10005906  50                   PUSH EAX
10005907  8975fc               MOV dword ptr [EBP + -0x4],ESI
1000590a  68ca580010           PUSH 0x100058ca
1000590f  56                   PUSH ESI
10005910  ff750c               PUSH dword ptr [EBP + 0xc]
10005913  e86afdffff           CALL 0x10005682
10005918  b804000480           MOV EAX,0x80040004
1000591d  3975fc               CMP dword ptr [EBP + -0x4],ESI
10005920  7409                 JZ 0x1000592b
10005922  ff7514               PUSH dword ptr [EBP + 0x14]
10005925  ff7508               PUSH dword ptr [EBP + 0x8]
10005928  ff55fc               CALL dword ptr [EBP + -0x4]
1000592b  5e                   POP ESI
1000592c  8be5                 MOV ESP,EBP
1000592e  5d                   POP EBP
1000592f  c21000               RET 0x10

; ==== FUNCTION FUN_10005932 entry=10005932 sig=undefined4 __stdcall FUN_10005932(undefined4 * param_1, undefined4 param_2)
10005932  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10005936  56                   PUSH ESI
10005937  57                   PUSH EDI
10005938  ff02                 INC dword ptr [EDX]
1000593a  83c204               ADD EDX,0x4
1000593d  8b3a                 MOV EDI,dword ptr [EDX]
1000593f  85ff                 TEST EDI,EDI
10005941  742b                 JZ 0x1000596e
10005943  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005947  a5                   MOVSD ES:EDI,ESI
10005948  a5                   MOVSD ES:EDI,ESI
10005949  a5                   MOVSD ES:EDI,ESI
1000594a  a5                   MOVSD ES:EDI,ESI
1000594b  8b0a                 MOV ECX,dword ptr [EDX]
1000594d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005951  bed8d10010           MOV ESI,0x1000d1d8
10005956  894110               MOV dword ptr [ECX + 0x10],EAX
10005959  8b3a                 MOV EDI,dword ptr [EDX]
1000595b  83c714               ADD EDI,0x14
1000595e  a5                   MOVSD ES:EDI,ESI
1000595f  a5                   MOVSD ES:EDI,ESI
10005960  a5                   MOVSD ES:EDI,ESI
10005961  a5                   MOVSD ES:EDI,ESI
10005962  8b0a                 MOV ECX,dword ptr [EDX]
10005964  c7412401000000       MOV dword ptr [ECX + 0x24],0x1
1000596b  830228               ADD dword ptr [EDX],0x28
1000596e  33c0                 XOR EAX,EAX
10005970  5f                   POP EDI
10005971  5e                   POP ESI
10005972  c21800               RET 0x18

; ==== FUNCTION FUN_10005975 entry=10005975 sig=undefined4 __stdcall FUN_10005975(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
10005975  55                   PUSH EBP
10005976  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000597a  8bec                 MOV EBP,ESP
1000597c  56                   PUSH ESI
1000597d  57                   PUSH EDI
1000597e  ff02                 INC dword ptr [EDX]
10005980  83c204               ADD EDX,0x4
10005983  8b3a                 MOV EDI,dword ptr [EDX]
10005985  85ff                 TEST EDI,EDI
10005987  7426                 JZ 0x100059af
10005989  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000598c  a5                   MOVSD ES:EDI,ESI
1000598d  a5                   MOVSD ES:EDI,ESI
1000598e  a5                   MOVSD ES:EDI,ESI
1000598f  a5                   MOVSD ES:EDI,ESI
10005990  8b0a                 MOV ECX,dword ptr [EDX]
10005992  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005995  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10005998  894110               MOV dword ptr [ECX + 0x10],EAX
1000599b  8b3a                 MOV EDI,dword ptr [EDX]
1000599d  83c714               ADD EDI,0x14
100059a0  a5                   MOVSD ES:EDI,ESI
100059a1  a5                   MOVSD ES:EDI,ESI
100059a2  a5                   MOVSD ES:EDI,ESI
100059a3  a5                   MOVSD ES:EDI,ESI
100059a4  8b0a                 MOV ECX,dword ptr [EDX]
100059a6  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100059a9  894124               MOV dword ptr [ECX + 0x24],EAX
100059ac  830228               ADD dword ptr [EDX],0x28
100059af  33c0                 XOR EAX,EAX
100059b1  5f                   POP EDI
100059b2  5e                   POP ESI
100059b3  5d                   POP EBP
100059b4  c21800               RET 0x18

; ==== FUNCTION DllGetClassInfo entry=100059b7 sig=undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
100059b7  55                   PUSH EBP
100059b8  8bec                 MOV EBP,ESP
100059ba  83ec08               SUB ESP,0x8
100059bd  56                   PUSH ESI
100059be  8d45f8               LEA EAX,[EBP + -0x8]
100059c1  57                   PUSH EDI
100059c2  33f6                 XOR ESI,ESI
100059c4  50                   PUSH EAX
100059c5  8975f8               MOV dword ptr [EBP + -0x8],ESI
100059c8  6875590010           PUSH 0x10005975
100059cd  8975fc               MOV dword ptr [EBP + -0x4],ESI
100059d0  6832590010           PUSH 0x10005932
100059d5  56                   PUSH ESI
100059d6  e8a7fcffff           CALL 0x10005682
100059db  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100059de  40                   INC EAX
100059df  6bc028               IMUL EAX,EAX,0x28
100059e2  50                   PUSH EAX
100059e3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100059e6  50                   PUSH EAX
100059e7  8b00                 MOV EAX,dword ptr [EAX]
100059e9  ff500c               CALL dword ptr [EAX + 0xc]
100059ec  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100059ef  85c0                 TEST EAX,EAX
100059f1  8901                 MOV dword ptr [ECX],EAX
100059f3  7507                 JNZ 0x100059fc
100059f5  b802000480           MOV EAX,0x80040002
100059fa  eb34                 JMP 0x10005a30
100059fc  8945fc               MOV dword ptr [EBP + -0x4],EAX
100059ff  8d45f8               LEA EAX,[EBP + -0x8]
10005a02  50                   PUSH EAX
10005a03  6875590010           PUSH 0x10005975
10005a08  6832590010           PUSH 0x10005932
10005a0d  6a00                 PUSH 0x0
10005a0f  e86efcffff           CALL 0x10005682
10005a14  b8a8d10010           MOV EAX,0x1000d1a8
10005a19  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10005a1c  8bf0                 MOV ESI,EAX
10005a1e  a5                   MOVSD ES:EDI,ESI
10005a1f  a5                   MOVSD ES:EDI,ESI
10005a20  a5                   MOVSD ES:EDI,ESI
10005a21  a5                   MOVSD ES:EDI,ESI
10005a22  8bf0                 MOV ESI,EAX
10005a24  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10005a27  83c714               ADD EDI,0x14
10005a2a  33c0                 XOR EAX,EAX
10005a2c  a5                   MOVSD ES:EDI,ESI
10005a2d  a5                   MOVSD ES:EDI,ESI
10005a2e  a5                   MOVSD ES:EDI,ESI
10005a2f  a5                   MOVSD ES:EDI,ESI
10005a30  5f                   POP EDI
10005a31  5e                   POP ESI
10005a32  8be5                 MOV ESP,EBP
10005a34  5d                   POP EBP
10005a35  c20800               RET 0x8
; undefined 8 bytes at 10005a38

; ==== FUNCTION _sprintf entry=10005a40 sig=int __cdecl _sprintf(char * _Dest, char * _Format, ...)
10005a40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005a44  83ec20               SUB ESP,0x20
10005a47  8d4c242c             LEA ECX,[ESP + 0x2c]
10005a4b  56                   PUSH ESI
10005a4c  c744241042000000     MOV dword ptr [ESP + 0x10],0x42
10005a54  8944240c             MOV dword ptr [ESP + 0xc],EAX
10005a58  51                   PUSH ECX
10005a59  89442408             MOV dword ptr [ESP + 0x8],EAX
10005a5d  8d442408             LEA EAX,[ESP + 0x8]
10005a61  c744240cffffff7f     MOV dword ptr [ESP + 0xc],0x7fffffff
10005a69  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10005a6d  52                   PUSH EDX
10005a6e  50                   PUSH EAX
10005a6f  e80c080000           CALL 0x10006280
10005a74  83c40c               ADD ESP,0xc
10005a77  8bf0                 MOV ESI,EAX
10005a79  ff4c2408             DEC dword ptr [ESP + 0x8]
10005a7d  7812                 JS 0x10005a91
10005a7f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005a83  c60000               MOV byte ptr [EAX],0x0
10005a86  8bc6                 MOV EAX,ESI
10005a88  ff442404             INC dword ptr [ESP + 0x4]
10005a8c  5e                   POP ESI
10005a8d  83c420               ADD ESP,0x20
10005a90  c3                   RET
10005a91  8d442404             LEA EAX,[ESP + 0x4]
10005a95  50                   PUSH EAX
10005a96  6a00                 PUSH 0x0
10005a98  e893060000           CALL 0x10006130
10005a9d  83c408               ADD ESP,0x8
10005aa0  8bc6                 MOV EAX,ESI
10005aa2  5e                   POP ESI
10005aa3  83c420               ADD ESP,0x20
10005aa6  c3                   RET
; undefined 9 bytes at 10005aa7

; ==== FUNCTION _strlen entry=10005ab0 sig=size_t __cdecl _strlen(char * _Str)
10005ab0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005ab4  f7c103000000         TEST ECX,0x3
10005aba  7414                 JZ 0x10005ad0
10005abc  8a01                 MOV AL,byte ptr [ECX]
10005abe  41                   INC ECX
10005abf  84c0                 TEST AL,AL
10005ac1  7440                 JZ 0x10005b03
10005ac3  f7c103000000         TEST ECX,0x3
10005ac9  75f1                 JNZ 0x10005abc
10005acb  0500000000           ADD EAX,0x0
10005ad0  8b01                 MOV EAX,dword ptr [ECX]
10005ad2  bafffefe7e           MOV EDX,0x7efefeff
10005ad7  03d0                 ADD EDX,EAX
10005ad9  83f0ff               XOR EAX,0xffffffff
10005adc  33c2                 XOR EAX,EDX
10005ade  83c104               ADD ECX,0x4
10005ae1  a900010181           TEST EAX,0x81010100
10005ae6  74e8                 JZ 0x10005ad0
10005ae8  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
10005aeb  84c0                 TEST AL,AL
10005aed  7432                 JZ 0x10005b21
10005aef  84e4                 TEST AH,AH
10005af1  7424                 JZ 0x10005b17
10005af3  a90000ff00           TEST EAX,0xff0000
10005af8  7413                 JZ 0x10005b0d
10005afa  a9000000ff           TEST EAX,0xff000000
10005aff  7402                 JZ 0x10005b03
10005b01  ebcd                 JMP 0x10005ad0
10005b03  8d41ff               LEA EAX,[ECX + -0x1]
10005b06  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005b0a  2bc1                 SUB EAX,ECX
10005b0c  c3                   RET
10005b0d  8d41fe               LEA EAX,[ECX + -0x2]
10005b10  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005b14  2bc1                 SUB EAX,ECX
10005b16  c3                   RET
10005b17  8d41fd               LEA EAX,[ECX + -0x3]
10005b1a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005b1e  2bc1                 SUB EAX,ECX
10005b20  c3                   RET
10005b21  8d41fc               LEA EAX,[ECX + -0x4]
10005b24  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005b28  2bc1                 SUB EAX,ECX
10005b2a  c3                   RET
; undefined 5 bytes at 10005b2b

; ==== FUNCTION _memset entry=10005b30 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
10005b30  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10005b34  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005b38  85d2                 TEST EDX,EDX
10005b3a  7447                 JZ 0x10005b83
10005b3c  33c0                 XOR EAX,EAX
10005b3e  8a442408             MOV AL,byte ptr [ESP + 0x8]
10005b42  57                   PUSH EDI
10005b43  8bf9                 MOV EDI,ECX
10005b45  83fa04               CMP EDX,0x4
10005b48  722d                 JC 0x10005b77
10005b4a  f7d9                 NEG ECX
10005b4c  83e103               AND ECX,0x3
10005b4f  7408                 JZ 0x10005b59
10005b51  2bd1                 SUB EDX,ECX
10005b53  8807                 MOV byte ptr [EDI],AL
10005b55  47                   INC EDI
10005b56  49                   DEC ECX
10005b57  75fa                 JNZ 0x10005b53
10005b59  8bc8                 MOV ECX,EAX
10005b5b  c1e008               SHL EAX,0x8
10005b5e  03c1                 ADD EAX,ECX
10005b60  8bc8                 MOV ECX,EAX
10005b62  c1e010               SHL EAX,0x10
10005b65  03c1                 ADD EAX,ECX
10005b67  8bca                 MOV ECX,EDX
10005b69  83e203               AND EDX,0x3
10005b6c  c1e902               SHR ECX,0x2
10005b6f  7406                 JZ 0x10005b77
10005b71  f3ab                 STOSD.REP ES:EDI
10005b73  85d2                 TEST EDX,EDX
10005b75  7406                 JZ 0x10005b7d
10005b77  8807                 MOV byte ptr [EDI],AL
10005b79  47                   INC EDI
10005b7a  4a                   DEC EDX
10005b7b  75fa                 JNZ 0x10005b77
10005b7d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005b81  5f                   POP EDI
10005b82  c3                   RET
10005b83  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005b87  c3                   RET
; undefined 8 bytes at 10005b88

; ==== FUNCTION FID_conflict:__mbscpy entry=10005b90 sig=char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
10005b90  57                   PUSH EDI
10005b91  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
10005b95  eb6a                 JMP 0x10005c01

; ==== FUNCTION FUN_10005b97 entry=10005b97 sig=uint * __cdecl FUN_10005b97(uint * param_1, uint * param_2)
10005b97  2e8bc0               MOV EAX,EAX
10005b9a  2e8bc0               MOV EAX,EAX
10005b9d  2e8bc0               MOV EAX,EAX
10005ba0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005ba4  57                   PUSH EDI
10005ba5  f7c103000000         TEST ECX,0x3
10005bab  740f                 JZ 0x10005bbc
10005bad  8a01                 MOV AL,byte ptr [ECX]
10005baf  41                   INC ECX
10005bb0  84c0                 TEST AL,AL
10005bb2  743b                 JZ 0x10005bef
10005bb4  f7c103000000         TEST ECX,0x3
10005bba  75f1                 JNZ 0x10005bad
10005bbc  8b01                 MOV EAX,dword ptr [ECX]
10005bbe  bafffefe7e           MOV EDX,0x7efefeff
10005bc3  03d0                 ADD EDX,EAX
10005bc5  83f0ff               XOR EAX,0xffffffff
10005bc8  33c2                 XOR EAX,EDX
10005bca  83c104               ADD ECX,0x4
10005bcd  a900010181           TEST EAX,0x81010100
10005bd2  74e8                 JZ 0x10005bbc
10005bd4  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
10005bd7  84c0                 TEST AL,AL
10005bd9  7423                 JZ 0x10005bfe
10005bdb  84e4                 TEST AH,AH
10005bdd  741a                 JZ 0x10005bf9
10005bdf  a90000ff00           TEST EAX,0xff0000
10005be4  740e                 JZ 0x10005bf4
10005be6  a9000000ff           TEST EAX,0xff000000
10005beb  7402                 JZ 0x10005bef
10005bed  ebcd                 JMP 0x10005bbc
10005bef  8d79ff               LEA EDI,[ECX + -0x1]
10005bf2  eb0d                 JMP 0x10005c01
10005bf4  8d79fe               LEA EDI,[ECX + -0x2]
10005bf7  eb08                 JMP 0x10005c01
10005bf9  8d79fd               LEA EDI,[ECX + -0x3]
10005bfc  eb03                 JMP 0x10005c01
10005bfe  8d79fc               LEA EDI,[ECX + -0x4]
10005c01  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005c05  f7c103000000         TEST ECX,0x3
10005c0b  7419                 JZ 0x10005c26
10005c0d  8a11                 MOV DL,byte ptr [ECX]
10005c0f  41                   INC ECX
10005c10  84d2                 TEST DL,DL
10005c12  7464                 JZ 0x10005c78
10005c14  8817                 MOV byte ptr [EDI],DL
10005c16  47                   INC EDI
10005c17  f7c103000000         TEST ECX,0x3
10005c1d  75ee                 JNZ 0x10005c0d
10005c1f  eb05                 JMP 0x10005c26
10005c21  8917                 MOV dword ptr [EDI],EDX
10005c23  83c704               ADD EDI,0x4
10005c26  bafffefe7e           MOV EDX,0x7efefeff
10005c2b  8b01                 MOV EAX,dword ptr [ECX]
10005c2d  03d0                 ADD EDX,EAX
10005c2f  83f0ff               XOR EAX,0xffffffff
10005c32  33c2                 XOR EAX,EDX
10005c34  8b11                 MOV EDX,dword ptr [ECX]
10005c36  83c104               ADD ECX,0x4
10005c39  a900010181           TEST EAX,0x81010100
10005c3e  74e1                 JZ 0x10005c21
10005c40  84d2                 TEST DL,DL
10005c42  7434                 JZ 0x10005c78
10005c44  84f6                 TEST DH,DH
10005c46  7427                 JZ 0x10005c6f
10005c48  f7c20000ff00         TEST EDX,0xff0000
10005c4e  7412                 JZ 0x10005c62
10005c50  f7c2000000ff         TEST EDX,0xff000000
10005c56  7402                 JZ 0x10005c5a
10005c58  ebc7                 JMP 0x10005c21
10005c5a  8917                 MOV dword ptr [EDI],EDX
10005c5c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005c60  5f                   POP EDI
10005c61  c3                   RET
10005c62  668917               MOV word ptr [EDI],DX
10005c65  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005c69  c6470200             MOV byte ptr [EDI + 0x2],0x0
10005c6d  5f                   POP EDI
10005c6e  c3                   RET
10005c6f  668917               MOV word ptr [EDI],DX
10005c72  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005c76  5f                   POP EDI
10005c77  c3                   RET
10005c78  8817                 MOV byte ptr [EDI],DL
10005c7a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005c7e  5f                   POP EDI
10005c7f  c3                   RET

; ==== FUNCTION __fpmath entry=10005c80 sig=void __cdecl __fpmath(int param_1)
10005c80  e82b000000           CALL 0x10005cb0
10005c85  e856110000           CALL 0x10006de0
10005c8a  a3ecf70010           MOV [0x1000f7ec],EAX
10005c8f  e8dc100000           CALL 0x10006d70
10005c94  dbe2                 FNCLEX
10005c96  c3                   RET
; undefined 9 bytes at 10005c97

; ==== FUNCTION FUN_10005ca0 entry=10005ca0 sig=undefined __stdcall FUN_10005ca0(void)
10005ca0  c3                   RET
; undefined 15 bytes at 10005ca1

; ==== FUNCTION FUN_10005cb0 entry=10005cb0 sig=undefined __stdcall FUN_10005cb0(void)
10005cb0  c70524f80010a06f0010 MOV dword ptr [0x1000f824],0x10006fa0
10005cba  c70528f8001020700010 MOV dword ptr [0x1000f828],0x10007020
10005cc4  c7052cf80010306f0010 MOV dword ptr [0x1000f82c],0x10006f30
10005cce  c70530f8001000700010 MOV dword ptr [0x1000f830],0x10007000
10005cd8  b8c0730010           MOV EAX,0x100073c0
10005cdd  a320f80010           MOV [0x1000f820],EAX
10005ce2  a334f80010           MOV [0x1000f834],EAX
10005ce7  c3                   RET

; ==== FUNCTION __ftol entry=10005ce8 sig=longlong __stdcall __ftol(void)
10005ce8  55                   PUSH EBP
10005ce9  8bec                 MOV EBP,ESP
10005ceb  83c4f4               ADD ESP,-0xc
10005cee  9bd97dfe             FSTCW word ptr [EBP + -0x2]
10005cf2  9b                   WAIT
10005cf3  668b45fe             MOV AX,word ptr [EBP + -0x2]
10005cf7  80cc0c               OR AH,0xc
10005cfa  668945fc             MOV word ptr [EBP + -0x4],AX
10005cfe  d96dfc               FLDCW word ptr [EBP + -0x4]
10005d01  df7df4               FISTP qword ptr [EBP + -0xc]
10005d04  d96dfe               FLDCW word ptr [EBP + -0x2]
10005d07  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10005d0a  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10005d0d  c9                   LEAVE
10005d0e  c3                   RET
; undefined 1 bytes at 10005d0f

; ==== FUNCTION FID_conflict:_memcpy entry=10005d10 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10005d10  55                   PUSH EBP
10005d11  8bec                 MOV EBP,ESP
10005d13  57                   PUSH EDI
10005d14  56                   PUSH ESI
10005d15  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10005d18  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10005d1b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005d1e  3bfe                 CMP EDI,ESI
10005d20  760c                 JBE 0x10005d2e
10005d22  8bc6                 MOV EAX,ESI
10005d24  03c1                 ADD EAX,ECX
10005d26  3bf8                 CMP EDI,EAX
10005d28  0f828e000000         JC 0x10005dbc
10005d2e  f7c703000000         TEST EDI,0x3
10005d34  7552                 JNZ 0x10005d88
10005d36  8bd1                 MOV EDX,ECX
10005d38  83e203               AND EDX,0x3
10005d3b  c1e902               SHR ECX,0x2
10005d3e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005d40::switchD:
10005d40  ff2495485d0010       JMP dword ptr [EDX*0x4 + 0x10005d48]
; undefined 1 bytes at 10005d47
switchD_10005d40::switchdataD_10005d48:
10005d48  addr 10005d80
10005d4c  addr 10005d7c
10005d50  addr 10005d6c
10005d54  addr 10005d58
switchD_10005d40::caseD_3:
10005d58  668b06               MOV AX,word ptr [ESI]
10005d5b  668907               MOV word ptr [EDI],AX
10005d5e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10005d61  884702               MOV byte ptr [EDI + 0x2],AL
10005d64  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005d67  5e                   POP ESI
10005d68  5f                   POP EDI
10005d69  c9                   LEAVE
10005d6a  c3                   RET
; undefined 1 bytes at 10005d6b
switchD_10005d40::caseD_2:
10005d6c  668b06               MOV AX,word ptr [ESI]
10005d6f  668907               MOV word ptr [EDI],AX
10005d72  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005d75  5e                   POP ESI
10005d76  5f                   POP EDI
10005d77  c9                   LEAVE
10005d78  c3                   RET

; ==== FUNCTION FUN_10005d79 entry=10005d79 sig=undefined4 __stdcall FUN_10005d79(void)
10005d79  2e8bc0               MOV EAX,EAX
switchD_10005d40::caseD_1:
10005d7c  8a06                 MOV AL,byte ptr [ESI]
10005d7e  8807                 MOV byte ptr [EDI],AL
switchD_10005d40::caseD_0:
10005d80  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005d83  5e                   POP ESI
10005d84  5f                   POP EDI
10005d85  c9                   LEAVE
10005d86  c3                   RET
; undefined 1 bytes at 10005d87
10005d88  83f90c               CMP ECX,0xc
10005d8b  7623                 JBE 0x10005db0
10005d8d  8bd7                 MOV EDX,EDI
10005d8f  f7da                 NEG EDX
10005d91  83e203               AND EDX,0x3
10005d94  2bca                 SUB ECX,EDX
10005d96  8bc1                 MOV EAX,ECX
10005d98  8bca                 MOV ECX,EDX
10005d9a  f3a4                 MOVSB.REP ES:EDI,ESI
10005d9c  8bc8                 MOV ECX,EAX
10005d9e  83e003               AND EAX,0x3
10005da1  c1e902               SHR ECX,0x2
10005da4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005da6::switchD:
10005da6  ff2485485d0010       JMP dword ptr [EAX*0x4 + 0x10005d48]

; ==== FUNCTION FUN_10005dad entry=10005dad sig=undefined4 __fastcall FUN_10005dad(int param_1)
10005dad  2e8bc0               MOV EAX,EAX
10005db0  f3a4                 MOVSB.REP ES:EDI,ESI
10005db2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005db5  5e                   POP ESI
10005db6  5f                   POP EDI
10005db7  c9                   LEAVE
10005db8  c3                   RET

; ==== FUNCTION FUN_10005db9 entry=10005db9 sig=undefined4 __fastcall FUN_10005db9(uint param_1, int param_2)
10005db9  2e8bc0               MOV EAX,EAX
10005dbc  fd                   STD
10005dbd  03f1                 ADD ESI,ECX
10005dbf  03f9                 ADD EDI,ECX
10005dc1  f7c703000000         TEST EDI,0x3
10005dc7  755f                 JNZ 0x10005e28
10005dc9  8bd1                 MOV EDX,ECX
10005dcb  83e203               AND EDX,0x3
10005dce  83ee04               SUB ESI,0x4
10005dd1  83ef04               SUB EDI,0x4
10005dd4  c1e902               SHR ECX,0x2
10005dd7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005dd9::switchD:
10005dd9  ff2495e05d0010       JMP dword ptr [EDX*0x4 + 0x10005de0]
switchD_10005dd9::switchdataD_10005de0:
10005de0  addr 10005e1e
10005de4  addr 10005e18
10005de8  addr 10005e08
10005dec  addr 10005df0
switchD_10005dd9::caseD_3:
10005df0  668b4602             MOV AX,word ptr [ESI + 0x2]
10005df4  66894702             MOV word ptr [EDI + 0x2],AX
10005df8  8a4601               MOV AL,byte ptr [ESI + 0x1]
10005dfb  884701               MOV byte ptr [EDI + 0x1],AL
10005dfe  fc                   CLD
10005dff  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005e02  5e                   POP ESI
10005e03  5f                   POP EDI
10005e04  c9                   LEAVE
10005e05  c3                   RET

; ==== FUNCTION FUN_10005e06 entry=10005e06 sig=undefined4 __stdcall FUN_10005e06(void)
10005e06  8bc0                 MOV EAX,EAX
switchD_10005dd9::caseD_2:
10005e08  668b4602             MOV AX,word ptr [ESI + 0x2]
10005e0c  66894702             MOV word ptr [EDI + 0x2],AX
10005e10  fc                   CLD
10005e11  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005e14  5e                   POP ESI
10005e15  5f                   POP EDI
10005e16  c9                   LEAVE
10005e17  c3                   RET
switchD_10005dd9::caseD_1:
10005e18  8a4603               MOV AL,byte ptr [ESI + 0x3]
10005e1b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10005dd9::caseD_0:
10005e1e  fc                   CLD
10005e1f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005e22  5e                   POP ESI
10005e23  5f                   POP EDI
10005e24  c9                   LEAVE
10005e25  c3                   RET

; ==== FUNCTION FUN_10005e26 entry=10005e26 sig=undefined4 __fastcall FUN_10005e26(uint param_1, int param_2)
10005e26  8bc0                 MOV EAX,EAX
10005e28  4e                   DEC ESI
10005e29  4f                   DEC EDI
10005e2a  83f90c               CMP ECX,0xc
10005e2d  7625                 JBE 0x10005e54
10005e2f  f7da                 NEG EDX
10005e31  83e203               AND EDX,0x3
10005e34  2bca                 SUB ECX,EDX
10005e36  8bc1                 MOV EAX,ECX
10005e38  8bca                 MOV ECX,EDX
10005e3a  f3a4                 MOVSB.REP ES:EDI,ESI
10005e3c  8bc8                 MOV ECX,EAX
10005e3e  83e003               AND EAX,0x3
10005e41  83ee03               SUB ESI,0x3
10005e44  83ef03               SUB EDI,0x3
10005e47  c1e902               SHR ECX,0x2
10005e4a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10005e4c::switchD:
10005e4c  ff2485e05d0010       JMP dword ptr [EAX*0x4 + 0x10005de0]
; undefined 1 bytes at 10005e53
10005e54  f3a4                 MOVSB.REP ES:EDI,ESI
10005e56  fc                   CLD
10005e57  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005e5a  5e                   POP ESI
10005e5b  5f                   POP EDI
10005e5c  c9                   LEAVE
10005e5d  c3                   RET
; undefined 2 bytes at 10005e5e

; ==== FUNCTION FUN_10005e60 entry=10005e60 sig=undefined4 __cdecl FUN_10005e60(undefined4 param_1)
10005e60  56                   PUSH ESI
10005e61  6a09                 PUSH 0x9
10005e63  e898160000           CALL 0x10007500
10005e68  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005e6c  83c404               ADD ESP,0x4
10005e6f  8b35f0110110         MOV ESI,dword ptr [0x100111f0]
10005e75  6a09                 PUSH 0x9
10005e77  a3f0110110           MOV [0x100111f0],EAX
10005e7c  e8ef160000           CALL 0x10007570
10005e81  83c404               ADD ESP,0x4
10005e84  8bc6                 MOV EAX,ESI
10005e86  5e                   POP ESI
10005e87  c3                   RET
; undefined 8 bytes at 10005e88

; ==== FUNCTION __callnewh entry=10005e90 sig=int __cdecl __callnewh(size_t _Size)
10005e90  6a09                 PUSH 0x9
10005e92  e869160000           CALL 0x10007500
10005e97  83c404               ADD ESP,0x4
10005e9a  a1f0110110           MOV EAX,[0x100111f0]
10005e9f  85c0                 TEST EAX,EAX
10005ea1  741e                 JZ 0x10005ec1
10005ea3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005ea7  51                   PUSH ECX
10005ea8  ffd0                 CALL EAX
10005eaa  83c404               ADD ESP,0x4
10005ead  85c0                 TEST EAX,EAX
10005eaf  7410                 JZ 0x10005ec1
10005eb1  6a09                 PUSH 0x9
10005eb3  e8b8160000           CALL 0x10007570
10005eb8  83c404               ADD ESP,0x4
10005ebb  b801000000           MOV EAX,0x1
10005ec0  c3                   RET
10005ec1  6a09                 PUSH 0x9
10005ec3  e8a8160000           CALL 0x10007570
10005ec8  83c404               ADD ESP,0x4
10005ecb  33c0                 XOR EAX,EAX
10005ecd  c3                   RET
; undefined 2 bytes at 10005ece

; ==== FUNCTION FUN_10005ed0 entry=10005ed0 sig=undefined4 __stdcall FUN_10005ed0(undefined4 param_1, int param_2)
10005ed0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005ed4  83f801               CMP EAX,0x1
10005ed7  0f85ec000000         JNZ 0x10005fc9
10005edd  ff154c310110         CALL dword ptr [0x1001314c]
10005ee3  833d14f8001000       CMP dword ptr [0x1000f814],0x0
10005eea  a3fcf80010           MOV [0x1000f8fc],EAX
10005eef  753e                 JNZ 0x10005f2f
10005ef1  3c03                 CMP AL,0x3
10005ef3  7511                 JNZ 0x10005f06
10005ef5  a900000080           TEST EAX,0x80000000
10005efa  740a                 JZ 0x10005f06
10005efc  6a02                 PUSH 0x2
10005efe  e81d250000           CALL 0x10008420
10005f03  83c404               ADD ESP,0x4
10005f06  688cda0010           PUSH 0x1000da8c
10005f0b  ff1548310110         CALL dword ptr [0x10013148]
10005f11  85c0                 TEST EAX,EAX
10005f13  741a                 JZ 0x10005f2f
10005f15  6884da0010           PUSH 0x1000da84
10005f1a  50                   PUSH EAX
10005f1b  ff1544310110         CALL dword ptr [0x10013144]
10005f21  85c0                 TEST EAX,EAX
10005f23  740a                 JZ 0x10005f2f
10005f25  6a01                 PUSH 0x1
10005f27  e8f4240000           CALL 0x10008420
10005f2c  83c404               ADD ESP,0x4
10005f2f  e86c1a0000           CALL 0x100079a0
10005f34  33c9                 XOR ECX,ECX
10005f36  8b15fcf80010         MOV EDX,dword ptr [0x1000f8fc]
10005f3c  8ace                 MOV CL,DH
10005f3e  8bc2                 MOV EAX,EDX
10005f40  25ff000000           AND EAX,0xff
10005f45  ff0500f80010         INC dword ptr [0x1000f800]
10005f4b  c1ea10               SHR EDX,0x10
10005f4e  890d08f90010         MOV dword ptr [0x1000f908],ECX
10005f54  a304f90010           MOV [0x1000f904],EAX
10005f59  8915fcf80010         MOV dword ptr [0x1000f8fc],EDX
10005f5f  c1e008               SHL EAX,0x8
10005f62  03c1                 ADD EAX,ECX
10005f64  a300f90010           MOV [0x1000f900],EAX
10005f69  e862180000           CALL 0x100077d0
10005f6e  85c0                 TEST EAX,EAX
10005f70  750a                 JNZ 0x10005f7c
10005f72  e8491a0000           CALL 0x100079c0
10005f77  33c0                 XOR EAX,EAX
10005f79  c20c00               RET 0xc
10005f7c  ff1540310110         CALL dword ptr [0x10013140]
10005f82  a350250110           MOV [0x10012550],EAX
10005f87  e8f4220000           CALL 0x10008280
10005f8c  833d5025011000       CMP dword ptr [0x10012550],0x0
10005f93  a304f80010           MOV [0x1000f804],EAX
10005f98  7425                 JZ 0x10005fbf
10005f9a  85c0                 TEST EAX,EAX
10005f9c  7421                 JZ 0x10005fbf
10005f9e  e82d1a0000           CALL 0x100079d0
10005fa3  e8c8220000           CALL 0x10008270
10005fa8  e8431d0000           CALL 0x10007cf0
10005fad  e85e1c0000           CALL 0x10007c10
10005fb2  e8b9160000           CALL 0x10007670
10005fb7  b801000000           MOV EAX,0x1
10005fbc  c20c00               RET 0xc
10005fbf  e8fc190000           CALL 0x100079c0
10005fc4  33c0                 XOR EAX,EAX
10005fc6  c20c00               RET 0xc
10005fc9  85c0                 TEST EAX,EAX
10005fcb  7539                 JNZ 0x10006006
10005fcd  a100f80010           MOV EAX,[0x1000f800]
10005fd2  85c0                 TEST EAX,EAX
10005fd4  7e2b                 JLE 0x10006001
10005fd6  48                   DEC EAX
10005fd7  833d34f9001000       CMP dword ptr [0x1000f934],0x0
10005fde  a300f80010           MOV [0x1000f800],EAX
10005fe3  7505                 JNZ 0x10005fea
10005fe5  e8d6160000           CALL 0x100076c0
10005fea  e8c11b0000           CALL 0x10007bb0
10005fef  e83c180000           CALL 0x10007830
10005ff4  e8c7190000           CALL 0x100079c0
10005ff9  b801000000           MOV EAX,0x1
10005ffe  c20c00               RET 0xc
10006001  33c0                 XOR EAX,EAX
10006003  c20c00               RET 0xc
10006006  83f803               CMP EAX,0x3
10006009  750a                 JNZ 0x10006015
1000600b  6a00                 PUSH 0x0
1000600d  e8de180000           CALL 0x100078f0
10006012  83c404               ADD ESP,0x4
10006015  b801000000           MOV EAX,0x1
1000601a  c20c00               RET 0xc
; undefined 3 bytes at 1000601d

; ==== FUNCTION entry entry=10006020 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10006020  53                   PUSH EBX
10006021  56                   PUSH ESI
10006022  57                   PUSH EDI
10006023  bb01000000           MOV EBX,0x1
10006028  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000602c  55                   PUSH EBP
1000602d  3bfb                 CMP EDI,EBX
1000602f  752a                 JNZ 0x1000605b
10006031  011d00f80010         ADD dword ptr [0x1000f800],EBX
10006037  83ff01               CMP EDI,0x1
1000603a  7405                 JZ 0x10006041
1000603c  83ff02               CMP EDI,0x2
1000603f  754c                 JNZ 0x1000608d
10006041  a154250110           MOV EAX,[0x10012554]
10006046  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000604a  85c0                 TEST EAX,EAX
1000604c  742b                 JZ 0x10006079
1000604e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10006052  56                   PUSH ESI
10006053  57                   PUSH EDI
10006054  55                   PUSH EBP
10006055  ffd0                 CALL EAX
10006057  8bd8                 MOV EBX,EAX
10006059  eb22                 JMP 0x1000607d
1000605b  85ff                 TEST EDI,EDI
1000605d  75d8                 JNZ 0x10006037
1000605f  a100f80010           MOV EAX,[0x1000f800]
10006064  85c0                 TEST EAX,EAX
10006066  7e08                 JLE 0x10006070
10006068  48                   DEC EAX
10006069  a300f80010           MOV [0x1000f800],EAX
1000606e  ebc7                 JMP 0x10006037
10006070  33c0                 XOR EAX,EAX
10006072  5d                   POP EBP
10006073  5f                   POP EDI
10006074  5e                   POP ESI
10006075  5b                   POP EBX
10006076  c20c00               RET 0xc
10006079  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000607d  85db                 TEST EBX,EBX
1000607f  7422                 JZ 0x100060a3
10006081  56                   PUSH ESI
10006082  57                   PUSH EDI
10006083  55                   PUSH EBP
10006084  e847feffff           CALL 0x10005ed0
10006089  8bd8                 MOV EBX,EAX
1000608b  eb08                 JMP 0x10006095
1000608d  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10006091  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10006095  85db                 TEST EBX,EBX
10006097  740e                 JZ 0x100060a7
10006099  56                   PUSH ESI
1000609a  57                   PUSH EDI
1000609b  55                   PUSH EBP
1000609c  e8c3f4ffff           CALL 0x10005564
100060a1  8bd8                 MOV EBX,EAX
100060a3  85db                 TEST EBX,EBX
100060a5  750f                 JNZ 0x100060b6
100060a7  83ff01               CMP EDI,0x1
100060aa  750a                 JNZ 0x100060b6
100060ac  e87f170000           CALL 0x10007830
100060b1  e80a190000           CALL 0x100079c0
100060b6  85ff                 TEST EDI,EDI
100060b8  7405                 JZ 0x100060bf
100060ba  83ff03               CMP EDI,0x3
100060bd  7522                 JNZ 0x100060e1
100060bf  56                   PUSH ESI
100060c0  57                   PUSH EDI
100060c1  55                   PUSH EBP
100060c2  e809feffff           CALL 0x10005ed0
100060c7  85c0                 TEST EAX,EAX
100060c9  7502                 JNZ 0x100060cd
100060cb  33db                 XOR EBX,EBX
100060cd  85db                 TEST EBX,EBX
100060cf  7410                 JZ 0x100060e1
100060d1  a154250110           MOV EAX,[0x10012554]
100060d6  85c0                 TEST EAX,EAX
100060d8  7407                 JZ 0x100060e1
100060da  56                   PUSH ESI
100060db  57                   PUSH EDI
100060dc  55                   PUSH EBP
100060dd  ffd0                 CALL EAX
100060df  8bd8                 MOV EBX,EAX
100060e1  8bc3                 MOV EAX,EBX
100060e3  5d                   POP EBP
100060e4  5f                   POP EDI
100060e5  5e                   POP ESI
100060e6  5b                   POP EBX
100060e7  c20c00               RET 0xc
; undefined 6 bytes at 100060ea

; ==== FUNCTION __amsg_exit entry=100060f0 sig=void __cdecl __amsg_exit(int param_1)
100060f0  a110f80010           MOV EAX,[0x1000f810]
100060f5  83f801               CMP EAX,0x1
100060f8  740d                 JZ 0x10006107
100060fa  85c0                 TEST EAX,EAX
100060fc  750e                 JNZ 0x1000610c
100060fe  833d14f8001001       CMP dword ptr [0x1000f814],0x1
10006105  7505                 JNZ 0x1000610c
10006107  e824230000           CALL 0x10008430
1000610c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006110  50                   PUSH EAX
10006111  e85a230000           CALL 0x10008470
10006116  83c404               ADD ESP,0x4
10006119  68ff000000           PUSH 0xff
1000611e  ff150cf80010         CALL dword ptr [0x1000f80c]
10006124  83c404               ADD ESP,0x4
10006127  c3                   RET
; undefined 8 bytes at 10006128

; ==== FUNCTION FUN_10006130 entry=10006130 sig=uint __cdecl FUN_10006130(uint param_1, FILE * param_2)
10006130  53                   PUSH EBX
10006131  56                   PUSH ESI
10006132  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10006136  57                   PUSH EDI
10006137  55                   PUSH EBP
10006138  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
1000613b  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000613e  a882                 TEST AL,0x82
10006140  0f8427010000         JZ 0x1000626d
10006146  a840                 TEST AL,0x40
10006148  0f851f010000         JNZ 0x1000626d
1000614e  a801                 TEST AL,0x1
10006150  741b                 JZ 0x1000616d
10006152  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10006159  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000615c  a810                 TEST AL,0x10
1000615e  0f8480000000         JZ 0x100061e4
10006164  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10006167  8906                 MOV dword ptr [ESI],EAX
10006169  83660cfe             AND dword ptr [ESI + 0xc],0xfffffffe
1000616d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10006170  33ed                 XOR EBP,EBP
10006172  83c802               OR EAX,0x2
10006175  89460c               MOV dword ptr [ESI + 0xc],EAX
10006178  83e0ef               AND EAX,0xffffffef
1000617b  89460c               MOV dword ptr [ESI + 0xc],EAX
1000617e  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10006185  f7460c0c010000       TEST dword ptr [ESI + 0xc],0x10c
1000618c  7526                 JNZ 0x100061b4
1000618e  81fe40fc0010         CMP ESI,0x1000fc40
10006194  7408                 JZ 0x1000619e
10006196  81fe60fc0010         CMP ESI,0x1000fc60
1000619c  750d                 JNZ 0x100061ab
1000619e  57                   PUSH EDI
1000619f  e89c280000           CALL 0x10008a40
100061a4  83c404               ADD ESP,0x4
100061a7  85c0                 TEST EAX,EAX
100061a9  7509                 JNZ 0x100061b4
100061ab  56                   PUSH ESI
100061ac  e83f280000           CALL 0x100089f0
100061b1  83c404               ADD ESP,0x4
100061b4  f7460c08010000       TEST dword ptr [ESI + 0xc],0x108
100061bb  747a                 JZ 0x10006237
100061bd  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100061c0  8b1e                 MOV EBX,dword ptr [ESI]
100061c2  2bd8                 SUB EBX,EAX
100061c4  40                   INC EAX
100061c5  8906                 MOV dword ptr [ESI],EAX
100061c7  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100061ca  48                   DEC EAX
100061cb  85db                 TEST EBX,EBX
100061cd  894604               MOV dword ptr [ESI + 0x4],EAX
100061d0  7e22                 JLE 0x100061f4
100061d2  53                   PUSH EBX
100061d3  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100061d6  50                   PUSH EAX
100061d7  57                   PUSH EDI
100061d8  e883240000           CALL 0x10008660
100061dd  83c40c               ADD ESP,0xc
100061e0  8be8                 MOV EBP,EAX
100061e2  eb48                 JMP 0x1000622c
100061e4  83c820               OR EAX,0x20
100061e7  5d                   POP EBP
100061e8  5f                   POP EDI
100061e9  89460c               MOV dword ptr [ESI + 0xc],EAX
100061ec  b8ffffffff           MOV EAX,0xffffffff
100061f1  5e                   POP ESI
100061f2  5b                   POP EBX
100061f3  c3                   RET
100061f4  b848f90010           MOV EAX,0x1000f948
100061f9  83ffff               CMP EDI,-0x1
100061fc  741b                 JZ 0x10006219
100061fe  8bc7                 MOV EAX,EDI
10006200  8bcf                 MOV ECX,EDI
10006202  83e0e7               AND EAX,0xffffffe7
10006205  83e11f               AND ECX,0x1f
10006208  c1f803               SAR EAX,0x3
1000620b  c1e102               SHL ECX,0x2
1000620e  8b8040240110         MOV EAX,dword ptr [EAX + 0x10012440]
10006214  8d14c9               LEA EDX,[ECX + ECX*0x8]
10006217  03c2                 ADD EAX,EDX
10006219  f6400420             TEST byte ptr [EAX + 0x4],0x20
1000621d  740d                 JZ 0x1000622c
1000621f  6a02                 PUSH 0x2
10006221  6a00                 PUSH 0x0
10006223  57                   PUSH EDI
10006224  e8b7260000           CALL 0x100088e0
10006229  83c40c               ADD ESP,0xc
1000622c  8a442414             MOV AL,byte ptr [ESP + 0x14]
10006230  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10006233  8801                 MOV byte ptr [ECX],AL
10006235  eb16                 JMP 0x1000624d
10006237  bb01000000           MOV EBX,0x1
1000623c  8d442414             LEA EAX,[ESP + 0x14]
10006240  53                   PUSH EBX
10006241  50                   PUSH EAX
10006242  57                   PUSH EDI
10006243  e818240000           CALL 0x10008660
10006248  83c40c               ADD ESP,0xc
1000624b  8be8                 MOV EBP,EAX
1000624d  3beb                 CMP EBP,EBX
1000624f  740e                 JZ 0x1000625f
10006251  b8ffffffff           MOV EAX,0xffffffff
10006256  5d                   POP EBP
10006257  834e0c20             OR dword ptr [ESI + 0xc],0x20
1000625b  5f                   POP EDI
1000625c  5e                   POP ESI
1000625d  5b                   POP EBX
1000625e  c3                   RET
1000625f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006263  5d                   POP EBP
10006264  25ff000000           AND EAX,0xff
10006269  5f                   POP EDI
1000626a  5e                   POP ESI
1000626b  5b                   POP EBX
1000626c  c3                   RET
1000626d  83c820               OR EAX,0x20
10006270  5d                   POP EBP
10006271  5f                   POP EDI
10006272  89460c               MOV dword ptr [ESI + 0xc],EAX
10006275  b8ffffffff           MOV EAX,0xffffffff
1000627a  5e                   POP ESI
1000627b  5b                   POP EBX
1000627c  c3                   RET
; undefined 3 bytes at 1000627d

; ==== FUNCTION FUN_10006280 entry=10006280 sig=int __cdecl FUN_10006280(FILE * param_1, byte * param_2, undefined4 * param_3)
10006280  81ec48020000         SUB ESP,0x248
10006286  8b842450020000       MOV EAX,dword ptr [ESP + 0x250]
1000628d  53                   PUSH EBX
1000628e  ff842454020000       INC dword ptr [ESP + 0x254]
10006295  56                   PUSH ESI
10006296  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
1000629e  57                   PUSH EDI
1000629f  8a18                 MOV BL,byte ptr [EAX]
100062a1  55                   PUSH EBP
100062a2  84db                 TEST BL,BL
100062a4  c744244000000000     MOV dword ptr [ESP + 0x40],0x0
100062ac  0f8425020000         JZ 0x100064d7
100062b2  8b742458             MOV ESI,dword ptr [ESP + 0x58]
100062b6  8b7c2458             MOV EDI,dword ptr [ESP + 0x58]
100062ba  837c242800           CMP dword ptr [ESP + 0x28],0x0
100062bf  0f8c12020000         JL 0x100064d7
100062c5  80fb20               CMP BL,0x20
100062c8  7c15                 JL 0x100062df
100062ca  80fb78               CMP BL,0x78
100062cd  7f10                 JG 0x100062df
100062cf  0fbecb               MOVSX ECX,BL
100062d2  33c0                 XOR EAX,EAX
100062d4  8a8198da0010         MOV AL,byte ptr [ECX + 0x1000da98]
100062da  83e00f               AND EAX,0xf
100062dd  eb02                 JMP 0x100062e1
100062df  33c0                 XOR EAX,EAX
100062e1  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100062e5  8a84c1b8da0010       MOV AL,byte ptr [ECX + EAX*0x8 + 0x1000dab8]
100062ec  c0f804               SAR AL,0x4
100062ef  0fbec8               MOVSX ECX,AL
100062f2  83f907               CMP ECX,0x7
100062f5  8bc1                 MOV EAX,ECX
100062f7  894c2440             MOV dword ptr [ESP + 0x40],ECX
100062fb  0f87be010000         JA 0x100064bf
switchD_10006301::switchD:
10006301  ff2485506b0010       JMP dword ptr [EAX*0x4 + 0x10006b50]
switchD_10006301::caseD_1:
10006308  c744244c00000000     MOV dword ptr [ESP + 0x4c],0x0
10006310  c744244800000000     MOV dword ptr [ESP + 0x48],0x0
10006318  c744243400000000     MOV dword ptr [ESP + 0x34],0x0
10006320  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
10006328  c744241cffffffff     MOV dword ptr [ESP + 0x1c],0xffffffff
10006330  33f6                 XOR ESI,ESI
10006332  8974243c             MOV dword ptr [ESP + 0x3c],ESI
10006336  e984010000           JMP 0x100064bf
switchD_10006301::caseD_2:
1000633b  0fbec3               MOVSX EAX,BL
1000633e  83e820               SUB EAX,0x20
10006341  83f810               CMP EAX,0x10
10006344  0f8775010000         JA 0x100064bf
1000634a  33c9                 XOR ECX,ECX
1000634c  8a88886b0010         MOV CL,byte ptr [EAX + 0x10006b88]
switchD_10006352::switchD:
10006352  ff248d706b0010       JMP dword ptr [ECX*0x4 + 0x10006b70]
switchD_10006352::caseD_20:
10006359  83ce02               OR ESI,0x2
1000635c  e95e010000           JMP 0x100064bf
switchD_10006352::caseD_23:
10006361  81ce80000000         OR ESI,0x80
10006367  e953010000           JMP 0x100064bf
switchD_10006352::caseD_2b:
1000636c  83ce01               OR ESI,0x1
1000636f  e94b010000           JMP 0x100064bf
switchD_10006352::caseD_2d:
10006374  83ce04               OR ESI,0x4
10006377  e943010000           JMP 0x100064bf
switchD_10006352::caseD_30:
1000637c  83ce08               OR ESI,0x8
1000637f  e93b010000           JMP 0x100064bf
switchD_10006301::caseD_3:
10006384  80fb2a               CMP BL,0x2a
10006387  752a                 JNZ 0x100063b3
10006389  8d842464020000       LEA EAX,[ESP + 0x264]
10006390  50                   PUSH EAX
10006391  e89a090000           CALL 0x10006d30
10006396  89442438             MOV dword ptr [ESP + 0x38],EAX
1000639a  83c404               ADD ESP,0x4
1000639d  85c0                 TEST EAX,EAX
1000639f  0f8d1a010000         JGE 0x100064bf
100063a5  f7d8                 NEG EAX
100063a7  83ce04               OR ESI,0x4
100063aa  89442434             MOV dword ptr [ESP + 0x34],EAX
100063ae  e90c010000           JMP 0x100064bf
100063b3  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100063b7  0fbecb               MOVSX ECX,BL
100063ba  8d1480               LEA EDX,[EAX + EAX*0x4]
100063bd  8d4c51d0             LEA ECX,[ECX + EDX*0x2 + -0x30]
100063c1  894c2434             MOV dword ptr [ESP + 0x34],ECX
100063c5  e9f5000000           JMP 0x100064bf
switchD_10006301::caseD_4:
100063ca  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
100063d2  e9e8000000           JMP 0x100064bf
switchD_10006301::caseD_5:
100063d7  80fb2a               CMP BL,0x2a
100063da  7529                 JNZ 0x10006405
100063dc  8d842464020000       LEA EAX,[ESP + 0x264]
100063e3  50                   PUSH EAX
100063e4  e847090000           CALL 0x10006d30
100063e9  89442420             MOV dword ptr [ESP + 0x20],EAX
100063ed  83c404               ADD ESP,0x4
100063f0  85c0                 TEST EAX,EAX
100063f2  0f8dc7000000         JGE 0x100064bf
100063f8  c744241cffffffff     MOV dword ptr [ESP + 0x1c],0xffffffff
10006400  e9ba000000           JMP 0x100064bf
10006405  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006409  0fbecb               MOVSX ECX,BL
1000640c  8d1480               LEA EDX,[EAX + EAX*0x4]
1000640f  8d4c51d0             LEA ECX,[ECX + EDX*0x2 + -0x30]
10006413  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10006417  e9a3000000           JMP 0x100064bf
switchD_10006301::caseD_6:
1000641c  0fbecb               MOVSX ECX,BL
1000641f  83e949               SUB ECX,0x49
10006422  83f92e               CMP ECX,0x2e
10006425  0f8794000000         JA 0x100064bf
1000642b  33c0                 XOR EAX,EAX
1000642d  8a81b06b0010         MOV AL,byte ptr [ECX + 0x10006bb0]
switchD_10006433::switchD:
10006433  ff24859c6b0010       JMP dword ptr [EAX*0x4 + 0x10006b9c]
switchD_10006433::caseD_49:
1000643a  8b842460020000       MOV EAX,dword ptr [ESP + 0x260]
10006441  803836               CMP byte ptr [EAX],0x36
10006444  7516                 JNZ 0x1000645c
10006446  80780134             CMP byte ptr [EAX + 0x1],0x34
1000644a  7510                 JNZ 0x1000645c
1000644c  8384246002000002     ADD dword ptr [ESP + 0x260],0x2
10006454  81ce00800000         OR ESI,0x8000
1000645a  eb63                 JMP 0x100064bf
1000645c  c744244000000000     MOV dword ptr [ESP + 0x40],0x0
switchD_10006301::caseD_0:
10006464  33c0                 XOR EAX,EAX
10006466  8b0db0fe0010         MOV ECX,dword ptr [0x1000feb0]
1000646c  8ac3                 MOV AL,BL
1000646e  c744243c00000000     MOV dword ptr [ESP + 0x3c],0x0
10006476  f644410180           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
1000647b  7429                 JZ 0x100064a6
1000647d  8d442428             LEA EAX,[ESP + 0x28]
10006481  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10006488  0fbed3               MOVSX EDX,BL
1000648b  50                   PUSH EAX
1000648c  51                   PUSH ECX
1000648d  52                   PUSH EDX
1000648e  e8cd070000           CALL 0x10006c60
10006493  8b8c246c020000       MOV ECX,dword ptr [ESP + 0x26c]
1000649a  83c40c               ADD ESP,0xc
1000649d  8a19                 MOV BL,byte ptr [ECX]
1000649f  ff842460020000       INC dword ptr [ESP + 0x260]
100064a6  8d442428             LEA EAX,[ESP + 0x28]
100064aa  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
100064b1  0fbed3               MOVSX EDX,BL
100064b4  50                   PUSH EAX
100064b5  51                   PUSH ECX
100064b6  52                   PUSH EDX
100064b7  e8a4070000           CALL 0x10006c60
100064bc  83c40c               ADD ESP,0xc
switchD_10006301::default:
100064bf  8b842460020000       MOV EAX,dword ptr [ESP + 0x260]
100064c6  ff842460020000       INC dword ptr [ESP + 0x260]
100064cd  8a18                 MOV BL,byte ptr [EAX]
100064cf  84db                 TEST BL,BL
100064d1  0f85e3fdffff         JNZ 0x100062ba
100064d7  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100064db  5d                   POP EBP
100064dc  5f                   POP EDI
100064dd  5e                   POP ESI
100064de  5b                   POP EBX
100064df  81c448020000         ADD ESP,0x248
100064e5  c3                   RET
switchD_10006433::caseD_68:
100064e6  83ce20               OR ESI,0x20
100064e9  ebd4                 JMP 0x100064bf
switchD_10006433::caseD_6c:
100064eb  83ce10               OR ESI,0x10
100064ee  ebcf                 JMP 0x100064bf
switchD_10006433::caseD_77:
100064f0  81ce00080000         OR ESI,0x800
100064f6  ebc7                 JMP 0x100064bf
switchD_10006301::caseD_7:
100064f8  0fbecb               MOVSX ECX,BL
100064fb  83e943               SUB ECX,0x43
100064fe  83f935               CMP ECX,0x35
10006501  0f87ed040000         JA 0x100069f4
10006507  33c0                 XOR EAX,EAX
10006509  8a81246c0010         MOV AL,byte ptr [ECX + 0x10006c24]
switchD_1000650f::switchD:
1000650f  ff2485e06b0010       JMP dword ptr [EAX*0x4 + 0x10006be0]
switchD_1000650f::caseD_43:
10006516  f7c630080000         TEST ESI,0x830
1000651c  7506                 JNZ 0x10006524
1000651e  81ce00080000         OR ESI,0x800
switchD_1000650f::caseD_63:
10006524  f7c610080000         TEST ESI,0x810
1000652a  8d842464020000       LEA EAX,[ESP + 0x264]
10006531  50                   PUSH EAX
10006532  0f8475040000         JZ 0x100069ad
10006538  e823080000           CALL 0x10006d60
1000653d  83c404               ADD ESP,0x4
10006540  50                   PUSH EAX
10006541  8d44245c             LEA EAX,[ESP + 0x5c]
10006545  50                   PUSH EAX
10006546  e815260000           CALL 0x10008b60
1000654b  83c408               ADD ESP,0x8
1000654e  8bf8                 MOV EDI,EAX
10006550  85ff                 TEST EDI,EDI
10006552  0f8d66040000         JGE 0x100069be
10006558  c744244801000000     MOV dword ptr [ESP + 0x48],0x1
10006560  e959040000           JMP 0x100069be
switchD_1000650f::caseD_45:
10006565  c744244c01000000     MOV dword ptr [ESP + 0x4c],0x1
1000656d  80c320               ADD BL,0x20
switchD_1000650f::caseD_65:
10006570  83ce40               OR ESI,0x40
10006573  8d442458             LEA EAX,[ESP + 0x58]
10006577  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
1000657c  89442418             MOV dword ptr [ESP + 0x18],EAX
10006580  0f8d78030000         JGE 0x100068fe
10006586  c744241c06000000     MOV dword ptr [ESP + 0x1c],0x6
1000658e  e97a030000           JMP 0x1000690d
switchD_1000650f::caseD_53:
10006593  f7c630080000         TEST ESI,0x830
10006599  7506                 JNZ 0x100065a1
1000659b  81ce00080000         OR ESI,0x800
switchD_1000650f::caseD_73:
100065a1  837c241cff           CMP dword ptr [ESP + 0x1c],-0x1
100065a6  bbffffff7f           MOV EBX,0x7fffffff
100065ab  7404                 JZ 0x100065b1
100065ad  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100065b1  8d842464020000       LEA EAX,[ESP + 0x264]
100065b8  50                   PUSH EAX
100065b9  e872070000           CALL 0x10006d30
100065be  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100065c2  83c404               ADD ESP,0x4
100065c5  f7c610080000         TEST ESI,0x810
100065cb  0f84f7030000         JZ 0x100069c8
100065d1  85c0                 TEST EAX,EAX
100065d3  7509                 JNZ 0x100065de
100065d5  a11cf80010           MOV EAX,[0x1000f81c]
100065da  89442418             MOV dword ptr [ESP + 0x18],EAX
100065de  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
100065e2  33ff                 XOR EDI,EDI
100065e4  c744243c01000000     MOV dword ptr [ESP + 0x3c],0x1
100065ec  85db                 TEST EBX,EBX
100065ee  0f8e00040000         JLE 0x100069f4
100065f4  668b4500             MOV AX,word ptr [EBP]
100065f8  6685c0               TEST AX,AX
100065fb  0f84f3030000         JZ 0x100069f4
10006601  50                   PUSH EAX
10006602  8d442414             LEA EAX,[ESP + 0x14]
10006606  50                   PUSH EAX
10006607  e854250000           CALL 0x10008b60
1000660c  83c408               ADD ESP,0x8
1000660f  85c0                 TEST EAX,EAX
10006611  0f84dd030000         JZ 0x100069f4
10006617  03f8                 ADD EDI,EAX
10006619  83c502               ADD EBP,0x2
1000661c  3bfb                 CMP EDI,EBX
1000661e  7cd4                 JL 0x100065f4
10006620  e9cf030000           JMP 0x100069f4
switchD_1000650f::caseD_5a:
10006625  8d842464020000       LEA EAX,[ESP + 0x264]
1000662c  50                   PUSH EAX
1000662d  e8fe060000           CALL 0x10006d30
10006632  83c404               ADD ESP,0x4
10006635  85c0                 TEST EAX,EAX
10006637  743a                 JZ 0x10006673
10006639  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000663c  85c9                 TEST ECX,ECX
1000663e  7433                 JZ 0x10006673
10006640  f7c600080000         TEST ESI,0x800
10006646  7417                 JZ 0x1000665f
10006648  c744243c01000000     MOV dword ptr [ESP + 0x3c],0x1
10006650  0fbf38               MOVSX EDI,word ptr [EAX]
10006653  c1ef01               SHR EDI,0x1
10006656  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000665a  e995030000           JMP 0x100069f4
1000665f  c744243c00000000     MOV dword ptr [ESP + 0x3c],0x0
10006667  0fbf38               MOVSX EDI,word ptr [EAX]
1000666a  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000666e  e981030000           JMP 0x100069f4
10006673  a118f80010           MOV EAX,[0x1000f818]
10006678  b9ffffffff           MOV ECX,0xffffffff
1000667d  8bf8                 MOV EDI,EAX
1000667f  89442418             MOV dword ptr [ESP + 0x18],EAX
10006683  2bc0                 SUB EAX,EAX
10006685  f2ae                 SCASB.REPNE ES:EDI
10006687  f7d1                 NOT ECX
10006689  8d79ff               LEA EDI,[ECX + -0x1]
1000668c  e963030000           JMP 0x100069f4
switchD_1000650f::caseD_64:
10006691  83ce40               OR ESI,0x40
10006694  bf0a000000           MOV EDI,0xa
10006699  eb79                 JMP 0x10006714
switchD_1000650f::caseD_6e:
1000669b  8d842464020000       LEA EAX,[ESP + 0x264]
100066a2  50                   PUSH EAX
100066a3  e888060000           CALL 0x10006d30
100066a8  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100066ac  83c404               ADD ESP,0x4
100066af  f7c620000000         TEST ESI,0x20
100066b5  7405                 JZ 0x100066bc
100066b7  668908               MOV word ptr [EAX],CX
100066ba  eb02                 JMP 0x100066be
100066bc  8908                 MOV dword ptr [EAX],ECX
100066be  c744244801000000     MOV dword ptr [ESP + 0x48],0x1
100066c6  e929030000           JMP 0x100069f4
switchD_1000650f::caseD_6f:
100066cb  f7c680000000         TEST ESI,0x80
100066d1  bf08000000           MOV EDI,0x8
100066d6  743c                 JZ 0x10006714
100066d8  81ce00020000         OR ESI,0x200
100066de  eb34                 JMP 0x10006714
switchD_1000650f::caseD_70:
100066e0  c744241c08000000     MOV dword ptr [ESP + 0x1c],0x8
switchD_1000650f::caseD_58:
100066e8  c744244407000000     MOV dword ptr [ESP + 0x44],0x7
100066f0  f7c680000000         TEST ESI,0x80
100066f6  bf10000000           MOV EDI,0x10
100066fb  7417                 JZ 0x10006714
100066fd  c644241230           MOV byte ptr [ESP + 0x12],0x30
10006702  c744243802000000     MOV dword ptr [ESP + 0x38],0x2
1000670a  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000670e  0451                 ADD AL,0x51
10006710  88442413             MOV byte ptr [ESP + 0x13],AL
10006714  f7c600800000         TEST ESI,0x8000
1000671a  742e                 JZ 0x1000674a
1000671c  8d842464020000       LEA EAX,[ESP + 0x264]
10006723  50                   PUSH EAX
10006724  e817060000           CALL 0x10006d40
10006729  89442424             MOV dword ptr [ESP + 0x24],EAX
1000672d  89542428             MOV dword ptr [ESP + 0x28],EDX
10006731  83c404               ADD ESP,0x4
10006734  e983000000           JMP 0x100067bc
switchD_1000650f::caseD_75:
10006739  bf0a000000           MOV EDI,0xa
1000673e  ebd4                 JMP 0x10006714
switchD_1000650f::caseD_78:
10006740  c744244427000000     MOV dword ptr [ESP + 0x44],0x27
10006748  eba6                 JMP 0x100066f0
1000674a  f7c620000000         TEST ESI,0x20
10006750  7433                 JZ 0x10006785
10006752  f7c640000000         TEST ESI,0x40
10006758  8d842464020000       LEA EAX,[ESP + 0x264]
1000675f  50                   PUSH EAX
10006760  7416                 JZ 0x10006778
10006762  e8c9050000           CALL 0x10006d30
10006767  0fbfc0               MOVSX EAX,AX
1000676a  89442424             MOV dword ptr [ESP + 0x24],EAX
1000676e  83c404               ADD ESP,0x4
10006771  99                   CDQ
10006772  89542424             MOV dword ptr [ESP + 0x24],EDX
10006776  eb44                 JMP 0x100067bc
10006778  e8b3050000           CALL 0x10006d30
1000677d  0fb7c0               MOVZX EAX,AX
10006780  83c404               ADD ESP,0x4
10006783  eb2b                 JMP 0x100067b0
10006785  f7c640000000         TEST ESI,0x40
1000678b  8d842464020000       LEA EAX,[ESP + 0x264]
10006792  50                   PUSH EAX
10006793  7413                 JZ 0x100067a8
10006795  e896050000           CALL 0x10006d30
1000679a  89442424             MOV dword ptr [ESP + 0x24],EAX
1000679e  83c404               ADD ESP,0x4
100067a1  99                   CDQ
100067a2  89542424             MOV dword ptr [ESP + 0x24],EDX
100067a6  eb14                 JMP 0x100067bc
100067a8  e883050000           CALL 0x10006d30
100067ad  83c404               ADD ESP,0x4
100067b0  89442420             MOV dword ptr [ESP + 0x20],EAX
100067b4  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
100067bc  f7c640000000         TEST ESI,0x40
100067c2  742f                 JZ 0x100067f3
100067c4  837c242400           CMP dword ptr [ESP + 0x24],0x0
100067c9  7f28                 JG 0x100067f3
100067cb  7c07                 JL 0x100067d4
100067cd  837c242000           CMP dword ptr [ESP + 0x20],0x0
100067d2  731f                 JNC 0x100067f3
100067d4  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100067d8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100067dc  f7d8                 NEG EAX
100067de  83d100               ADC ECX,0x0
100067e1  8944242c             MOV dword ptr [ESP + 0x2c],EAX
100067e5  f7d9                 NEG ECX
100067e7  81ce00010000         OR ESI,0x100
100067ed  894c2430             MOV dword ptr [ESP + 0x30],ECX
100067f1  eb10                 JMP 0x10006803
100067f3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100067f7  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100067fb  8944242c             MOV dword ptr [ESP + 0x2c],EAX
100067ff  894c2430             MOV dword ptr [ESP + 0x30],ECX
10006803  f7c600800000         TEST ESI,0x8000
10006809  750a                 JNZ 0x10006815
1000680b  8364242cff           AND dword ptr [ESP + 0x2c],0xffffffff
10006810  8364243000           AND dword ptr [ESP + 0x30],0x0
10006815  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
1000681a  7d0a                 JGE 0x10006826
1000681c  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
10006824  eb03                 JMP 0x10006829
10006826  83e6f7               AND ESI,0xfffffff7
10006829  837c243000           CMP dword ptr [ESP + 0x30],0x0
1000682e  750f                 JNZ 0x1000683f
10006830  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
10006835  7508                 JNZ 0x1000683f
10006837  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
1000683f  8d842457020000       LEA EAX,[ESP + 0x257]
10006846  89442418             MOV dword ptr [ESP + 0x18],EAX
1000684a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000684e  ff4c241c             DEC dword ptr [ESP + 0x1c]
10006852  85c0                 TEST EAX,EAX
10006854  7f0e                 JG 0x10006864
10006856  837c243000           CMP dword ptr [ESP + 0x30],0x0
1000685b  7507                 JNZ 0x10006864
1000685d  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
10006862  745d                 JZ 0x100068c1
10006864  897c2420             MOV dword ptr [ESP + 0x20],EDI
10006868  8bc7                 MOV EAX,EDI
1000686a  99                   CDQ
1000686b  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000686f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10006873  89542424             MOV dword ptr [ESP + 0x24],EDX
10006877  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000687b  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000687f  53                   PUSH EBX
10006880  52                   PUSH EDX
10006881  51                   PUSH ECX
10006882  50                   PUSH EAX
10006883  e848240000           CALL 0x10008cd0
10006888  8d5830               LEA EBX,[EAX + 0x30]
1000688b  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000688f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10006893  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10006897  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
1000689b  55                   PUSH EBP
1000689c  52                   PUSH EDX
1000689d  51                   PUSH ECX
1000689e  50                   PUSH EAX
1000689f  e8bc230000           CALL 0x10008c60
100068a4  8944242c             MOV dword ptr [ESP + 0x2c],EAX
100068a8  83fb39               CMP EBX,0x39
100068ab  89542430             MOV dword ptr [ESP + 0x30],EDX
100068af  7e04                 JLE 0x100068b5
100068b1  035c2444             ADD EBX,dword ptr [ESP + 0x44]
100068b5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100068b9  ff4c2418             DEC dword ptr [ESP + 0x18]
100068bd  8818                 MOV byte ptr [EAX],BL
100068bf  eb89                 JMP 0x1000684a
100068c1  8dbc2457020000       LEA EDI,[ESP + 0x257]
100068c8  2b7c2418             SUB EDI,dword ptr [ESP + 0x18]
100068cc  ff442418             INC dword ptr [ESP + 0x18]
100068d0  f7c600020000         TEST ESI,0x200
100068d6  0f8418010000         JZ 0x100069f4
100068dc  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100068e0  803830               CMP byte ptr [EAX],0x30
100068e3  7508                 JNZ 0x100068ed
100068e5  85ff                 TEST EDI,EDI
100068e7  0f8507010000         JNZ 0x100069f4
100068ed  47                   INC EDI
100068ee  ff4c2418             DEC dword ptr [ESP + 0x18]
100068f2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100068f6  c60030               MOV byte ptr [EAX],0x30
100068f9  e9f6000000           JMP 0x100069f4
100068fe  750d                 JNZ 0x1000690d
10006900  80fb67               CMP BL,0x67
10006903  7508                 JNZ 0x1000690d
10006905  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
1000690d  8384246402000008     ADD dword ptr [ESP + 0x264],0x8
10006915  8b842464020000       MOV EAX,dword ptr [ESP + 0x264]
1000691c  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
1000691f  8b50fc               MOV EDX,dword ptr [EAX + -0x4]
10006922  83e808               SUB EAX,0x8
10006925  894c2450             MOV dword ptr [ESP + 0x50],ECX
10006929  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
1000692d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10006931  89542454             MOV dword ptr [ESP + 0x54],EDX
10006935  50                   PUSH EAX
10006936  8d44245c             LEA EAX,[ESP + 0x5c]
1000693a  51                   PUSH ECX
1000693b  0fbed3               MOVSX EDX,BL
1000693e  8d4c2458             LEA ECX,[ESP + 0x58]
10006942  52                   PUSH EDX
10006943  50                   PUSH EAX
10006944  8bfe                 MOV EDI,ESI
10006946  51                   PUSH ECX
10006947  ff1520f80010         CALL dword ptr [0x1000f820]
1000694d  83c414               ADD ESP,0x14
10006950  81e780000000         AND EDI,0x80
10006956  7415                 JZ 0x1000696d
10006958  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
1000695d  750e                 JNZ 0x1000696d
1000695f  8d442458             LEA EAX,[ESP + 0x58]
10006963  50                   PUSH EAX
10006964  ff152cf80010         CALL dword ptr [0x1000f82c]
1000696a  83c404               ADD ESP,0x4
1000696d  80fb67               CMP BL,0x67
10006970  7512                 JNZ 0x10006984
10006972  85ff                 TEST EDI,EDI
10006974  750e                 JNZ 0x10006984
10006976  8d442458             LEA EAX,[ESP + 0x58]
1000697a  50                   PUSH EAX
1000697b  ff1524f80010         CALL dword ptr [0x1000f824]
10006981  83c404               ADD ESP,0x4
10006984  807c24582d           CMP byte ptr [ESP + 0x58],0x2d
10006989  750e                 JNZ 0x10006999
1000698b  81ce00010000         OR ESI,0x100
10006991  8d442459             LEA EAX,[ESP + 0x59]
10006995  89442418             MOV dword ptr [ESP + 0x18],EAX
10006999  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000699d  b9ffffffff           MOV ECX,0xffffffff
100069a2  2bc0                 SUB EAX,EAX
100069a4  f2ae                 SCASB.REPNE ES:EDI
100069a6  f7d1                 NOT ECX
100069a8  8d79ff               LEA EDI,[ECX + -0x1]
100069ab  eb47                 JMP 0x100069f4
100069ad  bf01000000           MOV EDI,0x1
100069b2  e879030000           CALL 0x10006d30
100069b7  8844245c             MOV byte ptr [ESP + 0x5c],AL
100069bb  83c404               ADD ESP,0x4
100069be  8d442458             LEA EAX,[ESP + 0x58]
100069c2  89442418             MOV dword ptr [ESP + 0x18],EAX
100069c6  eb2c                 JMP 0x100069f4
100069c8  837c241800           CMP dword ptr [ESP + 0x18],0x0
100069cd  7509                 JNZ 0x100069d8
100069cf  a118f80010           MOV EAX,[0x1000f818]
100069d4  89442418             MOV dword ptr [ESP + 0x18],EAX
100069d8  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100069dc  8bc3                 MOV EAX,EBX
100069de  4b                   DEC EBX
100069df  85c0                 TEST EAX,EAX
100069e1  740d                 JZ 0x100069f0
100069e3  803f00               CMP byte ptr [EDI],0x0
100069e6  7408                 JZ 0x100069f0
100069e8  47                   INC EDI
100069e9  8bc3                 MOV EAX,EBX
100069eb  4b                   DEC EBX
100069ec  85c0                 TEST EAX,EAX
100069ee  75f3                 JNZ 0x100069e3
100069f0  2b7c2418             SUB EDI,dword ptr [ESP + 0x18]
switchD_1000650f::caseD_44:
100069f4  837c244800           CMP dword ptr [ESP + 0x48],0x0
100069f9  0f85c0faffff         JNZ 0x100064bf
100069ff  f7c640000000         TEST ESI,0x40
10006a05  7433                 JZ 0x10006a3a
10006a07  f7c600010000         TEST ESI,0x100
10006a0d  7407                 JZ 0x10006a16
10006a0f  c64424122d           MOV byte ptr [ESP + 0x12],0x2d
10006a14  eb1c                 JMP 0x10006a32
10006a16  f7c601000000         TEST ESI,0x1
10006a1c  7407                 JZ 0x10006a25
10006a1e  c64424122b           MOV byte ptr [ESP + 0x12],0x2b
10006a23  eb0d                 JMP 0x10006a32
10006a25  f7c602000000         TEST ESI,0x2
10006a2b  740d                 JZ 0x10006a3a
10006a2d  c644241220           MOV byte ptr [ESP + 0x12],0x20
10006a32  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
10006a3a  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10006a3e  2bc7                 SUB EAX,EDI
10006a40  2b442438             SUB EAX,dword ptr [ESP + 0x38]
10006a44  f7c60c000000         TEST ESI,0xc
10006a4a  89442420             MOV dword ptr [ESP + 0x20],EAX
10006a4e  751c                 JNZ 0x10006a6c
10006a50  8d442428             LEA EAX,[ESP + 0x28]
10006a54  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10006a5b  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10006a5f  50                   PUSH EAX
10006a60  51                   PUSH ECX
10006a61  52                   PUSH EDX
10006a62  6a20                 PUSH 0x20
10006a64  e847020000           CALL 0x10006cb0
10006a69  83c410               ADD ESP,0x10
10006a6c  8d442428             LEA EAX,[ESP + 0x28]
10006a70  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10006a77  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10006a7b  50                   PUSH EAX
10006a7c  8d442416             LEA EAX,[ESP + 0x16]
10006a80  51                   PUSH ECX
10006a81  52                   PUSH EDX
10006a82  50                   PUSH EAX
10006a83  e868020000           CALL 0x10006cf0
10006a88  83c410               ADD ESP,0x10
10006a8b  f7c608000000         TEST ESI,0x8
10006a91  7424                 JZ 0x10006ab7
10006a93  f7c604000000         TEST ESI,0x4
10006a99  751c                 JNZ 0x10006ab7
10006a9b  8d442428             LEA EAX,[ESP + 0x28]
10006a9f  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10006aa6  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10006aaa  50                   PUSH EAX
10006aab  51                   PUSH ECX
10006aac  52                   PUSH EDX
10006aad  6a30                 PUSH 0x30
10006aaf  e8fc010000           CALL 0x10006cb0
10006ab4  83c410               ADD ESP,0x10
10006ab7  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10006abc  7449                 JZ 0x10006b07
10006abe  85ff                 TEST EDI,EDI
10006ac0  7e45                 JLE 0x10006b07
10006ac2  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10006ac6  8d6fff               LEA EBP,[EDI + -0x1]
10006ac9  8bc3                 MOV EAX,EBX
10006acb  8d4c2414             LEA ECX,[ESP + 0x14]
10006acf  668b00               MOV AX,word ptr [EAX]
10006ad2  83c302               ADD EBX,0x2
10006ad5  50                   PUSH EAX
10006ad6  51                   PUSH ECX
10006ad7  e884200000           CALL 0x10008b60
10006adc  83c408               ADD ESP,0x8
10006adf  85c0                 TEST EAX,EAX
10006ae1  7e3f                 JLE 0x10006b22
10006ae3  8d4c2428             LEA ECX,[ESP + 0x28]
10006ae7  8b94245c020000       MOV EDX,dword ptr [ESP + 0x25c]
10006aee  51                   PUSH ECX
10006aef  52                   PUSH EDX
10006af0  50                   PUSH EAX
10006af1  8d442420             LEA EAX,[ESP + 0x20]
10006af5  50                   PUSH EAX
10006af6  e8f5010000           CALL 0x10006cf0
10006afb  83c410               ADD ESP,0x10
10006afe  8bcd                 MOV ECX,EBP
10006b00  4d                   DEC EBP
10006b01  85c9                 TEST ECX,ECX
10006b03  75c4                 JNZ 0x10006ac9
10006b05  eb1b                 JMP 0x10006b22
10006b07  8d442428             LEA EAX,[ESP + 0x28]
10006b0b  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10006b12  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10006b16  50                   PUSH EAX
10006b17  51                   PUSH ECX
10006b18  57                   PUSH EDI
10006b19  52                   PUSH EDX
10006b1a  e8d1010000           CALL 0x10006cf0
10006b1f  83c410               ADD ESP,0x10
10006b22  f7c604000000         TEST ESI,0x4
10006b28  0f8491f9ffff         JZ 0x100064bf
10006b2e  8d442428             LEA EAX,[ESP + 0x28]
10006b32  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10006b39  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10006b3d  50                   PUSH EAX
10006b3e  51                   PUSH ECX
10006b3f  52                   PUSH EDX
10006b40  6a20                 PUSH 0x20
10006b42  e869010000           CALL 0x10006cb0
10006b47  83c410               ADD ESP,0x10
10006b4a  e970f9ffff           JMP 0x100064bf
; undefined 1 bytes at 10006b4f
switchD_10006301::switchdataD_10006b50:
10006b50  addr 10006464
10006b54  addr 10006308
10006b58  addr 1000633b
10006b5c  addr 10006384
10006b60  addr 100063ca
10006b64  addr 100063d7
10006b68  addr 1000641c
10006b6c  addr 100064f8
switchD_10006352::switchdataD_10006b70:
10006b70  addr 10006359
10006b74  addr 10006361
10006b78  addr 1000636c
10006b7c  addr 10006374
10006b80  addr 1000637c
10006b84  addr 100064bf
switchD_10006352::switchdataD_10006b88:
10006b88  db 0h
10006b89  db 5h
10006b8a  db 5h
10006b8b  db 1h
10006b8c  db 5h
10006b8d  db 5h
10006b8e  db 5h
10006b8f  db 5h
10006b90  db 5h
10006b91  db 5h
10006b92  db 5h
10006b93  db 2h
10006b94  db 5h
10006b95  db 3h
10006b96  db 5h
10006b97  db 5h
10006b98  db 4h

; ==== FUNCTION FUN_10006b99 entry=10006b99 sig=undefined __fastcall FUN_10006b99(undefined4 param_1, char param_2)
10006b99  8d4900               LEA ECX,[ECX]
switchD_10006433::switchdataD_10006b9c:
10006b9c  addr 1000643a
10006ba0  addr 100064e6
10006ba4  addr 100064eb
10006ba8  addr 100064f0
10006bac  addr 100064bf
switchD_10006433::switchdataD_10006bb0:
10006bb0  db 0h
10006bb1  db 4h
10006bb2  db 4h
10006bb3  db 4h
10006bb4  db 4h
10006bb5  db 4h
10006bb6  db 4h
10006bb7  db 4h
10006bb8  db 4h
10006bb9  db 4h
10006bba  db 4h
10006bbb  db 4h
10006bbc  db 4h
10006bbd  db 4h
10006bbe  db 4h
10006bbf  db 4h
10006bc0  db 4h
10006bc1  db 4h
10006bc2  db 4h
10006bc3  db 4h
10006bc4  db 4h
10006bc5  db 4h
10006bc6  db 4h
10006bc7  db 4h
10006bc8  db 4h
10006bc9  db 4h
10006bca  db 4h
10006bcb  db 4h
10006bcc  db 4h
10006bcd  db 4h
10006bce  db 4h
10006bcf  db 1h
10006bd0  db 4h
10006bd1  db 4h
10006bd2  db 4h
10006bd3  db 2h
10006bd4  db 4h
10006bd5  db 4h
10006bd6  db 4h
10006bd7  db 4h
10006bd8  db 4h
10006bd9  db 4h
10006bda  db 4h
10006bdb  db 4h
10006bdc  db 4h
10006bdd  db 4h
10006bde  db 3h
; undefined 1 bytes at 10006bdf
switchD_1000650f::switchdataD_10006be0:
10006be0  addr 10006516
10006be4  addr 10006565
10006be8  addr 10006565
10006bec  addr 10006593
10006bf0  addr 100066e8
10006bf4  addr 10006625
10006bf8  addr 10006524
10006bfc  addr 10006691
10006c00  addr 10006570
10006c04  addr 10006691
10006c08  addr 1000669b
10006c0c  addr 100066cb
10006c10  addr 100066e0
10006c14  addr 100065a1
10006c18  addr 10006739
10006c1c  addr 10006740
10006c20  addr 100069f4
switchD_1000650f::switchdataD_10006c24:
10006c24  db 0h
10006c25  db 10h
10006c26  db 1h
10006c27  db 10h
10006c28  db 2h
10006c29  db 10h
10006c2a  db 10h
10006c2b  db 10h
10006c2c  db 10h
10006c2d  db 10h
10006c2e  db 10h
10006c2f  db 10h
10006c30  db 10h
10006c31  db 10h
10006c32  db 10h
10006c33  db 10h
10006c34  db 3h
10006c35  db 10h
10006c36  db 10h
10006c37  db 10h
10006c38  db 10h
10006c39  db 4h
10006c3a  db 10h
10006c3b  db 5h
10006c3c  db 10h
10006c3d  db 10h
10006c3e  db 10h
10006c3f  db 10h
10006c40  db 10h
10006c41  db 10h
10006c42  db 10h
10006c43  db 10h
10006c44  db 6h
10006c45  db 7h
10006c46  db 8h
10006c47  db 8h
10006c48  db 8h
10006c49  db 10h
10006c4a  db 9h
10006c4b  db 10h
10006c4c  db 10h
10006c4d  db 10h
10006c4e  db 10h
10006c4f  db Ah
10006c50  db Bh
10006c51  db Ch
10006c52  db 10h
10006c53  db 10h
10006c54  db Dh
10006c55  db 10h
10006c56  db Eh
10006c57  db 10h
10006c58  db 10h
10006c59  db Fh
; undefined 6 bytes at 10006c5a

; ==== FUNCTION write_char entry=10006c60 sig=undefined __cdecl write_char(uint param_1, FILE * param_2, int * param_3)
10006c60  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10006c64  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10006c67  48                   DEC EAX
10006c68  894204               MOV dword ptr [EDX + 0x4],EAX
10006c6b  7813                 JS 0x10006c80
10006c6d  8b02                 MOV EAX,dword ptr [EDX]
10006c6f  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
10006c73  8808                 MOV byte ptr [EAX],CL
10006c75  8b0a                 MOV ECX,dword ptr [EDX]
10006c77  33c0                 XOR EAX,EAX
10006c79  8a01                 MOV AL,byte ptr [ECX]
10006c7b  41                   INC ECX
10006c7c  890a                 MOV dword ptr [EDX],ECX
10006c7e  eb0e                 JMP 0x10006c8e
10006c80  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006c84  52                   PUSH EDX
10006c85  51                   PUSH ECX
10006c86  e8a5f4ffff           CALL 0x10006130
10006c8b  83c408               ADD ESP,0x8
10006c8e  83f8ff               CMP EAX,-0x1
10006c91  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10006c95  7507                 JNZ 0x10006c9e
10006c97  c700ffffffff         MOV dword ptr [EAX],0xffffffff
10006c9d  c3                   RET
10006c9e  ff00                 INC dword ptr [EAX]
10006ca0  c3                   RET
; undefined 15 bytes at 10006ca1

; ==== FUNCTION write_multi_char entry=10006cb0 sig=undefined __cdecl write_multi_char(uint param_1, int param_2, FILE * param_3, int * param_4)
10006cb0  53                   PUSH EBX
10006cb1  56                   PUSH ESI
10006cb2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006cb6  57                   PUSH EDI
10006cb7  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10006cbb  55                   PUSH EBP
10006cbc  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10006cc0  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10006cc4  8bc7                 MOV EAX,EDI
10006cc6  4f                   DEC EDI
10006cc7  85c0                 TEST EAX,EAX
10006cc9  7e11                 JLE 0x10006cdc
10006ccb  55                   PUSH EBP
10006ccc  53                   PUSH EBX
10006ccd  56                   PUSH ESI
10006cce  e88dffffff           CALL 0x10006c60
10006cd3  83c40c               ADD ESP,0xc
10006cd6  837d00ff             CMP dword ptr [EBP],-0x1
10006cda  75e8                 JNZ 0x10006cc4
10006cdc  5d                   POP EBP
10006cdd  5f                   POP EDI
10006cde  5e                   POP ESI
10006cdf  5b                   POP EBX
10006ce0  c3                   RET
; undefined 15 bytes at 10006ce1

; ==== FUNCTION write_string entry=10006cf0 sig=undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
10006cf0  53                   PUSH EBX
10006cf1  56                   PUSH ESI
10006cf2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006cf6  57                   PUSH EDI
10006cf7  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10006cfb  55                   PUSH EBP
10006cfc  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10006d00  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10006d04  8bc7                 MOV EAX,EDI
10006d06  4f                   DEC EDI
10006d07  85c0                 TEST EAX,EAX
10006d09  7e17                 JLE 0x10006d22
10006d0b  8bc6                 MOV EAX,ESI
10006d0d  55                   PUSH EBP
10006d0e  46                   INC ESI
10006d0f  53                   PUSH EBX
10006d10  0fbe08               MOVSX ECX,byte ptr [EAX]
10006d13  51                   PUSH ECX
10006d14  e847ffffff           CALL 0x10006c60
10006d19  83c40c               ADD ESP,0xc
10006d1c  837d00ff             CMP dword ptr [EBP],-0x1
10006d20  75e2                 JNZ 0x10006d04
10006d22  5d                   POP EBP
10006d23  5f                   POP EDI
10006d24  5e                   POP ESI
10006d25  5b                   POP EBX
10006d26  c3                   RET
; undefined 9 bytes at 10006d27

; ==== FUNCTION FUN_10006d30 entry=10006d30 sig=undefined4 __cdecl FUN_10006d30(int * param_1)
10006d30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006d34  8b08                 MOV ECX,dword ptr [EAX]
10006d36  83c104               ADD ECX,0x4
10006d39  8908                 MOV dword ptr [EAX],ECX
10006d3b  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
10006d3e  c3                   RET
; undefined 1 bytes at 10006d3f

; ==== FUNCTION FUN_10006d40 entry=10006d40 sig=undefined8 __cdecl FUN_10006d40(int * param_1)
10006d40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006d44  8b08                 MOV ECX,dword ptr [EAX]
10006d46  83c108               ADD ECX,0x8
10006d49  8908                 MOV dword ptr [EAX],ECX
10006d4b  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
10006d4e  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
10006d51  83e908               SUB ECX,0x8
10006d54  c3                   RET
; undefined 11 bytes at 10006d55

; ==== FUNCTION FUN_10006d60 entry=10006d60 sig=undefined2 __cdecl FUN_10006d60(undefined4 * param_1)
10006d60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006d64  8b08                 MOV ECX,dword ptr [EAX]
10006d66  83c104               ADD ECX,0x4
10006d69  8908                 MOV dword ptr [EAX],ECX
10006d6b  668b41fc             MOV AX,word ptr [ECX + -0x4]
10006d6f  c3                   RET

; ==== FUNCTION __setdefaultprecision entry=10006d70 sig=undefined __stdcall __setdefaultprecision(void)
10006d70  6800000300           PUSH 0x30000
10006d75  6800000100           PUSH 0x10000
10006d7a  e811200000           CALL 0x10008d90
10006d7f  83c408               ADD ESP,0x8
10006d82  c3                   RET
; undefined 13 bytes at 10006d83

; ==== FUNCTION __ms_p5_test_fdiv entry=10006d90 sig=undefined1 __stdcall __ms_p5_test_fdiv(void)
10006d90  83ec18               SUB ESP,0x18
10006d93  c744240800000080     MOV dword ptr [ESP + 0x8],0x80000000
10006d9b  c744240cffff4741     MOV dword ptr [ESP + 0xc],0x4147ffff
10006da3  c7442400000000c0     MOV dword ptr [ESP],0xc0000000
10006dab  c74424047e015041     MOV dword ptr [ESP + 0x4],0x4150017e
10006db3  dd442400             FLD double ptr [ESP]
10006db7  dc742408             FDIV double ptr [ESP + 0x8]
10006dbb  dc4c2408             FMUL double ptr [ESP + 0x8]
10006dbf  dc6c2400             FSUBR double ptr [ESP]
10006dc3  dd5c2410             FSTP double ptr [ESP + 0x10]
10006dc7  d9e8                 FLD1
10006dc9  dc5c2410             FCOMP double ptr [ESP + 0x10]
10006dcd  dfe0                 FNSTSW AX
10006dcf  f6c401               TEST AH,0x1
10006dd2  b801000000           MOV EAX,0x1
10006dd7  7502                 JNZ 0x10006ddb
10006dd9  33c0                 XOR EAX,EAX
10006ddb  83c418               ADD ESP,0x18
10006dde  c3                   RET
; undefined 1 bytes at 10006ddf

; ==== FUNCTION FUN_10006de0 entry=10006de0 sig=undefined4 __stdcall FUN_10006de0(void)
10006de0  83ec14               SUB ESP,0x14
10006de3  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10006deb  53                   PUSH EBX
10006dec  56                   PUSH ESI
10006ded  57                   PUSH EDI
10006dee  55                   PUSH EBP
10006def  e89cffffff           CALL 0x10006d90
10006df4  85c0                 TEST EAX,EAX
10006df6  740d                 JZ 0x10006e05
10006df8  b801000000           MOV EAX,0x1
10006dfd  5d                   POP EBP
10006dfe  5f                   POP EDI
10006dff  5e                   POP ESI
10006e00  5b                   POP EBX
10006e01  83c414               ADD ESP,0x14
10006e04  c3                   RET
10006e05  6888db0010           PUSH 0x1000db88
10006e0a  ff1548310110         CALL dword ptr [0x10013148]
10006e10  8bd8                 MOV EBX,EAX
10006e12  85db                 TEST EBX,EBX
10006e14  750a                 JNZ 0x10006e20
10006e16  33c0                 XOR EAX,EAX
10006e18  5d                   POP EBP
10006e19  5f                   POP EDI
10006e1a  5e                   POP ESI
10006e1b  5b                   POP EBX
10006e1c  83c414               ADD ESP,0x14
10006e1f  c3                   RET
10006e20  6870db0010           PUSH 0x1000db70
10006e25  8b3544310110         MOV ESI,dword ptr [0x10013144]
10006e2b  53                   PUSH EBX
10006e2c  ffd6                 CALL ESI
10006e2e  89442414             MOV dword ptr [ESP + 0x14],EAX
10006e32  85c0                 TEST EAX,EAX
10006e34  750a                 JNZ 0x10006e40
10006e36  33c0                 XOR EAX,EAX
10006e38  5d                   POP EBP
10006e39  5f                   POP EDI
10006e3a  5e                   POP ESI
10006e3b  5b                   POP EBX
10006e3c  83c414               ADD ESP,0x14
10006e3f  c3                   RET
10006e40  685cdb0010           PUSH 0x1000db5c
10006e45  53                   PUSH EBX
10006e46  ffd6                 CALL ESI
10006e48  85c0                 TEST EAX,EAX
10006e4a  750a                 JNZ 0x10006e56
10006e4c  33c0                 XOR EAX,EAX
10006e4e  5d                   POP EBP
10006e4f  5f                   POP EDI
10006e50  5e                   POP ESI
10006e51  5b                   POP EBX
10006e52  83c414               ADD ESP,0x14
10006e55  c3                   RET
10006e56  ffd0                 CALL EAX
10006e58  8be8                 MOV EBP,EAX
10006e5a  8d4c2418             LEA ECX,[ESP + 0x18]
10006e5e  8d442410             LEA EAX,[ESP + 0x10]
10006e62  50                   PUSH EAX
10006e63  51                   PUSH ECX
10006e64  55                   PUSH EBP
10006e65  ff542420             CALL dword ptr [ESP + 0x20]
10006e69  85c0                 TEST EAX,EAX
10006e6b  750a                 JNZ 0x10006e77
10006e6d  33c0                 XOR EAX,EAX
10006e6f  5d                   POP EBP
10006e70  5f                   POP EDI
10006e71  5e                   POP ESI
10006e72  5b                   POP EBX
10006e73  83c414               ADD ESP,0x14
10006e76  c3                   RET
10006e77  837c241001           CMP dword ptr [ESP + 0x10],0x1
10006e7c  750a                 JNZ 0x10006e88
10006e7e  33c0                 XOR EAX,EAX
10006e80  5d                   POP EBP
10006e81  5f                   POP EDI
10006e82  5e                   POP ESI
10006e83  5b                   POP EBX
10006e84  83c414               ADD ESP,0x14
10006e87  c3                   RET
10006e88  6844db0010           PUSH 0x1000db44
10006e8d  53                   PUSH EBX
10006e8e  ffd6                 CALL ESI
10006e90  8bf8                 MOV EDI,EAX
10006e92  85ff                 TEST EDI,EDI
10006e94  750a                 JNZ 0x10006ea0
10006e96  33c0                 XOR EAX,EAX
10006e98  5d                   POP EBP
10006e99  5f                   POP EDI
10006e9a  5e                   POP ESI
10006e9b  5b                   POP EBX
10006e9c  83c414               ADD ESP,0x14
10006e9f  c3                   RET
10006ea0  6830db0010           PUSH 0x1000db30
10006ea5  53                   PUSH EBX
10006ea6  ffd6                 CALL ESI
10006ea8  8bf0                 MOV ESI,EAX
10006eaa  85f6                 TEST ESI,ESI
10006eac  750a                 JNZ 0x10006eb8
10006eae  33c0                 XOR EAX,EAX
10006eb0  5d                   POP EBP
10006eb1  5f                   POP EDI
10006eb2  5e                   POP ESI
10006eb3  5b                   POP EBX
10006eb4  83c414               ADD ESP,0x14
10006eb7  c3                   RET
10006eb8  33db                 XOR EBX,EBX
10006eba  b801000000           MOV EAX,0x1
10006ebf  8acb                 MOV CL,BL
10006ec1  d3e0                 SHL EAX,CL
10006ec3  85442410             TEST dword ptr [ESP + 0x10],EAX
10006ec7  740f                 JZ 0x10006ed8
10006ec9  50                   PUSH EAX
10006eca  ffd6                 CALL ESI
10006ecc  50                   PUSH EAX
10006ecd  ffd7                 CALL EDI
10006ecf  e8bcfeffff           CALL 0x10006d90
10006ed4  85c0                 TEST EAX,EAX
10006ed6  7508                 JNZ 0x10006ee0
10006ed8  43                   INC EBX
10006ed9  83fb20               CMP EBX,0x20
10006edc  7cdc                 JL 0x10006eba
10006ede  eb08                 JMP 0x10006ee8
10006ee0  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
10006ee8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006eec  50                   PUSH EAX
10006eed  ffd6                 CALL ESI
10006eef  50                   PUSH EAX
10006ef0  ffd7                 CALL EDI
10006ef2  85c0                 TEST EAX,EAX
10006ef4  7525                 JNZ 0x10006f1b
10006ef6  8d442410             LEA EAX,[ESP + 0x10]
10006efa  8d4c241c             LEA ECX,[ESP + 0x1c]
10006efe  50                   PUSH EAX
10006eff  51                   PUSH ECX
10006f00  55                   PUSH EBP
10006f01  ff542420             CALL dword ptr [ESP + 0x20]
10006f05  85c0                 TEST EAX,EAX
10006f07  7508                 JNZ 0x10006f11
10006f09  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006f0d  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10006f11  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006f15  50                   PUSH EAX
10006f16  ffd6                 CALL ESI
10006f18  50                   PUSH EAX
10006f19  ffd7                 CALL EDI
10006f1b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10006f1f  5d                   POP EBP
10006f20  5f                   POP EDI
10006f21  5e                   POP ESI
10006f22  5b                   POP EBX
10006f23  83c414               ADD ESP,0x14
10006f26  c3                   RET
; undefined 9 bytes at 10006f27

; ==== FUNCTION FUN_10006f30 entry=10006f30 sig=undefined __cdecl FUN_10006f30(char * param_1)
10006f30  56                   PUSH ESI
10006f31  57                   PUSH EDI
10006f32  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006f36  0fbe06               MOVSX EAX,byte ptr [ESI]
10006f39  50                   PUSH EAX
10006f3a  e861200000           CALL 0x10008fa0
10006f3f  83c404               ADD ESP,0x4
10006f42  83f865               CMP EAX,0x65
10006f45  7434                 JZ 0x10006f7b
10006f47  bf01000000           MOV EDI,0x1
10006f4c  46                   INC ESI
10006f4d  393dbc000110         CMP dword ptr [0x100100bc],EDI
10006f53  7e10                 JLE 0x10006f65
10006f55  0fbe06               MOVSX EAX,byte ptr [ESI]
10006f58  6a04                 PUSH 0x4
10006f5a  50                   PUSH EAX
10006f5b  e8a01f0000           CALL 0x10008f00
10006f60  83c408               ADD ESP,0x8
10006f63  eb12                 JMP 0x10006f77
10006f65  0fbe0e               MOVSX ECX,byte ptr [ESI]
10006f68  8b15b0fe0010         MOV EDX,dword ptr [0x1000feb0]
10006f6e  33c0                 XOR EAX,EAX
10006f70  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10006f74  83e004               AND EAX,0x4
10006f77  85c0                 TEST EAX,EAX
10006f79  75d1                 JNZ 0x10006f4c
10006f7b  8a0e                 MOV CL,byte ptr [ESI]
10006f7d  a0c0000110           MOV AL,[0x100100c0]
10006f82  8806                 MOV byte ptr [ESI],AL
10006f84  46                   INC ESI
10006f85  8a16                 MOV DL,byte ptr [ESI]
10006f87  8ac1                 MOV AL,CL
10006f89  8806                 MOV byte ptr [ESI],AL
10006f8b  8aca                 MOV CL,DL
10006f8d  46                   INC ESI
10006f8e  84c0                 TEST AL,AL
10006f90  75f3                 JNZ 0x10006f85
10006f92  5f                   POP EDI
10006f93  5e                   POP ESI
10006f94  c3                   RET
; undefined 11 bytes at 10006f95

; ==== FUNCTION FUN_10006fa0 entry=10006fa0 sig=undefined __cdecl FUN_10006fa0(char * param_1)
10006fa0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10006fa4  803a00               CMP byte ptr [EDX],0x0
10006fa7  740f                 JZ 0x10006fb8
10006fa9  a0c0000110           MOV AL,[0x100100c0]
10006fae  3802                 CMP byte ptr [EDX],AL
10006fb0  7406                 JZ 0x10006fb8
10006fb2  42                   INC EDX
10006fb3  803a00               CMP byte ptr [EDX],0x0
10006fb6  75f1                 JNZ 0x10006fa9
10006fb8  8bc2                 MOV EAX,EDX
10006fba  42                   INC EDX
10006fbb  803800               CMP byte ptr [EAX],0x0
10006fbe  7438                 JZ 0x10006ff8
10006fc0  803a00               CMP byte ptr [EDX],0x0
10006fc3  7410                 JZ 0x10006fd5
10006fc5  8a02                 MOV AL,byte ptr [EDX]
10006fc7  3c65                 CMP AL,0x65
10006fc9  740a                 JZ 0x10006fd5
10006fcb  3c45                 CMP AL,0x45
10006fcd  7406                 JZ 0x10006fd5
10006fcf  42                   INC EDX
10006fd0  803a00               CMP byte ptr [EDX],0x0
10006fd3  75f0                 JNZ 0x10006fc5
10006fd5  8bc2                 MOV EAX,EDX
10006fd7  4a                   DEC EDX
10006fd8  803a30               CMP byte ptr [EDX],0x30
10006fdb  7506                 JNZ 0x10006fe3
10006fdd  4a                   DEC EDX
10006fde  803a30               CMP byte ptr [EDX],0x30
10006fe1  74fa                 JZ 0x10006fdd
10006fe3  8a0dc0000110         MOV CL,byte ptr [0x100100c0]
10006fe9  380a                 CMP byte ptr [EDX],CL
10006feb  7501                 JNZ 0x10006fee
10006fed  4a                   DEC EDX
10006fee  8a08                 MOV CL,byte ptr [EAX]
10006ff0  42                   INC EDX
10006ff1  40                   INC EAX
10006ff2  880a                 MOV byte ptr [EDX],CL
10006ff4  84c9                 TEST CL,CL
10006ff6  75f6                 JNZ 0x10006fee
10006ff8  c3                   RET
; undefined 7 bytes at 10006ff9

; ==== FUNCTION FUN_10007000 entry=10007000 sig=bool __cdecl FUN_10007000(double * param_1)
10007000  d9ee                 FLDZ
10007002  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007006  dc18                 FCOMP double ptr [EAX]
10007008  dfe0                 FNSTSW AX
1000700a  f6c441               TEST AH,0x41
1000700d  b801000000           MOV EAX,0x1
10007012  7502                 JNZ 0x10007016
10007014  33c0                 XOR EAX,EAX
10007016  c3                   RET
; undefined 9 bytes at 10007017

; ==== FUNCTION FUN_10007020 entry=10007020 sig=undefined __cdecl FUN_10007020(int param_1, float * param_2, char * param_3)
10007020  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007024  83ec0c               SUB ESP,0xc
10007027  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000702c  50                   PUSH EAX
1000702d  7422                 JZ 0x10007051
1000702f  8d4c2408             LEA ECX,[ESP + 0x8]
10007033  51                   PUSH ECX
10007034  e867250000           CALL 0x100095a0
10007039  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000703d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007041  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007045  83c408               ADD ESP,0x8
10007048  8902                 MOV dword ptr [EDX],EAX
1000704a  894a04               MOV dword ptr [EDX + 0x4],ECX
1000704d  83c40c               ADD ESP,0xc
10007050  c3                   RET
10007051  8d4c2404             LEA ECX,[ESP + 0x4]
10007055  51                   PUSH ECX
10007056  e885250000           CALL 0x100095e0
1000705b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000705f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007063  83c408               ADD ESP,0x8
10007066  890a                 MOV dword ptr [EDX],ECX
10007068  83c40c               ADD ESP,0xc
1000706b  c3                   RET
; undefined 4 bytes at 1000706c

; ==== FUNCTION __cftoe entry=10007070 sig=errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
10007070  83ec28               SUB ESP,0x28
10007073  8d442410             LEA EAX,[ESP + 0x10]
10007077  56                   PUSH ESI
10007078  8d4c2404             LEA ECX,[ESP + 0x4]
1000707c  57                   PUSH EDI
1000707d  50                   PUSH EAX
1000707e  51                   PUSH ECX
1000707f  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10007083  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10007086  8b08                 MOV ECX,dword ptr [EAX]
10007088  52                   PUSH EDX
10007089  51                   PUSH ECX
1000708a  e821260000           CALL 0x100096b0
1000708f  8d4c2418             LEA ECX,[ESP + 0x18]
10007093  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
10007097  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
1000709b  83c410               ADD ESP,0x10
1000709e  8d4601               LEA EAX,[ESI + 0x1]
100070a1  85f6                 TEST ESI,ESI
100070a3  51                   PUSH ECX
100070a4  50                   PUSH EAX
100070a5  b901000000           MOV ECX,0x1
100070aa  7f02                 JG 0x100070ae
100070ac  33c9                 XOR ECX,ECX
100070ae  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100070b2  83e82d               SUB EAX,0x2d
100070b5  83f801               CMP EAX,0x1
100070b8  1bc0                 SBB EAX,EAX
100070ba  f7d8                 NEG EAX
100070bc  03c8                 ADD ECX,EAX
100070be  03cf                 ADD ECX,EDI
100070c0  51                   PUSH ECX
100070c1  e85a250000           CALL 0x10009620
100070c6  8d4c2414             LEA ECX,[ESP + 0x14]
100070ca  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
100070ce  83c40c               ADD ESP,0xc
100070d1  6a00                 PUSH 0x0
100070d3  51                   PUSH ECX
100070d4  52                   PUSH EDX
100070d5  56                   PUSH ESI
100070d6  57                   PUSH EDI
100070d7  e814000000           CALL 0x100070f0
100070dc  83c414               ADD ESP,0x14
100070df  8bc7                 MOV EAX,EDI
100070e1  5f                   POP EDI
100070e2  5e                   POP ESI
100070e3  83c428               ADD ESP,0x28
100070e6  c3                   RET
; undefined 9 bytes at 100070e7

; ==== FUNCTION __cftoe2 entry=100070f0 sig=undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
100070f0  807c241400           CMP byte ptr [ESP + 0x14],0x0
100070f5  53                   PUSH EBX
100070f6  56                   PUSH ESI
100070f7  57                   PUSH EDI
100070f8  7431                 JZ 0x1000712b
100070fa  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100070fe  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10007102  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10007106  8b06                 MOV EAX,dword ptr [ESI]
10007108  83e82d               SUB EAX,0x2d
1000710b  b901000000           MOV ECX,0x1
10007110  83f801               CMP EAX,0x1
10007113  1bc0                 SBB EAX,EAX
10007115  f7d8                 NEG EAX
10007117  03c7                 ADD EAX,EDI
10007119  85db                 TEST EBX,EBX
1000711b  7f02                 JG 0x1000711f
1000711d  33c9                 XOR ECX,ECX
1000711f  51                   PUSH ECX
10007120  50                   PUSH EAX
10007121  e80a030000           CALL 0x10007430
10007126  83c408               ADD ESP,0x8
10007129  eb0c                 JMP 0x10007137
1000712b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000712f  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10007133  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10007137  8bcf                 MOV ECX,EDI
10007139  833e2d               CMP dword ptr [ESI],0x2d
1000713c  7506                 JNZ 0x10007144
1000713e  8d4f01               LEA ECX,[EDI + 0x1]
10007141  c6072d               MOV byte ptr [EDI],0x2d
10007144  85db                 TEST EBX,EBX
10007146  7e10                 JLE 0x10007158
10007148  8d5101               LEA EDX,[ECX + 0x1]
1000714b  8a02                 MOV AL,byte ptr [EDX]
1000714d  8801                 MOV byte ptr [ECX],AL
1000714f  8bca                 MOV ECX,EDX
10007151  a0c0000110           MOV AL,[0x100100c0]
10007156  8802                 MOV byte ptr [EDX],AL
10007158  807c242001           CMP byte ptr [ESP + 0x20],0x1
1000715d  1bc0                 SBB EAX,EAX
1000715f  f7d8                 NEG EAX
10007161  03c1                 ADD EAX,ECX
10007163  03d8                 ADD EBX,EAX
10007165  8b0da0db0010         MOV ECX,dword ptr [0x1000dba0]
1000716b  b8a0db0010           MOV EAX,0x1000dba0
10007170  890b                 MOV dword ptr [EBX],ECX
10007172  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007177  668b4004             MOV AX,word ptr [EAX + 0x4]
1000717b  66894304             MOV word ptr [EBX + 0x4],AX
1000717f  7403                 JZ 0x10007184
10007181  c60345               MOV byte ptr [EBX],0x45
10007184  43                   INC EBX
10007185  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10007188  803830               CMP byte ptr [EAX],0x30
1000718b  7440                 JZ 0x100071cd
1000718d  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10007190  49                   DEC ECX
10007191  7905                 JNS 0x10007198
10007193  f7d9                 NEG ECX
10007195  c6032d               MOV byte ptr [EBX],0x2d
10007198  43                   INC EBX
10007199  83f964               CMP ECX,0x64
1000719c  7c13                 JL 0x100071b1
1000719e  be64000000           MOV ESI,0x64
100071a3  8bc1                 MOV EAX,ECX
100071a5  99                   CDQ
100071a6  f7fe                 IDIV ESI
100071a8  0003                 ADD byte ptr [EBX],AL
100071aa  8bc1                 MOV EAX,ECX
100071ac  99                   CDQ
100071ad  f7fe                 IDIV ESI
100071af  8bca                 MOV ECX,EDX
100071b1  43                   INC EBX
100071b2  83f90a               CMP ECX,0xa
100071b5  7c13                 JL 0x100071ca
100071b7  be0a000000           MOV ESI,0xa
100071bc  8bc1                 MOV EAX,ECX
100071be  99                   CDQ
100071bf  f7fe                 IDIV ESI
100071c1  0003                 ADD byte ptr [EBX],AL
100071c3  8bc1                 MOV EAX,ECX
100071c5  99                   CDQ
100071c6  f7fe                 IDIV ESI
100071c8  8bca                 MOV ECX,EDX
100071ca  004b01               ADD byte ptr [EBX + 0x1],CL
100071cd  8bc7                 MOV EAX,EDI
100071cf  5f                   POP EDI
100071d0  5e                   POP ESI
100071d1  5b                   POP EBX
100071d2  c3                   RET
; undefined 13 bytes at 100071d3

; ==== FUNCTION __cftof entry=100071e0 sig=errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
100071e0  83ec28               SUB ESP,0x28
100071e3  8d442410             LEA EAX,[ESP + 0x10]
100071e7  56                   PUSH ESI
100071e8  8d4c2404             LEA ECX,[ESP + 0x4]
100071ec  57                   PUSH EDI
100071ed  50                   PUSH EAX
100071ee  51                   PUSH ECX
100071ef  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100071f3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100071f6  8b08                 MOV ECX,dword ptr [EAX]
100071f8  52                   PUSH EDX
100071f9  51                   PUSH ECX
100071fa  e8b1240000           CALL 0x100096b0
100071ff  8d4c2418             LEA ECX,[ESP + 0x18]
10007203  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007207  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
1000720b  83c410               ADD ESP,0x10
1000720e  03c6                 ADD EAX,ESI
10007210  51                   PUSH ECX
10007211  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10007215  50                   PUSH EAX
10007216  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000721a  83e82d               SUB EAX,0x2d
1000721d  83f801               CMP EAX,0x1
10007220  1bc0                 SBB EAX,EAX
10007222  f7d8                 NEG EAX
10007224  03c7                 ADD EAX,EDI
10007226  50                   PUSH EAX
10007227  e8f4230000           CALL 0x10009620
1000722c  8d442414             LEA EAX,[ESP + 0x14]
10007230  83c40c               ADD ESP,0xc
10007233  6a00                 PUSH 0x0
10007235  50                   PUSH EAX
10007236  56                   PUSH ESI
10007237  57                   PUSH EDI
10007238  e813000000           CALL 0x10007250
1000723d  83c410               ADD ESP,0x10
10007240  8bc7                 MOV EAX,EDI
10007242  5f                   POP EDI
10007243  5e                   POP ESI
10007244  83c428               ADD ESP,0x28
10007247  c3                   RET
; undefined 8 bytes at 10007248

; ==== FUNCTION __cftof2 entry=10007250 sig=char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
10007250  53                   PUSH EBX
10007251  56                   PUSH ESI
10007252  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007256  57                   PUSH EDI
10007257  55                   PUSH EBP
10007258  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000725b  49                   DEC ECX
1000725c  807c242000           CMP byte ptr [ESP + 0x20],0x0
10007261  7425                 JZ 0x10007288
10007263  8b06                 MOV EAX,dword ptr [ESI]
10007265  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10007269  83e82d               SUB EAX,0x2d
1000726c  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10007270  83f801               CMP EAX,0x1
10007273  1bc0                 SBB EAX,EAX
10007275  f7d8                 NEG EAX
10007277  03c3                 ADD EAX,EBX
10007279  3be9                 CMP EBP,ECX
1000727b  7513                 JNZ 0x10007290
1000727d  03c1                 ADD EAX,ECX
1000727f  c60030               MOV byte ptr [EAX],0x30
10007282  c6400100             MOV byte ptr [EAX + 0x1],0x0
10007286  eb08                 JMP 0x10007290
10007288  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000728c  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10007290  8bfb                 MOV EDI,EBX
10007292  833e2d               CMP dword ptr [ESI],0x2d
10007295  7506                 JNZ 0x1000729d
10007297  8d7b01               LEA EDI,[EBX + 0x1]
1000729a  c6032d               MOV byte ptr [EBX],0x2d
1000729d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100072a0  85c0                 TEST EAX,EAX
100072a2  7f12                 JG 0x100072b6
100072a4  6a01                 PUSH 0x1
100072a6  57                   PUSH EDI
100072a7  47                   INC EDI
100072a8  e883010000           CALL 0x10007430
100072ad  83c408               ADD ESP,0x8
100072b0  c647ff30             MOV byte ptr [EDI + -0x1],0x30
100072b4  eb02                 JMP 0x100072b8
100072b6  03f8                 ADD EDI,EAX
100072b8  85ed                 TEST EBP,EBP
100072ba  7e4b                 JLE 0x10007307
100072bc  6a01                 PUSH 0x1
100072be  57                   PUSH EDI
100072bf  47                   INC EDI
100072c0  e86b010000           CALL 0x10007430
100072c5  83c408               ADD ESP,0x8
100072c8  a0c0000110           MOV AL,[0x100100c0]
100072cd  8847ff               MOV byte ptr [EDI + -0x1],AL
100072d0  8b7604               MOV ESI,dword ptr [ESI + 0x4]
100072d3  85f6                 TEST ESI,ESI
100072d5  7d30                 JGE 0x10007307
100072d7  807c242000           CMP byte ptr [ESP + 0x20],0x0
100072dc  7404                 JZ 0x100072e2
100072de  f7de                 NEG ESI
100072e0  eb08                 JMP 0x100072ea
100072e2  f7de                 NEG ESI
100072e4  3bf5                 CMP ESI,EBP
100072e6  7c02                 JL 0x100072ea
100072e8  8bf5                 MOV ESI,EBP
100072ea  56                   PUSH ESI
100072eb  57                   PUSH EDI
100072ec  e83f010000           CALL 0x10007430
100072f1  83c408               ADD ESP,0x8
100072f4  b830303030           MOV EAX,0x30303030
100072f9  8bce                 MOV ECX,ESI
100072fb  c1e902               SHR ECX,0x2
100072fe  f3ab                 STOSD.REP ES:EDI
10007300  8bce                 MOV ECX,ESI
10007302  83e103               AND ECX,0x3
10007305  f3aa                 STOSB.REP ES:EDI
10007307  8bc3                 MOV EAX,EBX
10007309  5d                   POP EBP
1000730a  5f                   POP EDI
1000730b  5e                   POP ESI
1000730c  5b                   POP EBX
1000730d  c3                   RET
; undefined 2 bytes at 1000730e

; ==== FUNCTION __cftog entry=10007310 sig=undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
10007310  83ec28               SUB ESP,0x28
10007313  8d442410             LEA EAX,[ESP + 0x10]
10007317  53                   PUSH EBX
10007318  8d4c2404             LEA ECX,[ESP + 0x4]
1000731c  56                   PUSH ESI
1000731d  57                   PUSH EDI
1000731e  55                   PUSH EBP
1000731f  50                   PUSH EAX
10007320  51                   PUSH ECX
10007321  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10007325  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10007328  8b08                 MOV ECX,dword ptr [EAX]
1000732a  52                   PUSH EDX
1000732b  51                   PUSH ECX
1000732c  e87f230000           CALL 0x100096b0
10007331  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10007335  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007339  8b742450             MOV ESI,dword ptr [ESP + 0x50]
1000733d  83c410               ADD ESP,0x10
10007340  4b                   DEC EBX
10007341  83e82d               SUB EAX,0x2d
10007344  8b7c2444             MOV EDI,dword ptr [ESP + 0x44]
10007348  83f801               CMP EAX,0x1
1000734b  1bc0                 SBB EAX,EAX
1000734d  f7d8                 NEG EAX
1000734f  8d2c30               LEA EBP,[EAX + ESI*0x1]
10007352  8d442410             LEA EAX,[ESP + 0x10]
10007356  50                   PUSH EAX
10007357  57                   PUSH EDI
10007358  55                   PUSH EBP
10007359  e8c2220000           CALL 0x10009620
1000735e  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10007362  83c40c               ADD ESP,0xc
10007365  49                   DEC ECX
10007366  3bd9                 CMP EBX,ECX
10007368  0f9cc0               SETL AL
1000736b  83f9fc               CMP ECX,-0x4
1000736e  7c2d                 JL 0x1000739d
10007370  3bf9                 CMP EDI,ECX
10007372  7e29                 JLE 0x1000739d
10007374  84c0                 TEST AL,AL
10007376  740c                 JZ 0x10007384
10007378  8bc5                 MOV EAX,EBP
1000737a  45                   INC EBP
1000737b  803800               CMP byte ptr [EAX],0x0
1000737e  75f8                 JNZ 0x10007378
10007380  c645fe00             MOV byte ptr [EBP + -0x2],0x0
10007384  8d442410             LEA EAX,[ESP + 0x10]
10007388  6a01                 PUSH 0x1
1000738a  50                   PUSH EAX
1000738b  57                   PUSH EDI
1000738c  56                   PUSH ESI
1000738d  e8befeffff           CALL 0x10007250
10007392  83c410               ADD ESP,0x10
10007395  5d                   POP EBP
10007396  5f                   POP EDI
10007397  5e                   POP ESI
10007398  5b                   POP EBX
10007399  83c428               ADD ESP,0x28
1000739c  c3                   RET
1000739d  8d442410             LEA EAX,[ESP + 0x10]
100073a1  6a01                 PUSH 0x1
100073a3  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
100073a7  50                   PUSH EAX
100073a8  51                   PUSH ECX
100073a9  57                   PUSH EDI
100073aa  56                   PUSH ESI
100073ab  e840fdffff           CALL 0x100070f0
100073b0  83c414               ADD ESP,0x14
100073b3  5d                   POP EBP
100073b4  5f                   POP EDI
100073b5  5e                   POP ESI
100073b6  5b                   POP EBX
100073b7  83c428               ADD ESP,0x28
100073ba  c3                   RET
; undefined 5 bytes at 100073bb

; ==== FUNCTION FUN_100073c0 entry=100073c0 sig=undefined __cdecl FUN_100073c0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
100073c0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100073c4  83f865               CMP EAX,0x65
100073c7  743f                 JZ 0x10007408
100073c9  83f845               CMP EAX,0x45
100073cc  743a                 JZ 0x10007408
100073ce  83f866               CMP EAX,0x66
100073d1  7518                 JNZ 0x100073eb
100073d3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100073d7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100073db  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100073df  50                   PUSH EAX
100073e0  51                   PUSH ECX
100073e1  52                   PUSH EDX
100073e2  e8f9fdffff           CALL 0x100071e0
100073e7  83c40c               ADD ESP,0xc
100073ea  c3                   RET
100073eb  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100073ef  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100073f3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100073f7  50                   PUSH EAX
100073f8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100073fc  51                   PUSH ECX
100073fd  52                   PUSH EDX
100073fe  50                   PUSH EAX
100073ff  e80cffffff           CALL 0x10007310
10007404  83c410               ADD ESP,0x10
10007407  c3                   RET
10007408  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000740c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007410  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007414  50                   PUSH EAX
10007415  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007419  51                   PUSH ECX
1000741a  52                   PUSH EDX
1000741b  50                   PUSH EAX
1000741c  e84ffcffff           CALL 0x10007070
10007421  83c410               ADD ESP,0x10
10007424  c3                   RET
; undefined 11 bytes at 10007425

; ==== FUNCTION __shift entry=10007430 sig=undefined __cdecl __shift(char * param_1, int param_2)
10007430  56                   PUSH ESI
10007431  57                   PUSH EDI
10007432  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10007436  85f6                 TEST ESI,ESI
10007438  741e                 JZ 0x10007458
1000743a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000743e  b9ffffffff           MOV ECX,0xffffffff
10007443  8bfa                 MOV EDI,EDX
10007445  2bc0                 SUB EAX,EAX
10007447  f2ae                 SCASB.REPNE ES:EDI
10007449  f7d1                 NOT ECX
1000744b  51                   PUSH ECX
1000744c  52                   PUSH EDX
1000744d  03d6                 ADD EDX,ESI
1000744f  52                   PUSH EDX
10007450  e8ab230000           CALL 0x10009800
10007455  83c40c               ADD ESP,0xc
10007458  5f                   POP EDI
10007459  5e                   POP ESI
1000745a  c3                   RET
; undefined 5 bytes at 1000745b

; ==== FUNCTION __mtinitlocks entry=10007460 sig=int __cdecl __mtinitlocks(void)
10007460  56                   PUSH ESI
10007461  a17cf80010           MOV EAX,[0x1000f87c]
10007466  50                   PUSH EAX
10007467  8b3550310110         MOV ESI,dword ptr [0x10013150]
1000746d  ffd6                 CALL ESI
1000746f  8b0d6cf80010         MOV ECX,dword ptr [0x1000f86c]
10007475  51                   PUSH ECX
10007476  ffd6                 CALL ESI
10007478  a15cf80010           MOV EAX,[0x1000f85c]
1000747d  50                   PUSH EAX
1000747e  ffd6                 CALL ESI
10007480  a13cf80010           MOV EAX,[0x1000f83c]
10007485  50                   PUSH EAX
10007486  ffd6                 CALL ESI
10007488  5e                   POP ESI
10007489  c3                   RET
; undefined 6 bytes at 1000748a

; ==== FUNCTION __mtdeletelocks entry=10007490 sig=void __cdecl __mtdeletelocks(void)
10007490  53                   PUSH EBX
10007491  56                   PUSH ESI
10007492  57                   PUSH EDI
10007493  8b3554310110         MOV ESI,dword ptr [0x10013154]
10007499  33ff                 XOR EDI,EDI
1000749b  8d1cbd38f80010       LEA EBX,[EDI*0x4 + 0x1000f838]
100074a2  8b03                 MOV EAX,dword ptr [EBX]
100074a4  85c0                 TEST EAX,EAX
100074a6  7422                 JZ 0x100074ca
100074a8  83ff11               CMP EDI,0x11
100074ab  741d                 JZ 0x100074ca
100074ad  83ff0d               CMP EDI,0xd
100074b0  7418                 JZ 0x100074ca
100074b2  83ff09               CMP EDI,0x9
100074b5  7413                 JZ 0x100074ca
100074b7  83ff01               CMP EDI,0x1
100074ba  740e                 JZ 0x100074ca
100074bc  50                   PUSH EAX
100074bd  ffd6                 CALL ESI
100074bf  8b03                 MOV EAX,dword ptr [EBX]
100074c1  50                   PUSH EAX
100074c2  e889240000           CALL 0x10009950
100074c7  83c404               ADD ESP,0x4
100074ca  47                   INC EDI
100074cb  83ff30               CMP EDI,0x30
100074ce  7ccb                 JL 0x1000749b
100074d0  a15cf80010           MOV EAX,[0x1000f85c]
100074d5  50                   PUSH EAX
100074d6  ffd6                 CALL ESI
100074d8  a16cf80010           MOV EAX,[0x1000f86c]
100074dd  50                   PUSH EAX
100074de  ffd6                 CALL ESI
100074e0  a17cf80010           MOV EAX,[0x1000f87c]
100074e5  50                   PUSH EAX
100074e6  ffd6                 CALL ESI
100074e8  a13cf80010           MOV EAX,[0x1000f83c]
100074ed  50                   PUSH EAX
100074ee  ffd6                 CALL ESI
100074f0  5f                   POP EDI
100074f1  5e                   POP ESI
100074f2  5b                   POP EBX
100074f3  c3                   RET
; undefined 12 bytes at 100074f4

; ==== FUNCTION __lock entry=10007500 sig=void __cdecl __lock(int _File)
10007500  55                   PUSH EBP
10007501  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007505  8bec                 MOV EBP,ESP
10007507  56                   PUSH ESI
10007508  57                   PUSH EDI
10007509  8d3c8538f80010       LEA EDI,[EAX*0x4 + 0x1000f838]
10007510  833f00               CMP dword ptr [EDI],0x0
10007513  7546                 JNZ 0x1000755b
10007515  6a18                 PUSH 0x18
10007517  e854240000           CALL 0x10009970
1000751c  83c404               ADD ESP,0x4
1000751f  8bf0                 MOV ESI,EAX
10007521  85f6                 TEST ESI,ESI
10007523  750a                 JNZ 0x1000752f
10007525  6a11                 PUSH 0x11
10007527  e8c4ebffff           CALL 0x100060f0
1000752c  83c404               ADD ESP,0x4
1000752f  6a11                 PUSH 0x11
10007531  e8caffffff           CALL 0x10007500
10007536  83c404               ADD ESP,0x4
10007539  833f00               CMP dword ptr [EDI],0x0
1000753c  56                   PUSH ESI
1000753d  750a                 JNZ 0x10007549
1000753f  ff1550310110         CALL dword ptr [0x10013150]
10007545  8937                 MOV dword ptr [EDI],ESI
10007547  eb08                 JMP 0x10007551
10007549  e802240000           CALL 0x10009950
1000754e  83c404               ADD ESP,0x4
10007551  6a11                 PUSH 0x11
10007553  e818000000           CALL 0x10007570
10007558  83c404               ADD ESP,0x4
1000755b  8b07                 MOV EAX,dword ptr [EDI]
1000755d  50                   PUSH EAX
1000755e  ff1558310110         CALL dword ptr [0x10013158]
10007564  5f                   POP EDI
10007565  5e                   POP ESI
10007566  5d                   POP EBP
10007567  c3                   RET
; undefined 8 bytes at 10007568

; ==== FUNCTION FUN_10007570 entry=10007570 sig=undefined __cdecl FUN_10007570(int param_1)
10007570  55                   PUSH EBP
10007571  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007575  8bec                 MOV EBP,ESP
10007577  8b0c8538f80010       MOV ECX,dword ptr [EAX*0x4 + 0x1000f838]
1000757e  51                   PUSH ECX
1000757f  ff155c310110         CALL dword ptr [0x1001315c]
10007585  5d                   POP EBP
10007586  c3                   RET
; undefined 9 bytes at 10007587

; ==== FUNCTION FID_conflict:__lock_file entry=10007590 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10007590  55                   PUSH EBP
10007591  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007595  8bec                 MOV EBP,ESP
10007597  3d20fc0010           CMP EAX,0x1000fc20
1000759c  721c                 JC 0x100075ba
1000759e  3d80fe0010           CMP EAX,0x1000fe80
100075a3  7715                 JA 0x100075ba
100075a5  2d20fc0010           SUB EAX,0x1000fc20
100075aa  c1f805               SAR EAX,0x5
100075ad  83c01c               ADD EAX,0x1c
100075b0  50                   PUSH EAX
100075b1  e84affffff           CALL 0x10007500
100075b6  8be5                 MOV ESP,EBP
100075b8  5d                   POP EBP
100075b9  c3                   RET
100075ba  83c020               ADD EAX,0x20
100075bd  50                   PUSH EAX
100075be  ff1558310110         CALL dword ptr [0x10013158]
100075c4  5d                   POP EBP
100075c5  c3                   RET
; undefined 10 bytes at 100075c6

; ==== FUNCTION FID_conflict:__lock_file2 entry=100075d0 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
100075d0  55                   PUSH EBP
100075d1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100075d5  8bec                 MOV EBP,ESP
100075d7  83f814               CMP EAX,0x14
100075da  7d0d                 JGE 0x100075e9
100075dc  83c01c               ADD EAX,0x1c
100075df  50                   PUSH EAX
100075e0  e81bffffff           CALL 0x10007500
100075e5  8be5                 MOV ESP,EBP
100075e7  5d                   POP EBP
100075e8  c3                   RET
100075e9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100075ec  83c020               ADD EAX,0x20
100075ef  50                   PUSH EAX
100075f0  ff1558310110         CALL dword ptr [0x10013158]
100075f6  5d                   POP EBP
100075f7  c3                   RET
; undefined 8 bytes at 100075f8

; ==== FUNCTION FID_conflict:__lock_file entry=10007600 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10007600  55                   PUSH EBP
10007601  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007605  8bec                 MOV EBP,ESP
10007607  3d20fc0010           CMP EAX,0x1000fc20
1000760c  721c                 JC 0x1000762a
1000760e  3d80fe0010           CMP EAX,0x1000fe80
10007613  7715                 JA 0x1000762a
10007615  2d20fc0010           SUB EAX,0x1000fc20
1000761a  c1f805               SAR EAX,0x5
1000761d  83c01c               ADD EAX,0x1c
10007620  50                   PUSH EAX
10007621  e84affffff           CALL 0x10007570
10007626  8be5                 MOV ESP,EBP
10007628  5d                   POP EBP
10007629  c3                   RET
1000762a  83c020               ADD EAX,0x20
1000762d  50                   PUSH EAX
1000762e  ff155c310110         CALL dword ptr [0x1001315c]
10007634  5d                   POP EBP
10007635  c3                   RET
; undefined 10 bytes at 10007636

; ==== FUNCTION FID_conflict:__lock_file2 entry=10007640 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10007640  55                   PUSH EBP
10007641  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007645  8bec                 MOV EBP,ESP
10007647  83f814               CMP EAX,0x14
1000764a  7d0d                 JGE 0x10007659
1000764c  83c01c               ADD EAX,0x1c
1000764f  50                   PUSH EAX
10007650  e81bffffff           CALL 0x10007570
10007655  8be5                 MOV ESP,EBP
10007657  5d                   POP EBP
10007658  c3                   RET
10007659  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000765c  83c020               ADD EAX,0x20
1000765f  50                   PUSH EAX
10007660  ff155c310110         CALL dword ptr [0x1001315c]
10007666  5d                   POP EBP
10007667  c3                   RET
; undefined 8 bytes at 10007668

; ==== FUNCTION __cinit entry=10007670 sig=int __cdecl __cinit(int param_1)
10007670  a1f0f70010           MOV EAX,[0x1000f7f0]
10007675  85c0                 TEST EAX,EAX
10007677  7402                 JZ 0x1000767b
10007679  ffd0                 CALL EAX
1000767b  6810f00010           PUSH 0x1000f010
10007680  6808f00010           PUSH 0x1000f008
10007685  e826010000           CALL 0x100077b0
1000768a  83c408               ADD ESP,0x8
1000768d  6804f00010           PUSH 0x1000f004
10007692  6800f00010           PUSH 0x1000f000
10007697  e814010000           CALL 0x100077b0
1000769c  83c408               ADD ESP,0x8
1000769f  c3                   RET

; ==== FUNCTION __exit entry=100076a0 sig=noreturn void __cdecl __exit(int _Code)
100076a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100076a4  6a00                 PUSH 0x0
100076a6  6a01                 PUSH 0x1
100076a8  50                   PUSH EAX
100076a9  e822000000           CALL 0x100076d0
100076ae  83c40c               ADD ESP,0xc
100076b1  c3                   RET
; undefined 14 bytes at 100076b2

; ==== FUNCTION FUN_100076c0 entry=100076c0 sig=undefined __stdcall FUN_100076c0(void)
100076c0  6a01                 PUSH 0x1
100076c2  6a00                 PUSH 0x0
100076c4  6a00                 PUSH 0x0
100076c6  e805000000           CALL 0x100076d0
100076cb  83c40c               ADD ESP,0xc
100076ce  c3                   RET
; undefined 1 bytes at 100076cf

; ==== FUNCTION FUN_100076d0 entry=100076d0 sig=undefined __cdecl FUN_100076d0(UINT param_1, int param_2, int param_3)
100076d0  53                   PUSH EBX
100076d1  56                   PUSH ESI
100076d2  57                   PUSH EDI
100076d3  e8b8000000           CALL 0x10007790
100076d8  833d38f9001001       CMP dword ptr [0x1000f938],0x1
100076df  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100076e3  750e                 JNZ 0x100076f3
100076e5  56                   PUSH ESI
100076e6  ff1568310110         CALL dword ptr [0x10013168]
100076ec  50                   PUSH EAX
100076ed  ff1564310110         CALL dword ptr [0x10013164]
100076f3  c70534f9001001000000 MOV dword ptr [0x1000f934],0x1
100076fd  837c241400           CMP dword ptr [ESP + 0x14],0x0
10007702  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10007706  881d30f90010         MOV byte ptr [0x1000f930],BL
1000770c  753f                 JNZ 0x1000774d
1000770e  833d4c25011000       CMP dword ptr [0x1001254c],0x0
10007715  7424                 JZ 0x1000773b
10007717  8b3d48250110         MOV EDI,dword ptr [0x10012548]
1000771d  83ef04               SUB EDI,0x4
10007720  393d4c250110         CMP dword ptr [0x1001254c],EDI
10007726  7713                 JA 0x1000773b
10007728  8b07                 MOV EAX,dword ptr [EDI]
1000772a  85c0                 TEST EAX,EAX
1000772c  7402                 JZ 0x10007730
1000772e  ffd0                 CALL EAX
10007730  83ef04               SUB EDI,0x4
10007733  393d4c250110         CMP dword ptr [0x1001254c],EDI
10007739  76ed                 JBE 0x10007728
1000773b  681cf00010           PUSH 0x1000f01c
10007740  6814f00010           PUSH 0x1000f014
10007745  e866000000           CALL 0x100077b0
1000774a  83c408               ADD ESP,0x8
1000774d  6824f00010           PUSH 0x1000f024
10007752  6820f00010           PUSH 0x1000f020
10007757  e854000000           CALL 0x100077b0
1000775c  83c408               ADD ESP,0x8
1000775f  85db                 TEST EBX,EBX
10007761  7409                 JZ 0x1000776c
10007763  e838000000           CALL 0x100077a0
10007768  5f                   POP EDI
10007769  5e                   POP ESI
1000776a  5b                   POP EBX
1000776b  c3                   RET
1000776c  c70538f9001001000000 MOV dword ptr [0x1000f938],0x1
10007776  56                   PUSH ESI
10007777  ff1560310110         CALL dword ptr [0x10013160]
1000777d  5f                   POP EDI
1000777e  5e                   POP ESI
1000777f  5b                   POP EBX
10007780  c3                   RET
; undefined 15 bytes at 10007781

; ==== FUNCTION FUN_10007790 entry=10007790 sig=undefined __stdcall FUN_10007790(void)
10007790  6a0d                 PUSH 0xd
10007792  e869fdffff           CALL 0x10007500
10007797  83c404               ADD ESP,0x4
1000779a  c3                   RET
; undefined 5 bytes at 1000779b

; ==== FUNCTION FUN_100077a0 entry=100077a0 sig=undefined __stdcall FUN_100077a0(void)
100077a0  6a0d                 PUSH 0xd
100077a2  e8c9fdffff           CALL 0x10007570
100077a7  83c404               ADD ESP,0x4
100077aa  c3                   RET
; undefined 5 bytes at 100077ab

; ==== FUNCTION __initterm entry=100077b0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
100077b0  56                   PUSH ESI
100077b1  57                   PUSH EDI
100077b2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100077b6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100077ba  3bfe                 CMP EDI,ESI
100077bc  760f                 JBE 0x100077cd
100077be  8b06                 MOV EAX,dword ptr [ESI]
100077c0  85c0                 TEST EAX,EAX
100077c2  7402                 JZ 0x100077c6
100077c4  ffd0                 CALL EAX
100077c6  83c604               ADD ESI,0x4
100077c9  3bfe                 CMP EDI,ESI
100077cb  77f1                 JA 0x100077be
100077cd  5f                   POP EDI
100077ce  5e                   POP ESI
100077cf  c3                   RET

; ==== FUNCTION __mtinit entry=100077d0 sig=int __cdecl __mtinit(void)
100077d0  56                   PUSH ESI
100077d1  e88afcffff           CALL 0x10007460
100077d6  ff1574310110         CALL dword ptr [0x10013174]
100077dc  a33cf90010           MOV [0x1000f93c],EAX
100077e1  83f8ff               CMP EAX,-0x1
100077e4  7504                 JNZ 0x100077ea
100077e6  33c0                 XOR EAX,EAX
100077e8  5e                   POP ESI
100077e9  c3                   RET
100077ea  6a74                 PUSH 0x74
100077ec  6a01                 PUSH 0x1
100077ee  e8fd210000           CALL 0x100099f0
100077f3  83c408               ADD ESP,0x8
100077f6  8bf0                 MOV ESI,EAX
100077f8  85f6                 TEST ESI,ESI
100077fa  7430                 JZ 0x1000782c
100077fc  56                   PUSH ESI
100077fd  a13cf90010           MOV EAX,[0x1000f93c]
10007802  50                   PUSH EAX
10007803  ff1570310110         CALL dword ptr [0x10013170]
10007809  85c0                 TEST EAX,EAX
1000780b  741f                 JZ 0x1000782c
1000780d  56                   PUSH ESI
1000780e  e84d000000           CALL 0x10007860
10007813  83c404               ADD ESP,0x4
10007816  ff156c310110         CALL dword ptr [0x1001316c]
1000781c  8906                 MOV dword ptr [ESI],EAX
1000781e  b801000000           MOV EAX,0x1
10007823  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
1000782a  5e                   POP ESI
1000782b  c3                   RET
1000782c  33c0                 XOR EAX,EAX
1000782e  5e                   POP ESI
1000782f  c3                   RET

; ==== FUNCTION __mtterm entry=10007830 sig=void __cdecl __mtterm(void)
10007830  e85bfcffff           CALL 0x10007490
10007835  a13cf90010           MOV EAX,[0x1000f93c]
1000783a  83f8ff               CMP EAX,-0x1
1000783d  7411                 JZ 0x10007850
1000783f  50                   PUSH EAX
10007840  ff1578310110         CALL dword ptr [0x10013178]
10007846  c7053cf90010ffffffff MOV dword ptr [0x1000f93c],0xffffffff
10007850  c3                   RET
; undefined 15 bytes at 10007851

; ==== FUNCTION __initptd entry=10007860 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
10007860  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007864  c7405000010110       MOV dword ptr [EAX + 0x50],0x10010100
1000786b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10007872  c3                   RET
; undefined 13 bytes at 10007873

; ==== FUNCTION __getptd entry=10007880 sig=_ptiddata __cdecl __getptd(void)
10007880  56                   PUSH ESI
10007881  57                   PUSH EDI
10007882  ff1584310110         CALL dword ptr [0x10013184]
10007888  8bf0                 MOV ESI,EAX
1000788a  a13cf90010           MOV EAX,[0x1000f93c]
1000788f  50                   PUSH EAX
10007890  ff1580310110         CALL dword ptr [0x10013180]
10007896  8bf8                 MOV EDI,EAX
10007898  85ff                 TEST EDI,EDI
1000789a  7547                 JNZ 0x100078e3
1000789c  6a74                 PUSH 0x74
1000789e  6a01                 PUSH 0x1
100078a0  e84b210000           CALL 0x100099f0
100078a5  83c408               ADD ESP,0x8
100078a8  8bf8                 MOV EDI,EAX
100078aa  85ff                 TEST EDI,EDI
100078ac  742b                 JZ 0x100078d9
100078ae  57                   PUSH EDI
100078af  a13cf90010           MOV EAX,[0x1000f93c]
100078b4  50                   PUSH EAX
100078b5  ff1570310110         CALL dword ptr [0x10013170]
100078bb  85c0                 TEST EAX,EAX
100078bd  741a                 JZ 0x100078d9
100078bf  57                   PUSH EDI
100078c0  e89bffffff           CALL 0x10007860
100078c5  83c404               ADD ESP,0x4
100078c8  ff156c310110         CALL dword ptr [0x1001316c]
100078ce  8907                 MOV dword ptr [EDI],EAX
100078d0  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
100078d7  eb0a                 JMP 0x100078e3
100078d9  6a10                 PUSH 0x10
100078db  e810e8ffff           CALL 0x100060f0
100078e0  83c404               ADD ESP,0x4
100078e3  56                   PUSH ESI
100078e4  ff157c310110         CALL dword ptr [0x1001317c]
100078ea  8bc7                 MOV EAX,EDI
100078ec  5f                   POP EDI
100078ed  5e                   POP ESI
100078ee  c3                   RET
; undefined 1 bytes at 100078ef

; ==== FUNCTION __freeptd entry=100078f0 sig=void __cdecl __freeptd(_ptiddata _Ptd)
100078f0  833d3cf90010ff       CMP dword ptr [0x1000f93c],-0x1
100078f7  56                   PUSH ESI
100078f8  0f8491000000         JZ 0x1000798f
100078fe  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10007902  85f6                 TEST ESI,ESI
10007904  7512                 JNZ 0x10007918
10007906  a13cf90010           MOV EAX,[0x1000f93c]
1000790b  50                   PUSH EAX
1000790c  ff1580310110         CALL dword ptr [0x10013180]
10007912  8bf0                 MOV ESI,EAX
10007914  85f6                 TEST ESI,ESI
10007916  7469                 JZ 0x10007981
10007918  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000791b  85c0                 TEST EAX,EAX
1000791d  7409                 JZ 0x10007928
1000791f  50                   PUSH EAX
10007920  e82b200000           CALL 0x10009950
10007925  83c404               ADD ESP,0x4
10007928  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000792b  85c0                 TEST EAX,EAX
1000792d  7409                 JZ 0x10007938
1000792f  50                   PUSH EAX
10007930  e81b200000           CALL 0x10009950
10007935  83c404               ADD ESP,0x4
10007938  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000793b  85c0                 TEST EAX,EAX
1000793d  7409                 JZ 0x10007948
1000793f  50                   PUSH EAX
10007940  e80b200000           CALL 0x10009950
10007945  83c404               ADD ESP,0x4
10007948  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000794b  85c0                 TEST EAX,EAX
1000794d  7409                 JZ 0x10007958
1000794f  50                   PUSH EAX
10007950  e8fb1f0000           CALL 0x10009950
10007955  83c404               ADD ESP,0x4
10007958  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000795b  85c0                 TEST EAX,EAX
1000795d  7409                 JZ 0x10007968
1000795f  50                   PUSH EAX
10007960  e8eb1f0000           CALL 0x10009950
10007965  83c404               ADD ESP,0x4
10007968  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000796b  85c0                 TEST EAX,EAX
1000796d  7409                 JZ 0x10007978
1000796f  50                   PUSH EAX
10007970  e8db1f0000           CALL 0x10009950
10007975  83c404               ADD ESP,0x4
10007978  56                   PUSH ESI
10007979  e8d21f0000           CALL 0x10009950
1000797e  83c404               ADD ESP,0x4
10007981  6a00                 PUSH 0x0
10007983  a13cf90010           MOV EAX,[0x1000f93c]
10007988  50                   PUSH EAX
10007989  ff1570310110         CALL dword ptr [0x10013170]
1000798f  5e                   POP ESI
10007990  c3                   RET
; undefined 15 bytes at 10007991

; ==== FUNCTION FUN_100079a0 entry=100079a0 sig=undefined __stdcall FUN_100079a0(void)
100079a0  6a00                 PUSH 0x0
100079a2  6800100000           PUSH 0x1000
100079a7  6a00                 PUSH 0x0
100079a9  ff1588310110         CALL dword ptr [0x10013188]
100079af  a344250110           MOV [0x10012544],EAX
100079b4  c3                   RET
; undefined 11 bytes at 100079b5

; ==== FUNCTION FUN_100079c0 entry=100079c0 sig=undefined __stdcall FUN_100079c0(void)
100079c0  a144250110           MOV EAX,[0x10012544]
100079c5  50                   PUSH EAX
100079c6  ff158c310110         CALL dword ptr [0x1001318c]
100079cc  c3                   RET
; undefined 3 bytes at 100079cd

; ==== FUNCTION FUN_100079d0 entry=100079d0 sig=undefined __stdcall FUN_100079d0(void)
100079d0  83ec44               SUB ESP,0x44
100079d3  53                   PUSH EBX
100079d4  56                   PUSH ESI
100079d5  57                   PUSH EDI
100079d6  55                   PUSH EBP
100079d7  6880040000           PUSH 0x480
100079dc  e88f1f0000           CALL 0x10009970
100079e1  83c404               ADD ESP,0x4
100079e4  8bf0                 MOV ESI,EAX
100079e6  85f6                 TEST ESI,ESI
100079e8  750a                 JNZ 0x100079f4
100079ea  6a1b                 PUSH 0x1b
100079ec  e8ffe6ffff           CALL 0x100060f0
100079f1  83c404               ADD ESP,0x4
100079f4  8d8680040000         LEA EAX,[ESI + 0x480]
100079fa  893540240110         MOV dword ptr [0x10012440],ESI
10007a00  c7054025011020000000 MOV dword ptr [0x10012540],0x20
10007a0a  3bc6                 CMP EAX,ESI
10007a0c  7628                 JBE 0x10007a36
10007a0e  33c9                 XOR ECX,ECX
10007a10  ba0a000000           MOV EDX,0xa
10007a15  884e04               MOV byte ptr [ESI + 0x4],CL
10007a18  83c624               ADD ESI,0x24
10007a1b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10007a22  8856e1               MOV byte ptr [ESI + -0x1f],DL
10007a25  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10007a28  a140240110           MOV EAX,[0x10012440]
10007a2d  0580040000           ADD EAX,0x480
10007a32  3bc6                 CMP EAX,ESI
10007a34  77df                 JA 0x10007a15
10007a36  8d442410             LEA EAX,[ESP + 0x10]
10007a3a  50                   PUSH EAX
10007a3b  ff159c310110         CALL dword ptr [0x1001319c]
10007a41  66837c244200         CMP word ptr [ESP + 0x42],0x0
10007a47  0f84d4000000         JZ 0x10007b21
10007a4d  837c244400           CMP dword ptr [ESP + 0x44],0x0
10007a52  0f84c9000000         JZ 0x10007b21
10007a58  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10007a5c  8b28                 MOV EBP,dword ptr [EAX]
10007a5e  8d7804               LEA EDI,[EAX + 0x4]
10007a61  81fd00080000         CMP EBP,0x800
10007a67  8d1c2f               LEA EBX,[EDI + EBP*0x1]
10007a6a  7c05                 JL 0x10007a71
10007a6c  bd00080000           MOV EBP,0x800
10007a71  3b2d40250110         CMP EBP,dword ptr [0x10012540]
10007a77  7e5e                 JLE 0x10007ad7
10007a79  be44240110           MOV ESI,0x10012444
10007a7e  6880040000           PUSH 0x480
10007a83  e8e81e0000           CALL 0x10009970
10007a88  83c404               ADD ESP,0x4
10007a8b  85c0                 TEST EAX,EAX
10007a8d  7442                 JZ 0x10007ad1
10007a8f  8d8880040000         LEA ECX,[EAX + 0x480]
10007a95  8906                 MOV dword ptr [ESI],EAX
10007a97  83054025011020       ADD dword ptr [0x10012540],0x20
10007a9e  3bc8                 CMP ECX,EAX
10007aa0  7622                 JBE 0x10007ac4
10007aa2  33c9                 XOR ECX,ECX
10007aa4  884804               MOV byte ptr [EAX + 0x4],CL
10007aa7  83c024               ADD EAX,0x24
10007aaa  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10007ab1  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10007ab5  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10007ab8  8b16                 MOV EDX,dword ptr [ESI]
10007aba  81c280040000         ADD EDX,0x480
10007ac0  3bd0                 CMP EDX,EAX
10007ac2  77e0                 JA 0x10007aa4
10007ac4  83c604               ADD ESI,0x4
10007ac7  3b2d40250110         CMP EBP,dword ptr [0x10012540]
10007acd  7faf                 JG 0x10007a7e
10007acf  eb06                 JMP 0x10007ad7
10007ad1  8b2d40250110         MOV EBP,dword ptr [0x10012540]
10007ad7  33f6                 XOR ESI,ESI
10007ad9  85ed                 TEST EBP,EBP
10007adb  7e44                 JLE 0x10007b21
10007add  8b03                 MOV EAX,dword ptr [EBX]
10007adf  83f8ff               CMP EAX,-0x1
10007ae2  7434                 JZ 0x10007b18
10007ae4  f60701               TEST byte ptr [EDI],0x1
10007ae7  742f                 JZ 0x10007b18
10007ae9  50                   PUSH EAX
10007aea  ff1594310110         CALL dword ptr [0x10013194]
10007af0  85c0                 TEST EAX,EAX
10007af2  7424                 JZ 0x10007b18
10007af4  8bc6                 MOV EAX,ESI
10007af6  8bce                 MOV ECX,ESI
10007af8  83e0e7               AND EAX,0xffffffe7
10007afb  83e11f               AND ECX,0x1f
10007afe  c1f803               SAR EAX,0x3
10007b01  c1e102               SHL ECX,0x2
10007b04  8b9040240110         MOV EDX,dword ptr [EAX + 0x10012440]
10007b0a  8b03                 MOV EAX,dword ptr [EBX]
10007b0c  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10007b0f  03ca                 ADD ECX,EDX
10007b11  8901                 MOV dword ptr [ECX],EAX
10007b13  8a17                 MOV DL,byte ptr [EDI]
10007b15  885104               MOV byte ptr [ECX + 0x4],DL
10007b18  46                   INC ESI
10007b19  47                   INC EDI
10007b1a  83c304               ADD EBX,0x4
10007b1d  3bee                 CMP EBP,ESI
10007b1f  7fbc                 JG 0x10007add
10007b21  33f6                 XOR ESI,ESI
10007b23  33ff                 XOR EDI,EDI
10007b25  8b1d40240110         MOV EBX,dword ptr [0x10012440]
10007b2b  03de                 ADD EBX,ESI
10007b2d  833bff               CMP dword ptr [EBX],-0x1
10007b30  7557                 JNZ 0x10007b89
10007b32  b8f6ffffff           MOV EAX,0xfffffff6
10007b37  85f6                 TEST ESI,ESI
10007b39  c6430481             MOV byte ptr [EBX + 0x4],0x81
10007b3d  740e                 JZ 0x10007b4d
10007b3f  8d47ff               LEA EAX,[EDI + -0x1]
10007b42  83f801               CMP EAX,0x1
10007b45  b8f5ffffff           MOV EAX,0xfffffff5
10007b4a  83d0ff               ADC EAX,-0x1
10007b4d  50                   PUSH EAX
10007b4e  ff1520310110         CALL dword ptr [0x10013120]
10007b54  83f8ff               CMP EAX,-0x1
10007b57  8be8                 MOV EBP,EAX
10007b59  7428                 JZ 0x10007b83
10007b5b  55                   PUSH EBP
10007b5c  ff1594310110         CALL dword ptr [0x10013194]
10007b62  85c0                 TEST EAX,EAX
10007b64  741d                 JZ 0x10007b83
10007b66  25ff000000           AND EAX,0xff
10007b6b  892b                 MOV dword ptr [EBX],EBP
10007b6d  83f802               CMP EAX,0x2
10007b70  7506                 JNZ 0x10007b78
10007b72  804b0440             OR byte ptr [EBX + 0x4],0x40
10007b76  eb15                 JMP 0x10007b8d
10007b78  83f803               CMP EAX,0x3
10007b7b  7510                 JNZ 0x10007b8d
10007b7d  804b0408             OR byte ptr [EBX + 0x4],0x8
10007b81  eb0a                 JMP 0x10007b8d
10007b83  804b0440             OR byte ptr [EBX + 0x4],0x40
10007b87  eb04                 JMP 0x10007b8d
10007b89  804b0480             OR byte ptr [EBX + 0x4],0x80
10007b8d  83c624               ADD ESI,0x24
10007b90  47                   INC EDI
10007b91  83fe6c               CMP ESI,0x6c
10007b94  7c8f                 JL 0x10007b25
10007b96  a140250110           MOV EAX,[0x10012540]
10007b9b  50                   PUSH EAX
10007b9c  ff1590310110         CALL dword ptr [0x10013190]
10007ba2  5d                   POP EBP
10007ba3  5f                   POP EDI
10007ba4  5e                   POP ESI
10007ba5  5b                   POP EBX
10007ba6  83c444               ADD ESP,0x44
10007ba9  c3                   RET
; undefined 6 bytes at 10007baa

; ==== FUNCTION __ioterm entry=10007bb0 sig=void __cdecl __ioterm(void)
10007bb0  53                   PUSH EBX
10007bb1  56                   PUSH ESI
10007bb2  57                   PUSH EDI
10007bb3  be40240110           MOV ESI,0x10012440
10007bb8  55                   PUSH EBP
10007bb9  8b3d54310110         MOV EDI,dword ptr [0x10013154]
10007bbf  8b1e                 MOV EBX,dword ptr [ESI]
10007bc1  85db                 TEST EBX,EBX
10007bc3  7430                 JZ 0x10007bf5
10007bc5  8d8380040000         LEA EAX,[EBX + 0x480]
10007bcb  3bc3                 CMP EAX,EBX
10007bcd  761b                 JBE 0x10007bea
10007bcf  33ed                 XOR EBP,EBP
10007bd1  396b08               CMP dword ptr [EBX + 0x8],EBP
10007bd4  7406                 JZ 0x10007bdc
10007bd6  8d430c               LEA EAX,[EBX + 0xc]
10007bd9  50                   PUSH EAX
10007bda  ffd7                 CALL EDI
10007bdc  83c324               ADD EBX,0x24
10007bdf  8b06                 MOV EAX,dword ptr [ESI]
10007be1  0580040000           ADD EAX,0x480
10007be6  3bc3                 CMP EAX,EBX
10007be8  77e7                 JA 0x10007bd1
10007bea  8b06                 MOV EAX,dword ptr [ESI]
10007bec  50                   PUSH EAX
10007bed  e85e1d0000           CALL 0x10009950
10007bf2  83c404               ADD ESP,0x4
10007bf5  83c604               ADD ESI,0x4
10007bf8  81fe40250110         CMP ESI,0x10012540
10007bfe  72bf                 JC 0x10007bbf
10007c00  5d                   POP EBP
10007c01  5f                   POP EDI
10007c02  5e                   POP ESI
10007c03  5b                   POP EBX
10007c04  c3                   RET
; undefined 11 bytes at 10007c05

; ==== FUNCTION FUN_10007c10 entry=10007c10 sig=undefined __stdcall FUN_10007c10(void)
10007c10  83ec04               SUB ESP,0x4
10007c13  33d2                 XOR EDX,EDX
10007c15  53                   PUSH EBX
10007c16  56                   PUSH ESI
10007c17  57                   PUSH EDI
10007c18  8b3504f80010         MOV ESI,dword ptr [0x1000f804]
10007c1e  55                   PUSH EBP
10007c1f  8bc6                 MOV EAX,ESI
10007c21  3816                 CMP byte ptr [ESI],DL
10007c23  741a                 JZ 0x10007c3f
10007c25  803e3d               CMP byte ptr [ESI],0x3d
10007c28  7401                 JZ 0x10007c2b
10007c2a  42                   INC EDX
10007c2b  8bfe                 MOV EDI,ESI
10007c2d  b9ffffffff           MOV ECX,0xffffffff
10007c32  2bc0                 SUB EAX,EAX
10007c34  f2ae                 SCASB.REPNE ES:EDI
10007c36  f7d1                 NOT ECX
10007c38  03f1                 ADD ESI,ECX
10007c3a  803e00               CMP byte ptr [ESI],0x0
10007c3d  75e6                 JNZ 0x10007c25
10007c3f  8d049504000000       LEA EAX,[EDX*0x4 + 0x4]
10007c46  50                   PUSH EAX
10007c47  e8241d0000           CALL 0x10009970
10007c4c  a318f90010           MOV [0x1000f918],EAX
10007c51  83c404               ADD ESP,0x4
10007c54  8bd8                 MOV EBX,EAX
10007c56  85db                 TEST EBX,EBX
10007c58  750a                 JNZ 0x10007c64
10007c5a  6a09                 PUSH 0x9
10007c5c  e88fe4ffff           CALL 0x100060f0
10007c61  83c404               ADD ESP,0x4
10007c64  8b2d04f80010         MOV EBP,dword ptr [0x1000f804]
10007c6a  8bc5                 MOV EAX,EBP
10007c6c  807d0000             CMP byte ptr [EBP],0x0
10007c70  745e                 JZ 0x10007cd0
10007c72  8bfd                 MOV EDI,EBP
10007c74  b9ffffffff           MOV ECX,0xffffffff
10007c79  2bc0                 SUB EAX,EAX
10007c7b  f2ae                 SCASB.REPNE ES:EDI
10007c7d  f7d1                 NOT ECX
10007c7f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10007c83  807d003d             CMP byte ptr [EBP],0x3d
10007c87  743d                 JZ 0x10007cc6
10007c89  51                   PUSH ECX
10007c8a  e8e11c0000           CALL 0x10009970
10007c8f  83c404               ADD ESP,0x4
10007c92  8903                 MOV dword ptr [EBX],EAX
10007c94  85c0                 TEST EAX,EAX
10007c96  750a                 JNZ 0x10007ca2
10007c98  6a09                 PUSH 0x9
10007c9a  e851e4ffff           CALL 0x100060f0
10007c9f  83c404               ADD ESP,0x4
10007ca2  8bfd                 MOV EDI,EBP
10007ca4  b9ffffffff           MOV ECX,0xffffffff
10007ca9  2bc0                 SUB EAX,EAX
10007cab  f2ae                 SCASB.REPNE ES:EDI
10007cad  f7d1                 NOT ECX
10007caf  2bf9                 SUB EDI,ECX
10007cb1  8bc1                 MOV EAX,ECX
10007cb3  c1e902               SHR ECX,0x2
10007cb6  8bf7                 MOV ESI,EDI
10007cb8  8b3b                 MOV EDI,dword ptr [EBX]
10007cba  83c304               ADD EBX,0x4
10007cbd  f3a5                 MOVSD.REP ES:EDI,ESI
10007cbf  8bc8                 MOV ECX,EAX
10007cc1  83e103               AND ECX,0x3
10007cc4  f3a4                 MOVSB.REP ES:EDI,ESI
10007cc6  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10007cca  807d0000             CMP byte ptr [EBP],0x0
10007cce  75a2                 JNZ 0x10007c72
10007cd0  a104f80010           MOV EAX,[0x1000f804]
10007cd5  50                   PUSH EAX
10007cd6  e8751c0000           CALL 0x10009950
10007cdb  83c404               ADD ESP,0x4
10007cde  c70300000000         MOV dword ptr [EBX],0x0
10007ce4  5d                   POP EBP
10007ce5  5f                   POP EDI
10007ce6  5e                   POP ESI
10007ce7  5b                   POP EBX
10007ce8  83c404               ADD ESP,0x4
10007ceb  c3                   RET
; undefined 4 bytes at 10007cec

; ==== FUNCTION __setargv entry=10007cf0 sig=int __cdecl __setargv(void)
10007cf0  83ec08               SUB ESP,0x8
10007cf3  56                   PUSH ESI
10007cf4  57                   PUSH EDI
10007cf5  6804010000           PUSH 0x104
10007cfa  be58120110           MOV ESI,0x10011258
10007cff  56                   PUSH ESI
10007d00  6a00                 PUSH 0x0
10007d02  ff15a0310110         CALL dword ptr [0x100131a0]
10007d08  a150250110           MOV EAX,[0x10012550]
10007d0d  893528f90010         MOV dword ptr [0x1000f928],ESI
10007d13  803800               CMP byte ptr [EAX],0x0
10007d16  7406                 JZ 0x10007d1e
10007d18  8b3550250110         MOV ESI,dword ptr [0x10012550]
10007d1e  8d44240c             LEA EAX,[ESP + 0xc]
10007d22  8d4c2408             LEA ECX,[ESP + 0x8]
10007d26  50                   PUSH EAX
10007d27  51                   PUSH ECX
10007d28  6a00                 PUSH 0x0
10007d2a  6a00                 PUSH 0x0
10007d2c  56                   PUSH ESI
10007d2d  e85e000000           CALL 0x10007d90
10007d32  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007d36  83c414               ADD ESP,0x14
10007d39  c1e002               SHL EAX,0x2
10007d3c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
10007d40  50                   PUSH EAX
10007d41  e82a1c0000           CALL 0x10009970
10007d46  83c404               ADD ESP,0x4
10007d49  8bf8                 MOV EDI,EAX
10007d4b  85ff                 TEST EDI,EDI
10007d4d  750a                 JNZ 0x10007d59
10007d4f  6a08                 PUSH 0x8
10007d51  e89ae3ffff           CALL 0x100060f0
10007d56  83c404               ADD ESP,0x4
10007d59  8d44240c             LEA EAX,[ESP + 0xc]
10007d5d  8d4c2408             LEA ECX,[ESP + 0x8]
10007d61  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007d65  50                   PUSH EAX
10007d66  51                   PUSH ECX
10007d67  8d0497               LEA EAX,[EDI + EDX*0x4]
10007d6a  50                   PUSH EAX
10007d6b  57                   PUSH EDI
10007d6c  56                   PUSH ESI
10007d6d  e81e000000           CALL 0x10007d90
10007d72  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007d76  83c414               ADD ESP,0x14
10007d79  48                   DEC EAX
10007d7a  893d10f90010         MOV dword ptr [0x1000f910],EDI
10007d80  5f                   POP EDI
10007d81  a30cf90010           MOV [0x1000f90c],EAX
10007d86  5e                   POP ESI
10007d87  83c408               ADD ESP,0x8
10007d8a  c3                   RET
; undefined 5 bytes at 10007d8b

; ==== FUNCTION FUN_10007d90 entry=10007d90 sig=undefined __cdecl FUN_10007d90(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10007d90  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007d94  53                   PUSH EBX
10007d95  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10007d99  56                   PUSH ESI
10007d9a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10007d9e  57                   PUSH EDI
10007d9f  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10007da3  55                   PUSH EBP
10007da4  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007da9  c70000000000         MOV dword ptr [EAX],0x0
10007daf  c70201000000         MOV dword ptr [EDX],0x1
10007db5  740b                 JZ 0x10007dc2
10007db7  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10007dbb  8344241804           ADD dword ptr [ESP + 0x18],0x4
10007dc0  893a                 MOV dword ptr [EDX],EDI
10007dc2  803922               CMP byte ptr [ECX],0x22
10007dc5  7446                 JZ 0x10007e0d
10007dc7  ff00                 INC dword ptr [EAX]
10007dc9  85ff                 TEST EDI,EDI
10007dcb  7405                 JZ 0x10007dd2
10007dcd  8a11                 MOV DL,byte ptr [ECX]
10007dcf  8817                 MOV byte ptr [EDI],DL
10007dd1  47                   INC EDI
10007dd2  8a11                 MOV DL,byte ptr [ECX]
10007dd4  41                   INC ECX
10007dd5  33db                 XOR EBX,EBX
10007dd7  8ada                 MOV BL,DL
10007dd9  f68371f9001004       TEST byte ptr [EBX + 0x1000f971],0x4
10007de0  740c                 JZ 0x10007dee
10007de2  ff00                 INC dword ptr [EAX]
10007de4  85ff                 TEST EDI,EDI
10007de6  7405                 JZ 0x10007ded
10007de8  8a19                 MOV BL,byte ptr [ECX]
10007dea  881f                 MOV byte ptr [EDI],BL
10007dec  47                   INC EDI
10007ded  41                   INC ECX
10007dee  80fa20               CMP DL,0x20
10007df1  7409                 JZ 0x10007dfc
10007df3  84d2                 TEST DL,DL
10007df5  7409                 JZ 0x10007e00
10007df7  80fa09               CMP DL,0x9
10007dfa  75cb                 JNZ 0x10007dc7
10007dfc  84d2                 TEST DL,DL
10007dfe  7503                 JNZ 0x10007e03
10007e00  49                   DEC ECX
10007e01  eb50                 JMP 0x10007e53
10007e03  85ff                 TEST EDI,EDI
10007e05  744c                 JZ 0x10007e53
10007e07  c647ff00             MOV byte ptr [EDI + -0x1],0x0
10007e0b  eb46                 JMP 0x10007e53
10007e0d  41                   INC ECX
10007e0e  803922               CMP byte ptr [ECX],0x22
10007e11  7430                 JZ 0x10007e43
10007e13  8a19                 MOV BL,byte ptr [ECX]
10007e15  84db                 TEST BL,BL
10007e17  742a                 JZ 0x10007e43
10007e19  33d2                 XOR EDX,EDX
10007e1b  8ad3                 MOV DL,BL
10007e1d  f68271f9001004       TEST byte ptr [EDX + 0x1000f971],0x4
10007e24  740c                 JZ 0x10007e32
10007e26  ff00                 INC dword ptr [EAX]
10007e28  85ff                 TEST EDI,EDI
10007e2a  7406                 JZ 0x10007e32
10007e2c  8a11                 MOV DL,byte ptr [ECX]
10007e2e  41                   INC ECX
10007e2f  8817                 MOV byte ptr [EDI],DL
10007e31  47                   INC EDI
10007e32  ff00                 INC dword ptr [EAX]
10007e34  85ff                 TEST EDI,EDI
10007e36  7405                 JZ 0x10007e3d
10007e38  8a11                 MOV DL,byte ptr [ECX]
10007e3a  8817                 MOV byte ptr [EDI],DL
10007e3c  47                   INC EDI
10007e3d  41                   INC ECX
10007e3e  803922               CMP byte ptr [ECX],0x22
10007e41  75d0                 JNZ 0x10007e13
10007e43  ff00                 INC dword ptr [EAX]
10007e45  85ff                 TEST EDI,EDI
10007e47  7404                 JZ 0x10007e4d
10007e49  c60700               MOV byte ptr [EDI],0x0
10007e4c  47                   INC EDI
10007e4d  803922               CMP byte ptr [ECX],0x22
10007e50  7501                 JNZ 0x10007e53
10007e52  41                   INC ECX
10007e53  33f6                 XOR ESI,ESI
10007e55  803900               CMP byte ptr [ECX],0x0
10007e58  0f84e6000000         JZ 0x10007f44
10007e5e  8a11                 MOV DL,byte ptr [ECX]
10007e60  80fa20               CMP DL,0x20
10007e63  7405                 JZ 0x10007e6a
10007e65  80fa09               CMP DL,0x9
10007e68  7503                 JNZ 0x10007e6d
10007e6a  41                   INC ECX
10007e6b  ebf1                 JMP 0x10007e5e
10007e6d  803900               CMP byte ptr [ECX],0x0
10007e70  0f84ce000000         JZ 0x10007f44
10007e76  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007e7b  740b                 JZ 0x10007e88
10007e7d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10007e81  8344241804           ADD dword ptr [ESP + 0x18],0x4
10007e86  893a                 MOV dword ptr [EDX],EDI
10007e88  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10007e8c  ff02                 INC dword ptr [EDX]
10007e8e  bb01000000           MOV EBX,0x1
10007e93  33d2                 XOR EDX,EDX
10007e95  80395c               CMP byte ptr [ECX],0x5c
10007e98  7507                 JNZ 0x10007ea1
10007e9a  41                   INC ECX
10007e9b  42                   INC EDX
10007e9c  80395c               CMP byte ptr [ECX],0x5c
10007e9f  74f9                 JZ 0x10007e9a
10007ea1  803922               CMP byte ptr [ECX],0x22
10007ea4  7522                 JNZ 0x10007ec8
10007ea6  f6c201               TEST DL,0x1
10007ea9  751a                 JNZ 0x10007ec5
10007eab  85f6                 TEST ESI,ESI
10007ead  740d                 JZ 0x10007ebc
10007eaf  8d6901               LEA EBP,[ECX + 0x1]
10007eb2  807d0022             CMP byte ptr [EBP],0x22
10007eb6  7504                 JNZ 0x10007ebc
10007eb8  8bcd                 MOV ECX,EBP
10007eba  eb02                 JMP 0x10007ebe
10007ebc  33db                 XOR EBX,EBX
10007ebe  83fe01               CMP ESI,0x1
10007ec1  1bf6                 SBB ESI,ESI
10007ec3  f7de                 NEG ESI
10007ec5  c1ea01               SHR EDX,0x1
10007ec8  8bea                 MOV EBP,EDX
10007eca  4a                   DEC EDX
10007ecb  85ed                 TEST EBP,EBP
10007ecd  7411                 JZ 0x10007ee0
10007ecf  85ff                 TEST EDI,EDI
10007ed1  7404                 JZ 0x10007ed7
10007ed3  c6075c               MOV byte ptr [EDI],0x5c
10007ed6  47                   INC EDI
10007ed7  8bea                 MOV EBP,EDX
10007ed9  ff00                 INC dword ptr [EAX]
10007edb  4a                   DEC EDX
10007edc  85ed                 TEST EBP,EBP
10007ede  75ef                 JNZ 0x10007ecf
10007ee0  8a11                 MOV DL,byte ptr [ECX]
10007ee2  84d2                 TEST DL,DL
10007ee4  744f                 JZ 0x10007f35
10007ee6  85f6                 TEST ESI,ESI
10007ee8  750a                 JNZ 0x10007ef4
10007eea  80fa20               CMP DL,0x20
10007eed  7446                 JZ 0x10007f35
10007eef  80fa09               CMP DL,0x9
10007ef2  7441                 JZ 0x10007f35
10007ef4  85db                 TEST EBX,EBX
10007ef6  7437                 JZ 0x10007f2f
10007ef8  85ff                 TEST EDI,EDI
10007efa  7421                 JZ 0x10007f1d
10007efc  33db                 XOR EBX,EBX
10007efe  8ada                 MOV BL,DL
10007f00  f68371f9001004       TEST byte ptr [EBX + 0x1000f971],0x4
10007f07  7406                 JZ 0x10007f0f
10007f09  8817                 MOV byte ptr [EDI],DL
10007f0b  41                   INC ECX
10007f0c  47                   INC EDI
10007f0d  ff00                 INC dword ptr [EAX]
10007f0f  8a11                 MOV DL,byte ptr [ECX]
10007f11  47                   INC EDI
10007f12  41                   INC ECX
10007f13  8857ff               MOV byte ptr [EDI + -0x1],DL
10007f16  ff00                 INC dword ptr [EAX]
10007f18  e971ffffff           JMP 0x10007e8e
10007f1d  33db                 XOR EBX,EBX
10007f1f  8ada                 MOV BL,DL
10007f21  f68371f9001004       TEST byte ptr [EBX + 0x1000f971],0x4
10007f28  7403                 JZ 0x10007f2d
10007f2a  41                   INC ECX
10007f2b  ff00                 INC dword ptr [EAX]
10007f2d  ff00                 INC dword ptr [EAX]
10007f2f  41                   INC ECX
10007f30  e959ffffff           JMP 0x10007e8e
10007f35  85ff                 TEST EDI,EDI
10007f37  7404                 JZ 0x10007f3d
10007f39  c60700               MOV byte ptr [EDI],0x0
10007f3c  47                   INC EDI
10007f3d  ff00                 INC dword ptr [EAX]
10007f3f  e911ffffff           JMP 0x10007e55
10007f44  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007f49  740a                 JZ 0x10007f55
10007f4b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10007f4f  c70200000000         MOV dword ptr [EDX],0x0
10007f55  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10007f59  5d                   POP EBP
10007f5a  5f                   POP EDI
10007f5b  5e                   POP ESI
10007f5c  5b                   POP EBX
10007f5d  ff02                 INC dword ptr [EDX]
10007f5f  c3                   RET

; ==== FUNCTION __setmbcp entry=10007f60 sig=int __cdecl __setmbcp(int _CodePage)
10007f60  83ec18               SUB ESP,0x18
10007f63  53                   PUSH EBX
10007f64  56                   PUSH ESI
10007f65  57                   PUSH EDI
10007f66  55                   PUSH EBP
10007f67  6a19                 PUSH 0x19
10007f69  e892f5ffff           CALL 0x10007500
10007f6e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10007f72  83c404               ADD ESP,0x4
10007f75  50                   PUSH EAX
10007f76  e815020000           CALL 0x10008190
10007f7b  83c404               ADD ESP,0x4
10007f7e  8be8                 MOV EBP,EAX
10007f80  392d74fa0010         CMP dword ptr [0x1000fa74],EBP
10007f86  7514                 JNZ 0x10007f9c
10007f88  6a19                 PUSH 0x19
10007f8a  e8e1f5ffff           CALL 0x10007570
10007f8f  83c404               ADD ESP,0x4
10007f92  33c0                 XOR EAX,EAX
10007f94  5d                   POP EBP
10007f95  5f                   POP EDI
10007f96  5e                   POP ESI
10007f97  5b                   POP EBX
10007f98  83c418               ADD ESP,0x18
10007f9b  c3                   RET
10007f9c  85ed                 TEST EBP,EBP
10007f9e  7519                 JNZ 0x10007fb9
10007fa0  e89b020000           CALL 0x10008240
10007fa5  6a19                 PUSH 0x19
10007fa7  e8c4f5ffff           CALL 0x10007570
10007fac  83c404               ADD ESP,0x4
10007faf  33c0                 XOR EAX,EAX
10007fb1  5d                   POP EBP
10007fb2  5f                   POP EDI
10007fb3  5e                   POP ESI
10007fb4  5b                   POP EBX
10007fb5  83c418               ADD ESP,0x18
10007fb8  c3                   RET
10007fb9  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10007fc1  b898fa0010           MOV EAX,0x1000fa98
10007fc6  3928                 CMP dword ptr [EAX],EBP
10007fc8  0f849b000000         JZ 0x10008069
10007fce  83c030               ADD EAX,0x30
10007fd1  ff442410             INC dword ptr [ESP + 0x10]
10007fd5  3d88fb0010           CMP EAX,0x1000fb88
10007fda  72ea                 JC 0x10007fc6
10007fdc  8d442414             LEA EAX,[ESP + 0x14]
10007fe0  50                   PUSH EAX
10007fe1  55                   PUSH EBP
10007fe2  ff153c310110         CALL dword ptr [0x1001313c]
10007fe8  83f801               CMP EAX,0x1
10007feb  0f8559010000         JNZ 0x1000814a
10007ff1  bf70f90010           MOV EDI,0x1000f970
10007ff6  33c0                 XOR EAX,EAX
10007ff8  b940000000           MOV ECX,0x40
10007ffd  f3ab                 STOSD.REP ES:EDI
10007fff  aa                   STOSB ES:EDI
10008000  837c241401           CMP dword ptr [ESP + 0x14],0x1
10008005  0f8610010000         JBE 0x1000811b
1000800b  8d74241a             LEA ESI,[ESP + 0x1a]
1000800f  3844241a             CMP byte ptr [ESP + 0x1a],AL
10008013  742c                 JZ 0x10008041
10008015  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10008018  84c9                 TEST CL,CL
1000801a  7425                 JZ 0x10008041
1000801c  33c0                 XOR EAX,EAX
1000801e  33d2                 XOR EDX,EDX
10008020  8a06                 MOV AL,byte ptr [ESI]
10008022  8ad1                 MOV DL,CL
10008024  3bd0                 CMP EDX,EAX
10008026  7211                 JC 0x10008039
10008028  808871f9001004       OR byte ptr [EAX + 0x1000f971],0x4
1000802f  40                   INC EAX
10008030  33c9                 XOR ECX,ECX
10008032  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10008035  3bc8                 CMP ECX,EAX
10008037  73ef                 JNC 0x10008028
10008039  83c602               ADD ESI,0x2
1000803c  803e00               CMP byte ptr [ESI],0x0
1000803f  75d4                 JNZ 0x10008015
10008041  b801000000           MOV EAX,0x1
10008046  808871f9001008       OR byte ptr [EAX + 0x1000f971],0x8
1000804d  40                   INC EAX
1000804e  3dff000000           CMP EAX,0xff
10008053  72f1                 JC 0x10008046
10008055  55                   PUSH EBP
10008056  892d74fa0010         MOV dword ptr [0x1000fa74],EBP
1000805c  e87f010000           CALL 0x100081e0
10008061  83c404               ADD ESP,0x4
10008064  e9b9000000           JMP 0x10008122
10008069  bf70f90010           MOV EDI,0x1000f970
1000806e  33c0                 XOR EAX,EAX
10008070  b940000000           MOV ECX,0x40
10008075  f3ab                 STOSD.REP ES:EDI
10008077  aa                   STOSB ES:EDI
10008078  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000807c  8d1449               LEA EDX,[ECX + ECX*0x2]
1000807f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10008086  8d0c07               LEA ECX,[EDI + EAX*0x1]
10008089  8d34cda8fa0010       LEA ESI,[ECX*0x8 + 0x1000faa8]
10008090  803e00               CMP byte ptr [ESI],0x0
10008093  7431                 JZ 0x100080c6
10008095  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10008098  84c9                 TEST CL,CL
1000809a  742a                 JZ 0x100080c6
1000809c  33d2                 XOR EDX,EDX
1000809e  33db                 XOR EBX,EBX
100080a0  8a16                 MOV DL,byte ptr [ESI]
100080a2  8ad9                 MOV BL,CL
100080a4  3bda                 CMP EBX,EDX
100080a6  7216                 JC 0x100080be
100080a8  8a8890fa0010         MOV CL,byte ptr [EAX + 0x1000fa90]
100080ae  088a71f90010         OR byte ptr [EDX + 0x1000f971],CL
100080b4  42                   INC EDX
100080b5  33db                 XOR EBX,EBX
100080b7  8a5e01               MOV BL,byte ptr [ESI + 0x1]
100080ba  3bda                 CMP EBX,EDX
100080bc  73f0                 JNC 0x100080ae
100080be  83c602               ADD ESI,0x2
100080c1  803e00               CMP byte ptr [ESI],0x0
100080c4  75cf                 JNZ 0x10008095
100080c6  40                   INC EAX
100080c7  83f804               CMP EAX,0x4
100080ca  72ba                 JC 0x10008086
100080cc  55                   PUSH EBP
100080cd  892d74fa0010         MOV dword ptr [0x1000fa74],EBP
100080d3  e808010000           CALL 0x100081e0
100080d8  83c404               ADD ESP,0x4
100080db  ba80fa0010           MOV EDX,0x1000fa80
100080e0  a378fa0010           MOV [0x1000fa78],EAX
100080e5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100080e9  c1e004               SHL EAX,0x4
100080ec  8b9c40a0fa0010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x1000faa0]
100080f3  6a19                 PUSH 0x19
100080f5  8d8c409cfa0010       LEA ECX,[EAX + EAX*0x2 + 0x1000fa9c]
100080fc  8b01                 MOV EAX,dword ptr [ECX]
100080fe  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10008101  8902                 MOV dword ptr [EDX],EAX
10008103  895a04               MOV dword ptr [EDX + 0x4],EBX
10008106  894a08               MOV dword ptr [EDX + 0x8],ECX
10008109  e862f4ffff           CALL 0x10007570
1000810e  83c404               ADD ESP,0x4
10008111  33c0                 XOR EAX,EAX
10008113  5d                   POP EBP
10008114  5f                   POP EDI
10008115  5e                   POP ESI
10008116  5b                   POP EBX
10008117  83c418               ADD ESP,0x18
1000811a  c3                   RET
1000811b  33c0                 XOR EAX,EAX
1000811d  a374fa0010           MOV [0x1000fa74],EAX
10008122  b980fa0010           MOV ECX,0x1000fa80
10008127  6a19                 PUSH 0x19
10008129  a378fa0010           MOV [0x1000fa78],EAX
1000812e  33c0                 XOR EAX,EAX
10008130  8901                 MOV dword ptr [ECX],EAX
10008132  894104               MOV dword ptr [ECX + 0x4],EAX
10008135  894108               MOV dword ptr [ECX + 0x8],EAX
10008138  e833f4ffff           CALL 0x10007570
1000813d  83c404               ADD ESP,0x4
10008140  33c0                 XOR EAX,EAX
10008142  5d                   POP EBP
10008143  5f                   POP EDI
10008144  5e                   POP ESI
10008145  5b                   POP EBX
10008146  83c418               ADD ESP,0x18
10008149  c3                   RET
1000814a  833d8cfa001000       CMP dword ptr [0x1000fa8c],0x0
10008151  7419                 JZ 0x1000816c
10008153  e8e8000000           CALL 0x10008240
10008158  6a19                 PUSH 0x19
1000815a  e811f4ffff           CALL 0x10007570
1000815f  83c404               ADD ESP,0x4
10008162  33c0                 XOR EAX,EAX
10008164  5d                   POP EBP
10008165  5f                   POP EDI
10008166  5e                   POP ESI
10008167  5b                   POP EBX
10008168  83c418               ADD ESP,0x18
1000816b  c3                   RET
1000816c  6a19                 PUSH 0x19
1000816e  e8fdf3ffff           CALL 0x10007570
10008173  83c404               ADD ESP,0x4
10008176  b8ffffffff           MOV EAX,0xffffffff
1000817b  5d                   POP EBP
1000817c  5f                   POP EDI
1000817d  5e                   POP ESI
1000817e  5b                   POP EBX
1000817f  83c418               ADD ESP,0x18
10008182  c3                   RET
; undefined 13 bytes at 10008183

; ==== FUNCTION getSystemCP entry=10008190 sig=int __cdecl getSystemCP(int param_1)
10008190  c7058cfa001000000000 MOV dword ptr [0x1000fa8c],0x0
1000819a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000819e  83f8fe               CMP EAX,-0x2
100081a1  7510                 JNZ 0x100081b3
100081a3  c7058cfa001001000000 MOV dword ptr [0x1000fa8c],0x1
100081ad  ff25a8310110         JMP dword ptr [0x100131a8]
100081b3  83f8fd               CMP EAX,-0x3
100081b6  7510                 JNZ 0x100081c8
100081b8  c7058cfa001001000000 MOV dword ptr [0x1000fa8c],0x1
100081c2  ff2538310110         JMP dword ptr [0x10013138]
100081c8  83f8fc               CMP EAX,-0x4
100081cb  750f                 JNZ 0x100081dc
100081cd  c7058cfa001001000000 MOV dword ptr [0x1000fa8c],0x1
100081d7  a1a0010110           MOV EAX,[0x100101a0]
100081dc  c3                   RET
; undefined 3 bytes at 100081dd

; ==== FUNCTION _CPtoLCID entry=100081e0 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
100081e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100081e4  2da4030000           SUB EAX,0x3a4
100081e9  83f812               CMP EAX,0x12
100081ec  770f                 JA 0x100081fd
100081ee  33c9                 XOR ECX,ECX
100081f0  8a882c820010         MOV CL,byte ptr [EAX + 0x1000822c]
switchD_100081f6::switchD:
100081f6  ff248d18820010       JMP dword ptr [ECX*0x4 + 0x10008218]
switchD_100081f6::caseD_3a5:
100081fd  33c0                 XOR EAX,EAX
100081ff  c3                   RET
switchD_100081f6::caseD_3a4:
10008200  b811040000           MOV EAX,0x411
10008205  c3                   RET
switchD_100081f6::caseD_3a8:
10008206  b804080000           MOV EAX,0x804
1000820b  c3                   RET
switchD_100081f6::caseD_3b5:
1000820c  b812040000           MOV EAX,0x412
10008211  c3                   RET
switchD_100081f6::caseD_3b6:
10008212  b804040000           MOV EAX,0x404
10008217  c3                   RET
switchD_100081f6::switchdataD_10008218:
10008218  addr 10008200
1000821c  addr 10008206
10008220  addr 1000820c
10008224  addr 10008212
10008228  addr 100081fd
switchD_100081f6::switchdataD_1000822c:
1000822c  db 0h
1000822d  db 4h
1000822e  db 4h
1000822f  db 4h
10008230  db 1h
10008231  db 4h
10008232  db 4h
10008233  db 4h
10008234  db 4h
10008235  db 4h
10008236  db 4h
10008237  db 4h
10008238  db 4h
10008239  db 4h
1000823a  db 4h
1000823b  db 4h
1000823c  db 4h
1000823d  db 2h
1000823e  db 3h
; undefined 1 bytes at 1000823f

; ==== FUNCTION setSBCS entry=10008240 sig=undefined __cdecl setSBCS(void)
10008240  57                   PUSH EDI
10008241  33c0                 XOR EAX,EAX
10008243  bf70f90010           MOV EDI,0x1000f970
10008248  b940000000           MOV ECX,0x40
1000824d  f3ab                 STOSD.REP ES:EDI
1000824f  aa                   STOSB ES:EDI
10008250  a380fa0010           MOV [0x1000fa80],EAX
10008255  b980fa0010           MOV ECX,0x1000fa80
1000825a  5f                   POP EDI
1000825b  a374fa0010           MOV [0x1000fa74],EAX
10008260  a378fa0010           MOV [0x1000fa78],EAX
10008265  894104               MOV dword ptr [ECX + 0x4],EAX
10008268  894108               MOV dword ptr [ECX + 0x8],EAX
1000826b  c3                   RET
; undefined 4 bytes at 1000826c

; ==== FUNCTION ___initmbctable entry=10008270 sig=undefined __stdcall ___initmbctable(void)
10008270  6afd                 PUSH -0x3
10008272  e8e9fcffff           CALL 0x10007f60
10008277  83c404               ADD ESP,0x4
1000827a  c3                   RET
; undefined 5 bytes at 1000827b

; ==== FUNCTION FUN_10008280 entry=10008280 sig=LPSTR __stdcall FUN_10008280(void)
10008280  83ec04               SUB ESP,0x4
10008283  833d8cfb001000       CMP dword ptr [0x1000fb8c],0x0
1000828a  53                   PUSH EBX
1000828b  56                   PUSH ESI
1000828c  57                   PUSH EDI
1000828d  8b35bc310110         MOV ESI,dword ptr [0x100131bc]
10008293  55                   PUSH EBP
10008294  753a                 JNZ 0x100082d0
10008296  ffd6                 CALL ESI
10008298  8bf8                 MOV EDI,EAX
1000829a  85ff                 TEST EDI,EDI
1000829c  7410                 JZ 0x100082ae
1000829e  c7058cfb001001000000 MOV dword ptr [0x1000fb8c],0x1
100082a8  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100082ac  eb2a                 JMP 0x100082d8
100082ae  ff15b4310110         CALL dword ptr [0x100131b4]
100082b4  8bd8                 MOV EBX,EAX
100082b6  85db                 TEST EBX,EBX
100082b8  740c                 JZ 0x100082c6
100082ba  c7058cfb001002000000 MOV dword ptr [0x1000fb8c],0x2
100082c4  eb12                 JMP 0x100082d8
100082c6  33c0                 XOR EAX,EAX
100082c8  5d                   POP EBP
100082c9  5f                   POP EDI
100082ca  5e                   POP ESI
100082cb  5b                   POP EBX
100082cc  83c404               ADD ESP,0x4
100082cf  c3                   RET
100082d0  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100082d4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100082d8  833d8cfb001001       CMP dword ptr [0x1000fb8c],0x1
100082df  0f85a2000000         JNZ 0x10008387
100082e5  85ff                 TEST EDI,EDI
100082e7  7512                 JNZ 0x100082fb
100082e9  ffd6                 CALL ESI
100082eb  8bf8                 MOV EDI,EAX
100082ed  85ff                 TEST EDI,EDI
100082ef  750a                 JNZ 0x100082fb
100082f1  33c0                 XOR EAX,EAX
100082f3  5d                   POP EBP
100082f4  5f                   POP EDI
100082f5  5e                   POP ESI
100082f6  5b                   POP EBX
100082f7  83c404               ADD ESP,0x4
100082fa  c3                   RET
100082fb  66833f00             CMP word ptr [EDI],0x0
100082ff  8bf7                 MOV ESI,EDI
10008301  7412                 JZ 0x10008315
10008303  83c602               ADD ESI,0x2
10008306  66833e00             CMP word ptr [ESI],0x0
1000830a  75f7                 JNZ 0x10008303
1000830c  83c602               ADD ESI,0x2
1000830f  66833e00             CMP word ptr [ESI],0x0
10008313  75ee                 JNZ 0x10008303
10008315  2bf7                 SUB ESI,EDI
10008317  6a00                 PUSH 0x0
10008319  c1fe01               SAR ESI,0x1
1000831c  6a00                 PUSH 0x0
1000831e  46                   INC ESI
1000831f  6a00                 PUSH 0x0
10008321  6a00                 PUSH 0x0
10008323  56                   PUSH ESI
10008324  57                   PUSH EDI
10008325  6a00                 PUSH 0x0
10008327  6a00                 PUSH 0x0
10008329  ff15c0310110         CALL dword ptr [0x100131c0]
1000832f  8be8                 MOV EBP,EAX
10008331  85ed                 TEST EBP,EBP
10008333  7441                 JZ 0x10008376
10008335  55                   PUSH EBP
10008336  e835160000           CALL 0x10009970
1000833b  83c404               ADD ESP,0x4
1000833e  8bd8                 MOV EBX,EAX
10008340  85db                 TEST EBX,EBX
10008342  7432                 JZ 0x10008376
10008344  6a00                 PUSH 0x0
10008346  6a00                 PUSH 0x0
10008348  55                   PUSH EBP
10008349  53                   PUSH EBX
1000834a  56                   PUSH ESI
1000834b  57                   PUSH EDI
1000834c  6a00                 PUSH 0x0
1000834e  6a00                 PUSH 0x0
10008350  ff15c0310110         CALL dword ptr [0x100131c0]
10008356  85c0                 TEST EAX,EAX
10008358  750b                 JNZ 0x10008365
1000835a  53                   PUSH EBX
1000835b  e8f0150000           CALL 0x10009950
10008360  83c404               ADD ESP,0x4
10008363  33db                 XOR EBX,EBX
10008365  57                   PUSH EDI
10008366  ff15b8310110         CALL dword ptr [0x100131b8]
1000836c  8bc3                 MOV EAX,EBX
1000836e  5d                   POP EBP
1000836f  5f                   POP EDI
10008370  5e                   POP ESI
10008371  5b                   POP EBX
10008372  83c404               ADD ESP,0x4
10008375  c3                   RET
10008376  57                   PUSH EDI
10008377  ff15b8310110         CALL dword ptr [0x100131b8]
1000837d  33c0                 XOR EAX,EAX
1000837f  5d                   POP EBP
10008380  5f                   POP EDI
10008381  5e                   POP ESI
10008382  5b                   POP EBX
10008383  83c404               ADD ESP,0x4
10008386  c3                   RET
10008387  833d8cfb001002       CMP dword ptr [0x1000fb8c],0x2
1000838e  757b                 JNZ 0x1000840b
10008390  85db                 TEST EBX,EBX
10008392  7516                 JNZ 0x100083aa
10008394  ff15b4310110         CALL dword ptr [0x100131b4]
1000839a  8bd8                 MOV EBX,EAX
1000839c  85db                 TEST EBX,EBX
1000839e  750a                 JNZ 0x100083aa
100083a0  33c0                 XOR EAX,EAX
100083a2  5d                   POP EBP
100083a3  5f                   POP EDI
100083a4  5e                   POP ESI
100083a5  5b                   POP EBX
100083a6  83c404               ADD ESP,0x4
100083a9  c3                   RET
100083aa  8beb                 MOV EBP,EBX
100083ac  803b00               CMP byte ptr [EBX],0x0
100083af  740e                 JZ 0x100083bf
100083b1  45                   INC EBP
100083b2  807d0000             CMP byte ptr [EBP],0x0
100083b6  75f9                 JNZ 0x100083b1
100083b8  45                   INC EBP
100083b9  807d0000             CMP byte ptr [EBP],0x0
100083bd  75f2                 JNZ 0x100083b1
100083bf  2beb                 SUB EBP,EBX
100083c1  45                   INC EBP
100083c2  55                   PUSH EBP
100083c3  e8a8150000           CALL 0x10009970
100083c8  89442414             MOV dword ptr [ESP + 0x14],EAX
100083cc  83c404               ADD ESP,0x4
100083cf  85c0                 TEST EAX,EAX
100083d1  7511                 JNZ 0x100083e4
100083d3  53                   PUSH EBX
100083d4  ff15ac310110         CALL dword ptr [0x100131ac]
100083da  33c0                 XOR EAX,EAX
100083dc  5d                   POP EBP
100083dd  5f                   POP EDI
100083de  5e                   POP ESI
100083df  5b                   POP EBX
100083e0  83c404               ADD ESP,0x4
100083e3  c3                   RET
100083e4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100083e8  8bf3                 MOV ESI,EBX
100083ea  8bcd                 MOV ECX,EBP
100083ec  c1e902               SHR ECX,0x2
100083ef  f3a5                 MOVSD.REP ES:EDI,ESI
100083f1  8bcd                 MOV ECX,EBP
100083f3  53                   PUSH EBX
100083f4  83e103               AND ECX,0x3
100083f7  f3a4                 MOVSB.REP ES:EDI,ESI
100083f9  ff15ac310110         CALL dword ptr [0x100131ac]
100083ff  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008403  5d                   POP EBP
10008404  5f                   POP EDI
10008405  5e                   POP ESI
10008406  5b                   POP EBX
10008407  83c404               ADD ESP,0x4
1000840a  c3                   RET
1000840b  33c0                 XOR EAX,EAX
1000840d  5d                   POP EBP
1000840e  5f                   POP EDI
1000840f  5e                   POP ESI
10008410  5b                   POP EBX
10008411  83c404               ADD ESP,0x4
10008414  c3                   RET
; undefined 11 bytes at 10008415

; ==== FUNCTION FUN_10008420 entry=10008420 sig=undefined __cdecl FUN_10008420(undefined4 param_1)
10008420  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008424  a314f80010           MOV [0x1000f814],EAX
10008429  c3                   RET
; undefined 6 bytes at 1000842a

; ==== FUNCTION __FF_MSGBANNER entry=10008430 sig=void __cdecl __FF_MSGBANNER(void)
10008430  a110f80010           MOV EAX,[0x1000f810]
10008435  83f801               CMP EAX,0x1
10008438  740d                 JZ 0x10008447
1000843a  85c0                 TEST EAX,EAX
1000843c  752e                 JNZ 0x1000846c
1000843e  833d14f8001001       CMP dword ptr [0x1000f814],0x1
10008445  7525                 JNZ 0x1000846c
10008447  68fc000000           PUSH 0xfc
1000844c  e81f000000           CALL 0x10008470
10008451  83c404               ADD ESP,0x4
10008454  a118fc0010           MOV EAX,[0x1000fc18]
10008459  85c0                 TEST EAX,EAX
1000845b  7402                 JZ 0x1000845f
1000845d  ffd0                 CALL EAX
1000845f  68ff000000           PUSH 0xff
10008464  e807000000           CALL 0x10008470
10008469  83c404               ADD ESP,0x4
1000846c  c3                   RET
; undefined 3 bytes at 1000846d

; ==== FUNCTION FUN_10008470 entry=10008470 sig=undefined __cdecl FUN_10008470(int param_1)
10008470  81eca8010000         SUB ESP,0x1a8
10008476  33c9                 XOR ECX,ECX
10008478  b890fb0010           MOV EAX,0x1000fb90
1000847d  53                   PUSH EBX
1000847e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10008485  56                   PUSH ESI
10008486  57                   PUSH EDI
10008487  55                   PUSH EBP
10008488  3910                 CMP dword ptr [EAX],EDX
1000848a  740b                 JZ 0x10008497
1000848c  83c008               ADD EAX,0x8
1000848f  41                   INC ECX
10008490  3d18fc0010           CMP EAX,0x1000fc18
10008495  72f1                 JC 0x10008488
10008497  3914cd90fb0010       CMP dword ptr [ECX*0x8 + 0x1000fb90],EDX
1000849e  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
100084a5  0f85a7010000         JNZ 0x10008652
100084ab  833d10f8001001       CMP dword ptr [0x1000f810],0x1
100084b2  0f845f010000         JZ 0x10008617
100084b8  833d10f8001000       CMP dword ptr [0x1000f810],0x0
100084bf  750d                 JNZ 0x100084ce
100084c1  833d14f8001001       CMP dword ptr [0x1000f814],0x1
100084c8  0f8449010000         JZ 0x10008617
100084ce  81fafc000000         CMP EDX,0xfc
100084d4  0f8478010000         JZ 0x10008652
100084da  8d8424b4000000       LEA EAX,[ESP + 0xb4]
100084e1  6804010000           PUSH 0x104
100084e6  50                   PUSH EAX
100084e7  8b2da0310110         MOV EBP,dword ptr [0x100131a0]
100084ed  6a00                 PUSH 0x0
100084ef  ffd5                 CALL EBP
100084f1  85c0                 TEST EAX,EAX
100084f3  7516                 JNZ 0x1000850b
100084f5  be58de0010           MOV ESI,0x1000de58
100084fa  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10008501  b905000000           MOV ECX,0x5
10008506  f3a5                 MOVSD.REP ES:EDI,ESI
10008508  66a5                 MOVSW ES:EDI,ESI
1000850a  a4                   MOVSB ES:EDI,ESI
1000850b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10008512  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10008519  b9ffffffff           MOV ECX,0xffffffff
1000851e  2bc0                 SUB EAX,EAX
10008520  f2ae                 SCASB.REPNE ES:EDI
10008522  f7d1                 NOT ECX
10008524  83f93c               CMP ECX,0x3c
10008527  7626                 JBE 0x1000854f
10008529  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10008530  b9ffffffff           MOV ECX,0xffffffff
10008535  2bc0                 SUB EAX,EAX
10008537  6a03                 PUSH 0x3
10008539  f2ae                 SCASB.REPNE ES:EDI
1000853b  f7d1                 NOT ECX
1000853d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10008541  6854de0010           PUSH 0x1000de54
10008546  55                   PUSH EBP
10008547  e8a4150000           CALL 0x10009af0
1000854c  83c40c               ADD ESP,0xc
1000854f  be38de0010           MOV ESI,0x1000de38
10008554  8d7c2414             LEA EDI,[ESP + 0x14]
10008558  b906000000           MOV ECX,0x6
1000855d  f3a5                 MOVSD.REP ES:EDI,ESI
1000855f  66a5                 MOVSW ES:EDI,ESI
10008561  8bfd                 MOV EDI,EBP
10008563  b9ffffffff           MOV ECX,0xffffffff
10008568  2bc0                 SUB EAX,EAX
1000856a  f2ae                 SCASB.REPNE ES:EDI
1000856c  f7d1                 NOT ECX
1000856e  2bf9                 SUB EDI,ECX
10008570  8bd1                 MOV EDX,ECX
10008572  8bf7                 MOV ESI,EDI
10008574  b9ffffffff           MOV ECX,0xffffffff
10008579  8d7c2414             LEA EDI,[ESP + 0x14]
1000857d  2bc0                 SUB EAX,EAX
1000857f  f2ae                 SCASB.REPNE ES:EDI
10008581  4f                   DEC EDI
10008582  8bca                 MOV ECX,EDX
10008584  c1e902               SHR ECX,0x2
10008587  f3a5                 MOVSD.REP ES:EDI,ESI
10008589  8bca                 MOV ECX,EDX
1000858b  83e103               AND ECX,0x3
1000858e  f3a4                 MOVSB.REP ES:EDI,ESI
10008590  bf34de0010           MOV EDI,0x1000de34
10008595  b9ffffffff           MOV ECX,0xffffffff
1000859a  2bc0                 SUB EAX,EAX
1000859c  f2ae                 SCASB.REPNE ES:EDI
1000859e  f7d1                 NOT ECX
100085a0  2bf9                 SUB EDI,ECX
100085a2  8bd1                 MOV EDX,ECX
100085a4  8bf7                 MOV ESI,EDI
100085a6  b9ffffffff           MOV ECX,0xffffffff
100085ab  8d7c2414             LEA EDI,[ESP + 0x14]
100085af  2bc0                 SUB EAX,EAX
100085b1  f2ae                 SCASB.REPNE ES:EDI
100085b3  4f                   DEC EDI
100085b4  8bca                 MOV ECX,EDX
100085b6  c1e902               SHR ECX,0x2
100085b9  f3a5                 MOVSD.REP ES:EDI,ESI
100085bb  8bca                 MOV ECX,EDX
100085bd  83e103               AND ECX,0x3
100085c0  f3a4                 MOVSB.REP ES:EDI,ESI
100085c2  8bbb94fb0010         MOV EDI,dword ptr [EBX + 0x1000fb94]
100085c8  b9ffffffff           MOV ECX,0xffffffff
100085cd  2bc0                 SUB EAX,EAX
100085cf  f2ae                 SCASB.REPNE ES:EDI
100085d1  f7d1                 NOT ECX
100085d3  2bf9                 SUB EDI,ECX
100085d5  8bf7                 MOV ESI,EDI
100085d7  8bd1                 MOV EDX,ECX
100085d9  8d7c2414             LEA EDI,[ESP + 0x14]
100085dd  b9ffffffff           MOV ECX,0xffffffff
100085e2  2bc0                 SUB EAX,EAX
100085e4  f2ae                 SCASB.REPNE ES:EDI
100085e6  4f                   DEC EDI
100085e7  8bca                 MOV ECX,EDX
100085e9  c1e902               SHR ECX,0x2
100085ec  f3a5                 MOVSD.REP ES:EDI,ESI
100085ee  8bca                 MOV ECX,EDX
100085f0  6810200100           PUSH 0x12010
100085f5  83e103               AND ECX,0x3
100085f8  680cde0010           PUSH 0x1000de0c
100085fd  f3a4                 MOVSB.REP ES:EDI,ESI
100085ff  8d44241c             LEA EAX,[ESP + 0x1c]
10008603  50                   PUSH EAX
10008604  e847140000           CALL 0x10009a50
10008609  83c40c               ADD ESP,0xc
1000860c  5d                   POP EBP
1000860d  5f                   POP EDI
1000860e  5e                   POP ESI
1000860f  5b                   POP EBX
10008610  81c4a8010000         ADD ESP,0x1a8
10008616  c3                   RET
10008617  a140240110           MOV EAX,[0x10012440]
1000861c  8b7048               MOV ESI,dword ptr [EAX + 0x48]
1000861f  83feff               CMP ESI,-0x1
10008622  750a                 JNZ 0x1000862e
10008624  6af4                 PUSH -0xc
10008626  ff1520310110         CALL dword ptr [0x10013120]
1000862c  8bf0                 MOV ESI,EAX
1000862e  8b9394fb0010         MOV EDX,dword ptr [EBX + 0x1000fb94]
10008634  6a00                 PUSH 0x0
10008636  8d442414             LEA EAX,[ESP + 0x14]
1000863a  8bfa                 MOV EDI,EDX
1000863c  50                   PUSH EAX
1000863d  b9ffffffff           MOV ECX,0xffffffff
10008642  2bc0                 SUB EAX,EAX
10008644  f2ae                 SCASB.REPNE ES:EDI
10008646  f7d1                 NOT ECX
10008648  49                   DEC ECX
10008649  51                   PUSH ECX
1000864a  52                   PUSH EDX
1000864b  56                   PUSH ESI
1000864c  ff15c4310110         CALL dword ptr [0x100131c4]
10008652  5d                   POP EBP
10008653  5f                   POP EDI
10008654  5e                   POP ESI
10008655  5b                   POP EBX
10008656  81c4a8010000         ADD ESP,0x1a8
1000865c  c3                   RET
; undefined 3 bytes at 1000865d

; ==== FUNCTION __write entry=10008660 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
10008660  56                   PUSH ESI
10008661  57                   PUSH EDI
10008662  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10008666  393540250110         CMP dword ptr [0x10012540],ESI
1000866c  764c                 JBE 0x100086ba
1000866e  8bc6                 MOV EAX,ESI
10008670  8bce                 MOV ECX,ESI
10008672  83e0e7               AND EAX,0xffffffe7
10008675  83e11f               AND ECX,0x1f
10008678  c1f803               SAR EAX,0x3
1000867b  c1e102               SHL ECX,0x2
1000867e  8b9040240110         MOV EDX,dword ptr [EAX + 0x10012440]
10008684  8d04c9               LEA EAX,[ECX + ECX*0x8]
10008687  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000868c  742c                 JZ 0x100086ba
1000868e  56                   PUSH ESI
1000868f  e8ec160000           CALL 0x10009d80
10008694  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10008698  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000869c  83c404               ADD ESP,0x4
1000869f  50                   PUSH EAX
100086a0  51                   PUSH ECX
100086a1  56                   PUSH ESI
100086a2  e839000000           CALL 0x100086e0
100086a7  83c40c               ADD ESP,0xc
100086aa  8bf8                 MOV EDI,EAX
100086ac  56                   PUSH ESI
100086ad  e83e170000           CALL 0x10009df0
100086b2  83c404               ADD ESP,0x4
100086b5  8bc7                 MOV EAX,EDI
100086b7  5f                   POP EDI
100086b8  5e                   POP ESI
100086b9  c3                   RET
100086ba  e8b1150000           CALL 0x10009c70
100086bf  c70009000000         MOV dword ptr [EAX],0x9
100086c5  e8b6150000           CALL 0x10009c80
100086ca  5f                   POP EDI
100086cb  c70000000000         MOV dword ptr [EAX],0x0
100086d1  b8ffffffff           MOV EAX,0xffffffff
100086d6  5e                   POP ESI
100086d7  c3                   RET
; undefined 8 bytes at 100086d8

; ==== FUNCTION FUN_100086e0 entry=100086e0 sig=int __cdecl FUN_100086e0(uint param_1, char * param_2, uint param_3)
100086e0  81ec18040000         SUB ESP,0x418
100086e6  53                   PUSH EBX
100086e7  56                   PUSH ESI
100086e8  57                   PUSH EDI
100086e9  33db                 XOR EBX,EBX
100086eb  895c241c             MOV dword ptr [ESP + 0x1c],EBX
100086ef  55                   PUSH EBP
100086f0  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
100086f7  3beb                 CMP EBP,EBX
100086f9  750d                 JNZ 0x10008708
100086fb  33c0                 XOR EAX,EAX
100086fd  5d                   POP EBP
100086fe  5f                   POP EDI
100086ff  5e                   POP ESI
10008700  5b                   POP EBX
10008701  81c418040000         ADD ESP,0x418
10008707  c3                   RET
10008708  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
1000870f  8bc2                 MOV EAX,EDX
10008711  83e0e7               AND EAX,0xffffffe7
10008714  c1f803               SAR EAX,0x3
10008717  0540240110           ADD EAX,0x10012440
1000871c  89442418             MOV dword ptr [ESP + 0x18],EAX
10008720  8bc2                 MOV EAX,EDX
10008722  83e01f               AND EAX,0x1f
10008725  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10008729  c1e002               SHL EAX,0x2
1000872c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
1000872f  8b06                 MOV EAX,dword ptr [ESI]
10008731  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10008735  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
1000873a  740d                 JZ 0x10008749
1000873c  6a02                 PUSH 0x2
1000873e  6a00                 PUSH 0x0
10008740  52                   PUSH EDX
10008741  e81a020000           CALL 0x10008960
10008746  83c40c               ADD ESP,0xc
10008749  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000874d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10008751  0308                 ADD ECX,dword ptr [EAX]
10008753  f6410480             TEST byte ptr [ECX + 0x4],0x80
10008757  0f8488000000         JZ 0x100087e5
1000875d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10008765  8bbc2430040000       MOV EDI,dword ptr [ESP + 0x430]
1000876c  8bc7                 MOV EAX,EDI
1000876e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10008775  3bc5                 CMP EAX,EBP
10008777  0f83a1000000         JNC 0x1000881e
1000877d  8d742424             LEA ESI,[ESP + 0x24]
10008781  8bc7                 MOV EAX,EDI
10008783  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000878a  3bc5                 CMP EAX,EBP
1000878c  731e                 JNC 0x100087ac
1000878e  8a07                 MOV AL,byte ptr [EDI]
10008790  47                   INC EDI
10008791  3c0a                 CMP AL,0xa
10008793  7505                 JNZ 0x1000879a
10008795  c6060d               MOV byte ptr [ESI],0xd
10008798  43                   INC EBX
10008799  46                   INC ESI
1000879a  8806                 MOV byte ptr [ESI],AL
1000879c  46                   INC ESI
1000879d  8bc6                 MOV EAX,ESI
1000879f  8d4c2424             LEA ECX,[ESP + 0x24]
100087a3  2bc1                 SUB EAX,ECX
100087a5  3d00040000           CMP EAX,0x400
100087aa  7cd5                 JL 0x10008781
100087ac  8d442424             LEA EAX,[ESP + 0x24]
100087b0  6a00                 PUSH 0x0
100087b2  2bf0                 SUB ESI,EAX
100087b4  8d4c2428             LEA ECX,[ESP + 0x28]
100087b8  8d442418             LEA EAX,[ESP + 0x18]
100087bc  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100087c0  50                   PUSH EAX
100087c1  56                   PUSH ESI
100087c2  51                   PUSH ECX
100087c3  8b02                 MOV EAX,dword ptr [EDX]
100087c5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100087c9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
100087cc  52                   PUSH EDX
100087cd  ff15c4310110         CALL dword ptr [0x100131c4]
100087d3  85c0                 TEST EAX,EAX
100087d5  743d                 JZ 0x10008814
100087d7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100087db  01442420             ADD dword ptr [ESP + 0x20],EAX
100087df  3bf0                 CMP ESI,EAX
100087e1  7e89                 JLE 0x1000876c
100087e3  eb39                 JMP 0x1000881e
100087e5  8d442414             LEA EAX,[ESP + 0x14]
100087e9  6a00                 PUSH 0x0
100087eb  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
100087f2  50                   PUSH EAX
100087f3  55                   PUSH EBP
100087f4  8b09                 MOV ECX,dword ptr [ECX]
100087f6  52                   PUSH EDX
100087f7  51                   PUSH ECX
100087f8  ff15c4310110         CALL dword ptr [0x100131c4]
100087fe  85c0                 TEST EAX,EAX
10008800  7412                 JZ 0x10008814
10008802  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000880a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000880e  89442420             MOV dword ptr [ESP + 0x20],EAX
10008812  eb0a                 JMP 0x1000881e
10008814  ff1584310110         CALL dword ptr [0x10013184]
1000881a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000881e  837c242000           CMP dword ptr [ESP + 0x20],0x0
10008823  0f85a1000000         JNZ 0x100088ca
10008829  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000882e  744a                 JZ 0x1000887a
10008830  837c241005           CMP dword ptr [ESP + 0x10],0x5
10008835  7526                 JNZ 0x1000885d
10008837  e834140000           CALL 0x10009c70
1000883c  c70009000000         MOV dword ptr [EAX],0x9
10008842  e839140000           CALL 0x10009c80
10008847  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000884b  5d                   POP EBP
1000884c  5f                   POP EDI
1000884d  8908                 MOV dword ptr [EAX],ECX
1000884f  b8ffffffff           MOV EAX,0xffffffff
10008854  5e                   POP ESI
10008855  5b                   POP EBX
10008856  81c418040000         ADD ESP,0x418
1000885c  c3                   RET
1000885d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10008861  51                   PUSH ECX
10008862  e889130000           CALL 0x10009bf0
10008867  83c404               ADD ESP,0x4
1000886a  b8ffffffff           MOV EAX,0xffffffff
1000886f  5d                   POP EBP
10008870  5f                   POP EDI
10008871  5e                   POP ESI
10008872  5b                   POP EBX
10008873  81c418040000         ADD ESP,0x418
10008879  c3                   RET
1000887a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000887e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10008882  8b10                 MOV EDX,dword ptr [EAX]
10008884  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
10008889  7419                 JZ 0x100088a4
1000888b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
10008892  80381a               CMP byte ptr [EAX],0x1a
10008895  750d                 JNZ 0x100088a4
10008897  33c0                 XOR EAX,EAX
10008899  5d                   POP EBP
1000889a  5f                   POP EDI
1000889b  5e                   POP ESI
1000889c  5b                   POP EBX
1000889d  81c418040000         ADD ESP,0x418
100088a3  c3                   RET
100088a4  e8c7130000           CALL 0x10009c70
100088a9  c7001c000000         MOV dword ptr [EAX],0x1c
100088af  e8cc130000           CALL 0x10009c80
100088b4  5d                   POP EBP
100088b5  c70000000000         MOV dword ptr [EAX],0x0
100088bb  b8ffffffff           MOV EAX,0xffffffff
100088c0  5f                   POP EDI
100088c1  5e                   POP ESI
100088c2  5b                   POP EBX
100088c3  81c418040000         ADD ESP,0x418
100088c9  c3                   RET
100088ca  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100088ce  5d                   POP EBP
100088cf  2bc3                 SUB EAX,EBX
100088d1  5f                   POP EDI
100088d2  5e                   POP ESI
100088d3  5b                   POP EBX
100088d4  81c418040000         ADD ESP,0x418
100088da  c3                   RET
; undefined 5 bytes at 100088db

; ==== FUNCTION __write entry=100088e0 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
100088e0  56                   PUSH ESI
100088e1  57                   PUSH EDI
100088e2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100088e6  393540250110         CMP dword ptr [0x10012540],ESI
100088ec  764c                 JBE 0x1000893a
100088ee  8bc6                 MOV EAX,ESI
100088f0  8bce                 MOV ECX,ESI
100088f2  83e0e7               AND EAX,0xffffffe7
100088f5  83e11f               AND ECX,0x1f
100088f8  c1f803               SAR EAX,0x3
100088fb  c1e102               SHL ECX,0x2
100088fe  8b9040240110         MOV EDX,dword ptr [EAX + 0x10012440]
10008904  8d04c9               LEA EAX,[ECX + ECX*0x8]
10008907  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000890c  742c                 JZ 0x1000893a
1000890e  56                   PUSH ESI
1000890f  e86c140000           CALL 0x10009d80
10008914  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10008918  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000891c  83c404               ADD ESP,0x4
1000891f  50                   PUSH EAX
10008920  51                   PUSH ECX
10008921  56                   PUSH ESI
10008922  e839000000           CALL 0x10008960
10008927  83c40c               ADD ESP,0xc
1000892a  8bf8                 MOV EDI,EAX
1000892c  56                   PUSH ESI
1000892d  e8be140000           CALL 0x10009df0
10008932  83c404               ADD ESP,0x4
10008935  8bc7                 MOV EAX,EDI
10008937  5f                   POP EDI
10008938  5e                   POP ESI
10008939  c3                   RET
1000893a  e831130000           CALL 0x10009c70
1000893f  c70009000000         MOV dword ptr [EAX],0x9
10008945  e836130000           CALL 0x10009c80
1000894a  5f                   POP EDI
1000894b  c70000000000         MOV dword ptr [EAX],0x0
10008951  b8ffffffff           MOV EAX,0xffffffff
10008956  5e                   POP ESI
10008957  c3                   RET
; undefined 8 bytes at 10008958

; ==== FUNCTION __lseek_lk entry=10008960 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
10008960  56                   PUSH ESI
10008961  57                   PUSH EDI
10008962  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10008966  56                   PUSH ESI
10008967  e8c4130000           CALL 0x10009d30
1000896c  83c404               ADD ESP,0x4
1000896f  83f8ff               CMP EAX,-0x1
10008972  7513                 JNZ 0x10008987
10008974  e8f7120000           CALL 0x10009c70
10008979  5f                   POP EDI
1000897a  c70009000000         MOV dword ptr [EAX],0x9
10008980  b8ffffffff           MOV EAX,0xffffffff
10008985  5e                   POP ESI
10008986  c3                   RET
10008987  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000898b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000898f  51                   PUSH ECX
10008990  6a00                 PUSH 0x0
10008992  52                   PUSH EDX
10008993  50                   PUSH EAX
10008994  ff15c8310110         CALL dword ptr [0x100131c8]
1000899a  83f8ff               CMP EAX,-0x1
1000899d  8bf8                 MOV EDI,EAX
1000899f  b800000000           MOV EAX,0x0
100089a4  7506                 JNZ 0x100089ac
100089a6  ff1584310110         CALL dword ptr [0x10013184]
100089ac  85c0                 TEST EAX,EAX
100089ae  7411                 JZ 0x100089c1
100089b0  50                   PUSH EAX
100089b1  e83a120000           CALL 0x10009bf0
100089b6  83c404               ADD ESP,0x4
100089b9  b8ffffffff           MOV EAX,0xffffffff
100089be  5f                   POP EDI
100089bf  5e                   POP ESI
100089c0  c3                   RET
100089c1  8bc6                 MOV EAX,ESI
100089c3  83e61f               AND ESI,0x1f
100089c6  c1e602               SHL ESI,0x2
100089c9  83e0e7               AND EAX,0xffffffe7
100089cc  c1f803               SAR EAX,0x3
100089cf  8b8840240110         MOV ECX,dword ptr [EAX + 0x10012440]
100089d5  8d04f6               LEA EAX,[ESI + ESI*0x8]
100089d8  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
100089dd  8bc7                 MOV EAX,EDI
100089df  5f                   POP EDI
100089e0  5e                   POP ESI
100089e1  c3                   RET
; undefined 14 bytes at 100089e2

; ==== FUNCTION __getbuf entry=100089f0 sig=void __cdecl __getbuf(FILE * _File)
100089f0  56                   PUSH ESI
100089f1  ff05a0fe0010         INC dword ptr [0x1000fea0]
100089f7  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100089fb  6800100000           PUSH 0x1000
10008a00  e86b0f0000           CALL 0x10009970
10008a05  83c404               ADD ESP,0x4
10008a08  894608               MOV dword ptr [ESI + 0x8],EAX
10008a0b  85c0                 TEST EAX,EAX
10008a0d  740d                 JZ 0x10008a1c
10008a0f  834e0c08             OR dword ptr [ESI + 0xc],0x8
10008a13  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
10008a1a  eb11                 JMP 0x10008a2d
10008a1c  834e0c04             OR dword ptr [ESI + 0xc],0x4
10008a20  8d4614               LEA EAX,[ESI + 0x14]
10008a23  894608               MOV dword ptr [ESI + 0x8],EAX
10008a26  c7461802000000       MOV dword ptr [ESI + 0x18],0x2
10008a2d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10008a30  8906                 MOV dword ptr [ESI],EAX
10008a32  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10008a39  5e                   POP ESI
10008a3a  c3                   RET
; undefined 5 bytes at 10008a3b

; ==== FUNCTION FUN_10008a40 entry=10008a40 sig=byte __cdecl FUN_10008a40(uint param_1)
10008a40  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10008a44  391540250110         CMP dword ptr [0x10012540],EDX
10008a4a  7703                 JA 0x10008a4f
10008a4c  33c0                 XOR EAX,EAX
10008a4e  c3                   RET
10008a4f  8bc2                 MOV EAX,EDX
10008a51  83e21f               AND EDX,0x1f
10008a54  c1e202               SHL EDX,0x2
10008a57  83e0e7               AND EAX,0xffffffe7
10008a5a  c1f803               SAR EAX,0x3
10008a5d  8d14d2               LEA EDX,[EDX + EDX*0x8]
10008a60  8b8840240110         MOV ECX,dword ptr [EAX + 0x10012440]
10008a66  33c0                 XOR EAX,EAX
10008a68  8a441104             MOV AL,byte ptr [ECX + EDX*0x1 + 0x4]
10008a6c  83e040               AND EAX,0x40
10008a6f  c3                   RET

; ==== FUNCTION FUN_10008a70 entry=10008a70 sig=undefined __stdcall FUN_10008a70(void)
10008a70  833d3024011000       CMP dword ptr [0x10012430],0x0
10008a77  56                   PUSH ESI
10008a78  750c                 JNZ 0x10008a86
10008a7a  c7053024011000020000 MOV dword ptr [0x10012430],0x200
10008a84  eb13                 JMP 0x10008a99
10008a86  833d3024011014       CMP dword ptr [0x10012430],0x14
10008a8d  7d0a                 JGE 0x10008a99
10008a8f  c7053024011014000000 MOV dword ptr [0x10012430],0x14
10008a99  6a04                 PUSH 0x4
10008a9b  a130240110           MOV EAX,[0x10012430]
10008aa0  50                   PUSH EAX
10008aa1  e84a0f0000           CALL 0x100099f0
10008aa6  83c408               ADD ESP,0x8
10008aa9  a324140110           MOV [0x10011424],EAX
10008aae  85c0                 TEST EAX,EAX
10008ab0  7529                 JNZ 0x10008adb
10008ab2  c7053024011014000000 MOV dword ptr [0x10012430],0x14
10008abc  6a04                 PUSH 0x4
10008abe  6a14                 PUSH 0x14
10008ac0  e82b0f0000           CALL 0x100099f0
10008ac5  83c408               ADD ESP,0x8
10008ac8  a324140110           MOV [0x10011424],EAX
10008acd  85c0                 TEST EAX,EAX
10008acf  750a                 JNZ 0x10008adb
10008ad1  6a1a                 PUSH 0x1a
10008ad3  e818d6ffff           CALL 0x100060f0
10008ad8  83c404               ADD ESP,0x4
10008adb  b920fc0010           MOV ECX,0x1000fc20
10008ae0  33c0                 XOR EAX,EAX
10008ae2  8b1524140110         MOV EDX,dword ptr [0x10011424]
10008ae8  83c004               ADD EAX,0x4
10008aeb  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
10008aef  83c120               ADD ECX,0x20
10008af2  83f850               CMP EAX,0x50
10008af5  7ceb                 JL 0x10008ae2
10008af7  33f6                 XOR ESI,ESI
10008af9  ba30fc0010           MOV EDX,0x1000fc30
10008afe  8bc6                 MOV EAX,ESI
10008b00  8bce                 MOV ECX,ESI
10008b02  83e0e7               AND EAX,0xffffffe7
10008b05  83e11f               AND ECX,0x1f
10008b08  c1f803               SAR EAX,0x3
10008b0b  c1e102               SHL ECX,0x2
10008b0e  8b8040240110         MOV EAX,dword ptr [EAX + 0x10012440]
10008b14  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10008b17  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
10008b1a  83f8ff               CMP EAX,-0x1
10008b1d  7404                 JZ 0x10008b23
10008b1f  85c0                 TEST EAX,EAX
10008b21  7506                 JNZ 0x10008b29
10008b23  c702ffffffff         MOV dword ptr [EDX],0xffffffff
10008b29  83c220               ADD EDX,0x20
10008b2c  46                   INC ESI
10008b2d  81fa90fc0010         CMP EDX,0x1000fc90
10008b33  72c9                 JC 0x10008afe
10008b35  5e                   POP ESI
10008b36  c3                   RET

; ==== FUNCTION FUN_10008b37 entry=10008b37 sig=undefined FUN_10008b37(void)
10008b37  cc                   INT3

; ==== FUNCTION FUN_10008b38 entry=10008b38 sig=undefined FUN_10008b38(void)
10008b38  cc                   INT3

; ==== FUNCTION FUN_10008b39 entry=10008b39 sig=undefined FUN_10008b39(void)
10008b39  cc                   INT3

; ==== FUNCTION FUN_10008b3a entry=10008b3a sig=undefined FUN_10008b3a(void)
10008b3a  cc                   INT3

; ==== FUNCTION FUN_10008b3b entry=10008b3b sig=undefined FUN_10008b3b(void)
10008b3b  cc                   INT3

; ==== FUNCTION FUN_10008b3c entry=10008b3c sig=undefined FUN_10008b3c(void)
10008b3c  cc                   INT3

; ==== FUNCTION FUN_10008b3d entry=10008b3d sig=undefined FUN_10008b3d(void)
10008b3d  cc                   INT3

; ==== FUNCTION FUN_10008b3e entry=10008b3e sig=undefined FUN_10008b3e(void)
10008b3e  cc                   INT3

; ==== FUNCTION FUN_10008b3f entry=10008b3f sig=undefined FUN_10008b3f(void)
10008b3f  cc                   INT3

; ==== FUNCTION FUN_10008b40 entry=10008b40 sig=undefined FUN_10008b40(void)
10008b40  e82b140000           CALL 0x10009f70
10008b45  803d30f9001000       CMP byte ptr [0x1000f930],0x0
10008b4c  7405                 JZ 0x10008b53
10008b4e  e9cd120000           JMP 0x10009e20
10008b53  c3                   RET

; ==== FUNCTION FUN_10008b54 entry=10008b54 sig=undefined FUN_10008b54(void)
10008b54  cc                   INT3

; ==== FUNCTION FUN_10008b55 entry=10008b55 sig=undefined FUN_10008b55(void)
10008b55  cc                   INT3

; ==== FUNCTION FUN_10008b56 entry=10008b56 sig=undefined FUN_10008b56(void)
10008b56  cc                   INT3

; ==== FUNCTION FUN_10008b57 entry=10008b57 sig=undefined FUN_10008b57(void)
10008b57  cc                   INT3

; ==== FUNCTION FUN_10008b58 entry=10008b58 sig=undefined FUN_10008b58(void)
10008b58  cc                   INT3

; ==== FUNCTION FUN_10008b59 entry=10008b59 sig=undefined FUN_10008b59(void)
10008b59  cc                   INT3

; ==== FUNCTION FUN_10008b5a entry=10008b5a sig=undefined FUN_10008b5a(void)
10008b5a  cc                   INT3

; ==== FUNCTION FUN_10008b5b entry=10008b5b sig=undefined FUN_10008b5b(void)
10008b5b  cc                   INT3

; ==== FUNCTION FUN_10008b5c entry=10008b5c sig=undefined FUN_10008b5c(void)
10008b5c  cc                   INT3

; ==== FUNCTION FUN_10008b5d entry=10008b5d sig=undefined FUN_10008b5d(void)
10008b5d  cc                   INT3

; ==== FUNCTION FUN_10008b5e entry=10008b5e sig=undefined FUN_10008b5e(void)
10008b5e  cc                   INT3

; ==== FUNCTION FUN_10008b5f entry=10008b5f sig=undefined FUN_10008b5f(void)
10008b5f  cc                   INT3

; ==== FUNCTION _wctomb entry=10008b60 sig=int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
10008b60  833d1c14011000       CMP dword ptr [0x1001141c],0x0
10008b67  56                   PUSH ESI
10008b68  57                   PUSH EDI
10008b69  7411                 JZ 0x10008b7c
10008b6b  6a13                 PUSH 0x13
10008b6d  bf01000000           MOV EDI,0x1
10008b72  e889e9ffff           CALL 0x10007500
10008b77  83c404               ADD ESP,0x4
10008b7a  eb08                 JMP 0x10008b84
10008b7c  33ff                 XOR EDI,EDI
10008b7e  ff0520140110         INC dword ptr [0x10011420]
10008b84  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008b88  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10008b8c  50                   PUSH EAX
10008b8d  51                   PUSH ECX
10008b8e  e82d000000           CALL 0x10008bc0
10008b93  83c408               ADD ESP,0x8
10008b96  8bf0                 MOV ESI,EAX
10008b98  85ff                 TEST EDI,EDI
10008b9a  740f                 JZ 0x10008bab
10008b9c  6a13                 PUSH 0x13
10008b9e  e8cde9ffff           CALL 0x10007570
10008ba3  83c404               ADD ESP,0x4
10008ba6  8bc6                 MOV EAX,ESI
10008ba8  5f                   POP EDI
10008ba9  5e                   POP ESI
10008baa  c3                   RET
10008bab  8bc6                 MOV EAX,ESI
10008bad  5f                   POP EDI
10008bae  5e                   POP ESI
10008baf  ff0d20140110         DEC dword ptr [0x10011420]
10008bb5  c3                   RET
; undefined 10 bytes at 10008bb6

; ==== FUNCTION __wctomb_lk entry=10008bc0 sig=int __cdecl __wctomb_lk(LPSTR param_1, WCHAR param_2)
10008bc0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008bc4  83ec04               SUB ESP,0x4
10008bc7  85c9                 TEST ECX,ECX
10008bc9  7506                 JNZ 0x10008bd1
10008bcb  33c0                 XOR EAX,EAX
10008bcd  83c404               ADD ESP,0x4
10008bd0  c3                   RET
10008bd1  833d9001011000       CMP dword ptr [0x10010190],0x0
10008bd8  752c                 JNZ 0x10008c06
10008bda  66817c240cff00       CMP word ptr [ESP + 0xc],0xff
10008be1  7614                 JBE 0x10008bf7
10008be3  e888100000           CALL 0x10009c70
10008be8  c7002a000000         MOV dword ptr [EAX],0x2a
10008bee  b8ffffffff           MOV EAX,0xffffffff
10008bf3  83c404               ADD ESP,0x4
10008bf6  c3                   RET
10008bf7  8a44240c             MOV AL,byte ptr [ESP + 0xc]
10008bfb  8801                 MOV byte ptr [ECX],AL
10008bfd  b801000000           MOV EAX,0x1
10008c02  83c404               ADD ESP,0x4
10008c05  c3                   RET
10008c06  8d442400             LEA EAX,[ESP]
10008c0a  8b15bc000110         MOV EDX,dword ptr [0x100100bc]
10008c10  c744240000000000     MOV dword ptr [ESP],0x0
10008c18  50                   PUSH EAX
10008c19  6a00                 PUSH 0x0
10008c1b  52                   PUSH EDX
10008c1c  a1a0010110           MOV EAX,[0x100101a0]
10008c21  51                   PUSH ECX
10008c22  6a01                 PUSH 0x1
10008c24  8d4c2420             LEA ECX,[ESP + 0x20]
10008c28  51                   PUSH ECX
10008c29  6820020000           PUSH 0x220
10008c2e  50                   PUSH EAX
10008c2f  ff15c0310110         CALL dword ptr [0x100131c0]
10008c35  85c0                 TEST EAX,EAX
10008c37  7407                 JZ 0x10008c40
10008c39  837c240000           CMP dword ptr [ESP],0x0
10008c3e  7410                 JZ 0x10008c50
10008c40  e82b100000           CALL 0x10009c70
10008c45  c7002a000000         MOV dword ptr [EAX],0x2a
10008c4b  b8ffffffff           MOV EAX,0xffffffff
10008c50  83c404               ADD ESP,0x4
10008c53  c3                   RET
; undefined 12 bytes at 10008c54

; ==== FUNCTION __aulldiv entry=10008c60 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
10008c60  53                   PUSH EBX
10008c61  56                   PUSH ESI
10008c62  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10008c66  0bc0                 OR EAX,EAX
10008c68  7518                 JNZ 0x10008c82
10008c6a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10008c6e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008c72  33d2                 XOR EDX,EDX
10008c74  f7f1                 DIV ECX
10008c76  8bd8                 MOV EBX,EAX
10008c78  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10008c7c  f7f1                 DIV ECX
10008c7e  8bd3                 MOV EDX,EBX
10008c80  eb41                 JMP 0x10008cc3
10008c82  8bc8                 MOV ECX,EAX
10008c84  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10008c88  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10008c8c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10008c90  d1e9                 SHR ECX,0x1
10008c92  d1db                 RCR EBX,0x1
10008c94  d1ea                 SHR EDX,0x1
10008c96  d1d8                 RCR EAX,0x1
10008c98  0bc9                 OR ECX,ECX
10008c9a  75f4                 JNZ 0x10008c90
10008c9c  f7f3                 DIV EBX
10008c9e  8bf0                 MOV ESI,EAX
10008ca0  f7642418             MUL dword ptr [ESP + 0x18]
10008ca4  8bc8                 MOV ECX,EAX
10008ca6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10008caa  f7e6                 MUL ESI
10008cac  03d1                 ADD EDX,ECX
10008cae  720e                 JC 0x10008cbe
10008cb0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
10008cb4  7708                 JA 0x10008cbe
10008cb6  7207                 JC 0x10008cbf
10008cb8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
10008cbc  7601                 JBE 0x10008cbf
10008cbe  4e                   DEC ESI
10008cbf  33d2                 XOR EDX,EDX
10008cc1  8bc6                 MOV EAX,ESI
10008cc3  5e                   POP ESI
10008cc4  5b                   POP EBX
10008cc5  c21000               RET 0x10
; undefined 8 bytes at 10008cc8

; ==== FUNCTION __aullrem entry=10008cd0 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
10008cd0  53                   PUSH EBX
10008cd1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10008cd5  0bc0                 OR EAX,EAX
10008cd7  7518                 JNZ 0x10008cf1
10008cd9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10008cdd  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10008ce1  33d2                 XOR EDX,EDX
10008ce3  f7f1                 DIV ECX
10008ce5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008ce9  f7f1                 DIV ECX
10008ceb  8bc2                 MOV EAX,EDX
10008ced  33d2                 XOR EDX,EDX
10008cef  eb50                 JMP 0x10008d41
10008cf1  8bc8                 MOV ECX,EAX
10008cf3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10008cf7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10008cfb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008cff  d1e9                 SHR ECX,0x1
10008d01  d1db                 RCR EBX,0x1
10008d03  d1ea                 SHR EDX,0x1
10008d05  d1d8                 RCR EAX,0x1
10008d07  0bc9                 OR ECX,ECX
10008d09  75f4                 JNZ 0x10008cff
10008d0b  f7f3                 DIV EBX
10008d0d  8bc8                 MOV ECX,EAX
10008d0f  f7642414             MUL dword ptr [ESP + 0x14]
10008d13  91                   XCHG EAX,ECX
10008d14  f7642410             MUL dword ptr [ESP + 0x10]
10008d18  03d1                 ADD EDX,ECX
10008d1a  720e                 JC 0x10008d2a
10008d1c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
10008d20  7708                 JA 0x10008d2a
10008d22  720e                 JC 0x10008d32
10008d24  3b442408             CMP EAX,dword ptr [ESP + 0x8]
10008d28  7608                 JBE 0x10008d32
10008d2a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
10008d2e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
10008d32  2b442408             SUB EAX,dword ptr [ESP + 0x8]
10008d36  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
10008d3a  f7da                 NEG EDX
10008d3c  f7d8                 NEG EAX
10008d3e  83da00               SBB EDX,0x0
10008d41  5b                   POP EBX
10008d42  c21000               RET 0x10
; undefined 11 bytes at 10008d45

; ==== FUNCTION __control87 entry=10008d50 sig=uint __cdecl __control87(uint _NewValue, uint _Mask)
10008d50  83ec04               SUB ESP,0x4
10008d53  56                   PUSH ESI
10008d54  9bd97c2406           FSTCW word ptr [ESP + 0x6]
10008d59  8b442406             MOV EAX,dword ptr [ESP + 0x6]
10008d5d  50                   PUSH EAX
10008d5e  e84d000000           CALL 0x10008db0
10008d63  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10008d67  83c404               ADD ESP,0x4
10008d6a  8bf1                 MOV ESI,ECX
10008d6c  234c240c             AND ECX,dword ptr [ESP + 0xc]
10008d70  f7d6                 NOT ESI
10008d72  23f0                 AND ESI,EAX
10008d74  0bf1                 OR ESI,ECX
10008d76  56                   PUSH ESI
10008d77  e8e4000000           CALL 0x10008e60
10008d7c  6689442408           MOV word ptr [ESP + 0x8],AX
10008d81  83c404               ADD ESP,0x4
10008d84  d96c2404             FLDCW word ptr [ESP + 0x4]
10008d88  8bc6                 MOV EAX,ESI
10008d8a  5e                   POP ESI
10008d8b  83c404               ADD ESP,0x4
10008d8e  c3                   RET
; undefined 1 bytes at 10008d8f

; ==== FUNCTION __controlfp entry=10008d90 sig=uint __cdecl __controlfp(uint _NewValue, uint _Mask)
10008d90  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008d94  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008d98  25fffff7ff           AND EAX,0xfff7ffff
10008d9d  50                   PUSH EAX
10008d9e  51                   PUSH ECX
10008d9f  e8acffffff           CALL 0x10008d50
10008da4  83c408               ADD ESP,0x8
10008da7  c3                   RET
; undefined 8 bytes at 10008da8

; ==== FUNCTION __abstract_cw entry=10008db0 sig=uint __cdecl __abstract_cw(ushort param_1)
10008db0  668b542404           MOV DX,word ptr [ESP + 0x4]
10008db5  33c0                 XOR EAX,EAX
10008db7  f6c201               TEST DL,0x1
10008dba  7405                 JZ 0x10008dc1
10008dbc  b810000000           MOV EAX,0x10
10008dc1  f6c204               TEST DL,0x4
10008dc4  7403                 JZ 0x10008dc9
10008dc6  83c808               OR EAX,0x8
10008dc9  f6c208               TEST DL,0x8
10008dcc  7403                 JZ 0x10008dd1
10008dce  83c804               OR EAX,0x4
10008dd1  f6c210               TEST DL,0x10
10008dd4  7403                 JZ 0x10008dd9
10008dd6  83c802               OR EAX,0x2
10008dd9  f6c220               TEST DL,0x20
10008ddc  7403                 JZ 0x10008de1
10008dde  83c801               OR EAX,0x1
10008de1  f6c202               TEST DL,0x2
10008de4  7405                 JZ 0x10008deb
10008de6  0d00000800           OR EAX,0x80000
10008deb  33c9                 XOR ECX,ECX
10008ded  668bca               MOV CX,DX
10008df0  81e1000c0000         AND ECX,0xc00
10008df6  81f900040000         CMP ECX,0x400
10008dfc  7412                 JZ 0x10008e10
10008dfe  81f900080000         CMP ECX,0x800
10008e04  7411                 JZ 0x10008e17
10008e06  81f9000c0000         CMP ECX,0xc00
10008e0c  7410                 JZ 0x10008e1e
10008e0e  eb13                 JMP 0x10008e23
10008e10  0d00010000           OR EAX,0x100
10008e15  eb0c                 JMP 0x10008e23
10008e17  0d00020000           OR EAX,0x200
10008e1c  eb05                 JMP 0x10008e23
10008e1e  0d00030000           OR EAX,0x300
10008e23  33c9                 XOR ECX,ECX
10008e25  668bca               MOV CX,DX
10008e28  81e100030000         AND ECX,0x300
10008e2e  740a                 JZ 0x10008e3a
10008e30  81f900020000         CMP ECX,0x200
10008e36  7409                 JZ 0x10008e41
10008e38  eb0c                 JMP 0x10008e46
10008e3a  0d00000200           OR EAX,0x20000
10008e3f  eb05                 JMP 0x10008e46
10008e41  0d00000100           OR EAX,0x10000
10008e46  f6c610               TEST DH,0x10
10008e49  7405                 JZ 0x10008e50
10008e4b  0d00000400           OR EAX,0x40000
10008e50  c3                   RET
; undefined 15 bytes at 10008e51

; ==== FUNCTION __hw_cw entry=10008e60 sig=undefined __stdcall __hw_cw(void)
10008e60  6633c0               XOR AX,AX
10008e63  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10008e67  f6c210               TEST DL,0x10
10008e6a  7404                 JZ 0x10008e70
10008e6c  66b80100             MOV AX,0x1
10008e70  f6c208               TEST DL,0x8
10008e73  7402                 JZ 0x10008e77
10008e75  0c04                 OR AL,0x4
10008e77  f6c204               TEST DL,0x4
10008e7a  7402                 JZ 0x10008e7e
10008e7c  0c08                 OR AL,0x8
10008e7e  f6c202               TEST DL,0x2
10008e81  7402                 JZ 0x10008e85
10008e83  0c10                 OR AL,0x10
10008e85  f6c201               TEST DL,0x1
10008e88  7402                 JZ 0x10008e8c
10008e8a  0c20                 OR AL,0x20
10008e8c  f7c200000800         TEST EDX,0x80000
10008e92  7402                 JZ 0x10008e96
10008e94  0c02                 OR AL,0x2
10008e96  8bca                 MOV ECX,EDX
10008e98  81e100030000         AND ECX,0x300
10008e9e  81f900010000         CMP ECX,0x100
10008ea4  7412                 JZ 0x10008eb8
10008ea6  81f900020000         CMP ECX,0x200
10008eac  740f                 JZ 0x10008ebd
10008eae  81f900030000         CMP ECX,0x300
10008eb4  740c                 JZ 0x10008ec2
10008eb6  eb0d                 JMP 0x10008ec5
10008eb8  80cc04               OR AH,0x4
10008ebb  eb08                 JMP 0x10008ec5
10008ebd  80cc08               OR AH,0x8
10008ec0  eb03                 JMP 0x10008ec5
10008ec2  80cc0c               OR AH,0xc
10008ec5  8bca                 MOV ECX,EDX
10008ec7  81e100000300         AND ECX,0x30000
10008ecd  740a                 JZ 0x10008ed9
10008ecf  81f900000100         CMP ECX,0x10000
10008ed5  7407                 JZ 0x10008ede
10008ed7  eb08                 JMP 0x10008ee1
10008ed9  80cc03               OR AH,0x3
10008edc  eb03                 JMP 0x10008ee1
10008ede  80cc02               OR AH,0x2
10008ee1  f7c200000400         TEST EDX,0x40000
10008ee7  7403                 JZ 0x10008eec
10008ee9  80cc10               OR AH,0x10
10008eec  c3                   RET
; undefined 3 bytes at 10008eed

; ==== FUNCTION __fptrap entry=10008ef0 sig=void __cdecl __fptrap(void)
10008ef0  6a02                 PUSH 0x2
10008ef2  e8f9d1ffff           CALL 0x100060f0
10008ef7  83c404               ADD ESP,0x4
10008efa  c3                   RET
; undefined 5 bytes at 10008efb

; ==== FUNCTION __isctype entry=10008f00 sig=int __cdecl __isctype(int _C, int _Type)
10008f00  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008f04  83ec08               SUB ESP,0x8
10008f07  53                   PUSH EBX
10008f08  8d4101               LEA EAX,[ECX + 0x1]
10008f0b  3d00010000           CMP EAX,0x100
10008f10  7715                 JA 0x10008f27
10008f12  8b15b0fe0010         MOV EDX,dword ptr [0x1000feb0]
10008f18  33c0                 XOR EAX,EAX
10008f1a  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10008f1e  23442414             AND EAX,dword ptr [ESP + 0x14]
10008f22  5b                   POP EBX
10008f23  83c408               ADD ESP,0x8
10008f26  c3                   RET
10008f27  8ad5                 MOV DL,CH
10008f29  33db                 XOR EBX,EBX
10008f2b  8ada                 MOV BL,DL
10008f2d  a1b0fe0010           MOV EAX,[0x1000feb0]
10008f32  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
10008f37  7414                 JZ 0x10008f4d
10008f39  b802000000           MOV EAX,0x2
10008f3e  88542408             MOV byte ptr [ESP + 0x8],DL
10008f42  c644240a00           MOV byte ptr [ESP + 0xa],0x0
10008f47  884c2409             MOV byte ptr [ESP + 0x9],CL
10008f4b  eb0e                 JMP 0x10008f5b
10008f4d  b801000000           MOV EAX,0x1
10008f52  884c2408             MOV byte ptr [ESP + 0x8],CL
10008f56  c644240900           MOV byte ptr [ESP + 0x9],0x0
10008f5b  8d4c2406             LEA ECX,[ESP + 0x6]
10008f5f  6a00                 PUSH 0x0
10008f61  6a00                 PUSH 0x0
10008f63  51                   PUSH ECX
10008f64  50                   PUSH EAX
10008f65  8d442418             LEA EAX,[ESP + 0x18]
10008f69  50                   PUSH EAX
10008f6a  6a01                 PUSH 0x1
10008f6c  e8af120000           CALL 0x1000a220
10008f71  83c418               ADD ESP,0x18
10008f74  85c0                 TEST EAX,EAX
10008f76  7507                 JNZ 0x10008f7f
10008f78  33c0                 XOR EAX,EAX
10008f7a  5b                   POP EBX
10008f7b  83c408               ADD ESP,0x8
10008f7e  c3                   RET
10008f7f  8b442406             MOV EAX,dword ptr [ESP + 0x6]
10008f83  25ffff0000           AND EAX,0xffff
10008f88  23442414             AND EAX,dword ptr [ESP + 0x14]
10008f8c  5b                   POP EBX
10008f8d  83c408               ADD ESP,0x8
10008f90  c3                   RET
; undefined 15 bytes at 10008f91

; ==== FUNCTION _tolower entry=10008fa0 sig=int __cdecl _tolower(int _C)
10008fa0  833d9001011000       CMP dword ptr [0x10010190],0x0
10008fa7  56                   PUSH ESI
10008fa8  57                   PUSH EDI
10008fa9  7514                 JNZ 0x10008fbf
10008fab  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10008faf  83f841               CMP EAX,0x41
10008fb2  7c57                 JL 0x1000900b
10008fb4  83f85a               CMP EAX,0x5a
10008fb7  7f52                 JG 0x1000900b
10008fb9  83c020               ADD EAX,0x20
10008fbc  5f                   POP EDI
10008fbd  5e                   POP ESI
10008fbe  c3                   RET
10008fbf  833d1c14011000       CMP dword ptr [0x1001141c],0x0
10008fc6  7411                 JZ 0x10008fd9
10008fc8  6a13                 PUSH 0x13
10008fca  be01000000           MOV ESI,0x1
10008fcf  e82ce5ffff           CALL 0x10007500
10008fd4  83c404               ADD ESP,0x4
10008fd7  eb08                 JMP 0x10008fe1
10008fd9  33f6                 XOR ESI,ESI
10008fdb  ff0520140110         INC dword ptr [0x10011420]
10008fe1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10008fe5  50                   PUSH EAX
10008fe6  e825000000           CALL 0x10009010
10008feb  83c404               ADD ESP,0x4
10008fee  8bf8                 MOV EDI,EAX
10008ff0  85f6                 TEST ESI,ESI
10008ff2  740f                 JZ 0x10009003
10008ff4  6a13                 PUSH 0x13
10008ff6  e875e5ffff           CALL 0x10007570
10008ffb  83c404               ADD ESP,0x4
10008ffe  8bc7                 MOV EAX,EDI
10009000  5f                   POP EDI
10009001  5e                   POP ESI
10009002  c3                   RET
10009003  8bc7                 MOV EAX,EDI
10009005  ff0d20140110         DEC dword ptr [0x10011420]
1000900b  5f                   POP EDI
1000900c  5e                   POP ESI
1000900d  c3                   RET
; undefined 2 bytes at 1000900e

; ==== FUNCTION __tolower_lk entry=10009010 sig=uint __cdecl __tolower_lk(uint param_1)
10009010  83ec08               SUB ESP,0x8
10009013  833d9001011000       CMP dword ptr [0x10010190],0x0
1000901a  53                   PUSH EBX
1000901b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000901f  7514                 JNZ 0x10009035
10009021  83fb41               CMP EBX,0x41
10009024  7c08                 JL 0x1000902e
10009026  83fb5a               CMP EBX,0x5a
10009029  7f03                 JG 0x1000902e
1000902b  83c320               ADD EBX,0x20
1000902e  8bc3                 MOV EAX,EBX
10009030  5b                   POP EBX
10009031  83c408               ADD ESP,0x8
10009034  c3                   RET
10009035  81fb00010000         CMP EBX,0x100
1000903b  7d30                 JGE 0x1000906d
1000903d  833dbc00011001       CMP dword ptr [0x100100bc],0x1
10009044  7e0d                 JLE 0x10009053
10009046  6a01                 PUSH 0x1
10009048  53                   PUSH EBX
10009049  e8b2feffff           CALL 0x10008f00
1000904e  83c408               ADD ESP,0x8
10009051  eb0f                 JMP 0x10009062
10009053  8b0db0fe0010         MOV ECX,dword ptr [0x1000feb0]
10009059  33c0                 XOR EAX,EAX
1000905b  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
1000905f  83e001               AND EAX,0x1
10009062  85c0                 TEST EAX,EAX
10009064  7507                 JNZ 0x1000906d
10009066  8bc3                 MOV EAX,EBX
10009068  5b                   POP EBX
10009069  83c408               ADD ESP,0x8
1000906c  c3                   RET
1000906d  8acf                 MOV CL,BH
1000906f  33d2                 XOR EDX,EDX
10009071  8ad1                 MOV DL,CL
10009073  a1b0fe0010           MOV EAX,[0x1000feb0]
10009078  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
1000907d  7414                 JZ 0x10009093
1000907f  b802000000           MOV EAX,0x2
10009084  884c2408             MOV byte ptr [ESP + 0x8],CL
10009088  c644240a00           MOV byte ptr [ESP + 0xa],0x0
1000908d  885c2409             MOV byte ptr [ESP + 0x9],BL
10009091  eb0e                 JMP 0x100090a1
10009093  b801000000           MOV EAX,0x1
10009098  885c2408             MOV byte ptr [ESP + 0x8],BL
1000909c  c644240900           MOV byte ptr [ESP + 0x9],0x0
100090a1  8d4c2404             LEA ECX,[ESP + 0x4]
100090a5  6a00                 PUSH 0x0
100090a7  6a03                 PUSH 0x3
100090a9  8b1590010110         MOV EDX,dword ptr [0x10010190]
100090af  51                   PUSH ECX
100090b0  50                   PUSH EAX
100090b1  8d442418             LEA EAX,[ESP + 0x18]
100090b5  50                   PUSH EAX
100090b6  6800010000           PUSH 0x100
100090bb  52                   PUSH EDX
100090bc  e88f120000           CALL 0x1000a350
100090c1  83c41c               ADD ESP,0x1c
100090c4  85c0                 TEST EAX,EAX
100090c6  7507                 JNZ 0x100090cf
100090c8  8bc3                 MOV EAX,EBX
100090ca  5b                   POP EBX
100090cb  83c408               ADD ESP,0x8
100090ce  c3                   RET
100090cf  83f801               CMP EAX,0x1
100090d2  750b                 JNZ 0x100090df
100090d4  33c0                 XOR EAX,EAX
100090d6  8a442404             MOV AL,byte ptr [ESP + 0x4]
100090da  5b                   POP EBX
100090db  83c408               ADD ESP,0x8
100090de  c3                   RET
100090df  33c0                 XOR EAX,EAX
100090e1  33c9                 XOR ECX,ECX
100090e3  8a442405             MOV AL,byte ptr [ESP + 0x5]
100090e7  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
100090eb  c1e008               SHL EAX,0x8
100090ee  5b                   POP EBX
100090ef  0bc1                 OR EAX,ECX
100090f1  83c408               ADD ESP,0x8
100090f4  c3                   RET
; undefined 11 bytes at 100090f5

; ==== FUNCTION __ZeroTail entry=10009100 sig=undefined4 __cdecl __ZeroTail(int param_1, int param_2)
10009100  53                   PUSH EBX
10009101  56                   PUSH ESI
10009102  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10009106  57                   PUSH EDI
10009107  8bc6                 MOV EAX,ESI
10009109  bbffffffff           MOV EBX,0xffffffff
1000910e  99                   CDQ
1000910f  83e21f               AND EDX,0x1f
10009112  b11f                 MOV CL,0x1f
10009114  03c2                 ADD EAX,EDX
10009116  c1f805               SAR EAX,0x5
10009119  8bf8                 MOV EDI,EAX
1000911b  8bc6                 MOV EAX,ESI
1000911d  99                   CDQ
1000911e  33c2                 XOR EAX,EDX
10009120  2bc2                 SUB EAX,EDX
10009122  83e01f               AND EAX,0x1f
10009125  33c2                 XOR EAX,EDX
10009127  2bc2                 SUB EAX,EDX
10009129  2ac8                 SUB CL,AL
1000912b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000912f  d3e3                 SHL EBX,CL
10009131  f7d3                 NOT EBX
10009133  851cb8               TEST dword ptr [EAX + EDI*0x4],EBX
10009136  7406                 JZ 0x1000913e
10009138  33c0                 XOR EAX,EAX
1000913a  5f                   POP EDI
1000913b  5e                   POP ESI
1000913c  5b                   POP EBX
1000913d  c3                   RET
1000913e  47                   INC EDI
1000913f  83ff03               CMP EDI,0x3
10009142  7d11                 JGE 0x10009155
10009144  8d04b8               LEA EAX,[EAX + EDI*0x4]
10009147  833800               CMP dword ptr [EAX],0x0
1000914a  7512                 JNZ 0x1000915e
1000914c  83c004               ADD EAX,0x4
1000914f  47                   INC EDI
10009150  83ff03               CMP EDI,0x3
10009153  7cf2                 JL 0x10009147
10009155  b801000000           MOV EAX,0x1
1000915a  5f                   POP EDI
1000915b  5e                   POP ESI
1000915c  5b                   POP EBX
1000915d  c3                   RET
1000915e  33c0                 XOR EAX,EAX
10009160  5f                   POP EDI
10009161  5e                   POP ESI
10009162  5b                   POP EBX
10009163  c3                   RET
; undefined 12 bytes at 10009164

; ==== FUNCTION __IncMan entry=10009170 sig=undefined __cdecl __IncMan(int param_1, int param_2)
10009170  53                   PUSH EBX
10009171  56                   PUSH ESI
10009172  57                   PUSH EDI
10009173  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10009177  bb01000000           MOV EBX,0x1
1000917c  8bc7                 MOV EAX,EDI
1000917e  b11f                 MOV CL,0x1f
10009180  99                   CDQ
10009181  83e21f               AND EDX,0x1f
10009184  03c2                 ADD EAX,EDX
10009186  c1f805               SAR EAX,0x5
10009189  8bf0                 MOV ESI,EAX
1000918b  8bc7                 MOV EAX,EDI
1000918d  99                   CDQ
1000918e  33c2                 XOR EAX,EDX
10009190  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10009194  2bc2                 SUB EAX,EDX
10009196  83e01f               AND EAX,0x1f
10009199  33c2                 XOR EAX,EDX
1000919b  2bc2                 SUB EAX,EDX
1000919d  2ac8                 SUB CL,AL
1000919f  8d04b7               LEA EAX,[EDI + ESI*0x4]
100091a2  d3e3                 SHL EBX,CL
100091a4  50                   PUSH EAX
100091a5  8b08                 MOV ECX,dword ptr [EAX]
100091a7  53                   PUSH EBX
100091a8  51                   PUSH ECX
100091a9  e802140000           CALL 0x1000a5b0
100091ae  83c40c               ADD ESP,0xc
100091b1  4e                   DEC ESI
100091b2  781b                 JS 0x100091cf
100091b4  8d3cb7               LEA EDI,[EDI + ESI*0x4]
100091b7  85c0                 TEST EAX,EAX
100091b9  7414                 JZ 0x100091cf
100091bb  57                   PUSH EDI
100091bc  8b07                 MOV EAX,dword ptr [EDI]
100091be  6a01                 PUSH 0x1
100091c0  83ef04               SUB EDI,0x4
100091c3  50                   PUSH EAX
100091c4  e8e7130000           CALL 0x1000a5b0
100091c9  83c40c               ADD ESP,0xc
100091cc  4e                   DEC ESI
100091cd  79e8                 JNS 0x100091b7
100091cf  5f                   POP EDI
100091d0  5e                   POP ESI
100091d1  5b                   POP EBX
100091d2  c3                   RET
; undefined 13 bytes at 100091d3

; ==== FUNCTION __RoundMan entry=100091e0 sig=undefined4 __cdecl __RoundMan(int param_1, int param_2)
100091e0  83ec08               SUB ESP,0x8
100091e3  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
100091eb  53                   PUSH EBX
100091ec  56                   PUSH ESI
100091ed  57                   PUSH EDI
100091ee  55                   PUSH EBP
100091ef  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100091f3  8d7d00               LEA EDI,[EBP]
100091f6  4d                   DEC EBP
100091f7  8bc7                 MOV EAX,EDI
100091f9  99                   CDQ
100091fa  83e21f               AND EDX,0x1f
100091fd  bb1f000000           MOV EBX,0x1f
10009202  03c2                 ADD EAX,EDX
10009204  c1f805               SAR EAX,0x5
10009207  8bf0                 MOV ESI,EAX
10009209  8bc7                 MOV EAX,EDI
1000920b  99                   CDQ
1000920c  33c2                 XOR EAX,EDX
1000920e  2bc2                 SUB EAX,EDX
10009210  23c3                 AND EAX,EBX
10009212  33c2                 XOR EAX,EDX
10009214  2bc2                 SUB EAX,EDX
10009216  2bd8                 SUB EBX,EAX
10009218  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000921c  8d0cb0               LEA ECX,[EAX + ESI*0x4]
1000921f  b801000000           MOV EAX,0x1
10009224  894c2410             MOV dword ptr [ESP + 0x10],ECX
10009228  8acb                 MOV CL,BL
1000922a  d3e0                 SHL EAX,CL
1000922c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10009230  8501                 TEST dword ptr [ECX],EAX
10009232  7425                 JZ 0x10009259
10009234  47                   INC EDI
10009235  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009239  57                   PUSH EDI
1000923a  50                   PUSH EAX
1000923b  e8c0feffff           CALL 0x10009100
10009240  83c408               ADD ESP,0x8
10009243  85c0                 TEST EAX,EAX
10009245  7512                 JNZ 0x10009259
10009247  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000924b  55                   PUSH EBP
1000924c  50                   PUSH EAX
1000924d  e81effffff           CALL 0x10009170
10009252  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10009256  83c408               ADD ESP,0x8
10009259  b8ffffffff           MOV EAX,0xffffffff
1000925e  8acb                 MOV CL,BL
10009260  d3e0                 SHL EAX,CL
10009262  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10009266  46                   INC ESI
10009267  2101                 AND dword ptr [ECX],EAX
10009269  83fe03               CMP ESI,0x3
1000926c  7d12                 JGE 0x10009280
1000926e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009272  b903000000           MOV ECX,0x3
10009277  2bce                 SUB ECX,ESI
10009279  8d3cb0               LEA EDI,[EAX + ESI*0x4]
1000927c  33c0                 XOR EAX,EAX
1000927e  f3ab                 STOSD.REP ES:EDI
10009280  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009284  5d                   POP EBP
10009285  5f                   POP EDI
10009286  5e                   POP ESI
10009287  5b                   POP EBX
10009288  83c408               ADD ESP,0x8
1000928b  c3                   RET
; undefined 4 bytes at 1000928c

; ==== FUNCTION __CopyMan entry=10009290 sig=undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
10009290  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009294  56                   PUSH ESI
10009295  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009299  ba03000000           MOV EDX,0x3
1000929e  8b30                 MOV ESI,dword ptr [EAX]
100092a0  83c004               ADD EAX,0x4
100092a3  8931                 MOV dword ptr [ECX],ESI
100092a5  83c104               ADD ECX,0x4
100092a8  4a                   DEC EDX
100092a9  75f3                 JNZ 0x1000929e
100092ab  5e                   POP ESI
100092ac  c3                   RET
; undefined 3 bytes at 100092ad

; ==== FUNCTION __FillZeroMan entry=100092b0 sig=undefined __cdecl __FillZeroMan(undefined4 * param_1)
100092b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100092b4  33c0                 XOR EAX,EAX
100092b6  8901                 MOV dword ptr [ECX],EAX
100092b8  894104               MOV dword ptr [ECX + 0x4],EAX
100092bb  894108               MOV dword ptr [ECX + 0x8],EAX
100092be  c3                   RET
; undefined 1 bytes at 100092bf

; ==== FUNCTION __IsZeroMan entry=100092c0 sig=undefined4 __cdecl __IsZeroMan(int * param_1)
100092c0  33c0                 XOR EAX,EAX
100092c2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100092c6  833900               CMP dword ptr [ECX],0x0
100092c9  750f                 JNZ 0x100092da
100092cb  83c104               ADD ECX,0x4
100092ce  40                   INC EAX
100092cf  83f803               CMP EAX,0x3
100092d2  7cf2                 JL 0x100092c6
100092d4  b801000000           MOV EAX,0x1
100092d9  c3                   RET
100092da  33c0                 XOR EAX,EAX
100092dc  c3                   RET
; undefined 3 bytes at 100092dd

; ==== FUNCTION __ShrMan entry=100092e0 sig=undefined __cdecl __ShrMan(uint * param_1, int param_2)
100092e0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100092e4  83ec10               SUB ESP,0x10
100092e7  8bc1                 MOV EAX,ECX
100092e9  53                   PUSH EBX
100092ea  99                   CDQ
100092eb  56                   PUSH ESI
100092ec  83e21f               AND EDX,0x1f
100092ef  57                   PUSH EDI
100092f0  03c2                 ADD EAX,EDX
100092f2  55                   PUSH EBP
100092f3  c1f805               SAR EAX,0x5
100092f6  89442410             MOV dword ptr [ESP + 0x10],EAX
100092fa  8bc1                 MOV EAX,ECX
100092fc  99                   CDQ
100092fd  33c2                 XOR EAX,EDX
100092ff  2bc2                 SUB EAX,EDX
10009301  83e01f               AND EAX,0x1f
10009304  33c2                 XOR EAX,EDX
10009306  2bc2                 SUB EAX,EDX
10009308  baffffffff           MOV EDX,0xffffffff
1000930d  8ac8                 MOV CL,AL
1000930f  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10009313  d3e2                 SHL EDX,CL
10009315  8bde                 MOV EBX,ESI
10009317  b120                 MOV CL,0x20
10009319  2ac8                 SUB CL,AL
1000931b  bd03000000           MOV EBP,0x3
10009320  f7d2                 NOT EDX
10009322  89542414             MOV dword ptr [ESP + 0x14],EDX
10009326  884c241c             MOV byte ptr [ESP + 0x1c],CL
1000932a  33d2                 XOR EDX,EDX
1000932c  8b3b                 MOV EDI,dword ptr [EBX]
1000932e  83c304               ADD EBX,0x4
10009331  8bcf                 MOV ECX,EDI
10009333  234c2414             AND ECX,dword ptr [ESP + 0x14]
10009337  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000933b  8ac8                 MOV CL,AL
1000933d  d3ef                 SHR EDI,CL
1000933f  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
10009343  897bfc               MOV dword ptr [EBX + -0x4],EDI
10009346  0bfa                 OR EDI,EDX
10009348  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000934c  d3e2                 SHL EDX,CL
1000934e  4d                   DEC EBP
1000934f  897bfc               MOV dword ptr [EBX + -0x4],EDI
10009352  75d8                 JNZ 0x1000932c
10009354  b902000000           MOV ECX,0x2
10009359  8bd6                 MOV EDX,ESI
1000935b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000935f  83c608               ADD ESI,0x8
10009362  c1e002               SHL EAX,0x2
10009365  2bd0                 SUB EDX,EAX
10009367  83c208               ADD EDX,0x8
1000936a  394c2410             CMP dword ptr [ESP + 0x10],ECX
1000936e  7f06                 JG 0x10009376
10009370  8b02                 MOV EAX,dword ptr [EDX]
10009372  8906                 MOV dword ptr [ESI],EAX
10009374  eb06                 JMP 0x1000937c
10009376  c70600000000         MOV dword ptr [ESI],0x0
1000937c  83ea04               SUB EDX,0x4
1000937f  83ee04               SUB ESI,0x4
10009382  49                   DEC ECX
10009383  79e5                 JNS 0x1000936a
10009385  5d                   POP EBP
10009386  5f                   POP EDI
10009387  5e                   POP ESI
10009388  5b                   POP EBX
10009389  83c410               ADD ESP,0x10
1000938c  c3                   RET
; undefined 3 bytes at 1000938d

; ==== FUNCTION __ld12cvt entry=10009390 sig=undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
10009390  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009394  83ec18               SUB ESP,0x18
10009397  668b410a             MOV AX,word ptr [ECX + 0xa]
1000939b  53                   PUSH EBX
1000939c  56                   PUSH ESI
1000939d  33db                 XOR EBX,EBX
1000939f  668bd8               MOV BX,AX
100093a2  57                   PUSH EDI
100093a3  55                   PUSH EBP
100093a4  81e3ff7f0000         AND EBX,0x7fff
100093aa  81ebff3f0000         SUB EBX,0x3fff
100093b0  33f6                 XOR ESI,ESI
100093b2  668bf0               MOV SI,AX
100093b5  8b5102               MOV EDX,dword ptr [ECX + 0x2]
100093b8  81e600800000         AND ESI,0x8000
100093be  8b4106               MOV EAX,dword ptr [ECX + 0x6]
100093c1  89442410             MOV dword ptr [ESP + 0x10],EAX
100093c5  89542414             MOV dword ptr [ESP + 0x14],EDX
100093c9  33c0                 XOR EAX,EAX
100093cb  668b01               MOV AX,word ptr [ECX]
100093ce  c1e010               SHL EAX,0x10
100093d1  81fb01c0ffff         CMP EBX,0xffffc001
100093d7  89442418             MOV dword ptr [ESP + 0x18],EAX
100093db  7539                 JNZ 0x10009416
100093dd  33db                 XOR EBX,EBX
100093df  8d442410             LEA EAX,[ESP + 0x10]
100093e3  50                   PUSH EAX
100093e4  e8d7feffff           CALL 0x100092c0
100093e9  83c404               ADD ESP,0x4
100093ec  85c0                 TEST EAX,EAX
100093ee  740b                 JZ 0x100093fb
100093f0  33c0                 XOR EAX,EAX
100093f2  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
100093f6  e912010000           JMP 0x1000950d
100093fb  8d442410             LEA EAX,[ESP + 0x10]
100093ff  50                   PUSH EAX
10009400  e8abfeffff           CALL 0x100092b0
10009405  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10009409  83c404               ADD ESP,0x4
1000940c  b802000000           MOV EAX,0x2
10009411  e9f7000000           JMP 0x1000950d
10009416  8d442410             LEA EAX,[ESP + 0x10]
1000941a  8d4c241c             LEA ECX,[ESP + 0x1c]
1000941e  50                   PUSH EAX
1000941f  51                   PUSH ECX
10009420  e86bfeffff           CALL 0x10009290
10009425  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10009429  8d442418             LEA EAX,[ESP + 0x18]
1000942d  83c408               ADD ESP,0x8
10009430  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
10009433  51                   PUSH ECX
10009434  50                   PUSH EAX
10009435  e8a6fdffff           CALL 0x100091e0
1000943a  83c408               ADD ESP,0x8
1000943d  85c0                 TEST EAX,EAX
1000943f  7401                 JZ 0x10009442
10009441  43                   INC EBX
10009442  8b6f04               MOV EBP,dword ptr [EDI + 0x4]
10009445  8bc5                 MOV EAX,EBP
10009447  2b4708               SUB EAX,dword ptr [EDI + 0x8]
1000944a  3bc3                 CMP EAX,EBX
1000944c  7e19                 JLE 0x10009467
1000944e  8d442410             LEA EAX,[ESP + 0x10]
10009452  33db                 XOR EBX,EBX
10009454  50                   PUSH EAX
10009455  e856feffff           CALL 0x100092b0
1000945a  83c404               ADD ESP,0x4
1000945d  b802000000           MOV EAX,0x2
10009462  e9a6000000           JMP 0x1000950d
10009467  3bdd                 CMP EBX,EBP
10009469  7f4e                 JG 0x100094b9
1000946b  2beb                 SUB EBP,EBX
1000946d  8d44241c             LEA EAX,[ESP + 0x1c]
10009471  8d4c2410             LEA ECX,[ESP + 0x10]
10009475  50                   PUSH EAX
10009476  51                   PUSH ECX
10009477  e814feffff           CALL 0x10009290
1000947c  8d4c2418             LEA ECX,[ESP + 0x18]
10009480  83c408               ADD ESP,0x8
10009483  55                   PUSH EBP
10009484  51                   PUSH ECX
10009485  e856feffff           CALL 0x100092e0
1000948a  8d542418             LEA EDX,[ESP + 0x18]
1000948e  83c408               ADD ESP,0x8
10009491  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
10009494  51                   PUSH ECX
10009495  52                   PUSH EDX
10009496  e845fdffff           CALL 0x100091e0
1000949b  8d4c2418             LEA ECX,[ESP + 0x18]
1000949f  83c408               ADD ESP,0x8
100094a2  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100094a5  33db                 XOR EBX,EBX
100094a7  40                   INC EAX
100094a8  50                   PUSH EAX
100094a9  51                   PUSH ECX
100094aa  e831feffff           CALL 0x100092e0
100094af  83c408               ADD ESP,0x8
100094b2  b802000000           MOV EAX,0x2
100094b7  eb54                 JMP 0x1000950d
100094b9  391f                 CMP dword ptr [EDI],EBX
100094bb  7f32                 JG 0x100094ef
100094bd  8d442410             LEA EAX,[ESP + 0x10]
100094c1  50                   PUSH EAX
100094c2  e8e9fdffff           CALL 0x100092b0
100094c7  8d4c2414             LEA ECX,[ESP + 0x14]
100094cb  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100094ce  814c241400000080     OR dword ptr [ESP + 0x14],0x80000000
100094d6  83c404               ADD ESP,0x4
100094d9  50                   PUSH EAX
100094da  51                   PUSH ECX
100094db  e800feffff           CALL 0x100092e0
100094e0  83c408               ADD ESP,0x8
100094e3  8b5f14               MOV EBX,dword ptr [EDI + 0x14]
100094e6  031f                 ADD EBX,dword ptr [EDI]
100094e8  b801000000           MOV EAX,0x1
100094ed  eb1e                 JMP 0x1000950d
100094ef  035f14               ADD EBX,dword ptr [EDI + 0x14]
100094f2  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
100094f5  8d442410             LEA EAX,[ESP + 0x10]
100094f9  51                   PUSH ECX
100094fa  81642414ffffff7f     AND dword ptr [ESP + 0x14],0x7fffffff
10009502  50                   PUSH EAX
10009503  e8d8fdffff           CALL 0x100092e0
10009508  83c408               ADD ESP,0x8
1000950b  33c0                 XOR EAX,EAX
1000950d  b11f                 MOV CL,0x1f
1000950f  2a4f0c               SUB CL,byte ptr [EDI + 0xc]
10009512  d3e3                 SHL EBX,CL
10009514  b900000000           MOV ECX,0x0
10009519  83fe01               CMP ESI,0x1
1000951c  83d1ff               ADC ECX,-0x1
1000951f  81e100000080         AND ECX,0x80000000
10009525  0bd9                 OR EBX,ECX
10009527  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
1000952a  0b5c2410             OR EBX,dword ptr [ESP + 0x10]
1000952e  83f940               CMP ECX,0x40
10009531  7515                 JNZ 0x10009548
10009533  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10009537  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000953b  5d                   POP EBP
1000953c  5f                   POP EDI
1000953d  5e                   POP ESI
1000953e  895a04               MOV dword ptr [EDX + 0x4],EBX
10009541  5b                   POP EBX
10009542  890a                 MOV dword ptr [EDX],ECX
10009544  83c418               ADD ESP,0x18
10009547  c3                   RET
10009548  83f920               CMP ECX,0x20
1000954b  7506                 JNZ 0x10009553
1000954d  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10009551  891a                 MOV dword ptr [EDX],EBX
10009553  5d                   POP EBP
10009554  5f                   POP EDI
10009555  5e                   POP ESI
10009556  5b                   POP EBX
10009557  83c418               ADD ESP,0x18
1000955a  c3                   RET
; undefined 5 bytes at 1000955b

; ==== FUNCTION FID_conflict:__ld12tod entry=10009560 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
10009560  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009564  68c8000110           PUSH 0x100100c8
10009569  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000956d  50                   PUSH EAX
1000956e  51                   PUSH ECX
1000956f  e81cfeffff           CALL 0x10009390
10009574  83c40c               ADD ESP,0xc
10009577  c3                   RET
; undefined 8 bytes at 10009578

; ==== FUNCTION FID_conflict:__ld12tod entry=10009580 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
10009580  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009584  68e0000110           PUSH 0x100100e0
10009589  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000958d  50                   PUSH EAX
1000958e  51                   PUSH ECX
1000958f  e8fcfdffff           CALL 0x10009390
10009594  83c40c               ADD ESP,0xc
10009597  c3                   RET
; undefined 8 bytes at 10009598

; ==== FUNCTION FID_conflict:__atodbl entry=100095a0 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
100095a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100095a4  83ec10               SUB ESP,0x10
100095a7  8d4c2400             LEA ECX,[ESP]
100095ab  6a00                 PUSH 0x0
100095ad  8d542408             LEA EDX,[ESP + 0x8]
100095b1  6a00                 PUSH 0x0
100095b3  6a00                 PUSH 0x0
100095b5  6a00                 PUSH 0x0
100095b7  50                   PUSH EAX
100095b8  51                   PUSH ECX
100095b9  52                   PUSH EDX
100095ba  e801120000           CALL 0x1000a7c0
100095bf  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100095c3  8d542420             LEA EDX,[ESP + 0x20]
100095c7  83c41c               ADD ESP,0x1c
100095ca  51                   PUSH ECX
100095cb  52                   PUSH EDX
100095cc  e88fffffff           CALL 0x10009560
100095d1  83c418               ADD ESP,0x18
100095d4  c3                   RET
; undefined 11 bytes at 100095d5

; ==== FUNCTION FID_conflict:__atodbl entry=100095e0 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
100095e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100095e4  83ec10               SUB ESP,0x10
100095e7  8d4c2400             LEA ECX,[ESP]
100095eb  6a00                 PUSH 0x0
100095ed  8d542408             LEA EDX,[ESP + 0x8]
100095f1  6a00                 PUSH 0x0
100095f3  6a00                 PUSH 0x0
100095f5  6a00                 PUSH 0x0
100095f7  50                   PUSH EAX
100095f8  51                   PUSH ECX
100095f9  52                   PUSH EDX
100095fa  e8c1110000           CALL 0x1000a7c0
100095ff  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009603  8d542420             LEA EDX,[ESP + 0x20]
10009607  83c41c               ADD ESP,0x1c
1000960a  51                   PUSH ECX
1000960b  52                   PUSH EDX
1000960c  e86fffffff           CALL 0x10009580
10009611  83c418               ADD ESP,0x18
10009614  c3                   RET
; undefined 11 bytes at 10009615

; ==== FUNCTION __fptostr entry=10009620 sig=errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
10009620  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009624  53                   PUSH EBX
10009625  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10009629  56                   PUSH ESI
1000962a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000962e  57                   PUSH EDI
1000962f  55                   PUSH EBP
10009630  8d7a01               LEA EDI,[EDX + 0x1]
10009633  8b690c               MOV EBP,dword ptr [ECX + 0xc]
10009636  8bf7                 MOV ESI,EDI
10009638  c60230               MOV byte ptr [EDX],0x30
1000963b  85c0                 TEST EAX,EAX
1000963d  7e13                 JLE 0x10009652
1000963f  8a5d00               MOV BL,byte ptr [EBP]
10009642  84db                 TEST BL,BL
10009644  7405                 JZ 0x1000964b
10009646  45                   INC EBP
10009647  881e                 MOV byte ptr [ESI],BL
10009649  eb03                 JMP 0x1000964e
1000964b  c60630               MOV byte ptr [ESI],0x30
1000964e  46                   INC ESI
1000964f  48                   DEC EAX
10009650  75ed                 JNZ 0x1000963f
10009652  c60600               MOV byte ptr [ESI],0x0
10009655  85c0                 TEST EAX,EAX
10009657  7c17                 JL 0x10009670
10009659  807d0035             CMP byte ptr [EBP],0x35
1000965d  7c11                 JL 0x10009670
1000965f  4e                   DEC ESI
10009660  803e39               CMP byte ptr [ESI],0x39
10009663  7509                 JNZ 0x1000966e
10009665  c60630               MOV byte ptr [ESI],0x30
10009668  4e                   DEC ESI
10009669  803e39               CMP byte ptr [ESI],0x39
1000966c  74f7                 JZ 0x10009665
1000966e  fe06                 INC byte ptr [ESI]
10009670  803a31               CMP byte ptr [EDX],0x31
10009673  7508                 JNZ 0x1000967d
10009675  5d                   POP EBP
10009676  ff4104               INC dword ptr [ECX + 0x4]
10009679  5f                   POP EDI
1000967a  5e                   POP ESI
1000967b  5b                   POP EBX
1000967c  c3                   RET
1000967d  b9ffffffff           MOV ECX,0xffffffff
10009682  2bc0                 SUB EAX,EAX
10009684  f2ae                 SCASB.REPNE ES:EDI
10009686  f7d1                 NOT ECX
10009688  2bf9                 SUB EDI,ECX
1000968a  8bc1                 MOV EAX,ECX
1000968c  c1e902               SHR ECX,0x2
1000968f  8bf7                 MOV ESI,EDI
10009691  8bfa                 MOV EDI,EDX
10009693  f3a5                 MOVSD.REP ES:EDI,ESI
10009695  8bc8                 MOV ECX,EAX
10009697  5d                   POP EBP
10009698  83e103               AND ECX,0x3
1000969b  f3a4                 MOVSB.REP ES:EDI,ESI
1000969d  5f                   POP EDI
1000969e  5e                   POP ESI
1000969f  5b                   POP EBX
100096a0  c3                   RET
; undefined 15 bytes at 100096a1

; ==== FUNCTION __fltout2 entry=100096b0 sig=STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
100096b0  8d442404             LEA EAX,[ESP + 0x4]
100096b4  83ec28               SUB ESP,0x28
100096b7  8d4c2400             LEA ECX,[ESP]
100096bb  53                   PUSH EBX
100096bc  56                   PUSH ESI
100096bd  57                   PUSH EDI
100096be  50                   PUSH EAX
100096bf  51                   PUSH ECX
100096c0  e87b000000           CALL 0x10009740
100096c5  8d4c2420             LEA ECX,[ESP + 0x20]
100096c9  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100096cd  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100096d1  83c408               ADD ESP,0x8
100096d4  51                   PUSH ECX
100096d5  6a00                 PUSH 0x0
100096d7  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100096db  6a11                 PUSH 0x11
100096dd  52                   PUSH EDX
100096de  50                   PUSH EAX
100096df  51                   PUSH ECX
100096e0  e82b180000           CALL 0x1000af10
100096e5  8b542458             MOV EDX,dword ptr [ESP + 0x58]
100096e9  83c418               ADD ESP,0x18
100096ec  8d7c241c             LEA EDI,[ESP + 0x1c]
100096f0  894208               MOV dword ptr [EDX + 0x8],EAX
100096f3  0fbe4c241a           MOVSX ECX,byte ptr [ESP + 0x1a]
100096f8  0fbf442418           MOVSX EAX,word ptr [ESP + 0x18]
100096fd  890a                 MOV dword ptr [EDX],ECX
100096ff  894204               MOV dword ptr [EDX + 0x4],EAX
10009702  b9ffffffff           MOV ECX,0xffffffff
10009707  2bc0                 SUB EAX,EAX
10009709  f2ae                 SCASB.REPNE ES:EDI
1000970b  f7d1                 NOT ECX
1000970d  2bf9                 SUB EDI,ECX
1000970f  8bd9                 MOV EBX,ECX
10009711  c1e902               SHR ECX,0x2
10009714  8bf7                 MOV ESI,EDI
10009716  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000971a  8bf8                 MOV EDI,EAX
1000971c  f3a5                 MOVSD.REP ES:EDI,ESI
1000971e  8bcb                 MOV ECX,EBX
10009720  83e103               AND ECX,0x3
10009723  f3a4                 MOVSB.REP ES:EDI,ESI
10009725  5f                   POP EDI
10009726  89420c               MOV dword ptr [EDX + 0xc],EAX
10009729  8bc2                 MOV EAX,EDX
1000972b  5e                   POP ESI
1000972c  5b                   POP EBX
1000972d  83c428               ADD ESP,0x28
10009730  c3                   RET
; undefined 15 bytes at 10009731

; ==== FUNCTION ___dtold entry=10009740 sig=undefined __cdecl ___dtold(uint * param_1, uint * param_2)
10009740  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009744  53                   PUSH EBX
10009745  668b5006             MOV DX,word ptr [EAX + 0x6]
10009749  56                   PUSH ESI
1000974a  668bf2               MOV SI,DX
1000974d  57                   PUSH EDI
1000974e  6681e6f07f           AND SI,0x7ff0
10009753  55                   PUSH EBP
10009754  66c1ee04             SHR SI,0x4
10009758  bb00000080           MOV EBX,0x80000000
1000975d  6681e20080           AND DX,0x8000
10009762  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10009765  81e1ffff0f00         AND ECX,0xfffff
1000976b  8b28                 MOV EBP,dword ptr [EAX]
1000976d  0fb7c6               MOVZX EAX,SI
10009770  85c0                 TEST EAX,EAX
10009772  740e                 JZ 0x10009782
10009774  3dff070000           CMP EAX,0x7ff
10009779  742c                 JZ 0x100097a7
1000977b  6681c6003c           ADD SI,0x3c00
10009780  eb29                 JMP 0x100097ab
10009782  33c0                 XOR EAX,EAX
10009784  85c9                 TEST ECX,ECX
10009786  7516                 JNZ 0x1000979e
10009788  85ed                 TEST EBP,EBP
1000978a  7512                 JNZ 0x1000979e
1000978c  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10009790  5d                   POP EBP
10009791  66894708             MOV word ptr [EDI + 0x8],AX
10009795  894704               MOV dword ptr [EDI + 0x4],EAX
10009798  8907                 MOV dword ptr [EDI],EAX
1000979a  5f                   POP EDI
1000979b  5e                   POP ESI
1000979c  5b                   POP EBX
1000979d  c3                   RET
1000979e  6681c6013c           ADD SI,0x3c01
100097a3  33db                 XOR EBX,EBX
100097a5  eb04                 JMP 0x100097ab
100097a7  66beff7f             MOV SI,0x7fff
100097ab  c1e10b               SHL ECX,0xb
100097ae  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100097b2  8bc5                 MOV EAX,EBP
100097b4  c1e815               SHR EAX,0x15
100097b7  c1e50b               SHL EBP,0xb
100097ba  0bc8                 OR ECX,EAX
100097bc  0bcb                 OR ECX,EBX
100097be  892f                 MOV dword ptr [EDI],EBP
100097c0  f7c100000080         TEST ECX,0x80000000
100097c6  894f04               MOV dword ptr [EDI + 0x4],ECX
100097c9  7525                 JNZ 0x100097f0
100097cb  664e                 DEC SI
100097cd  8b07                 MOV EAX,dword ptr [EDI]
100097cf  8bd8                 MOV EBX,EAX
100097d1  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100097d4  81e300000080         AND EBX,0x80000000
100097da  03c9                 ADD ECX,ECX
100097dc  c1eb1f               SHR EBX,0x1f
100097df  03c0                 ADD EAX,EAX
100097e1  0bd9                 OR EBX,ECX
100097e3  8907                 MOV dword ptr [EDI],EAX
100097e5  f7c300000080         TEST EBX,0x80000000
100097eb  895f04               MOV dword ptr [EDI + 0x4],EBX
100097ee  74db                 JZ 0x100097cb
100097f0  660bf2               OR SI,DX
100097f3  5d                   POP EBP
100097f4  66897708             MOV word ptr [EDI + 0x8],SI
100097f8  5f                   POP EDI
100097f9  5e                   POP ESI
100097fa  5b                   POP EBX
100097fb  c3                   RET
; undefined 4 bytes at 100097fc

; ==== FUNCTION FID_conflict:_memcpy entry=10009800 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10009800  55                   PUSH EBP
10009801  8bec                 MOV EBP,ESP
10009803  57                   PUSH EDI
10009804  56                   PUSH ESI
10009805  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10009808  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000980b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000980e  3bfe                 CMP EDI,ESI
10009810  760c                 JBE 0x1000981e
10009812  8bc6                 MOV EAX,ESI
10009814  03c1                 ADD EAX,ECX
10009816  3bf8                 CMP EDI,EAX
10009818  0f828e000000         JC 0x100098ac
1000981e  f7c703000000         TEST EDI,0x3
10009824  7552                 JNZ 0x10009878
10009826  8bd1                 MOV EDX,ECX
10009828  83e203               AND EDX,0x3
1000982b  c1e902               SHR ECX,0x2
1000982e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10009830::switchD:
10009830  ff249538980010       JMP dword ptr [EDX*0x4 + 0x10009838]
; undefined 1 bytes at 10009837
switchD_10009830::switchdataD_10009838:
10009838  addr 10009870
1000983c  addr 1000986c
10009840  addr 1000985c
10009844  addr 10009848
switchD_10009830::caseD_3:
10009848  668b06               MOV AX,word ptr [ESI]
1000984b  668907               MOV word ptr [EDI],AX
1000984e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10009851  884702               MOV byte ptr [EDI + 0x2],AL
10009854  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009857  5e                   POP ESI
10009858  5f                   POP EDI
10009859  c9                   LEAVE
1000985a  c3                   RET
; undefined 1 bytes at 1000985b
switchD_10009830::caseD_2:
1000985c  668b06               MOV AX,word ptr [ESI]
1000985f  668907               MOV word ptr [EDI],AX
10009862  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009865  5e                   POP ESI
10009866  5f                   POP EDI
10009867  c9                   LEAVE
10009868  c3                   RET

; ==== FUNCTION FUN_10009869 entry=10009869 sig=undefined4 __stdcall FUN_10009869(void)
10009869  2e8bc0               MOV EAX,EAX
switchD_10009830::caseD_1:
1000986c  8a06                 MOV AL,byte ptr [ESI]
1000986e  8807                 MOV byte ptr [EDI],AL
switchD_10009830::caseD_0:
10009870  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009873  5e                   POP ESI
10009874  5f                   POP EDI
10009875  c9                   LEAVE
10009876  c3                   RET
; undefined 1 bytes at 10009877
10009878  83f90c               CMP ECX,0xc
1000987b  7623                 JBE 0x100098a0
1000987d  8bd7                 MOV EDX,EDI
1000987f  f7da                 NEG EDX
10009881  83e203               AND EDX,0x3
10009884  2bca                 SUB ECX,EDX
10009886  8bc1                 MOV EAX,ECX
10009888  8bca                 MOV ECX,EDX
1000988a  f3a4                 MOVSB.REP ES:EDI,ESI
1000988c  8bc8                 MOV ECX,EAX
1000988e  83e003               AND EAX,0x3
10009891  c1e902               SHR ECX,0x2
10009894  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10009896::switchD:
10009896  ff248538980010       JMP dword ptr [EAX*0x4 + 0x10009838]

; ==== FUNCTION FUN_1000989d entry=1000989d sig=undefined4 __fastcall FUN_1000989d(int param_1)
1000989d  2e8bc0               MOV EAX,EAX
100098a0  f3a4                 MOVSB.REP ES:EDI,ESI
100098a2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100098a5  5e                   POP ESI
100098a6  5f                   POP EDI
100098a7  c9                   LEAVE
100098a8  c3                   RET

; ==== FUNCTION FUN_100098a9 entry=100098a9 sig=undefined4 __fastcall FUN_100098a9(uint param_1, int param_2)
100098a9  2e8bc0               MOV EAX,EAX
100098ac  fd                   STD
100098ad  03f1                 ADD ESI,ECX
100098af  03f9                 ADD EDI,ECX
100098b1  f7c703000000         TEST EDI,0x3
100098b7  755f                 JNZ 0x10009918
100098b9  8bd1                 MOV EDX,ECX
100098bb  83e203               AND EDX,0x3
100098be  83ee04               SUB ESI,0x4
100098c1  83ef04               SUB EDI,0x4
100098c4  c1e902               SHR ECX,0x2
100098c7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100098c9::switchD:
100098c9  ff2495d0980010       JMP dword ptr [EDX*0x4 + 0x100098d0]
switchD_100098c9::switchdataD_100098d0:
100098d0  addr 1000990e
100098d4  addr 10009908
100098d8  addr 100098f8
100098dc  addr 100098e0
switchD_100098c9::caseD_3:
100098e0  668b4602             MOV AX,word ptr [ESI + 0x2]
100098e4  66894702             MOV word ptr [EDI + 0x2],AX
100098e8  8a4601               MOV AL,byte ptr [ESI + 0x1]
100098eb  884701               MOV byte ptr [EDI + 0x1],AL
100098ee  fc                   CLD
100098ef  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100098f2  5e                   POP ESI
100098f3  5f                   POP EDI
100098f4  c9                   LEAVE
100098f5  c3                   RET

; ==== FUNCTION FUN_100098f6 entry=100098f6 sig=undefined4 __stdcall FUN_100098f6(void)
100098f6  8bc0                 MOV EAX,EAX
switchD_100098c9::caseD_2:
100098f8  668b4602             MOV AX,word ptr [ESI + 0x2]
100098fc  66894702             MOV word ptr [EDI + 0x2],AX
10009900  fc                   CLD
10009901  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009904  5e                   POP ESI
10009905  5f                   POP EDI
10009906  c9                   LEAVE
10009907  c3                   RET
switchD_100098c9::caseD_1:
10009908  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000990b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_100098c9::caseD_0:
1000990e  fc                   CLD
1000990f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009912  5e                   POP ESI
10009913  5f                   POP EDI
10009914  c9                   LEAVE
10009915  c3                   RET

; ==== FUNCTION FUN_10009916 entry=10009916 sig=undefined4 __fastcall FUN_10009916(uint param_1, int param_2)
10009916  8bc0                 MOV EAX,EAX
10009918  4e                   DEC ESI
10009919  4f                   DEC EDI
1000991a  83f90c               CMP ECX,0xc
1000991d  7625                 JBE 0x10009944
1000991f  f7da                 NEG EDX
10009921  83e203               AND EDX,0x3
10009924  2bca                 SUB ECX,EDX
10009926  8bc1                 MOV EAX,ECX
10009928  8bca                 MOV ECX,EDX
1000992a  f3a4                 MOVSB.REP ES:EDI,ESI
1000992c  8bc8                 MOV ECX,EAX
1000992e  83e003               AND EAX,0x3
10009931  83ee03               SUB ESI,0x3
10009934  83ef03               SUB EDI,0x3
10009937  c1e902               SHR ECX,0x2
1000993a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_1000993c::switchD:
1000993c  ff2485d0980010       JMP dword ptr [EAX*0x4 + 0x100098d0]
; undefined 1 bytes at 10009943
10009944  f3a4                 MOVSB.REP ES:EDI,ESI
10009946  fc                   CLD
10009947  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000994a  5e                   POP ESI
1000994b  5f                   POP EDI
1000994c  c9                   LEAVE
1000994d  c3                   RET
; undefined 2 bytes at 1000994e

; ==== FUNCTION FUN_10009950 entry=10009950 sig=undefined __cdecl FUN_10009950(LPVOID param_1)
10009950  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009954  85c0                 TEST EAX,EAX
10009956  740f                 JZ 0x10009967
10009958  50                   PUSH EAX
10009959  6a00                 PUSH 0x0
1000995b  a144250110           MOV EAX,[0x10012544]
10009960  50                   PUSH EAX
10009961  ff15cc310110         CALL dword ptr [0x100131cc]
10009967  c3                   RET
; undefined 8 bytes at 10009968

; ==== FUNCTION FUN_10009970 entry=10009970 sig=undefined __cdecl FUN_10009970(SIZE_T param_1)
10009970  a1a8040110           MOV EAX,[0x100104a8]
10009975  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009979  50                   PUSH EAX
1000997a  51                   PUSH ECX
1000997b  e810000000           CALL 0x10009990
10009980  83c408               ADD ESP,0x8
10009983  c3                   RET
; undefined 12 bytes at 10009984

; ==== FUNCTION FUN_10009990 entry=10009990 sig=int __cdecl FUN_10009990(SIZE_T param_1, int param_2)
10009990  56                   PUSH ESI
10009991  57                   PUSH EDI
10009992  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009996  83fee0               CMP ESI,-0x20
10009999  7605                 JBE 0x100099a0
1000999b  33c0                 XOR EAX,EAX
1000999d  5f                   POP EDI
1000999e  5e                   POP ESI
1000999f  c3                   RET
100099a0  85f6                 TEST ESI,ESI
100099a2  7505                 JNZ 0x100099a9
100099a4  be01000000           MOV ESI,0x1
100099a9  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100099ad  56                   PUSH ESI
100099ae  e81d000000           CALL 0x100099d0
100099b3  83c404               ADD ESP,0x4
100099b6  85c0                 TEST EAX,EAX
100099b8  7513                 JNZ 0x100099cd
100099ba  85ff                 TEST EDI,EDI
100099bc  740f                 JZ 0x100099cd
100099be  56                   PUSH ESI
100099bf  e8ccc4ffff           CALL 0x10005e90
100099c4  83c404               ADD ESP,0x4
100099c7  85c0                 TEST EAX,EAX
100099c9  75e2                 JNZ 0x100099ad
100099cb  33c0                 XOR EAX,EAX
100099cd  5f                   POP EDI
100099ce  5e                   POP ESI
100099cf  c3                   RET

; ==== FUNCTION FUN_100099d0 entry=100099d0 sig=undefined __cdecl FUN_100099d0(SIZE_T param_1)
100099d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100099d4  8b0d44250110         MOV ECX,dword ptr [0x10012544]
100099da  50                   PUSH EAX
100099db  6a00                 PUSH 0x0
100099dd  51                   PUSH ECX
100099de  ff15d0310110         CALL dword ptr [0x100131d0]
100099e4  c3                   RET
; undefined 11 bytes at 100099e5

; ==== FUNCTION FUN_100099f0 entry=100099f0 sig=LPVOID __cdecl FUN_100099f0(int param_1, int param_2)
100099f0  56                   PUSH ESI
100099f1  57                   PUSH EDI
100099f2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100099f6  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
100099fb  85ff                 TEST EDI,EDI
100099fd  7505                 JNZ 0x10009a04
100099ff  bf01000000           MOV EDI,0x1
10009a04  a144250110           MOV EAX,[0x10012544]
10009a09  8b35d0310110         MOV ESI,dword ptr [0x100131d0]
10009a0f  83ffe0               CMP EDI,-0x20
10009a12  7604                 JBE 0x10009a18
10009a14  33c0                 XOR EAX,EAX
10009a16  eb06                 JMP 0x10009a1e
10009a18  57                   PUSH EDI
10009a19  6a08                 PUSH 0x8
10009a1b  50                   PUSH EAX
10009a1c  ffd6                 CALL ESI
10009a1e  85c0                 TEST EAX,EAX
10009a20  751d                 JNZ 0x10009a3f
10009a22  833da804011000       CMP dword ptr [0x100104a8],0x0
10009a29  7414                 JZ 0x10009a3f
10009a2b  57                   PUSH EDI
10009a2c  e85fc4ffff           CALL 0x10005e90
10009a31  83c404               ADD ESP,0x4
10009a34  85c0                 TEST EAX,EAX
10009a36  a144250110           MOV EAX,[0x10012544]
10009a3b  75d2                 JNZ 0x10009a0f
10009a3d  33c0                 XOR EAX,EAX
10009a3f  5f                   POP EDI
10009a40  5e                   POP ESI
10009a41  c3                   RET
; undefined 14 bytes at 10009a42

; ==== FUNCTION ___crtMessageBoxA entry=10009a50 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10009a50  53                   PUSH EBX
10009a51  56                   PUSH ESI
10009a52  57                   PUSH EDI
10009a53  33f6                 XOR ESI,ESI
10009a55  3935a4010110         CMP dword ptr [0x100101a4],ESI
10009a5b  7542                 JNZ 0x10009a9f
10009a5d  68a0de0010           PUSH 0x1000dea0
10009a62  ff15d4310110         CALL dword ptr [0x100131d4]
10009a68  8bd8                 MOV EBX,EAX
10009a6a  85db                 TEST EBX,EBX
10009a6c  746e                 JZ 0x10009adc
10009a6e  6894de0010           PUSH 0x1000de94
10009a73  8b3d44310110         MOV EDI,dword ptr [0x10013144]
10009a79  53                   PUSH EBX
10009a7a  ffd7                 CALL EDI
10009a7c  a3a4010110           MOV [0x100101a4],EAX
10009a81  85c0                 TEST EAX,EAX
10009a83  7457                 JZ 0x10009adc
10009a85  6884de0010           PUSH 0x1000de84
10009a8a  53                   PUSH EBX
10009a8b  ffd7                 CALL EDI
10009a8d  6870de0010           PUSH 0x1000de70
10009a92  a3a8010110           MOV [0x100101a8],EAX
10009a97  53                   PUSH EBX
10009a98  ffd7                 CALL EDI
10009a9a  a3ac010110           MOV [0x100101ac],EAX
10009a9f  a1a8010110           MOV EAX,[0x100101a8]
10009aa4  85c0                 TEST EAX,EAX
10009aa6  7404                 JZ 0x10009aac
10009aa8  ffd0                 CALL EAX
10009aaa  8bf0                 MOV ESI,EAX
10009aac  85f6                 TEST ESI,ESI
10009aae  7412                 JZ 0x10009ac2
10009ab0  833dac01011000       CMP dword ptr [0x100101ac],0x0
10009ab7  7409                 JZ 0x10009ac2
10009ab9  56                   PUSH ESI
10009aba  ff15ac010110         CALL dword ptr [0x100101ac]
10009ac0  8bf0                 MOV ESI,EAX
10009ac2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009ac6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009aca  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009ace  50                   PUSH EAX
10009acf  51                   PUSH ECX
10009ad0  52                   PUSH EDX
10009ad1  56                   PUSH ESI
10009ad2  ff15a4010110         CALL dword ptr [0x100101a4]
10009ad8  5f                   POP EDI
10009ad9  5e                   POP ESI
10009ada  5b                   POP EBX
10009adb  c3                   RET
10009adc  33c0                 XOR EAX,EAX
10009ade  5f                   POP EDI
10009adf  5e                   POP ESI
10009ae0  5b                   POP EBX
10009ae1  c3                   RET
; undefined 14 bytes at 10009ae2

; ==== FUNCTION _strncpy entry=10009af0 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10009af0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009af4  57                   PUSH EDI
10009af5  85c9                 TEST ECX,ECX
10009af7  747a                 JZ 0x10009b73
10009af9  56                   PUSH ESI
10009afa  53                   PUSH EBX
10009afb  8bd9                 MOV EBX,ECX
10009afd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10009b01  f7c603000000         TEST ESI,0x3
10009b07  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10009b0b  7507                 JNZ 0x10009b14
10009b0d  c1e902               SHR ECX,0x2
10009b10  756f                 JNZ 0x10009b81
10009b12  eb21                 JMP 0x10009b35
10009b14  8a06                 MOV AL,byte ptr [ESI]
10009b16  46                   INC ESI
10009b17  8807                 MOV byte ptr [EDI],AL
10009b19  47                   INC EDI
10009b1a  49                   DEC ECX
10009b1b  7425                 JZ 0x10009b42
10009b1d  84c0                 TEST AL,AL
10009b1f  7429                 JZ 0x10009b4a
10009b21  f7c603000000         TEST ESI,0x3
10009b27  75eb                 JNZ 0x10009b14
10009b29  8bd9                 MOV EBX,ECX
10009b2b  c1e902               SHR ECX,0x2
10009b2e  7551                 JNZ 0x10009b81
10009b30  83e303               AND EBX,0x3
10009b33  740d                 JZ 0x10009b42
10009b35  8a06                 MOV AL,byte ptr [ESI]
10009b37  46                   INC ESI
10009b38  8807                 MOV byte ptr [EDI],AL
10009b3a  47                   INC EDI
10009b3b  84c0                 TEST AL,AL
10009b3d  742f                 JZ 0x10009b6e
10009b3f  4b                   DEC EBX
10009b40  75f3                 JNZ 0x10009b35
10009b42  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009b46  5b                   POP EBX
10009b47  5e                   POP ESI
10009b48  5f                   POP EDI
10009b49  c3                   RET
10009b4a  f7c703000000         TEST EDI,0x3
10009b50  7412                 JZ 0x10009b64
10009b52  8807                 MOV byte ptr [EDI],AL
10009b54  47                   INC EDI
10009b55  49                   DEC ECX
10009b56  0f848a000000         JZ 0x10009be6
10009b5c  f7c703000000         TEST EDI,0x3
10009b62  75ee                 JNZ 0x10009b52
10009b64  8bd9                 MOV EBX,ECX
10009b66  c1e902               SHR ECX,0x2
10009b69  756c                 JNZ 0x10009bd7
10009b6b  8807                 MOV byte ptr [EDI],AL
10009b6d  47                   INC EDI
10009b6e  4b                   DEC EBX
10009b6f  75fa                 JNZ 0x10009b6b
10009b71  5b                   POP EBX
10009b72  5e                   POP ESI
10009b73  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009b77  5f                   POP EDI
10009b78  c3                   RET
10009b79  8917                 MOV dword ptr [EDI],EDX
10009b7b  83c704               ADD EDI,0x4
10009b7e  49                   DEC ECX
10009b7f  74af                 JZ 0x10009b30
10009b81  bafffefe7e           MOV EDX,0x7efefeff
10009b86  8b06                 MOV EAX,dword ptr [ESI]
10009b88  03d0                 ADD EDX,EAX
10009b8a  83f0ff               XOR EAX,0xffffffff
10009b8d  33c2                 XOR EAX,EDX
10009b8f  8b16                 MOV EDX,dword ptr [ESI]
10009b91  83c604               ADD ESI,0x4
10009b94  a900010181           TEST EAX,0x81010100
10009b99  74de                 JZ 0x10009b79
10009b9b  84d2                 TEST DL,DL
10009b9d  742c                 JZ 0x10009bcb
10009b9f  84f6                 TEST DH,DH
10009ba1  741e                 JZ 0x10009bc1
10009ba3  f7c20000ff00         TEST EDX,0xff0000
10009ba9  740c                 JZ 0x10009bb7
10009bab  f7c2000000ff         TEST EDX,0xff000000
10009bb1  75c6                 JNZ 0x10009b79
10009bb3  8917                 MOV dword ptr [EDI],EDX
10009bb5  eb18                 JMP 0x10009bcf
10009bb7  81e2ffff0000         AND EDX,0xffff
10009bbd  8917                 MOV dword ptr [EDI],EDX
10009bbf  eb0e                 JMP 0x10009bcf
10009bc1  81e2ff000000         AND EDX,0xff
10009bc7  8917                 MOV dword ptr [EDI],EDX
10009bc9  eb04                 JMP 0x10009bcf
10009bcb  33d2                 XOR EDX,EDX
10009bcd  8917                 MOV dword ptr [EDI],EDX
10009bcf  83c704               ADD EDI,0x4
10009bd2  33c0                 XOR EAX,EAX
10009bd4  49                   DEC ECX
10009bd5  740a                 JZ 0x10009be1
10009bd7  33c0                 XOR EAX,EAX
10009bd9  8907                 MOV dword ptr [EDI],EAX
10009bdb  83c704               ADD EDI,0x4
10009bde  49                   DEC ECX
10009bdf  75f8                 JNZ 0x10009bd9
10009be1  83e303               AND EBX,0x3
10009be4  7585                 JNZ 0x10009b6b
10009be6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009bea  5b                   POP EBX
10009beb  5e                   POP ESI
10009bec  5f                   POP EDI
10009bed  c3                   RET
; undefined 2 bytes at 10009bee

; ==== FUNCTION __dosmaperr entry=10009bf0 sig=void __cdecl __dosmaperr(ulong param_1)
10009bf0  56                   PUSH ESI
10009bf1  e88a000000           CALL 0x10009c80
10009bf6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009bfa  33f6                 XOR ESI,ESI
10009bfc  8908                 MOV dword ptr [EAX],ECX
10009bfe  b8b0010110           MOV EAX,0x100101b0
10009c03  3908                 CMP dword ptr [EAX],ECX
10009c05  7422                 JZ 0x10009c29
10009c07  83c008               ADD EAX,0x8
10009c0a  46                   INC ESI
10009c0b  3d18030110           CMP EAX,0x10010318
10009c10  72f1                 JC 0x10009c03
10009c12  83f913               CMP ECX,0x13
10009c15  7222                 JC 0x10009c39
10009c17  83f924               CMP ECX,0x24
10009c1a  771d                 JA 0x10009c39
10009c1c  e84f000000           CALL 0x10009c70
10009c21  5e                   POP ESI
10009c22  c7000d000000         MOV dword ptr [EAX],0xd
10009c28  c3                   RET
10009c29  e842000000           CALL 0x10009c70
10009c2e  8b0cf5b4010110       MOV ECX,dword ptr [ESI*0x8 + 0x100101b4]
10009c35  5e                   POP ESI
10009c36  8908                 MOV dword ptr [EAX],ECX
10009c38  c3                   RET
10009c39  81f9bc000000         CMP ECX,0xbc
10009c3f  7215                 JC 0x10009c56
10009c41  81f9ca000000         CMP ECX,0xca
10009c47  770d                 JA 0x10009c56
10009c49  e822000000           CALL 0x10009c70
10009c4e  5e                   POP ESI
10009c4f  c70008000000         MOV dword ptr [EAX],0x8
10009c55  c3                   RET
10009c56  e815000000           CALL 0x10009c70
10009c5b  5e                   POP ESI
10009c5c  c70016000000         MOV dword ptr [EAX],0x16
10009c62  c3                   RET
; undefined 13 bytes at 10009c63

; ==== FUNCTION FUN_10009c70 entry=10009c70 sig=int * __stdcall FUN_10009c70(void)
10009c70  e80bdcffff           CALL 0x10007880
10009c75  83c008               ADD EAX,0x8
10009c78  c3                   RET
; undefined 7 bytes at 10009c79

; ==== FUNCTION FUN_10009c80 entry=10009c80 sig=ulong * __stdcall FUN_10009c80(void)
10009c80  e8fbdbffff           CALL 0x10007880
10009c85  83c00c               ADD EAX,0xc
10009c88  c3                   RET
; undefined 7 bytes at 10009c89

; ==== FUNCTION FUN_10009c90 entry=10009c90 sig=undefined4 __cdecl FUN_10009c90(uint param_1)
10009c90  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009c94  56                   PUSH ESI
10009c95  57                   PUSH EDI
10009c96  3b0d40250110         CMP ECX,dword ptr [0x10012540]
10009c9c  7365                 JNC 0x10009d03
10009c9e  8bc1                 MOV EAX,ECX
10009ca0  83e0e7               AND EAX,0xffffffe7
10009ca3  c1f803               SAR EAX,0x3
10009ca6  8db840240110         LEA EDI,[EAX + 0x10012440]
10009cac  8bc1                 MOV EAX,ECX
10009cae  83e01f               AND EAX,0x1f
10009cb1  c1e002               SHL EAX,0x2
10009cb4  8d34c0               LEA ESI,[EAX + EAX*0x8]
10009cb7  8b07                 MOV EAX,dword ptr [EDI]
10009cb9  03c6                 ADD EAX,ESI
10009cbb  f6400401             TEST byte ptr [EAX + 0x4],0x1
10009cbf  7442                 JZ 0x10009d03
10009cc1  8338ff               CMP dword ptr [EAX],-0x1
10009cc4  743d                 JZ 0x10009d03
10009cc6  833d14f8001001       CMP dword ptr [0x1000f814],0x1
10009ccd  7526                 JNZ 0x10009cf5
10009ccf  85c9                 TEST ECX,ECX
10009cd1  740c                 JZ 0x10009cdf
10009cd3  83f901               CMP ECX,0x1
10009cd6  740d                 JZ 0x10009ce5
10009cd8  83f902               CMP ECX,0x2
10009cdb  740e                 JZ 0x10009ceb
10009cdd  eb16                 JMP 0x10009cf5
10009cdf  6a00                 PUSH 0x0
10009ce1  6af6                 PUSH -0xa
10009ce3  eb0a                 JMP 0x10009cef
10009ce5  6a00                 PUSH 0x0
10009ce7  6af5                 PUSH -0xb
10009ce9  eb04                 JMP 0x10009cef
10009ceb  6a00                 PUSH 0x0
10009ced  6af4                 PUSH -0xc
10009cef  ff15a4310110         CALL dword ptr [0x100131a4]
10009cf5  8b07                 MOV EAX,dword ptr [EDI]
10009cf7  5f                   POP EDI
10009cf8  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
10009cff  33c0                 XOR EAX,EAX
10009d01  5e                   POP ESI
10009d02  c3                   RET
10009d03  e868ffffff           CALL 0x10009c70
10009d08  c70009000000         MOV dword ptr [EAX],0x9
10009d0e  e86dffffff           CALL 0x10009c80
10009d13  5f                   POP EDI
10009d14  c70000000000         MOV dword ptr [EAX],0x0
10009d1a  b8ffffffff           MOV EAX,0xffffffff
10009d1f  5e                   POP ESI
10009d20  c3                   RET
; undefined 15 bytes at 10009d21

; ==== FUNCTION FUN_10009d30 entry=10009d30 sig=undefined4 __cdecl FUN_10009d30(uint param_1)
10009d30  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009d34  390d40250110         CMP dword ptr [0x10012540],ECX
10009d3a  7622                 JBE 0x10009d5e
10009d3c  8bc1                 MOV EAX,ECX
10009d3e  83e11f               AND ECX,0x1f
10009d41  c1e102               SHL ECX,0x2
10009d44  83e0e7               AND EAX,0xffffffe7
10009d47  c1f803               SAR EAX,0x3
10009d4a  8d14c9               LEA EDX,[ECX + ECX*0x8]
10009d4d  8b8040240110         MOV EAX,dword ptr [EAX + 0x10012440]
10009d53  03c2                 ADD EAX,EDX
10009d55  f6400401             TEST byte ptr [EAX + 0x4],0x1
10009d59  7403                 JZ 0x10009d5e
10009d5b  8b00                 MOV EAX,dword ptr [EAX]
10009d5d  c3                   RET
10009d5e  e80dffffff           CALL 0x10009c70
10009d63  c70009000000         MOV dword ptr [EAX],0x9
10009d69  e812ffffff           CALL 0x10009c80
10009d6e  c70000000000         MOV dword ptr [EAX],0x0
10009d74  b8ffffffff           MOV EAX,0xffffffff
10009d79  c3                   RET
; undefined 6 bytes at 10009d7a

; ==== FUNCTION __lock_fhandle entry=10009d80 sig=int __cdecl __lock_fhandle(int _Filehandle)
10009d80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009d84  53                   PUSH EBX
10009d85  56                   PUSH ESI
10009d86  8bc8                 MOV ECX,EAX
10009d88  57                   PUSH EDI
10009d89  83e1e7               AND ECX,0xffffffe7
10009d8c  c1f903               SAR ECX,0x3
10009d8f  83e01f               AND EAX,0x1f
10009d92  c1e002               SHL EAX,0x2
10009d95  8db940240110         LEA EDI,[ECX + 0x10012440]
10009d9b  8d34c0               LEA ESI,[EAX + EAX*0x8]
10009d9e  8b1f                 MOV EBX,dword ptr [EDI]
10009da0  03de                 ADD EBX,ESI
10009da2  837b0800             CMP dword ptr [EBX + 0x8],0x0
10009da6  7527                 JNZ 0x10009dcf
10009da8  6a11                 PUSH 0x11
10009daa  e851d7ffff           CALL 0x10007500
10009daf  83c404               ADD ESP,0x4
10009db2  837b0800             CMP dword ptr [EBX + 0x8],0x0
10009db6  750d                 JNZ 0x10009dc5
10009db8  8d430c               LEA EAX,[EBX + 0xc]
10009dbb  50                   PUSH EAX
10009dbc  ff1550310110         CALL dword ptr [0x10013150]
10009dc2  ff4308               INC dword ptr [EBX + 0x8]
10009dc5  6a11                 PUSH 0x11
10009dc7  e8a4d7ffff           CALL 0x10007570
10009dcc  83c404               ADD ESP,0x4
10009dcf  8b07                 MOV EAX,dword ptr [EDI]
10009dd1  03c6                 ADD EAX,ESI
10009dd3  83c00c               ADD EAX,0xc
10009dd6  50                   PUSH EAX
10009dd7  ff1558310110         CALL dword ptr [0x10013158]
10009ddd  5f                   POP EDI
10009dde  5e                   POP ESI
10009ddf  5b                   POP EBX
10009de0  c3                   RET
; undefined 15 bytes at 10009de1

; ==== FUNCTION __unlock_fhandle entry=10009df0 sig=void __cdecl __unlock_fhandle(int _Filehandle)
10009df0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009df4  8bc1                 MOV EAX,ECX
10009df6  83e11f               AND ECX,0x1f
10009df9  c1e102               SHL ECX,0x2
10009dfc  83e0e7               AND EAX,0xffffffe7
10009dff  c1f803               SAR EAX,0x3
10009e02  8d14c9               LEA EDX,[ECX + ECX*0x8]
10009e05  8b8040240110         MOV EAX,dword ptr [EAX + 0x10012440]
10009e0b  03c2                 ADD EAX,EDX
10009e0d  83c00c               ADD EAX,0xc
10009e10  50                   PUSH EAX
10009e11  ff155c310110         CALL dword ptr [0x1001315c]
10009e17  c3                   RET
; undefined 8 bytes at 10009e18

; ==== FUNCTION FUN_10009e20 entry=10009e20 sig=int __stdcall FUN_10009e20(void)
10009e20  53                   PUSH EBX
10009e21  56                   PUSH ESI
10009e22  57                   PUSH EDI
10009e23  33db                 XOR EBX,EBX
10009e25  55                   PUSH EBP
10009e26  6a02                 PUSH 0x2
10009e28  bd03000000           MOV EBP,0x3
10009e2d  e8ced6ffff           CALL 0x10007500
10009e32  83c404               ADD ESP,0x4
10009e35  392d30240110         CMP dword ptr [0x10012430],EBP
10009e3b  7e6a                 JLE 0x10009ea7
10009e3d  be0c000000           MOV ESI,0xc
10009e42  8b3d54310110         MOV EDI,dword ptr [0x10013154]
10009e48  a124140110           MOV EAX,[0x10011424]
10009e4d  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
10009e50  85c0                 TEST EAX,EAX
10009e52  7447                 JZ 0x10009e9b
10009e54  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10009e58  740f                 JZ 0x10009e69
10009e5a  50                   PUSH EAX
10009e5b  e850140000           CALL 0x1000b2b0
10009e60  83c404               ADD ESP,0x4
10009e63  83f8ff               CMP EAX,-0x1
10009e66  7401                 JZ 0x10009e69
10009e68  43                   INC EBX
10009e69  83fe50               CMP ESI,0x50
10009e6c  7c2d                 JL 0x10009e9b
10009e6e  a124140110           MOV EAX,[0x10011424]
10009e73  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
10009e76  83c020               ADD EAX,0x20
10009e79  50                   PUSH EAX
10009e7a  ffd7                 CALL EDI
10009e7c  8b0d24140110         MOV ECX,dword ptr [0x10011424]
10009e82  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
10009e85  52                   PUSH EDX
10009e86  e8c5faffff           CALL 0x10009950
10009e8b  83c404               ADD ESP,0x4
10009e8e  8b0d24140110         MOV ECX,dword ptr [0x10011424]
10009e94  c7043100000000       MOV dword ptr [ECX + ESI*0x1],0x0
10009e9b  83c604               ADD ESI,0x4
10009e9e  45                   INC EBP
10009e9f  392d30240110         CMP dword ptr [0x10012430],EBP
10009ea5  7fa1                 JG 0x10009e48
10009ea7  6a02                 PUSH 0x2
10009ea9  e8c2d6ffff           CALL 0x10007570
10009eae  83c404               ADD ESP,0x4
10009eb1  8bc3                 MOV EAX,EBX
10009eb3  5d                   POP EBP
10009eb4  5f                   POP EDI
10009eb5  5e                   POP ESI
10009eb6  5b                   POP EBX
10009eb7  c3                   RET
; undefined 8 bytes at 10009eb8

; ==== FUNCTION __fflush_lk entry=10009ec0 sig=int __cdecl __fflush_lk(FILE * param_1)
10009ec0  56                   PUSH ESI
10009ec1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009ec5  56                   PUSH ESI
10009ec6  e835000000           CALL 0x10009f00
10009ecb  83c404               ADD ESP,0x4
10009ece  85c0                 TEST EAX,EAX
10009ed0  7407                 JZ 0x10009ed9
10009ed2  b8ffffffff           MOV EAX,0xffffffff
10009ed7  5e                   POP ESI
10009ed8  c3                   RET
10009ed9  f6460d40             TEST byte ptr [ESI + 0xd],0x40
10009edd  7419                 JZ 0x10009ef8
10009edf  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10009ee2  50                   PUSH EAX
10009ee3  e868140000           CALL 0x1000b350
10009ee8  83c404               ADD ESP,0x4
10009eeb  83f801               CMP EAX,0x1
10009eee  b800000000           MOV EAX,0x0
10009ef3  5e                   POP ESI
10009ef4  83d0ff               ADC EAX,-0x1
10009ef7  c3                   RET
10009ef8  33c0                 XOR EAX,EAX
10009efa  5e                   POP ESI
10009efb  c3                   RET
; undefined 4 bytes at 10009efc

; ==== FUNCTION __flush entry=10009f00 sig=int __cdecl __flush(FILE * _File)
10009f00  53                   PUSH EBX
10009f01  56                   PUSH ESI
10009f02  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009f06  57                   PUSH EDI
10009f07  33ff                 XOR EDI,EDI
10009f09  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10009f0c  8bc8                 MOV ECX,EAX
10009f0e  80e103               AND CL,0x3
10009f11  80f902               CMP CL,0x2
10009f14  753c                 JNZ 0x10009f52
10009f16  a908010000           TEST EAX,0x108
10009f1b  7435                 JZ 0x10009f52
10009f1d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10009f20  8b1e                 MOV EBX,dword ptr [ESI]
10009f22  2bd8                 SUB EBX,EAX
10009f24  85db                 TEST EBX,EBX
10009f26  7e2a                 JLE 0x10009f52
10009f28  53                   PUSH EBX
10009f29  50                   PUSH EAX
10009f2a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10009f2d  50                   PUSH EAX
10009f2e  e82de7ffff           CALL 0x10008660
10009f33  83c40c               ADD ESP,0xc
10009f36  3bc3                 CMP EAX,EBX
10009f38  750f                 JNZ 0x10009f49
10009f3a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10009f3d  a880                 TEST AL,0x80
10009f3f  7411                 JZ 0x10009f52
10009f41  83e0fd               AND EAX,0xfffffffd
10009f44  89460c               MOV dword ptr [ESI + 0xc],EAX
10009f47  eb09                 JMP 0x10009f52
10009f49  834e0c20             OR dword ptr [ESI + 0xc],0x20
10009f4d  bfffffffff           MOV EDI,0xffffffff
10009f52  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10009f55  8906                 MOV dword ptr [ESI],EAX
10009f57  8bc7                 MOV EAX,EDI
10009f59  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10009f60  5f                   POP EDI
10009f61  5e                   POP ESI
10009f62  5b                   POP EBX
10009f63  c3                   RET
; undefined 12 bytes at 10009f64

; ==== FUNCTION FUN_10009f70 entry=10009f70 sig=undefined __stdcall FUN_10009f70(void)
10009f70  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10009f72 entry=10009f72 sig=undefined FUN_10009f72(void)
10009f72  e809000000           CALL 0x10009f80
10009f77  83c404               ADD ESP,0x4
10009f7a  c3                   RET

; ==== FUNCTION FUN_10009f7b entry=10009f7b sig=undefined FUN_10009f7b(void)
10009f7b  cc                   INT3

; ==== FUNCTION FUN_10009f7c entry=10009f7c sig=undefined FUN_10009f7c(void)
10009f7c  cc                   INT3

; ==== FUNCTION FUN_10009f7d entry=10009f7d sig=undefined FUN_10009f7d(void)
10009f7d  cc                   INT3

; ==== FUNCTION FUN_10009f7e entry=10009f7e sig=undefined FUN_10009f7e(void)
10009f7e  cc                   INT3

; ==== FUNCTION FUN_10009f7f entry=10009f7f sig=undefined FUN_10009f7f(void)
10009f7f  cc                   INT3

; ==== FUNCTION flsall entry=10009f80 sig=int __cdecl flsall(int param_1)
10009f80  83ec04               SUB ESP,0x4
10009f83  53                   PUSH EBX
10009f84  56                   PUSH ESI
10009f85  57                   PUSH EDI
10009f86  33db                 XOR EBX,EBX
10009f88  55                   PUSH EBP
10009f89  33ff                 XOR EDI,EDI
10009f8b  895c2410             MOV dword ptr [ESP + 0x10],EBX
10009f8f  6a02                 PUSH 0x2
10009f91  e86ad5ffff           CALL 0x10007500
10009f96  83c404               ADD ESP,0x4
10009f99  391d30240110         CMP dword ptr [0x10012430],EBX
10009f9f  0f8e85000000         JLE 0x1000a02a
10009fa5  33ed                 XOR EBP,EBP
10009fa7  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10009fab  a124140110           MOV EAX,[0x10011424]
10009fb0  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10009fb3  85c0                 TEST EAX,EAX
10009fb5  7465                 JZ 0x1000a01c
10009fb7  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10009fbb  745f                 JZ 0x1000a01c
10009fbd  50                   PUSH EAX
10009fbe  57                   PUSH EDI
10009fbf  e80cd6ffff           CALL 0x100075d0
10009fc4  83c408               ADD ESP,0x8
10009fc7  a124140110           MOV EAX,[0x10011424]
10009fcc  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10009fcf  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10009fd2  a883                 TEST AL,0x83
10009fd4  7434                 JZ 0x1000a00a
10009fd6  83fe01               CMP ESI,0x1
10009fd9  7511                 JNZ 0x10009fec
10009fdb  51                   PUSH ECX
10009fdc  e8dffeffff           CALL 0x10009ec0
10009fe1  83c404               ADD ESP,0x4
10009fe4  83f8ff               CMP EAX,-0x1
10009fe7  7421                 JZ 0x1000a00a
10009fe9  43                   INC EBX
10009fea  eb1e                 JMP 0x1000a00a
10009fec  85f6                 TEST ESI,ESI
10009fee  751a                 JNZ 0x1000a00a
10009ff0  a802                 TEST AL,0x2
10009ff2  7416                 JZ 0x1000a00a
10009ff4  51                   PUSH ECX
10009ff5  e8c6feffff           CALL 0x10009ec0
10009ffa  83c404               ADD ESP,0x4
10009ffd  83f8ff               CMP EAX,-0x1
1000a000  7508                 JNZ 0x1000a00a
1000a002  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
1000a00a  a124140110           MOV EAX,[0x10011424]
1000a00f  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
1000a012  51                   PUSH ECX
1000a013  57                   PUSH EDI
1000a014  e827d6ffff           CALL 0x10007640
1000a019  83c408               ADD ESP,0x8
1000a01c  83c504               ADD EBP,0x4
1000a01f  47                   INC EDI
1000a020  3b3d30240110         CMP EDI,dword ptr [0x10012430]
1000a026  7c83                 JL 0x10009fab
1000a028  eb04                 JMP 0x1000a02e
1000a02a  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000a02e  6a02                 PUSH 0x2
1000a030  e83bd5ffff           CALL 0x10007570
1000a035  83c404               ADD ESP,0x4
1000a038  8bc3                 MOV EAX,EBX
1000a03a  83fe01               CMP ESI,0x1
1000a03d  7404                 JZ 0x1000a043
1000a03f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a043  5d                   POP EBP
1000a044  5f                   POP EDI
1000a045  5e                   POP ESI
1000a046  5b                   POP EBX
1000a047  83c404               ADD ESP,0x4
1000a04a  c3                   RET
; undefined 5 bytes at 1000a04b

; ==== FUNCTION FUN_1000a050 entry=1000a050 sig=undefined4 __stdcall FUN_1000a050(void)
1000a050  33c0                 XOR EAX,EAX
1000a052  c3                   RET
; undefined 13 bytes at 1000a053

; ==== FUNCTION ___crtGetStringTypeW entry=1000a060 sig=BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
1000a060  83ec04               SUB ESP,0x4
1000a063  833d9804011000       CMP dword ptr [0x10010498],0x0
1000a06a  53                   PUSH EBX
1000a06b  56                   PUSH ESI
1000a06c  57                   PUSH EDI
1000a06d  55                   PUSH EBP
1000a06e  7556                 JNZ 0x1000a0c6
1000a070  8d442410             LEA EAX,[ESP + 0x10]
1000a074  8b35e0310110         MOV ESI,dword ptr [0x100131e0]
1000a07a  50                   PUSH EAX
1000a07b  6a01                 PUSH 0x1
1000a07d  68f4de0010           PUSH 0x1000def4
1000a082  6a01                 PUSH 0x1
1000a084  ffd6                 CALL ESI
1000a086  85c0                 TEST EAX,EAX
1000a088  740c                 JZ 0x1000a096
1000a08a  c7059804011001000000 MOV dword ptr [0x10010498],0x1
1000a094  eb36                 JMP 0x1000a0cc
1000a096  8d442410             LEA EAX,[ESP + 0x10]
1000a09a  50                   PUSH EAX
1000a09b  6a01                 PUSH 0x1
1000a09d  68f0de0010           PUSH 0x1000def0
1000a0a2  6a01                 PUSH 0x1
1000a0a4  6a00                 PUSH 0x0
1000a0a6  ff15dc310110         CALL dword ptr [0x100131dc]
1000a0ac  85c0                 TEST EAX,EAX
1000a0ae  740c                 JZ 0x1000a0bc
1000a0b0  c7059804011002000000 MOV dword ptr [0x10010498],0x2
1000a0ba  eb10                 JMP 0x1000a0cc
1000a0bc  33c0                 XOR EAX,EAX
1000a0be  5d                   POP EBP
1000a0bf  5f                   POP EDI
1000a0c0  5e                   POP ESI
1000a0c1  5b                   POP EBX
1000a0c2  83c404               ADD ESP,0x4
1000a0c5  c3                   RET
1000a0c6  8b35e0310110         MOV ESI,dword ptr [0x100131e0]
1000a0cc  833d9804011001       CMP dword ptr [0x10010498],0x1
1000a0d3  751e                 JNZ 0x1000a0f3
1000a0d5  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000a0d9  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000a0dd  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000a0e1  50                   PUSH EAX
1000a0e2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a0e6  51                   PUSH ECX
1000a0e7  52                   PUSH EDX
1000a0e8  50                   PUSH EAX
1000a0e9  ffd6                 CALL ESI
1000a0eb  5d                   POP EBP
1000a0ec  5f                   POP EDI
1000a0ed  5e                   POP ESI
1000a0ee  5b                   POP EBX
1000a0ef  83c404               ADD ESP,0x4
1000a0f2  c3                   RET
1000a0f3  833d9804011002       CMP dword ptr [0x10010498],0x2
1000a0fa  0f850c010000         JNZ 0x1000a20c
1000a100  33ff                 XOR EDI,EDI
1000a102  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
1000a106  897c2410             MOV dword ptr [ESP + 0x10],EDI
1000a10a  3bef                 CMP EBP,EDI
1000a10c  7506                 JNZ 0x1000a114
1000a10e  8b2da0010110         MOV EBP,dword ptr [0x100101a0]
1000a114  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a118  6a00                 PUSH 0x0
1000a11a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000a11e  6a00                 PUSH 0x0
1000a120  6a00                 PUSH 0x0
1000a122  6a00                 PUSH 0x0
1000a124  50                   PUSH EAX
1000a125  51                   PUSH ECX
1000a126  6820020000           PUSH 0x220
1000a12b  55                   PUSH EBP
1000a12c  ff15c0310110         CALL dword ptr [0x100131c0]
1000a132  8bd8                 MOV EBX,EAX
1000a134  85db                 TEST EBX,EBX
1000a136  750a                 JNZ 0x1000a142
1000a138  33c0                 XOR EAX,EAX
1000a13a  5d                   POP EBP
1000a13b  5f                   POP EDI
1000a13c  5e                   POP ESI
1000a13d  5b                   POP EBX
1000a13e  83c404               ADD ESP,0x4
1000a141  c3                   RET
1000a142  53                   PUSH EBX
1000a143  6a01                 PUSH 0x1
1000a145  e8a6f8ffff           CALL 0x100099f0
1000a14a  83c408               ADD ESP,0x8
1000a14d  8bf0                 MOV ESI,EAX
1000a14f  85f6                 TEST ESI,ESI
1000a151  750a                 JNZ 0x1000a15d
1000a153  33c0                 XOR EAX,EAX
1000a155  5d                   POP EBP
1000a156  5f                   POP EDI
1000a157  5e                   POP ESI
1000a158  5b                   POP EBX
1000a159  83c404               ADD ESP,0x4
1000a15c  c3                   RET
1000a15d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a161  6a00                 PUSH 0x0
1000a163  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000a167  6a00                 PUSH 0x0
1000a169  53                   PUSH EBX
1000a16a  56                   PUSH ESI
1000a16b  50                   PUSH EAX
1000a16c  51                   PUSH ECX
1000a16d  6820020000           PUSH 0x220
1000a172  55                   PUSH EBP
1000a173  ff15c0310110         CALL dword ptr [0x100131c0]
1000a179  85c0                 TEST EAX,EAX
1000a17b  7479                 JZ 0x1000a1f6
1000a17d  8d045d02000000       LEA EAX,[EBX*0x2 + 0x2]
1000a184  50                   PUSH EAX
1000a185  e8e6f7ffff           CALL 0x10009970
1000a18a  83c404               ADD ESP,0x4
1000a18d  8bf8                 MOV EDI,EAX
1000a18f  85ff                 TEST EDI,EDI
1000a191  7463                 JZ 0x1000a1f6
1000a193  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000a197  85c9                 TEST ECX,ECX
1000a199  7506                 JNZ 0x1000a1a1
1000a19b  8b0d90010110         MOV ECX,dword ptr [0x10010190]
1000a1a1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a1a5  57                   PUSH EDI
1000a1a6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000a1aa  53                   PUSH EBX
1000a1ab  8d2c47               LEA EBP,[EDI + EAX*0x2]
1000a1ae  56                   PUSH ESI
1000a1af  66c74500ffff         MOV word ptr [EBP],0xffff
1000a1b5  52                   PUSH EDX
1000a1b6  66c745feffff         MOV word ptr [EBP + -0x2],0xffff
1000a1bc  51                   PUSH ECX
1000a1bd  ff15dc310110         CALL dword ptr [0x100131dc]
1000a1c3  66817dfeffff         CMP word ptr [EBP + -0x2],0xffff
1000a1c9  89442410             MOV dword ptr [ESP + 0x10],EAX
1000a1cd  741f                 JZ 0x1000a1ee
1000a1cf  66817d00ffff         CMP word ptr [EBP],0xffff
1000a1d5  7517                 JNZ 0x1000a1ee
1000a1d7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a1db  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000a1df  03c0                 ADD EAX,EAX
1000a1e1  50                   PUSH EAX
1000a1e2  57                   PUSH EDI
1000a1e3  51                   PUSH ECX
1000a1e4  e817f6ffff           CALL 0x10009800
1000a1e9  83c40c               ADD ESP,0xc
1000a1ec  eb08                 JMP 0x1000a1f6
1000a1ee  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000a1f6  56                   PUSH ESI
1000a1f7  e854f7ffff           CALL 0x10009950
1000a1fc  83c404               ADD ESP,0x4
1000a1ff  57                   PUSH EDI
1000a200  e84bf7ffff           CALL 0x10009950
1000a205  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a209  83c404               ADD ESP,0x4
1000a20c  5d                   POP EBP
1000a20d  5f                   POP EDI
1000a20e  5e                   POP ESI
1000a20f  5b                   POP EBX
1000a210  83c404               ADD ESP,0x4
1000a213  c3                   RET
; undefined 12 bytes at 1000a214

; ==== FUNCTION ___crtGetStringTypeA entry=1000a220 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
1000a220  83ec04               SUB ESP,0x4
1000a223  a19c040110           MOV EAX,[0x1001049c]
1000a228  85c0                 TEST EAX,EAX
1000a22a  53                   PUSH EBX
1000a22b  56                   PUSH ESI
1000a22c  57                   PUSH EDI
1000a22d  55                   PUSH EBP
1000a22e  754c                 JNZ 0x1000a27c
1000a230  8d442412             LEA EAX,[ESP + 0x12]
1000a234  8b35dc310110         MOV ESI,dword ptr [0x100131dc]
1000a23a  50                   PUSH EAX
1000a23b  6a01                 PUSH 0x1
1000a23d  68f0de0010           PUSH 0x1000def0
1000a242  6a01                 PUSH 0x1
1000a244  6a00                 PUSH 0x0
1000a246  ffd6                 CALL ESI
1000a248  85c0                 TEST EAX,EAX
1000a24a  7407                 JZ 0x1000a253
1000a24c  b802000000           MOV EAX,0x2
1000a251  eb2f                 JMP 0x1000a282
1000a253  8d442412             LEA EAX,[ESP + 0x12]
1000a257  50                   PUSH EAX
1000a258  6a01                 PUSH 0x1
1000a25a  68f4de0010           PUSH 0x1000def4
1000a25f  6a01                 PUSH 0x1
1000a261  ff15e0310110         CALL dword ptr [0x100131e0]
1000a267  85c0                 TEST EAX,EAX
1000a269  7407                 JZ 0x1000a272
1000a26b  b801000000           MOV EAX,0x1
1000a270  eb10                 JMP 0x1000a282
1000a272  33c0                 XOR EAX,EAX
1000a274  5d                   POP EBP
1000a275  5f                   POP EDI
1000a276  5e                   POP ESI
1000a277  5b                   POP EBX
1000a278  83c404               ADD ESP,0x4
1000a27b  c3                   RET
1000a27c  8b35dc310110         MOV ESI,dword ptr [0x100131dc]
1000a282  a39c040110           MOV [0x1001049c],EAX
1000a287  83f802               CMP EAX,0x2
1000a28a  752d                 JNZ 0x1000a2b9
1000a28c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000a290  85d2                 TEST EDX,EDX
1000a292  7506                 JNZ 0x1000a29a
1000a294  8b1590010110         MOV EDX,dword ptr [0x10010190]
1000a29a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000a29e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a2a2  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000a2a6  51                   PUSH ECX
1000a2a7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000a2ab  50                   PUSH EAX
1000a2ac  53                   PUSH EBX
1000a2ad  51                   PUSH ECX
1000a2ae  52                   PUSH EDX
1000a2af  ffd6                 CALL ESI
1000a2b1  5d                   POP EBP
1000a2b2  5f                   POP EDI
1000a2b3  5e                   POP ESI
1000a2b4  5b                   POP EBX
1000a2b5  83c404               ADD ESP,0x4
1000a2b8  c3                   RET
1000a2b9  a39c040110           MOV [0x1001049c],EAX
1000a2be  83f801               CMP EAX,0x1
1000a2c1  7578                 JNZ 0x1000a33b
1000a2c3  33db                 XOR EBX,EBX
1000a2c5  33f6                 XOR ESI,ESI
1000a2c7  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000a2cb  3bfb                 CMP EDI,EBX
1000a2cd  7506                 JNZ 0x1000a2d5
1000a2cf  8b3da0010110         MOV EDI,dword ptr [0x100101a0]
1000a2d5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a2d9  6a00                 PUSH 0x0
1000a2db  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000a2df  6a00                 PUSH 0x0
1000a2e1  50                   PUSH EAX
1000a2e2  51                   PUSH ECX
1000a2e3  6a09                 PUSH 0x9
1000a2e5  57                   PUSH EDI
1000a2e6  ff15b0310110         CALL dword ptr [0x100131b0]
1000a2ec  8be8                 MOV EBP,EAX
1000a2ee  85ed                 TEST EBP,EBP
1000a2f0  743e                 JZ 0x1000a330
1000a2f2  55                   PUSH EBP
1000a2f3  6a02                 PUSH 0x2
1000a2f5  e8f6f6ffff           CALL 0x100099f0
1000a2fa  83c408               ADD ESP,0x8
1000a2fd  8bf0                 MOV ESI,EAX
1000a2ff  85f6                 TEST ESI,ESI
1000a301  742d                 JZ 0x1000a330
1000a303  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a307  55                   PUSH EBP
1000a308  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000a30c  56                   PUSH ESI
1000a30d  50                   PUSH EAX
1000a30e  51                   PUSH ECX
1000a30f  6a01                 PUSH 0x1
1000a311  57                   PUSH EDI
1000a312  ff15b0310110         CALL dword ptr [0x100131b0]
1000a318  85c0                 TEST EAX,EAX
1000a31a  7414                 JZ 0x1000a330
1000a31c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000a320  51                   PUSH ECX
1000a321  50                   PUSH EAX
1000a322  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a326  56                   PUSH ESI
1000a327  50                   PUSH EAX
1000a328  ff15e0310110         CALL dword ptr [0x100131e0]
1000a32e  8bd8                 MOV EBX,EAX
1000a330  56                   PUSH ESI
1000a331  e81af6ffff           CALL 0x10009950
1000a336  83c404               ADD ESP,0x4
1000a339  8bc3                 MOV EAX,EBX
1000a33b  5d                   POP EBP
1000a33c  5f                   POP EDI
1000a33d  5e                   POP ESI
1000a33e  5b                   POP EBX
1000a33f  83c404               ADD ESP,0x4
1000a342  c3                   RET
; undefined 13 bytes at 1000a343

; ==== FUNCTION FUN_1000a350 entry=1000a350 sig=int __cdecl FUN_1000a350(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
1000a350  53                   PUSH EBX
1000a351  a1a4040110           MOV EAX,[0x100104a4]
1000a356  56                   PUSH ESI
1000a357  85c0                 TEST EAX,EAX
1000a359  57                   PUSH EDI
1000a35a  55                   PUSH EBP
1000a35b  754f                 JNZ 0x1000a3ac
1000a35d  6a00                 PUSH 0x0
1000a35f  8b35e4310110         MOV ESI,dword ptr [0x100131e4]
1000a365  6a00                 PUSH 0x0
1000a367  6a01                 PUSH 0x1
1000a369  68f0de0010           PUSH 0x1000def0
1000a36e  6800010000           PUSH 0x100
1000a373  6a00                 PUSH 0x0
1000a375  ffd6                 CALL ESI
1000a377  85c0                 TEST EAX,EAX
1000a379  7407                 JZ 0x1000a382
1000a37b  b802000000           MOV EAX,0x2
1000a380  eb30                 JMP 0x1000a3b2
1000a382  6a00                 PUSH 0x0
1000a384  6a00                 PUSH 0x0
1000a386  6a01                 PUSH 0x1
1000a388  68f4de0010           PUSH 0x1000def4
1000a38d  6800010000           PUSH 0x100
1000a392  6a00                 PUSH 0x0
1000a394  ff15e8310110         CALL dword ptr [0x100131e8]
1000a39a  85c0                 TEST EAX,EAX
1000a39c  7407                 JZ 0x1000a3a5
1000a39e  b801000000           MOV EAX,0x1
1000a3a3  eb0d                 JMP 0x1000a3b2
1000a3a5  33c0                 XOR EAX,EAX
1000a3a7  5d                   POP EBP
1000a3a8  5f                   POP EDI
1000a3a9  5e                   POP ESI
1000a3aa  5b                   POP EBX
1000a3ab  c3                   RET
1000a3ac  8b35e4310110         MOV ESI,dword ptr [0x100131e4]
1000a3b2  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000a3b6  a3a4040110           MOV [0x100104a4],EAX
1000a3bb  85ff                 TEST EDI,EDI
1000a3bd  7e15                 JLE 0x1000a3d4
1000a3bf  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a3c3  57                   PUSH EDI
1000a3c4  50                   PUSH EAX
1000a3c5  e8b6010000           CALL 0x1000a580
1000a3ca  83c408               ADD ESP,0x8
1000a3cd  8bf8                 MOV EDI,EAX
1000a3cf  a1a4040110           MOV EAX,[0x100104a4]
1000a3d4  a3a4040110           MOV [0x100104a4],EAX
1000a3d9  83f802               CMP EAX,0x2
1000a3dc  7521                 JNZ 0x1000a3ff
1000a3de  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000a3e2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000a3e6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000a3ea  50                   PUSH EAX
1000a3eb  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a3ef  51                   PUSH ECX
1000a3f0  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000a3f4  57                   PUSH EDI
1000a3f5  52                   PUSH EDX
1000a3f6  50                   PUSH EAX
1000a3f7  51                   PUSH ECX
1000a3f8  ffd6                 CALL ESI
1000a3fa  5d                   POP EBP
1000a3fb  5f                   POP EDI
1000a3fc  5e                   POP ESI
1000a3fd  5b                   POP EBX
1000a3fe  c3                   RET
1000a3ff  a3a4040110           MOV [0x100104a4],EAX
1000a404  83f801               CMP EAX,0x1
1000a407  0f85d2000000         JNZ 0x1000a4df
1000a40d  33f6                 XOR ESI,ESI
1000a40f  3974242c             CMP dword ptr [ESP + 0x2c],ESI
1000a413  7509                 JNZ 0x1000a41e
1000a415  a1a0010110           MOV EAX,[0x100101a0]
1000a41a  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000a41e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a422  6a00                 PUSH 0x0
1000a424  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000a428  6a00                 PUSH 0x0
1000a42a  57                   PUSH EDI
1000a42b  50                   PUSH EAX
1000a42c  6a09                 PUSH 0x9
1000a42e  51                   PUSH ECX
1000a42f  ff15b0310110         CALL dword ptr [0x100131b0]
1000a435  8be8                 MOV EBP,EAX
1000a437  85ed                 TEST EBP,EBP
1000a439  7507                 JNZ 0x1000a442
1000a43b  33c0                 XOR EAX,EAX
1000a43d  5d                   POP EBP
1000a43e  5f                   POP EDI
1000a43f  5e                   POP ESI
1000a440  5b                   POP EBX
1000a441  c3                   RET
1000a442  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
1000a449  50                   PUSH EAX
1000a44a  e821f5ffff           CALL 0x10009970
1000a44f  83c404               ADD ESP,0x4
1000a452  8bd8                 MOV EBX,EAX
1000a454  85db                 TEST EBX,EBX
1000a456  7507                 JNZ 0x1000a45f
1000a458  33c0                 XOR EAX,EAX
1000a45a  5d                   POP EBP
1000a45b  5f                   POP EDI
1000a45c  5e                   POP ESI
1000a45d  5b                   POP EBX
1000a45e  c3                   RET
1000a45f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a463  55                   PUSH EBP
1000a464  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000a468  53                   PUSH EBX
1000a469  57                   PUSH EDI
1000a46a  50                   PUSH EAX
1000a46b  6a01                 PUSH 0x1
1000a46d  51                   PUSH ECX
1000a46e  ff15b0310110         CALL dword ptr [0x100131b0]
1000a474  85c0                 TEST EAX,EAX
1000a476  7453                 JZ 0x1000a4cb
1000a478  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a47c  6a00                 PUSH 0x0
1000a47e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a482  6a00                 PUSH 0x0
1000a484  55                   PUSH EBP
1000a485  53                   PUSH EBX
1000a486  50                   PUSH EAX
1000a487  51                   PUSH ECX
1000a488  ff15e8310110         CALL dword ptr [0x100131e8]
1000a48e  8bf8                 MOV EDI,EAX
1000a490  85ff                 TEST EDI,EDI
1000a492  7437                 JZ 0x1000a4cb
1000a494  f644241904           TEST byte ptr [ESP + 0x19],0x4
1000a499  7449                 JZ 0x1000a4e4
1000a49b  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000a49f  85c0                 TEST EAX,EAX
1000a4a1  0f84bb000000         JZ 0x1000a562
1000a4a7  3bc7                 CMP EAX,EDI
1000a4a9  7c20                 JL 0x1000a4cb
1000a4ab  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a4af  50                   PUSH EAX
1000a4b0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000a4b4  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000a4b8  50                   PUSH EAX
1000a4b9  55                   PUSH EBP
1000a4ba  53                   PUSH EBX
1000a4bb  51                   PUSH ECX
1000a4bc  52                   PUSH EDX
1000a4bd  ff15e8310110         CALL dword ptr [0x100131e8]
1000a4c3  85c0                 TEST EAX,EAX
1000a4c5  0f8597000000         JNZ 0x1000a562
1000a4cb  53                   PUSH EBX
1000a4cc  e87ff4ffff           CALL 0x10009950
1000a4d1  83c404               ADD ESP,0x4
1000a4d4  56                   PUSH ESI
1000a4d5  e876f4ffff           CALL 0x10009950
1000a4da  83c404               ADD ESP,0x4
1000a4dd  33c0                 XOR EAX,EAX
1000a4df  5d                   POP EBP
1000a4e0  5f                   POP EDI
1000a4e1  5e                   POP ESI
1000a4e2  5b                   POP EBX
1000a4e3  c3                   RET
1000a4e4  8d047d00000000       LEA EAX,[EDI*0x2 + 0x0]
1000a4eb  50                   PUSH EAX
1000a4ec  e87ff4ffff           CALL 0x10009970
1000a4f1  83c404               ADD ESP,0x4
1000a4f4  8bf0                 MOV ESI,EAX
1000a4f6  85f6                 TEST ESI,ESI
1000a4f8  74d1                 JZ 0x1000a4cb
1000a4fa  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a4fe  57                   PUSH EDI
1000a4ff  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a503  56                   PUSH ESI
1000a504  55                   PUSH EBP
1000a505  53                   PUSH EBX
1000a506  50                   PUSH EAX
1000a507  51                   PUSH ECX
1000a508  ff15e8310110         CALL dword ptr [0x100131e8]
1000a50e  85c0                 TEST EAX,EAX
1000a510  74b9                 JZ 0x1000a4cb
1000a512  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000a516  6a00                 PUSH 0x0
1000a518  6a00                 PUSH 0x0
1000a51a  85c0                 TEST EAX,EAX
1000a51c  7520                 JNZ 0x1000a53e
1000a51e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000a522  6a00                 PUSH 0x0
1000a524  6a00                 PUSH 0x0
1000a526  8b2dc0310110         MOV EBP,dword ptr [0x100131c0]
1000a52c  57                   PUSH EDI
1000a52d  56                   PUSH ESI
1000a52e  6820020000           PUSH 0x220
1000a533  50                   PUSH EAX
1000a534  ffd5                 CALL EBP
1000a536  8bf8                 MOV EDI,EAX
1000a538  85ff                 TEST EDI,EDI
1000a53a  7526                 JNZ 0x1000a562
1000a53c  eb8d                 JMP 0x1000a4cb
1000a53e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
1000a542  50                   PUSH EAX
1000a543  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000a547  8b2dc0310110         MOV EBP,dword ptr [0x100131c0]
1000a54d  50                   PUSH EAX
1000a54e  57                   PUSH EDI
1000a54f  56                   PUSH ESI
1000a550  6820020000           PUSH 0x220
1000a555  51                   PUSH ECX
1000a556  ffd5                 CALL EBP
1000a558  8bf8                 MOV EDI,EAX
1000a55a  85ff                 TEST EDI,EDI
1000a55c  0f8469ffffff         JZ 0x1000a4cb
1000a562  53                   PUSH EBX
1000a563  e8e8f3ffff           CALL 0x10009950
1000a568  83c404               ADD ESP,0x4
1000a56b  56                   PUSH ESI
1000a56c  e8dff3ffff           CALL 0x10009950
1000a571  83c404               ADD ESP,0x4
1000a574  8bc7                 MOV EAX,EDI
1000a576  5d                   POP EBP
1000a577  5f                   POP EDI
1000a578  5e                   POP ESI
1000a579  5b                   POP EBX
1000a57a  c3                   RET
; undefined 5 bytes at 1000a57b

; ==== FUNCTION FUN_1000a580 entry=1000a580 sig=int __cdecl FUN_1000a580(char * param_1, int param_2)
1000a580  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000a584  56                   PUSH ESI
1000a585  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a589  57                   PUSH EDI
1000a58a  8bfa                 MOV EDI,EDX
1000a58c  85c0                 TEST EAX,EAX
1000a58e  8d70ff               LEA ESI,[EAX + -0x1]
1000a591  740d                 JZ 0x1000a5a0
1000a593  803f00               CMP byte ptr [EDI],0x0
1000a596  740d                 JZ 0x1000a5a5
1000a598  47                   INC EDI
1000a599  8bce                 MOV ECX,ESI
1000a59b  4e                   DEC ESI
1000a59c  85c9                 TEST ECX,ECX
1000a59e  75f3                 JNZ 0x1000a593
1000a5a0  803f00               CMP byte ptr [EDI],0x0
1000a5a3  7504                 JNZ 0x1000a5a9
1000a5a5  2bfa                 SUB EDI,EDX
1000a5a7  8bc7                 MOV EAX,EDI
1000a5a9  5f                   POP EDI
1000a5aa  5e                   POP ESI
1000a5ab  c3                   RET
; undefined 4 bytes at 1000a5ac

; ==== FUNCTION ___addl entry=1000a5b0 sig=undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
1000a5b0  56                   PUSH ESI
1000a5b1  33c0                 XOR EAX,EAX
1000a5b3  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000a5b7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000a5bb  8d3411               LEA ESI,[ECX + EDX*0x1]
1000a5be  3bce                 CMP ECX,ESI
1000a5c0  7704                 JA 0x1000a5c6
1000a5c2  3bd6                 CMP EDX,ESI
1000a5c4  7605                 JBE 0x1000a5cb
1000a5c6  b801000000           MOV EAX,0x1
1000a5cb  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a5cf  8931                 MOV dword ptr [ECX],ESI
1000a5d1  5e                   POP ESI
1000a5d2  c3                   RET
; undefined 13 bytes at 1000a5d3

; ==== FUNCTION ___add_12 entry=1000a5e0 sig=undefined __cdecl ___add_12(uint * param_1, uint * param_2)
1000a5e0  56                   PUSH ESI
1000a5e1  57                   PUSH EDI
1000a5e2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a5e6  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000a5ea  56                   PUSH ESI
1000a5eb  8b07                 MOV EAX,dword ptr [EDI]
1000a5ed  50                   PUSH EAX
1000a5ee  8b0e                 MOV ECX,dword ptr [ESI]
1000a5f0  51                   PUSH ECX
1000a5f1  e8baffffff           CALL 0x1000a5b0
1000a5f6  83c40c               ADD ESP,0xc
1000a5f9  85c0                 TEST EAX,EAX
1000a5fb  7418                 JZ 0x1000a615
1000a5fd  8d4604               LEA EAX,[ESI + 0x4]
1000a600  50                   PUSH EAX
1000a601  6a01                 PUSH 0x1
1000a603  8b08                 MOV ECX,dword ptr [EAX]
1000a605  51                   PUSH ECX
1000a606  e8a5ffffff           CALL 0x1000a5b0
1000a60b  83c40c               ADD ESP,0xc
1000a60e  85c0                 TEST EAX,EAX
1000a610  7403                 JZ 0x1000a615
1000a612  ff4608               INC dword ptr [ESI + 0x8]
1000a615  8d4604               LEA EAX,[ESI + 0x4]
1000a618  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000a61b  50                   PUSH EAX
1000a61c  51                   PUSH ECX
1000a61d  8b10                 MOV EDX,dword ptr [EAX]
1000a61f  52                   PUSH EDX
1000a620  e88bffffff           CALL 0x1000a5b0
1000a625  83c40c               ADD ESP,0xc
1000a628  85c0                 TEST EAX,EAX
1000a62a  7403                 JZ 0x1000a62f
1000a62c  ff4608               INC dword ptr [ESI + 0x8]
1000a62f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000a632  83c608               ADD ESI,0x8
1000a635  56                   PUSH ESI
1000a636  8b4708               MOV EAX,dword ptr [EDI + 0x8]
1000a639  50                   PUSH EAX
1000a63a  51                   PUSH ECX
1000a63b  e870ffffff           CALL 0x1000a5b0
1000a640  83c40c               ADD ESP,0xc
1000a643  5f                   POP EDI
1000a644  5e                   POP ESI
1000a645  c3                   RET
; undefined 10 bytes at 1000a646

; ==== FUNCTION ___shl_12 entry=1000a650 sig=undefined __cdecl ___shl_12(uint * param_1)
1000a650  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000a654  56                   PUSH ESI
1000a655  57                   PUSH EDI
1000a656  8b02                 MOV EAX,dword ptr [EDX]
1000a658  8bf8                 MOV EDI,EAX
1000a65a  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000a65d  81e700000080         AND EDI,0x80000000
1000a663  8bf1                 MOV ESI,ECX
1000a665  c1ef1f               SHR EDI,0x1f
1000a668  81e600000080         AND ESI,0x80000000
1000a66e  c1ee1f               SHR ESI,0x1f
1000a671  03c0                 ADD EAX,EAX
1000a673  8902                 MOV dword ptr [EDX],EAX
1000a675  8d044d00000000       LEA EAX,[ECX*0x2 + 0x0]
1000a67c  0bc7                 OR EAX,EDI
1000a67e  5f                   POP EDI
1000a67f  894204               MOV dword ptr [EDX + 0x4],EAX
1000a682  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000a685  03c0                 ADD EAX,EAX
1000a687  0bc6                 OR EAX,ESI
1000a689  5e                   POP ESI
1000a68a  894208               MOV dword ptr [EDX + 0x8],EAX
1000a68d  c3                   RET
; undefined 2 bytes at 1000a68e

; ==== FUNCTION ___shr_12 entry=1000a690 sig=undefined __cdecl ___shr_12(uint * param_1)
1000a690  56                   PUSH ESI
1000a691  57                   PUSH EDI
1000a692  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a696  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000a699  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000a69c  8bd1                 MOV EDX,ECX
1000a69e  8bf8                 MOV EDI,EAX
1000a6a0  c1e901               SHR ECX,0x1
1000a6a3  83e201               AND EDX,0x1
1000a6a6  c1e21f               SHL EDX,0x1f
1000a6a9  83e701               AND EDI,0x1
1000a6ac  c1e71f               SHL EDI,0x1f
1000a6af  894e08               MOV dword ptr [ESI + 0x8],ECX
1000a6b2  c1e801               SHR EAX,0x1
1000a6b5  0bc2                 OR EAX,EDX
1000a6b7  894604               MOV dword ptr [ESI + 0x4],EAX
1000a6ba  8b06                 MOV EAX,dword ptr [ESI]
1000a6bc  c1e801               SHR EAX,0x1
1000a6bf  0bc7                 OR EAX,EDI
1000a6c1  5f                   POP EDI
1000a6c2  8906                 MOV dword ptr [ESI],EAX
1000a6c4  5e                   POP ESI
1000a6c5  c3                   RET
; undefined 10 bytes at 1000a6c6

; ==== FUNCTION ___mtold12 entry=1000a6d0 sig=undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
1000a6d0  83ec0c               SUB ESP,0xc
1000a6d3  53                   PUSH EBX
1000a6d4  56                   PUSH ESI
1000a6d5  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000a6d9  57                   PUSH EDI
1000a6da  66bf4e40             MOV DI,0x404e
1000a6de  55                   PUSH EBP
1000a6df  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000a6e3  c70600000000         MOV dword ptr [ESI],0x0
1000a6e9  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000a6f0  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
1000a6f7  85db                 TEST EBX,EBX
1000a6f9  746d                 JZ 0x1000a768
1000a6fb  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
1000a6ff  8d4c2410             LEA ECX,[ESP + 0x10]
1000a703  8b06                 MOV EAX,dword ptr [ESI]
1000a705  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000a708  56                   PUSH ESI
1000a709  8901                 MOV dword ptr [ECX],EAX
1000a70b  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000a70e  895104               MOV dword ptr [ECX + 0x4],EDX
1000a711  894108               MOV dword ptr [ECX + 0x8],EAX
1000a714  e837ffffff           CALL 0x1000a650
1000a719  83c404               ADD ESP,0x4
1000a71c  4b                   DEC EBX
1000a71d  45                   INC EBP
1000a71e  56                   PUSH ESI
1000a71f  e82cffffff           CALL 0x1000a650
1000a724  8d4c2414             LEA ECX,[ESP + 0x14]
1000a728  83c404               ADD ESP,0x4
1000a72b  51                   PUSH ECX
1000a72c  56                   PUSH ESI
1000a72d  e8aefeffff           CALL 0x1000a5e0
1000a732  83c408               ADD ESP,0x8
1000a735  56                   PUSH ESI
1000a736  e815ffffff           CALL 0x1000a650
1000a73b  0fbe4dff             MOVSX ECX,byte ptr [EBP + -0x1]
1000a73f  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000a747  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000a74f  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000a753  8d4c2414             LEA ECX,[ESP + 0x14]
1000a757  83c404               ADD ESP,0x4
1000a75a  51                   PUSH ECX
1000a75b  56                   PUSH ESI
1000a75c  e87ffeffff           CALL 0x1000a5e0
1000a761  83c408               ADD ESP,0x8
1000a764  85db                 TEST EBX,EBX
1000a766  7597                 JNZ 0x1000a6ff
1000a768  837e0800             CMP dword ptr [ESI + 0x8],0x0
1000a76c  7527                 JNZ 0x1000a795
1000a76e  6683ef10             SUB DI,0x10
1000a772  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000a775  8bca                 MOV ECX,EDX
1000a777  8b06                 MOV EAX,dword ptr [ESI]
1000a779  c1e910               SHR ECX,0x10
1000a77c  8bd8                 MOV EBX,EAX
1000a77e  c1e210               SHL EDX,0x10
1000a781  894e08               MOV dword ptr [ESI + 0x8],ECX
1000a784  c1eb10               SHR EBX,0x10
1000a787  c1e010               SHL EAX,0x10
1000a78a  0bd3                 OR EDX,EBX
1000a78c  895604               MOV dword ptr [ESI + 0x4],EDX
1000a78f  8906                 MOV dword ptr [ESI],EAX
1000a791  85c9                 TEST ECX,ECX
1000a793  74d9                 JZ 0x1000a76e
1000a795  f6460980             TEST byte ptr [ESI + 0x9],0x80
1000a799  7511                 JNZ 0x1000a7ac
1000a79b  664f                 DEC DI
1000a79d  56                   PUSH ESI
1000a79e  e8adfeffff           CALL 0x1000a650
1000a7a3  83c404               ADD ESP,0x4
1000a7a6  f6460980             TEST byte ptr [ESI + 0x9],0x80
1000a7aa  74ef                 JZ 0x1000a79b
1000a7ac  66897e0a             MOV word ptr [ESI + 0xa],DI
1000a7b0  5d                   POP EBP
1000a7b1  5f                   POP EDI
1000a7b2  5e                   POP ESI
1000a7b3  5b                   POP EBX
1000a7b4  83c40c               ADD ESP,0xc
1000a7b7  c3                   RET
; undefined 8 bytes at 1000a7b8

; ==== FUNCTION ___strgtold12 entry=1000a7c0 sig=uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
1000a7c0  83ec54               SUB ESP,0x54
1000a7c3  53                   PUSH EBX
1000a7c4  56                   PUSH ESI
1000a7c5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000a7cd  57                   PUSH EDI
1000a7ce  55                   PUSH EBP
1000a7cf  8d6c243c             LEA EBP,[ESP + 0x3c]
1000a7d3  33ff                 XOR EDI,EDI
1000a7d5  66897c2412           MOV word ptr [ESP + 0x12],DI
1000a7da  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000a7de  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000a7e2  897c2430             MOV dword ptr [ESP + 0x30],EDI
1000a7e6  897c242c             MOV dword ptr [ESP + 0x2c],EDI
1000a7ea  897c2434             MOV dword ptr [ESP + 0x34],EDI
1000a7ee  33c9                 XOR ECX,ECX
1000a7f0  8b742470             MOV ESI,dword ptr [ESP + 0x70]
1000a7f4  897c2438             MOV dword ptr [ESP + 0x38],EDI
1000a7f8  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000a7fc  897c2424             MOV dword ptr [ESP + 0x24],EDI
1000a800  89742418             MOV dword ptr [ESP + 0x18],ESI
1000a804  8a06                 MOV AL,byte ptr [ESI]
1000a806  3c20                 CMP AL,0x20
1000a808  740c                 JZ 0x1000a816
1000a80a  3c09                 CMP AL,0x9
1000a80c  7408                 JZ 0x1000a816
1000a80e  3c0a                 CMP AL,0xa
1000a810  7404                 JZ 0x1000a816
1000a812  3c0d                 CMP AL,0xd
1000a814  7503                 JNZ 0x1000a819
1000a816  46                   INC ESI
1000a817  ebeb                 JMP 0x1000a804
1000a819  8a1e                 MOV BL,byte ptr [ESI]
1000a81b  46                   INC ESI
1000a81c  83f90b               CMP ECX,0xb
1000a81f  0f8750040000         JA 0x1000ac75
switchD_1000a825::switchD:
1000a825  ff248decad0010       JMP dword ptr [ECX*0x4 + 0x1000adec]
switchD_1000a825::caseD_0:
1000a82c  80fb31               CMP BL,0x31
1000a82f  7c0f                 JL 0x1000a840
1000a831  80fb39               CMP BL,0x39
1000a834  7f0a                 JG 0x1000a840
1000a836  b903000000           MOV ECX,0x3
1000a83b  e934040000           JMP 0x1000ac74
1000a840  381dc0000110         CMP byte ptr [0x100100c0],BL
1000a846  750a                 JNZ 0x1000a852
1000a848  b905000000           MOV ECX,0x5
1000a84d  e923040000           JMP 0x1000ac75
1000a852  0fbec3               MOVSX EAX,BL
1000a855  83f82b               CMP EAX,0x2b
1000a858  740f                 JZ 0x1000a869
1000a85a  83f82d               CMP EAX,0x2d
1000a85d  741b                 JZ 0x1000a87a
1000a85f  83f830               CMP EAX,0x30
1000a862  7427                 JZ 0x1000a88b
1000a864  e906040000           JMP 0x1000ac6f
1000a869  66c74424120000       MOV word ptr [ESP + 0x12],0x0
1000a870  b902000000           MOV ECX,0x2
1000a875  e9fb030000           JMP 0x1000ac75
1000a87a  66c74424120080       MOV word ptr [ESP + 0x12],0x8000
1000a881  b902000000           MOV ECX,0x2
1000a886  e9ea030000           JMP 0x1000ac75
1000a88b  b901000000           MOV ECX,0x1
1000a890  e9e0030000           JMP 0x1000ac75
switchD_1000a825::caseD_1:
1000a895  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000a89d  80fb31               CMP BL,0x31
1000a8a0  7c0f                 JL 0x1000a8b1
1000a8a2  80fb39               CMP BL,0x39
1000a8a5  7f0a                 JG 0x1000a8b1
1000a8a7  b903000000           MOV ECX,0x3
1000a8ac  e9c3030000           JMP 0x1000ac74
1000a8b1  381dc0000110         CMP byte ptr [0x100100c0],BL
1000a8b7  750a                 JNZ 0x1000a8c3
1000a8b9  b904000000           MOV ECX,0x4
1000a8be  e9b2030000           JMP 0x1000ac75
1000a8c3  0fbecb               MOVSX ECX,BL
1000a8c6  83e92b               SUB ECX,0x2b
1000a8c9  83f93a               CMP ECX,0x3a
1000a8cc  0f879d030000         JA 0x1000ac6f
1000a8d2  33c0                 XOR EAX,EAX
1000a8d4  8a8134ae0010         MOV AL,byte ptr [ECX + 0x1000ae34]
switchD_1000a8da::switchD:
1000a8da  ff24851cae0010       JMP dword ptr [EAX*0x4 + 0x1000ae1c]
switchD_1000a8da::caseD_2b:
1000a8e1  4e                   DEC ESI
1000a8e2  b90b000000           MOV ECX,0xb
1000a8e7  e989030000           JMP 0x1000ac75
switchD_1000a8da::caseD_30:
1000a8ec  b901000000           MOV ECX,0x1
1000a8f1  e97f030000           JMP 0x1000ac75
switchD_1000a8da::caseD_44:
1000a8f6  b906000000           MOV ECX,0x6
1000a8fb  e975030000           JMP 0x1000ac75
switchD_1000a825::caseD_2:
1000a900  80fb31               CMP BL,0x31
1000a903  7c0f                 JL 0x1000a914
1000a905  80fb39               CMP BL,0x39
1000a908  7f0a                 JG 0x1000a914
1000a90a  b903000000           MOV ECX,0x3
1000a90f  e960030000           JMP 0x1000ac74
1000a914  381dc0000110         CMP byte ptr [0x100100c0],BL
1000a91a  750a                 JNZ 0x1000a926
1000a91c  b905000000           MOV ECX,0x5
1000a921  e94f030000           JMP 0x1000ac75
1000a926  0fbec3               MOVSX EAX,BL
1000a929  83f830               CMP EAX,0x30
1000a92c  740e                 JZ 0x1000a93c
1000a92e  b90a000000           MOV ECX,0xa
1000a933  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000a937  e939030000           JMP 0x1000ac75
1000a93c  b901000000           MOV ECX,0x1
1000a941  e92f030000           JMP 0x1000ac75
switchD_1000a825::caseD_3:
1000a946  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000a94e  833dbc00011001       CMP dword ptr [0x100100bc],0x1
1000a955  7e11                 JLE 0x1000a968
1000a957  6a04                 PUSH 0x4
1000a959  33c0                 XOR EAX,EAX
1000a95b  8ac3                 MOV AL,BL
1000a95d  50                   PUSH EAX
1000a95e  e89de5ffff           CALL 0x10008f00
1000a963  83c408               ADD ESP,0x8
1000a966  eb13                 JMP 0x1000a97b
1000a968  33c9                 XOR ECX,ECX
1000a96a  8b15b0fe0010         MOV EDX,dword ptr [0x1000feb0]
1000a970  8acb                 MOV CL,BL
1000a972  33c0                 XOR EAX,EAX
1000a974  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000a978  83e004               AND EAX,0x4
1000a97b  85c0                 TEST EAX,EAX
1000a97d  7421                 JZ 0x1000a9a0
1000a97f  837c241419           CMP dword ptr [ESP + 0x14],0x19
1000a984  7311                 JNC 0x1000a997
1000a986  80eb30               SUB BL,0x30
1000a989  45                   INC EBP
1000a98a  46                   INC ESI
1000a98b  ff442414             INC dword ptr [ESP + 0x14]
1000a98f  885dff               MOV byte ptr [EBP + -0x1],BL
1000a992  8a5eff               MOV BL,byte ptr [ESI + -0x1]
1000a995  ebb7                 JMP 0x1000a94e
1000a997  8a1e                 MOV BL,byte ptr [ESI]
1000a999  46                   INC ESI
1000a99a  ff44241c             INC dword ptr [ESP + 0x1c]
1000a99e  ebae                 JMP 0x1000a94e
1000a9a0  381dc0000110         CMP byte ptr [0x100100c0],BL
1000a9a6  750a                 JNZ 0x1000a9b2
1000a9a8  b904000000           MOV ECX,0x4
1000a9ad  e9c3020000           JMP 0x1000ac75
1000a9b2  0fbecb               MOVSX ECX,BL
1000a9b5  83e92b               SUB ECX,0x2b
1000a9b8  83f93a               CMP ECX,0x3a
1000a9bb  0f87ae020000         JA 0x1000ac6f
1000a9c1  33c0                 XOR EAX,EAX
1000a9c3  8a8184ae0010         MOV AL,byte ptr [ECX + 0x1000ae84]
switchD_1000a9c9::switchD:
1000a9c9  ff248570ae0010       JMP dword ptr [EAX*0x4 + 0x1000ae70]
switchD_1000a9c9::caseD_2b:
1000a9d0  4e                   DEC ESI
1000a9d1  b90b000000           MOV ECX,0xb
1000a9d6  e99a020000           JMP 0x1000ac75
switchD_1000a9c9::caseD_44:
1000a9db  b906000000           MOV ECX,0x6
1000a9e0  e990020000           JMP 0x1000ac75
switchD_1000a825::caseD_4:
1000a9e5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000a9ed  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
1000a9f5  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000a9fa  7511                 JNZ 0x1000aa0d
1000a9fc  80fb30               CMP BL,0x30
1000a9ff  750c                 JNZ 0x1000aa0d
1000aa01  8a1e                 MOV BL,byte ptr [ESI]
1000aa03  46                   INC ESI
1000aa04  ff4c241c             DEC dword ptr [ESP + 0x1c]
1000aa08  80fb30               CMP BL,0x30
1000aa0b  74f4                 JZ 0x1000aa01
1000aa0d  833dbc00011001       CMP dword ptr [0x100100bc],0x1
1000aa14  7e11                 JLE 0x1000aa27
1000aa16  6a04                 PUSH 0x4
1000aa18  33c0                 XOR EAX,EAX
1000aa1a  8ac3                 MOV AL,BL
1000aa1c  50                   PUSH EAX
1000aa1d  e8dee4ffff           CALL 0x10008f00
1000aa22  83c408               ADD ESP,0x8
1000aa25  eb13                 JMP 0x1000aa3a
1000aa27  33c9                 XOR ECX,ECX
1000aa29  8b15b0fe0010         MOV EDX,dword ptr [0x1000feb0]
1000aa2f  8acb                 MOV CL,BL
1000aa31  33c0                 XOR EAX,EAX
1000aa33  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000aa37  83e004               AND EAX,0x4
1000aa3a  85c0                 TEST EAX,EAX
1000aa3c  741b                 JZ 0x1000aa59
1000aa3e  837c241419           CMP dword ptr [ESP + 0x14],0x19
1000aa43  730f                 JNC 0x1000aa54
1000aa45  80eb30               SUB BL,0x30
1000aa48  45                   INC EBP
1000aa49  ff442414             INC dword ptr [ESP + 0x14]
1000aa4d  ff4c241c             DEC dword ptr [ESP + 0x1c]
1000aa51  885dff               MOV byte ptr [EBP + -0x1],BL
1000aa54  8a1e                 MOV BL,byte ptr [ESI]
1000aa56  46                   INC ESI
1000aa57  ebb4                 JMP 0x1000aa0d
1000aa59  0fbecb               MOVSX ECX,BL
1000aa5c  83e92b               SUB ECX,0x2b
1000aa5f  83f93a               CMP ECX,0x3a
1000aa62  0f8707020000         JA 0x1000ac6f
1000aa68  33c0                 XOR EAX,EAX
1000aa6a  8a81d4ae0010         MOV AL,byte ptr [ECX + 0x1000aed4]
switchD_1000aa70::switchD:
1000aa70  ff2485c0ae0010       JMP dword ptr [EAX*0x4 + 0x1000aec0]
switchD_1000aa70::caseD_2b:
1000aa77  4e                   DEC ESI
1000aa78  b90b000000           MOV ECX,0xb
1000aa7d  e9f3010000           JMP 0x1000ac75
switchD_1000aa70::caseD_44:
1000aa82  b906000000           MOV ECX,0x6
1000aa87  e9e9010000           JMP 0x1000ac75
switchD_1000a825::caseD_5:
1000aa8c  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
1000aa94  833dbc00011001       CMP dword ptr [0x100100bc],0x1
1000aa9b  7e11                 JLE 0x1000aaae
1000aa9d  6a04                 PUSH 0x4
1000aa9f  33c0                 XOR EAX,EAX
1000aaa1  8ac3                 MOV AL,BL
1000aaa3  50                   PUSH EAX
1000aaa4  e857e4ffff           CALL 0x10008f00
1000aaa9  83c408               ADD ESP,0x8
1000aaac  eb13                 JMP 0x1000aac1
1000aaae  33c9                 XOR ECX,ECX
1000aab0  8b15b0fe0010         MOV EDX,dword ptr [0x1000feb0]
1000aab6  8acb                 MOV CL,BL
1000aab8  33c0                 XOR EAX,EAX
1000aaba  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000aabe  83e004               AND EAX,0x4
1000aac1  85c0                 TEST EAX,EAX
1000aac3  740a                 JZ 0x1000aacf
1000aac5  b904000000           MOV ECX,0x4
1000aaca  e9a5010000           JMP 0x1000ac74
1000aacf  b90a000000           MOV ECX,0xa
1000aad4  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000aad8  e998010000           JMP 0x1000ac75
switchD_1000a825::caseD_6:
1000aadd  8d46fe               LEA EAX,[ESI + -0x2]
1000aae0  80fb31               CMP BL,0x31
1000aae3  89442418             MOV dword ptr [ESP + 0x18],EAX
1000aae7  7c0f                 JL 0x1000aaf8
1000aae9  80fb39               CMP BL,0x39
1000aaec  7f0a                 JG 0x1000aaf8
1000aaee  b909000000           MOV ECX,0x9
1000aaf3  e97c010000           JMP 0x1000ac74
1000aaf8  0fbec3               MOVSX EAX,BL
1000aafb  83f82b               CMP EAX,0x2b
1000aafe  7418                 JZ 0x1000ab18
1000ab00  83f82d               CMP EAX,0x2d
1000ab03  741d                 JZ 0x1000ab22
1000ab05  83f830               CMP EAX,0x30
1000ab08  742a                 JZ 0x1000ab34
1000ab0a  b90a000000           MOV ECX,0xa
1000ab0f  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000ab13  e95d010000           JMP 0x1000ac75
1000ab18  b907000000           MOV ECX,0x7
1000ab1d  e953010000           JMP 0x1000ac75
1000ab22  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
1000ab2a  b907000000           MOV ECX,0x7
1000ab2f  e941010000           JMP 0x1000ac75
1000ab34  b908000000           MOV ECX,0x8
1000ab39  e937010000           JMP 0x1000ac75
switchD_1000a825::caseD_7:
1000ab3e  80fb31               CMP BL,0x31
1000ab41  7c0f                 JL 0x1000ab52
1000ab43  80fb39               CMP BL,0x39
1000ab46  7f0a                 JG 0x1000ab52
1000ab48  b909000000           MOV ECX,0x9
1000ab4d  e922010000           JMP 0x1000ac74
1000ab52  0fbec3               MOVSX EAX,BL
1000ab55  83f830               CMP EAX,0x30
1000ab58  740e                 JZ 0x1000ab68
1000ab5a  b90a000000           MOV ECX,0xa
1000ab5f  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000ab63  e90d010000           JMP 0x1000ac75
1000ab68  b908000000           MOV ECX,0x8
1000ab6d  e903010000           JMP 0x1000ac75
switchD_1000a825::caseD_8:
1000ab72  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
1000ab7a  80fb30               CMP BL,0x30
1000ab7d  7508                 JNZ 0x1000ab87
1000ab7f  8a1e                 MOV BL,byte ptr [ESI]
1000ab81  46                   INC ESI
1000ab82  80fb30               CMP BL,0x30
1000ab85  74f8                 JZ 0x1000ab7f
1000ab87  80fb31               CMP BL,0x31
1000ab8a  0f8cdf000000         JL 0x1000ac6f
1000ab90  80fb39               CMP BL,0x39
1000ab93  0f8fd6000000         JG 0x1000ac6f
1000ab99  b909000000           MOV ECX,0x9
1000ab9e  e9d1000000           JMP 0x1000ac74
switchD_1000a825::caseD_9:
1000aba3  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
1000abab  33ff                 XOR EDI,EDI
1000abad  833dbc00011001       CMP dword ptr [0x100100bc],0x1
1000abb4  7e11                 JLE 0x1000abc7
1000abb6  6a04                 PUSH 0x4
1000abb8  33c0                 XOR EAX,EAX
1000abba  8ac3                 MOV AL,BL
1000abbc  50                   PUSH EAX
1000abbd  e83ee3ffff           CALL 0x10008f00
1000abc2  83c408               ADD ESP,0x8
1000abc5  eb13                 JMP 0x1000abda
1000abc7  33c9                 XOR ECX,ECX
1000abc9  8b15b0fe0010         MOV EDX,dword ptr [0x1000feb0]
1000abcf  8acb                 MOV CL,BL
1000abd1  33c0                 XOR EAX,EAX
1000abd3  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000abd7  83e004               AND EAX,0x4
1000abda  85c0                 TEST EAX,EAX
1000abdc  741c                 JZ 0x1000abfa
1000abde  8d04bf               LEA EAX,[EDI + EDI*0x4]
1000abe1  0fbecb               MOVSX ECX,BL
1000abe4  8d7c41d0             LEA EDI,[ECX + EAX*0x2 + -0x30]
1000abe8  81ff50140000         CMP EDI,0x1450
1000abee  7f05                 JG 0x1000abf5
1000abf0  8a1e                 MOV BL,byte ptr [ESI]
1000abf2  46                   INC ESI
1000abf3  ebb8                 JMP 0x1000abad
1000abf5  bf51140000           MOV EDI,0x1451
1000abfa  833dbc00011001       CMP dword ptr [0x100100bc],0x1
1000ac01  7e11                 JLE 0x1000ac14
1000ac03  6a04                 PUSH 0x4
1000ac05  33c0                 XOR EAX,EAX
1000ac07  8ac3                 MOV AL,BL
1000ac09  50                   PUSH EAX
1000ac0a  e8f1e2ffff           CALL 0x10008f00
1000ac0f  83c408               ADD ESP,0x8
1000ac12  eb13                 JMP 0x1000ac27
1000ac14  33c9                 XOR ECX,ECX
1000ac16  8b15b0fe0010         MOV EDX,dword ptr [0x1000feb0]
1000ac1c  8acb                 MOV CL,BL
1000ac1e  33c0                 XOR EAX,EAX
1000ac20  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000ac24  83e004               AND EAX,0x4
1000ac27  85c0                 TEST EAX,EAX
1000ac29  7444                 JZ 0x1000ac6f
1000ac2b  8a1e                 MOV BL,byte ptr [ESI]
1000ac2d  46                   INC ESI
1000ac2e  ebca                 JMP 0x1000abfa
switchD_1000a825::caseD_b:
1000ac30  83bc248000000000     CMP dword ptr [ESP + 0x80],0x0
1000ac38  7435                 JZ 0x1000ac6f
1000ac3a  8d46ff               LEA EAX,[ESI + -0x1]
1000ac3d  89442418             MOV dword ptr [ESP + 0x18],EAX
1000ac41  0fbec3               MOVSX EAX,BL
1000ac44  83f82b               CMP EAX,0x2b
1000ac47  7410                 JZ 0x1000ac59
1000ac49  83f82d               CMP EAX,0x2d
1000ac4c  7412                 JZ 0x1000ac60
1000ac4e  b90a000000           MOV ECX,0xa
1000ac53  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000ac57  eb1c                 JMP 0x1000ac75
1000ac59  b907000000           MOV ECX,0x7
1000ac5e  eb15                 JMP 0x1000ac75
1000ac60  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
1000ac68  b907000000           MOV ECX,0x7
1000ac6d  eb06                 JMP 0x1000ac75
switchD_1000aa70::caseD_2c:
1000ac6f  b90a000000           MOV ECX,0xa
1000ac74  4e                   DEC ESI
switchD_1000a825::caseD_a:
1000ac75  83f90a               CMP ECX,0xa
1000ac78  0f859bfbffff         JNZ 0x1000a819
1000ac7e  8b44246c             MOV EAX,dword ptr [ESP + 0x6c]
1000ac82  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000ac87  8930                 MOV dword ptr [EAX],ESI
1000ac89  0f84d1000000         JZ 0x1000ad60
1000ac8f  837c241418           CMP dword ptr [ESP + 0x14],0x18
1000ac94  7618                 JBE 0x1000acae
1000ac96  807c245305           CMP byte ptr [ESP + 0x53],0x5
1000ac9b  7c04                 JL 0x1000aca1
1000ac9d  fe442453             INC byte ptr [ESP + 0x53]
1000aca1  4d                   DEC EBP
1000aca2  ff44241c             INC dword ptr [ESP + 0x1c]
1000aca6  c744241418000000     MOV dword ptr [ESP + 0x14],0x18
1000acae  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000acb3  0f849b000000         JZ 0x1000ad54
1000acb9  4d                   DEC EBP
1000acba  807d0000             CMP byte ptr [EBP],0x0
1000acbe  750f                 JNZ 0x1000accf
1000acc0  4d                   DEC EBP
1000acc1  ff4c2414             DEC dword ptr [ESP + 0x14]
1000acc5  ff44241c             INC dword ptr [ESP + 0x1c]
1000acc9  807d0000             CMP byte ptr [EBP],0x0
1000accd  74f1                 JZ 0x1000acc0
1000accf  8d442458             LEA EAX,[ESP + 0x58]
1000acd3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000acd7  8d54243c             LEA EDX,[ESP + 0x3c]
1000acdb  50                   PUSH EAX
1000acdc  51                   PUSH ECX
1000acdd  52                   PUSH EDX
1000acde  e8edf9ffff           CALL 0x1000a6d0
1000ace3  83c40c               ADD ESP,0xc
1000ace6  837c242800           CMP dword ptr [ESP + 0x28],0x0
1000aceb  7d02                 JGE 0x1000acef
1000aced  f7df                 NEG EDI
1000acef  037c241c             ADD EDI,dword ptr [ESP + 0x1c]
1000acf3  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
1000acf8  7504                 JNZ 0x1000acfe
1000acfa  037c2478             ADD EDI,dword ptr [ESP + 0x78]
1000acfe  837c243000           CMP dword ptr [ESP + 0x30],0x0
1000ad03  7504                 JNZ 0x1000ad09
1000ad05  2b7c247c             SUB EDI,dword ptr [ESP + 0x7c]
1000ad09  81ff50140000         CMP EDI,0x1450
1000ad0f  7e0a                 JLE 0x1000ad1b
1000ad11  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
1000ad19  eb45                 JMP 0x1000ad60
1000ad1b  81ffb0ebffff         CMP EDI,0xffffebb0
1000ad21  7d0a                 JGE 0x1000ad2d
1000ad23  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
1000ad2b  eb33                 JMP 0x1000ad60
1000ad2d  8b442474             MOV EAX,dword ptr [ESP + 0x74]
1000ad31  8d4c2458             LEA ECX,[ESP + 0x58]
1000ad35  50                   PUSH EAX
1000ad36  57                   PUSH EDI
1000ad37  51                   PUSH ECX
1000ad38  e8d3190000           CALL 0x1000c710
1000ad3d  668b4c2464           MOV CX,word ptr [ESP + 0x64]
1000ad42  8b542466             MOV EDX,dword ptr [ESP + 0x66]
1000ad46  668b74246e           MOV SI,word ptr [ESP + 0x6e]
1000ad4b  8b7c246a             MOV EDI,dword ptr [ESP + 0x6a]
1000ad4f  83c40c               ADD ESP,0xc
1000ad52  eb1e                 JMP 0x1000ad72
1000ad54  6633c9               XOR CX,CX
1000ad57  33ff                 XOR EDI,EDI
1000ad59  6633f6               XOR SI,SI
1000ad5c  33d2                 XOR EDX,EDX
1000ad5e  eb12                 JMP 0x1000ad72
1000ad60  668b4c243c           MOV CX,word ptr [ESP + 0x3c]
1000ad65  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
1000ad69  668b74243c           MOV SI,word ptr [ESP + 0x3c]
1000ad6e  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000ad72  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000ad77  7514                 JNZ 0x1000ad8d
1000ad79  6633c9               XOR CX,CX
1000ad7c  33ff                 XOR EDI,EDI
1000ad7e  6633f6               XOR SI,SI
1000ad81  33d2                 XOR EDX,EDX
1000ad83  c744242404000000     MOV dword ptr [ESP + 0x24],0x4
1000ad8b  eb38                 JMP 0x1000adc5
1000ad8d  837c243400           CMP dword ptr [ESP + 0x34],0x0
1000ad92  7418                 JZ 0x1000adac
1000ad94  66beff7f             MOV SI,0x7fff
1000ad98  bf00000080           MOV EDI,0x80000000
1000ad9d  6633c9               XOR CX,CX
1000ada0  33d2                 XOR EDX,EDX
1000ada2  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
1000adaa  eb19                 JMP 0x1000adc5
1000adac  837c243800           CMP dword ptr [ESP + 0x38],0x0
1000adb1  7412                 JZ 0x1000adc5
1000adb3  6633c9               XOR CX,CX
1000adb6  33ff                 XOR EDI,EDI
1000adb8  6633f6               XOR SI,SI
1000adbb  33d2                 XOR EDX,EDX
1000adbd  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
1000adc5  668b442412           MOV AX,word ptr [ESP + 0x12]
1000adca  8b5c2468             MOV EBX,dword ptr [ESP + 0x68]
1000adce  660bc6               OR AX,SI
1000add1  895302               MOV dword ptr [EBX + 0x2],EDX
1000add4  66890b               MOV word ptr [EBX],CX
1000add7  897b06               MOV dword ptr [EBX + 0x6],EDI
1000adda  6689430a             MOV word ptr [EBX + 0xa],AX
1000adde  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000ade2  5d                   POP EBP
1000ade3  5f                   POP EDI
1000ade4  5e                   POP ESI
1000ade5  5b                   POP EBX
1000ade6  83c454               ADD ESP,0x54
1000ade9  c3                   RET

; ==== FUNCTION FUN_1000adea entry=1000adea sig=undefined4 __fastcall FUN_1000adea(undefined4 param_1, int param_2)
1000adea  8bff                 MOV EDI,EDI
switchD_1000a825::switchdataD_1000adec:
1000adec  addr 1000a82c
1000adf0  addr 1000a895
1000adf4  addr 1000a900
1000adf8  addr 1000a946
1000adfc  addr 1000a9e5
1000ae00  addr 1000aa8c
1000ae04  addr 1000aadd
1000ae08  addr 1000ab3e
1000ae0c  addr 1000ab72
1000ae10  addr 1000aba3
1000ae14  addr 1000ac75
1000ae18  addr 1000ac30
switchD_1000a8da::switchdataD_1000ae1c:
1000ae1c  addr 1000a8e1
1000ae20  addr 1000a8e1
1000ae24  addr 1000a8ec
1000ae28  addr 1000a8f6
1000ae2c  addr 1000a8f6
1000ae30  addr 1000ac6f
switchD_1000a8da::switchdataD_1000ae34:
1000ae34  db 0h
1000ae35  db 5h
1000ae36  db 1h
1000ae37  db 5h
1000ae38  db 5h
1000ae39  db 2h
1000ae3a  db 5h
1000ae3b  db 5h
1000ae3c  db 5h
1000ae3d  db 5h
1000ae3e  db 5h
1000ae3f  db 5h
1000ae40  db 5h
1000ae41  db 5h
1000ae42  db 5h
1000ae43  db 5h
1000ae44  db 5h
1000ae45  db 5h
1000ae46  db 5h
1000ae47  db 5h
1000ae48  db 5h
1000ae49  db 5h
1000ae4a  db 5h
1000ae4b  db 5h
1000ae4c  db 5h
1000ae4d  db 3h
1000ae4e  db 3h
1000ae4f  db 5h
1000ae50  db 5h
1000ae51  db 5h
1000ae52  db 5h
1000ae53  db 5h
1000ae54  db 5h
1000ae55  db 5h
1000ae56  db 5h
1000ae57  db 5h
1000ae58  db 5h
1000ae59  db 5h
1000ae5a  db 5h
1000ae5b  db 5h
1000ae5c  db 5h
1000ae5d  db 5h
1000ae5e  db 5h
1000ae5f  db 5h
1000ae60  db 5h
1000ae61  db 5h
1000ae62  db 5h
1000ae63  db 5h
1000ae64  db 5h
1000ae65  db 5h
1000ae66  db 5h
1000ae67  db 5h
1000ae68  db 5h
1000ae69  db 5h
1000ae6a  db 5h
1000ae6b  db 5h
1000ae6c  db 5h
1000ae6d  db 4h
1000ae6e  db 4h
; undefined 1 bytes at 1000ae6f
switchD_1000a9c9::switchdataD_1000ae70:
1000ae70  addr 1000a9d0
1000ae74  addr 1000a9d0
1000ae78  addr 1000a9db
1000ae7c  addr 1000a9db
1000ae80  addr 1000ac6f
switchD_1000a9c9::switchdataD_1000ae84:
1000ae84  db 0h
1000ae85  db 4h
1000ae86  db 1h
1000ae87  db 4h
1000ae88  db 4h
1000ae89  db 4h
1000ae8a  db 4h
1000ae8b  db 4h
1000ae8c  db 4h
1000ae8d  db 4h
1000ae8e  db 4h
1000ae8f  db 4h
1000ae90  db 4h
1000ae91  db 4h
1000ae92  db 4h
1000ae93  db 4h
1000ae94  db 4h
1000ae95  db 4h
1000ae96  db 4h
1000ae97  db 4h
1000ae98  db 4h
1000ae99  db 4h
1000ae9a  db 4h
1000ae9b  db 4h
1000ae9c  db 4h
1000ae9d  db 2h
1000ae9e  db 2h
1000ae9f  db 4h
1000aea0  db 4h
1000aea1  db 4h
1000aea2  db 4h
1000aea3  db 4h
1000aea4  db 4h
1000aea5  db 4h
1000aea6  db 4h
1000aea7  db 4h
1000aea8  db 4h
1000aea9  db 4h
1000aeaa  db 4h
1000aeab  db 4h
1000aeac  db 4h
1000aead  db 4h
1000aeae  db 4h
1000aeaf  db 4h
1000aeb0  db 4h
1000aeb1  db 4h
1000aeb2  db 4h
1000aeb3  db 4h
1000aeb4  db 4h
1000aeb5  db 4h
1000aeb6  db 4h
1000aeb7  db 4h
1000aeb8  db 4h
1000aeb9  db 4h
1000aeba  db 4h
1000aebb  db 4h
1000aebc  db 4h
1000aebd  db 3h
1000aebe  db 3h
; undefined 1 bytes at 1000aebf
switchD_1000aa70::switchdataD_1000aec0:
1000aec0  addr 1000aa77
1000aec4  addr 1000aa77
1000aec8  addr 1000aa82
1000aecc  addr 1000aa82
1000aed0  addr 1000ac6f
switchD_1000aa70::switchdataD_1000aed4:
1000aed4  db 0h
1000aed5  db 4h
1000aed6  db 1h
1000aed7  db 4h
1000aed8  db 4h
1000aed9  db 4h
1000aeda  db 4h
1000aedb  db 4h
1000aedc  db 4h
1000aedd  db 4h
1000aede  db 4h
1000aedf  db 4h
1000aee0  db 4h
1000aee1  db 4h
1000aee2  db 4h
1000aee3  db 4h
1000aee4  db 4h
1000aee5  db 4h
1000aee6  db 4h
1000aee7  db 4h
1000aee8  db 4h
1000aee9  db 4h
1000aeea  db 4h
1000aeeb  db 4h
1000aeec  db 4h
1000aeed  db 2h
1000aeee  db 2h
1000aeef  db 4h
1000aef0  db 4h
1000aef1  db 4h
1000aef2  db 4h
1000aef3  db 4h
1000aef4  db 4h
1000aef5  db 4h
1000aef6  db 4h
1000aef7  db 4h
1000aef8  db 4h
1000aef9  db 4h
1000aefa  db 4h
1000aefb  db 4h
1000aefc  db 4h
1000aefd  db 4h
1000aefe  db 4h
1000aeff  db 4h
1000af00  db 4h
1000af01  db 4h
1000af02  db 4h
1000af03  db 4h
1000af04  db 4h
1000af05  db 4h
1000af06  db 4h
1000af07  db 4h
1000af08  db 4h
1000af09  db 4h
1000af0a  db 4h
1000af0b  db 4h
1000af0c  db 4h
1000af0d  db 3h
1000af0e  db 3h
; undefined 1 bytes at 1000af0f

; ==== FUNCTION $I10_OUTPUT entry=1000af10 sig=undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
1000af10  83ec28               SUB ESP,0x28
1000af13  b8cc000000           MOV EAX,0xcc
1000af18  88442410             MOV byte ptr [ESP + 0x10],AL
1000af1c  53                   PUSH EBX
1000af1d  88442415             MOV byte ptr [ESP + 0x15],AL
1000af21  56                   PUSH ESI
1000af22  8844241a             MOV byte ptr [ESP + 0x1a],AL
1000af26  57                   PUSH EDI
1000af27  8844241f             MOV byte ptr [ESP + 0x1f],AL
1000af2b  55                   PUSH EBP
1000af2c  88442424             MOV byte ptr [ESP + 0x24],AL
1000af30  88442425             MOV byte ptr [ESP + 0x25],AL
1000af34  88442426             MOV byte ptr [ESP + 0x26],AL
1000af38  88442427             MOV byte ptr [ESP + 0x27],AL
1000af3c  88442428             MOV byte ptr [ESP + 0x28],AL
1000af40  88442429             MOV byte ptr [ESP + 0x29],AL
1000af44  c644242afb           MOV byte ptr [ESP + 0x2a],0xfb
1000af49  c644242b3f           MOV byte ptr [ESP + 0x2b],0x3f
1000af4e  668b442444           MOV AX,word ptr [ESP + 0x44]
1000af53  8b7c2450             MOV EDI,dword ptr [ESP + 0x50]
1000af57  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
1000af5f  66250080             AND AX,0x8000
1000af63  668b4c2444           MOV CX,word ptr [ESP + 0x44]
1000af68  6681e1ff7f           AND CX,0x7fff
1000af6d  6685c0               TEST AX,AX
1000af70  7406                 JZ 0x1000af78
1000af72  c647022d             MOV byte ptr [EDI + 0x2],0x2d
1000af76  eb04                 JMP 0x1000af7c
1000af78  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000af7c  6685c9               TEST CX,CX
1000af7f  7530                 JNZ 0x1000afb1
1000af81  837c244000           CMP dword ptr [ESP + 0x40],0x0
1000af86  7529                 JNZ 0x1000afb1
1000af88  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000af8d  7522                 JNZ 0x1000afb1
1000af8f  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000af93  66c7070000           MOV word ptr [EDI],0x0
1000af98  b801000000           MOV EAX,0x1
1000af9d  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000afa1  c6470430             MOV byte ptr [EDI + 0x4],0x30
1000afa5  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000afa9  5d                   POP EBP
1000afaa  5f                   POP EDI
1000afab  5e                   POP ESI
1000afac  5b                   POP EBX
1000afad  83c428               ADD ESP,0x28
1000afb0  c3                   RET
1000afb1  6681f9ff7f           CMP CX,0x7fff
1000afb6  0f85f2000000         JNZ 0x1000b0ae
1000afbc  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
1000afc4  66c7070100           MOV word ptr [EDI],0x1
1000afc9  7507                 JNZ 0x1000afd2
1000afcb  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000afd0  7435                 JZ 0x1000b007
1000afd2  f644244340           TEST byte ptr [ESP + 0x43],0x40
1000afd7  752e                 JNZ 0x1000b007
1000afd9  a110df0010           MOV EAX,[0x1000df10]
1000afde  b910df0010           MOV ECX,0x1000df10
1000afe3  8d5704               LEA EDX,[EDI + 0x4]
1000afe6  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000afee  8902                 MOV dword ptr [EDX],EAX
1000aff0  668b5904             MOV BX,word ptr [ECX + 0x4]
1000aff4  66895a04             MOV word ptr [EDX + 0x4],BX
1000aff8  8a4906               MOV CL,byte ptr [ECX + 0x6]
1000affb  884a06               MOV byte ptr [EDX + 0x6],CL
1000affe  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000b002  e964020000           JMP 0x1000b26b
1000b007  6685c0               TEST AX,AX
1000b00a  743a                 JZ 0x1000b046
1000b00c  817c2440000000c0     CMP dword ptr [ESP + 0x40],0xc0000000
1000b014  7530                 JNZ 0x1000b046
1000b016  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000b01b  7529                 JNZ 0x1000b046
1000b01d  8b0d08df0010         MOV ECX,dword ptr [0x1000df08]
1000b023  b808df0010           MOV EAX,0x1000df08
1000b028  8d5704               LEA EDX,[EDI + 0x4]
1000b02b  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000b033  890a                 MOV dword ptr [EDX],ECX
1000b035  668b4004             MOV AX,word ptr [EAX + 0x4]
1000b039  66894204             MOV word ptr [EDX + 0x4],AX
1000b03d  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000b041  e925020000           JMP 0x1000b26b
1000b046  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
1000b04e  7530                 JNZ 0x1000b080
1000b050  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000b055  7529                 JNZ 0x1000b080
1000b057  8b0d00df0010         MOV ECX,dword ptr [0x1000df00]
1000b05d  b800df0010           MOV EAX,0x1000df00
1000b062  8d5704               LEA EDX,[EDI + 0x4]
1000b065  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000b06d  890a                 MOV dword ptr [EDX],ECX
1000b06f  668b4004             MOV AX,word ptr [EAX + 0x4]
1000b073  66894204             MOV word ptr [EDX + 0x4],AX
1000b077  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000b07b  e9eb010000           JMP 0x1000b26b
1000b080  a1f8de0010           MOV EAX,[0x1000def8]
1000b085  baf8de0010           MOV EDX,0x1000def8
1000b08a  8d4f04               LEA ECX,[EDI + 0x4]
1000b08d  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000b095  8901                 MOV dword ptr [ECX],EAX
1000b097  668b5a04             MOV BX,word ptr [EDX + 0x4]
1000b09b  66895904             MOV word ptr [ECX + 0x4],BX
1000b09f  8a5206               MOV DL,byte ptr [EDX + 0x6]
1000b0a2  885106               MOV byte ptr [ECX + 0x6],DL
1000b0a5  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000b0a9  e9bd010000           JMP 0x1000b26b
1000b0ae  8b442440             MOV EAX,dword ptr [ESP + 0x40]
1000b0b2  c1e818               SHR EAX,0x18
1000b0b5  0fb7f0               MOVZX ESI,AX
1000b0b8  668bc1               MOV AX,CX
1000b0bb  66c1e808             SHR AX,0x8
1000b0bf  0fb7d0               MOVZX EDX,AX
1000b0c2  8d3472               LEA ESI,[EDX + ESI*0x2]
1000b0c5  8bc6                 MOV EAX,ESI
1000b0c7  8d14f6               LEA EDX,[ESI + ESI*0x8]
1000b0ca  8d3450               LEA ESI,[EAX + EDX*0x2]
1000b0cd  0fb7d1               MOVZX EDX,CX
1000b0d0  8d34b0               LEA ESI,[EAX + ESI*0x4]
1000b0d3  8bc2                 MOV EAX,EDX
1000b0d5  c1e204               SHL EDX,0x4
1000b0d8  03d0                 ADD EDX,EAX
1000b0da  66894c241a           MOV word ptr [ESP + 0x1a],CX
1000b0df  8d04d0               LEA EAX,[EAX + EDX*0x8]
1000b0e2  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000b0e5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
1000b0e9  c1e204               SHL EDX,0x4
1000b0ec  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
1000b0f0  03f2                 ADD ESI,EDX
1000b0f2  6a01                 PUSH 0x1
1000b0f4  81eef4124313         SUB ESI,0x134312f4
1000b0fa  8944241a             MOV dword ptr [ESP + 0x1a],EAX
1000b0fe  c1fe10               SAR ESI,0x10
1000b101  894c2416             MOV dword ptr [ESP + 0x16],ECX
1000b105  0fbfc6               MOVSX EAX,SI
1000b108  66c74424140000       MOV word ptr [ESP + 0x14],0x0
1000b10f  f7d8                 NEG EAX
1000b111  8d4c2414             LEA ECX,[ESP + 0x14]
1000b115  50                   PUSH EAX
1000b116  51                   PUSH ECX
1000b117  e8f4150000           CALL 0x1000c710
1000b11c  83c40c               ADD ESP,0xc
1000b11f  66817c241aff3f       CMP word ptr [ESP + 0x1a],0x3fff
1000b126  7214                 JC 0x1000b13c
1000b128  6646                 INC SI
1000b12a  8d442420             LEA EAX,[ESP + 0x20]
1000b12e  8d4c2410             LEA ECX,[ESP + 0x10]
1000b132  50                   PUSH EAX
1000b133  51                   PUSH ECX
1000b134  e827130000           CALL 0x1000c460
1000b139  83c408               ADD ESP,0x8
1000b13c  f644244c01           TEST byte ptr [ESP + 0x4c],0x1
1000b141  668937               MOV word ptr [EDI],SI
1000b144  742f                 JZ 0x1000b175
1000b146  0fbfc6               MOVSX EAX,SI
1000b149  8b742448             MOV ESI,dword ptr [ESP + 0x48]
1000b14d  03f0                 ADD ESI,EAX
1000b14f  85f6                 TEST ESI,ESI
1000b151  7f26                 JG 0x1000b179
1000b153  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000b157  66c7070000           MOV word ptr [EDI],0x0
1000b15c  b801000000           MOV EAX,0x1
1000b161  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000b165  c6470430             MOV byte ptr [EDI + 0x4],0x30
1000b169  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000b16d  5d                   POP EBP
1000b16e  5f                   POP EDI
1000b16f  5e                   POP ESI
1000b170  5b                   POP EBX
1000b171  83c428               ADD ESP,0x28
1000b174  c3                   RET
1000b175  8b742448             MOV ESI,dword ptr [ESP + 0x48]
1000b179  83fe15               CMP ESI,0x15
1000b17c  7e05                 JLE 0x1000b183
1000b17e  be15000000           MOV ESI,0x15
1000b183  33db                 XOR EBX,EBX
1000b185  bd08000000           MOV EBP,0x8
1000b18a  668b5c241a           MOV BX,word ptr [ESP + 0x1a]
1000b18f  66c744241a0000       MOV word ptr [ESP + 0x1a],0x0
1000b196  81ebfe3f0000         SUB EBX,0x3ffe
1000b19c  8d442410             LEA EAX,[ESP + 0x10]
1000b1a0  50                   PUSH EAX
1000b1a1  e8aaf4ffff           CALL 0x1000a650
1000b1a6  83c404               ADD ESP,0x4
1000b1a9  4d                   DEC EBP
1000b1aa  75f0                 JNZ 0x1000b19c
1000b1ac  85db                 TEST EBX,EBX
1000b1ae  7d1a                 JGE 0x1000b1ca
1000b1b0  f7db                 NEG EBX
1000b1b2  81e3ff000000         AND EBX,0xff
1000b1b8  7e10                 JLE 0x1000b1ca
1000b1ba  8d442410             LEA EAX,[ESP + 0x10]
1000b1be  50                   PUSH EAX
1000b1bf  e8ccf4ffff           CALL 0x1000a690
1000b1c4  83c404               ADD ESP,0x4
1000b1c7  4b                   DEC EBX
1000b1c8  75f0                 JNZ 0x1000b1ba
1000b1ca  8d6f04               LEA EBP,[EDI + 0x4]
1000b1cd  46                   INC ESI
1000b1ce  8bdd                 MOV EBX,EBP
1000b1d0  85f6                 TEST ESI,ESI
1000b1d2  7e63                 JLE 0x1000b237
1000b1d4  8d542410             LEA EDX,[ESP + 0x10]
1000b1d8  8d4c242c             LEA ECX,[ESP + 0x2c]
1000b1dc  43                   INC EBX
1000b1dd  8b02                 MOV EAX,dword ptr [EDX]
1000b1df  8901                 MOV dword ptr [ECX],EAX
1000b1e1  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000b1e4  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000b1e7  894104               MOV dword ptr [ECX + 0x4],EAX
1000b1ea  895108               MOV dword ptr [ECX + 0x8],EDX
1000b1ed  8d4c2410             LEA ECX,[ESP + 0x10]
1000b1f1  51                   PUSH ECX
1000b1f2  e859f4ffff           CALL 0x1000a650
1000b1f7  8d4c2414             LEA ECX,[ESP + 0x14]
1000b1fb  83c404               ADD ESP,0x4
1000b1fe  51                   PUSH ECX
1000b1ff  e84cf4ffff           CALL 0x1000a650
1000b204  8d4c2430             LEA ECX,[ESP + 0x30]
1000b208  8d542414             LEA EDX,[ESP + 0x14]
1000b20c  83c404               ADD ESP,0x4
1000b20f  51                   PUSH ECX
1000b210  52                   PUSH EDX
1000b211  e8caf3ffff           CALL 0x1000a5e0
1000b216  8d4c2418             LEA ECX,[ESP + 0x18]
1000b21a  83c408               ADD ESP,0x8
1000b21d  51                   PUSH ECX
1000b21e  e82df4ffff           CALL 0x1000a650
1000b223  8a44241f             MOV AL,byte ptr [ESP + 0x1f]
1000b227  83c404               ADD ESP,0x4
1000b22a  0430                 ADD AL,0x30
1000b22c  4e                   DEC ESI
1000b22d  8843ff               MOV byte ptr [EBX + -0x1],AL
1000b230  c644241b00           MOV byte ptr [ESP + 0x1b],0x0
1000b235  759d                 JNZ 0x1000b1d4
1000b237  8a43ff               MOV AL,byte ptr [EBX + -0x1]
1000b23a  4b                   DEC EBX
1000b23b  4b                   DEC EBX
1000b23c  3c35                 CMP AL,0x35
1000b23e  7c37                 JL 0x1000b277
1000b240  3bdd                 CMP EBX,EBP
1000b242  7211                 JC 0x1000b255
1000b244  803b39               CMP byte ptr [EBX],0x39
1000b247  7508                 JNZ 0x1000b251
1000b249  c60330               MOV byte ptr [EBX],0x30
1000b24c  4b                   DEC EBX
1000b24d  3bdd                 CMP EBX,EBP
1000b24f  73f3                 JNC 0x1000b244
1000b251  3bdd                 CMP EBX,EBP
1000b253  7304                 JNC 0x1000b259
1000b255  66ff07               INC word ptr [EDI]
1000b258  43                   INC EBX
1000b259  fe03                 INC byte ptr [EBX]
1000b25b  2bdf                 SUB EBX,EDI
1000b25d  80eb03               SUB BL,0x3
1000b260  0fbec3               MOVSX EAX,BL
1000b263  885f03               MOV byte ptr [EDI + 0x3],BL
1000b266  c644380400           MOV byte ptr [EAX + EDI*0x1 + 0x4],0x0
1000b26b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b26f  5d                   POP EBP
1000b270  5f                   POP EDI
1000b271  5e                   POP ESI
1000b272  5b                   POP EBX
1000b273  83c428               ADD ESP,0x28
1000b276  c3                   RET
1000b277  3bdd                 CMP EBX,EBP
1000b279  720e                 JC 0x1000b289
1000b27b  803b30               CMP byte ptr [EBX],0x30
1000b27e  7505                 JNZ 0x1000b285
1000b280  4b                   DEC EBX
1000b281  3bdd                 CMP EBX,EBP
1000b283  73f6                 JNC 0x1000b27b
1000b285  3bdd                 CMP EBX,EBP
1000b287  73d2                 JNC 0x1000b25b
1000b289  66c7070000           MOV word ptr [EDI],0x0
1000b28e  c6450030             MOV byte ptr [EBP],0x30
1000b292  b801000000           MOV EAX,0x1
1000b297  5d                   POP EBP
1000b298  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000b29c  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000b2a0  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000b2a4  5f                   POP EDI
1000b2a5  5e                   POP ESI
1000b2a6  5b                   POP EBX
1000b2a7  83c428               ADD ESP,0x28
1000b2aa  c3                   RET
; undefined 5 bytes at 1000b2ab

; ==== FUNCTION _fclose entry=1000b2b0 sig=int __cdecl _fclose(FILE * _File)
1000b2b0  56                   PUSH ESI
1000b2b1  57                   PUSH EDI
1000b2b2  bfffffffff           MOV EDI,0xffffffff
1000b2b7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b2bb  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000b2bf  740c                 JZ 0x1000b2cd
1000b2c1  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000b2c8  8bc7                 MOV EAX,EDI
1000b2ca  5f                   POP EDI
1000b2cb  5e                   POP ESI
1000b2cc  c3                   RET
1000b2cd  56                   PUSH ESI
1000b2ce  e8bdc2ffff           CALL 0x10007590
1000b2d3  83c404               ADD ESP,0x4
1000b2d6  56                   PUSH ESI
1000b2d7  e814000000           CALL 0x1000b2f0
1000b2dc  83c404               ADD ESP,0x4
1000b2df  8bf8                 MOV EDI,EAX
1000b2e1  56                   PUSH ESI
1000b2e2  e819c3ffff           CALL 0x10007600
1000b2e7  83c404               ADD ESP,0x4
1000b2ea  8bc7                 MOV EAX,EDI
1000b2ec  5f                   POP EDI
1000b2ed  5e                   POP ESI
1000b2ee  c3                   RET
; undefined 1 bytes at 1000b2ef

; ==== FUNCTION __fclose_lk entry=1000b2f0 sig=int __cdecl __fclose_lk(FILE * param_1)
1000b2f0  56                   PUSH ESI
1000b2f1  57                   PUSH EDI
1000b2f2  bfffffffff           MOV EDI,0xffffffff
1000b2f7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b2fb  f6460c83             TEST byte ptr [ESI + 0xc],0x83
1000b2ff  7442                 JZ 0x1000b343
1000b301  56                   PUSH ESI
1000b302  e8f9ebffff           CALL 0x10009f00
1000b307  83c404               ADD ESP,0x4
1000b30a  8bf8                 MOV EDI,EAX
1000b30c  56                   PUSH ESI
1000b30d  e87e150000           CALL 0x1000c890
1000b312  83c404               ADD ESP,0x4
1000b315  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000b318  50                   PUSH EAX
1000b319  e872140000           CALL 0x1000c790
1000b31e  83c404               ADD ESP,0x4
1000b321  85c0                 TEST EAX,EAX
1000b323  7d07                 JGE 0x1000b32c
1000b325  bfffffffff           MOV EDI,0xffffffff
1000b32a  eb17                 JMP 0x1000b343
1000b32c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000b32f  85c0                 TEST EAX,EAX
1000b331  7410                 JZ 0x1000b343
1000b333  50                   PUSH EAX
1000b334  e817e6ffff           CALL 0x10009950
1000b339  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
1000b340  83c404               ADD ESP,0x4
1000b343  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000b34a  8bc7                 MOV EAX,EDI
1000b34c  5f                   POP EDI
1000b34d  5e                   POP ESI
1000b34e  c3                   RET
; undefined 1 bytes at 1000b34f

; ==== FUNCTION __commit entry=1000b350 sig=int __cdecl __commit(int _FileHandle)
1000b350  53                   PUSH EBX
1000b351  56                   PUSH ESI
1000b352  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b356  57                   PUSH EDI
1000b357  3b3540250110         CMP ESI,dword ptr [0x10012540]
1000b35d  737f                 JNC 0x1000b3de
1000b35f  8bc6                 MOV EAX,ESI
1000b361  83e0e7               AND EAX,0xffffffe7
1000b364  c1f803               SAR EAX,0x3
1000b367  8d9840240110         LEA EBX,[EAX + 0x10012440]
1000b36d  8bc6                 MOV EAX,ESI
1000b36f  83e01f               AND EAX,0x1f
1000b372  8b0b                 MOV ECX,dword ptr [EBX]
1000b374  c1e002               SHL EAX,0x2
1000b377  8d3cc0               LEA EDI,[EAX + EAX*0x8]
1000b37a  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
1000b37f  745d                 JZ 0x1000b3de
1000b381  56                   PUSH ESI
1000b382  e8f9e9ffff           CALL 0x10009d80
1000b387  83c404               ADD ESP,0x4
1000b38a  8b03                 MOV EAX,dword ptr [EBX]
1000b38c  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
1000b391  742c                 JZ 0x1000b3bf
1000b393  56                   PUSH ESI
1000b394  bf00000000           MOV EDI,0x0
1000b399  e892e9ffff           CALL 0x10009d30
1000b39e  83c404               ADD ESP,0x4
1000b3a1  50                   PUSH EAX
1000b3a2  ff15d8310110         CALL dword ptr [0x100131d8]
1000b3a8  85c0                 TEST EAX,EAX
1000b3aa  7508                 JNZ 0x1000b3b4
1000b3ac  ff1584310110         CALL dword ptr [0x10013184]
1000b3b2  8bf8                 MOV EDI,EAX
1000b3b4  85ff                 TEST EDI,EDI
1000b3b6  7417                 JZ 0x1000b3cf
1000b3b8  e8c3e8ffff           CALL 0x10009c80
1000b3bd  8938                 MOV dword ptr [EAX],EDI
1000b3bf  bfffffffff           MOV EDI,0xffffffff
1000b3c4  e8a7e8ffff           CALL 0x10009c70
1000b3c9  c70009000000         MOV dword ptr [EAX],0x9
1000b3cf  56                   PUSH ESI
1000b3d0  e81beaffff           CALL 0x10009df0
1000b3d5  83c404               ADD ESP,0x4
1000b3d8  8bc7                 MOV EAX,EDI
1000b3da  5f                   POP EDI
1000b3db  5e                   POP ESI
1000b3dc  5b                   POP EBX
1000b3dd  c3                   RET
1000b3de  e88de8ffff           CALL 0x10009c70
1000b3e3  5f                   POP EDI
1000b3e4  c70009000000         MOV dword ptr [EAX],0x9
1000b3ea  b8ffffffff           MOV EAX,0xffffffff
1000b3ef  5e                   POP ESI
1000b3f0  5b                   POP EBX
1000b3f1  c3                   RET
; undefined 14 bytes at 1000b3f2

; ==== FUNCTION FUN_1000b400 entry=1000b400 sig=undefined4 __stdcall FUN_1000b400(void)
1000b400  833d9c01011000       CMP dword ptr [0x1001019c],0x0
1000b407  56                   PUSH ESI
1000b408  746e                 JZ 0x1000b478
1000b40a  68ac000000           PUSH 0xac
1000b40f  6a01                 PUSH 0x1
1000b411  e8dae5ffff           CALL 0x100099f0
1000b416  83c408               ADD ESP,0x8
1000b419  8bf0                 MOV ESI,EAX
1000b41b  85f6                 TEST ESI,ESI
1000b41d  7507                 JNZ 0x1000b426
1000b41f  b801000000           MOV EAX,0x1
1000b424  5e                   POP ESI
1000b425  c3                   RET
1000b426  56                   PUSH ESI
1000b427  e884000000           CALL 0x1000b4b0
1000b42c  83c404               ADD ESP,0x4
1000b42f  85c0                 TEST EAX,EAX
1000b431  7419                 JZ 0x1000b44c
1000b433  56                   PUSH ESI
1000b434  e8f7030000           CALL 0x1000b830
1000b439  83c404               ADD ESP,0x4
1000b43c  56                   PUSH ESI
1000b43d  e80ee5ffff           CALL 0x10009950
1000b442  83c404               ADD ESP,0x4
1000b445  b801000000           MOV EAX,0x1
1000b44a  5e                   POP ESI
1000b44b  c3                   RET
1000b44c  a1ac040110           MOV EAX,[0x100104ac]
1000b451  89359c0d0110         MOV dword ptr [0x10010d9c],ESI
1000b457  50                   PUSH EAX
1000b458  e8d3030000           CALL 0x1000b830
1000b45d  83c404               ADD ESP,0x4
1000b460  a1ac040110           MOV EAX,[0x100104ac]
1000b465  50                   PUSH EAX
1000b466  e8e5e4ffff           CALL 0x10009950
1000b46b  83c404               ADD ESP,0x4
1000b46e  33c0                 XOR EAX,EAX
1000b470  8935ac040110         MOV dword ptr [0x100104ac],ESI
1000b476  5e                   POP ESI
1000b477  c3                   RET
1000b478  c7059c0d0110f00c0110 MOV dword ptr [0x10010d9c],0x10010cf0
1000b482  a1ac040110           MOV EAX,[0x100104ac]
1000b487  50                   PUSH EAX
1000b488  e8a3030000           CALL 0x1000b830
1000b48d  83c404               ADD ESP,0x4
1000b490  a1ac040110           MOV EAX,[0x100104ac]
1000b495  50                   PUSH EAX
1000b496  e8b5e4ffff           CALL 0x10009950
1000b49b  83c404               ADD ESP,0x4
1000b49e  33c0                 XOR EAX,EAX
1000b4a0  c705ac04011000000000 MOV dword ptr [0x100104ac],0x0
1000b4aa  5e                   POP ESI
1000b4ab  c3                   RET
; undefined 4 bytes at 1000b4ac

; ==== FUNCTION __get_lc_time entry=1000b4b0 sig=uint __cdecl __get_lc_time(LCTYPE param_1)
1000b4b0  53                   PUSH EBX
1000b4b1  56                   PUSH ESI
1000b4b2  57                   PUSH EDI
1000b4b3  33db                 XOR EBX,EBX
1000b4b5  668b1df0040110       MOV BX,word ptr [0x100104f0]
1000b4bc  55                   PUSH EBP
1000b4bd  33ff                 XOR EDI,EDI
1000b4bf  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000b4c3  668b3dee040110       MOV DI,word ptr [0x100104ee]
1000b4ca  85f6                 TEST ESI,ESI
1000b4cc  750a                 JNZ 0x1000b4d8
1000b4ce  b8ffffffff           MOV EAX,0xffffffff
1000b4d3  5d                   POP EBP
1000b4d4  5f                   POP EDI
1000b4d5  5e                   POP ESI
1000b4d6  5b                   POP EBX
1000b4d7  c3                   RET
1000b4d8  8d4604               LEA EAX,[ESI + 0x4]
1000b4db  50                   PUSH EAX
1000b4dc  6a31                 PUSH 0x31
1000b4de  57                   PUSH EDI
1000b4df  6a01                 PUSH 0x1
1000b4e1  e8ea130000           CALL 0x1000c8d0
1000b4e6  83c410               ADD ESP,0x10
1000b4e9  8be8                 MOV EBP,EAX
1000b4eb  8d4608               LEA EAX,[ESI + 0x8]
1000b4ee  50                   PUSH EAX
1000b4ef  6a32                 PUSH 0x32
1000b4f1  57                   PUSH EDI
1000b4f2  6a01                 PUSH 0x1
1000b4f4  e8d7130000           CALL 0x1000c8d0
1000b4f9  83c410               ADD ESP,0x10
1000b4fc  0be8                 OR EBP,EAX
1000b4fe  8d460c               LEA EAX,[ESI + 0xc]
1000b501  50                   PUSH EAX
1000b502  6a33                 PUSH 0x33
1000b504  57                   PUSH EDI
1000b505  6a01                 PUSH 0x1
1000b507  e8c4130000           CALL 0x1000c8d0
1000b50c  83c410               ADD ESP,0x10
1000b50f  0be8                 OR EBP,EAX
1000b511  8d4610               LEA EAX,[ESI + 0x10]
1000b514  50                   PUSH EAX
1000b515  6a34                 PUSH 0x34
1000b517  57                   PUSH EDI
1000b518  6a01                 PUSH 0x1
1000b51a  e8b1130000           CALL 0x1000c8d0
1000b51f  83c410               ADD ESP,0x10
1000b522  0be8                 OR EBP,EAX
1000b524  8d4614               LEA EAX,[ESI + 0x14]
1000b527  50                   PUSH EAX
1000b528  6a35                 PUSH 0x35
1000b52a  57                   PUSH EDI
1000b52b  6a01                 PUSH 0x1
1000b52d  e89e130000           CALL 0x1000c8d0
1000b532  83c410               ADD ESP,0x10
1000b535  0be8                 OR EBP,EAX
1000b537  8d4618               LEA EAX,[ESI + 0x18]
1000b53a  50                   PUSH EAX
1000b53b  6a36                 PUSH 0x36
1000b53d  57                   PUSH EDI
1000b53e  6a01                 PUSH 0x1
1000b540  e88b130000           CALL 0x1000c8d0
1000b545  83c410               ADD ESP,0x10
1000b548  0be8                 OR EBP,EAX
1000b54a  56                   PUSH ESI
1000b54b  6a37                 PUSH 0x37
1000b54d  57                   PUSH EDI
1000b54e  6a01                 PUSH 0x1
1000b550  e87b130000           CALL 0x1000c8d0
1000b555  83c410               ADD ESP,0x10
1000b558  0be8                 OR EBP,EAX
1000b55a  8d4620               LEA EAX,[ESI + 0x20]
1000b55d  50                   PUSH EAX
1000b55e  6a2a                 PUSH 0x2a
1000b560  57                   PUSH EDI
1000b561  6a01                 PUSH 0x1
1000b563  e868130000           CALL 0x1000c8d0
1000b568  83c410               ADD ESP,0x10
1000b56b  0be8                 OR EBP,EAX
1000b56d  8d4624               LEA EAX,[ESI + 0x24]
1000b570  50                   PUSH EAX
1000b571  6a2b                 PUSH 0x2b
1000b573  57                   PUSH EDI
1000b574  6a01                 PUSH 0x1
1000b576  e855130000           CALL 0x1000c8d0
1000b57b  83c410               ADD ESP,0x10
1000b57e  0be8                 OR EBP,EAX
1000b580  8d4628               LEA EAX,[ESI + 0x28]
1000b583  50                   PUSH EAX
1000b584  6a2c                 PUSH 0x2c
1000b586  57                   PUSH EDI
1000b587  6a01                 PUSH 0x1
1000b589  e842130000           CALL 0x1000c8d0
1000b58e  83c410               ADD ESP,0x10
1000b591  0be8                 OR EBP,EAX
1000b593  8d462c               LEA EAX,[ESI + 0x2c]
1000b596  50                   PUSH EAX
1000b597  6a2d                 PUSH 0x2d
1000b599  57                   PUSH EDI
1000b59a  6a01                 PUSH 0x1
1000b59c  e82f130000           CALL 0x1000c8d0
1000b5a1  83c410               ADD ESP,0x10
1000b5a4  0be8                 OR EBP,EAX
1000b5a6  8d4630               LEA EAX,[ESI + 0x30]
1000b5a9  50                   PUSH EAX
1000b5aa  6a2e                 PUSH 0x2e
1000b5ac  57                   PUSH EDI
1000b5ad  6a01                 PUSH 0x1
1000b5af  e81c130000           CALL 0x1000c8d0
1000b5b4  83c410               ADD ESP,0x10
1000b5b7  0be8                 OR EBP,EAX
1000b5b9  8d4634               LEA EAX,[ESI + 0x34]
1000b5bc  50                   PUSH EAX
1000b5bd  6a2f                 PUSH 0x2f
1000b5bf  57                   PUSH EDI
1000b5c0  6a01                 PUSH 0x1
1000b5c2  e809130000           CALL 0x1000c8d0
1000b5c7  83c410               ADD ESP,0x10
1000b5ca  0be8                 OR EBP,EAX
1000b5cc  8d461c               LEA EAX,[ESI + 0x1c]
1000b5cf  50                   PUSH EAX
1000b5d0  6a30                 PUSH 0x30
1000b5d2  57                   PUSH EDI
1000b5d3  6a01                 PUSH 0x1
1000b5d5  e8f6120000           CALL 0x1000c8d0
1000b5da  83c410               ADD ESP,0x10
1000b5dd  0be8                 OR EBP,EAX
1000b5df  8d4638               LEA EAX,[ESI + 0x38]
1000b5e2  50                   PUSH EAX
1000b5e3  6a44                 PUSH 0x44
1000b5e5  57                   PUSH EDI
1000b5e6  6a01                 PUSH 0x1
1000b5e8  e8e3120000           CALL 0x1000c8d0
1000b5ed  83c410               ADD ESP,0x10
1000b5f0  0be8                 OR EBP,EAX
1000b5f2  8d463c               LEA EAX,[ESI + 0x3c]
1000b5f5  50                   PUSH EAX
1000b5f6  6a45                 PUSH 0x45
1000b5f8  57                   PUSH EDI
1000b5f9  6a01                 PUSH 0x1
1000b5fb  e8d0120000           CALL 0x1000c8d0
1000b600  83c410               ADD ESP,0x10
1000b603  0be8                 OR EBP,EAX
1000b605  8d4640               LEA EAX,[ESI + 0x40]
1000b608  50                   PUSH EAX
1000b609  6a46                 PUSH 0x46
1000b60b  57                   PUSH EDI
1000b60c  6a01                 PUSH 0x1
1000b60e  e8bd120000           CALL 0x1000c8d0
1000b613  83c410               ADD ESP,0x10
1000b616  0be8                 OR EBP,EAX
1000b618  8d4644               LEA EAX,[ESI + 0x44]
1000b61b  50                   PUSH EAX
1000b61c  6a47                 PUSH 0x47
1000b61e  57                   PUSH EDI
1000b61f  6a01                 PUSH 0x1
1000b621  e8aa120000           CALL 0x1000c8d0
1000b626  83c410               ADD ESP,0x10
1000b629  0be8                 OR EBP,EAX
1000b62b  8d4648               LEA EAX,[ESI + 0x48]
1000b62e  50                   PUSH EAX
1000b62f  6a48                 PUSH 0x48
1000b631  57                   PUSH EDI
1000b632  6a01                 PUSH 0x1
1000b634  e897120000           CALL 0x1000c8d0
1000b639  83c410               ADD ESP,0x10
1000b63c  0be8                 OR EBP,EAX
1000b63e  8d464c               LEA EAX,[ESI + 0x4c]
1000b641  50                   PUSH EAX
1000b642  6a49                 PUSH 0x49
1000b644  57                   PUSH EDI
1000b645  6a01                 PUSH 0x1
1000b647  e884120000           CALL 0x1000c8d0
1000b64c  83c410               ADD ESP,0x10
1000b64f  0be8                 OR EBP,EAX
1000b651  8d4650               LEA EAX,[ESI + 0x50]
1000b654  50                   PUSH EAX
1000b655  6a4a                 PUSH 0x4a
1000b657  57                   PUSH EDI
1000b658  6a01                 PUSH 0x1
1000b65a  e871120000           CALL 0x1000c8d0
1000b65f  83c410               ADD ESP,0x10
1000b662  0be8                 OR EBP,EAX
1000b664  8d4654               LEA EAX,[ESI + 0x54]
1000b667  50                   PUSH EAX
1000b668  6a4b                 PUSH 0x4b
1000b66a  57                   PUSH EDI
1000b66b  6a01                 PUSH 0x1
1000b66d  e85e120000           CALL 0x1000c8d0
1000b672  83c410               ADD ESP,0x10
1000b675  0be8                 OR EBP,EAX
1000b677  8d4658               LEA EAX,[ESI + 0x58]
1000b67a  50                   PUSH EAX
1000b67b  6a4c                 PUSH 0x4c
1000b67d  57                   PUSH EDI
1000b67e  6a01                 PUSH 0x1
1000b680  e84b120000           CALL 0x1000c8d0
1000b685  83c410               ADD ESP,0x10
1000b688  0be8                 OR EBP,EAX
1000b68a  8d465c               LEA EAX,[ESI + 0x5c]
1000b68d  50                   PUSH EAX
1000b68e  6a4d                 PUSH 0x4d
1000b690  57                   PUSH EDI
1000b691  6a01                 PUSH 0x1
1000b693  e838120000           CALL 0x1000c8d0
1000b698  83c410               ADD ESP,0x10
1000b69b  0be8                 OR EBP,EAX
1000b69d  8d4660               LEA EAX,[ESI + 0x60]
1000b6a0  50                   PUSH EAX
1000b6a1  6a4e                 PUSH 0x4e
1000b6a3  57                   PUSH EDI
1000b6a4  6a01                 PUSH 0x1
1000b6a6  e825120000           CALL 0x1000c8d0
1000b6ab  83c410               ADD ESP,0x10
1000b6ae  0be8                 OR EBP,EAX
1000b6b0  8d4664               LEA EAX,[ESI + 0x64]
1000b6b3  50                   PUSH EAX
1000b6b4  6a4f                 PUSH 0x4f
1000b6b6  57                   PUSH EDI
1000b6b7  6a01                 PUSH 0x1
1000b6b9  e812120000           CALL 0x1000c8d0
1000b6be  83c410               ADD ESP,0x10
1000b6c1  0be8                 OR EBP,EAX
1000b6c3  8d4668               LEA EAX,[ESI + 0x68]
1000b6c6  50                   PUSH EAX
1000b6c7  6a38                 PUSH 0x38
1000b6c9  57                   PUSH EDI
1000b6ca  6a01                 PUSH 0x1
1000b6cc  e8ff110000           CALL 0x1000c8d0
1000b6d1  83c410               ADD ESP,0x10
1000b6d4  0be8                 OR EBP,EAX
1000b6d6  8d466c               LEA EAX,[ESI + 0x6c]
1000b6d9  50                   PUSH EAX
1000b6da  6a39                 PUSH 0x39
1000b6dc  57                   PUSH EDI
1000b6dd  6a01                 PUSH 0x1
1000b6df  e8ec110000           CALL 0x1000c8d0
1000b6e4  83c410               ADD ESP,0x10
1000b6e7  0be8                 OR EBP,EAX
1000b6e9  8d4670               LEA EAX,[ESI + 0x70]
1000b6ec  50                   PUSH EAX
1000b6ed  6a3a                 PUSH 0x3a
1000b6ef  57                   PUSH EDI
1000b6f0  6a01                 PUSH 0x1
1000b6f2  e8d9110000           CALL 0x1000c8d0
1000b6f7  83c410               ADD ESP,0x10
1000b6fa  0be8                 OR EBP,EAX
1000b6fc  8d4674               LEA EAX,[ESI + 0x74]
1000b6ff  50                   PUSH EAX
1000b700  6a3b                 PUSH 0x3b
1000b702  57                   PUSH EDI
1000b703  6a01                 PUSH 0x1
1000b705  e8c6110000           CALL 0x1000c8d0
1000b70a  83c410               ADD ESP,0x10
1000b70d  0be8                 OR EBP,EAX
1000b70f  8d4678               LEA EAX,[ESI + 0x78]
1000b712  50                   PUSH EAX
1000b713  6a3c                 PUSH 0x3c
1000b715  57                   PUSH EDI
1000b716  6a01                 PUSH 0x1
1000b718  e8b3110000           CALL 0x1000c8d0
1000b71d  83c410               ADD ESP,0x10
1000b720  0be8                 OR EBP,EAX
1000b722  8d467c               LEA EAX,[ESI + 0x7c]
1000b725  50                   PUSH EAX
1000b726  6a3d                 PUSH 0x3d
1000b728  57                   PUSH EDI
1000b729  6a01                 PUSH 0x1
1000b72b  e8a0110000           CALL 0x1000c8d0
1000b730  83c410               ADD ESP,0x10
1000b733  0be8                 OR EBP,EAX
1000b735  8d8680000000         LEA EAX,[ESI + 0x80]
1000b73b  50                   PUSH EAX
1000b73c  6a3e                 PUSH 0x3e
1000b73e  57                   PUSH EDI
1000b73f  6a01                 PUSH 0x1
1000b741  e88a110000           CALL 0x1000c8d0
1000b746  83c410               ADD ESP,0x10
1000b749  0be8                 OR EBP,EAX
1000b74b  8d8684000000         LEA EAX,[ESI + 0x84]
1000b751  50                   PUSH EAX
1000b752  6a3f                 PUSH 0x3f
1000b754  57                   PUSH EDI
1000b755  6a01                 PUSH 0x1
1000b757  e874110000           CALL 0x1000c8d0
1000b75c  83c410               ADD ESP,0x10
1000b75f  0be8                 OR EBP,EAX
1000b761  8d8688000000         LEA EAX,[ESI + 0x88]
1000b767  50                   PUSH EAX
1000b768  6a40                 PUSH 0x40
1000b76a  57                   PUSH EDI
1000b76b  6a01                 PUSH 0x1
1000b76d  e85e110000           CALL 0x1000c8d0
1000b772  83c410               ADD ESP,0x10
1000b775  0be8                 OR EBP,EAX
1000b777  8d868c000000         LEA EAX,[ESI + 0x8c]
1000b77d  50                   PUSH EAX
1000b77e  6a41                 PUSH 0x41
1000b780  57                   PUSH EDI
1000b781  6a01                 PUSH 0x1
1000b783  e848110000           CALL 0x1000c8d0
1000b788  83c410               ADD ESP,0x10
1000b78b  0be8                 OR EBP,EAX
1000b78d  8d8690000000         LEA EAX,[ESI + 0x90]
1000b793  50                   PUSH EAX
1000b794  6a42                 PUSH 0x42
1000b796  57                   PUSH EDI
1000b797  6a01                 PUSH 0x1
1000b799  e832110000           CALL 0x1000c8d0
1000b79e  83c410               ADD ESP,0x10
1000b7a1  0be8                 OR EBP,EAX
1000b7a3  8d8694000000         LEA EAX,[ESI + 0x94]
1000b7a9  50                   PUSH EAX
1000b7aa  6a43                 PUSH 0x43
1000b7ac  57                   PUSH EDI
1000b7ad  6a01                 PUSH 0x1
1000b7af  e81c110000           CALL 0x1000c8d0
1000b7b4  83c410               ADD ESP,0x10
1000b7b7  0be8                 OR EBP,EAX
1000b7b9  8d8698000000         LEA EAX,[ESI + 0x98]
1000b7bf  50                   PUSH EAX
1000b7c0  6a28                 PUSH 0x28
1000b7c2  57                   PUSH EDI
1000b7c3  6a01                 PUSH 0x1
1000b7c5  e806110000           CALL 0x1000c8d0
1000b7ca  83c410               ADD ESP,0x10
1000b7cd  0be8                 OR EBP,EAX
1000b7cf  8d869c000000         LEA EAX,[ESI + 0x9c]
1000b7d5  50                   PUSH EAX
1000b7d6  6a29                 PUSH 0x29
1000b7d8  57                   PUSH EDI
1000b7d9  6a01                 PUSH 0x1
1000b7db  e8f0100000           CALL 0x1000c8d0
1000b7e0  83c410               ADD ESP,0x10
1000b7e3  0be8                 OR EBP,EAX
1000b7e5  8d86a0000000         LEA EAX,[ESI + 0xa0]
1000b7eb  50                   PUSH EAX
1000b7ec  6a1f                 PUSH 0x1f
1000b7ee  53                   PUSH EBX
1000b7ef  6a01                 PUSH 0x1
1000b7f1  e8da100000           CALL 0x1000c8d0
1000b7f6  83c410               ADD ESP,0x10
1000b7f9  0be8                 OR EBP,EAX
1000b7fb  8d86a4000000         LEA EAX,[ESI + 0xa4]
1000b801  50                   PUSH EAX
1000b802  6a20                 PUSH 0x20
1000b804  53                   PUSH EBX
1000b805  6a01                 PUSH 0x1
1000b807  e8c4100000           CALL 0x1000c8d0
1000b80c  83c410               ADD ESP,0x10
1000b80f  0be8                 OR EBP,EAX
1000b811  56                   PUSH ESI
1000b812  53                   PUSH EBX
1000b813  e858020000           CALL 0x1000ba70
1000b818  83c408               ADD ESP,0x8
1000b81b  0be8                 OR EBP,EAX
1000b81d  8bc5                 MOV EAX,EBP
1000b81f  5d                   POP EBP
1000b820  5f                   POP EDI
1000b821  5e                   POP ESI
1000b822  5b                   POP EBX
1000b823  c3                   RET
; undefined 12 bytes at 1000b824

; ==== FUNCTION FUN_1000b830 entry=1000b830 sig=undefined __cdecl FUN_1000b830(undefined4 * param_1)
1000b830  56                   PUSH ESI
1000b831  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b835  85f6                 TEST ESI,ESI
1000b837  0f8424020000         JZ 0x1000ba61
1000b83d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000b840  50                   PUSH EAX
1000b841  e80ae1ffff           CALL 0x10009950
1000b846  83c404               ADD ESP,0x4
1000b849  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000b84c  50                   PUSH EAX
1000b84d  e8fee0ffff           CALL 0x10009950
1000b852  83c404               ADD ESP,0x4
1000b855  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000b858  50                   PUSH EAX
1000b859  e8f2e0ffff           CALL 0x10009950
1000b85e  83c404               ADD ESP,0x4
1000b861  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000b864  50                   PUSH EAX
1000b865  e8e6e0ffff           CALL 0x10009950
1000b86a  83c404               ADD ESP,0x4
1000b86d  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000b870  50                   PUSH EAX
1000b871  e8dae0ffff           CALL 0x10009950
1000b876  83c404               ADD ESP,0x4
1000b879  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000b87c  50                   PUSH EAX
1000b87d  e8cee0ffff           CALL 0x10009950
1000b882  83c404               ADD ESP,0x4
1000b885  8b06                 MOV EAX,dword ptr [ESI]
1000b887  50                   PUSH EAX
1000b888  e8c3e0ffff           CALL 0x10009950
1000b88d  83c404               ADD ESP,0x4
1000b890  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000b893  50                   PUSH EAX
1000b894  e8b7e0ffff           CALL 0x10009950
1000b899  83c404               ADD ESP,0x4
1000b89c  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000b89f  50                   PUSH EAX
1000b8a0  e8abe0ffff           CALL 0x10009950
1000b8a5  83c404               ADD ESP,0x4
1000b8a8  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000b8ab  50                   PUSH EAX
1000b8ac  e89fe0ffff           CALL 0x10009950
1000b8b1  83c404               ADD ESP,0x4
1000b8b4  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
1000b8b7  50                   PUSH EAX
1000b8b8  e893e0ffff           CALL 0x10009950
1000b8bd  83c404               ADD ESP,0x4
1000b8c0  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000b8c3  50                   PUSH EAX
1000b8c4  e887e0ffff           CALL 0x10009950
1000b8c9  83c404               ADD ESP,0x4
1000b8cc  8b4634               MOV EAX,dword ptr [ESI + 0x34]
1000b8cf  50                   PUSH EAX
1000b8d0  e87be0ffff           CALL 0x10009950
1000b8d5  83c404               ADD ESP,0x4
1000b8d8  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000b8db  50                   PUSH EAX
1000b8dc  e86fe0ffff           CALL 0x10009950
1000b8e1  83c404               ADD ESP,0x4
1000b8e4  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000b8e7  50                   PUSH EAX
1000b8e8  e863e0ffff           CALL 0x10009950
1000b8ed  83c404               ADD ESP,0x4
1000b8f0  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
1000b8f3  50                   PUSH EAX
1000b8f4  e857e0ffff           CALL 0x10009950
1000b8f9  83c404               ADD ESP,0x4
1000b8fc  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000b8ff  50                   PUSH EAX
1000b900  e84be0ffff           CALL 0x10009950
1000b905  83c404               ADD ESP,0x4
1000b908  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000b90b  50                   PUSH EAX
1000b90c  e83fe0ffff           CALL 0x10009950
1000b911  83c404               ADD ESP,0x4
1000b914  8b4648               MOV EAX,dword ptr [ESI + 0x48]
1000b917  50                   PUSH EAX
1000b918  e833e0ffff           CALL 0x10009950
1000b91d  83c404               ADD ESP,0x4
1000b920  8b464c               MOV EAX,dword ptr [ESI + 0x4c]
1000b923  50                   PUSH EAX
1000b924  e827e0ffff           CALL 0x10009950
1000b929  83c404               ADD ESP,0x4
1000b92c  8b4650               MOV EAX,dword ptr [ESI + 0x50]
1000b92f  50                   PUSH EAX
1000b930  e81be0ffff           CALL 0x10009950
1000b935  83c404               ADD ESP,0x4
1000b938  8b4654               MOV EAX,dword ptr [ESI + 0x54]
1000b93b  50                   PUSH EAX
1000b93c  e80fe0ffff           CALL 0x10009950
1000b941  83c404               ADD ESP,0x4
1000b944  8b4658               MOV EAX,dword ptr [ESI + 0x58]
1000b947  50                   PUSH EAX
1000b948  e803e0ffff           CALL 0x10009950
1000b94d  83c404               ADD ESP,0x4
1000b950  8b465c               MOV EAX,dword ptr [ESI + 0x5c]
1000b953  50                   PUSH EAX
1000b954  e8f7dfffff           CALL 0x10009950
1000b959  83c404               ADD ESP,0x4
1000b95c  8b4660               MOV EAX,dword ptr [ESI + 0x60]
1000b95f  50                   PUSH EAX
1000b960  e8ebdfffff           CALL 0x10009950
1000b965  83c404               ADD ESP,0x4
1000b968  8b4664               MOV EAX,dword ptr [ESI + 0x64]
1000b96b  50                   PUSH EAX
1000b96c  e8dfdfffff           CALL 0x10009950
1000b971  83c404               ADD ESP,0x4
1000b974  8b4668               MOV EAX,dword ptr [ESI + 0x68]
1000b977  50                   PUSH EAX
1000b978  e8d3dfffff           CALL 0x10009950
1000b97d  83c404               ADD ESP,0x4
1000b980  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
1000b983  50                   PUSH EAX
1000b984  e8c7dfffff           CALL 0x10009950
1000b989  83c404               ADD ESP,0x4
1000b98c  8b4670               MOV EAX,dword ptr [ESI + 0x70]
1000b98f  50                   PUSH EAX
1000b990  e8bbdfffff           CALL 0x10009950
1000b995  83c404               ADD ESP,0x4
1000b998  8b4674               MOV EAX,dword ptr [ESI + 0x74]
1000b99b  50                   PUSH EAX
1000b99c  e8afdfffff           CALL 0x10009950
1000b9a1  83c404               ADD ESP,0x4
1000b9a4  8b4678               MOV EAX,dword ptr [ESI + 0x78]
1000b9a7  50                   PUSH EAX
1000b9a8  e8a3dfffff           CALL 0x10009950
1000b9ad  83c404               ADD ESP,0x4
1000b9b0  8b467c               MOV EAX,dword ptr [ESI + 0x7c]
1000b9b3  50                   PUSH EAX
1000b9b4  e897dfffff           CALL 0x10009950
1000b9b9  83c404               ADD ESP,0x4
1000b9bc  8b8680000000         MOV EAX,dword ptr [ESI + 0x80]
1000b9c2  50                   PUSH EAX
1000b9c3  e888dfffff           CALL 0x10009950
1000b9c8  83c404               ADD ESP,0x4
1000b9cb  8b8684000000         MOV EAX,dword ptr [ESI + 0x84]
1000b9d1  50                   PUSH EAX
1000b9d2  e879dfffff           CALL 0x10009950
1000b9d7  83c404               ADD ESP,0x4
1000b9da  8b8688000000         MOV EAX,dword ptr [ESI + 0x88]
1000b9e0  50                   PUSH EAX
1000b9e1  e86adfffff           CALL 0x10009950
1000b9e6  83c404               ADD ESP,0x4
1000b9e9  8b868c000000         MOV EAX,dword ptr [ESI + 0x8c]
1000b9ef  50                   PUSH EAX
1000b9f0  e85bdfffff           CALL 0x10009950
1000b9f5  83c404               ADD ESP,0x4
1000b9f8  8b8690000000         MOV EAX,dword ptr [ESI + 0x90]
1000b9fe  50                   PUSH EAX
1000b9ff  e84cdfffff           CALL 0x10009950
1000ba04  83c404               ADD ESP,0x4
1000ba07  8b8694000000         MOV EAX,dword ptr [ESI + 0x94]
1000ba0d  50                   PUSH EAX
1000ba0e  e83ddfffff           CALL 0x10009950
1000ba13  83c404               ADD ESP,0x4
1000ba16  8b8698000000         MOV EAX,dword ptr [ESI + 0x98]
1000ba1c  50                   PUSH EAX
1000ba1d  e82edfffff           CALL 0x10009950
1000ba22  83c404               ADD ESP,0x4
1000ba25  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
1000ba2b  50                   PUSH EAX
1000ba2c  e81fdfffff           CALL 0x10009950
1000ba31  83c404               ADD ESP,0x4
1000ba34  8b86a0000000         MOV EAX,dword ptr [ESI + 0xa0]
1000ba3a  50                   PUSH EAX
1000ba3b  e810dfffff           CALL 0x10009950
1000ba40  83c404               ADD ESP,0x4
1000ba43  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
1000ba49  50                   PUSH EAX
1000ba4a  e801dfffff           CALL 0x10009950
1000ba4f  83c404               ADD ESP,0x4
1000ba52  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
1000ba58  50                   PUSH EAX
1000ba59  e8f2deffff           CALL 0x10009950
1000ba5e  83c404               ADD ESP,0x4
1000ba61  5e                   POP ESI
1000ba62  c3                   RET
; undefined 13 bytes at 1000ba63

; ==== FUNCTION storeTimeFmt entry=1000ba70 sig=uint __cdecl storeTimeFmt(int param_1, int param_2)
1000ba70  83ec0c               SUB ESP,0xc
1000ba73  8d442408             LEA EAX,[ESP + 0x8]
1000ba77  56                   PUSH ESI
1000ba78  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
1000ba80  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
1000ba88  57                   PUSH EDI
1000ba89  50                   PUSH EAX
1000ba8a  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000ba8e  6a23                 PUSH 0x23
1000ba90  57                   PUSH EDI
1000ba91  6a00                 PUSH 0x0
1000ba93  e8380e0000           CALL 0x1000c8d0
1000ba98  83c410               ADD ESP,0x10
1000ba9b  8bf0                 MOV ESI,EAX
1000ba9d  8d44240c             LEA EAX,[ESP + 0xc]
1000baa1  50                   PUSH EAX
1000baa2  6a25                 PUSH 0x25
1000baa4  57                   PUSH EDI
1000baa5  6a00                 PUSH 0x0
1000baa7  e8240e0000           CALL 0x1000c8d0
1000baac  83c410               ADD ESP,0x10
1000baaf  0bf0                 OR ESI,EAX
1000bab1  8d442408             LEA EAX,[ESP + 0x8]
1000bab5  50                   PUSH EAX
1000bab6  6a1e                 PUSH 0x1e
1000bab8  57                   PUSH EDI
1000bab9  6a01                 PUSH 0x1
1000babb  e8100e0000           CALL 0x1000c8d0
1000bac0  83c410               ADD ESP,0x10
1000bac3  0bf0                 OR ESI,EAX
1000bac5  7408                 JZ 0x1000bacf
1000bac7  8bc6                 MOV EAX,ESI
1000bac9  5f                   POP EDI
1000baca  5e                   POP ESI
1000bacb  83c40c               ADD ESP,0xc
1000bace  c3                   RET
1000bacf  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000bad3  6a0d                 PUSH 0xd
1000bad5  e896deffff           CALL 0x10009970
1000bada  83c404               ADD ESP,0x4
1000badd  8bd0                 MOV EDX,EAX
1000badf  8987a8000000         MOV dword ptr [EDI + 0xa8],EAX
1000bae5  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000baea  7410                 JZ 0x1000bafc
1000baec  c60248               MOV byte ptr [EDX],0x48
1000baef  42                   INC EDX
1000baf0  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000baf5  7414                 JZ 0x1000bb0b
1000baf7  c60248               MOV byte ptr [EDX],0x48
1000bafa  eb0e                 JMP 0x1000bb0a
1000bafc  c60268               MOV byte ptr [EDX],0x68
1000baff  42                   INC EDX
1000bb00  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000bb05  7404                 JZ 0x1000bb0b
1000bb07  c60268               MOV byte ptr [EDX],0x68
1000bb0a  42                   INC EDX
1000bb0b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000bb0f  803800               CMP byte ptr [EAX],0x0
1000bb12  740b                 JZ 0x1000bb1f
1000bb14  8a08                 MOV CL,byte ptr [EAX]
1000bb16  40                   INC EAX
1000bb17  880a                 MOV byte ptr [EDX],CL
1000bb19  42                   INC EDX
1000bb1a  803800               CMP byte ptr [EAX],0x0
1000bb1d  75f5                 JNZ 0x1000bb14
1000bb1f  c6026d               MOV byte ptr [EDX],0x6d
1000bb22  42                   INC EDX
1000bb23  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000bb28  7404                 JZ 0x1000bb2e
1000bb2a  c6026d               MOV byte ptr [EDX],0x6d
1000bb2d  42                   INC EDX
1000bb2e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000bb32  803800               CMP byte ptr [EAX],0x0
1000bb35  740b                 JZ 0x1000bb42
1000bb37  8a08                 MOV CL,byte ptr [EAX]
1000bb39  40                   INC EAX
1000bb3a  880a                 MOV byte ptr [EDX],CL
1000bb3c  42                   INC EDX
1000bb3d  803800               CMP byte ptr [EAX],0x0
1000bb40  75f5                 JNZ 0x1000bb37
1000bb42  c60273               MOV byte ptr [EDX],0x73
1000bb45  c6420173             MOV byte ptr [EDX + 0x1],0x73
1000bb49  42                   INC EDX
1000bb4a  c6420100             MOV byte ptr [EDX + 0x1],0x0
1000bb4e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000bb52  50                   PUSH EAX
1000bb53  e8f8ddffff           CALL 0x10009950
1000bb58  83c404               ADD ESP,0x4
1000bb5b  8bc6                 MOV EAX,ESI
1000bb5d  5f                   POP EDI
1000bb5e  5e                   POP ESI
1000bb5f  83c40c               ADD ESP,0xc
1000bb62  c3                   RET
; undefined 13 bytes at 1000bb63

; ==== FUNCTION ___init_numeric entry=1000bb70 sig=int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
1000bb70  53                   PUSH EBX
1000bb71  56                   PUSH ESI
1000bb72  57                   PUSH EDI
1000bb73  33f6                 XOR ESI,ESI
1000bb75  33ff                 XOR EDI,EDI
1000bb77  393598010110         CMP dword ptr [0x10010198],ESI
1000bb7d  668b3dea040110       MOV DI,word ptr [0x100104ea]
1000bb84  0f8416010000         JZ 0x1000bca0
1000bb8a  68b0040110           PUSH 0x100104b0
1000bb8f  6a0e                 PUSH 0xe
1000bb91  57                   PUSH EDI
1000bb92  6a01                 PUSH 0x1
1000bb94  e8370d0000           CALL 0x1000c8d0
1000bb99  83c410               ADD ESP,0x10
1000bb9c  8bd8                 MOV EBX,EAX
1000bb9e  68b4040110           PUSH 0x100104b4
1000bba3  6a0f                 PUSH 0xf
1000bba5  57                   PUSH EDI
1000bba6  6a01                 PUSH 0x1
1000bba8  e8230d0000           CALL 0x1000c8d0
1000bbad  83c410               ADD ESP,0x10
1000bbb0  0bd8                 OR EBX,EAX
1000bbb2  68b8040110           PUSH 0x100104b8
1000bbb7  6a10                 PUSH 0x10
1000bbb9  57                   PUSH EDI
1000bbba  6a01                 PUSH 0x1
1000bbbc  e80f0d0000           CALL 0x1000c8d0
1000bbc1  83c410               ADD ESP,0x10
1000bbc4  0bd8                 OR EBX,EAX
1000bbc6  a1b8040110           MOV EAX,[0x100104b8]
1000bbcb  50                   PUSH EAX
1000bbcc  e8bf010000           CALL 0x1000bd90
1000bbd1  83c404               ADD ESP,0x4
1000bbd4  85db                 TEST EBX,EBX
1000bbd6  7445                 JZ 0x1000bc1d
1000bbd8  a1b0040110           MOV EAX,[0x100104b0]
1000bbdd  50                   PUSH EAX
1000bbde  e86dddffff           CALL 0x10009950
1000bbe3  83c404               ADD ESP,0x4
1000bbe6  a1b4040110           MOV EAX,[0x100104b4]
1000bbeb  50                   PUSH EAX
1000bbec  e85fddffff           CALL 0x10009950
1000bbf1  83c404               ADD ESP,0x4
1000bbf4  a1b8040110           MOV EAX,[0x100104b8]
1000bbf9  50                   PUSH EAX
1000bbfa  e851ddffff           CALL 0x10009950
1000bbff  83c404               ADD ESP,0x4
1000bc02  b8ffffffff           MOV EAX,0xffffffff
1000bc07  8935b0040110         MOV dword ptr [0x100104b0],ESI
1000bc0d  8935b4040110         MOV dword ptr [0x100104b4],ESI
1000bc13  5f                   POP EDI
1000bc14  8935b8040110         MOV dword ptr [0x100104b8],ESI
1000bc1a  5e                   POP ESI
1000bc1b  5b                   POP EBX
1000bc1c  c3                   RET
1000bc1d  a1e00d0110           MOV EAX,[0x10010de0]
1000bc22  8b00                 MOV EAX,dword ptr [EAX]
1000bc24  3da80d0110           CMP EAX,0x10010da8
1000bc29  742c                 JZ 0x1000bc57
1000bc2b  50                   PUSH EAX
1000bc2c  e81fddffff           CALL 0x10009950
1000bc31  83c404               ADD ESP,0x4
1000bc34  a1e00d0110           MOV EAX,[0x10010de0]
1000bc39  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000bc3c  51                   PUSH ECX
1000bc3d  e80eddffff           CALL 0x10009950
1000bc42  83c404               ADD ESP,0x4
1000bc45  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bc4b  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000bc4e  52                   PUSH EDX
1000bc4f  e8fcdcffff           CALL 0x10009950
1000bc54  83c404               ADD ESP,0x4
1000bc57  a1b0040110           MOV EAX,[0x100104b0]
1000bc5c  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bc62  8901                 MOV dword ptr [ECX],EAX
1000bc64  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bc6a  8b15b4040110         MOV EDX,dword ptr [0x100104b4]
1000bc70  895104               MOV dword ptr [ECX + 0x4],EDX
1000bc73  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bc79  a1b8040110           MOV EAX,[0x100104b8]
1000bc7e  894108               MOV dword ptr [ECX + 0x8],EAX
1000bc81  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bc87  5f                   POP EDI
1000bc88  5e                   POP ESI
1000bc89  8b01                 MOV EAX,dword ptr [ECX]
1000bc8b  5b                   POP EBX
1000bc8c  8a00                 MOV AL,byte ptr [EAX]
1000bc8e  c705c400011001000000 MOV dword ptr [0x100100c4],0x1
1000bc98  a2c0000110           MOV [0x100100c0],AL
1000bc9d  33c0                 XOR EAX,EAX
1000bc9f  c3                   RET
1000bca0  a1b0040110           MOV EAX,[0x100104b0]
1000bca5  50                   PUSH EAX
1000bca6  e8a5dcffff           CALL 0x10009950
1000bcab  83c404               ADD ESP,0x4
1000bcae  a1b4040110           MOV EAX,[0x100104b4]
1000bcb3  50                   PUSH EAX
1000bcb4  e897dcffff           CALL 0x10009950
1000bcb9  83c404               ADD ESP,0x4
1000bcbc  a1b8040110           MOV EAX,[0x100104b8]
1000bcc1  33f6                 XOR ESI,ESI
1000bcc3  50                   PUSH EAX
1000bcc4  e887dcffff           CALL 0x10009950
1000bcc9  83c404               ADD ESP,0x4
1000bccc  8935b0040110         MOV dword ptr [0x100104b0],ESI
1000bcd2  8935b4040110         MOV dword ptr [0x100104b4],ESI
1000bcd8  8935b8040110         MOV dword ptr [0x100104b8],ESI
1000bcde  6a02                 PUSH 0x2
1000bce0  e88bdcffff           CALL 0x10009970
1000bce5  83c404               ADD ESP,0x4
1000bce8  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bcee  8901                 MOV dword ptr [ECX],EAX
1000bcf0  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bcf6  8b01                 MOV EAX,dword ptr [ECX]
1000bcf8  3bc6                 CMP EAX,ESI
1000bcfa  7509                 JNZ 0x1000bd05
1000bcfc  b8ffffffff           MOV EAX,0xffffffff
1000bd01  5f                   POP EDI
1000bd02  5e                   POP ESI
1000bd03  5b                   POP EBX
1000bd04  c3                   RET
1000bd05  668b0decde0010       MOV CX,word ptr [0x1000deec]
1000bd0c  6a02                 PUSH 0x2
1000bd0e  668908               MOV word ptr [EAX],CX
1000bd11  e85adcffff           CALL 0x10009970
1000bd16  83c404               ADD ESP,0x4
1000bd19  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bd1f  894104               MOV dword ptr [ECX + 0x4],EAX
1000bd22  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bd28  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000bd2b  85c0                 TEST EAX,EAX
1000bd2d  7509                 JNZ 0x1000bd38
1000bd2f  b8ffffffff           MOV EAX,0xffffffff
1000bd34  5f                   POP EDI
1000bd35  5e                   POP ESI
1000bd36  5b                   POP EBX
1000bd37  c3                   RET
1000bd38  6a02                 PUSH 0x2
1000bd3a  c60000               MOV byte ptr [EAX],0x0
1000bd3d  e82edcffff           CALL 0x10009970
1000bd42  83c404               ADD ESP,0x4
1000bd45  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bd4b  894108               MOV dword ptr [ECX + 0x8],EAX
1000bd4e  8b0de00d0110         MOV ECX,dword ptr [0x10010de0]
1000bd54  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000bd57  85c0                 TEST EAX,EAX
1000bd59  7509                 JNZ 0x1000bd64
1000bd5b  b8ffffffff           MOV EAX,0xffffffff
1000bd60  5f                   POP EDI
1000bd61  5e                   POP ESI
1000bd62  5b                   POP EBX
1000bd63  c3                   RET
1000bd64  c60000               MOV byte ptr [EAX],0x0
1000bd67  a1e00d0110           MOV EAX,[0x10010de0]
1000bd6c  5f                   POP EDI
1000bd6d  5e                   POP ESI
1000bd6e  8b08                 MOV ECX,dword ptr [EAX]
1000bd70  5b                   POP EBX
1000bd71  33c0                 XOR EAX,EAX
1000bd73  8a11                 MOV DL,byte ptr [ECX]
1000bd75  c705c400011001000000 MOV dword ptr [0x100100c4],0x1
1000bd7f  8815c0000110         MOV byte ptr [0x100100c0],DL
1000bd85  c3                   RET
; undefined 10 bytes at 1000bd86

; ==== FUNCTION fix_grouping entry=1000bd90 sig=undefined __cdecl fix_grouping(char * param_1)
1000bd90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000bd94  53                   PUSH EBX
1000bd95  803800               CMP byte ptr [EAX],0x0
1000bd98  743b                 JZ 0x1000bdd5
1000bd9a  8a08                 MOV CL,byte ptr [EAX]
1000bd9c  80f930               CMP CL,0x30
1000bd9f  7c12                 JL 0x1000bdb3
1000bda1  80f939               CMP CL,0x39
1000bda4  7f0d                 JG 0x1000bdb3
1000bda6  80e930               SUB CL,0x30
1000bda9  8808                 MOV byte ptr [EAX],CL
1000bdab  40                   INC EAX
1000bdac  803800               CMP byte ptr [EAX],0x0
1000bdaf  75e9                 JNZ 0x1000bd9a
1000bdb1  5b                   POP EBX
1000bdb2  c3                   RET
1000bdb3  80f93b               CMP CL,0x3b
1000bdb6  7517                 JNZ 0x1000bdcf
1000bdb8  8bd0                 MOV EDX,EAX
1000bdba  8d4a01               LEA ECX,[EDX + 0x1]
1000bdbd  8a19                 MOV BL,byte ptr [ECX]
1000bdbf  881a                 MOV byte ptr [EDX],BL
1000bdc1  8bd1                 MOV EDX,ECX
1000bdc3  803900               CMP byte ptr [ECX],0x0
1000bdc6  75f2                 JNZ 0x1000bdba
1000bdc8  803800               CMP byte ptr [EAX],0x0
1000bdcb  75cd                 JNZ 0x1000bd9a
1000bdcd  5b                   POP EBX
1000bdce  c3                   RET
1000bdcf  40                   INC EAX
1000bdd0  803800               CMP byte ptr [EAX],0x0
1000bdd3  75c5                 JNZ 0x1000bd9a
1000bdd5  5b                   POP EBX
1000bdd6  c3                   RET
; undefined 197 bytes at 1000bdd7
1000be9c  addr 10010de0
1000bea0  addr 10010db0

; ==== FUNCTION FUN_1000bea4 entry=1000bea4 sig=undefined FUN_1000bea4(void)
1000bea4  890db80d0110         MOV dword ptr [0x10010db8],ECX
1000beaa  e8c1010000           CALL 0x1000c070
1000beaf  83c404               ADD ESP,0x4
1000beb2  8b0dbc040110         MOV ECX,dword ptr [0x100104bc]
1000beb8  51                   PUSH ECX
1000beb9  e892daffff           CALL 0x10009950
1000bebe  83c404               ADD ESP,0x4
1000bec1  33c0                 XOR EAX,EAX
1000bec3  c705bc04011000000000 MOV dword ptr [0x100104bc],0x0
1000becd  5e                   POP ESI
1000bece  c3                   RET

; ==== FUNCTION FUN_1000becf entry=1000becf sig=undefined FUN_1000becf(void)
1000becf  cc                   INT3

; ==== FUNCTION FUN_1000bed0 entry=1000bed0 sig=undefined FUN_1000bed0(void)
1000bed0  53                   PUSH EBX
1000bed1  56                   PUSH ESI
1000bed2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000bed6  57                   PUSH EDI
1000bed7  55                   PUSH EBP
1000bed8  33ff                 XOR EDI,EDI
1000beda  668b3de4040110       MOV DI,word ptr [0x100104e4]
1000bee1  85f6                 TEST ESI,ESI
1000bee3  750a                 JNZ 0x1000beef
1000bee5  b8ffffffff           MOV EAX,0xffffffff
1000beea  5d                   POP EBP
1000beeb  5f                   POP EDI
1000beec  5e                   POP ESI
1000beed  5b                   POP EBX
1000beee  c3                   RET
1000beef  8d460c               LEA EAX,[ESI + 0xc]
1000bef2  50                   PUSH EAX
1000bef3  6a15                 PUSH 0x15
1000bef5  57                   PUSH EDI
1000bef6  6a01                 PUSH 0x1
1000bef8  e8d3090000           CALL 0x1000c8d0
1000befd  83c410               ADD ESP,0x10
1000bf00  8bd8                 MOV EBX,EAX
1000bf02  8d4610               LEA EAX,[ESI + 0x10]
1000bf05  50                   PUSH EAX
1000bf06  6a14                 PUSH 0x14
1000bf08  57                   PUSH EDI
1000bf09  6a01                 PUSH 0x1
1000bf0b  e8c0090000           CALL 0x1000c8d0
1000bf10  83c410               ADD ESP,0x10
1000bf13  0bd8                 OR EBX,EAX
1000bf15  8d4614               LEA EAX,[ESI + 0x14]
1000bf18  50                   PUSH EAX
1000bf19  6a16                 PUSH 0x16
1000bf1b  57                   PUSH EDI
1000bf1c  6a01                 PUSH 0x1
1000bf1e  e8ad090000           CALL 0x1000c8d0
1000bf23  83c410               ADD ESP,0x10
1000bf26  0bd8                 OR EBX,EAX
1000bf28  8d4618               LEA EAX,[ESI + 0x18]
1000bf2b  50                   PUSH EAX
1000bf2c  6a17                 PUSH 0x17
1000bf2e  57                   PUSH EDI
1000bf2f  8d6e1c               LEA EBP,[ESI + 0x1c]
1000bf32  6a01                 PUSH 0x1
1000bf34  e897090000           CALL 0x1000c8d0
1000bf39  83c410               ADD ESP,0x10
1000bf3c  0bd8                 OR EBX,EAX
1000bf3e  55                   PUSH EBP
1000bf3f  6a18                 PUSH 0x18
1000bf41  57                   PUSH EDI
1000bf42  6a01                 PUSH 0x1
1000bf44  e887090000           CALL 0x1000c8d0
1000bf49  83c410               ADD ESP,0x10
1000bf4c  0bd8                 OR EBX,EAX
1000bf4e  8b4500               MOV EAX,dword ptr [EBP]
1000bf51  50                   PUSH EAX
1000bf52  e8c9000000           CALL 0x1000c020
1000bf57  83c404               ADD ESP,0x4
1000bf5a  8d4620               LEA EAX,[ESI + 0x20]
1000bf5d  50                   PUSH EAX
1000bf5e  6a50                 PUSH 0x50
1000bf60  57                   PUSH EDI
1000bf61  6a01                 PUSH 0x1
1000bf63  e868090000           CALL 0x1000c8d0
1000bf68  83c410               ADD ESP,0x10
1000bf6b  0bd8                 OR EBX,EAX
1000bf6d  8d4624               LEA EAX,[ESI + 0x24]
1000bf70  50                   PUSH EAX
1000bf71  6a51                 PUSH 0x51
1000bf73  57                   PUSH EDI
1000bf74  6a01                 PUSH 0x1
1000bf76  e855090000           CALL 0x1000c8d0
1000bf7b  83c410               ADD ESP,0x10
1000bf7e  0bd8                 OR EBX,EAX
1000bf80  8d4628               LEA EAX,[ESI + 0x28]
1000bf83  50                   PUSH EAX
1000bf84  6a1a                 PUSH 0x1a
1000bf86  57                   PUSH EDI
1000bf87  6a00                 PUSH 0x0
1000bf89  e842090000           CALL 0x1000c8d0
1000bf8e  83c410               ADD ESP,0x10
1000bf91  0bd8                 OR EBX,EAX
1000bf93  8d4629               LEA EAX,[ESI + 0x29]
1000bf96  50                   PUSH EAX
1000bf97  6a19                 PUSH 0x19
1000bf99  57                   PUSH EDI
1000bf9a  6a00                 PUSH 0x0
1000bf9c  e82f090000           CALL 0x1000c8d0
1000bfa1  83c410               ADD ESP,0x10
1000bfa4  0bd8                 OR EBX,EAX
1000bfa6  8d462a               LEA EAX,[ESI + 0x2a]
1000bfa9  50                   PUSH EAX
1000bfaa  6a54                 PUSH 0x54
1000bfac  57                   PUSH EDI
1000bfad  6a00                 PUSH 0x0
1000bfaf  e81c090000           CALL 0x1000c8d0
1000bfb4  83c410               ADD ESP,0x10
1000bfb7  0bd8                 OR EBX,EAX
1000bfb9  8d462b               LEA EAX,[ESI + 0x2b]
1000bfbc  50                   PUSH EAX
1000bfbd  6a55                 PUSH 0x55
1000bfbf  57                   PUSH EDI
1000bfc0  6a00                 PUSH 0x0
1000bfc2  e809090000           CALL 0x1000c8d0
1000bfc7  83c410               ADD ESP,0x10
1000bfca  0bd8                 OR EBX,EAX
1000bfcc  8d462c               LEA EAX,[ESI + 0x2c]
1000bfcf  50                   PUSH EAX
1000bfd0  6a56                 PUSH 0x56
1000bfd2  57                   PUSH EDI
1000bfd3  6a00                 PUSH 0x0
1000bfd5  e8f6080000           CALL 0x1000c8d0
1000bfda  83c410               ADD ESP,0x10
1000bfdd  0bd8                 OR EBX,EAX
1000bfdf  8d462d               LEA EAX,[ESI + 0x2d]
1000bfe2  50                   PUSH EAX
1000bfe3  6a57                 PUSH 0x57
1000bfe5  57                   PUSH EDI
1000bfe6  6a00                 PUSH 0x0
1000bfe8  e8e3080000           CALL 0x1000c8d0
1000bfed  83c410               ADD ESP,0x10
1000bff0  0bd8                 OR EBX,EAX
1000bff2  8d462e               LEA EAX,[ESI + 0x2e]
1000bff5  50                   PUSH EAX
1000bff6  6a52                 PUSH 0x52
1000bff8  57                   PUSH EDI
1000bff9  83c62f               ADD ESI,0x2f
1000bffc  6a00                 PUSH 0x0
1000bffe  e8cd080000           CALL 0x1000c8d0
1000c003  83c410               ADD ESP,0x10
1000c006  0bd8                 OR EBX,EAX
1000c008  56                   PUSH ESI
1000c009  6a53                 PUSH 0x53
1000c00b  57                   PUSH EDI
1000c00c  6a00                 PUSH 0x0
1000c00e  e8bd080000           CALL 0x1000c8d0
1000c013  83c410               ADD ESP,0x10
1000c016  0bd8                 OR EBX,EAX
1000c018  8bc3                 MOV EAX,EBX
1000c01a  5d                   POP EBP
1000c01b  5f                   POP EDI
1000c01c  5e                   POP ESI
1000c01d  5b                   POP EBX
1000c01e  c3                   RET

; ==== FUNCTION FUN_1000c01f entry=1000c01f sig=undefined FUN_1000c01f(void)
1000c01f  cc                   INT3

; ==== FUNCTION FUN_1000c020 entry=1000c020 sig=undefined __stdcall FUN_1000c020(char * param_1)
1000c020  8b542404             MOV EDX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_1000c024 entry=1000c024 sig=undefined FUN_1000c024(void)
1000c024  53                   PUSH EBX
1000c025  803a00               CMP byte ptr [EDX],0x0
1000c028  7437                 JZ 0x1000c061
1000c02a  8a02                 MOV AL,byte ptr [EDX]
1000c02c  3c30                 CMP AL,0x30
1000c02e  7c10                 JL 0x1000c040
1000c030  3c39                 CMP AL,0x39
1000c032  7f0c                 JG 0x1000c040
1000c034  2c30                 SUB AL,0x30
1000c036  8802                 MOV byte ptr [EDX],AL
1000c038  42                   INC EDX
1000c039  803a00               CMP byte ptr [EDX],0x0
1000c03c  75ec                 JNZ 0x1000c02a
1000c03e  5b                   POP EBX
1000c03f  c3                   RET
1000c040  3c3b                 CMP AL,0x3b
1000c042  7517                 JNZ 0x1000c05b
1000c044  8bc2                 MOV EAX,EDX
1000c046  8d4801               LEA ECX,[EAX + 0x1]
1000c049  8a19                 MOV BL,byte ptr [ECX]
1000c04b  8818                 MOV byte ptr [EAX],BL
1000c04d  8bc1                 MOV EAX,ECX
1000c04f  803900               CMP byte ptr [ECX],0x0
1000c052  75f2                 JNZ 0x1000c046
1000c054  803a00               CMP byte ptr [EDX],0x0
1000c057  75d1                 JNZ 0x1000c02a
1000c059  5b                   POP EBX
1000c05a  c3                   RET
1000c05b  42                   INC EDX
1000c05c  803a00               CMP byte ptr [EDX],0x0
1000c05f  75c9                 JNZ 0x1000c02a
1000c061  5b                   POP EBX
1000c062  c3                   RET

; ==== FUNCTION FUN_1000c063 entry=1000c063 sig=undefined FUN_1000c063(void)
1000c063  cc                   INT3

; ==== FUNCTION FUN_1000c064 entry=1000c064 sig=undefined FUN_1000c064(void)
1000c064  cc                   INT3

; ==== FUNCTION FUN_1000c065 entry=1000c065 sig=undefined FUN_1000c065(void)
1000c065  cc                   INT3

; ==== FUNCTION FUN_1000c066 entry=1000c066 sig=undefined FUN_1000c066(void)
1000c066  cc                   INT3

; ==== FUNCTION FUN_1000c067 entry=1000c067 sig=undefined FUN_1000c067(void)
1000c067  cc                   INT3

; ==== FUNCTION FUN_1000c068 entry=1000c068 sig=undefined FUN_1000c068(void)
1000c068  cc                   INT3

; ==== FUNCTION FUN_1000c069 entry=1000c069 sig=undefined FUN_1000c069(void)
1000c069  cc                   INT3

; ==== FUNCTION FUN_1000c06a entry=1000c06a sig=undefined FUN_1000c06a(void)
1000c06a  cc                   INT3

; ==== FUNCTION FUN_1000c06b entry=1000c06b sig=undefined FUN_1000c06b(void)
1000c06b  cc                   INT3

; ==== FUNCTION FUN_1000c06c entry=1000c06c sig=undefined FUN_1000c06c(void)
1000c06c  cc                   INT3

; ==== FUNCTION FUN_1000c06d entry=1000c06d sig=undefined FUN_1000c06d(void)
1000c06d  cc                   INT3

; ==== FUNCTION FUN_1000c06e entry=1000c06e sig=undefined FUN_1000c06e(void)
1000c06e  cc                   INT3

; ==== FUNCTION FUN_1000c06f entry=1000c06f sig=undefined FUN_1000c06f(void)
1000c06f  cc                   INT3

; ==== FUNCTION FUN_1000c070 entry=1000c070 sig=undefined __stdcall FUN_1000c070(int param_1)
1000c070  56                   PUSH ESI

; ==== FUNCTION FUN_1000c071 entry=1000c071 sig=undefined FUN_1000c071(void)
1000c071  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000c075  85f6                 TEST ESI,ESI
1000c077  745b                 JZ 0x1000c0d4
1000c079  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000c07c  3dac0d0110           CMP EAX,0x10010dac
1000c081  7451                 JZ 0x1000c0d4
1000c083  50                   PUSH EAX
1000c084  e8c7d8ffff           CALL 0x10009950
1000c089  83c404               ADD ESP,0x4
1000c08c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000c08f  50                   PUSH EAX
1000c090  e8bbd8ffff           CALL 0x10009950
1000c095  83c404               ADD ESP,0x4
1000c098  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000c09b  50                   PUSH EAX
1000c09c  e8afd8ffff           CALL 0x10009950
1000c0a1  83c404               ADD ESP,0x4
1000c0a4  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000c0a7  50                   PUSH EAX
1000c0a8  e8a3d8ffff           CALL 0x10009950
1000c0ad  83c404               ADD ESP,0x4
1000c0b0  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000c0b3  50                   PUSH EAX
1000c0b4  e897d8ffff           CALL 0x10009950
1000c0b9  83c404               ADD ESP,0x4
1000c0bc  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000c0bf  50                   PUSH EAX
1000c0c0  e88bd8ffff           CALL 0x10009950
1000c0c5  83c404               ADD ESP,0x4
1000c0c8  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000c0cb  50                   PUSH EAX
1000c0cc  e87fd8ffff           CALL 0x10009950
1000c0d1  83c404               ADD ESP,0x4
1000c0d4  5e                   POP ESI
1000c0d5  c3                   RET

; ==== FUNCTION FUN_1000c0d6 entry=1000c0d6 sig=undefined FUN_1000c0d6(void)
1000c0d6  cc                   INT3

; ==== FUNCTION FUN_1000c0d7 entry=1000c0d7 sig=undefined FUN_1000c0d7(void)
1000c0d7  cc                   INT3

; ==== FUNCTION FUN_1000c0d8 entry=1000c0d8 sig=undefined FUN_1000c0d8(void)
1000c0d8  cc                   INT3

; ==== FUNCTION FUN_1000c0d9 entry=1000c0d9 sig=undefined FUN_1000c0d9(void)
1000c0d9  cc                   INT3

; ==== FUNCTION FUN_1000c0da entry=1000c0da sig=undefined FUN_1000c0da(void)
1000c0da  cc                   INT3

; ==== FUNCTION FUN_1000c0db entry=1000c0db sig=undefined FUN_1000c0db(void)
1000c0db  cc                   INT3

; ==== FUNCTION FUN_1000c0dc entry=1000c0dc sig=undefined FUN_1000c0dc(void)
1000c0dc  cc                   INT3

; ==== FUNCTION FUN_1000c0dd entry=1000c0dd sig=undefined FUN_1000c0dd(void)
1000c0dd  cc                   INT3

; ==== FUNCTION FUN_1000c0de entry=1000c0de sig=undefined FUN_1000c0de(void)
1000c0de  cc                   INT3

; ==== FUNCTION FUN_1000c0df entry=1000c0df sig=undefined FUN_1000c0df(void)
1000c0df  cc                   INT3

; ==== FUNCTION ___init_ctype entry=1000c0e0 sig=int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
1000c0e0  83ec18               SUB ESP,0x18
1000c0e3  53                   PUSH EBX
1000c0e4  56                   PUSH ESI
1000c0e5  57                   PUSH EDI
1000c0e6  55                   PUSH EBP
1000c0e7  33ff                 XOR EDI,EDI
1000c0e9  897c2410             MOV dword ptr [ESP + 0x10],EDI
1000c0ed  393d90010110         CMP dword ptr [0x10010190],EDI
1000c0f3  0f8452020000         JZ 0x1000c34b
1000c0f9  393da0010110         CMP dword ptr [0x100101a0],EDI
1000c0ff  7521                 JNZ 0x1000c122
1000c101  68a0010110           PUSH 0x100101a0
1000c106  33c0                 XOR EAX,EAX
1000c108  66a1dc040110         MOV AX,[0x100104dc]
1000c10e  6a0b                 PUSH 0xb
1000c110  50                   PUSH EAX
1000c111  57                   PUSH EDI
1000c112  e8b9070000           CALL 0x1000c8d0
1000c117  83c410               ADD ESP,0x10
1000c11a  85c0                 TEST EAX,EAX
1000c11c  0f85ec010000         JNZ 0x1000c30e
1000c122  6802020000           PUSH 0x202
1000c127  e844d8ffff           CALL 0x10009970
1000c12c  83c404               ADD ESP,0x4
1000c12f  8bf0                 MOV ESI,EAX
1000c131  6802020000           PUSH 0x202
1000c136  e835d8ffff           CALL 0x10009970
1000c13b  83c404               ADD ESP,0x4
1000c13e  8be8                 MOV EBP,EAX
1000c140  6801010000           PUSH 0x101
1000c145  e826d8ffff           CALL 0x10009970
1000c14a  83c404               ADD ESP,0x4
1000c14d  8bf8                 MOV EDI,EAX
1000c14f  6802020000           PUSH 0x202
1000c154  e817d8ffff           CALL 0x10009970
1000c159  89442414             MOV dword ptr [ESP + 0x14],EAX
1000c15d  83c404               ADD ESP,0x4
1000c160  85f6                 TEST ESI,ESI
1000c162  0f84ae010000         JZ 0x1000c316
1000c168  85ed                 TEST EBP,EBP
1000c16a  0f84a6010000         JZ 0x1000c316
1000c170  85ff                 TEST EDI,EDI
1000c172  0f849e010000         JZ 0x1000c316
1000c178  85c0                 TEST EAX,EAX
1000c17a  0f8496010000         JZ 0x1000c316
1000c180  8bcf                 MOV ECX,EDI
1000c182  33c0                 XOR EAX,EAX
1000c184  8801                 MOV byte ptr [ECX],AL
1000c186  41                   INC ECX
1000c187  40                   INC EAX
1000c188  3d00010000           CMP EAX,0x100
1000c18d  7cf5                 JL 0x1000c184
1000c18f  8d442414             LEA EAX,[ESP + 0x14]
1000c193  8b0da0010110         MOV ECX,dword ptr [0x100101a0]
1000c199  50                   PUSH EAX
1000c19a  51                   PUSH ECX
1000c19b  ff153c310110         CALL dword ptr [0x1001313c]
1000c1a1  85c0                 TEST EAX,EAX
1000c1a3  0f846d010000         JZ 0x1000c316
1000c1a9  837c241402           CMP dword ptr [ESP + 0x14],0x2
1000c1ae  0f8762010000         JA 0x1000c316
1000c1b4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c1b8  25ffff0000           AND EAX,0xffff
1000c1bd  a3bc000110           MOV [0x100100bc],EAX
1000c1c2  83f801               CMP EAX,0x1
1000c1c5  7e34                 JLE 0x1000c1fb
1000c1c7  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000c1cc  8d5c241a             LEA EBX,[ESP + 0x1a]
1000c1d0  7429                 JZ 0x1000c1fb
1000c1d2  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000c1d5  84d2                 TEST DL,DL
1000c1d7  7422                 JZ 0x1000c1fb
1000c1d9  33c0                 XOR EAX,EAX
1000c1db  33c9                 XOR ECX,ECX
1000c1dd  8a03                 MOV AL,byte ptr [EBX]
1000c1df  8aca                 MOV CL,DL
1000c1e1  3bc8                 CMP ECX,EAX
1000c1e3  7c0e                 JL 0x1000c1f3
1000c1e5  c6043800             MOV byte ptr [EAX + EDI*0x1],0x0
1000c1e9  40                   INC EAX
1000c1ea  33c9                 XOR ECX,ECX
1000c1ec  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000c1ef  3bc8                 CMP ECX,EAX
1000c1f1  7df2                 JGE 0x1000c1e5
1000c1f3  83c302               ADD EBX,0x2
1000c1f6  803b00               CMP byte ptr [EBX],0x0
1000c1f9  75d7                 JNZ 0x1000c1d2
1000c1fb  6a00                 PUSH 0x0
1000c1fd  8d4602               LEA EAX,[ESI + 0x2]
1000c200  6a00                 PUSH 0x0
1000c202  50                   PUSH EAX
1000c203  6800010000           PUSH 0x100
1000c208  57                   PUSH EDI
1000c209  6a01                 PUSH 0x1
1000c20b  e810e0ffff           CALL 0x1000a220
1000c210  83c418               ADD ESP,0x18
1000c213  85c0                 TEST EAX,EAX
1000c215  0f84fb000000         JZ 0x1000c316
1000c21b  66c7060000           MOV word ptr [ESI],0x0
1000c220  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000c224  33c0                 XOR EAX,EAX
1000c226  668901               MOV word ptr [ECX],AX
1000c229  83c102               ADD ECX,0x2
1000c22c  40                   INC EAX
1000c22d  3d00010000           CMP EAX,0x100
1000c232  7cf2                 JL 0x1000c226
1000c234  6a00                 PUSH 0x0
1000c236  8d4502               LEA EAX,[EBP + 0x2]
1000c239  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000c23d  6a00                 PUSH 0x0
1000c23f  50                   PUSH EAX
1000c240  6800010000           PUSH 0x100
1000c245  51                   PUSH ECX
1000c246  6a01                 PUSH 0x1
1000c248  e813deffff           CALL 0x1000a060
1000c24d  83c418               ADD ESP,0x18
1000c250  85c0                 TEST EAX,EAX
1000c252  0f84be000000         JZ 0x1000c316
1000c258  66c745000000         MOV word ptr [EBP],0x0
1000c25e  833dbc00011001       CMP dword ptr [0x100100bc],0x1
1000c265  7e3c                 JLE 0x1000c2a3
1000c267  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000c26c  8d5c241a             LEA EBX,[ESP + 0x1a]
1000c270  7431                 JZ 0x1000c2a3
1000c272  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000c275  84d2                 TEST DL,DL
1000c277  742a                 JZ 0x1000c2a3
1000c279  33c0                 XOR EAX,EAX
1000c27b  33c9                 XOR ECX,ECX
1000c27d  8a03                 MOV AL,byte ptr [EBX]
1000c27f  8aca                 MOV CL,DL
1000c281  3bc8                 CMP ECX,EAX
1000c283  7c16                 JL 0x1000c29b
1000c285  8d544602             LEA EDX,[ESI + EAX*0x2 + 0x2]
1000c289  66c7020080           MOV word ptr [EDX],0x8000
1000c28e  83c202               ADD EDX,0x2
1000c291  40                   INC EAX
1000c292  33c9                 XOR ECX,ECX
1000c294  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000c297  3bc8                 CMP ECX,EAX
1000c299  7dee                 JGE 0x1000c289
1000c29b  83c302               ADD EBX,0x2
1000c29e  803b00               CMP byte ptr [EBX],0x0
1000c2a1  75cf                 JNZ 0x1000c272
1000c2a3  8d4602               LEA EAX,[ESI + 0x2]
1000c2a6  8d4d02               LEA ECX,[EBP + 0x2]
1000c2a9  a3b0fe0010           MOV [0x1000feb0],EAX
1000c2ae  890db4fe0010         MOV dword ptr [0x1000feb4],ECX
1000c2b4  833dc004011000       CMP dword ptr [0x100104c0],0x0
1000c2bb  740e                 JZ 0x1000c2cb
1000c2bd  a1c0040110           MOV EAX,[0x100104c0]
1000c2c2  50                   PUSH EAX
1000c2c3  e888d6ffff           CALL 0x10009950
1000c2c8  83c404               ADD ESP,0x4
1000c2cb  833dc404011000       CMP dword ptr [0x100104c4],0x0
1000c2d2  8935c0040110         MOV dword ptr [0x100104c0],ESI
1000c2d8  740e                 JZ 0x1000c2e8
1000c2da  a1c4040110           MOV EAX,[0x100104c4]
1000c2df  50                   PUSH EAX
1000c2e0  e86bd6ffff           CALL 0x10009950
1000c2e5  83c404               ADD ESP,0x4
1000c2e8  57                   PUSH EDI
1000c2e9  892dc4040110         MOV dword ptr [0x100104c4],EBP
1000c2ef  e85cd6ffff           CALL 0x10009950
1000c2f4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c2f8  83c404               ADD ESP,0x4
1000c2fb  50                   PUSH EAX
1000c2fc  e84fd6ffff           CALL 0x10009950
1000c301  83c404               ADD ESP,0x4
1000c304  33c0                 XOR EAX,EAX
1000c306  5d                   POP EBP
1000c307  5f                   POP EDI
1000c308  5e                   POP ESI
1000c309  5b                   POP EBX
1000c30a  83c418               ADD ESP,0x18
1000c30d  c3                   RET
1000c30e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000c312  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000c316  56                   PUSH ESI
1000c317  e834d6ffff           CALL 0x10009950
1000c31c  83c404               ADD ESP,0x4
1000c31f  55                   PUSH EBP
1000c320  e82bd6ffff           CALL 0x10009950
1000c325  83c404               ADD ESP,0x4
1000c328  57                   PUSH EDI
1000c329  e822d6ffff           CALL 0x10009950
1000c32e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c332  83c404               ADD ESP,0x4
1000c335  50                   PUSH EAX
1000c336  e815d6ffff           CALL 0x10009950
1000c33b  83c404               ADD ESP,0x4
1000c33e  b801000000           MOV EAX,0x1
1000c343  5d                   POP EBP
1000c344  5f                   POP EDI
1000c345  5e                   POP ESI
1000c346  5b                   POP EBX
1000c347  83c418               ADD ESP,0x18
1000c34a  c3                   RET
1000c34b  b8bafe0010           MOV EAX,0x1000feba
1000c350  8b0dc0040110         MOV ECX,dword ptr [0x100104c0]
1000c356  51                   PUSH ECX
1000c357  a3b0fe0010           MOV [0x1000feb0],EAX
1000c35c  a3b4fe0010           MOV [0x1000feb4],EAX
1000c361  e8ead5ffff           CALL 0x10009950
1000c366  83c404               ADD ESP,0x4
1000c369  8b0dc4040110         MOV ECX,dword ptr [0x100104c4]
1000c36f  51                   PUSH ECX
1000c370  e8dbd5ffff           CALL 0x10009950
1000c375  83c404               ADD ESP,0x4
1000c378  33c0                 XOR EAX,EAX
1000c37a  a3c0040110           MOV [0x100104c0],EAX
1000c37f  a3c4040110           MOV [0x100104c4],EAX
1000c384  5d                   POP EBP
1000c385  5f                   POP EDI
1000c386  5e                   POP ESI
1000c387  5b                   POP EBX
1000c388  83c418               ADD ESP,0x18
1000c38b  c3                   RET
; undefined 4 bytes at 1000c38c

; ==== FUNCTION FUN_1000c390 entry=1000c390 sig=undefined4 __stdcall FUN_1000c390(void)
1000c390  33c0                 XOR EAX,EAX
1000c392  c3                   RET
; undefined 13 bytes at 1000c393

; ==== FUNCTION _strcspn entry=1000c3a0 sig=size_t __cdecl _strcspn(char * _Str, char * _Control)
1000c3a0  55                   PUSH EBP
1000c3a1  8bec                 MOV EBP,ESP
1000c3a3  56                   PUSH ESI
1000c3a4  33c0                 XOR EAX,EAX
1000c3a6  50                   PUSH EAX
1000c3a7  50                   PUSH EAX
1000c3a8  50                   PUSH EAX
1000c3a9  50                   PUSH EAX
1000c3aa  50                   PUSH EAX
1000c3ab  50                   PUSH EAX
1000c3ac  50                   PUSH EAX
1000c3ad  50                   PUSH EAX
1000c3ae  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000c3b1  2e8bc0               MOV EAX,EAX
1000c3b4  8a02                 MOV AL,byte ptr [EDX]
1000c3b6  0ac0                 OR AL,AL
1000c3b8  7407                 JZ 0x1000c3c1
1000c3ba  42                   INC EDX
1000c3bb  0fab0424             BTS [ESP],EAX
1000c3bf  ebf3                 JMP 0x1000c3b4
1000c3c1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000c3c4  83c9ff               OR ECX,0xffffffff
1000c3c7  90                   NOP
1000c3c8  41                   INC ECX
1000c3c9  8a06                 MOV AL,byte ptr [ESI]
1000c3cb  0ac0                 OR AL,AL
1000c3cd  7407                 JZ 0x1000c3d6
1000c3cf  46                   INC ESI
1000c3d0  0fa30424             BT [ESP],EAX
1000c3d4  73f2                 JNC 0x1000c3c8
1000c3d6  8bc1                 MOV EAX,ECX
1000c3d8  83c420               ADD ESP,0x20
1000c3db  5e                   POP ESI
1000c3dc  c9                   LEAVE
1000c3dd  c3                   RET
; undefined 2 bytes at 1000c3de

; ==== FUNCTION _strncmp entry=1000c3e0 sig=int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
1000c3e0  55                   PUSH EBP
1000c3e1  8bec                 MOV EBP,ESP
1000c3e3  57                   PUSH EDI
1000c3e4  56                   PUSH ESI
1000c3e5  53                   PUSH EBX
1000c3e6  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000c3e9  e326                 JECXZ 0x1000c411
1000c3eb  8bd9                 MOV EBX,ECX
1000c3ed  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000c3f0  8bf7                 MOV ESI,EDI
1000c3f2  33c0                 XOR EAX,EAX
1000c3f4  f2ae                 SCASB.REPNE ES:EDI
1000c3f6  f7d9                 NEG ECX
1000c3f8  03cb                 ADD ECX,EBX
1000c3fa  8bfe                 MOV EDI,ESI
1000c3fc  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000c3ff  f3a6                 CMPSB.REPE ES:EDI,ESI
1000c401  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000c404  33c9                 XOR ECX,ECX
1000c406  3a47ff               CMP AL,byte ptr [EDI + -0x1]
1000c409  7704                 JA 0x1000c40f
1000c40b  7404                 JZ 0x1000c411
1000c40d  49                   DEC ECX
1000c40e  49                   DEC ECX
1000c40f  f7d1                 NOT ECX
1000c411  8bc1                 MOV EAX,ECX
1000c413  5b                   POP EBX
1000c414  5e                   POP ESI
1000c415  5f                   POP EDI
1000c416  c9                   LEAVE
1000c417  c3                   RET
; undefined 8 bytes at 1000c418

; ==== FUNCTION _strpbrk entry=1000c420 sig=char * __cdecl _strpbrk(char * _Str, char * _Control)
1000c420  55                   PUSH EBP
1000c421  8bec                 MOV EBP,ESP
1000c423  56                   PUSH ESI
1000c424  33c0                 XOR EAX,EAX
1000c426  50                   PUSH EAX
1000c427  50                   PUSH EAX
1000c428  50                   PUSH EAX
1000c429  50                   PUSH EAX
1000c42a  50                   PUSH EAX
1000c42b  50                   PUSH EAX
1000c42c  50                   PUSH EAX
1000c42d  50                   PUSH EAX
1000c42e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000c431  2e8bc0               MOV EAX,EAX
1000c434  8a02                 MOV AL,byte ptr [EDX]
1000c436  0ac0                 OR AL,AL
1000c438  7407                 JZ 0x1000c441
1000c43a  42                   INC EDX
1000c43b  0fab0424             BTS [ESP],EAX
1000c43f  ebf3                 JMP 0x1000c434
1000c441  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000c444  8a06                 MOV AL,byte ptr [ESI]
1000c446  0ac0                 OR AL,AL
1000c448  740a                 JZ 0x1000c454
1000c44a  46                   INC ESI
1000c44b  0fa30424             BT [ESP],EAX
1000c44f  73f3                 JNC 0x1000c444
1000c451  8d46ff               LEA EAX,[ESI + -0x1]
1000c454  83c420               ADD ESP,0x20
1000c457  5e                   POP ESI
1000c458  c9                   LEAVE
1000c459  c3                   RET
; undefined 6 bytes at 1000c45a

; ==== FUNCTION FUN_1000c460 entry=1000c460 sig=undefined __cdecl FUN_1000c460(int * param_1, int * param_2)
1000c460  83ec1c               SUB ESP,0x1c
1000c463  53                   PUSH EBX
1000c464  56                   PUSH ESI
1000c465  8b742428             MOV ESI,dword ptr [ESP + 0x28]
1000c469  57                   PUSH EDI
1000c46a  668b4e0a             MOV CX,word ptr [ESI + 0xa]
1000c46e  55                   PUSH EBP
1000c46f  33ff                 XOR EDI,EDI
1000c471  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000c475  668b520a             MOV DX,word ptr [EDX + 0xa]
1000c479  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000c47d  668bc2               MOV AX,DX
1000c480  897c2418             MOV dword ptr [ESP + 0x18],EDI
1000c484  6633c1               XOR AX,CX
1000c487  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000c48b  66250080             AND AX,0x8000
1000c48f  6681e1ff7f           AND CX,0x7fff
1000c494  6681e2ff7f           AND DX,0x7fff
1000c499  6689442410           MOV word ptr [ESP + 0x10],AX
1000c49e  8d0411               LEA EAX,[ECX + EDX*0x1]
1000c4a1  6689442412           MOV word ptr [ESP + 0x12],AX
1000c4a6  6681f9ff7f           CMP CX,0x7fff
1000c4ab  0f832b020000         JNC 0x1000c6dc
1000c4b1  6681faff7f           CMP DX,0x7fff
1000c4b6  0f8320020000         JNC 0x1000c6dc
1000c4bc  663dfdbf             CMP AX,0xbffd
1000c4c0  0f8716020000         JA 0x1000c6dc
1000c4c6  663dbf3f             CMP AX,0x3fbf
1000c4ca  7710                 JA 0x1000c4dc
1000c4cc  5d                   POP EBP
1000c4cd  897e08               MOV dword ptr [ESI + 0x8],EDI
1000c4d0  897e04               MOV dword ptr [ESI + 0x4],EDI
1000c4d3  893e                 MOV dword ptr [ESI],EDI
1000c4d5  5f                   POP EDI
1000c4d6  5e                   POP ESI
1000c4d7  5b                   POP EBX
1000c4d8  83c41c               ADD ESP,0x1c
1000c4db  c3                   RET
1000c4dc  6685c9               TEST CX,CX
1000c4df  7527                 JNZ 0x1000c508
1000c4e1  66ff442412           INC word ptr [ESP + 0x12]
1000c4e6  f74608ffffff7f       TEST dword ptr [ESI + 0x8],0x7fffffff
1000c4ed  7519                 JNZ 0x1000c508
1000c4ef  837e0400             CMP dword ptr [ESI + 0x4],0x0
1000c4f3  7513                 JNZ 0x1000c508
1000c4f5  833e00               CMP dword ptr [ESI],0x0
1000c4f8  750e                 JNZ 0x1000c508
1000c4fa  66c7460a0000         MOV word ptr [ESI + 0xa],0x0
1000c500  5d                   POP EBP
1000c501  5f                   POP EDI
1000c502  5e                   POP ESI
1000c503  5b                   POP EBX
1000c504  83c41c               ADD ESP,0x1c
1000c507  c3                   RET
1000c508  33c0                 XOR EAX,EAX
1000c50a  6685d2               TEST DX,DX
1000c50d  752b                 JNZ 0x1000c53a
1000c50f  66ff442412           INC word ptr [ESP + 0x12]
1000c514  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000c518  f74208ffffff7f       TEST dword ptr [EDX + 0x8],0x7fffffff
1000c51f  7519                 JNZ 0x1000c53a
1000c521  394204               CMP dword ptr [EDX + 0x4],EAX
1000c524  7514                 JNZ 0x1000c53a
1000c526  3902                 CMP dword ptr [EDX],EAX
1000c528  7510                 JNZ 0x1000c53a
1000c52a  5d                   POP EBP
1000c52b  894608               MOV dword ptr [ESI + 0x8],EAX
1000c52e  5f                   POP EDI
1000c52f  894604               MOV dword ptr [ESI + 0x4],EAX
1000c532  8906                 MOV dword ptr [ESI],EAX
1000c534  5e                   POP ESI
1000c535  5b                   POP EBX
1000c536  83c41c               ADD ESP,0x1c
1000c539  c3                   RET
1000c53a  33c0                 XOR EAX,EAX
1000c53c  89442424             MOV dword ptr [ESP + 0x24],EAX
1000c540  89442420             MOV dword ptr [ESP + 0x20],EAX
1000c544  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000c548  bb08000000           MOV EBX,0x8
1000c54d  03ff                 ADD EDI,EDI
1000c54f  b805000000           MOV EAX,0x5
1000c554  2b442420             SUB EAX,dword ptr [ESP + 0x20]
1000c558  89442428             MOV dword ptr [ESP + 0x28],EAX
1000c55c  85c0                 TEST EAX,EAX
1000c55e  7e42                 JLE 0x1000c5a2
1000c560  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000c564  8d6c0414             LEA EBP,[ESP + EAX*0x1 + 0x14]
1000c568  33c9                 XOR ECX,ECX
1000c56a  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000c56e  668b0c13             MOV CX,word ptr [EBX + EDX*0x1]
1000c572  33c0                 XOR EAX,EAX
1000c574  668b0437             MOV AX,word ptr [EDI + ESI*0x1]
1000c578  55                   PUSH EBP
1000c579  0fafc8               IMUL ECX,EAX
1000c57c  51                   PUSH ECX
1000c57d  8b5500               MOV EDX,dword ptr [EBP]
1000c580  52                   PUSH EDX
1000c581  e82ae0ffff           CALL 0x1000a5b0
1000c586  83c40c               ADD ESP,0xc
1000c589  85c0                 TEST EAX,EAX
1000c58b  7409                 JZ 0x1000c596
1000c58d  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000c591  66ff440418           INC word ptr [ESP + EAX*0x1 + 0x18]
1000c596  83c702               ADD EDI,0x2
1000c599  83eb02               SUB EBX,0x2
1000c59c  ff4c2428             DEC dword ptr [ESP + 0x28]
1000c5a0  75c6                 JNZ 0x1000c568
1000c5a2  8344242402           ADD dword ptr [ESP + 0x24],0x2
1000c5a7  ff442420             INC dword ptr [ESP + 0x20]
1000c5ab  837c242005           CMP dword ptr [ESP + 0x20],0x5
1000c5b0  7c92                 JL 0x1000c544
1000c5b2  66816c2412fe3f       SUB word ptr [ESP + 0x12],0x3ffe
1000c5b9  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000c5bf  7e2d                 JLE 0x1000c5ee
1000c5c1  bf00000080           MOV EDI,0x80000000
1000c5c6  857c241c             TEST dword ptr [ESP + 0x1c],EDI
1000c5ca  751a                 JNZ 0x1000c5e6
1000c5cc  8d442414             LEA EAX,[ESP + 0x14]
1000c5d0  50                   PUSH EAX
1000c5d1  e87ae0ffff           CALL 0x1000a650
1000c5d6  66ff4c2416           DEC word ptr [ESP + 0x16]
1000c5db  83c404               ADD ESP,0x4
1000c5de  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000c5e4  7fe0                 JG 0x1000c5c6
1000c5e6  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000c5ec  7f45                 JG 0x1000c633
1000c5ee  66ff4c2412           DEC word ptr [ESP + 0x12]
1000c5f3  7931                 JNS 0x1000c626
1000c5f5  668b7c2412           MOV DI,word ptr [ESP + 0x12]
1000c5fa  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000c5fe  66f7df               NEG DI
1000c601  66017c2412           ADD word ptr [ESP + 0x12],DI
1000c606  bd01000000           MOV EBP,0x1
1000c60b  66856c2414           TEST word ptr [ESP + 0x14],BP
1000c610  7401                 JZ 0x1000c613
1000c612  43                   INC EBX
1000c613  8d442414             LEA EAX,[ESP + 0x14]
1000c617  50                   PUSH EAX
1000c618  e873e0ffff           CALL 0x1000a690
1000c61d  83c404               ADD ESP,0x4
1000c620  664f                 DEC DI
1000c622  75e7                 JNZ 0x1000c60b
1000c624  eb04                 JMP 0x1000c62a
1000c626  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000c62a  85db                 TEST EBX,EBX
1000c62c  7405                 JZ 0x1000c633
1000c62e  804c241401           OR byte ptr [ESP + 0x14],0x1
1000c633  b800800000           MOV EAX,0x8000
1000c638  6639442414           CMP word ptr [ESP + 0x14],AX
1000c63d  763e                 JBE 0x1000c67d
1000c63f  837c2416ff           CMP dword ptr [ESP + 0x16],-0x1
1000c644  7533                 JNZ 0x1000c679
1000c646  33c9                 XOR ECX,ECX
1000c648  894c2416             MOV dword ptr [ESP + 0x16],ECX
1000c64c  837c241aff           CMP dword ptr [ESP + 0x1a],-0x1
1000c651  7520                 JNZ 0x1000c673
1000c653  894c241a             MOV dword ptr [ESP + 0x1a],ECX
1000c657  66817c241effff       CMP word ptr [ESP + 0x1e],0xffff
1000c65e  750c                 JNZ 0x1000c66c
1000c660  668944241e           MOV word ptr [ESP + 0x1e],AX
1000c665  66ff442412           INC word ptr [ESP + 0x12]
1000c66a  eb11                 JMP 0x1000c67d
1000c66c  66ff44241e           INC word ptr [ESP + 0x1e]
1000c671  eb0a                 JMP 0x1000c67d
1000c673  ff44241a             INC dword ptr [ESP + 0x1a]
1000c677  eb04                 JMP 0x1000c67d
1000c679  ff442416             INC dword ptr [ESP + 0x16]
1000c67d  66817c2412ff7f       CMP word ptr [ESP + 0x12],0x7fff
1000c684  722a                 JC 0x1000c6b0
1000c686  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000c68d  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000c693  1bc0                 SBB EAX,EAX
1000c695  5d                   POP EBP
1000c696  2500000080           AND EAX,0x80000000
1000c69b  5f                   POP EDI
1000c69c  2d00800000           SUB EAX,0x8000
1000c6a1  c70600000000         MOV dword ptr [ESI],0x0
1000c6a7  894608               MOV dword ptr [ESI + 0x8],EAX
1000c6aa  5e                   POP ESI
1000c6ab  5b                   POP EBX
1000c6ac  83c41c               ADD ESP,0x1c
1000c6af  c3                   RET
1000c6b0  668b442416           MOV AX,word ptr [ESP + 0x16]
1000c6b5  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000c6b9  668906               MOV word ptr [ESI],AX
1000c6bc  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000c6c0  668b442412           MOV AX,word ptr [ESP + 0x12]
1000c6c5  894e02               MOV dword ptr [ESI + 0x2],ECX
1000c6c8  660b442410           OR AX,word ptr [ESP + 0x10]
1000c6cd  895606               MOV dword ptr [ESI + 0x6],EDX
1000c6d0  6689460a             MOV word ptr [ESI + 0xa],AX
1000c6d4  5d                   POP EBP
1000c6d5  5f                   POP EDI
1000c6d6  5e                   POP ESI
1000c6d7  5b                   POP EBX
1000c6d8  83c41c               ADD ESP,0x1c
1000c6db  c3                   RET
1000c6dc  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000c6e3  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000c6e9  1bc0                 SBB EAX,EAX
1000c6eb  5d                   POP EBP
1000c6ec  2500000080           AND EAX,0x80000000
1000c6f1  5f                   POP EDI
1000c6f2  2d00800000           SUB EAX,0x8000
1000c6f7  c70600000000         MOV dword ptr [ESI],0x0
1000c6fd  894608               MOV dword ptr [ESI + 0x8],EAX
1000c700  5e                   POP ESI
1000c701  5b                   POP EBX
1000c702  83c41c               ADD ESP,0x1c
1000c705  c3                   RET
; undefined 10 bytes at 1000c706

; ==== FUNCTION ___multtenpow12 entry=1000c710 sig=undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
1000c710  83ec0c               SUB ESP,0xc
1000c713  53                   PUSH EBX
1000c714  56                   PUSH ESI
1000c715  57                   PUSH EDI
1000c716  be900d0110           MOV ESI,0x10010d90
1000c71b  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000c71f  85ff                 TEST EDI,EDI
1000c721  7461                 JZ 0x1000c784
1000c723  7d07                 JGE 0x1000c72c
1000c725  f7df                 NEG EDI
1000c727  bef00e0110           MOV ESI,0x10010ef0
1000c72c  837c242400           CMP dword ptr [ESP + 0x24],0x0
1000c731  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000c735  7505                 JNZ 0x1000c73c
1000c737  66c7030000           MOV word ptr [EBX],0x0
1000c73c  85ff                 TEST EDI,EDI
1000c73e  7444                 JZ 0x1000c784
1000c740  83c654               ADD ESI,0x54
1000c743  8bc7                 MOV EAX,EDI
1000c745  c1ff03               SAR EDI,0x3
1000c748  83e007               AND EAX,0x7
1000c74b  85c0                 TEST EAX,EAX
1000c74d  7431                 JZ 0x1000c780
1000c74f  8d0440               LEA EAX,[EAX + EAX*0x2]
1000c752  8d1486               LEA EDX,[ESI + EAX*0x4]
1000c755  66813a0080           CMP word ptr [EDX],0x8000
1000c75a  721a                 JC 0x1000c776
1000c75c  8d4c240c             LEA ECX,[ESP + 0xc]
1000c760  8b02                 MOV EAX,dword ptr [EDX]
1000c762  8901                 MOV dword ptr [ECX],EAX
1000c764  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000c767  894104               MOV dword ptr [ECX + 0x4],EAX
1000c76a  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000c76d  895108               MOV dword ptr [ECX + 0x8],EDX
1000c770  8bd1                 MOV EDX,ECX
1000c772  ff4c240e             DEC dword ptr [ESP + 0xe]
1000c776  52                   PUSH EDX
1000c777  53                   PUSH EBX
1000c778  e8e3fcffff           CALL 0x1000c460
1000c77d  83c408               ADD ESP,0x8
1000c780  85ff                 TEST EDI,EDI
1000c782  75bc                 JNZ 0x1000c740
1000c784  5f                   POP EDI
1000c785  5e                   POP ESI
1000c786  5b                   POP EBX
1000c787  83c40c               ADD ESP,0xc
1000c78a  c3                   RET
; undefined 5 bytes at 1000c78b

; ==== FUNCTION __close entry=1000c790 sig=int __cdecl __close(int _FileHandle)
1000c790  56                   PUSH ESI
1000c791  57                   PUSH EDI
1000c792  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000c796  393540250110         CMP dword ptr [0x10012540],ESI
1000c79c  7642                 JBE 0x1000c7e0
1000c79e  8bc6                 MOV EAX,ESI
1000c7a0  8bce                 MOV ECX,ESI
1000c7a2  83e0e7               AND EAX,0xffffffe7
1000c7a5  83e11f               AND ECX,0x1f
1000c7a8  c1f803               SAR EAX,0x3
1000c7ab  c1e102               SHL ECX,0x2
1000c7ae  8b9040240110         MOV EDX,dword ptr [EAX + 0x10012440]
1000c7b4  8d04c9               LEA EAX,[ECX + ECX*0x8]
1000c7b7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000c7bc  7422                 JZ 0x1000c7e0
1000c7be  56                   PUSH ESI
1000c7bf  e8bcd5ffff           CALL 0x10009d80
1000c7c4  83c404               ADD ESP,0x4
1000c7c7  56                   PUSH ESI
1000c7c8  e833000000           CALL 0x1000c800
1000c7cd  83c404               ADD ESP,0x4
1000c7d0  8bf8                 MOV EDI,EAX
1000c7d2  56                   PUSH ESI
1000c7d3  e818d6ffff           CALL 0x10009df0
1000c7d8  83c404               ADD ESP,0x4
1000c7db  8bc7                 MOV EAX,EDI
1000c7dd  5f                   POP EDI
1000c7de  5e                   POP ESI
1000c7df  c3                   RET
1000c7e0  e88bd4ffff           CALL 0x10009c70
1000c7e5  c70009000000         MOV dword ptr [EAX],0x9
1000c7eb  e890d4ffff           CALL 0x10009c80
1000c7f0  5f                   POP EDI
1000c7f1  c70000000000         MOV dword ptr [EAX],0x0
1000c7f7  b8ffffffff           MOV EAX,0xffffffff
1000c7fc  5e                   POP ESI
1000c7fd  c3                   RET
; undefined 2 bytes at 1000c7fe

; ==== FUNCTION __close_lk entry=1000c800 sig=undefined4 __cdecl __close_lk(uint param_1)
1000c800  56                   PUSH ESI
1000c801  57                   PUSH EDI
1000c802  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000c806  83fe01               CMP ESI,0x1
1000c809  7405                 JZ 0x1000c810
1000c80b  83fe02               CMP ESI,0x2
1000c80e  751a                 JNZ 0x1000c82a
1000c810  6a02                 PUSH 0x2
1000c812  e819d5ffff           CALL 0x10009d30
1000c817  83c404               ADD ESP,0x4
1000c81a  8bf8                 MOV EDI,EAX
1000c81c  6a01                 PUSH 0x1
1000c81e  e80dd5ffff           CALL 0x10009d30
1000c823  83c404               ADD ESP,0x4
1000c826  3bf8                 CMP EDI,EAX
1000c828  741e                 JZ 0x1000c848
1000c82a  56                   PUSH ESI
1000c82b  e800d5ffff           CALL 0x10009d30
1000c830  83c404               ADD ESP,0x4
1000c833  50                   PUSH EAX
1000c834  ff15ec310110         CALL dword ptr [0x100131ec]
1000c83a  85c0                 TEST EAX,EAX
1000c83c  750a                 JNZ 0x1000c848
1000c83e  ff1584310110         CALL dword ptr [0x10013184]
1000c844  8bf8                 MOV EDI,EAX
1000c846  eb02                 JMP 0x1000c84a
1000c848  33ff                 XOR EDI,EDI
1000c84a  56                   PUSH ESI
1000c84b  e840d4ffff           CALL 0x10009c90
1000c850  83c404               ADD ESP,0x4
1000c853  85ff                 TEST EDI,EDI
1000c855  7411                 JZ 0x1000c868
1000c857  57                   PUSH EDI
1000c858  e893d3ffff           CALL 0x10009bf0
1000c85d  83c404               ADD ESP,0x4
1000c860  b8ffffffff           MOV EAX,0xffffffff
1000c865  5f                   POP EDI
1000c866  5e                   POP ESI
1000c867  c3                   RET
1000c868  8bc6                 MOV EAX,ESI
1000c86a  83e61f               AND ESI,0x1f
1000c86d  c1e602               SHL ESI,0x2
1000c870  83e0e7               AND EAX,0xffffffe7
1000c873  c1f803               SAR EAX,0x3
1000c876  5f                   POP EDI
1000c877  8b8840240110         MOV ECX,dword ptr [EAX + 0x10012440]
1000c87d  8d04f6               LEA EAX,[ESI + ESI*0x8]
1000c880  5e                   POP ESI
1000c881  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
1000c886  33c0                 XOR EAX,EAX
1000c888  c3                   RET
; undefined 7 bytes at 1000c889

; ==== FUNCTION __freebuf entry=1000c890 sig=void __cdecl __freebuf(FILE * _File)
1000c890  56                   PUSH ESI
1000c891  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000c895  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000c898  a883                 TEST AL,0x83
1000c89a  742b                 JZ 0x1000c8c7
1000c89c  a808                 TEST AL,0x8
1000c89e  7427                 JZ 0x1000c8c7
1000c8a0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c8a3  50                   PUSH EAX
1000c8a4  e8a7d0ffff           CALL 0x10009950
1000c8a9  83c404               ADD ESP,0x4
1000c8ac  c70600000000         MOV dword ptr [ESI],0x0
1000c8b2  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
1000c8b9  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
1000c8c0  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000c8c7  5e                   POP ESI
1000c8c8  c3                   RET
; undefined 7 bytes at 1000c8c9

; ==== FUNCTION ___getlocaleinfo entry=1000c8d0 sig=int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
1000c8d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c8d4  81ec80000000         SUB ESP,0x80
1000c8da  83f801               CMP EAX,0x1
1000c8dd  53                   PUSH EBX
1000c8de  56                   PUSH ESI
1000c8df  57                   PUSH EDI
1000c8e0  55                   PUSH EBP
1000c8e1  0f85dd000000         JNZ 0x1000c9c4
1000c8e7  8d7c2410             LEA EDI,[ESP + 0x10]
1000c8eb  33db                 XOR EBX,EBX
1000c8ed  8d442410             LEA EAX,[ESP + 0x10]
1000c8f1  53                   PUSH EBX
1000c8f2  8b8c24a0000000       MOV ECX,dword ptr [ESP + 0xa0]
1000c8f9  6880000000           PUSH 0x80
1000c8fe  8bb424a0000000       MOV ESI,dword ptr [ESP + 0xa0]
1000c905  50                   PUSH EAX
1000c906  51                   PUSH ECX
1000c907  56                   PUSH ESI
1000c908  e8b3020000           CALL 0x1000cbc0
1000c90d  83c414               ADD ESP,0x14
1000c910  85c0                 TEST EAX,EAX
1000c912  7556                 JNZ 0x1000c96a
1000c914  ff1584310110         CALL dword ptr [0x10013184]
1000c91a  83f87a               CMP EAX,0x7a
1000c91d  0f8584000000         JNZ 0x1000c9a7
1000c923  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000c92a  53                   PUSH EBX
1000c92b  53                   PUSH EBX
1000c92c  53                   PUSH EBX
1000c92d  50                   PUSH EAX
1000c92e  56                   PUSH ESI
1000c92f  e88c020000           CALL 0x1000cbc0
1000c934  83c414               ADD ESP,0x14
1000c937  8be8                 MOV EBP,EAX
1000c939  3beb                 CMP EBP,EBX
1000c93b  746a                 JZ 0x1000c9a7
1000c93d  55                   PUSH EBP
1000c93e  e82dd0ffff           CALL 0x10009970
1000c943  83c404               ADD ESP,0x4
1000c946  8bf8                 MOV EDI,EAX
1000c948  3bfb                 CMP EDI,EBX
1000c94a  745b                 JZ 0x1000c9a7
1000c94c  bb01000000           MOV EBX,0x1
1000c951  6a00                 PUSH 0x0
1000c953  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
1000c95a  55                   PUSH EBP
1000c95b  57                   PUSH EDI
1000c95c  50                   PUSH EAX
1000c95d  56                   PUSH ESI
1000c95e  e85d020000           CALL 0x1000cbc0
1000c963  83c414               ADD ESP,0x14
1000c966  85c0                 TEST EAX,EAX
1000c968  743d                 JZ 0x1000c9a7
1000c96a  50                   PUSH EAX
1000c96b  8be8                 MOV EBP,EAX
1000c96d  e8fecfffff           CALL 0x10009970
1000c972  8bb424a4000000       MOV ESI,dword ptr [ESP + 0xa4]
1000c979  83c404               ADD ESP,0x4
1000c97c  85c0                 TEST EAX,EAX
1000c97e  8906                 MOV dword ptr [ESI],EAX
1000c980  7425                 JZ 0x1000c9a7
1000c982  55                   PUSH EBP
1000c983  57                   PUSH EDI
1000c984  50                   PUSH EAX
1000c985  e866d1ffff           CALL 0x10009af0
1000c98a  83c40c               ADD ESP,0xc
1000c98d  85db                 TEST EBX,EBX
1000c98f  7409                 JZ 0x1000c99a
1000c991  57                   PUSH EDI
1000c992  e8b9cfffff           CALL 0x10009950
1000c997  83c404               ADD ESP,0x4
1000c99a  33c0                 XOR EAX,EAX
1000c99c  5d                   POP EBP
1000c99d  5f                   POP EDI
1000c99e  5e                   POP ESI
1000c99f  5b                   POP EBX
1000c9a0  81c480000000         ADD ESP,0x80
1000c9a6  c3                   RET
1000c9a7  85db                 TEST EBX,EBX
1000c9a9  7409                 JZ 0x1000c9b4
1000c9ab  57                   PUSH EDI
1000c9ac  e89fcfffff           CALL 0x10009950
1000c9b1  83c404               ADD ESP,0x4
1000c9b4  b8ffffffff           MOV EAX,0xffffffff
1000c9b9  5d                   POP EBP
1000c9ba  5f                   POP EDI
1000c9bb  5e                   POP ESI
1000c9bc  5b                   POP EBX
1000c9bd  81c480000000         ADD ESP,0x80
1000c9c3  c3                   RET
1000c9c4  85c0                 TEST EAX,EAX
1000c9c6  0f85aa000000         JNZ 0x1000ca76
1000c9cc  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000c9d3  6a00                 PUSH 0x0
1000c9d5  8bb4249c000000       MOV ESI,dword ptr [ESP + 0x9c]
1000c9dc  6a04                 PUSH 0x4
1000c9de  6860130110           PUSH 0x10011360
1000c9e3  50                   PUSH EAX
1000c9e4  56                   PUSH ESI
1000c9e5  e8a6000000           CALL 0x1000ca90
1000c9ea  83c414               ADD ESP,0x14
1000c9ed  85c0                 TEST EAX,EAX
1000c9ef  7510                 JNZ 0x1000ca01
1000c9f1  b8ffffffff           MOV EAX,0xffffffff
1000c9f6  5d                   POP EBP
1000c9f7  5f                   POP EDI
1000c9f8  5e                   POP ESI
1000c9f9  5b                   POP EBX
1000c9fa  81c480000000         ADD ESP,0x80
1000ca00  c3                   RET
1000ca01  8bb424a0000000       MOV ESI,dword ptr [ESP + 0xa0]
1000ca08  bf60130110           MOV EDI,0x10011360
1000ca0d  bb01000000           MOV EBX,0x1
1000ca12  c60600               MOV byte ptr [ESI],0x0
1000ca15  8a07                 MOV AL,byte ptr [EDI]
1000ca17  391dbc000110         CMP dword ptr [0x100100bc],EBX
1000ca1d  88442410             MOV byte ptr [ESP + 0x10],AL
1000ca21  7e13                 JLE 0x1000ca36
1000ca23  6a04                 PUSH 0x4
1000ca25  33c0                 XOR EAX,EAX
1000ca27  8a442414             MOV AL,byte ptr [ESP + 0x14]
1000ca2b  50                   PUSH EAX
1000ca2c  e8cfc4ffff           CALL 0x10008f00
1000ca31  83c408               ADD ESP,0x8
1000ca34  eb13                 JMP 0x1000ca49
1000ca36  33c9                 XOR ECX,ECX
1000ca38  8b15b0fe0010         MOV EDX,dword ptr [0x1000feb0]
1000ca3e  8ac8                 MOV CL,AL
1000ca40  33c0                 XOR EAX,EAX
1000ca42  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000ca46  83e004               AND EAX,0x4
1000ca49  85c0                 TEST EAX,EAX
1000ca4b  741c                 JZ 0x1000ca69
1000ca4d  b10a                 MOV CL,0xa
1000ca4f  8a06                 MOV AL,byte ptr [ESI]
1000ca51  f6e9                 IMUL CL
1000ca53  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
1000ca57  83c702               ADD EDI,0x2
1000ca5a  02c8                 ADD CL,AL
1000ca5c  80e930               SUB CL,0x30
1000ca5f  81ff68130110         CMP EDI,0x10011368
1000ca65  880e                 MOV byte ptr [ESI],CL
1000ca67  72ac                 JC 0x1000ca15
1000ca69  33c0                 XOR EAX,EAX
1000ca6b  5d                   POP EBP
1000ca6c  5f                   POP EDI
1000ca6d  5e                   POP ESI
1000ca6e  5b                   POP EBX
1000ca6f  81c480000000         ADD ESP,0x80
1000ca75  c3                   RET
1000ca76  b8ffffffff           MOV EAX,0xffffffff
1000ca7b  5d                   POP EBP
1000ca7c  5f                   POP EDI
1000ca7d  5e                   POP ESI
1000ca7e  5b                   POP EBX
1000ca7f  81c480000000         ADD ESP,0x80
1000ca85  c3                   RET
; undefined 10 bytes at 1000ca86

; ==== FUNCTION ___crtGetLocaleInfoW entry=1000ca90 sig=int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
1000ca90  53                   PUSH EBX
1000ca91  a1e40d0110           MOV EAX,[0x10010de4]
1000ca96  56                   PUSH ESI
1000ca97  85c0                 TEST EAX,EAX
1000ca99  57                   PUSH EDI
1000ca9a  55                   PUSH EBP
1000ca9b  753b                 JNZ 0x1000cad8
1000ca9d  6a00                 PUSH 0x0
1000ca9f  8b35f4310110         MOV ESI,dword ptr [0x100131f4]
1000caa5  6a00                 PUSH 0x0
1000caa7  6a01                 PUSH 0x1
1000caa9  6a00                 PUSH 0x0
1000caab  ffd6                 CALL ESI
1000caad  85c0                 TEST EAX,EAX
1000caaf  7407                 JZ 0x1000cab8
1000cab1  b801000000           MOV EAX,0x1
1000cab6  eb26                 JMP 0x1000cade
1000cab8  6a00                 PUSH 0x0
1000caba  6a00                 PUSH 0x0
1000cabc  6a01                 PUSH 0x1
1000cabe  6a00                 PUSH 0x0
1000cac0  ff15f0310110         CALL dword ptr [0x100131f0]
1000cac6  85c0                 TEST EAX,EAX
1000cac8  7407                 JZ 0x1000cad1
1000caca  b802000000           MOV EAX,0x2
1000cacf  eb0d                 JMP 0x1000cade
1000cad1  33c0                 XOR EAX,EAX
1000cad3  5d                   POP EBP
1000cad4  5f                   POP EDI
1000cad5  5e                   POP ESI
1000cad6  5b                   POP EBX
1000cad7  c3                   RET
1000cad8  8b35f4310110         MOV ESI,dword ptr [0x100131f4]
1000cade  a3e40d0110           MOV [0x10010de4],EAX
1000cae3  83f801               CMP EAX,0x1
1000cae6  751b                 JNZ 0x1000cb03
1000cae8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000caec  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000caf0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000caf4  50                   PUSH EAX
1000caf5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000caf9  51                   PUSH ECX
1000cafa  52                   PUSH EDX
1000cafb  53                   PUSH EBX
1000cafc  ffd6                 CALL ESI
1000cafe  5d                   POP EBP
1000caff  5f                   POP EDI
1000cb00  5e                   POP ESI
1000cb01  5b                   POP EBX
1000cb02  c3                   RET
1000cb03  a3e40d0110           MOV [0x10010de4],EAX
1000cb08  83f802               CMP EAX,0x2
1000cb0b  0f8580000000         JNZ 0x1000cb91
1000cb11  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000cb15  85ff                 TEST EDI,EDI
1000cb17  7506                 JNZ 0x1000cb1f
1000cb19  8b3da0010110         MOV EDI,dword ptr [0x100101a0]
1000cb1f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000cb23  6a00                 PUSH 0x0
1000cb25  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000cb29  6a00                 PUSH 0x0
1000cb2b  50                   PUSH EAX
1000cb2c  53                   PUSH EBX
1000cb2d  ff15f0310110         CALL dword ptr [0x100131f0]
1000cb33  8be8                 MOV EBP,EAX
1000cb35  85ed                 TEST EBP,EBP
1000cb37  7507                 JNZ 0x1000cb40
1000cb39  33c0                 XOR EAX,EAX
1000cb3b  5d                   POP EBP
1000cb3c  5f                   POP EDI
1000cb3d  5e                   POP ESI
1000cb3e  5b                   POP EBX
1000cb3f  c3                   RET
1000cb40  55                   PUSH EBP
1000cb41  e82aceffff           CALL 0x10009970
1000cb46  83c404               ADD ESP,0x4
1000cb49  8bf0                 MOV ESI,EAX
1000cb4b  85f6                 TEST ESI,ESI
1000cb4d  7507                 JNZ 0x1000cb56
1000cb4f  33c0                 XOR EAX,EAX
1000cb51  5d                   POP EBP
1000cb52  5f                   POP EDI
1000cb53  5e                   POP ESI
1000cb54  5b                   POP EBX
1000cb55  c3                   RET
1000cb56  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000cb5a  55                   PUSH EBP
1000cb5b  56                   PUSH ESI
1000cb5c  50                   PUSH EAX
1000cb5d  53                   PUSH EBX
1000cb5e  ff15f0310110         CALL dword ptr [0x100131f0]
1000cb64  85c0                 TEST EAX,EAX
1000cb66  741e                 JZ 0x1000cb86
1000cb68  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000cb6c  85c0                 TEST EAX,EAX
1000cb6e  7526                 JNZ 0x1000cb96
1000cb70  6a00                 PUSH 0x0
1000cb72  6a00                 PUSH 0x0
1000cb74  6aff                 PUSH -0x1
1000cb76  56                   PUSH ESI
1000cb77  6a01                 PUSH 0x1
1000cb79  57                   PUSH EDI
1000cb7a  ff15b0310110         CALL dword ptr [0x100131b0]
1000cb80  8bf8                 MOV EDI,EAX
1000cb82  85ff                 TEST EDI,EDI
1000cb84  7528                 JNZ 0x1000cbae
1000cb86  56                   PUSH ESI
1000cb87  e8c4cdffff           CALL 0x10009950
1000cb8c  83c404               ADD ESP,0x4
1000cb8f  33c0                 XOR EAX,EAX
1000cb91  5d                   POP EBP
1000cb92  5f                   POP EDI
1000cb93  5e                   POP ESI
1000cb94  5b                   POP EBX
1000cb95  c3                   RET
1000cb96  50                   PUSH EAX
1000cb97  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000cb9b  50                   PUSH EAX
1000cb9c  6aff                 PUSH -0x1
1000cb9e  56                   PUSH ESI
1000cb9f  6a01                 PUSH 0x1
1000cba1  57                   PUSH EDI
1000cba2  ff15b0310110         CALL dword ptr [0x100131b0]
1000cba8  8bf8                 MOV EDI,EAX
1000cbaa  85ff                 TEST EDI,EDI
1000cbac  74d8                 JZ 0x1000cb86
1000cbae  56                   PUSH ESI
1000cbaf  e89ccdffff           CALL 0x10009950
1000cbb4  83c404               ADD ESP,0x4
1000cbb7  8bc7                 MOV EAX,EDI
1000cbb9  5d                   POP EBP
1000cbba  5f                   POP EDI
1000cbbb  5e                   POP ESI
1000cbbc  5b                   POP EBX
1000cbbd  c3                   RET
; undefined 2 bytes at 1000cbbe

; ==== FUNCTION ___crtGetLocaleInfoA entry=1000cbc0 sig=int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
1000cbc0  53                   PUSH EBX
1000cbc1  a1e80d0110           MOV EAX,[0x10010de8]
1000cbc6  56                   PUSH ESI
1000cbc7  85c0                 TEST EAX,EAX
1000cbc9  57                   PUSH EDI
1000cbca  55                   PUSH EBP
1000cbcb  753b                 JNZ 0x1000cc08
1000cbcd  6a00                 PUSH 0x0
1000cbcf  8b35f0310110         MOV ESI,dword ptr [0x100131f0]
1000cbd5  6a00                 PUSH 0x0
1000cbd7  6a01                 PUSH 0x1
1000cbd9  6a00                 PUSH 0x0
1000cbdb  ffd6                 CALL ESI
1000cbdd  85c0                 TEST EAX,EAX
1000cbdf  7407                 JZ 0x1000cbe8
1000cbe1  b802000000           MOV EAX,0x2
1000cbe6  eb26                 JMP 0x1000cc0e
1000cbe8  6a00                 PUSH 0x0
1000cbea  6a00                 PUSH 0x0
1000cbec  6a01                 PUSH 0x1
1000cbee  6a00                 PUSH 0x0
1000cbf0  ff15f4310110         CALL dword ptr [0x100131f4]
1000cbf6  85c0                 TEST EAX,EAX
1000cbf8  7407                 JZ 0x1000cc01
1000cbfa  b801000000           MOV EAX,0x1
1000cbff  eb0d                 JMP 0x1000cc0e
1000cc01  33c0                 XOR EAX,EAX
1000cc03  5d                   POP EBP
1000cc04  5f                   POP EDI
1000cc05  5e                   POP ESI
1000cc06  5b                   POP EBX
1000cc07  c3                   RET
1000cc08  8b35f0310110         MOV ESI,dword ptr [0x100131f0]
1000cc0e  a3e80d0110           MOV [0x10010de8],EAX
1000cc13  83f802               CMP EAX,0x2
1000cc16  751b                 JNZ 0x1000cc33
1000cc18  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000cc1c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000cc20  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000cc24  50                   PUSH EAX
1000cc25  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000cc29  51                   PUSH ECX
1000cc2a  52                   PUSH EDX
1000cc2b  53                   PUSH EBX
1000cc2c  ffd6                 CALL ESI
1000cc2e  5d                   POP EBP
1000cc2f  5f                   POP EDI
1000cc30  5e                   POP ESI
1000cc31  5b                   POP EBX
1000cc32  c3                   RET
1000cc33  a3e80d0110           MOV [0x10010de8],EAX
1000cc38  83f801               CMP EAX,0x1
1000cc3b  0f858e000000         JNZ 0x1000cccf
1000cc41  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000cc45  85ff                 TEST EDI,EDI
1000cc47  7506                 JNZ 0x1000cc4f
1000cc49  8b3da0010110         MOV EDI,dword ptr [0x100101a0]
1000cc4f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000cc53  6a00                 PUSH 0x0
1000cc55  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000cc59  6a00                 PUSH 0x0
1000cc5b  50                   PUSH EAX
1000cc5c  53                   PUSH EBX
1000cc5d  ff15f4310110         CALL dword ptr [0x100131f4]
1000cc63  8be8                 MOV EBP,EAX
1000cc65  85ed                 TEST EBP,EBP
1000cc67  7507                 JNZ 0x1000cc70
1000cc69  33c0                 XOR EAX,EAX
1000cc6b  5d                   POP EBP
1000cc6c  5f                   POP EDI
1000cc6d  5e                   POP ESI
1000cc6e  5b                   POP EBX
1000cc6f  c3                   RET
1000cc70  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
1000cc77  50                   PUSH EAX
1000cc78  e8f3ccffff           CALL 0x10009970
1000cc7d  83c404               ADD ESP,0x4
1000cc80  8bf0                 MOV ESI,EAX
1000cc82  85f6                 TEST ESI,ESI
1000cc84  7507                 JNZ 0x1000cc8d
1000cc86  33c0                 XOR EAX,EAX
1000cc88  5d                   POP EBP
1000cc89  5f                   POP EDI
1000cc8a  5e                   POP ESI
1000cc8b  5b                   POP EBX
1000cc8c  c3                   RET
1000cc8d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000cc91  55                   PUSH EBP
1000cc92  56                   PUSH ESI
1000cc93  50                   PUSH EAX
1000cc94  53                   PUSH EBX
1000cc95  ff15f4310110         CALL dword ptr [0x100131f4]
1000cc9b  85c0                 TEST EAX,EAX
1000cc9d  7425                 JZ 0x1000ccc4
1000cc9f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000cca3  6a00                 PUSH 0x0
1000cca5  6a00                 PUSH 0x0
1000cca7  85c0                 TEST EAX,EAX
1000cca9  7529                 JNZ 0x1000ccd4
1000ccab  6a00                 PUSH 0x0
1000ccad  6a00                 PUSH 0x0
1000ccaf  6aff                 PUSH -0x1
1000ccb1  56                   PUSH ESI
1000ccb2  6820020000           PUSH 0x220
1000ccb7  57                   PUSH EDI
1000ccb8  ff15c0310110         CALL dword ptr [0x100131c0]
1000ccbe  8bf8                 MOV EDI,EAX
1000ccc0  85ff                 TEST EDI,EDI
1000ccc2  752b                 JNZ 0x1000ccef
1000ccc4  56                   PUSH ESI
1000ccc5  e886ccffff           CALL 0x10009950
1000ccca  83c404               ADD ESP,0x4
1000cccd  33c0                 XOR EAX,EAX
1000cccf  5d                   POP EBP
1000ccd0  5f                   POP EDI
1000ccd1  5e                   POP ESI
1000ccd2  5b                   POP EBX
1000ccd3  c3                   RET
1000ccd4  50                   PUSH EAX
1000ccd5  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000ccd9  50                   PUSH EAX
1000ccda  6aff                 PUSH -0x1
1000ccdc  56                   PUSH ESI
1000ccdd  6820020000           PUSH 0x220
1000cce2  57                   PUSH EDI
1000cce3  ff15c0310110         CALL dword ptr [0x100131c0]
1000cce9  8bf8                 MOV EDI,EAX
1000cceb  85ff                 TEST EDI,EDI
1000cced  74d5                 JZ 0x1000ccc4
1000ccef  56                   PUSH ESI
1000ccf0  e85bccffff           CALL 0x10009950
1000ccf5  83c404               ADD ESP,0x4
1000ccf8  8bc7                 MOV EAX,EDI
1000ccfa  5d                   POP EBP
1000ccfb  5f                   POP EDI
1000ccfc  5e                   POP ESI
1000ccfd  5b                   POP EBX
1000ccfe  c3                   RET
; undefined 1 bytes at 1000ccff

; ==== FUNCTION __strcmpi entry=1000cd00 sig=int __cdecl __strcmpi(char * _Str1, char * _Str2)
1000cd00  55                   PUSH EBP
1000cd01  8bec                 MOV EBP,ESP
1000cd03  57                   PUSH EDI
1000cd04  56                   PUSH ESI
1000cd05  53                   PUSH EBX
1000cd06  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000cd09  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000cd0c  8d0588010110         LEA EAX,[0x10010188]
1000cd12  83780800             CMP dword ptr [EAX + 0x8],0x0
1000cd16  753b                 JNZ 0x1000cd53
1000cd18  b0ff                 MOV AL,0xff
1000cd1a  8bc0                 MOV EAX,EAX
1000cd1c  0ac0                 OR AL,AL
1000cd1e  742e                 JZ 0x1000cd4e
1000cd20  8a06                 MOV AL,byte ptr [ESI]
1000cd22  46                   INC ESI
1000cd23  8a27                 MOV AH,byte ptr [EDI]
1000cd25  47                   INC EDI
1000cd26  38c4                 CMP AH,AL
1000cd28  74f2                 JZ 0x1000cd1c
1000cd2a  2c41                 SUB AL,0x41
1000cd2c  3c1a                 CMP AL,0x1a
1000cd2e  1ac9                 SBB CL,CL
1000cd30  80e120               AND CL,0x20
1000cd33  02c1                 ADD AL,CL
1000cd35  0441                 ADD AL,0x41
1000cd37  86e0                 XCHG AL,AH
1000cd39  2c41                 SUB AL,0x41
1000cd3b  3c1a                 CMP AL,0x1a
1000cd3d  1ac9                 SBB CL,CL
1000cd3f  80e120               AND CL,0x20
1000cd42  02c1                 ADD AL,CL
1000cd44  0441                 ADD AL,0x41
1000cd46  38e0                 CMP AL,AH
1000cd48  74d2                 JZ 0x1000cd1c
1000cd4a  1ac0                 SBB AL,AL
1000cd4c  1cff                 SBB AL,0xff
1000cd4e  0fbec0               MOVSX EAX,AL
1000cd51  eb6f                 JMP 0x1000cdc2
1000cd53  833d1c14011000       CMP dword ptr [0x1001141c],0x0
1000cd5a  7f0a                 JG 0x1000cd66
1000cd5c  ff0520140110         INC dword ptr [0x10011420]
1000cd62  6a00                 PUSH 0x0
1000cd64  eb0e                 JMP 0x1000cd74
1000cd66  6a13                 PUSH 0x13
1000cd68  e893a7ffff           CALL 0x10007500
1000cd6d  c7042401000000       MOV dword ptr [ESP],0x1
1000cd74  b8ff000000           MOV EAX,0xff
1000cd79  33db                 XOR EBX,EBX
1000cd7b  90                   NOP
1000cd7c  0ac0                 OR AL,AL
1000cd7e  7427                 JZ 0x1000cda7
1000cd80  8a06                 MOV AL,byte ptr [ESI]
1000cd82  46                   INC ESI
1000cd83  8a1f                 MOV BL,byte ptr [EDI]
1000cd85  47                   INC EDI
1000cd86  38d8                 CMP AL,BL
1000cd88  74f2                 JZ 0x1000cd7c
1000cd8a  50                   PUSH EAX
1000cd8b  53                   PUSH EBX
1000cd8c  e87fc2ffff           CALL 0x10009010
1000cd91  8bd8                 MOV EBX,EAX
1000cd93  83c404               ADD ESP,0x4
1000cd96  e875c2ffff           CALL 0x10009010
1000cd9b  83c404               ADD ESP,0x4
1000cd9e  38c3                 CMP BL,AL
1000cda0  74da                 JZ 0x1000cd7c
1000cda2  1bc0                 SBB EAX,EAX
1000cda4  83d8ff               SBB EAX,-0x1
1000cda7  8bd8                 MOV EBX,EAX
1000cda9  58                   POP EAX
1000cdaa  0bc0                 OR EAX,EAX
1000cdac  7508                 JNZ 0x1000cdb6
1000cdae  ff0d20140110         DEC dword ptr [0x10011420]
1000cdb4  eb0a                 JMP 0x1000cdc0
1000cdb6  6a13                 PUSH 0x13
1000cdb8  e8b3a7ffff           CALL 0x10007570
1000cdbd  83c404               ADD ESP,0x4
1000cdc0  8bc3                 MOV EAX,EBX
1000cdc2  5b                   POP EBX
1000cdc3  5e                   POP ESI
1000cdc4  5f                   POP EDI
1000cdc5  c9                   LEAVE
1000cdc6  c3                   RET
; undefined 9 bytes at 1000cdc7

; ==== FUNCTION FUN_1000cdd0 entry=1000cdd0 sig=undefined __cdecl FUN_1000cdd0(char * param_1)
1000cdd0  55                   PUSH EBP
1000cdd1  8bec                 MOV EBP,ESP
1000cdd3  57                   PUSH EDI
1000cdd4  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000cdd7  57                   PUSH EDI
1000cdd8  e8d38cffff           CALL 0x10005ab0
1000cddd  5a                   POP EDX
1000cdde  40                   INC EAX
1000cddf  50                   PUSH EAX
1000cde0  e88bcbffff           CALL 0x10009970
1000cde5  5a                   POP EDX
1000cde6  0bc0                 OR EAX,EAX
1000cde8  7409                 JZ 0x1000cdf3
1000cdea  57                   PUSH EDI
1000cdeb  50                   PUSH EAX
1000cdec  e89f8dffff           CALL 0x10005b90
1000cdf1  5a                   POP EDX
1000cdf2  5a                   POP EDX
1000cdf3  5f                   POP EDI
1000cdf4  c9                   LEAVE
1000cdf5  c3                   RET
; undefined 522 bytes at 1000cdf6
1000d000  addr 10001000
1000d004  addr 10001017
1000d008  addr 10001030
1000d00c  addr 10001124
1000d010  addr 10001225
1000d014  addr 1000122d
1000d018  addr 100013ab
1000d01c  addr 1000140b
1000d020  addr 10001482
1000d024  addr 10001491
1000d028  addr 10001496
1000d02c  addr 1000149b
1000d030  addr 100014a0
; undefined 12 bytes at 1000d034
1000d040  addr 1000152a
1000d044  addr 10001541
1000d048  addr 1000155a
1000d04c  addr 10001baa
1000d050  addr 10001f74
1000d054  addr 10002088
1000d058  addr 1000212a
1000d05c  addr 10002140
1000d060  addr 10002180
1000d064  addr 1000219e
1000d068  addr 100021d4
1000d06c  addr 100021d9
1000d070  addr 100021de
1000d074  addr 100021e3
1000d078  addr 100021f2
1000d07c  addr 10002201
1000d080  addr 10002318
1000d084  addr 100024e7
1000d088  addr 100024ec
1000d08c  addr 1000250c
1000d090  addr 1000252c
1000d094  addr 10002585
1000d098  addr 100025c2
1000d09c  addr 10002617
1000d0a0  addr 10002580
1000d0a4  addr 100025a2
1000d0a8  addr 100025aa
1000d0ac  addr 100025b2
1000d0b0  addr 100025ba
1000d0b4  addr 100032a7
1000d0b8  addr 100032dd
1000d0bc  addr 10003341
1000d0c0  addr 100033b5
1000d0c4  addr 10003425
1000d0c8  addr 100034bb
1000d0cc  addr 10003507
1000d0d0  addr 10003757
1000d0d4  addr 100037a1
1000d0d8  addr 100037f8
1000d0dc  addr 10003835
1000d0e0  addr 1000383a
1000d0e4  addr 1000419e
1000d0e8  addr 10004326
1000d0ec  addr 1000439e
1000d0f0  addr 10004449
1000d0f4  addr 10004474
1000d0f8  addr 100044be
1000d0fc  addr 100044e6
1000d100  addr 100044eb
1000d104  addr 100044fd
1000d108  addr 10002d62
1000d10c  addr 10002dc6
1000d110  addr 10002e7d
1000d114  addr 10002eae
1000d118  addr 10002ed3
1000d11c  addr 10002f1f
1000d120  addr 100028f4
1000d124  addr 10002927
1000d128  addr 10002bb2
1000d12c  addr 10002bf2
1000d130  addr 10002c0b
1000d134  addr 10002c45
1000d138  addr 10002d2c
1000d13c  addr 10002b4c
1000d140  addr 1000296b
1000d144  addr 100029de
1000d148  addr 10002a65
1000d14c  addr 10002f60
1000d150  addr 10002b73
1000d154  addr 100030a0
1000d158  addr 1000308d
1000d15c  addr 1000287e
1000d160  addr 100045d5
1000d164  addr 10004657
1000d168  addr 1000277e
; undefined 4 bytes at 1000d16c
1000d170  addr 1000264a
1000d174  addr 10002661
1000d178  addr 1000267a
1000d17c  addr 10002754
; undefined 40 bytes at 1000d180
1000d1a8  undefined4 00000000h
1000d1ac  undefined4 00000000h
1000d1b0  undefined4 00000000h
1000d1b4  undefined4 00000000h
; undefined 32 bytes at 1000d1b8
1000d1d8  undefined4 00000001h
1000d1dc  undefined4 00000000h
1000d1e0  undefined4 000000C0h
1000d1e4  undefined4 46000000h
; undefined 1136 bytes at 1000d1e8
1000d658  undefined4 3B881B5Eh
1000d65c  undefined4 11D03E12h
1000d660  undefined4 0500A699h
1000d664  undefined4 2FE8809Ah
; undefined 784 bytes at 1000d668
1000d978  undefined4 5A08CD40h
1000d97c  undefined4 11D0535Bh
1000d980  undefined4 A000BBA8h
1000d984  undefined4 488A00C9h
; undefined 16 bytes at 1000d988
1000d998  undefined4 FBEB2F80h
1000d99c  undefined4 11D0581Bh
1000d9a0  undefined4 A000BBA8h
1000d9a4  undefined4 488A00C9h
; undefined 16 bytes at 1000d9a8
1000d9b8  addr 100046a7
1000d9bc  addr 100046be
1000d9c0  addr 100046d7
1000d9c4  addr 100047b9
1000d9c8  addr 10004932
; undefined 28 bytes at 1000d9cc
1000d9e8  addr 100049de
1000d9ec  addr 100049f5
1000d9f0  addr 10004a0e
1000d9f4  addr 10004cff
1000d9f8  addr 10004e22
1000d9fc  addr 10004ed5
1000da00  addr 10004ef5
1000da04  addr 10004f65
1000da08  addr 10004f8e
1000da0c  addr 10004fa3
1000da10  addr 10004bba
1000da14  addr 10004bd1
1000da18  addr 10004bea
1000da1c  addr 10004fe3
1000da20  addr 10004fe8
1000da24  addr 10004fed
1000da28  addr 100050b6
1000da2c  addr 100050c7
1000da30  addr 10005176
1000da34  addr 10005187
1000da38  addr 1000518c
1000da3c  addr 1000519d
1000da40  addr 100051a2
1000da44  addr 100051bf
1000da48  addr 1000523f
1000da4c  addr 10005326
1000da50  addr 10004acc
1000da54  addr 10004ae3
1000da58  addr 10004afc
1000da5c  addr 1000541e
1000da60  addr 10005423
1000da64  addr 10005428
1000da68  addr 100054b5
1000da6c  addr 100054c6
1000da70  addr 100054cb
1000da74  addr 100054dc
1000da78  addr 100054e1
1000da7c  addr 100054f2
1000da80  addr 100054f7
1000da84  ds "IsTNT"
; undefined 2 bytes at 1000da8a
1000da8c  ds "kernel32.dll"
1000da9c  undefined2 0028h
1000da9e  unicode u"null)"
; undefined 2 bytes at 1000daaa
1000daac  undefined1 28h
1000daad  ds "null)"
; undefined 124 bytes at 1000dab3
1000db2f  ds "?GetCurrentThread"
1000db44  ds "SetThreadAffinityMask"
; undefined 2 bytes at 1000db5a
1000db5c  ds "GetCurrentProcess"
; undefined 2 bytes at 1000db6e
1000db70  ds "GetProcessAffinityMask"
; undefined 1 bytes at 1000db87
1000db88  ds "KERNEL32"
; undefined 15 bytes at 1000db91
1000dba0  undefined4 30302B65h
1000dba4  undefined2 0030h
; undefined 2 bytes at 1000dba6
1000dba8  ds "runtime error "
; undefined 4 bytes at 1000dbb8
1000dbbc  ds "TLOSS error\r\n"
1000dbcc  ds "SING error\r\n"
1000dbdc  ds "DOMAIN error\r\n"
1000dbec  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000dc24  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000dc5c  ds "R6025\r\n- pure virtual function call\r\n"
1000dc84  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000dcbc  ds "R6019\r\n- unable to open console device\r\n"
1000dce8  ds "R6018\r\n- unexpected heap error\r\n"
1000dd0c  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000dd3c  ds "R6016\r\n- not enough space for thread data\r\n"
1000dd68  ds "\r\nabnormal program termination\r\n"
1000dd8c  ds "R6009\r\n- not enough space for environment\r\n"
1000ddb8  ds "R6008\r\n- not enough space for arguments\r\n"
1000dde4  ds "R6002\r\n- floating point not loaded\r\n"
1000de0c  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000de31
1000de34  undefined4 00000A0Ah
1000de38  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000de54
1000de58  ds "<program name unknown>"
1000de70  ds "GetLastActivePopup"
; undefined 1 bytes at 1000de83
1000de84  ds "GetActiveWindow"
1000de94  ds "MessageBoxA"
1000dea0  ds "user32.dll"
; undefined 1 bytes at 1000deab
1000deac  ds "LC_TIME"
1000deb4  ds "LC_NUMERIC"
; undefined 1 bytes at 1000debf
1000dec0  ds "LC_MONETARY"
1000decc  ds "LC_CTYPE"
; undefined 3 bytes at 1000ded5
1000ded8  ds "LC_COLLATE"
; undefined 1 bytes at 1000dee3
1000dee4  ds "LC_ALL"
1000deec  undefined2 002Eh
; undefined 10 bytes at 1000deee
1000def8  undefined4 4E512331h
1000defc  undefined2 4E41h
1000defe  undefined1 00h
; undefined 1 bytes at 1000deff
1000df00  undefined4 4E492331h
1000df04  undefined2 0046h
; undefined 2 bytes at 1000df06
1000df08  undefined4 4E492331h
1000df0c  undefined2 0044h
; undefined 2 bytes at 1000df0e
1000df10  undefined4 4E532331h
1000df14  undefined2 4E41h
1000df16  undefined1 00h
; undefined 1 bytes at 1000df17
1000df18  ds "united-states"
1000df28  ds "united-kingdom"
1000df38  ds "united states"
1000df48  ds "united kingdom"
; undefined 4 bytes at 1000df58
1000df5c  ds "turkey"
; undefined 12 bytes at 1000df64
1000df70  ds "switzerland"
1000df7c  ds "sweden"
; undefined 8 bytes at 1000df84
1000df8c  ds "spain"
1000df94  ds "south-korea"
1000dfa0  ds "south korea"
; undefined 4 bytes at 1000dfac
1000dfb0  ds "singapore"
1000dfbc  ds "russia"
; undefined 4 bytes at 1000dfc4
1000dfc8  ds "pr-china"
1000dfd4  ds "pr china"
1000dfe0  ds "portugal"
1000dfec  ds "poland"
; undefined 12 bytes at 1000dff4
1000e000  ds "norway"
1000e008  ds "new-zealand"
1000e014  ds "new zealand"
1000e020  ds "netherlands"
1000e02c  ds "mexico"
; undefined 4 bytes at 1000e034
1000e038  ds "korea"
1000e040  ds "japan"
1000e048  ds "italy"
; undefined 4 bytes at 1000e050
1000e054  ds "ireland"
1000e05c  ds "iceland"
1000e064  ds "hungary"
1000e06c  ds "hong-kong"
1000e078  ds "hong kong"
1000e084  ds "holland"
; undefined 4 bytes at 1000e08c
1000e090  ds "greece"
1000e098  ds "great britain"
; undefined 4 bytes at 1000e0a8
1000e0ac  ds "germany"
; undefined 4 bytes at 1000e0b4
1000e0b8  ds "france"
1000e0c0  ds "finland"
1000e0c8  ds "england"
; undefined 4 bytes at 1000e0d0
1000e0d4  ds "denmark"
; undefined 8 bytes at 1000e0dc
1000e0e4  ds "china"
; undefined 4 bytes at 1000e0ec
1000e0f0  ds "canada"
; undefined 4 bytes at 1000e0f8
1000e0fc  ds "britain"
; undefined 12 bytes at 1000e104
1000e110  ds "belgium"
; undefined 8 bytes at 1000e118
1000e120  ds "austria"
1000e128  ds "australia"
; undefined 4 bytes at 1000e134
1000e138  ds "america"
; undefined 12 bytes at 1000e140
1000e14c  ds "turkish"
; undefined 4 bytes at 1000e154
1000e158  ds "swiss"
1000e160  ds "swedish"
; undefined 4 bytes at 1000e168
1000e16c  ds "spanish-modern"
1000e17c  ds "spanish-mexican"
1000e18c  ds "spanish"
; undefined 12 bytes at 1000e194
1000e1a0  ds "russian"
; undefined 12 bytes at 1000e1a8
1000e1b4  ds "portuguese-brazilian"
1000e1cc  ds "portuguese"
1000e1d8  ds "polish"
; undefined 4 bytes at 1000e1e0
1000e1e4  ds "norwegian-nynorsk"
1000e1f8  ds "norwegian-bokmal"
1000e20c  ds "norwegian"
; undefined 16 bytes at 1000e218
1000e228  ds "korean"
; undefined 8 bytes at 1000e230
1000e238  ds "japanese"
; undefined 4 bytes at 1000e244
1000e248  ds "italian-swiss"
1000e258  ds "italian"
; undefined 8 bytes at 1000e260
1000e268  ds "irish-english"
1000e278  ds "icelandic"
1000e284  ds "hungarian"
; undefined 4 bytes at 1000e290
1000e294  ds "greek"
1000e29c  ds "german-swiss"
1000e2ac  ds "german-austrian"
1000e2bc  ds "german"
; undefined 4 bytes at 1000e2c4
1000e2c8  ds "french-swiss"
1000e2d8  ds "french-canadian"
1000e2e8  ds "french-belgian"
1000e2f8  ds "french"
; undefined 12 bytes at 1000e300
1000e30c  ds "finnish"
; undefined 28 bytes at 1000e314
1000e330  ds "english-usa"
1000e33c  ds "english-us"
1000e348  ds "english-uk"
1000e354  ds "english-nz"
1000e360  ds "english-ire"
1000e36c  ds "english-can"
1000e378  ds "english-aus"
1000e384  ds "english-american"
1000e398  ds "english"
; undefined 16 bytes at 1000e3a0
1000e3b0  ds "dutch-belgian"
1000e3c0  ds "dutch"
; undefined 12 bytes at 1000e3c8
1000e3d4  ds "danish"
; undefined 24 bytes at 1000e3dc
1000e3f4  ds "chinese-traditional"
1000e408  ds "chinese-singapore"
1000e41c  ds "chinese-simplified"
1000e430  ds "chinese-hongkong"
1000e444  ds "chinese"
; undefined 8 bytes at 1000e44c
1000e454  ds "canadian"
1000e460  ds "belgian"
1000e468  ds "australian"
1000e474  ds "american-english"
1000e488  ds "american english"
1000e49c  ds "american"
; undefined 4 bytes at 1000e4a8
1000e4ac  ds "H:mm:ss"
1000e4b4  ds "dddd, MMMM dd, yyyy"
1000e4c8  ds "M/d/yy"
; undefined 9 bytes at 1000e4cf
1000e4d8  ds "December"
; undefined 3 bytes at 1000e4e1
1000e4e4  ds "November"
; undefined 3 bytes at 1000e4ed
1000e4f0  ds "October"
1000e4f8  ds "September"
; undefined 2 bytes at 1000e502
1000e504  ds "August"
; undefined 17 bytes at 1000e50b
1000e51c  ds "April"
; undefined 2 bytes at 1000e522
1000e524  ds "March"
; undefined 2 bytes at 1000e52a
1000e52c  ds "February"
; undefined 3 bytes at 1000e535
1000e538  ds "January"
; undefined 48 bytes at 1000e540
1000e570  ds "Saturday"
; undefined 3 bytes at 1000e579
1000e57c  ds "Friday"
; undefined 1 bytes at 1000e583
1000e584  ds "Thursday"
; undefined 3 bytes at 1000e58d
1000e590  ds "Wednesday"
; undefined 2 bytes at 1000e59a
1000e59c  ds "Tuesday"
1000e5a4  ds "Monday"
; undefined 1 bytes at 1000e5ab
1000e5ac  ds "Sunday"
; undefined 29 bytes at 1000e5b3
1000e5d0  ds "SunMonTueWedThuFriSat"
1000e5e8  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
1000e610  IMAGE_DIRECTORY_ENTRY_EXPORT 
1000e638  ibo32 10005601
1000e63c  ibo32 10005641
1000e640  ibo32 100059b7
1000e644  ibo32 100055f9
1000e648  ibo32 100058f3
1000e64c  ibo32 1000e676
1000e650  ibo32 1000e686
1000e654  ibo32 1000e696
1000e658  ibo32 1000e6a6
1000e65c  ibo32 1000e6b8
1000e660  dw 0h
1000e662  dw 1h
1000e664  dw 2h
1000e666  dw 3h
1000e668  dw 4h
1000e66a  ds "SWASTRM.x32"
1000e676  ds "DllCanUnloadNow"
1000e686  ds "DllGetClassForm"
1000e696  ds "DllGetClassInfo"
1000e6a6  ds "DllGetClassObject"
1000e6b8  ds "DllGetInterface"
; undefined 360 bytes at 1000e6c8
1000f030  ds "value"
; undefined 2 bytes at 1000f036
1000f038  ds "the mostRecentCuePoint of sound %d"
; undefined 1 bytes at 1000f05b
1000f05c  ds "isPastCuePoint (sound %ld, \"%s\")"
; undefined 3 bytes at 1000f07d
1000f080  ds "isPastCuePoint (sound %ld, %ld)"
1000f0a0  ds "mediaBusy"
; undefined 2 bytes at 1000f0aa
1000f0ac  ds "mostRecentCuePoint"
; undefined 1 bytes at 1000f0bf
1000f0c0  ds "isPastCuePoint"
; undefined 1 bytes at 1000f0cf
1000f0d0  ds "currentTime"
1000f0dc  ds "getLatestNetID"
; undefined 1 bytes at 1000f0eb
1000f0ec  ds "currentChannel"
; undefined 1 bytes at 1000f0fb
1000f0fc  ds "status"
; undefined 1 bytes at 1000f103
1000f104  ds "copyrightInfo"
; undefined 2 bytes at 1000f112
1000f114  ds "cuepointTimes"
; undefined 2 bytes at 1000f122
1000f124  ds "cuepointNames"
; undefined 2 bytes at 1000f132
1000f134  ds "samplerate"
; undefined 1 bytes at 1000f13f
1000f140  ds "soundChannel"
; undefined 3 bytes at 1000f14d
1000f150  ds "bitsPerSample"
; undefined 2 bytes at 1000f15e
1000f160  ds "numChannels"
1000f16c  ds "streamName"
; undefined 1 bytes at 1000f177
1000f178  ds "volume"
; undefined 1 bytes at 1000f17f
1000f180  ds "bitrate"
1000f188  ds "state"
; undefined 2 bytes at 1000f18e
1000f190  ds "duration"
; undefined 3 bytes at 1000f199
1000f19c  ds "percentStreamed"
1000f1ac  ds "percentPlayed"
; undefined 2 bytes at 1000f1ba
1000f1bc  ds "GetErrorString"
; undefined 1 bytes at 1000f1cb
1000f1cc  ds "GetError"
; undefined 3 bytes at 1000f1d5
1000f1d8  ds "ForcePreloadCuepoints"
; undefined 10 bytes at 1000f1ee
1000f1f8  ds "PreLoadBuffer"
; undefined 10 bytes at 1000f206
1000f210  ds "Pause"
; undefined 10 bytes at 1000f216
1000f220  ds "preLoadTime"
; undefined 4 bytes at 1000f22c
1000f230  ds "http://audio.macromedia.com/samples/noURL.swa"
; undefined 2 bytes at 1000f25e
1000f260  undefined4 00000000h
1000f264  undefined4 00000000h
; undefined 4 bytes at 1000f268
1000f26c  undefined4 00000002h
1000f270  undefined4 80041030h
1000f274  undefined4 00000008h
; undefined 1200 bytes at 1000f278
1000f728  ds "%s. %lx."
; undefined 3 bytes at 1000f731
1000f734  ds "assetCaps"
; undefined 2 bytes at 1000f73e
1000f740  ds "actorType"
; undefined 2 bytes at 1000f74a
1000f74c  ds "Media"
; undefined 2 bytes at 1000f752
1000f754  ds "displayCategoryString"
; undefined 2 bytes at 1000f76a
1000f76c  ds "displayNameString"
; undefined 2 bytes at 1000f77e
1000f780  ds "symbolString"
; undefined 3 bytes at 1000f78d
1000f790  ds "SwaStreamingBwIcon"
; undefined 1 bytes at 1000f7a3
1000f7a4  ds "SwaStreamingColorIcon"
; undefined 6 bytes at 1000f7ba
1000f7c0  ds "BWIcon"
; undefined 1 bytes at 1000f7c7
1000f7c8  ds "colorIcon"
; undefined 2 bytes at 1000f7d2
1000f7d4  undefined4 00000000h
1000f7d8  undefined4 00000000h
; undefined 20 bytes at 1000f7dc
1000f7f0  addr 10005c80
1000f7f4  addr 10005ca0
1000f7f8  addr 10005ca0
; undefined 4 bytes at 1000f7fc
1000f800  undefined4 00000000h
1000f804  undefined4 00000000h
; undefined 4 bytes at 1000f808
1000f80c  addr 100076a0
1000f810  undefined4 00000000h
1000f814  undefined4 00000000h
1000f818  addr 1000daac
1000f81c  addr 1000da9c
1000f820  addr 10008ef0
1000f824  addr 10008ef0
1000f828  addr 10008ef0
1000f82c  addr 10008ef0
1000f830  addr 10008ef0
1000f834  addr 10008ef0
1000f838  undefined4 00000000h
1000f83c  addr 100111f8
; undefined 28 bytes at 1000f840
1000f85c  addr 10011228
; undefined 12 bytes at 1000f860
1000f86c  addr 10011240
; undefined 12 bytes at 1000f870
1000f87c  addr 10011210
; undefined 124 bytes at 1000f880
1000f8fc  undefined4 00000000h
; undefined 48 bytes at 1000f900
1000f930  undefined1 00h
; undefined 3 bytes at 1000f931
1000f934  undefined4 00000000h
1000f938  undefined4 00000000h
1000f93c  undefined4 FFFFFFFFh
; undefined 12 bytes at 1000f940
1000f94c  undefined1 00h
; undefined 35 bytes at 1000f94d
1000f970  undefined4 00000000h
1000f974  undefined1 00h
; undefined 255 bytes at 1000f975
1000fa74  undefined4 00000000h
; undefined 8 bytes at 1000fa78
1000fa80  undefined4 00000000h
1000fa84  undefined4 00000000h
1000fa88  undefined4 00000000h
1000fa8c  undefined4 00000000h
1000fa90  undefined1 01h
1000fa91  undefined1 02h
; undefined 6 bytes at 1000fa92
1000fa98  undefined4 000003A4h
; undefined 44 bytes at 1000fa9c
1000fac8  undefined4 000003A8h
; undefined 192 bytes at 1000facc
1000fb8c  undefined4 00000000h
1000fb90  undefined4 00000002h
; undefined 4 bytes at 1000fb94
1000fb98  undefined4 00000008h
; undefined 4 bytes at 1000fb9c
1000fba0  undefined4 00000009h
1000fba4  addr 1000dd8c
; undefined 112 bytes at 1000fba8
1000fc18  undefined4 00000000h
; undefined 4 bytes at 1000fc1c
1000fc20  addr 10011430
; undefined 12 bytes at 1000fc24
1000fc30  undefined4 00000000h
; undefined 28 bytes at 1000fc34
1000fc50  undefined4 00000001h
; undefined 604 bytes at 1000fc54
1000feb0  addr 1000feba
1000feb4  addr 1000feba
; undefined 516 bytes at 1000feb8
100100bc  undefined4 00000001h
100100c0  undefined1 2Eh
; undefined 207 bytes at 100100c1
10010190  undefined4 00000000h
; undefined 4 bytes at 10010194
10010198  undefined4 00000000h
1001019c  undefined4 00000000h
100101a0  undefined4 00000000h
100101a4  undefined4 00000000h
100101a8  undefined4 00000000h
100101ac  undefined4 00000000h
100101b0  undefined4 00000001h
; undefined 4 bytes at 100101b4
100101b8  undefined4 00000002h
100101bc  undefined4 00000002h
; undefined 360 bytes at 100101c0
10010328  addr 1000a050
1001032c  addr 1000ded8
10010330  addr 10010318
10010334  addr 1000c390
10010338  addr 1000decc
1001033c  addr 10010318
10010340  addr 1000c0e0
10010344  addr 1000dec0
10010348  addr 10010318
1001034c  addr 1000bde0
10010350  addr 1000deb4
10010354  addr 10010318
10010358  addr 1000bb70
1001035c  addr 1000deac
10010360  addr 10010318
10010364  addr 1000b400
; undefined 304 bytes at 10010368
10010498  undefined4 00000000h
1001049c  undefined4 00000000h
; undefined 4 bytes at 100104a0
100104a4  undefined4 00000000h
100104a8  undefined4 00000000h
100104ac  undefined4 00000000h
100104b0  undefined4 00000000h
100104b4  undefined4 00000000h
100104b8  undefined4 00000000h
100104bc  undefined4 00000000h
100104c0  undefined4 00000000h
100104c4  undefined4 00000000h
; undefined 20 bytes at 100104c8
100104dc  undefined2 0000h
; undefined 6 bytes at 100104de
100104e4  undefined2 0000h
; undefined 4 bytes at 100104e6
100104ea  undefined2 0000h
; undefined 2 bytes at 100104ec
100104ee  undefined2 0000h
100104f0  undefined2 0000h
; undefined 2046 bytes at 100104f2
10010cf0  addr 1000e5cc
10010cf4  addr 1000e5c8
10010cf8  addr 1000e5c4
10010cfc  addr 1000e5c0
10010d00  addr 1000e5bc
10010d04  addr 1000e5b8
10010d08  addr 1000e5b4
10010d0c  addr 1000e5ac
10010d10  addr 1000e5a4
10010d14  addr 1000e59c
10010d18  addr 1000e590
10010d1c  addr 1000e584
10010d20  addr 1000e57c
10010d24  addr 1000e570
10010d28  addr 1000e56c
10010d2c  addr 1000e568
10010d30  addr 1000e564
10010d34  addr 1000e560
10010d38  addr 1000e55c
10010d3c  addr 1000e558
10010d40  addr 1000e554
10010d44  addr 1000e550
10010d48  addr 1000e54c
10010d4c  addr 1000e548
10010d50  addr 1000e544
10010d54  addr 1000e540
10010d58  addr 1000e538
10010d5c  addr 1000e52c
10010d60  addr 1000e524
10010d64  addr 1000e51c
10010d68  addr 1000e55c
10010d6c  addr 1000e514
10010d70  addr 1000e50c
10010d74  addr 1000e504
10010d78  addr 1000e4f8
10010d7c  addr 1000e4f0
10010d80  addr 1000e4e4
10010d84  addr 1000e4d8
10010d88  addr 1000e4d4
10010d8c  addr 1000e4d0
10010d90  addr 1000e4c8
10010d94  addr 1000e4b4
10010d98  addr 1000e4ac
10010d9c  addr 10010cf0
; undefined 16 bytes at 10010da0
10010db0  addr 10010da8
10010db4  addr 10010dac
10010db8  addr 10010dac
10010dbc  addr 10010dac
10010dc0  addr 10010dac
10010dc4  addr 10010dac
10010dc8  addr 10010dac
10010dcc  addr 10010dac
10010dd0  addr 10010dac
10010dd4  addr 10010dac
; undefined 8 bytes at 10010dd8
10010de0  addr 10010db0
10010de4  undefined4 00000000h
10010de8  undefined4 00000000h
; undefined 852 bytes at 10010dec
10011140  addr 100110c0
10011144  addr 10011100
; undefined 168 bytes at 10011148
100111f0  undefined4 00000000h
; undefined 364 bytes at 100111f4
10011360  undefined1 00h
; undefined 1 bytes at 10011361
10011362  undefined1 00h
; undefined 185 bytes at 10011363
1001141c  undefined4 00000000h
; undefined 4 bytes at 10011420
10011424  undefined4 00000000h
; undefined 4104 bytes at 10011428
10012430  undefined4 00000000h
; undefined 12 bytes at 10012434
10012440  undefined4 00000000h
10012444  undefined4 00000000h
; undefined 248 bytes at 10012448
10012540  undefined4 00000000h
10012544  undefined4 00000000h
10012548  undefined4 00000000h
1001254c  undefined4 00000000h
10012550  undefined4 00000000h
10012554  undefined4 00000000h
10013000  ddw 1303Ch
10013004  ddw 0h
10013008  ddw 0h
1001300c  ddw 13268h
10013010  ddw 13120h
10013014  ddw 13118h
10013018  ddw 0h
1001301c  ddw 0h
10013020  ddw 13284h
10013024  ddw 131FCh
; undefined 20 bytes at 10013028
1001303c  ddw 13414h
10013040  ddw 13216h
10013044  ddw 13226h
10013048  ddw 13238h
1001304c  ddw 13248h
10013050  ddw 13258h
10013054  ddw 13458h
10013058  ddw 1344Ch
1001305c  ddw 13290h
10013060  ddw 132A2h
10013064  ddw 132B4h
10013068  ddw 132C8h
1001306c  ddw 132D6h
10013070  ddw 132F2h
10013074  ddw 1330Ah
10013078  ddw 13322h
1001307c  ddw 1333Ah
10013080  ddw 13348h
10013084  ddw 1335Ch
10013088  ddw 13370h
1001308c  ddw 13386h
10013090  ddw 13394h
10013094  ddw 133A0h
10013098  ddw 133AAh
1001309c  ddw 133BAh
100130a0  ddw 133C8h
100130a4  ddw 133D8h
100130a8  ddw 133E6h
100130ac  ddw 133F4h
100130b0  ddw 13406h
100130b4  ddw 13204h
100130b8  ddw 13424h
100130bc  ddw 13436h
100130c0  ddw 13546h
100130c4  ddw 13462h
100130c8  ddw 1346Eh
100130cc  ddw 13488h
100130d0  ddw 1349Eh
100130d4  ddw 134B6h
100130d8  ddw 134D0h
100130dc  ddw 134EAh
100130e0  ddw 13500h
100130e4  ddw 1350Ch
100130e8  ddw 1351Eh
100130ec  ddw 1352Ah
100130f0  ddw 13536h
100130f4  ddw 1359Ah
100130f8  ddw 13556h
100130fc  ddw 13568h
10013100  ddw 1357Ah
10013104  ddw 1358Ah
10013108  ddw 135AEh
1001310c  ddw 135BCh
10013110  ddw 135CEh
; undefined 4 bytes at 10013114
10013118  ddw 13276h
; undefined 4 bytes at 1001311c
10013120  addr 00013414
10013124  addr 00013216
10013128  addr 00013226
1001312c  addr 00013238
10013130  addr 00013248
10013134  addr 00013258
10013138  addr 00013458
1001313c  addr 0001344c
10013140  addr 00013290
10013144  addr 000132a2
10013148  addr 000132b4
1001314c  addr 000132c8
10013150  addr 000132d6
10013154  addr 000132f2
10013158  addr 0001330a
1001315c  addr 00013322
10013160  addr 0001333a
10013164  addr 00013348
10013168  addr 0001335c
1001316c  addr 00013370
10013170  addr 00013386
10013174  addr 00013394
10013178  addr 000133a0
1001317c  addr 000133aa
10013180  addr 000133ba
10013184  addr 000133c8
10013188  addr 000133d8
1001318c  addr 000133e6
10013190  addr 000133f4
10013194  addr 00013406
10013198  addr 00013204
1001319c  addr 00013424
100131a0  addr 00013436
100131a4  addr 00013546
100131a8  addr 00013462
100131ac  addr 0001346e
100131b0  addr 00013488
100131b4  addr 0001349e
100131b8  addr 000134b6
100131bc  addr 000134d0
100131c0  addr 000134ea
100131c4  addr 00013500
100131c8  addr 0001350c
100131cc  addr 0001351e
100131d0  addr 0001352a
100131d4  addr 00013536
100131d8  addr 0001359a
100131dc  addr 00013556
100131e0  addr 00013568
100131e4  addr 0001357a
100131e8  addr 0001358a
100131ec  addr 000135ae
100131f0  addr 000135bc
100131f4  addr 000135ce
; undefined 4 bytes at 100131f8
100131fc  addr 00013276
; undefined 4 bytes at 10013200
10013204  dw 170h
10013206  ds "IsDBCSLeadByte"
; undefined 1 bytes at 10013215
10013216  dw 8Fh
10013218  ds "FreeResource"
; undefined 1 bytes at 10013225
10013226  dw 217h
10013228  ds "SizeofResource"
; undefined 1 bytes at 10013237
10013238  dw 18Bh
1001323a  ds "LockResource"
; undefined 1 bytes at 10013247
10013248  dw 17Dh
1001324a  ds "LoadResource"
; undefined 1 bytes at 10013257
10013258  dw 7Eh
1001325a  ds "FindResourceA"
10013268  ds "KERNEL32.dll"
; undefined 1 bytes at 10013275
10013276  dw 177h
10013278  ds "LoadStringA"
10013284  ds "USER32.dll"
; undefined 1 bytes at 1001328f
10013290  dw 9Fh
10013292  ds "GetCommandLineA"
100132a2  dw 103h
100132a4  ds "GetProcAddress"
; undefined 1 bytes at 100132b3
100132b4  dw EBh
100132b6  ds "GetModuleHandleA"
; undefined 1 bytes at 100132c7
100132c8  dw 137h
100132ca  ds "GetVersion"
; undefined 1 bytes at 100132d5
100132d6  dw 164h
100132d8  ds "InitializeCriticalSection"
100132f2  dw 44h
100132f4  ds "DeleteCriticalSection"
1001330a  dw 4Fh
1001330c  ds "EnterCriticalSection"
; undefined 1 bytes at 10013321
10013322  dw 177h
10013324  ds "LeaveCriticalSection"
; undefined 1 bytes at 10013339
1001333a  dw 62h
1001333c  ds "ExitProcess"
10013348  dw 21Dh
1001334a  ds "TerminateProcess"
; undefined 1 bytes at 1001335b
1001335c  dw C4h
1001335e  ds "GetCurrentProcess"
10013370  dw C7h
10013372  ds "GetCurrentThreadId"
; undefined 1 bytes at 10013385
10013386  dw 222h
10013388  ds "TlsSetValue"
10013394  dw 21Fh
10013396  ds "TlsAlloc"
; undefined 1 bytes at 1001339f
100133a0  dw 220h
100133a2  ds "TlsFree"
100133aa  dw 1FDh
100133ac  ds "SetLastError"
; undefined 1 bytes at 100133b9
100133ba  dw 221h
100133bc  ds "TlsGetValue"
100133c8  dw E1h
100133ca  ds "GetLastError"
; undefined 1 bytes at 100133d7
100133d8  dw 155h
100133da  ds "HeapCreate"
; undefined 1 bytes at 100133e5
100133e6  dw 157h
100133e8  ds "HeapDestroy"
100133f4  dw 1FAh
100133f6  ds "SetHandleCount"
; undefined 1 bytes at 10013405
10013406  dw DCh
10013408  ds "GetFileType"
10013414  dw 116h
10013416  ds "GetStdHandle"
; undefined 1 bytes at 10013423
10013424  dw 114h
10013426  ds "GetStartupInfoA"
10013436  dw E9h
10013438  ds "GetModuleFileNameA"
; undefined 1 bytes at 1001344b
1001344c  dw 98h
1001344e  ds "GetCPInfo"
10013458  dw 92h
1001345a  ds "GetACP"
; undefined 1 bytes at 10013461
10013462  dw F6h
10013464  ds "GetOEMCP"
; undefined 1 bytes at 1001346d
1001346e  dw 8Bh
10013470  ds "FreeEnvironmentStringsA"
10013488  dw 193h
1001348a  ds "MultiByteToWideChar"
1001349e  dw D0h
100134a0  ds "GetEnvironmentStrings"
100134b6  dw 8Ch
100134b8  ds "FreeEnvironmentStringsW"
100134d0  dw D2h
100134d2  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 100134e9
100134ea  dw 242h
100134ec  ds "WideCharToMultiByte"
10013500  dw 24Fh
10013502  ds "WriteFile"
1001350c  dw 1F8h
1001350e  ds "SetFilePointer"
; undefined 1 bytes at 1001351d
1001351e  dw 159h
10013520  ds "HeapFree"
; undefined 1 bytes at 10013529
1001352a  dw 153h
1001352c  ds "HeapAlloc"
10013536  dw 178h
10013538  ds "LoadLibraryA"
; undefined 1 bytes at 10013545
10013546  dw 206h
10013548  ds "SetStdHandle"
; undefined 1 bytes at 10013555
10013556  dw 117h
10013558  ds "GetStringTypeA"
; undefined 1 bytes at 10013567
10013568  dw 11Ah
1001356a  ds "GetStringTypeW"
; undefined 1 bytes at 10013579
1001357a  dw 175h
1001357c  ds "LCMapStringA"
; undefined 1 bytes at 10013589
1001358a  dw 176h
1001358c  ds "LCMapStringW"
; undefined 1 bytes at 10013599
1001359a  dw 83h
1001359c  ds "FlushFileBuffers"
; undefined 1 bytes at 100135ad
100135ae  dw 16h
100135b0  ds "CloseHandle"
100135bc  dw E3h
100135be  ds "GetLocaleInfoA"
; undefined 1 bytes at 100135cd
100135ce  dw E4h
100135d0  ds "GetLocaleInfoW"
; undefined 33 bytes at 100135df
10014000  IMAGE_RESOURCE_DIRECTORY 
10014010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014028  IMAGE_RESOURCE_DIRECTORY 
10014038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014048  IMAGE_RESOURCE_DIRECTORY 
10014058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014068  IMAGE_RESOURCE_DIRECTORY 
10014078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014080  IMAGE_RESOURCE_DIRECTORY 
10014090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014098  IMAGE_RESOURCE_DIRECTORY 
100140a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
100140b0  IMAGE_RESOURCE_DIRECTORY 
100140c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
100140c8  IMAGE_RESOURCE_DIRECTORY 
100140d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
100140e0  IMAGE_RESOURCE_DIRECTORY 
100140f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
100140f8  IMAGE_RESOURCE_DATA_ENTRY 
10014108  IMAGE_RESOURCE_DATA_ENTRY 
10014118  IMAGE_RESOURCE_DATA_ENTRY 
10014128  IMAGE_RESOURCE_DATA_ENTRY 
10014138  IMAGE_RESOURCE_DATA_ENTRY 
10014148  IMAGE_RESOURCE_DIR_STRING_U_42 
10014174  IMAGE_RESOURCE_DIR_STRING_U_36 
; undefined 6 bytes at 1001419a
Rsrc_Version_1_409:
100141a0  VS_VERSION_INFO 
100141fc  StringFileInfo 
10014202  unicode u"StringFileInfo"
10014220  StringTable 
10014226  unicode u"040904b0"
10014238  StringInfo 
1001423e  unicode u"CompanyName"
; undefined 2 bytes at 10014256
10014258  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1001427a
1001427c  StringInfo 
10014282  unicode u"FileDescription"
; undefined 2 bytes at 100142a2
100142a4  unicode u"Macromedia SWA Streaming Xtra"
100142e0  StringInfo 
100142e6  unicode u"FileVersion"
; undefined 2 bytes at 100142fe
10014300  unicode u"6.0r153"
10014310  StringInfo 
10014316  unicode u"InternalName"
10014330  unicode u"SWASTRM"
10014340  StringInfo 
10014346  unicode u"LegalCopyright"
10014364  unicode u"Copyright © 1985-1997 Macromedia, Inc."
; undefined 2 bytes at 100143b2
100143b4  StringInfo 
100143ba  unicode u"LegalTrademarks"
; undefined 2 bytes at 100143da
100143dc  unicode u"Director® is a registered trademark of Macromedia"
10014440  StringInfo 
10014446  unicode u"OriginalFilename"
10014468  unicode u"SWASTRM.X32"
10014480  StringInfo 
10014486  unicode u"ProductName"
; undefined 2 bytes at 1001449e
100144a0  unicode u"Macromedia Shockwave Audio"
; undefined 2 bytes at 100144d6
100144d8  StringInfo 
100144de  unicode u"ProductVersion"
100144fc  unicode u"6.0"
10014504  VarFileInfo 
1001450a  unicode u"VarFileInfo"
; undefined 2 bytes at 10014522
10014524  Var 
1001452a  unicode u"Translation"
; undefined 2 bytes at 10014542
10014544  ddw 4B00409h
Rsrc_Bitmap_SWASTREAMINGCOLORICON_409:
10014548  BitmapRes <Bitmap-Image>
; undefined 4 bytes at 1001460c
Rsrc_Bitmap_SWASTREAMINGBWICON_409:
10014610  BitmapRes <Bitmap-Image>
Rsrc_StringTable_272_409:
10014680  p_unicode u""
10014682  p_unicode u""
10014684  p_unicode u""
10014686  p_unicode u""
10014688  p_unicode u""
1001468a  p_unicode u"Shockwave Audio..."
100146b0  p_unicode u""
100146b2  p_unicode u"Unknown error"
100146ce  p_unicode u"Error in network communication"
1001470c  p_unicode u"Ran out of memory"
10014730  p_unicode u"Network software error"
1001475e  p_unicode u"The file could not be located"
1001479a  p_unicode u"Authentication failed"
100147c6  p_unicode u"Disk is full"
100147e0  p_unicode u"File is already in use"
1001480e  p_unicode u"File is too short"
; undefined 2 bytes at 10014832
Rsrc_StringTable_273_409:
10014834  p_unicode u"The operation is not supported on this computer"
10014894  p_unicode u"Insufficient floating point capability"
100148e2  p_unicode u"Not enough sound channels are available"
10014932  p_unicode u"System software is obsolete or missing"
10014980  p_unicode u"Corrupt or missing file"
100149b0  p_unicode u"This function is not available in plugins or projectors"
10014a20  p_unicode u""
10014a22  p_unicode u""
10014a24  p_unicode u""
10014a26  p_unicode u""
10014a28  p_unicode u""
10014a2a  p_unicode u""
10014a2c  p_unicode u""
10014a2e  p_unicode u""
10014a30  p_unicode u""
10014a32  p_unicode u""
; undefined 460 bytes at 10014a34
10015000  IMAGE_BASE_RELOCATION 
10015008  dw 305Ah
1001500a  dw 30ABh
1001500c  dw 3102h
1001500e  dw 3115h
10015010  dw 31BDh
10015012  dw 31F9h
10015014  dw 32F2h
10015016  dw 3335h
10015018  dw 336Ch
1001501a  dw 33B9h
1001501c  dw 3432h
1001501e  dw 3446h
10015020  dw 345Ah
10015022  dw 346Eh
10015024  dw 3584h
10015026  dw 35D8h
10015028  dw 362Ah
1001502a  dw 3635h
1001502c  dw 367Fh
1001502e  dw 377Ah
10015030  dw 3798h
10015032  dw 37B6h
10015034  dw 37D4h
10015036  dw 37F2h
10015038  dw 380Dh
1001503a  dw 381Eh
1001503c  dw 382Fh
1001503e  dw 3840h
10015040  dw 3851h
10015042  dw 3862h
10015044  dw 3873h
10015046  dw 3884h
10015048  dw 3895h
1001504a  dw 38A6h
1001504c  dw 38B7h
1001504e  dw 38C8h
10015050  dw 38D9h
10015052  dw 38EAh
10015054  dw 38FBh
10015056  dw 390Ch
10015058  dw 391Dh
1001505a  dw 392Eh
1001505c  dw 393Fh
1001505e  dw 3950h
10015060  dw 3961h
10015062  dw 3972h
10015064  dw 3986h
10015066  dw 399Ah
10015068  dw 39AEh
1001506a  dw 39C2h
1001506c  dw 39D6h
1001506e  dw 39E5h
10015070  dw 39FFh
10015072  dw 3A45h
10015074  dw 3AA4h
10015076  dw 3AB8h
10015078  dw 3ADEh
1001507a  dw 0h
1001507c  IMAGE_BASE_RELOCATION 
10015084  dw 3547h
10015086  dw 354Ch
10015088  dw 35DDh
1001508a  dw 35E2h
1001508c  dw 36A4h
1001508e  dw 36F5h
10015090  dw 373Eh
10015092  dw 374Fh
10015094  dw 3755h
10015096  dw 3A4Bh
10015098  dw 3B3Bh
1001509a  dw 3C19h
1001509c  dw 3C60h
1001509e  dw 3CA3h
100150a0  dw 3CDAh
100150a2  dw 3DF4h
100150a4  dw 3E49h
100150a6  dw 3E4Dh
100150a8  dw 3E51h
100150aa  dw 3E55h
100150ac  dw 3E59h
100150ae  dw 3E5Dh
100150b0  dw 3E61h
100150b2  dw 3E65h
100150b4  dw 3E69h
100150b6  dw 3E6Dh
100150b8  dw 3E71h
100150ba  dw 3E75h
100150bc  dw 3E79h
100150be  dw 3FA1h
100150c0  dw 3FA9h
100150c2  dw 0h
100150c4  IMAGE_BASE_RELOCATION 
100150cc  dw 3449h
100150ce  dw 3451h
100150d0  dw 367Bh
100150d2  dw 3F0Dh
100150d4  dw 3FC7h
100150d6  dw 0h
100150d8  IMAGE_BASE_RELOCATION 
100150e0  dw 3017h
100150e2  dw 30FFh
100150e4  dw 3513h
100150e6  dw 35A1h
100150e8  dw 35A5h
100150ea  dw 35A9h
100150ec  dw 35ADh
100150ee  dw 35B1h
100150f0  dw 35B5h
100150f2  dw 35B9h
100150f4  dw 35BDh
100150f6  dw 35C1h
100150f8  dw 35C5h
100150fa  dw 35C9h
100150fc  dw 35CDh
100150fe  dw 35D1h
10015100  dw 35FDh
10015102  dw 3623h
10015104  dw 3682h
10015106  dw 3701h
10015108  dw 3752h
1001510a  dw 37A3h
1001510c  dw 37B4h
1001510e  dw 37CCh
10015110  dw 3804h
10015112  dw 3825h
10015114  dw 382Fh
10015116  dw 3840h
10015118  dw 3845h
1001511a  dw 385Dh
1001511c  dw 387Fh
1001511e  dw 38A1h
10015120  dw 38ABh
10015122  dw 38C0h
10015124  dw 38DFh
10015126  dw 394Fh
10015128  dw 3961h
1001512a  dw 396Fh
1001512c  dw 397Dh
1001512e  dw 3987h
10015130  dw 398Ch
10015132  dw 399Ah
10015134  dw 39B0h
10015136  dw 39C3h
10015138  dw 3A38h
1001513a  dw 3A89h
1001513c  dw 3B26h
1001513e  dw 3B77h
10015140  dw 3C14h
10015142  dw 3C65h
10015144  dw 3CE9h
10015146  dw 3CFAh
10015148  dw 3D78h
1001514a  dw 3DA4h
1001514c  dw 3DCBh
1001514e  dw 3DECh
10015150  dw 3FBEh
10015152  dw 3FDEh
10015154  IMAGE_BASE_RELOCATION 
1001515c  dw 326Ah
1001515e  dw 3351h
10015160  dw 3408h
10015162  dw 3419h
10015164  dw 3522h
10015166  dw 3542h
10015168  dw 3548h
1001516a  dw 3551h
1001516c  dw 3569h
1001516e  dw 3603h
10015170  dw 3665h
10015172  dw 3692h
10015174  dw 36A2h
10015176  dw 36B9h
10015178  dw 36BEh
1001517a  dw 36CAh
1001517c  dw 36E5h
1001517e  dw 36F0h
10015180  dw 36F6h
10015182  dw 370Ch
10015184  dw 371Ch
10015186  dw 3733h
10015188  dw 3738h
1001518a  dw 3744h
1001518c  dw 375Fh
1001518e  dw 376Ah
10015190  dw 3770h
10015192  dw 3785h
10015194  dw 378Bh
10015196  dw 3791h
10015198  dw 37A7h
1001519a  dw 37B7h
1001519c  dw 37CEh
1001519e  dw 37D3h
100151a0  dw 37DFh
100151a2  dw 37FAh
100151a4  dw 3805h
100151a6  dw 380Bh
100151a8  dw 3821h
100151aa  dw 3831h
100151ac  dw 384Ch
100151ae  dw 3851h
100151b0  dw 385Dh
100151b2  dw 3876h
100151b4  dw 387Eh
100151b6  dw 3884h
100151b8  dw 3897h
100151ba  dw 389Dh
100151bc  dw 38B0h
100151be  dw 38B6h
100151c0  dw 390Bh
100151c2  dw 3952h
100151c4  dw 39C9h
100151c6  dw 39D1h
100151c8  dw 3A04h
100151ca  dw 3A09h
100151cc  dw 3A15h
100151ce  dw 3C8Bh
100151d0  dw 3CB2h
100151d2  dw 3CB6h
100151d4  dw 3CBCh
100151d6  dw 3CC0h
100151d8  dw 3CC6h
100151da  dw 3CCAh
100151dc  dw 3CD0h
100151de  dw 3CD4h
100151e0  dw 3CD9h
100151e2  dw 3CDEh
100151e4  dw 3CE3h
100151e6  dw 3D43h
100151e8  dw 3D48h
100151ea  dw 3D4Ch
100151ec  dw 3D50h
100151ee  dw 3D54h
100151f0  dw 3DA9h
100151f2  dw 3DDCh
100151f4  dw 3DE0h
100151f6  dw 3DE4h
100151f8  dw 3DE8h
100151fa  dw 3DECh
100151fc  dw 3E4Fh
100151fe  dw 3E71h
10015200  dw 3E78h
10015202  dw 3E9Bh
10015204  dw 3EDFh
10015206  dw 3EE5h
10015208  dw 3EEBh
1001520a  dw 3F07h
1001520c  dw 3F0Dh
1001520e  dw 3F16h
10015210  dw 3F1Dh
10015212  dw 3F38h
10015214  dw 3F47h
10015216  dw 3F50h
10015218  dw 3F55h
1001521a  dw 3F5Bh
1001521c  dw 3F65h
1001521e  dw 3F7Eh
10015220  dw 3F83h
10015222  dw 3F8Eh
10015224  dw 3F94h
10015226  dw 3FCEh
10015228  dw 3FD9h
1001522a  dw 3FDFh
1001522c  IMAGE_BASE_RELOCATION 
10015234  dw 3033h
10015236  dw 3042h
10015238  dw 3060h
1001523a  dw 306Ah
1001523c  dw 30D2h
1001523e  dw 30F1h
10015240  dw 3100h
10015242  dw 3120h
10015244  dw 3190h
10015246  dw 3198h
10015248  dw 31F5h
1001524a  dw 3210h
1001524c  dw 32D6h
1001524e  dw 32E8h
10015250  dw 3304h
10015252  dw 334Eh
10015254  dw 3355h
10015256  dw 342Fh
10015258  dw 3436h
1001525a  dw 3468h
1001525c  dw 350Bh
1001525e  dw 3512h
10015260  dw 35D6h
10015262  dw 3674h
10015264  dw 3949h
10015266  dw 3966h
10015268  dw 397Dh
1001526a  dw 39D0h
1001526c  dw 3B50h
1001526e  dw 3B54h
10015270  dw 3B58h
10015272  dw 3B5Ch
10015274  dw 3B60h
10015276  dw 3B64h
10015278  dw 3B68h
1001527a  dw 3B6Ch
1001527c  dw 3B70h
1001527e  dw 3B74h
10015280  dw 3B78h
10015282  dw 3B7Ch
10015284  dw 3B80h
10015286  dw 3B84h
10015288  dw 3B9Ch
1001528a  dw 3BA0h
1001528c  dw 3BA4h
1001528e  dw 3BA8h
10015290  dw 3BACh
10015292  dw 3BE0h
10015294  dw 3BE4h
10015296  dw 3BE8h
10015298  dw 3BECh
1001529a  dw 3BF0h
1001529c  dw 3BF4h
1001529e  dw 3BF8h
100152a0  dw 3BFCh
100152a2  dw 3C00h
100152a4  dw 3C04h
100152a6  dw 3C08h
100152a8  dw 3C0Ch
100152aa  dw 3C10h
100152ac  dw 3C14h
100152ae  dw 3C18h
100152b0  dw 3C1Ch
100152b2  dw 3C20h
100152b4  dw 3E06h
100152b6  dw 3E0Ch
100152b8  dw 3E21h
100152ba  dw 3E27h
100152bc  dw 3E41h
100152be  dw 3E89h
100152c0  dw 3EA1h
100152c2  dw 3F4Fh
100152c4  dw 3F6Ah
100152c6  dw 3F7Eh
100152c8  dw 3FAAh
100152ca  dw 3FE5h
100152cc  IMAGE_BASE_RELOCATION 
100152d4  dw 3152h
100152d6  dw 3167h
100152d8  dw 316Ch
100152da  dw 32C9h
100152dc  dw 3462h
100152de  dw 3469h
100152e0  dw 3471h
100152e2  dw 3479h
100152e4  dw 3481h
100152e6  dw 3495h
100152e8  dw 349Eh
100152ea  dw 34D1h
100152ec  dw 34D9h
100152ee  dw 34E1h
100152f0  dw 34E9h
100152f2  dw 350Ch
100152f4  dw 3541h
100152f6  dw 3560h
100152f8  dw 357Ah
100152fa  dw 3581h
100152fc  dw 3598h
100152fe  dw 359Fh
10015300  dw 35A6h
10015302  dw 35C0h
10015304  dw 35F2h
10015306  dw 3608h
10015308  dw 360Fh
1001530a  dw 3616h
1001530c  dw 3630h
1001530e  dw 3662h
10015310  dw 3671h
10015312  dw 367Ch
10015314  dw 3681h
10015316  dw 368Eh
10015318  dw 3693h
1001531a  dw 36DAh
1001531c  dw 36E8h
1001531e  dw 36EFh
10015320  dw 36F5h
10015322  dw 3708h
10015324  dw 3710h
10015326  dw 3719h
10015328  dw 3722h
1001532a  dw 3735h
1001532c  dw 373Ch
1001532e  dw 3741h
10015330  dw 374Eh
10015332  dw 3753h
10015334  dw 376Eh
10015336  dw 3779h
10015338  dw 37D8h
1001533a  dw 37DDh
1001533c  dw 37FEh
1001533e  dw 3805h
10015340  dw 3818h
10015342  dw 3836h
10015344  dw 3842h
10015346  dw 3848h
10015348  dw 3867h
1001534a  dw 3884h
1001534c  dw 388Bh
1001534e  dw 3892h
10015350  dw 38B0h
10015352  dw 38B7h
10015354  dw 38CAh
10015356  dw 38E6h
10015358  dw 38F2h
1001535a  dw 3907h
1001535c  dw 390Eh
1001535e  dw 3984h
10015360  dw 398Bh
10015362  dw 39ABh
10015364  dw 39B0h
10015366  dw 39C1h
10015368  dw 39C8h
1001536a  dw 39FCh
1001536c  dw 3A02h
1001536e  dw 3A29h
10015370  dw 3A3Dh
10015372  dw 3A73h
10015374  dw 3A7Ah
10015376  dw 3A99h
10015378  dw 3AC9h
1001537a  dw 3AD3h
1001537c  dw 3AECh
1001537e  dw 3B06h
10015380  dw 3B27h
10015382  dw 3B50h
10015384  dw 3B5Eh
10015386  dw 3B97h
10015388  dw 3B9Eh
1001538a  dw 3BB4h
1001538c  dw 3BBBh
1001538e  dw 3BFAh
10015390  dw 3C1Ah
10015392  dw 3C4Dh
10015394  dw 3C66h
10015396  dw 3CD1h
10015398  dw 3CFBh
1001539a  dw 3D04h
1001539c  dw 3D09h
1001539e  dw 3D0Fh
100153a0  dw 3D1Ah
100153a2  dw 3D7Ch
100153a4  dw 3D82h
100153a6  dw 3DDBh
100153a8  dw 3E1Fh
100153aa  dw 3F02h
100153ac  dw 3F23h
100153ae  dw 3F82h
100153b0  dw 3FC2h
100153b2  dw 3FD6h
100153b4  dw 3FE4h
100153b6  dw 3FF2h
100153b8  IMAGE_BASE_RELOCATION 
100153c0  dw 302Ah
100153c2  dw 3048h
100153c4  dw 3058h
100153c6  dw 306Ah
100153c8  dw 308Ch
100153ca  dw 30AAh
100153cc  dw 30B0h
100153ce  dw 30CFh
100153d0  dw 30DCh
100153d2  dw 30E1h
100153d4  dw 30EFh
100153d6  dw 30F8h
100153d8  dw 311Eh
100153da  dw 3123h
100153dc  dw 312Ah
100153de  dw 314Ch
100153e0  dw 3192h
100153e2  dw 31A5h
100153e4  dw 31AFh
100153e6  dw 31BAh
100153e8  dw 31C4h
100153ea  dw 31CFh
100153ec  dw 31D8h
100153ee  dw 31F2h
100153f0  dw 31F9h
100153f2  dw 3218h
100153f4  dw 321Ch
100153f6  dw 3220h
100153f8  dw 3224h
100153fa  dw 3228h
100153fc  dw 3244h
100153fe  dw 3251h
10015400  dw 3256h
10015402  dw 325Ch
10015404  dw 3261h
10015406  dw 3285h
10015408  dw 328Fh
1001540a  dw 32A0h
1001540c  dw 32B0h
1001540e  dw 32BCh
10015410  dw 32DAh
10015412  dw 332Bh
10015414  dw 3352h
10015416  dw 3368h
10015418  dw 3379h
1001541a  dw 3389h
1001541c  dw 3396h
1001541e  dw 33D6h
10015420  dw 33FBh
10015422  dw 3425h
10015424  dw 3431h
10015426  dw 3440h
10015428  dw 3455h
1001542a  dw 3479h
1001542c  dw 3491h
1001542e  dw 349Ah
10015430  dw 34ADh
10015432  dw 34BAh
10015434  dw 34C3h
10015436  dw 34E9h
10015438  dw 34F6h
1001543a  dw 3542h
1001543c  dw 3550h
1001543e  dw 3591h
10015440  dw 35C4h
10015442  dw 35F9h
10015444  dw 3618h
10015446  dw 3628h
10015448  dw 3630h
1001544a  dw 364Eh
1001544c  dw 3668h
1001544e  dw 3680h
10015450  dw 3718h
10015452  dw 37CFh
10015454  dw 37FAh
10015456  dw 3816h
10015458  dw 38E8h
1001545a  dw 3900h
1001545c  dw 3996h
1001545e  dw 39A8h
10015460  dw 39D1h
10015462  dw 39F3h
10015464  dw 3A46h
10015466  dw 3A62h
10015468  dw 3A72h
1001546a  dw 3A7Ch
1001546c  dw 3A88h
1001546e  dw 3A91h
10015470  dw 3A9Ch
10015472  dw 3AAAh
10015474  dw 3AB4h
10015476  dw 3AC9h
10015478  dw 3ADCh
1001547a  dw 3AE4h
1001547c  dw 3AFAh
1001547e  dw 3B10h
10015480  dw 3B2Fh
10015482  dw 3B47h
10015484  dw 3B62h
10015486  dw 3B80h
10015488  dw 3BB1h
1001548a  dw 3BD3h
1001548c  dw 3C0Ch
1001548e  dw 3C1Dh
10015490  dw 3C31h
10015492  dw 3F14h
10015494  dw 3F2Eh
10015496  dw 3FA2h
10015498  dw 3FC1h
1001549a  dw 3FDDh
1001549c  IMAGE_BASE_RELOCATION 
100154a4  dw 3007h
100154a6  dw 3015h
100154a8  dw 303Fh
100154aa  dw 3055h
100154ac  dw 3074h
100154ae  dw 30ABh
100154b0  dw 3565h
100154b2  dw 3585h
100154b4  dw 3833h
100154b6  dw 3838h
100154b8  dw 383Ch
100154ba  dw 3840h
100154bc  dw 3844h
100154be  dw 3899h
100154c0  dw 38CCh
100154c2  dw 38D0h
100154c4  dw 38D4h
100154c6  dw 38D8h
100154c8  dw 38DCh
100154ca  dw 393Fh
100154cc  dw 395Ch
100154ce  dw 3963h
100154d0  dw 3971h
100154d2  dw 39D6h
100154d4  dw 39E0h
100154d6  dw 3A05h
100154d8  dw 3A0Bh
100154da  dw 3A24h
100154dc  dw 3A37h
100154de  dw 3A57h
100154e0  dw 3A5Eh
100154e2  dw 3A64h
100154e4  dw 3A6Fh
100154e6  dw 3A75h
100154e8  dw 3A7Dh
100154ea  dw 3A86h
100154ec  dw 3A8Eh
100154ee  dw 3A93h
100154f0  dw 3A9Bh
100154f2  dw 3AA0h
100154f4  dw 3AB2h
100154f6  dw 3ABCh
100154f8  dw 3AD4h
100154fa  dw 3BFFh
100154fc  dw 3C0Ch
100154fe  dw 3C31h
10015500  dw 3C98h
10015502  dw 3CA8h
10015504  dw 3CC8h
10015506  dw 3CF1h
10015508  dw 3D36h
1001550a  dw 3D4Fh
1001550c  dw 3D97h
1001550e  dw 3DBEh
10015510  dw 3DD9h
10015512  dw 3E07h
10015514  dw 3E13h
10015516  dw 3E37h
10015518  dw 3E44h
1001551a  dw 3E49h
1001551c  dw 3E6Fh
1001551e  dw 3E7Eh
10015520  dw 3E90h
10015522  dw 3EA1h
10015524  dw 3F9Bh
10015526  dw 3FACh
10015528  dw 3FC8h
1001552a  dw 0h
1001552c  IMAGE_BASE_RELOCATION 
10015534  dw 300Bh
10015536  dw 3022h
10015538  dw 3065h
1001553a  dw 3076h
1001553c  dw 307Eh
1001553e  dw 308Ch
10015540  dw 309Eh
10015542  dw 30A8h
10015544  dw 30B2h
10015546  dw 30C8h
10015548  dw 30CEh
1001554a  dw 30F5h
1001554c  dw 3110h
1001554e  dw 312Eh
10015550  dw 3175h
10015552  dw 319Dh
10015554  dw 31BFh
10015556  dw 3224h
10015558  dw 3236h
1001555a  dw 323Eh
1001555c  dw 325Bh
1001555e  dw 3263h
10015560  dw 327Eh
10015562  dw 3283h
10015564  dw 3296h
10015566  dw 32BAh
10015568  dw 32D1h
1001556a  dw 32E8h
1001556c  dw 3314h
1001556e  dw 332Ah
10015570  dw 3352h
10015572  dw 3361h
10015574  dw 336Ah
10015576  dw 3389h
10015578  dw 3396h
1001557a  dw 33AEh
1001557c  dw 33B7h
1001557e  dw 33D0h
10015580  dw 33D5h
10015582  dw 3400h
10015584  dw 3416h
10015586  dw 3431h
10015588  dw 3470h
1001558a  dw 348Ah
1001558c  dw 34BFh
1001558e  dw 350Ah
10015590  dw 3528h
10015592  dw 3549h
10015594  dw 3828h
10015596  dw 3842h
10015598  dw 38B3h
1001559a  dw 38D6h
1001559c  dw 38DDh
1001559e  dw 3916h
100155a0  dw 3950h
100155a2  dw 396Ch
100155a4  dw 39A2h
100155a6  dw 39C5h
100155a8  dw 39CCh
100155aa  dw 3A0Fh
100155ac  dw 3A2Bh
100155ae  dw 3A6Ch
100155b0  dw 3A73h
100155b2  dw 3A96h
100155b4  dw 3AB2h
100155b6  dw 3BAFh
100155b8  dw 3BCBh
100155ba  dw 3BFCh
100155bc  dw 3C18h
100155be  dw 3DECh
100155c0  dw 3DF0h
100155c2  dw 3DF4h
100155c4  dw 3DF8h
100155c6  dw 3DFCh
100155c8  dw 3E00h
100155ca  dw 3E04h
100155cc  dw 3E08h
100155ce  dw 3E0Ch
100155d0  dw 3E10h
100155d2  dw 3E14h
100155d4  dw 3E18h
100155d6  dw 3E1Ch
100155d8  dw 3E20h
100155da  dw 3E24h
100155dc  dw 3E28h
100155de  dw 3E2Ch
100155e0  dw 3E30h
100155e2  dw 3E70h
100155e4  dw 3E74h
100155e6  dw 3E78h
100155e8  dw 3E7Ch
100155ea  dw 3E80h
100155ec  dw 3EC0h
100155ee  dw 3EC4h
100155f0  dw 3EC8h
100155f2  dw 3ECCh
100155f4  dw 3ED0h
100155f6  dw 3FDAh
100155f8  dw 3FDFh
100155fa  dw 0h
100155fc  IMAGE_BASE_RELOCATION 
10015604  dw 301Fh
10015606  dw 3024h
10015608  dw 3059h
1001560a  dw 305Eh
1001560c  dw 3081h
1001560e  dw 3086h
10015610  dw 3359h
10015612  dw 3369h
10015614  dw 33A4h
10015616  dw 33AEh
10015618  dw 3402h
1001561a  dw 344Dh
1001561c  dw 3453h
1001561e  dw 3461h
10015620  dw 3472h
10015622  dw 347Ah
10015624  dw 347Eh
10015626  dw 3483h
10015628  dw 3491h
1001562a  dw 34A2h
1001562c  dw 34B8h
1001562e  dw 34C6h
10015630  dw 3B79h
10015632  dw 3B80h
10015634  dw 3B8Bh
10015636  dw 3B9Fh
10015638  dw 3BB3h
1001563a  dw 3BC7h
1001563c  dw 3BD9h
1001563e  dw 3BE7h
10015640  dw 3BF5h
10015642  dw 3C09h
10015644  dw 3C0Fh
10015646  dw 3C16h
10015648  dw 3C1Eh
1001564a  dw 3C25h
1001564c  dw 3C35h
1001564e  dw 3C47h
10015650  dw 3C58h
10015652  dw 3C5Eh
10015654  dw 3C66h
10015656  dw 3C6Ch
10015658  dw 3C75h
1001565a  dw 3C7Ah
1001565c  dw 3C83h
1001565e  dw 3C90h
10015660  dw 3C99h
10015662  dw 3CA1h
10015664  dw 3CAFh
10015666  dw 3CBDh
10015668  dw 3CCEh
1001566a  dw 3CD4h
1001566c  dw 3CDAh
1001566e  dw 3CEAh
10015670  dw 3CF2h
10015672  dw 3D08h
10015674  dw 3D1Bh
10015676  dw 3D24h
10015678  dw 3D47h
1001567a  dw 3D50h
1001567c  dw 3D68h
1001567e  dw 3D77h
10015680  dw 3D81h
10015682  dw 3DE2h
10015684  dw 3E2Eh
10015686  dw 3E37h
10015688  dw 3E42h
1001568a  dw 3E4Eh
1001568c  dw 3E54h
1001568e  dw 3E63h
10015690  dw 3E74h
10015692  dw 3E7Bh
10015694  dw 3E83h
10015696  dw 3E8Ch
10015698  dw 3E92h
1001569a  dw 3E9Ch
1001569c  dw 3EA0h
1001569e  dw 3EA6h
100156a0  dw 3EB4h
100156a2  dw 3EC5h
100156a4  dw 3EDDh
100156a6  dw 0h
100156a8  IMAGE_BASE_RELOCATION 
100156b0  dw 307Dh
100156b2  dw 30EFh
100156b4  dw 30FBh
100156b6  dw 3102h
100156b8  dw 310Ah
100156ba  dw 3195h
100156bc  dw 319Dh
100156be  dw 31BEh
100156c0  dw 3260h
100156c2  dw 32AAh
100156c4  dw 32B0h
100156c6  dw 32B6h
100156c8  dw 32BEh
100156ca  dw 32CDh
100156cc  dw 32D4h
100156ce  dw 32DBh
100156d0  dw 32EBh
100156d2  dw 334Ch
100156d4  dw 3352h
100156d6  dw 3358h
100156d8  dw 335Dh
100156da  dw 336Bh
100156dc  dw 337Bh
100156de  dw 3380h
100156e0  dw 3717h
100156e2  dw 3728h
100156e4  dw 3798h
100156e6  dw 37B0h
100156e8  dw 3836h
100156ea  dw 3840h
100156ec  dw 3879h
100156ee  dw 3916h
100156f0  dw 39DFh
100156f2  dw 3A09h
100156f4  dw 3A19h
100156f6  dw 3A3Ah
100156f8  dw 3A61h
100156fa  dw 3A92h
100156fc  dw 3AA1h
100156fe  dw 3AC2h
10015700  dw 3ADAh
10015702  dw 3ADFh
10015704  dw 3B04h
10015706  dw 3B1Bh
10015708  dw 3B2Fh
1001570a  dw 3B60h
1001570c  dw 3B7Ch
1001570e  dw 3BA4h
10015710  dw 3BC2h
10015712  dw 3BD1h
10015714  dw 3BF2h
10015716  dw 3C0Ah
10015718  dw 3C0Fh
1001571a  dw 3C34h
1001571c  dw 3C4Bh
1001571e  dw 3C5Fh
10015720  dw 3C97h
10015722  dw 3CBAh
10015724  dw 3CE5h
10015726  dw 3D0Eh
10015728  dw 3D55h
1001572a  dw 3D5Eh
1001572c  dw 3DB0h
1001572e  dw 0h
10015730  IMAGE_BASE_RELOCATION 
10015738  dw 3000h
1001573a  dw 3004h
1001573c  dw 3008h
1001573e  dw 300Ch
10015740  dw 3010h
10015742  dw 3014h
10015744  dw 3018h
10015746  dw 301Ch
10015748  dw 3020h
1001574a  dw 3024h
1001574c  dw 3028h
1001574e  dw 302Ch
10015750  dw 3030h
10015752  dw 3040h
10015754  dw 3044h
10015756  dw 3048h
10015758  dw 304Ch
1001575a  dw 3050h
1001575c  dw 3054h
1001575e  dw 3058h
10015760  dw 305Ch
10015762  dw 3060h
10015764  dw 3064h
10015766  dw 3068h
10015768  dw 306Ch
1001576a  dw 3070h
1001576c  dw 3074h
1001576e  dw 3078h
10015770  dw 307Ch
10015772  dw 3080h
10015774  dw 3084h
10015776  dw 3088h
10015778  dw 308Ch
1001577a  dw 3090h
1001577c  dw 3094h
1001577e  dw 3098h
10015780  dw 309Ch
10015782  dw 30A0h
10015784  dw 30A4h
10015786  dw 30A8h
10015788  dw 30ACh
1001578a  dw 30B0h
1001578c  dw 30B4h
1001578e  dw 30B8h
10015790  dw 30BCh
10015792  dw 30C0h
10015794  dw 30C4h
10015796  dw 30C8h
10015798  dw 30CCh
1001579a  dw 30D0h
1001579c  dw 30D4h
1001579e  dw 30D8h
100157a0  dw 30DCh
100157a2  dw 30E0h
100157a4  dw 30E4h
100157a6  dw 30E8h
100157a8  dw 30ECh
100157aa  dw 30F0h
100157ac  dw 30F4h
100157ae  dw 30F8h
100157b0  dw 30FCh
100157b2  dw 3100h
100157b4  dw 3104h
100157b6  dw 3108h
100157b8  dw 310Ch
100157ba  dw 3110h
100157bc  dw 3114h
100157be  dw 3118h
100157c0  dw 311Ch
100157c2  dw 3120h
100157c4  dw 3124h
100157c6  dw 3128h
100157c8  dw 312Ch
100157ca  dw 3130h
100157cc  dw 3134h
100157ce  dw 3138h
100157d0  dw 313Ch
100157d2  dw 3140h
100157d4  dw 3144h
100157d6  dw 3148h
100157d8  dw 314Ch
100157da  dw 3150h
100157dc  dw 3154h
100157de  dw 3158h
100157e0  dw 315Ch
100157e2  dw 3160h
100157e4  dw 3164h
100157e6  dw 3168h
100157e8  dw 3170h
100157ea  dw 3174h
100157ec  dw 3178h
100157ee  dw 317Ch
100157f0  dw 39B8h
100157f2  dw 39BCh
100157f4  dw 39C0h
100157f6  dw 39C4h
100157f8  dw 39C8h
100157fa  dw 39E8h
100157fc  dw 39ECh
100157fe  dw 39F0h
10015800  dw 39F4h
10015802  dw 39F8h
10015804  dw 39FCh
10015806  dw 3A00h
10015808  dw 3A04h
1001580a  dw 3A08h
1001580c  dw 3A0Ch
1001580e  dw 3A10h
10015810  dw 3A14h
10015812  dw 3A18h
10015814  dw 3A1Ch
10015816  dw 3A20h
10015818  dw 3A24h
1001581a  dw 3A28h
1001581c  dw 3A2Ch
1001581e  dw 3A30h
10015820  dw 3A34h
10015822  dw 3A38h
10015824  dw 3A3Ch
10015826  dw 3A40h
10015828  dw 3A44h
1001582a  dw 3A48h
1001582c  dw 3A4Ch
1001582e  dw 3A50h
10015830  dw 3A54h
10015832  dw 3A58h
10015834  dw 3A5Ch
10015836  dw 3A60h
10015838  dw 3A64h
1001583a  dw 3A68h
1001583c  dw 3A6Ch
1001583e  dw 3A70h
10015840  dw 3A74h
10015842  dw 3A78h
10015844  dw 3A7Ch
10015846  dw 3A80h
10015848  IMAGE_BASE_RELOCATION 
10015850  dw 300Ch
10015852  dw 3018h
10015854  dw 37F0h
10015856  dw 37F4h
10015858  dw 37F8h
1001585a  dw 380Ch
1001585c  dw 3818h
1001585e  dw 381Ch
10015860  dw 3820h
10015862  dw 3824h
10015864  dw 3828h
10015866  dw 382Ch
10015868  dw 3830h
1001586a  dw 3834h
1001586c  dw 383Ch
1001586e  dw 385Ch
10015870  dw 386Ch
10015872  dw 387Ch
10015874  dw 3B94h
10015876  dw 3B9Ch
10015878  dw 3BA4h
1001587a  dw 3BACh
1001587c  dw 3BB4h
1001587e  dw 3BBCh
10015880  dw 3BC4h
10015882  dw 3BCCh
10015884  dw 3BD4h
10015886  dw 3BDCh
10015888  dw 3BE4h
1001588a  dw 3BECh
1001588c  dw 3BF4h
1001588e  dw 3BFCh
10015890  dw 3C04h
10015892  dw 3C0Ch
10015894  dw 3C14h
10015896  dw 3C20h
10015898  dw 3C28h
1001589a  dw 3EB0h
1001589c  dw 3EB4h
1001589e  dw 0h
100158a0  IMAGE_BASE_RELOCATION 
100158a8  dw 3320h
100158aa  dw 3328h
100158ac  dw 332Ch
100158ae  dw 3330h
100158b0  dw 3334h
100158b2  dw 3338h
100158b4  dw 333Ch
100158b6  dw 3340h
100158b8  dw 3344h
100158ba  dw 3348h
100158bc  dw 334Ch
100158be  dw 3350h
100158c0  dw 3354h
100158c2  dw 3358h
100158c4  dw 335Ch
100158c6  dw 3360h
100158c8  dw 3364h
100158ca  dw 34F8h
100158cc  dw 3500h
100158ce  dw 3508h
100158d0  dw 3510h
100158d2  dw 3518h
100158d4  dw 3520h
100158d6  dw 3528h
100158d8  dw 3530h
100158da  dw 3538h
100158dc  dw 3540h
100158de  dw 3548h
100158e0  dw 3550h
100158e2  dw 3558h
100158e4  dw 3560h
100158e6  dw 3568h
100158e8  dw 3570h
100158ea  dw 3578h
100158ec  dw 3580h
100158ee  dw 3588h
100158f0  dw 3590h
100158f2  dw 3598h
100158f4  dw 35A0h
100158f6  dw 35A8h
100158f8  dw 35B0h
100158fa  dw 35B8h
100158fc  dw 35C0h
100158fe  dw 35C8h
10015900  dw 35D0h
10015902  dw 35D8h
10015904  dw 35E0h
10015906  dw 35E8h
10015908  dw 35F0h
1001590a  dw 35F8h
1001590c  dw 3600h
1001590e  dw 3608h
10015910  dw 3610h
10015912  dw 3618h
10015914  dw 3620h
10015916  dw 3628h
10015918  dw 3630h
1001591a  dw 3638h
1001591c  dw 3640h
1001591e  dw 3648h
10015920  dw 3650h
10015922  dw 3658h
10015924  dw 3660h
10015926  dw 3668h
10015928  dw 3670h
1001592a  dw 3678h
1001592c  dw 3680h
1001592e  dw 3688h
10015930  dw 3690h
10015932  dw 3698h
10015934  dw 36A0h
10015936  dw 36A8h
10015938  dw 36B0h
1001593a  dw 36B8h
1001593c  dw 36C0h
1001593e  dw 36C8h
10015940  dw 36D0h
10015942  dw 36D8h
10015944  dw 36E0h
10015946  dw 36E8h
10015948  dw 36F0h
1001594a  dw 36F8h
1001594c  dw 3700h
1001594e  dw 3708h
10015950  dw 3710h
10015952  dw 3718h
10015954  dw 3720h
10015956  dw 3728h
10015958  dw 3730h
1001595a  dw 3738h
1001595c  dw 3740h
1001595e  dw 3748h
10015960  dw 3750h
10015962  dw 3758h
10015964  dw 3760h
10015966  dw 3768h
10015968  dw 3770h
1001596a  dw 3778h
1001596c  dw 3780h
1001596e  dw 3788h
10015970  dw 3790h
10015972  dw 3798h
10015974  dw 37A0h
10015976  dw 37A8h
10015978  dw 37B0h
1001597a  dw 37B8h
1001597c  dw 37C0h
1001597e  dw 37C8h
10015980  dw 37D0h
10015982  dw 37D8h
10015984  dw 37E0h
10015986  dw 37E8h
10015988  dw 37F0h
1001598a  dw 37F8h
1001598c  dw 3800h
1001598e  dw 3808h
10015990  dw 3810h
10015992  dw 3818h
10015994  dw 3820h
10015996  dw 3828h
10015998  dw 3830h
1001599a  dw 3838h
1001599c  dw 3840h
1001599e  dw 3848h
100159a0  dw 3850h
100159a2  dw 3858h
100159a4  dw 3860h
100159a6  dw 3868h
100159a8  dw 3870h
100159aa  dw 3878h
100159ac  dw 3880h
100159ae  dw 3888h
100159b0  dw 3890h
100159b2  dw 3898h
100159b4  dw 38A0h
100159b6  dw 38A8h
100159b8  dw 38B0h
100159ba  dw 38B8h
100159bc  dw 38C0h
100159be  dw 38C8h
100159c0  dw 38D0h
100159c2  dw 38D8h
100159c4  dw 38E0h
100159c6  dw 38E8h
100159c8  dw 38F0h
100159ca  dw 38F8h
100159cc  dw 3900h
100159ce  dw 3908h
100159d0  dw 3910h
100159d2  dw 3918h
100159d4  dw 3920h
100159d6  dw 3928h
100159d8  dw 3930h
100159da  dw 3938h
100159dc  dw 3940h
100159de  dw 3948h
100159e0  dw 3950h
100159e2  dw 3958h
100159e4  dw 3960h
100159e6  dw 3968h
100159e8  dw 3970h
100159ea  dw 3978h
100159ec  dw 3980h
100159ee  dw 3988h
100159f0  dw 3990h
100159f2  dw 3998h
100159f4  dw 39A0h
100159f6  dw 39A8h
100159f8  dw 39B0h
100159fa  dw 39B8h
100159fc  dw 39C0h
100159fe  dw 39C8h
10015a00  dw 39D0h
10015a02  dw 39D8h
10015a04  dw 39E0h
10015a06  dw 39E8h
10015a08  dw 39F0h
10015a0a  dw 39F8h
10015a0c  dw 3A00h
10015a0e  dw 3A08h
10015a10  dw 3A10h
10015a12  dw 3A18h
10015a14  dw 3A20h
10015a16  dw 3A28h
10015a18  dw 3A30h
10015a1a  dw 3A38h
10015a1c  dw 3A40h
10015a1e  dw 3A48h
10015a20  dw 3A50h
10015a22  dw 3A58h
10015a24  dw 3A60h
10015a26  dw 3A68h
10015a28  dw 3A70h
10015a2a  dw 3A78h
10015a2c  dw 3A80h
10015a2e  dw 3A88h
10015a30  dw 3A90h
10015a32  dw 3A98h
10015a34  dw 3AA0h
10015a36  dw 3AA8h
10015a38  dw 3AB0h
10015a3a  dw 3AB8h
10015a3c  dw 3AC0h
10015a3e  dw 3CF0h
10015a40  dw 3CF4h
10015a42  dw 3CF8h
10015a44  dw 3CFCh
10015a46  dw 3D00h
10015a48  dw 3D04h
10015a4a  dw 3D08h
10015a4c  dw 3D0Ch
10015a4e  dw 3D10h
10015a50  dw 3D14h
10015a52  dw 3D18h
10015a54  dw 3D1Ch
10015a56  dw 3D20h
10015a58  dw 3D24h
10015a5a  dw 3D28h
10015a5c  dw 3D2Ch
10015a5e  dw 3D30h
10015a60  dw 3D34h
10015a62  dw 3D38h
10015a64  dw 3D3Ch
10015a66  dw 3D40h
10015a68  dw 3D44h
10015a6a  dw 3D48h
10015a6c  dw 3D4Ch
10015a6e  dw 3D50h
10015a70  dw 3D54h
10015a72  dw 3D58h
10015a74  dw 3D5Ch
10015a76  dw 3D60h
10015a78  dw 3D64h
10015a7a  dw 3D68h
10015a7c  dw 3D6Ch
10015a7e  dw 3D70h
10015a80  dw 3D74h
10015a82  dw 3D78h
10015a84  dw 3D7Ch
10015a86  dw 3D80h
10015a88  dw 3D84h
10015a8a  dw 3D88h
10015a8c  dw 3D8Ch
10015a8e  dw 3D90h
10015a90  dw 3D94h
10015a92  dw 3D98h
10015a94  dw 3D9Ch
10015a96  dw 3DB0h
10015a98  dw 3DB4h
10015a9a  dw 3DB8h
10015a9c  dw 3DBCh
10015a9e  dw 3DC0h
10015aa0  dw 3DC4h
10015aa2  dw 3DC8h
10015aa4  dw 3DCCh
10015aa6  dw 3DD0h
10015aa8  dw 3DD4h
10015aaa  dw 3DE0h
10015aac  IMAGE_BASE_RELOCATION 
10015ab4  dw 3140h
10015ab6  dw 3144h
; undefined 1352 bytes at 10015ab8
