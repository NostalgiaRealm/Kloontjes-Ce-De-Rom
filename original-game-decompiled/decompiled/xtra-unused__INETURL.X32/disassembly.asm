; Ghidra listing for INETURL.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 * __fastcall FUN_10001000(undefined4 * param_1)
10001000  33d2                 XOR EDX,EDX
10001002  b830750000           MOV EAX,0x7530
10001007  c70100e00010         MOV dword ptr [ECX],0x1000e000
1000100d  895104               MOV dword ptr [ECX + 0x4],EDX
10001010  885108               MOV byte ptr [ECX + 0x8],DL
10001013  8981f0010000         MOV dword ptr [ECX + 0x1f0],EAX
10001019  8981f4010000         MOV dword ptr [ECX + 0x1f4],EAX
1000101f  8991e8010000         MOV dword ptr [ECX + 0x1e8],EDX
10001025  b8ffffffff           MOV EAX,0xffffffff
1000102a  895126               MOV dword ptr [ECX + 0x26],EDX
1000102d  8981d4010000         MOV dword ptr [ECX + 0x1d4],EAX
10001033  8981c0010000         MOV dword ptr [ECX + 0x1c0],EAX
10001039  8bc1                 MOV EAX,ECX
1000103b  8991ec010000         MOV dword ptr [ECX + 0x1ec],EDX
10001041  c3                   RET
; undefined 14 bytes at 10001042

; ==== FUNCTION FUN_10001050 entry=10001050 sig=undefined4 * __thiscall FUN_10001050(void * this, byte param_1)
10001050  56                   PUSH ESI
10001051  8bf1                 MOV ESI,ECX
10001053  e818000000           CALL 0x10001070
10001058  f644240801           TEST byte ptr [ESP + 0x8],0x1
1000105d  7409                 JZ 0x10001068
1000105f  56                   PUSH ESI
10001060  e81b4c0000           CALL 0x10005c80
10001065  83c404               ADD ESP,0x4
10001068  8bc6                 MOV EAX,ESI
1000106a  5e                   POP ESI
1000106b  c20400               RET 0x4
; undefined 2 bytes at 1000106e

; ==== FUNCTION FUN_10001070 entry=10001070 sig=undefined __fastcall FUN_10001070(undefined4 * param_1)
10001070  c70100e00010         MOV dword ptr [ECX],0x1000e000
10001076  c3                   RET
; undefined 9 bytes at 10001077

; ==== FUNCTION FUN_10001080 entry=10001080 sig=undefined4 __thiscall FUN_10001080(void * this, undefined4 param_1, LPCSTR param_2)
10001080  53                   PUSH EBX
10001081  56                   PUSH ESI
10001082  57                   PUSH EDI
10001083  8bd9                 MOV EBX,ECX
10001085  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001089  55                   PUSH EBP
1000108a  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000108e  8d4308               LEA EAX,[EBX + 0x8]
10001091  57                   PUSH EDI
10001092  8b2df0410110         MOV EBP,dword ptr [0x100141f0]
10001098  50                   PUSH EAX
10001099  897304               MOV dword ptr [EBX + 0x4],ESI
1000109c  ffd5                 CALL EBP
1000109e  57                   PUSH EDI
1000109f  ff15b01c0110         CALL dword ptr [0x10011cb0]
100010a5  8be8                 MOV EBP,EAX
100010a7  8dbbc4010000         LEA EDI,[EBX + 0x1c4]
100010ad  33c0                 XOR EAX,EAX
100010af  56                   PUSH ESI
100010b0  8907                 MOV dword ptr [EDI],EAX
100010b2  894704               MOV dword ptr [EDI + 0x4],EAX
100010b5  894708               MOV dword ptr [EDI + 0x8],EAX
100010b8  89470c               MOV dword ptr [EDI + 0xc],EAX
100010bb  ff153c1d0110         CALL dword ptr [0x10011d3c]
100010c1  668983c6010000       MOV word ptr [EBX + 0x1c6],AX
100010c8  6a06                 PUSH 0x6
100010ca  66c7070200           MOV word ptr [EDI],0x2
100010cf  6a01                 PUSH 0x1
100010d1  6a02                 PUSH 0x2
100010d3  89abc8010000         MOV dword ptr [EBX + 0x1c8],EBP
100010d9  ff15c01c0110         CALL dword ptr [0x10011cc0]
100010df  8983c0010000         MOV dword ptr [EBX + 0x1c0],EAX
100010e5  83f8ff               CMP EAX,-0x1
100010e8  7512                 JNZ 0x100010fc
100010ea  ff15301d0110         CALL dword ptr [0x10011d30]
100010f0  b801000000           MOV EAX,0x1
100010f5  5d                   POP EBP
100010f6  5f                   POP EDI
100010f7  5e                   POP ESI
100010f8  5b                   POP EBX
100010f9  c20800               RET 0x8
100010fc  6a10                 PUSH 0x10
100010fe  57                   PUSH EDI
100010ff  50                   PUSH EAX
10001100  ff15841c0110         CALL dword ptr [0x10011c84]
10001106  83f8ff               CMP EAX,-0x1
10001109  7512                 JNZ 0x1000111d
1000110b  ff15301d0110         CALL dword ptr [0x10011d30]
10001111  b802000000           MOV EAX,0x2
10001116  5d                   POP EBP
10001117  5f                   POP EDI
10001118  5e                   POP ESI
10001119  5b                   POP EBX
1000111a  c20800               RET 0x8
1000111d  33c0                 XOR EAX,EAX
1000111f  5d                   POP EBP
10001120  5f                   POP EDI
10001121  5e                   POP ESI
10001122  5b                   POP EBX
10001123  c20800               RET 0x8
; undefined 10 bytes at 10001126

; ==== FUNCTION FUN_10001130 entry=10001130 sig=undefined __fastcall FUN_10001130(void * param_1)
10001130  56                   PUSH ESI
10001131  6a00                 PUSH 0x0
10001133  8bf1                 MOV ESI,ECX
10001135  ff15381d0110         CALL dword ptr [0x10011d38]
1000113b  50                   PUSH EAX
1000113c  8bce                 MOV ECX,ESI
1000113e  668b44240c           MOV AX,word ptr [ESP + 0xc]
10001143  6a02                 PUSH 0x2
10001145  6a05                 PUSH 0x5
10001147  50                   PUSH EAX
10001148  e813000000           CALL 0x10001160
1000114d  5e                   POP ESI
1000114e  c20400               RET 0x4
; undefined 15 bytes at 10001151

; ==== FUNCTION FUN_10001160 entry=10001160 sig=undefined4 __thiscall FUN_10001160(void * this, undefined2 param_1, undefined2 param_2, undefined4 param_3)
10001160  56                   PUSH ESI
10001161  33c0                 XOR EAX,EAX
10001163  57                   PUSH EDI
10001164  8bf1                 MOV ESI,ECX
10001166  668b4c240c           MOV CX,word ptr [ESP + 0xc]
1000116b  8dbed8010000         LEA EDI,[ESI + 0x1d8]
10001171  51                   PUSH ECX
10001172  8907                 MOV dword ptr [EDI],EAX
10001174  894704               MOV dword ptr [EDI + 0x4],EAX
10001177  894708               MOV dword ptr [EDI + 0x8],EAX
1000117a  89470c               MOV dword ptr [EDI + 0xc],EAX
1000117d  ff153c1d0110         CALL dword ptr [0x10011d3c]
10001183  668b4c2414           MOV CX,word ptr [ESP + 0x14]
10001188  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000118c  668986da010000       MOV word ptr [ESI + 0x1da],AX
10001193  8996dc010000         MOV dword ptr [ESI + 0x1dc],EDX
10001199  66890f               MOV word ptr [EDI],CX
1000119c  8b4626               MOV EAX,dword ptr [ESI + 0x26]
1000119f  50                   PUSH EAX
100011a0  6a01                 PUSH 0x1
100011a2  6a02                 PUSH 0x2
100011a4  ff15c01c0110         CALL dword ptr [0x10011cc0]
100011aa  8986d4010000         MOV dword ptr [ESI + 0x1d4],EAX
100011b0  83f8ff               CMP EAX,-0x1
100011b3  750a                 JNZ 0x100011bf
100011b5  b802000000           MOV EAX,0x2
100011ba  5f                   POP EDI
100011bb  5e                   POP ESI
100011bc  c21000               RET 0x10
100011bf  6a10                 PUSH 0x10
100011c1  57                   PUSH EDI
100011c2  50                   PUSH EAX
100011c3  ff15241d0110         CALL dword ptr [0x10011d24]
100011c9  83f8ff               CMP EAX,-0x1
100011cc  750a                 JNZ 0x100011d8
100011ce  b803000000           MOV EAX,0x3
100011d3  5f                   POP EDI
100011d4  5e                   POP ESI
100011d5  c21000               RET 0x10
100011d8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100011dc  8b8ed4010000         MOV ECX,dword ptr [ESI + 0x1d4]
100011e2  50                   PUSH EAX
100011e3  51                   PUSH ECX
100011e4  ff15f41c0110         CALL dword ptr [0x10011cf4]
100011ea  83f8ff               CMP EAX,-0x1
100011ed  750a                 JNZ 0x100011f9
100011ef  b804000000           MOV EAX,0x4
100011f4  5f                   POP EDI
100011f5  5e                   POP ESI
100011f6  c21000               RET 0x10
100011f9  33c0                 XOR EAX,EAX
100011fb  5f                   POP EDI
100011fc  c786e801000001000000 MOV dword ptr [ESI + 0x1e8],0x1
10001206  5e                   POP ESI
10001207  c21000               RET 0x10
; undefined 6 bytes at 1000120a

; ==== FUNCTION FUN_10001210 entry=10001210 sig=bool __fastcall FUN_10001210(int param_1)
10001210  83ec04               SUB ESP,0x4
10001213  8d442400             LEA EAX,[ESP]
10001217  56                   PUSH ESI
10001218  8b91d4010000         MOV EDX,dword ptr [ECX + 0x1d4]
1000121e  8bf1                 MOV ESI,ECX
10001220  c744240410000000     MOV dword ptr [ESP + 0x4],0x10
10001228  50                   PUSH EAX
10001229  8d8ec4010000         LEA ECX,[ESI + 0x1c4]
1000122f  51                   PUSH ECX
10001230  52                   PUSH EDX
10001231  ff15201d0110         CALL dword ptr [0x10011d20]
10001237  8986c0010000         MOV dword ptr [ESI + 0x1c0],EAX
1000123d  40                   INC EAX
1000123e  5e                   POP ESI
1000123f  83f801               CMP EAX,0x1
10001242  1bc0                 SBB EAX,EAX
10001244  83c404               ADD ESP,0x4
10001247  f7d8                 NEG EAX
10001249  c3                   RET
; undefined 6 bytes at 1000124a

; ==== FUNCTION FUN_10001250 entry=10001250 sig=undefined4 __fastcall FUN_10001250(int param_1)
10001250  56                   PUSH ESI
10001251  8b81c0010000         MOV EAX,dword ptr [ECX + 0x1c0]
10001257  8bf1                 MOV ESI,ECX
10001259  83f8ff               CMP EAX,-0x1
1000125c  7413                 JZ 0x10001271
1000125e  50                   PUSH EAX
1000125f  ff15bc1c0110         CALL dword ptr [0x10011cbc]
10001265  83f8ff               CMP EAX,-0x1
10001268  7507                 JNZ 0x10001271
1000126a  b802000000           MOV EAX,0x2
1000126f  5e                   POP ESI
10001270  c3                   RET
10001271  83bee801000001       CMP dword ptr [ESI + 0x1e8],0x1
10001278  753e                 JNZ 0x100012b8
1000127a  6a02                 PUSH 0x2
1000127c  8b86d4010000         MOV EAX,dword ptr [ESI + 0x1d4]
10001282  c786e801000000000000 MOV dword ptr [ESI + 0x1e8],0x0
1000128c  50                   PUSH EAX
1000128d  ff159c1c0110         CALL dword ptr [0x10011c9c]
10001293  83f8ff               CMP EAX,-0x1
10001296  7507                 JNZ 0x1000129f
10001298  b803000000           MOV EAX,0x3
1000129d  5e                   POP ESI
1000129e  c3                   RET
1000129f  8b86d4010000         MOV EAX,dword ptr [ESI + 0x1d4]
100012a5  50                   PUSH EAX
100012a6  ff15bc1c0110         CALL dword ptr [0x10011cbc]
100012ac  83f8ff               CMP EAX,-0x1
100012af  7507                 JNZ 0x100012b8
100012b1  b804000000           MOV EAX,0x4
100012b6  5e                   POP ESI
100012b7  c3                   RET
100012b8  33c0                 XOR EAX,EAX
100012ba  5e                   POP ESI
100012bb  c3                   RET
; undefined 4 bytes at 100012bc

; ==== FUNCTION FUN_100012c0 entry=100012c0 sig=undefined __thiscall FUN_100012c0(void * this, LPCSTR param_1, int param_2)
100012c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100012c4  56                   PUSH ESI
100012c5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100012c9  57                   PUSH EDI
100012ca  8bf9                 MOV EDI,ECX
100012cc  85c0                 TEST EAX,EAX
100012ce  7f07                 JG 0x100012d7
100012d0  56                   PUSH ESI
100012d1  ff155c410110         CALL dword ptr [0x1001415c]
100012d7  6a00                 PUSH 0x0
100012d9  50                   PUSH EAX
100012da  56                   PUSH ESI
100012db  8b87c0010000         MOV EAX,dword ptr [EDI + 0x1c0]
100012e1  50                   PUSH EAX
100012e2  ff15341d0110         CALL dword ptr [0x10011d34]
100012e8  5f                   POP EDI
100012e9  5e                   POP ESI
100012ea  c20800               RET 0x8
; undefined 3 bytes at 100012ed

; ==== FUNCTION FUN_100012f0 entry=100012f0 sig=undefined __thiscall FUN_100012f0(void * this, LPCSTR param_1)
100012f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100012f4  6aff                 PUSH -0x1
100012f6  50                   PUSH EAX
100012f7  e8c4ffffff           CALL 0x100012c0
100012fc  c20400               RET 0x4
; undefined 1 bytes at 100012ff

; ==== FUNCTION FUN_10001300 entry=10001300 sig=int __thiscall FUN_10001300(void * this, undefined4 param_1, undefined4 param_2)
10001300  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001304  56                   PUSH ESI
10001305  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001309  6a00                 PUSH 0x0
1000130b  50                   PUSH EAX
1000130c  8b89c0010000         MOV ECX,dword ptr [ECX + 0x1c0]
10001312  52                   PUSH EDX
10001313  51                   PUSH ECX
10001314  ff15181d0110         CALL dword ptr [0x10011d18]
1000131a  8bf0                 MOV ESI,EAX
1000131c  85f6                 TEST ESI,ESI
1000131e  7d06                 JGE 0x10001326
10001320  ff15301d0110         CALL dword ptr [0x10011d30]
10001326  8bc6                 MOV EAX,ESI
10001328  5e                   POP ESI
10001329  c20800               RET 0x8
; undefined 4 bytes at 1000132c

; ==== FUNCTION FUN_10001330 entry=10001330 sig=int __thiscall FUN_10001330(void * this, undefined1 * param_1, int param_2)
10001330  53                   PUSH EBX
10001331  56                   PUSH ESI
10001332  57                   PUSH EDI
10001333  8bd9                 MOV EBX,ECX
10001335  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001339  55                   PUSH EBP
1000133a  33ed                 XOR EBP,EBP
1000133c  4f                   DEC EDI
1000133d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10001341  85ff                 TEST EDI,EDI
10001343  7e33                 JLE 0x10001378
10001345  6a01                 PUSH 0x1
10001347  8d042e               LEA EAX,[ESI + EBP*0x1]
1000134a  50                   PUSH EAX
1000134b  8bcb                 MOV ECX,EBX
1000134d  e8aeffffff           CALL 0x10001300
10001352  85c0                 TEST EAX,EAX
10001354  7e0e                 JLE 0x10001364
10001356  803c2e0a             CMP byte ptr [ESI + EBP*0x1],0xa
1000135a  7414                 JZ 0x10001370
1000135c  03e8                 ADD EBP,EAX
1000135e  3bef                 CMP EBP,EDI
10001360  7ce3                 JL 0x10001345
10001362  eb14                 JMP 0x10001378
10001364  33c0                 XOR EAX,EAX
10001366  5d                   POP EBP
10001367  5f                   POP EDI
10001368  c60600               MOV byte ptr [ESI],0x0
1000136b  5e                   POP ESI
1000136c  5b                   POP EBX
1000136d  c20800               RET 0x8
10001370  807c2eff0d           CMP byte ptr [ESI + EBP*0x1 + -0x1],0xd
10001375  7501                 JNZ 0x10001378
10001377  4d                   DEC EBP
10001378  8bc5                 MOV EAX,EBP
1000137a  c6042e00             MOV byte ptr [ESI + EBP*0x1],0x0
1000137e  5d                   POP EBP
1000137f  5f                   POP EDI
10001380  5e                   POP ESI
10001381  5b                   POP EBX
10001382  c20800               RET 0x8
; undefined 11 bytes at 10001385

; ==== FUNCTION FUN_10001390 entry=10001390 sig=int __thiscall FUN_10001390(void * this, undefined1 * param_1, int param_2, int param_3, void * param_4)
10001390  83ec04               SUB ESP,0x4
10001393  894c2400             MOV dword ptr [ESP],ECX
10001397  53                   PUSH EBX
10001398  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
1000139c  56                   PUSH ESI
1000139d  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100013a1  57                   PUSH EDI
100013a2  55                   PUSH EBP
100013a3  33ff                 XOR EDI,EDI
100013a5  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
100013a9  ff4c241c             DEC dword ptr [ESP + 0x1c]
100013ad  397c241c             CMP dword ptr [ESP + 0x1c],EDI
100013b1  7e3e                 JLE 0x100013f1
100013b3  6a01                 PUSH 0x1
100013b5  8d042f               LEA EAX,[EDI + EBP*0x1]
100013b8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100013bc  50                   PUSH EAX
100013bd  e83effffff           CALL 0x10001300
100013c2  85c0                 TEST EAX,EAX
100013c4  7e3b                 JLE 0x10001401
100013c6  8d4eff               LEA ECX,[ESI + -0x1]
100013c9  3bcf                 CMP ECX,EDI
100013cb  7f1e                 JG 0x100013eb
100013cd  33db                 XOR EBX,EBX
100013cf  85f6                 TEST ESI,ESI
100013d1  7e18                 JLE 0x100013eb
100013d3  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100013d7  8bcd                 MOV ECX,EBP
100013d9  2bd3                 SUB EDX,EBX
100013db  2bcb                 SUB ECX,EBX
100013dd  8a0c39               MOV CL,byte ptr [ECX + EDI*0x1]
100013e0  384c32ff             CMP byte ptr [EDX + ESI*0x1 + -0x1],CL
100013e4  7505                 JNZ 0x100013eb
100013e6  43                   INC EBX
100013e7  3bde                 CMP EBX,ESI
100013e9  7ce8                 JL 0x100013d3
100013eb  03f8                 ADD EDI,EAX
100013ed  3bde                 CMP EBX,ESI
100013ef  75bc                 JNZ 0x100013ad
100013f1  8bc7                 MOV EAX,EDI
100013f3  c6042f00             MOV byte ptr [EDI + EBP*0x1],0x0
100013f7  5d                   POP EBP
100013f8  5f                   POP EDI
100013f9  5e                   POP ESI
100013fa  5b                   POP EBX
100013fb  83c404               ADD ESP,0x4
100013fe  c21000               RET 0x10
10001401  33c0                 XOR EAX,EAX
10001403  c6450000             MOV byte ptr [EBP],0x0
10001407  5d                   POP EBP
10001408  5f                   POP EDI
10001409  5e                   POP ESI
1000140a  5b                   POP EBX
1000140b  83c404               ADD ESP,0x4
1000140e  c21000               RET 0x10
; undefined 15 bytes at 10001411

; ==== FUNCTION FUN_10001420 entry=10001420 sig=bool __fastcall FUN_10001420(int param_1)
10001420  83ec04               SUB ESP,0x4
10001423  8b89c0010000         MOV ECX,dword ptr [ECX + 0x1c0]
10001429  c744240000000000     MOV dword ptr [ESP],0x0
10001431  8d442400             LEA EAX,[ESP]
10001435  50                   PUSH EAX
10001436  687f660440           PUSH 0x4004667f
1000143b  51                   PUSH ECX
1000143c  ff15e01c0110         CALL dword ptr [0x10011ce0]
10001442  837c240001           CMP dword ptr [ESP],0x1
10001447  1bc0                 SBB EAX,EAX
10001449  83c404               ADD ESP,0x4
1000144c  40                   INC EAX
1000144d  c3                   RET
; undefined 2 bytes at 1000144e

; ==== FUNCTION FUN_10001450 entry=10001450 sig=undefined4 __stdcall FUN_10001450(LPCSTR param_1)
10001450  83ec04               SUB ESP,0x4
10001453  56                   PUSH ESI
10001454  57                   PUSH EDI
10001455  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10001459  8b355c410110         MOV ESI,dword ptr [0x1001415c]
1000145f  57                   PUSH EDI
10001460  ffd6                 CALL ESI
10001462  85c0                 TEST EAX,EAX
10001464  7e0e                 JLE 0x10001474
10001466  803c0740             CMP byte ptr [EDI + EAX*0x1],0x40
1000146a  7407                 JZ 0x10001473
1000146c  48                   DEC EAX
1000146d  85c0                 TEST EAX,EAX
1000146f  7ff5                 JG 0x10001466
10001471  eb01                 JMP 0x10001474
10001473  40                   INC EAX
10001474  03c7                 ADD EAX,EDI
10001476  50                   PUSH EAX
10001477  ff15f81c0110         CALL dword ptr [0x10011cf8]
1000147d  85c0                 TEST EAX,EAX
1000147f  750d                 JNZ 0x1000148e
10001481  b802000000           MOV EAX,0x2
10001486  5f                   POP EDI
10001487  5e                   POP ESI
10001488  83c404               ADD ESP,0x4
1000148b  c20c00               RET 0xc
1000148e  8b400c               MOV EAX,dword ptr [EAX + 0xc]
10001491  8b00                 MOV EAX,dword ptr [EAX]
10001493  8a08                 MOV CL,byte ptr [EAX]
10001495  8a5001               MOV DL,byte ptr [EAX + 0x1]
10001498  884c2408             MOV byte ptr [ESP + 0x8],CL
1000149c  88542409             MOV byte ptr [ESP + 0x9],DL
100014a0  8a4802               MOV CL,byte ptr [EAX + 0x2]
100014a3  8a4003               MOV AL,byte ptr [EAX + 0x3]
100014a6  884c240a             MOV byte ptr [ESP + 0xa],CL
100014aa  8844240b             MOV byte ptr [ESP + 0xb],AL
100014ae  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100014b2  52                   PUSH EDX
100014b3  ff15ec1c0110         CALL dword ptr [0x10011cec]
100014b9  8bf8                 MOV EDI,EAX
100014bb  85ff                 TEST EDI,EDI
100014bd  750d                 JNZ 0x100014cc
100014bf  b802000000           MOV EAX,0x2
100014c4  5f                   POP EDI
100014c5  5e                   POP ESI
100014c6  83c404               ADD ESP,0x4
100014c9  c20c00               RET 0xc
100014cc  57                   PUSH EDI
100014cd  ffd6                 CALL ESI
100014cf  40                   INC EAX
100014d0  3b442418             CMP EAX,dword ptr [ESP + 0x18]
100014d4  7e0d                 JLE 0x100014e3
100014d6  b801000000           MOV EAX,0x1
100014db  5f                   POP EDI
100014dc  5e                   POP ESI
100014dd  83c404               ADD ESP,0x4
100014e0  c20c00               RET 0xc
100014e3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100014e7  57                   PUSH EDI
100014e8  50                   PUSH EAX
100014e9  ff15f0410110         CALL dword ptr [0x100141f0]
100014ef  33c0                 XOR EAX,EAX
100014f1  5f                   POP EDI
100014f2  5e                   POP ESI
100014f3  83c404               ADD ESP,0x4
100014f6  c20c00               RET 0xc
; undefined 7 bytes at 100014f9

; ==== FUNCTION FUN_10001500 entry=10001500 sig=bool __stdcall FUN_10001500(undefined4 param_1)
10001500  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001504  50                   PUSH EAX
10001505  ff15b01c0110         CALL dword ptr [0x10011cb0]
1000150b  40                   INC EAX
1000150c  83f801               CMP EAX,0x1
1000150f  1bc0                 SBB EAX,EAX
10001511  f7d8                 NEG EAX
10001513  c20400               RET 0x4
; undefined 10 bytes at 10001516

; ==== FUNCTION FUN_10001520 entry=10001520 sig=undefined4 __stdcall FUN_10001520(void)
10001520  b801000000           MOV EAX,0x1
10001525  c3                   RET
; undefined 10 bytes at 10001526

; ==== FUNCTION FUN_10001530 entry=10001530 sig=undefined4 __stdcall FUN_10001530(LPCSTR param_1, undefined4 param_2)
10001530  53                   PUSH EBX
10001531  56                   PUSH ESI
10001532  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001536  57                   PUSH EDI
10001537  8bf9                 MOV EDI,ECX
10001539  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000153d  56                   PUSH ESI
1000153e  c60300               MOV byte ptr [EBX],0x0
10001541  53                   PUSH EBX
10001542  ff15c81c0110         CALL dword ptr [0x10011cc8]
10001548  803b00               CMP byte ptr [EBX],0x0
1000154b  750b                 JNZ 0x10001558
1000154d  b801000000           MOV EAX,0x1
10001552  5f                   POP EDI
10001553  5e                   POP ESI
10001554  5b                   POP EBX
10001555  c20800               RET 0x8
10001558  56                   PUSH ESI
10001559  8bcf                 MOV ECX,EDI
1000155b  53                   PUSH EBX
1000155c  53                   PUSH EBX
1000155d  e8eefeffff           CALL 0x10001450
10001562  5f                   POP EDI
10001563  5e                   POP ESI
10001564  5b                   POP EBX
10001565  c20800               RET 0x8
; undefined 8 bytes at 10001568

; ==== FUNCTION FUN_10001570 entry=10001570 sig=undefined __stdcall FUN_10001570(void)
10001570  c3                   RET
; undefined 15 bytes at 10001571

; ==== FUNCTION FUN_10001580 entry=10001580 sig=undefined __stdcall FUN_10001580(void)
10001580  c3                   RET
; undefined 15 bytes at 10001581

; ==== FUNCTION FUN_10001590 entry=10001590 sig=undefined __stdcall FUN_10001590(int param_1, undefined4 param_2, undefined4 param_3)
10001590  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001594  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001598  52                   PUSH EDX
10001599  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000159c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100015a0  50                   PUSH EAX
100015a1  51                   PUSH ECX
100015a2  8b01                 MOV EAX,dword ptr [ECX]
100015a4  ff10                 CALL dword ptr [EAX]
100015a6  c20c00               RET 0xc
; undefined 7 bytes at 100015a9

; ==== FUNCTION FUN_100015b0 entry=100015b0 sig=undefined __stdcall FUN_100015b0(int param_1)
100015b0  56                   PUSH ESI
100015b1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100015b5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100015b8  50                   PUSH EAX
100015b9  8b00                 MOV EAX,dword ptr [EAX]
100015bb  ff5004               CALL dword ptr [EAX + 0x4]
100015be  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100015c1  40                   INC EAX
100015c2  894608               MOV dword ptr [ESI + 0x8],EAX
100015c5  5e                   POP ESI
100015c6  c20400               RET 0x4
; undefined 7 bytes at 100015c9

; ==== FUNCTION FUN_100015d0 entry=100015d0 sig=int __stdcall FUN_100015d0(undefined4 * param_1)
100015d0  53                   PUSH EBX
100015d1  56                   PUSH ESI
100015d2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100015d6  57                   PUSH EDI
100015d7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100015da  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100015dd  4e                   DEC ESI
100015de  897308               MOV dword ptr [EBX + 0x8],ESI
100015e1  7524                 JNZ 0x10001607
100015e3  85db                 TEST EBX,EBX
100015e5  7407                 JZ 0x100015ee
100015e7  8bcb                 MOV ECX,EBX
100015e9  e812010000           CALL 0x10001700
100015ee  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100015f1  50                   PUSH EAX
100015f2  53                   PUSH EBX
100015f3  e8a8220000           CALL 0x100038a0
100015f8  83c408               ADD ESP,0x8
100015fb  ff0d3c020110         DEC dword ptr [0x1001023c]
10001601  8b07                 MOV EAX,dword ptr [EDI]
10001603  57                   PUSH EDI
10001604  ff5008               CALL dword ptr [EAX + 0x8]
10001607  57                   PUSH EDI
10001608  8b07                 MOV EAX,dword ptr [EDI]
1000160a  ff5008               CALL dword ptr [EAX + 0x8]
1000160d  8bc6                 MOV EAX,ESI
1000160f  5f                   POP EDI
10001610  5e                   POP ESI
10001611  5b                   POP EBX
10001612  c20400               RET 0x4
; undefined 11 bytes at 10001615

; ==== FUNCTION FUN_10001620 entry=10001620 sig=int __stdcall FUN_10001620(int * param_1, undefined4 * param_2)
10001620  83ec04               SUB ESP,0x4
10001623  c744240000000000     MOV dword ptr [ESP],0x0
1000162b  53                   PUSH EBX
1000162c  56                   PUSH ESI
1000162d  57                   PUSH EDI
1000162e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001632  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001635  50                   PUSH EAX
10001636  6a0c                 PUSH 0xc
10001638  e813220000           CALL 0x10003850
1000163d  83c408               ADD ESP,0x8
10001640  8bf0                 MOV ESI,EAX
10001642  85f6                 TEST ESI,ESI
10001644  742d                 JZ 0x10001673
10001646  57                   PUSH EDI
10001647  897e04               MOV dword ptr [ESI + 0x4],EDI
1000164a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001651  8b07                 MOV EAX,dword ptr [EDI]
10001653  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001656  ffd3                 CALL EBX
10001658  57                   PUSH EDI
10001659  ffd3                 CALL EBX
1000165b  ff053c020110         INC dword ptr [0x1001023c]
10001661  85f6                 TEST ESI,ESI
10001663  740e                 JZ 0x10001673
10001665  8d44240c             LEA EAX,[ESP + 0xc]
10001669  8bce                 MOV ECX,ESI
1000166b  50                   PUSH EAX
1000166c  e86f000000           CALL 0x100016e0
10001671  eb02                 JMP 0x10001675
10001673  33c0                 XOR EAX,EAX
10001675  85c0                 TEST EAX,EAX
10001677  7411                 JZ 0x1000168a
10001679  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000167e  7412                 JZ 0x10001692
10001680  50                   PUSH EAX
10001681  8b00                 MOV EAX,dword ptr [EAX]
10001683  ff5008               CALL dword ptr [EAX + 0x8]
10001686  33c0                 XOR EAX,EAX
10001688  eb08                 JMP 0x10001692
1000168a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001692  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001696  8901                 MOV dword ptr [ECX],EAX
10001698  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000169c  5f                   POP EDI
1000169d  5e                   POP ESI
1000169e  5b                   POP EBX
1000169f  83c404               ADD ESP,0x4
100016a2  c20800               RET 0x8
; undefined 11 bytes at 100016a5

; ==== FUNCTION FUN_100016b0 entry=100016b0 sig=undefined4 __stdcall FUN_100016b0(int param_1)
100016b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100016b4  33d2                 XOR EDX,EDX
100016b6  b9ffffffff           MOV ECX,0xffffffff
100016bb  885018               MOV byte ptr [EAX + 0x18],DL
100016be  894858               MOV dword ptr [EAX + 0x58],ECX
100016c1  88505c               MOV byte ptr [EAX + 0x5c],DL
100016c4  89889c000000         MOV dword ptr [EAX + 0x9c],ECX
100016ca  33c0                 XOR EAX,EAX
100016cc  c20400               RET 0x4
; undefined 1 bytes at 100016cf

; ==== FUNCTION FUN_100016d0 entry=100016d0 sig=undefined __stdcall FUN_100016d0(void)
100016d0  c20400               RET 0x4

; ==== FUNCTION FUN_100016d3 entry=100016d3 sig=undefined FUN_100016d3(void)
100016d3  cc                   INT3

; ==== FUNCTION FUN_100016d4 entry=100016d4 sig=undefined FUN_100016d4(void)
100016d4  cc                   INT3

; ==== FUNCTION FUN_100016d5 entry=100016d5 sig=undefined FUN_100016d5(void)
100016d5  cc                   INT3

; ==== FUNCTION FUN_100016d6 entry=100016d6 sig=undefined FUN_100016d6(void)
100016d6  cc                   INT3

; ==== FUNCTION FUN_100016d7 entry=100016d7 sig=undefined FUN_100016d7(void)
100016d7  cc                   INT3

; ==== FUNCTION FUN_100016d8 entry=100016d8 sig=undefined FUN_100016d8(void)
100016d8  cc                   INT3

; ==== FUNCTION FUN_100016d9 entry=100016d9 sig=undefined FUN_100016d9(void)
100016d9  cc                   INT3

; ==== FUNCTION FUN_100016da entry=100016da sig=undefined FUN_100016da(void)
100016da  cc                   INT3

; ==== FUNCTION FUN_100016db entry=100016db sig=undefined FUN_100016db(void)
100016db  cc                   INT3

; ==== FUNCTION FUN_100016dc entry=100016dc sig=undefined FUN_100016dc(void)
100016dc  cc                   INT3

; ==== FUNCTION FUN_100016dd entry=100016dd sig=undefined FUN_100016dd(void)
100016dd  cc                   INT3

; ==== FUNCTION FUN_100016de entry=100016de sig=undefined FUN_100016de(void)
100016de  cc                   INT3

; ==== FUNCTION FUN_100016df entry=100016df sig=undefined FUN_100016df(void)
100016df  cc                   INT3

; ==== FUNCTION FUN_100016e0 entry=100016e0 sig=undefined4 * __thiscall FUN_100016e0(void * this, undefined4 * param_1)
100016e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100016e4  c70108e00010         MOV dword ptr [ECX],0x1000e008
100016ea  c70000000000         MOV dword ptr [EAX],0x0
100016f0  8bc1                 MOV EAX,ECX
100016f2  c20400               RET 0x4
; undefined 11 bytes at 100016f5

; ==== FUNCTION FUN_10001700 entry=10001700 sig=undefined __fastcall FUN_10001700(undefined4 * param_1)
10001700  c70108e00010         MOV dword ptr [ECX],0x1000e008
10001706  c3                   RET
; undefined 9 bytes at 10001707

; ==== FUNCTION FUN_10001710 entry=10001710 sig=undefined4 __stdcall FUN_10001710(void)
10001710  b8d0070480           MOV EAX,0x800407d0
10001715  c20800               RET 0x8
; undefined 8 bytes at 10001718

; ==== FUNCTION FUN_10001720 entry=10001720 sig=undefined4 __stdcall FUN_10001720(void)
10001720  b8d0070480           MOV EAX,0x800407d0
10001725  c20800               RET 0x8
; undefined 8 bytes at 10001728

; ==== FUNCTION FUN_10001730 entry=10001730 sig=undefined4 __stdcall FUN_10001730(void)
10001730  b8d0070480           MOV EAX,0x800407d0
10001735  c20c00               RET 0xc
; undefined 8 bytes at 10001738

; ==== FUNCTION FUN_10001740 entry=10001740 sig=undefined4 __stdcall FUN_10001740(void)
10001740  b8d0070480           MOV EAX,0x800407d0
10001745  c20800               RET 0x8
; undefined 8 bytes at 10001748

; ==== FUNCTION FUN_10001750 entry=10001750 sig=int __stdcall FUN_10001750(int param_1)
10001750  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001754  83ec04               SUB ESP,0x4
10001757  8d4c2400             LEA ECX,[ESP]
1000175b  56                   PUSH ESI
1000175c  57                   PUSH EDI
1000175d  51                   PUSH ECX
1000175e  8b7804               MOV EDI,dword ptr [EAX + 0x4]
10001761  6898e20010           PUSH 0x1000e298
10001766  6888e20010           PUSH 0x1000e288
1000176b  8b4708               MOV EAX,dword ptr [EDI + 0x8]
1000176e  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10001776  50                   PUSH EAX
10001777  8b30                 MOV ESI,dword ptr [EAX]
10001779  ff560c               CALL dword ptr [ESI + 0xc]
1000177c  8bf0                 MOV ESI,EAX
1000177e  85f6                 TEST ESI,ESI
10001780  753d                 JNZ 0x100017bf
10001782  8d4f18               LEA ECX,[EDI + 0x18]
10001785  803900               CMP byte ptr [ECX],0x0
10001788  7413                 JZ 0x1000179d
1000178a  8b4758               MOV EAX,dword ptr [EDI + 0x58]
1000178d  50                   PUSH EAX
1000178e  51                   PUSH ECX
1000178f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001793  6a02                 PUSH 0x2
10001795  51                   PUSH ECX
10001796  8b01                 MOV EAX,dword ptr [ECX]
10001798  ff5040               CALL dword ptr [EAX + 0x40]
1000179b  8bf0                 MOV ESI,EAX
1000179d  85f6                 TEST ESI,ESI
1000179f  7522                 JNZ 0x100017c3
100017a1  8d4f5c               LEA ECX,[EDI + 0x5c]
100017a4  803900               CMP byte ptr [ECX],0x0
100017a7  7416                 JZ 0x100017bf
100017a9  8b879c000000         MOV EAX,dword ptr [EDI + 0x9c]
100017af  50                   PUSH EAX
100017b0  51                   PUSH ECX
100017b1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100017b5  6a01                 PUSH 0x1
100017b7  51                   PUSH ECX
100017b8  8b01                 MOV EAX,dword ptr [ECX]
100017ba  ff5040               CALL dword ptr [EAX + 0x40]
100017bd  8bf0                 MOV ESI,EAX
100017bf  85f6                 TEST ESI,ESI
100017c1  7411                 JZ 0x100017d4
100017c3  837c240800           CMP dword ptr [ESP + 0x8],0x0
100017c8  740a                 JZ 0x100017d4
100017ca  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100017ce  50                   PUSH EAX
100017cf  8b38                 MOV EDI,dword ptr [EAX]
100017d1  ff5708               CALL dword ptr [EDI + 0x8]
100017d4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100017d8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100017dc  5f                   POP EDI
100017dd  8908                 MOV dword ptr [EAX],ECX
100017df  8bc6                 MOV EAX,ESI
100017e1  5e                   POP ESI
100017e2  83c404               ADD ESP,0x4
100017e5  c20800               RET 0x8
; undefined 8 bytes at 100017e8

; ==== FUNCTION FUN_100017f0 entry=100017f0 sig=undefined4 __stdcall FUN_100017f0(void)
100017f0  b8d0070480           MOV EAX,0x800407d0
100017f5  c20800               RET 0x8
; undefined 8 bytes at 100017f8

; ==== FUNCTION FUN_10001800 entry=10001800 sig=undefined4 __stdcall FUN_10001800(int param_1, int param_2, char * param_3, undefined4 param_4)
10001800  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001804  56                   PUSH ESI
10001805  8b7004               MOV ESI,dword ptr [EAX + 0x4]
10001808  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000180c  83f801               CMP EAX,0x1
1000180f  740e                 JZ 0x1000181f
10001811  83f802               CMP EAX,0x2
10001814  742c                 JZ 0x10001842
10001816  b801000480           MOV EAX,0x80040001
1000181b  5e                   POP ESI
1000181c  c21000               RET 0x10
1000181f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001823  6a40                 PUSH 0x40
10001825  50                   PUSH EAX
10001826  8d4e5c               LEA ECX,[ESI + 0x5c]
10001829  51                   PUSH ECX
1000182a  e811450000           CALL 0x10005d40
1000182f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10001833  83c40c               ADD ESP,0xc
10001836  33c0                 XOR EAX,EAX
10001838  898e9c000000         MOV dword ptr [ESI + 0x9c],ECX
1000183e  5e                   POP ESI
1000183f  c21000               RET 0x10
10001842  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001846  6a40                 PUSH 0x40
10001848  50                   PUSH EAX
10001849  8d4e18               LEA ECX,[ESI + 0x18]
1000184c  51                   PUSH ECX
1000184d  e8ee440000           CALL 0x10005d40
10001852  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10001856  83c40c               ADD ESP,0xc
10001859  33c0                 XOR EAX,EAX
1000185b  894e58               MOV dword ptr [ESI + 0x58],ECX
1000185e  5e                   POP ESI
1000185f  c21000               RET 0x10
; undefined 14 bytes at 10001862

; ==== FUNCTION FUN_10001870 entry=10001870 sig=undefined4 __stdcall FUN_10001870(int param_1, int param_2, char * param_3, undefined4 * param_4)
10001870  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001874  56                   PUSH ESI
10001875  8b7004               MOV ESI,dword ptr [EAX + 0x4]
10001878  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000187c  83f801               CMP EAX,0x1
1000187f  740e                 JZ 0x1000188f
10001881  83f802               CMP EAX,0x2
10001884  742e                 JZ 0x100018b4
10001886  b801000480           MOV EAX,0x80040001
1000188b  5e                   POP ESI
1000188c  c21000               RET 0x10
1000188f  6a40                 PUSH 0x40
10001891  8d465c               LEA EAX,[ESI + 0x5c]
10001894  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001898  50                   PUSH EAX
10001899  51                   PUSH ECX
1000189a  e8a1440000           CALL 0x10005d40
1000189f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100018a3  83c40c               ADD ESP,0xc
100018a6  8b969c000000         MOV EDX,dword ptr [ESI + 0x9c]
100018ac  33c0                 XOR EAX,EAX
100018ae  5e                   POP ESI
100018af  8911                 MOV dword ptr [ECX],EDX
100018b1  c21000               RET 0x10
100018b4  6a40                 PUSH 0x40
100018b6  8d4618               LEA EAX,[ESI + 0x18]
100018b9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100018bd  50                   PUSH EAX
100018be  51                   PUSH ECX
100018bf  e87c440000           CALL 0x10005d40
100018c4  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100018c8  83c40c               ADD ESP,0xc
100018cb  8b5658               MOV EDX,dword ptr [ESI + 0x58]
100018ce  33c0                 XOR EAX,EAX
100018d0  5e                   POP ESI
100018d1  8911                 MOV dword ptr [ECX],EDX
100018d3  c21000               RET 0x10
; undefined 10 bytes at 100018d6

; ==== FUNCTION FUN_100018e0 entry=100018e0 sig=undefined4 __stdcall FUN_100018e0(int param_1, int param_2)
100018e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100018e4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100018e8  83f901               CMP ECX,0x1
100018eb  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100018ee  740d                 JZ 0x100018fd
100018f0  83f902               CMP ECX,0x2
100018f3  741b                 JZ 0x10001910
100018f5  b801000480           MOV EAX,0x80040001
100018fa  c20800               RET 0x8
100018fd  c6405c00             MOV byte ptr [EAX + 0x5c],0x0
10001901  c7809c000000ffffffff MOV dword ptr [EAX + 0x9c],0xffffffff
1000190b  33c0                 XOR EAX,EAX
1000190d  c20800               RET 0x8
10001910  c6401800             MOV byte ptr [EAX + 0x18],0x0
10001914  c74058ffffffff       MOV dword ptr [EAX + 0x58],0xffffffff
1000191b  33c0                 XOR EAX,EAX
1000191d  c20800               RET 0x8

; ==== FUNCTION FUN_10001920 entry=10001920 sig=undefined4 * __fastcall FUN_10001920(undefined4 * param_1)
10001920  64a100000000         MOV EAX,FS:[0x0]
10001926  55                   PUSH EBP
10001927  8bec                 MOV EBP,ESP
10001929  6aff                 PUSH -0x1
1000192b  68dd190010           PUSH 0x100019dd
10001930  50                   PUSH EAX
10001931  64892500000000       MOV dword ptr FS:[0x0],ESP
10001938  83ec04               SUB ESP,0x4
1000193b  56                   PUSH ESI
1000193c  57                   PUSH EDI
1000193d  894df0               MOV dword ptr [EBP + -0x10],ECX
10001940  8bf1                 MOV ESI,ECX
10001942  33ff                 XOR EDI,EDI
10001944  8d4e04               LEA ECX,[ESI + 0x4]
10001947  e8b4f6ffff           CALL 0x10001000
1000194c  8d8e00020000         LEA ECX,[ESI + 0x200]
10001952  897dfc               MOV dword ptr [EBP + -0x4],EDI
10001955  e8a6f6ffff           CALL 0x10001000
1000195a  c645fc01             MOV byte ptr [EBP + -0x4],0x1
1000195e  c70638e00010         MOV dword ptr [ESI],0x1000e038
10001964  89befc030000         MOV dword ptr [ESI + 0x3fc],EDI
1000196a  89be00040000         MOV dword ptr [ESI + 0x400],EDI
10001970  89be04040000         MOV dword ptr [ESI + 0x404],EDI
10001976  57                   PUSH EDI
10001977  89be08040000         MOV dword ptr [ESI + 0x408],EDI
1000197d  89be10040000         MOV dword ptr [ESI + 0x410],EDI
10001983  89be1c040000         MOV dword ptr [ESI + 0x41c],EDI
10001989  e8e2480000           CALL 0x10006270
1000198e  83c404               ADD ESP,0x4
10001991  50                   PUSH EAX
10001992  e899480000           CALL 0x10006230
10001997  83c404               ADD ESP,0x4
1000199a  e8a1480000           CALL 0x10006240
1000199f  0500040000           ADD EAX,0x400
100019a4  89be14040000         MOV dword ptr [ESI + 0x414],EDI
100019aa  89860c040000         MOV dword ptr [ESI + 0x40c],EAX
100019b0  89be18040000         MOV dword ptr [ESI + 0x418],EDI
100019b6  8bc6                 MOV EAX,ESI
100019b8  5f                   POP EDI
100019b9  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100019c0  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
100019c3  5e                   POP ESI
100019c4  64890d00000000       MOV dword ptr FS:[0x0],ECX
100019cb  8be5                 MOV ESP,EBP
100019cd  5d                   POP EBP
100019ce  c3                   RET

; ==== FUNCTION FUN_100019cf entry=100019cf sig=undefined __stdcall FUN_100019cf(void)
100019cf  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
100019d2  81c100020000         ADD ECX,0x200
100019d8  e993f6ffff           JMP 0x10001070

; ==== FUNCTION FUN_100019dd entry=100019dd sig=undefined __cdecl FUN_100019dd(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
100019dd  b848ee0010           MOV EAX,0x1000ee48
100019e2  e929450000           JMP 0x10005f10

; ==== FUNCTION FUN_100019e7 entry=100019e7 sig=undefined __stdcall FUN_100019e7(void)
100019e7  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
100019ea  83c104               ADD ECX,0x4
100019ed  e97ef6ffff           JMP 0x10001070

; ==== FUNCTION FUN_100019f2 entry=100019f2 sig=undefined FUN_100019f2(void)
100019f2  cc                   INT3

; ==== FUNCTION FUN_100019f3 entry=100019f3 sig=undefined FUN_100019f3(void)
100019f3  cc                   INT3

; ==== FUNCTION FUN_100019f4 entry=100019f4 sig=undefined FUN_100019f4(void)
100019f4  cc                   INT3

; ==== FUNCTION FUN_100019f5 entry=100019f5 sig=undefined FUN_100019f5(void)
100019f5  cc                   INT3

; ==== FUNCTION FUN_100019f6 entry=100019f6 sig=undefined FUN_100019f6(void)
100019f6  cc                   INT3

; ==== FUNCTION FUN_100019f7 entry=100019f7 sig=undefined FUN_100019f7(void)
100019f7  cc                   INT3

; ==== FUNCTION FUN_100019f8 entry=100019f8 sig=undefined FUN_100019f8(void)
100019f8  cc                   INT3

; ==== FUNCTION FUN_100019f9 entry=100019f9 sig=undefined FUN_100019f9(void)
100019f9  cc                   INT3

; ==== FUNCTION FUN_100019fa entry=100019fa sig=undefined FUN_100019fa(void)
100019fa  cc                   INT3

; ==== FUNCTION FUN_100019fb entry=100019fb sig=undefined FUN_100019fb(void)
100019fb  cc                   INT3

; ==== FUNCTION FUN_100019fc entry=100019fc sig=undefined FUN_100019fc(void)
100019fc  cc                   INT3

; ==== FUNCTION FUN_100019fd entry=100019fd sig=undefined FUN_100019fd(void)
100019fd  cc                   INT3

; ==== FUNCTION FUN_100019fe entry=100019fe sig=undefined FUN_100019fe(void)
100019fe  cc                   INT3

; ==== FUNCTION FUN_100019ff entry=100019ff sig=undefined FUN_100019ff(void)
100019ff  cc                   INT3

; ==== FUNCTION FUN_10001a00 entry=10001a00 sig=undefined4 * __thiscall FUN_10001a00(void * this, byte param_1)
10001a00  56                   PUSH ESI
10001a01  8bf1                 MOV ESI,ECX
10001a03  e818000000           CALL 0x10001a20
10001a08  f644240801           TEST byte ptr [ESP + 0x8],0x1
10001a0d  7409                 JZ 0x10001a18
10001a0f  56                   PUSH ESI
10001a10  e86b420000           CALL 0x10005c80
10001a15  83c404               ADD ESP,0x4
10001a18  8bc6                 MOV EAX,ESI
10001a1a  5e                   POP ESI
10001a1b  c20400               RET 0x4
; undefined 2 bytes at 10001a1e

; ==== FUNCTION FUN_10001a20 entry=10001a20 sig=undefined __fastcall FUN_10001a20(undefined4 * param_1)
10001a20  64a100000000         MOV EAX,FS:[0x0]
10001a26  55                   PUSH EBP
10001a27  8bec                 MOV EBP,ESP
10001a29  6aff                 PUSH -0x1
10001a2b  68781a0010           PUSH 0x10001a78
10001a30  c70138e00010         MOV dword ptr [ECX],0x1000e038
10001a36  50                   PUSH EAX
10001a37  33c0                 XOR EAX,EAX
10001a39  64892500000000       MOV dword ptr FS:[0x0],ESP
10001a40  83ec04               SUB ESP,0x4
10001a43  894df0               MOV dword ptr [EBP + -0x10],ECX
10001a46  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001a49  8845fc               MOV byte ptr [EBP + -0x4],AL
10001a4c  e819000000           CALL 0x10001a6a
10001a51  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10001a58  e825000000           CALL 0x10001a82
10001a5d  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10001a60  8be5                 MOV ESP,EBP
10001a62  64a300000000         MOV FS:[0x0],EAX
10001a68  5d                   POP EBP
10001a69  c3                   RET

; ==== FUNCTION FUN_10001a6a entry=10001a6a sig=undefined __stdcall FUN_10001a6a(void)
10001a6a  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10001a6d  81c100020000         ADD ECX,0x200
10001a73  e9f8f5ffff           JMP 0x10001070

; ==== FUNCTION FUN_10001a78 entry=10001a78 sig=undefined __cdecl FUN_10001a78(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10001a78  b878ee0010           MOV EAX,0x1000ee78
10001a7d  e98e440000           JMP 0x10005f10

; ==== FUNCTION FUN_10001a82 entry=10001a82 sig=undefined __stdcall FUN_10001a82(void)
10001a82  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10001a85  83c104               ADD ECX,0x4
10001a88  e9e3f5ffff           JMP 0x10001070
; undefined 3 bytes at 10001a8d

; ==== FUNCTION FUN_10001a90 entry=10001a90 sig=undefined __thiscall FUN_10001a90(void * this, LPCSTR param_1, char * param_2, char * param_3, undefined4 param_4)
10001a90  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a94  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001a98  50                   PUSH EAX
10001a99  6834000110           PUSH 0x10010034
10001a9e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001aa2  52                   PUSH EDX
10001aa3  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001aa7  50                   PUSH EAX
10001aa8  52                   PUSH EDX
10001aa9  e812000000           CALL 0x10001ac0
10001aae  c21000               RET 0x10
; undefined 15 bytes at 10001ab1

; ==== FUNCTION FUN_10001ac0 entry=10001ac0 sig=undefined4 __thiscall FUN_10001ac0(void * this, LPCSTR param_1, char * param_2, char * param_3, undefined4 param_4, undefined4 param_5)
10001ac0  83ec68               SUB ESP,0x68
10001ac3  53                   PUSH EBX
10001ac4  56                   PUSH ESI
10001ac5  8d7104               LEA ESI,[ECX + 0x4]
10001ac8  57                   PUSH EDI
10001ac9  55                   PUSH EBP
10001aca  8bd9                 MOV EBX,ECX
10001acc  e8df010000           CALL 0x10001cb0
10001ad1  8b7c247c             MOV EDI,dword ptr [ESP + 0x7c]
10001ad5  8bce                 MOV ECX,ESI
10001ad7  57                   PUSH EDI
10001ad8  e823faffff           CALL 0x10001500
10001add  85c0                 TEST EAX,EAX
10001adf  7422                 JZ 0x10001b03
10001ae1  8d442414             LEA EAX,[ESP + 0x14]
10001ae5  6a64                 PUSH 0x64
10001ae7  50                   PUSH EAX
10001ae8  8bce                 MOV ECX,ESI
10001aea  57                   PUSH EDI
10001aeb  e860f9ffff           CALL 0x10001450
10001af0  85c0                 TEST EAX,EAX
10001af2  741d                 JZ 0x10001b11
10001af4  b801000000           MOV EAX,0x1
10001af9  5d                   POP EBP
10001afa  5f                   POP EDI
10001afb  5e                   POP ESI
10001afc  5b                   POP EBX
10001afd  83c468               ADD ESP,0x68
10001b00  c21400               RET 0x14
10001b03  8d442414             LEA EAX,[ESP + 0x14]
10001b07  57                   PUSH EDI
10001b08  50                   PUSH EAX
10001b09  8b2df0410110         MOV EBP,dword ptr [0x100141f0]
10001b0f  ffd5                 CALL EBP
10001b11  8d442414             LEA EAX,[ESP + 0x14]
10001b15  8b8c248c000000       MOV ECX,dword ptr [ESP + 0x8c]
10001b1c  50                   PUSH EAX
10001b1d  51                   PUSH ECX
10001b1e  8bce                 MOV ECX,ESI
10001b20  e85bf5ffff           CALL 0x10001080
10001b25  85c0                 TEST EAX,EAX
10001b27  740f                 JZ 0x10001b38
10001b29  b802000000           MOV EAX,0x2
10001b2e  5d                   POP EBP
10001b2f  5f                   POP EDI
10001b30  5e                   POP ESI
10001b31  5b                   POP EBX
10001b32  83c468               ADD ESP,0x68
10001b35  c21400               RET 0x14
10001b38  8bcb                 MOV ECX,EBX
10001b3a  e8c1010000           CALL 0x10001d00
10001b3f  85c0                 TEST EAX,EAX
10001b41  750f                 JNZ 0x10001b52
10001b43  b803000000           MOV EAX,0x3
10001b48  5d                   POP EBP
10001b49  5f                   POP EDI
10001b4a  5e                   POP ESI
10001b4b  5b                   POP EBX
10001b4c  83c468               ADD ESP,0x68
10001b4f  c21400               RET 0x14
10001b52  3dc8000000           CMP EAX,0xc8
10001b57  0f8c3e010000         JL 0x10001c9b
10001b5d  3d8f010000           CMP EAX,0x18f
10001b62  0f8f33010000         JG 0x10001c9b
10001b68  8b942480000000       MOV EDX,dword ptr [ESP + 0x80]
10001b6f  85d2                 TEST EDX,EDX
10001b71  7428                 JZ 0x10001b9b
10001b73  8bfa                 MOV EDI,EDX
10001b75  b9ffffffff           MOV ECX,0xffffffff
10001b7a  2bc0                 SUB EAX,EAX
10001b7c  f2ae                 SCASB.REPNE ES:EDI
10001b7e  f7d1                 NOT ECX
10001b80  49                   DEC ECX
10001b81  7418                 JZ 0x10001b9b
10001b83  8d442414             LEA EAX,[ESP + 0x14]
10001b87  52                   PUSH EDX
10001b88  686c000110           PUSH 0x1001006c
10001b8d  8b2d6c420110         MOV EBP,dword ptr [0x1001426c]
10001b93  50                   PUSH EAX
10001b94  ffd5                 CALL EBP
10001b96  83c40c               ADD ESP,0xc
10001b99  eb15                 JMP 0x10001bb0
10001b9b  8d442414             LEA EAX,[ESP + 0x14]
10001b9f  6858000110           PUSH 0x10010058
10001ba4  50                   PUSH EAX
10001ba5  8b2d6c420110         MOV EBP,dword ptr [0x1001426c]
10001bab  ffd5                 CALL EBP
10001bad  83c408               ADD ESP,0x8
10001bb0  8d442414             LEA EAX,[ESP + 0x14]
10001bb4  8bce                 MOV ECX,ESI
10001bb6  50                   PUSH EAX
10001bb7  e834f7ffff           CALL 0x100012f0
10001bbc  8bcb                 MOV ECX,EBX
10001bbe  e83d010000           CALL 0x10001d00
10001bc3  85c0                 TEST EAX,EAX
10001bc5  750f                 JNZ 0x10001bd6
10001bc7  b805000000           MOV EAX,0x5
10001bcc  5d                   POP EBP
10001bcd  5f                   POP EDI
10001bce  5e                   POP ESI
10001bcf  5b                   POP EBX
10001bd0  83c468               ADD ESP,0x68
10001bd3  c21400               RET 0x14
10001bd6  3dc8000000           CMP EAX,0xc8
10001bdb  0f8cab000000         JL 0x10001c8c
10001be1  3d8f010000           CMP EAX,0x18f
10001be6  0f8fa0000000         JG 0x10001c8c
10001bec  8b942484000000       MOV EDX,dword ptr [ESP + 0x84]
10001bf3  85d2                 TEST EDX,EDX
10001bf5  7422                 JZ 0x10001c19
10001bf7  8bfa                 MOV EDI,EDX
10001bf9  b9ffffffff           MOV ECX,0xffffffff
10001bfe  2bc0                 SUB EAX,EAX
10001c00  f2ae                 SCASB.REPNE ES:EDI
10001c02  f7d1                 NOT ECX
10001c04  49                   DEC ECX
10001c05  7412                 JZ 0x10001c19
10001c07  8d442414             LEA EAX,[ESP + 0x14]
10001c0b  52                   PUSH EDX
10001c0c  684c000110           PUSH 0x1001004c
10001c11  50                   PUSH EAX
10001c12  ffd5                 CALL EBP
10001c14  83c40c               ADD ESP,0xc
10001c17  eb0f                 JMP 0x10001c28
10001c19  8d442414             LEA EAX,[ESP + 0x14]
10001c1d  6838000110           PUSH 0x10010038
10001c22  50                   PUSH EAX
10001c23  ffd5                 CALL EBP
10001c25  83c408               ADD ESP,0x8
10001c28  8d442414             LEA EAX,[ESP + 0x14]
10001c2c  8bce                 MOV ECX,ESI
10001c2e  50                   PUSH EAX
10001c2f  e8bcf6ffff           CALL 0x100012f0
10001c34  8bcb                 MOV ECX,EBX
10001c36  e8c5000000           CALL 0x10001d00
10001c3b  85c0                 TEST EAX,EAX
10001c3d  743e                 JZ 0x10001c7d
10001c3f  3dc8000000           CMP EAX,0xc8
10001c44  7c37                 JL 0x10001c7d
10001c46  3d8f010000           CMP EAX,0x18f
10001c4b  7f30                 JG 0x10001c7d
10001c4d  8bce                 MOV ECX,ESI
10001c4f  e8ccf7ffff           CALL 0x10001420
10001c54  85c0                 TEST EAX,EAX
10001c56  7419                 JZ 0x10001c71
10001c58  8d442413             LEA EAX,[ESP + 0x13]
10001c5c  6a01                 PUSH 0x1
10001c5e  50                   PUSH EAX
10001c5f  8bce                 MOV ECX,ESI
10001c61  e89af6ffff           CALL 0x10001300
10001c66  8bce                 MOV ECX,ESI
10001c68  e8b3f7ffff           CALL 0x10001420
10001c6d  85c0                 TEST EAX,EAX
10001c6f  75e7                 JNZ 0x10001c58
10001c71  33c0                 XOR EAX,EAX
10001c73  5d                   POP EBP
10001c74  5f                   POP EDI
10001c75  5e                   POP ESI
10001c76  5b                   POP EBX
10001c77  83c468               ADD ESP,0x68
10001c7a  c21400               RET 0x14
10001c7d  b807000000           MOV EAX,0x7
10001c82  5d                   POP EBP
10001c83  5f                   POP EDI
10001c84  5e                   POP ESI
10001c85  5b                   POP EBX
10001c86  83c468               ADD ESP,0x68
10001c89  c21400               RET 0x14
10001c8c  b806000000           MOV EAX,0x6
10001c91  5d                   POP EBP
10001c92  5f                   POP EDI
10001c93  5e                   POP ESI
10001c94  5b                   POP EBX
10001c95  83c468               ADD ESP,0x68
10001c98  c21400               RET 0x14
10001c9b  b804000000           MOV EAX,0x4
10001ca0  5d                   POP EBP
10001ca1  5f                   POP EDI
10001ca2  5e                   POP ESI
10001ca3  5b                   POP EBX
10001ca4  83c468               ADD ESP,0x68
10001ca7  c21400               RET 0x14
; undefined 6 bytes at 10001caa

; ==== FUNCTION FUN_10001cb0 entry=10001cb0 sig=undefined __fastcall FUN_10001cb0(int param_1)
10001cb0  53                   PUSH EBX
10001cb1  56                   PUSH ESI
10001cb2  57                   PUSH EDI
10001cb3  8bd9                 MOV EBX,ECX
10001cb5  6878000110           PUSH 0x10010078
10001cba  8d7b04               LEA EDI,[EBX + 0x4]
10001cbd  8bcf                 MOV ECX,EDI
10001cbf  8db300020000         LEA ESI,[EBX + 0x200]
10001cc5  e826f6ffff           CALL 0x100012f0
10001cca  8bcf                 MOV ECX,EDI
10001ccc  e87ff5ffff           CALL 0x10001250
10001cd1  8bce                 MOV ECX,ESI
10001cd3  e878f5ffff           CALL 0x10001250
10001cd8  8bcf                 MOV ECX,EDI
10001cda  e841f8ffff           CALL 0x10001520
10001cdf  8bce                 MOV ECX,ESI
10001ce1  e83af8ffff           CALL 0x10001520
10001ce6  33c0                 XOR EAX,EAX
10001ce8  5f                   POP EDI
10001ce9  5e                   POP ESI
10001cea  8983fc030000         MOV dword ptr [EBX + 0x3fc],EAX
10001cf0  898310040000         MOV dword ptr [EBX + 0x410],EAX
10001cf6  5b                   POP EBX
10001cf7  c3                   RET
; undefined 8 bytes at 10001cf8

; ==== FUNCTION FUN_10001d00 entry=10001d00 sig=undefined4 __fastcall FUN_10001d00(void * param_1)
10001d00  56                   PUSH ESI
10001d01  8d4104               LEA EAX,[ECX + 0x4]
10001d04  8bf1                 MOV ESI,ECX
10001d06  50                   PUSH EAX
10001d07  e814000000           CALL 0x10001d20
10001d0c  8b861c040000         MOV EAX,dword ptr [ESI + 0x41c]
10001d12  5e                   POP ESI
10001d13  c3                   RET
; undefined 12 bytes at 10001d14

; ==== FUNCTION FUN_10001d20 entry=10001d20 sig=undefined __thiscall FUN_10001d20(void * this, void * param_1)
10001d20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001d24  6a00                 PUSH 0x0
10001d26  6a00                 PUSH 0x0
10001d28  50                   PUSH EAX
10001d29  e812000000           CALL 0x10001d40
10001d2e  c20400               RET 0x4
; undefined 15 bytes at 10001d31

; ==== FUNCTION FUN_10001d40 entry=10001d40 sig=undefined4 __thiscall FUN_10001d40(void * this, void * param_1)
10001d40  83ec64               SUB ESP,0x64
10001d43  53                   PUSH EBX
10001d44  56                   PUSH ESI
10001d45  8b742470             MOV ESI,dword ptr [ESP + 0x70]
10001d49  57                   PUSH EDI
10001d4a  8bf9                 MOV EDI,ECX
10001d4c  8bce                 MOV ECX,ESI
10001d4e  e82df8ffff           CALL 0x10001580
10001d53  8d44240c             LEA EAX,[ESP + 0xc]
10001d57  6a64                 PUSH 0x64
10001d59  50                   PUSH EAX
10001d5a  8bce                 MOV ECX,ESI
10001d5c  e8cff5ffff           CALL 0x10001330
10001d61  85c0                 TEST EAX,EAX
10001d63  7f15                 JG 0x10001d7a
10001d65  c7871c04000000000000 MOV dword ptr [EDI + 0x41c],0x0
10001d6f  33c0                 XOR EAX,EAX
10001d71  5f                   POP EDI
10001d72  5e                   POP ESI
10001d73  5b                   POP EBX
10001d74  83c464               ADD ESP,0x64
10001d77  c20c00               RET 0xc
10001d7a  833d4c07011001       CMP dword ptr [0x1001074c],0x1
10001d81  7e12                 JLE 0x10001d95
10001d83  0fbe44240c           MOVSX EAX,byte ptr [ESP + 0xc]
10001d88  6a04                 PUSH 0x4
10001d8a  50                   PUSH EAX
10001d8b  e8b0460000           CALL 0x10006440
10001d90  83c408               ADD ESP,0x8
10001d93  eb14                 JMP 0x10001da9
10001d95  0fbe4c240c           MOVSX ECX,byte ptr [ESP + 0xc]
10001d9a  8b1540050110         MOV EDX,dword ptr [0x10010540]
10001da0  33c0                 XOR EAX,EAX
10001da2  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10001da6  83e004               AND EAX,0x4
10001da9  85c0                 TEST EAX,EAX
10001dab  7435                 JZ 0x10001de2
10001dad  8d44240c             LEA EAX,[ESP + 0xc]
10001db1  50                   PUSH EAX
10001db2  e879460000           CALL 0x10006430
10001db7  83c404               ADD ESP,0x4
10001dba  89871c040000         MOV dword ptr [EDI + 0x41c],EAX
10001dc0  807c240f2d           CMP byte ptr [ESP + 0xf],0x2d
10001dc5  7525                 JNZ 0x10001dec
10001dc7  bb2d000000           MOV EBX,0x2d
10001dcc  8d44240c             LEA EAX,[ESP + 0xc]
10001dd0  6a64                 PUSH 0x64
10001dd2  50                   PUSH EAX
10001dd3  8bce                 MOV ECX,ESI
10001dd5  e856f5ffff           CALL 0x10001330
10001dda  385c240f             CMP byte ptr [ESP + 0xf],BL
10001dde  74ec                 JZ 0x10001dcc
10001de0  eb0a                 JMP 0x10001dec
10001de2  c7871c04000000000000 MOV dword ptr [EDI + 0x41c],0x0
10001dec  8b871c040000         MOV EAX,dword ptr [EDI + 0x41c]
10001df2  5f                   POP EDI
10001df3  5e                   POP ESI
10001df4  5b                   POP EBX
10001df5  83c464               ADD ESP,0x64
10001df8  c20c00               RET 0xc
; undefined 5 bytes at 10001dfb

; ==== FUNCTION FUN_10001e00 entry=10001e00 sig=undefined4 * __fastcall FUN_10001e00(undefined4 * param_1)
10001e00  64a100000000         MOV EAX,FS:[0x0]
10001e06  55                   PUSH EBP
10001e07  8bec                 MOV EBP,ESP
10001e09  6aff                 PUSH -0x1
10001e0b  68811e0010           PUSH 0x10001e81
10001e10  50                   PUSH EAX
10001e11  64892500000000       MOV dword ptr FS:[0x0],ESP
10001e18  83ec04               SUB ESP,0x4
10001e1b  56                   PUSH ESI
10001e1c  57                   PUSH EDI
10001e1d  894df0               MOV dword ptr [EBP + -0x10],ECX
10001e20  8bf1                 MOV ESI,ECX
10001e22  33ff                 XOR EDI,EDI
10001e24  e8f7faffff           CALL 0x10001920
10001e29  6a18                 PUSH 0x18
10001e2b  8d8630040000         LEA EAX,[ESI + 0x430]
10001e31  50                   PUSH EAX
10001e32  8d4e04               LEA ECX,[ESI + 0x4]
10001e35  897dfc               MOV dword ptr [EBP + -0x4],EDI
10001e38  c7063ce00010         MOV dword ptr [ESI],0x1000e03c
10001e3e  e8edf6ffff           CALL 0x10001530
10001e43  b8ffffffff           MOV EAX,0xffffffff
10001e48  89be4a040000         MOV dword ptr [ESI + 0x44a],EDI
10001e4e  89864e040000         MOV dword ptr [ESI + 0x44e],EAX
10001e54  89be52040000         MOV dword ptr [ESI + 0x452],EDI
10001e5a  898656040000         MOV dword ptr [ESI + 0x456],EAX
10001e60  89be5a040000         MOV dword ptr [ESI + 0x45a],EDI
10001e66  89be5e040000         MOV dword ptr [ESI + 0x45e],EDI
10001e6c  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001e6f  8bc6                 MOV EAX,ESI
10001e71  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10001e74  64890d00000000       MOV dword ptr FS:[0x0],ECX
10001e7b  5f                   POP EDI
10001e7c  5e                   POP ESI
10001e7d  8be5                 MOV ESP,EBP
10001e7f  5d                   POP EBP
10001e80  c3                   RET

; ==== FUNCTION FUN_10001e81 entry=10001e81 sig=undefined __cdecl FUN_10001e81(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10001e81  b8a8ee0010           MOV EAX,0x1000eea8
10001e86  e985400000           JMP 0x10005f10

; ==== FUNCTION FUN_10001e8b entry=10001e8b sig=undefined __stdcall FUN_10001e8b(void)
10001e8b  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10001e8e  e98dfbffff           JMP 0x10001a20

; ==== FUNCTION FUN_10001e93 entry=10001e93 sig=undefined FUN_10001e93(void)
10001e93  cc                   INT3

; ==== FUNCTION FUN_10001e94 entry=10001e94 sig=undefined FUN_10001e94(void)
10001e94  cc                   INT3

; ==== FUNCTION FUN_10001e95 entry=10001e95 sig=undefined FUN_10001e95(void)
10001e95  cc                   INT3

; ==== FUNCTION FUN_10001e96 entry=10001e96 sig=undefined FUN_10001e96(void)
10001e96  cc                   INT3

; ==== FUNCTION FUN_10001e97 entry=10001e97 sig=undefined FUN_10001e97(void)
10001e97  cc                   INT3

; ==== FUNCTION FUN_10001e98 entry=10001e98 sig=undefined FUN_10001e98(void)
10001e98  cc                   INT3

; ==== FUNCTION FUN_10001e99 entry=10001e99 sig=undefined FUN_10001e99(void)
10001e99  cc                   INT3

; ==== FUNCTION FUN_10001e9a entry=10001e9a sig=undefined FUN_10001e9a(void)
10001e9a  cc                   INT3

; ==== FUNCTION FUN_10001e9b entry=10001e9b sig=undefined FUN_10001e9b(void)
10001e9b  cc                   INT3

; ==== FUNCTION FUN_10001e9c entry=10001e9c sig=undefined FUN_10001e9c(void)
10001e9c  cc                   INT3

; ==== FUNCTION FUN_10001e9d entry=10001e9d sig=undefined FUN_10001e9d(void)
10001e9d  cc                   INT3

; ==== FUNCTION FUN_10001e9e entry=10001e9e sig=undefined FUN_10001e9e(void)
10001e9e  cc                   INT3

; ==== FUNCTION FUN_10001e9f entry=10001e9f sig=undefined FUN_10001e9f(void)
10001e9f  cc                   INT3

; ==== FUNCTION FUN_10001ea0 entry=10001ea0 sig=undefined4 * __thiscall FUN_10001ea0(void * this, byte param_1)
10001ea0  56                   PUSH ESI
10001ea1  8bf1                 MOV ESI,ECX
10001ea3  e818000000           CALL 0x10001ec0
10001ea8  f644240801           TEST byte ptr [ESP + 0x8],0x1
10001ead  7409                 JZ 0x10001eb8
10001eaf  56                   PUSH ESI
10001eb0  e8cb3d0000           CALL 0x10005c80
10001eb5  83c404               ADD ESP,0x4
10001eb8  8bc6                 MOV EAX,ESI
10001eba  5e                   POP ESI
10001ebb  c20400               RET 0x4
; undefined 2 bytes at 10001ebe

; ==== FUNCTION FUN_10001ec0 entry=10001ec0 sig=undefined __fastcall FUN_10001ec0(undefined4 * param_1)
10001ec0  64a100000000         MOV EAX,FS:[0x0]
10001ec6  55                   PUSH EBP
10001ec7  8bec                 MOV EBP,ESP
10001ec9  6aff                 PUSH -0x1
10001ecb  68431f0010           PUSH 0x10001f43
10001ed0  c7013ce00010         MOV dword ptr [ECX],0x1000e03c
10001ed6  50                   PUSH EAX
10001ed7  64892500000000       MOV dword ptr FS:[0x0],ESP
10001ede  83ec04               SUB ESP,0x4
10001ee1  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001ee8  8b814a040000         MOV EAX,dword ptr [ECX + 0x44a]
10001eee  894df0               MOV dword ptr [EBP + -0x10],ECX
10001ef1  85c0                 TEST EAX,EAX
10001ef3  7409                 JZ 0x10001efe
10001ef5  50                   PUSH EAX
10001ef6  e8853d0000           CALL 0x10005c80
10001efb  83c404               ADD ESP,0x4
10001efe  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001f01  8b8052040000         MOV EAX,dword ptr [EAX + 0x452]
10001f07  85c0                 TEST EAX,EAX
10001f09  7409                 JZ 0x10001f14
10001f0b  50                   PUSH EAX
10001f0c  e86f3d0000           CALL 0x10005c80
10001f11  83c404               ADD ESP,0x4
10001f14  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001f17  8b805a040000         MOV EAX,dword ptr [EAX + 0x45a]
10001f1d  85c0                 TEST EAX,EAX
10001f1f  7409                 JZ 0x10001f2a
10001f21  50                   PUSH EAX
10001f22  e8593d0000           CALL 0x10005c80
10001f27  83c404               ADD ESP,0x4
10001f2a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10001f31  e817000000           CALL 0x10001f4d
10001f36  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10001f39  8be5                 MOV ESP,EBP
10001f3b  64a300000000         MOV FS:[0x0],EAX
10001f41  5d                   POP EBP
10001f42  c3                   RET

; ==== FUNCTION FUN_10001f43 entry=10001f43 sig=undefined __cdecl FUN_10001f43(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10001f43  b8d0ee0010           MOV EAX,0x1000eed0
10001f48  e9c33f0000           JMP 0x10005f10

; ==== FUNCTION FUN_10001f4d entry=10001f4d sig=undefined __stdcall FUN_10001f4d(void)
10001f4d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10001f50  e9cbfaffff           JMP 0x10001a20
; undefined 11 bytes at 10001f55

; ==== FUNCTION FUN_10001f60 entry=10001f60 sig=undefined __cdecl FUN_10001f60(int param_1)
10001f60  53                   PUSH EBX
10001f61  56                   PUSH ESI
10001f62  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001f66  57                   PUSH EDI
10001f67  bf10270000           MOV EDI,0x2710
10001f6c  8b1d60410110         MOV EBX,dword ptr [0x10014160]
10001f72  8bc7                 MOV EAX,EDI
10001f74  4f                   DEC EDI
10001f75  85c0                 TEST EAX,EAX
10001f77  7e0f                 JLE 0x10001f88
10001f79  6a00                 PUSH 0x0
10001f7b  ffd3                 CALL EBX
10001f7d  8bce                 MOV ECX,ESI
10001f7f  e89cf4ffff           CALL 0x10001420
10001f84  85c0                 TEST EAX,EAX
10001f86  74ea                 JZ 0x10001f72
10001f88  5f                   POP EDI
10001f89  5e                   POP ESI
10001f8a  5b                   POP EBX
10001f8b  c3                   RET
; undefined 4 bytes at 10001f8c

; ==== FUNCTION FUN_10001f90 entry=10001f90 sig=int __thiscall FUN_10001f90(void * this, byte * param_1, undefined4 param_2, undefined4 param_3)
10001f90  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001f94  83ec64               SUB ESP,0x64
10001f97  53                   PUSH EBX
10001f98  56                   PUSH ESI
10001f99  898128040000         MOV dword ptr [ECX + 0x428],EAX
10001f9f  57                   PUSH EDI
10001fa0  55                   PUSH EBP
10001fa1  8bd9                 MOV EBX,ECX
10001fa3  8b8c2480000000       MOV ECX,dword ptr [ESP + 0x80]
10001faa  c7832c04000000000000 MOV dword ptr [EBX + 0x42c],0x0
10001fb4  83bb4a04000000       CMP dword ptr [EBX + 0x44a],0x0
10001fbb  898b24040000         MOV dword ptr [EBX + 0x424],ECX
10001fc1  7411                 JZ 0x10001fd4
10001fc3  8bcb                 MOV ECX,EBX
10001fc5  e826050000           CALL 0x100024f0
10001fca  5d                   POP EBP
10001fcb  5f                   POP EDI
10001fcc  5e                   POP ESI
10001fcd  5b                   POP EBX
10001fce  83c464               ADD ESP,0x64
10001fd1  c20c00               RET 0xc
10001fd4  33f6                 XOR ESI,ESI
10001fd6  8b830c040000         MOV EAX,dword ptr [EBX + 0x40c]
10001fdc  8d8b00020000         LEA ECX,[EBX + 0x200]
10001fe2  50                   PUSH EAX
10001fe3  e848f1ffff           CALL 0x10001130
10001fe8  85c0                 TEST EAX,EAX
10001fea  740c                 JZ 0x10001ff8
10001fec  46                   INC ESI
10001fed  ff830c040000         INC dword ptr [EBX + 0x40c]
10001ff3  83fe32               CMP ESI,0x32
10001ff6  7cde                 JL 0x10001fd6
10001ff8  83fe32               CMP ESI,0x32
10001ffb  750f                 JNZ 0x1000200c
10001ffd  b801000000           MOV EAX,0x1
10002002  5d                   POP EBP
10002003  5f                   POP EDI
10002004  5e                   POP ESI
10002005  5b                   POP EBX
10002006  83c464               ADD ESP,0x64
10002009  c20c00               RET 0xc
1000200c  8d8b00020000         LEA ECX,[EBX + 0x200]
10002012  e859f5ffff           CALL 0x10001570
10002017  689c000110           PUSH 0x1001009c
1000201c  8d4b04               LEA ECX,[EBX + 0x4]
1000201f  e8ccf2ffff           CALL 0x100012f0
10002024  8d8b00020000         LEA ECX,[EBX + 0x200]
1000202a  e841f5ffff           CALL 0x10001570
1000202f  8d4304               LEA EAX,[EBX + 0x4]
10002032  50                   PUSH EAX
10002033  e828ffffff           CALL 0x10001f60
10002038  83c404               ADD ESP,0x4
1000203b  8bcb                 MOV ECX,EBX
1000203d  e8befcffff           CALL 0x10001d00
10002042  3dc8000000           CMP EAX,0xc8
10002047  0f8c7c030000         JL 0x100023c9
1000204d  3d8f010000           CMP EAX,0x18f
10002052  0f8f71030000         JG 0x100023c9
10002058  8b831c040000         MOV EAX,dword ptr [EBX + 0x41c]
1000205e  3dc8000000           CMP EAX,0xc8
10002063  0f8c30030000         JL 0x10002399
10002069  3d2c010000           CMP EAX,0x12c
1000206e  0f8d25030000         JGE 0x10002399
10002074  6800800000           PUSH 0x8000
10002079  8dbb30040000         LEA EDI,[EBX + 0x430]
1000207f  e80c3c0000           CALL 0x10005c90
10002084  83c404               ADD ESP,0x4
10002087  8be8                 MOV EBP,EAX
10002089  b9ffffffff           MOV ECX,0xffffffff
1000208e  2bc0                 SUB EAX,EAX
10002090  f2ae                 SCASB.REPNE ES:EDI
10002092  f7d1                 NOT ECX
10002094  2bf9                 SUB EDI,ECX
10002096  8bc1                 MOV EAX,ECX
10002098  c1e902               SHR ECX,0x2
1000209b  8bf7                 MOV ESI,EDI
1000209d  8bfd                 MOV EDI,EBP
1000209f  f3a5                 MOVSD.REP ES:EDI,ESI
100020a1  8bc8                 MOV ECX,EAX
100020a3  55                   PUSH EBP
100020a4  83e103               AND ECX,0x3
100020a7  f3a4                 MOVSB.REP ES:EDI,ESI
100020a9  ff155c410110         CALL dword ptr [0x1001415c]
100020af  33c9                 XOR ECX,ECX
100020b1  85c0                 TEST EAX,EAX
100020b3  7e11                 JLE 0x100020c6
100020b5  8d540d00             LEA EDX,[EBP + ECX*0x1]
100020b9  803a2e               CMP byte ptr [EDX],0x2e
100020bc  7503                 JNZ 0x100020c1
100020be  c6022c               MOV byte ptr [EDX],0x2c
100020c1  41                   INC ECX
100020c2  3bc1                 CMP EAX,ECX
100020c4  7fef                 JG 0x100020b5
100020c6  668b830c040000       MOV AX,word ptr [EBX + 0x40c]
100020cd  33c9                 XOR ECX,ECX
100020cf  8ac8                 MOV CL,AL
100020d1  51                   PUSH ECX
100020d2  33c9                 XOR ECX,ECX
100020d4  8acc                 MOV CL,AH
100020d6  8d442414             LEA EAX,[ESP + 0x14]
100020da  51                   PUSH ECX
100020db  55                   PUSH EBP
100020dc  688c000110           PUSH 0x1001008c
100020e1  50                   PUSH EAX
100020e2  ff156c420110         CALL dword ptr [0x1001426c]
100020e8  8d4c2424             LEA ECX,[ESP + 0x24]
100020ec  83c414               ADD ESP,0x14
100020ef  51                   PUSH ECX
100020f0  8d4b04               LEA ECX,[EBX + 0x4]
100020f3  e8f8f1ffff           CALL 0x100012f0
100020f8  8d4b04               LEA ECX,[EBX + 0x4]
100020fb  e870f4ffff           CALL 0x10001570
10002100  8d4b04               LEA ECX,[EBX + 0x4]
10002103  51                   PUSH ECX
10002104  e857feffff           CALL 0x10001f60
10002109  83c404               ADD ESP,0x4
1000210c  8bcb                 MOV ECX,EBX
1000210e  e8edfbffff           CALL 0x10001d00
10002113  3dc8000000           CMP EAX,0xc8
10002118  0f8c42020000         JL 0x10002360
1000211e  3d2c010000           CMP EAX,0x12c
10002123  0f8d37020000         JGE 0x10002360
10002129  8b542478             MOV EDX,dword ptr [ESP + 0x78]
1000212d  85d2                 TEST EDX,EDX
1000212f  7452                 JZ 0x10002183
10002131  8bfa                 MOV EDI,EDX
10002133  b9ffffffff           MOV ECX,0xffffffff
10002138  2bc0                 SUB EAX,EAX
1000213a  f2ae                 SCASB.REPNE ES:EDI
1000213c  f7d1                 NOT ECX
1000213e  49                   DEC ECX
1000213f  7442                 JZ 0x10002183
10002141  8bca                 MOV ECX,EDX
10002143  bee0000110           MOV ESI,0x100100e0
10002148  8a01                 MOV AL,byte ptr [ECX]
1000214a  3a06                 CMP AL,byte ptr [ESI]
1000214c  751a                 JNZ 0x10002168
1000214e  0ac0                 OR AL,AL
10002150  7412                 JZ 0x10002164
10002152  8a4101               MOV AL,byte ptr [ECX + 0x1]
10002155  3a4601               CMP AL,byte ptr [ESI + 0x1]
10002158  750e                 JNZ 0x10002168
1000215a  83c102               ADD ECX,0x2
1000215d  83c602               ADD ESI,0x2
10002160  0ac0                 OR AL,AL
10002162  75e4                 JNZ 0x10002148
10002164  33c0                 XOR EAX,EAX
10002166  eb05                 JMP 0x1000216d
10002168  1bc0                 SBB EAX,EAX
1000216a  83d8ff               SBB EAX,-0x1
1000216d  85c0                 TEST EAX,EAX
1000216f  7412                 JZ 0x10002183
10002171  52                   PUSH EDX
10002172  6880000110           PUSH 0x10010080
10002177  55                   PUSH EBP
10002178  ff156c420110         CALL dword ptr [0x1001426c]
1000217e  83c40c               ADD ESP,0xc
10002181  eb0f                 JMP 0x10002192
10002183  68a8000110           PUSH 0x100100a8
10002188  55                   PUSH EBP
10002189  ff156c420110         CALL dword ptr [0x1001426c]
1000218f  83c408               ADD ESP,0x8
10002192  55                   PUSH EBP
10002193  8d4b04               LEA ECX,[EBX + 0x4]
10002196  e855f1ffff           CALL 0x100012f0
1000219b  8d4b04               LEA ECX,[EBX + 0x4]
1000219e  e8cdf3ffff           CALL 0x10001570
100021a3  8d4304               LEA EAX,[EBX + 0x4]
100021a6  50                   PUSH EAX
100021a7  e8b4fdffff           CALL 0x10001f60
100021ac  83c404               ADD ESP,0x4
100021af  8bcb                 MOV ECX,EBX
100021b1  e84afbffff           CALL 0x10001d00
100021b6  3d96000000           CMP EAX,0x96
100021bb  7445                 JZ 0x10002202
100021bd  55                   PUSH EBP
100021be  898320040000         MOV dword ptr [EBX + 0x420],EAX
100021c4  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
100021ca  c70045100480         MOV dword ptr [EAX],0x80041045
100021d0  e8ab3a0000           CALL 0x10005c80
100021d5  83c404               ADD ESP,0x4
100021d8  8bcb                 MOV ECX,EBX
100021da  e8d1faffff           CALL 0x10001cb0
100021df  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
100021e5  50                   PUSH EAX
100021e6  6a00                 PUSH 0x0
100021e8  6a00                 PUSH 0x0
100021ea  ff9328040000         CALL dword ptr [EBX + 0x428]
100021f0  83c40c               ADD ESP,0xc
100021f3  b803000000           MOV EAX,0x3
100021f8  5d                   POP EBP
100021f9  5f                   POP EDI
100021fa  5e                   POP ESI
100021fb  5b                   POP EBX
100021fc  83c464               ADD ESP,0x64
100021ff  c20c00               RET 0xc
10002202  8d4b04               LEA ECX,[EBX + 0x4]
10002205  e866f3ffff           CALL 0x10001570
1000220a  8d4b04               LEA ECX,[EBX + 0x4]
1000220d  e80ef2ffff           CALL 0x10001420
10002212  85c0                 TEST EAX,EAX
10002214  745a                 JZ 0x10002270
10002216  8bcb                 MOV ECX,EBX
10002218  e8e3faffff           CALL 0x10001d00
1000221d  3d90010000           CMP EAX,0x190
10002222  7c4c                 JL 0x10002270
10002224  3d58020000           CMP EAX,0x258
10002229  7d45                 JGE 0x10002270
1000222b  55                   PUSH EBP
1000222c  898320040000         MOV dword ptr [EBX + 0x420],EAX
10002232  e8493a0000           CALL 0x10005c80
10002237  83c404               ADD ESP,0x4
1000223a  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
10002240  8bcb                 MOV ECX,EBX
10002242  c70031100480         MOV dword ptr [EAX],0x80041031
10002248  e863faffff           CALL 0x10001cb0
1000224d  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
10002253  50                   PUSH EAX
10002254  6a00                 PUSH 0x0
10002256  6a00                 PUSH 0x0
10002258  ff9328040000         CALL dword ptr [EBX + 0x428]
1000225e  83c40c               ADD ESP,0xc
10002261  b803000000           MOV EAX,0x3
10002266  5d                   POP EBP
10002267  5f                   POP EDI
10002268  5e                   POP ESI
10002269  5b                   POP EBX
1000226a  83c464               ADD ESP,0x64
1000226d  c20c00               RET 0xc
10002270  8d8b00020000         LEA ECX,[EBX + 0x200]
10002276  33f6                 XOR ESI,ESI
10002278  33ff                 XOR EDI,EDI
1000227a  e891efffff           CALL 0x10001210
1000227f  8d8b00020000         LEA ECX,[EBX + 0x200]
10002285  e8e6f2ffff           CALL 0x10001570
1000228a  85f6                 TEST ESI,ESI
1000228c  755f                 JNZ 0x100022ed
1000228e  6800800000           PUSH 0x8000
10002293  8d8b00020000         LEA ECX,[EBX + 0x200]
10002299  55                   PUSH EBP
1000229a  e861f0ffff           CALL 0x10001300
1000229f  8bf8                 MOV EDI,EAX
100022a1  85ff                 TEST EDI,EDI
100022a3  7448                 JZ 0x100022ed
100022a5  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
100022ab  50                   PUSH EAX
100022ac  55                   PUSH EBP
100022ad  57                   PUSH EDI
100022ae  ff9328040000         CALL dword ptr [EBX + 0x428]
100022b4  83c40c               ADD ESP,0xc
100022b7  8bf0                 MOV ESI,EAX
100022b9  85f6                 TEST ESI,ESI
100022bb  74d1                 JZ 0x1000228e
100022bd  55                   PUSH EBP
100022be  e8bd390000           CALL 0x10005c80
100022c3  83c404               ADD ESP,0x4
100022c6  8bcb                 MOV ECX,EBX
100022c8  e8e3f9ffff           CALL 0x10001cb0
100022cd  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
100022d3  50                   PUSH EAX
100022d4  6a00                 PUSH 0x0
100022d6  6a00                 PUSH 0x0
100022d8  ff9328040000         CALL dword ptr [EBX + 0x428]
100022de  83c40c               ADD ESP,0xc
100022e1  8bc6                 MOV EAX,ESI
100022e3  5d                   POP EBP
100022e4  5f                   POP EDI
100022e5  5e                   POP ESI
100022e6  5b                   POP EBX
100022e7  83c464               ADD ESP,0x64
100022ea  c20c00               RET 0xc
100022ed  8bcb                 MOV ECX,EBX
100022ef  e8bcf9ffff           CALL 0x10001cb0
100022f4  85ff                 TEST EDI,EDI
100022f6  7441                 JZ 0x10002339
100022f8  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
100022fe  50                   PUSH EAX
100022ff  55                   PUSH EBP
10002300  57                   PUSH EDI
10002301  ff9328040000         CALL dword ptr [EBX + 0x428]
10002307  83c40c               ADD ESP,0xc
1000230a  8bf0                 MOV ESI,EAX
1000230c  55                   PUSH EBP
1000230d  e86e390000           CALL 0x10005c80
10002312  83c404               ADD ESP,0x4
10002315  85f6                 TEST ESI,ESI
10002317  7420                 JZ 0x10002339
10002319  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
1000231f  50                   PUSH EAX
10002320  6a00                 PUSH 0x0
10002322  6a00                 PUSH 0x0
10002324  ff9328040000         CALL dword ptr [EBX + 0x428]
1000232a  83c40c               ADD ESP,0xc
1000232d  8bc6                 MOV EAX,ESI
1000232f  5d                   POP EBP
10002330  5f                   POP EDI
10002331  5e                   POP ESI
10002332  5b                   POP EBX
10002333  83c464               ADD ESP,0x64
10002336  c20c00               RET 0xc
10002339  55                   PUSH EBP
1000233a  e841390000           CALL 0x10005c80
1000233f  83c404               ADD ESP,0x4
10002342  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
10002348  50                   PUSH EAX
10002349  6a00                 PUSH 0x0
1000234b  6a00                 PUSH 0x0
1000234d  ff9328040000         CALL dword ptr [EBX + 0x428]
10002353  83c40c               ADD ESP,0xc
10002356  5d                   POP EBP
10002357  5f                   POP EDI
10002358  5e                   POP ESI
10002359  5b                   POP EBX
1000235a  83c464               ADD ESP,0x64
1000235d  c20c00               RET 0xc
10002360  55                   PUSH EBP
10002361  898320040000         MOV dword ptr [EBX + 0x420],EAX
10002367  e814390000           CALL 0x10005c80
1000236c  83c404               ADD ESP,0x4
1000236f  8bcb                 MOV ECX,EBX
10002371  e83af9ffff           CALL 0x10001cb0
10002376  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
1000237c  50                   PUSH EAX
1000237d  6a00                 PUSH 0x0
1000237f  6a00                 PUSH 0x0
10002381  ff9328040000         CALL dword ptr [EBX + 0x428]
10002387  83c40c               ADD ESP,0xc
1000238a  b803000000           MOV EAX,0x3
1000238f  5d                   POP EBP
10002390  5f                   POP EDI
10002391  5e                   POP ESI
10002392  5b                   POP EBX
10002393  83c464               ADD ESP,0x64
10002396  c20c00               RET 0xc
10002399  8bcb                 MOV ECX,EBX
1000239b  898320040000         MOV dword ptr [EBX + 0x420],EAX
100023a1  e80af9ffff           CALL 0x10001cb0
100023a6  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
100023ac  50                   PUSH EAX
100023ad  6a00                 PUSH 0x0
100023af  6a00                 PUSH 0x0
100023b1  ff9328040000         CALL dword ptr [EBX + 0x428]
100023b7  83c40c               ADD ESP,0xc
100023ba  b803000000           MOV EAX,0x3
100023bf  5d                   POP EBP
100023c0  5f                   POP EDI
100023c1  5e                   POP ESI
100023c2  5b                   POP EBX
100023c3  83c464               ADD ESP,0x64
100023c6  c20c00               RET 0xc
100023c9  8b8324040000         MOV EAX,dword ptr [EBX + 0x424]
100023cf  50                   PUSH EAX
100023d0  6a00                 PUSH 0x0
100023d2  6a00                 PUSH 0x0
100023d4  ff9328040000         CALL dword ptr [EBX + 0x428]
100023da  83c40c               ADD ESP,0xc
100023dd  b801000000           MOV EAX,0x1
100023e2  5d                   POP EBP
100023e3  5f                   POP EDI
100023e4  5e                   POP ESI
100023e5  5b                   POP EBX
100023e6  83c464               ADD ESP,0x64
100023e9  c20c00               RET 0xc
; undefined 4 bytes at 100023ec

; ==== FUNCTION FUN_100023f0 entry=100023f0 sig=undefined __thiscall FUN_100023f0(void * this, char * param_1, undefined4 param_2, char * param_3, undefined4 param_4)
100023f0  53                   PUSH EBX
100023f1  56                   PUSH ESI
100023f2  57                   PUSH EDI
100023f3  8bd9                 MOV EBX,ECX
100023f5  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100023f9  85f6                 TEST ESI,ESI
100023fb  0f84c0000000         JZ 0x100024c1
10002401  8b834a040000         MOV EAX,dword ptr [EBX + 0x44a]
10002407  85c0                 TEST EAX,EAX
10002409  7409                 JZ 0x10002414
1000240b  50                   PUSH EAX
1000240c  e86f380000           CALL 0x10005c80
10002411  83c404               ADD ESP,0x4
10002414  8b8352040000         MOV EAX,dword ptr [EBX + 0x452]
1000241a  85c0                 TEST EAX,EAX
1000241c  7409                 JZ 0x10002427
1000241e  50                   PUSH EAX
1000241f  e85c380000           CALL 0x10005c80
10002424  83c404               ADD ESP,0x4
10002427  8bfe                 MOV EDI,ESI
10002429  b9ffffffff           MOV ECX,0xffffffff
1000242e  2bc0                 SUB EAX,EAX
10002430  f2ae                 SCASB.REPNE ES:EDI
10002432  f7d1                 NOT ECX
10002434  51                   PUSH ECX
10002435  8bfe                 MOV EDI,ESI
10002437  e854380000           CALL 0x10005c90
1000243c  83c404               ADD ESP,0x4
1000243f  b9ffffffff           MOV ECX,0xffffffff
10002444  89834a040000         MOV dword ptr [EBX + 0x44a],EAX
1000244a  2bc0                 SUB EAX,EAX
1000244c  f2ae                 SCASB.REPNE ES:EDI
1000244e  f7d1                 NOT ECX
10002450  2bf9                 SUB EDI,ECX
10002452  8bc1                 MOV EAX,ECX
10002454  c1e902               SHR ECX,0x2
10002457  8bf7                 MOV ESI,EDI
10002459  8bbb4a040000         MOV EDI,dword ptr [EBX + 0x44a]
1000245f  f3a5                 MOVSD.REP ES:EDI,ESI
10002461  8bc8                 MOV ECX,EAX
10002463  83e103               AND ECX,0x3
10002466  f3a4                 MOVSB.REP ES:EDI,ESI
10002468  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000246c  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10002470  8bfe                 MOV EDI,ESI
10002472  2bc0                 SUB EAX,EAX
10002474  898b4e040000         MOV dword ptr [EBX + 0x44e],ECX
1000247a  b9ffffffff           MOV ECX,0xffffffff
1000247f  f2ae                 SCASB.REPNE ES:EDI
10002481  f7d1                 NOT ECX
10002483  51                   PUSH ECX
10002484  8bfe                 MOV EDI,ESI
10002486  e805380000           CALL 0x10005c90
1000248b  83c404               ADD ESP,0x4
1000248e  b9ffffffff           MOV ECX,0xffffffff
10002493  898352040000         MOV dword ptr [EBX + 0x452],EAX
10002499  2bc0                 SUB EAX,EAX
1000249b  f2ae                 SCASB.REPNE ES:EDI
1000249d  f7d1                 NOT ECX
1000249f  2bf9                 SUB EDI,ECX
100024a1  8bd1                 MOV EDX,ECX
100024a3  c1e902               SHR ECX,0x2
100024a6  8bf7                 MOV ESI,EDI
100024a8  8bbb52040000         MOV EDI,dword ptr [EBX + 0x452]
100024ae  f3a5                 MOVSD.REP ES:EDI,ESI
100024b0  8bca                 MOV ECX,EDX
100024b2  83e103               AND ECX,0x3
100024b5  f3a4                 MOVSB.REP ES:EDI,ESI
100024b7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100024bb  898356040000         MOV dword ptr [EBX + 0x456],EAX
100024c1  5f                   POP EDI
100024c2  5e                   POP ESI
100024c3  5b                   POP EBX
100024c4  c21000               RET 0x10
; undefined 9 bytes at 100024c7

; ==== FUNCTION FUN_100024d0 entry=100024d0 sig=undefined __thiscall FUN_100024d0(void * this, undefined4 param_1, LPCSTR param_2)
100024d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100024d4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100024d8  50                   PUSH EAX
100024d9  81c100020000         ADD ECX,0x200
100024df  52                   PUSH EDX
100024e0  e89bebffff           CALL 0x10001080
100024e5  c20800               RET 0x8
; undefined 8 bytes at 100024e8

; ==== FUNCTION FUN_100024f0 entry=100024f0 sig=int __stdcall FUN_100024f0(void)
100024f0  b800100000           MOV EAX,0x1000
100024f5  e8e63f0000           CALL 0x100064e0
100024fa  53                   PUSH EBX
100024fb  56                   PUSH ESI
100024fc  57                   PUSH EDI
100024fd  8bf1                 MOV ESI,ECX
100024ff  55                   PUSH EBP
10002500  8bbe5a040000         MOV EDI,dword ptr [ESI + 0x45a]
10002506  85ff                 TEST EDI,EDI
10002508  742f                 JZ 0x10002539
1000250a  b9ffffffff           MOV ECX,0xffffffff
1000250f  2bc0                 SUB EAX,EAX
10002511  f2ae                 SCASB.REPNE ES:EDI
10002513  f7d1                 NOT ECX
10002515  49                   DEC ECX
10002516  7421                 JZ 0x10002539
10002518  8b8652040000         MOV EAX,dword ptr [ESI + 0x452]
1000251e  8b8e5a040000         MOV ECX,dword ptr [ESI + 0x45a]
10002524  8d542410             LEA EDX,[ESP + 0x10]
10002528  50                   PUSH EAX
10002529  51                   PUSH ECX
1000252a  68e4000110           PUSH 0x100100e4
1000252f  52                   PUSH EDX
10002530  ff156c420110         CALL dword ptr [0x1001426c]
10002536  83c410               ADD ESP,0x10
10002539  8d9e00020000         LEA EBX,[ESI + 0x200]
1000253f  8d7c2410             LEA EDI,[ESP + 0x10]
10002543  b9ffffffff           MOV ECX,0xffffffff
10002548  2bc0                 SUB EAX,EAX
1000254a  f2ae                 SCASB.REPNE ES:EDI
1000254c  f7d1                 NOT ECX
1000254e  49                   DEC ECX
1000254f  8d442410             LEA EAX,[ESP + 0x10]
10002553  51                   PUSH ECX
10002554  50                   PUSH EAX
10002555  8bcb                 MOV ECX,EBX
10002557  e864edffff           CALL 0x100012c0
1000255c  8bcb                 MOV ECX,EBX
1000255e  e80df0ffff           CALL 0x10001570
10002563  83be5e04000000       CMP dword ptr [ESI + 0x45e],0x0
1000256a  7535                 JNZ 0x100025a1
1000256c  8d442410             LEA EAX,[ESP + 0x10]
10002570  6800100000           PUSH 0x1000
10002575  50                   PUSH EAX
10002576  8bcb                 MOV ECX,EBX
10002578  e8b3edffff           CALL 0x10001330
1000257d  8d442410             LEA EAX,[ESP + 0x10]
10002581  50                   PUSH EAX
10002582  e889280000           CALL 0x10004e10
10002587  83c404               ADD ESP,0x4
1000258a  3dc8000000           CMP EAX,0xc8
1000258f  7410                 JZ 0x100025a1
10002591  b801000000           MOV EAX,0x1
10002596  5d                   POP EBP
10002597  5f                   POP EDI
10002598  5e                   POP ESI
10002599  5b                   POP EBX
1000259a  81c400100000         ADD ESP,0x1000
100025a0  c3                   RET
100025a1  33ed                 XOR EBP,EBP
100025a3  33ff                 XOR EDI,EDI
100025a5  8bcb                 MOV ECX,EBX
100025a7  e8c4efffff           CALL 0x10001570
100025ac  85ff                 TEST EDI,EDI
100025ae  7554                 JNZ 0x10002604
100025b0  8d442410             LEA EAX,[ESP + 0x10]
100025b4  6800100000           PUSH 0x1000
100025b9  50                   PUSH EAX
100025ba  8bcb                 MOV ECX,EBX
100025bc  e83fedffff           CALL 0x10001300
100025c1  8be8                 MOV EBP,EAX
100025c3  85ed                 TEST EBP,EBP
100025c5  743d                 JZ 0x10002604
100025c7  8b8624040000         MOV EAX,dword ptr [ESI + 0x424]
100025cd  8d4c2410             LEA ECX,[ESP + 0x10]
100025d1  50                   PUSH EAX
100025d2  51                   PUSH ECX
100025d3  55                   PUSH EBP
100025d4  ff9628040000         CALL dword ptr [ESI + 0x428]
100025da  83c40c               ADD ESP,0xc
100025dd  8bf8                 MOV EDI,EAX
100025df  85ff                 TEST EDI,EDI
100025e1  74cd                 JZ 0x100025b0
100025e3  8b8624040000         MOV EAX,dword ptr [ESI + 0x424]
100025e9  50                   PUSH EAX
100025ea  6a00                 PUSH 0x0
100025ec  6a00                 PUSH 0x0
100025ee  ff9628040000         CALL dword ptr [ESI + 0x428]
100025f4  83c40c               ADD ESP,0xc
100025f7  8bc7                 MOV EAX,EDI
100025f9  5d                   POP EBP
100025fa  5f                   POP EDI
100025fb  5e                   POP ESI
100025fc  5b                   POP EBX
100025fd  81c400100000         ADD ESP,0x1000
10002603  c3                   RET
10002604  8b8624040000         MOV EAX,dword ptr [ESI + 0x424]
1000260a  8d4c2410             LEA ECX,[ESP + 0x10]
1000260e  50                   PUSH EAX
1000260f  51                   PUSH ECX
10002610  55                   PUSH EBP
10002611  ff9628040000         CALL dword ptr [ESI + 0x428]
10002617  83c40c               ADD ESP,0xc
1000261a  5d                   POP EBP
1000261b  5f                   POP EDI
1000261c  5e                   POP ESI
1000261d  5b                   POP EBX
1000261e  81c400100000         ADD ESP,0x1000
10002624  c3                   RET
; undefined 11 bytes at 10002625

; ==== FUNCTION FUN_10002630 entry=10002630 sig=undefined4 __thiscall FUN_10002630(void * this, char * param_1, char * param_2)
10002630  53                   PUSH EBX
10002631  56                   PUSH ESI
10002632  8b815a040000         MOV EAX,dword ptr [ECX + 0x45a]
10002638  57                   PUSH EDI
10002639  8bd9                 MOV EBX,ECX
1000263b  85c0                 TEST EAX,EAX
1000263d  7409                 JZ 0x10002648
1000263f  50                   PUSH EAX
10002640  e83b360000           CALL 0x10005c80
10002645  83c404               ADD ESP,0x4
10002648  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000264c  b9ffffffff           MOV ECX,0xffffffff
10002651  8bfe                 MOV EDI,ESI
10002653  2bc0                 SUB EAX,EAX
10002655  f2ae                 SCASB.REPNE ES:EDI
10002657  f7d1                 NOT ECX
10002659  51                   PUSH ECX
1000265a  8bfe                 MOV EDI,ESI
1000265c  e82f360000           CALL 0x10005c90
10002661  83c404               ADD ESP,0x4
10002664  b9ffffffff           MOV ECX,0xffffffff
10002669  89835a040000         MOV dword ptr [EBX + 0x45a],EAX
1000266f  2bc0                 SUB EAX,EAX
10002671  f2ae                 SCASB.REPNE ES:EDI
10002673  f7d1                 NOT ECX
10002675  2bf9                 SUB EDI,ECX
10002677  8bc1                 MOV EAX,ECX
10002679  c1e902               SHR ECX,0x2
1000267c  8bf7                 MOV ESI,EDI
1000267e  8bbb5a040000         MOV EDI,dword ptr [EBX + 0x45a]
10002684  f3a5                 MOVSD.REP ES:EDI,ESI
10002686  8bc8                 MOV ECX,EAX
10002688  83e103               AND ECX,0x3
1000268b  f3a4                 MOVSB.REP ES:EDI,ESI
1000268d  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002691  85d2                 TEST EDX,EDX
10002693  7447                 JZ 0x100026dc
10002695  8bfa                 MOV EDI,EDX
10002697  b9ffffffff           MOV ECX,0xffffffff
1000269c  2bc0                 SUB EAX,EAX
1000269e  f2ae                 SCASB.REPNE ES:EDI
100026a0  f7d1                 NOT ECX
100026a2  49                   DEC ECX
100026a3  7437                 JZ 0x100026dc
100026a5  8bfa                 MOV EDI,EDX
100026a7  b9ffffffff           MOV ECX,0xffffffff
100026ac  2bc0                 SUB EAX,EAX
100026ae  f2ae                 SCASB.REPNE ES:EDI
100026b0  f7d1                 NOT ECX
100026b2  49                   DEC ECX
100026b3  83f901               CMP ECX,0x1
100026b6  751a                 JNZ 0x100026d2
100026b8  803a2f               CMP byte ptr [EDX],0x2f
100026bb  7515                 JNZ 0x100026d2
100026bd  b801000000           MOV EAX,0x1
100026c2  5f                   POP EDI
100026c3  c7835e04000000000000 MOV dword ptr [EBX + 0x45e],0x0
100026cd  5e                   POP ESI
100026ce  5b                   POP EBX
100026cf  c20800               RET 0x8
100026d2  c7835e04000001000000 MOV dword ptr [EBX + 0x45e],0x1
100026dc  b801000000           MOV EAX,0x1
100026e1  5f                   POP EDI
100026e2  5e                   POP ESI
100026e3  5b                   POP EBX
100026e4  c20800               RET 0x8
; undefined 9 bytes at 100026e7

; ==== FUNCTION FUN_100026f0 entry=100026f0 sig=undefined __fastcall FUN_100026f0(undefined4 * param_1)
100026f0  64a100000000         MOV EAX,FS:[0x0]
100026f6  55                   PUSH EBP
100026f7  8bec                 MOV EBP,ESP
100026f9  6aff                 PUSH -0x1
100026fb  6847270010           PUSH 0x10002747
10002700  c70140e00010         MOV dword ptr [ECX],0x1000e040
10002706  50                   PUSH EAX
10002707  64892500000000       MOV dword ptr FS:[0x0],ESP
1000270e  83ec04               SUB ESP,0x4
10002711  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10002718  8b8110020000         MOV EAX,dword ptr [ECX + 0x210]
1000271e  894df0               MOV dword ptr [EBP + -0x10],ECX
10002721  85c0                 TEST EAX,EAX
10002723  7409                 JZ 0x1000272e
10002725  50                   PUSH EAX
10002726  e855350000           CALL 0x10005c80
1000272b  83c404               ADD ESP,0x4
1000272e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10002735  e817000000           CALL 0x10002751
1000273a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
1000273d  8be5                 MOV ESP,EBP
1000273f  64a300000000         MOV FS:[0x0],EAX
10002745  5d                   POP EBP
10002746  c3                   RET

; ==== FUNCTION FUN_10002747 entry=10002747 sig=undefined __cdecl FUN_10002747(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10002747  b8f8ee0010           MOV EAX,0x1000eef8
1000274c  e9bf370000           JMP 0x10005f10

; ==== FUNCTION FUN_10002751 entry=10002751 sig=undefined __stdcall FUN_10002751(void)
10002751  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10002754  e917e9ffff           JMP 0x10001070
; undefined 7 bytes at 10002759

; ==== FUNCTION FUN_10002760 entry=10002760 sig=undefined __fastcall FUN_10002760(void * param_1)
10002760  83ec10               SUB ESP,0x10
10002763  53                   PUSH EBX
10002764  56                   PUSH ESI
10002765  8b8110020000         MOV EAX,dword ptr [ECX + 0x210]
1000276b  57                   PUSH EDI
1000276c  8bd9                 MOV EBX,ECX
1000276e  85c0                 TEST EAX,EAX
10002770  0f8483000000         JZ 0x100027f9
10002776  83bb1402000000       CMP dword ptr [EBX + 0x214],0x0
1000277d  7e7a                 JLE 0x100027f9
1000277f  50                   PUSH EAX
10002780  e87bedffff           CALL 0x10001500
10002785  85c0                 TEST EAX,EAX
10002787  7529                 JNZ 0x100027b2
10002789  8bbb10020000         MOV EDI,dword ptr [EBX + 0x210]
1000278f  b9ffffffff           MOV ECX,0xffffffff
10002794  2bc0                 SUB EAX,EAX
10002796  f2ae                 SCASB.REPNE ES:EDI
10002798  f7d1                 NOT ECX
1000279a  2bf9                 SUB EDI,ECX
1000279c  8bc1                 MOV EAX,ECX
1000279e  c1e902               SHR ECX,0x2
100027a1  8bf7                 MOV ESI,EDI
100027a3  8d7c240c             LEA EDI,[ESP + 0xc]
100027a7  f3a5                 MOVSD.REP ES:EDI,ESI
100027a9  8bc8                 MOV ECX,EAX
100027ab  83e103               AND ECX,0x3
100027ae  f3a4                 MOVSB.REP ES:EDI,ESI
100027b0  eb1e                 JMP 0x100027d0
100027b2  8d44240c             LEA EAX,[ESP + 0xc]
100027b6  6a10                 PUSH 0x10
100027b8  50                   PUSH EAX
100027b9  8b8b10020000         MOV ECX,dword ptr [EBX + 0x210]
100027bf  51                   PUSH ECX
100027c0  8bcb                 MOV ECX,EBX
100027c2  e889ecffff           CALL 0x10001450
100027c7  83f802               CMP EAX,0x2
100027ca  0f84a4000000         JZ 0x10002874
100027d0  8bcb                 MOV ECX,EBX
100027d2  e899edffff           CALL 0x10001570
100027d7  8d44240c             LEA EAX,[ESP + 0xc]
100027db  8b8b14020000         MOV ECX,dword ptr [EBX + 0x214]
100027e1  50                   PUSH EAX
100027e2  51                   PUSH ECX
100027e3  8bcb                 MOV ECX,EBX
100027e5  e896e8ffff           CALL 0x10001080
100027ea  85c0                 TEST EAX,EAX
100027ec  0f8482000000         JZ 0x10002874
100027f2  5f                   POP EDI
100027f3  5e                   POP ESI
100027f4  5b                   POP EBX
100027f5  83c410               ADD ESP,0x10
100027f8  c3                   RET
100027f9  8b8308020000         MOV EAX,dword ptr [EBX + 0x208]
100027ff  8bcb                 MOV ECX,EBX
10002801  83c008               ADD EAX,0x8
10002804  50                   PUSH EAX
10002805  e8f6ecffff           CALL 0x10001500
1000280a  85c0                 TEST EAX,EAX
1000280c  752c                 JNZ 0x1000283a
1000280e  8bbb08020000         MOV EDI,dword ptr [EBX + 0x208]
10002814  b9ffffffff           MOV ECX,0xffffffff
10002819  83c708               ADD EDI,0x8
1000281c  2bc0                 SUB EAX,EAX
1000281e  f2ae                 SCASB.REPNE ES:EDI
10002820  f7d1                 NOT ECX
10002822  2bf9                 SUB EDI,ECX
10002824  8bc1                 MOV EAX,ECX
10002826  c1e902               SHR ECX,0x2
10002829  8bf7                 MOV ESI,EDI
1000282b  8d7c240c             LEA EDI,[ESP + 0xc]
1000282f  f3a5                 MOVSD.REP ES:EDI,ESI
10002831  8bc8                 MOV ECX,EAX
10002833  83e103               AND ECX,0x3
10002836  f3a4                 MOVSB.REP ES:EDI,ESI
10002838  eb1d                 JMP 0x10002857
1000283a  8d44240c             LEA EAX,[ESP + 0xc]
1000283e  6a10                 PUSH 0x10
10002840  50                   PUSH EAX
10002841  8bcb                 MOV ECX,EBX
10002843  8b8308020000         MOV EAX,dword ptr [EBX + 0x208]
10002849  83c008               ADD EAX,0x8
1000284c  50                   PUSH EAX
1000284d  e8feebffff           CALL 0x10001450
10002852  83f802               CMP EAX,0x2
10002855  741d                 JZ 0x10002874
10002857  8bcb                 MOV ECX,EBX
10002859  e812edffff           CALL 0x10001570
1000285e  8d44240c             LEA EAX,[ESP + 0xc]
10002862  8b8b08020000         MOV ECX,dword ptr [EBX + 0x208]
10002868  50                   PUSH EAX
10002869  8b5104               MOV EDX,dword ptr [ECX + 0x4]
1000286c  52                   PUSH EDX
1000286d  8bcb                 MOV ECX,EBX
1000286f  e80ce8ffff           CALL 0x10001080
10002874  5f                   POP EDI
10002875  5e                   POP ESI
10002876  5b                   POP EBX
10002877  83c410               ADD ESP,0x10
1000287a  c3                   RET
; undefined 5 bytes at 1000287b

; ==== FUNCTION FUN_10002880 entry=10002880 sig=undefined4 __fastcall FUN_10002880(void * param_1)
10002880  53                   PUSH EBX
10002881  56                   PUSH ESI
10002882  57                   PUSH EDI
10002883  55                   PUSH EBP
10002884  8be9                 MOV EBP,ECX
10002886  688f100000           PUSH 0x108f
1000288b  bf94010110           MOV EDI,0x10010194
10002890  e8fb330000           CALL 0x10005c90
10002895  83c404               ADD ESP,0x4
10002898  8bd8                 MOV EBX,EAX
1000289a  b9ffffffff           MOV ECX,0xffffffff
1000289f  2bc0                 SUB EAX,EAX
100028a1  f2ae                 SCASB.REPNE ES:EDI
100028a3  f7d1                 NOT ECX
100028a5  2bf9                 SUB EDI,ECX
100028a7  8bc1                 MOV EAX,ECX
100028a9  c1e902               SHR ECX,0x2
100028ac  8bf7                 MOV ESI,EDI
100028ae  8bfb                 MOV EDI,EBX
100028b0  f3a5                 MOVSD.REP ES:EDI,ESI
100028b2  8bc8                 MOV ECX,EAX
100028b4  83e103               AND ECX,0x3
100028b7  f3a4                 MOVSB.REP ES:EDI,ESI
100028b9  83bd1002000000       CMP dword ptr [EBP + 0x210],0x0
100028c0  7464                 JZ 0x10002926
100028c2  bf8c010110           MOV EDI,0x1001018c
100028c7  b9ffffffff           MOV ECX,0xffffffff
100028cc  2bc0                 SUB EAX,EAX
100028ce  f2ae                 SCASB.REPNE ES:EDI
100028d0  f7d1                 NOT ECX
100028d2  2bf9                 SUB EDI,ECX
100028d4  8bd1                 MOV EDX,ECX
100028d6  8bf7                 MOV ESI,EDI
100028d8  b9ffffffff           MOV ECX,0xffffffff
100028dd  8bfb                 MOV EDI,EBX
100028df  2bc0                 SUB EAX,EAX
100028e1  f2ae                 SCASB.REPNE ES:EDI
100028e3  4f                   DEC EDI
100028e4  8bca                 MOV ECX,EDX
100028e6  c1e902               SHR ECX,0x2
100028e9  f3a5                 MOVSD.REP ES:EDI,ESI
100028eb  8bca                 MOV ECX,EDX
100028ed  83e103               AND ECX,0x3
100028f0  f3a4                 MOVSB.REP ES:EDI,ESI
100028f2  8bbd08020000         MOV EDI,dword ptr [EBP + 0x208]
100028f8  b9ffffffff           MOV ECX,0xffffffff
100028fd  83c708               ADD EDI,0x8
10002900  2bc0                 SUB EAX,EAX
10002902  f2ae                 SCASB.REPNE ES:EDI
10002904  f7d1                 NOT ECX
10002906  2bf9                 SUB EDI,ECX
10002908  8bd1                 MOV EDX,ECX
1000290a  8bf7                 MOV ESI,EDI
1000290c  b9ffffffff           MOV ECX,0xffffffff
10002911  8bfb                 MOV EDI,EBX
10002913  2bc0                 SUB EAX,EAX
10002915  f2ae                 SCASB.REPNE ES:EDI
10002917  4f                   DEC EDI
10002918  8bca                 MOV ECX,EDX
1000291a  c1e902               SHR ECX,0x2
1000291d  f3a5                 MOVSD.REP ES:EDI,ESI
1000291f  8bca                 MOV ECX,EDX
10002921  83e103               AND ECX,0x3
10002924  f3a4                 MOVSB.REP ES:EDI,ESI
10002926  8bbd08020000         MOV EDI,dword ptr [EBP + 0x208]
1000292c  b9ffffffff           MOV ECX,0xffffffff
10002931  81c788000000         ADD EDI,0x88
10002937  2bc0                 SUB EAX,EAX
10002939  f2ae                 SCASB.REPNE ES:EDI
1000293b  f7d1                 NOT ECX
1000293d  2bf9                 SUB EDI,ECX
1000293f  8bd1                 MOV EDX,ECX
10002941  8bf7                 MOV ESI,EDI
10002943  b9ffffffff           MOV ECX,0xffffffff
10002948  8bfb                 MOV EDI,EBX
1000294a  2bc0                 SUB EAX,EAX
1000294c  f2ae                 SCASB.REPNE ES:EDI
1000294e  4f                   DEC EDI
1000294f  8bca                 MOV ECX,EDX
10002951  c1e902               SHR ECX,0x2
10002954  f3a5                 MOVSD.REP ES:EDI,ESI
10002956  8bca                 MOV ECX,EDX
10002958  83e103               AND ECX,0x3
1000295b  f3a4                 MOVSB.REP ES:EDI,ESI
1000295d  bf80010110           MOV EDI,0x10010180
10002962  b9ffffffff           MOV ECX,0xffffffff
10002967  2bc0                 SUB EAX,EAX
10002969  f2ae                 SCASB.REPNE ES:EDI
1000296b  f7d1                 NOT ECX
1000296d  2bf9                 SUB EDI,ECX
1000296f  8bd1                 MOV EDX,ECX
10002971  8bf7                 MOV ESI,EDI
10002973  b9ffffffff           MOV ECX,0xffffffff
10002978  8bfb                 MOV EDI,EBX
1000297a  2bc0                 SUB EAX,EAX
1000297c  f2ae                 SCASB.REPNE ES:EDI
1000297e  4f                   DEC EDI
1000297f  8bca                 MOV ECX,EDX
10002981  c1e902               SHR ECX,0x2
10002984  f3a5                 MOVSD.REP ES:EDI,ESI
10002986  8bca                 MOV ECX,EDX
10002988  83e103               AND ECX,0x3
1000298b  f3a4                 MOVSB.REP ES:EDI,ESI
1000298d  83bd1002000000       CMP dword ptr [EBP + 0x210],0x0
10002994  7430                 JZ 0x100029c6
10002996  bf60010110           MOV EDI,0x10010160
1000299b  b9ffffffff           MOV ECX,0xffffffff
100029a0  2bc0                 SUB EAX,EAX
100029a2  f2ae                 SCASB.REPNE ES:EDI
100029a4  f7d1                 NOT ECX
100029a6  2bf9                 SUB EDI,ECX
100029a8  8bd1                 MOV EDX,ECX
100029aa  8bf7                 MOV ESI,EDI
100029ac  b9ffffffff           MOV ECX,0xffffffff
100029b1  8bfb                 MOV EDI,EBX
100029b3  2bc0                 SUB EAX,EAX
100029b5  f2ae                 SCASB.REPNE ES:EDI
100029b7  4f                   DEC EDI
100029b8  8bca                 MOV ECX,EDX
100029ba  c1e902               SHR ECX,0x2
100029bd  f3a5                 MOVSD.REP ES:EDI,ESI
100029bf  8bca                 MOV ECX,EDX
100029c1  83e103               AND ECX,0x3
100029c4  f3a4                 MOVSB.REP ES:EDI,ESI
100029c6  53                   PUSH EBX
100029c7  8bcd                 MOV ECX,EBP
100029c9  e822e9ffff           CALL 0x100012f0
100029ce  8bf0                 MOV ESI,EAX
100029d0  53                   PUSH EBX
100029d1  e8aa320000           CALL 0x10005c80
100029d6  83c404               ADD ESP,0x4
100029d9  8bc6                 MOV EAX,ESI
100029db  5d                   POP EBP
100029dc  5f                   POP EDI
100029dd  5e                   POP ESI
100029de  5b                   POP EBX
100029df  c3                   RET

; ==== FUNCTION FUN_100029e0 entry=100029e0 sig=int __fastcall FUN_100029e0(int param_1)
100029e0  53                   PUSH EBX
100029e1  8bd1                 MOV EDX,ECX
100029e3  56                   PUSH ESI
100029e4  b9ffffffff           MOV ECX,0xffffffff
100029e9  57                   PUSH EDI
100029ea  8d9a18020000         LEA EBX,[EDX + 0x218]
100029f0  55                   PUSH EBP
100029f1  bfa8010110           MOV EDI,0x100101a8
100029f6  2bc0                 SUB EAX,EAX
100029f8  f2ae                 SCASB.REPNE ES:EDI
100029fa  f7d1                 NOT ECX
100029fc  2bf9                 SUB EDI,ECX
100029fe  8bc1                 MOV EAX,ECX
10002a00  c1e902               SHR ECX,0x2
10002a03  8bf7                 MOV ESI,EDI
10002a05  8bfb                 MOV EDI,EBX
10002a07  f3a5                 MOVSD.REP ES:EDI,ESI
10002a09  8bc8                 MOV ECX,EAX
10002a0b  83e103               AND ECX,0x3
10002a0e  f3a4                 MOVSB.REP ES:EDI,ESI
10002a10  83ba1002000000       CMP dword ptr [EDX + 0x210],0x0
10002a17  7464                 JZ 0x10002a7d
10002a19  bf8c010110           MOV EDI,0x1001018c
10002a1e  b9ffffffff           MOV ECX,0xffffffff
10002a23  2bc0                 SUB EAX,EAX
10002a25  f2ae                 SCASB.REPNE ES:EDI
10002a27  f7d1                 NOT ECX
10002a29  2bf9                 SUB EDI,ECX
10002a2b  8be9                 MOV EBP,ECX
10002a2d  8bf7                 MOV ESI,EDI
10002a2f  b9ffffffff           MOV ECX,0xffffffff
10002a34  8bfb                 MOV EDI,EBX
10002a36  2bc0                 SUB EAX,EAX
10002a38  f2ae                 SCASB.REPNE ES:EDI
10002a3a  4f                   DEC EDI
10002a3b  8bcd                 MOV ECX,EBP
10002a3d  c1e902               SHR ECX,0x2
10002a40  f3a5                 MOVSD.REP ES:EDI,ESI
10002a42  8bcd                 MOV ECX,EBP
10002a44  83e103               AND ECX,0x3
10002a47  f3a4                 MOVSB.REP ES:EDI,ESI
10002a49  8bba08020000         MOV EDI,dword ptr [EDX + 0x208]
10002a4f  b9ffffffff           MOV ECX,0xffffffff
10002a54  83c708               ADD EDI,0x8
10002a57  2bc0                 SUB EAX,EAX
10002a59  f2ae                 SCASB.REPNE ES:EDI
10002a5b  f7d1                 NOT ECX
10002a5d  2bf9                 SUB EDI,ECX
10002a5f  8be9                 MOV EBP,ECX
10002a61  8bf7                 MOV ESI,EDI
10002a63  b9ffffffff           MOV ECX,0xffffffff
10002a68  8bfb                 MOV EDI,EBX
10002a6a  2bc0                 SUB EAX,EAX
10002a6c  f2ae                 SCASB.REPNE ES:EDI
10002a6e  4f                   DEC EDI
10002a6f  8bcd                 MOV ECX,EBP
10002a71  c1e902               SHR ECX,0x2
10002a74  f3a5                 MOVSD.REP ES:EDI,ESI
10002a76  8bcd                 MOV ECX,EBP
10002a78  83e103               AND ECX,0x3
10002a7b  f3a4                 MOVSB.REP ES:EDI,ESI
10002a7d  8bba08020000         MOV EDI,dword ptr [EDX + 0x208]
10002a83  b9ffffffff           MOV ECX,0xffffffff
10002a88  81c788000000         ADD EDI,0x88
10002a8e  2bc0                 SUB EAX,EAX
10002a90  f2ae                 SCASB.REPNE ES:EDI
10002a92  f7d1                 NOT ECX
10002a94  2bf9                 SUB EDI,ECX
10002a96  8bd1                 MOV EDX,ECX
10002a98  8bf7                 MOV ESI,EDI
10002a9a  b9ffffffff           MOV ECX,0xffffffff
10002a9f  8bfb                 MOV EDI,EBX
10002aa1  2bc0                 SUB EAX,EAX
10002aa3  f2ae                 SCASB.REPNE ES:EDI
10002aa5  4f                   DEC EDI
10002aa6  8bca                 MOV ECX,EDX
10002aa8  c1e902               SHR ECX,0x2
10002aab  f3a5                 MOVSD.REP ES:EDI,ESI
10002aad  8bca                 MOV ECX,EDX
10002aaf  83e103               AND ECX,0x3
10002ab2  f3a4                 MOVSB.REP ES:EDI,ESI
10002ab4  bf9c010110           MOV EDI,0x1001019c
10002ab9  b9ffffffff           MOV ECX,0xffffffff
10002abe  2bc0                 SUB EAX,EAX
10002ac0  f2ae                 SCASB.REPNE ES:EDI
10002ac2  f7d1                 NOT ECX
10002ac4  2bf9                 SUB EDI,ECX
10002ac6  8bd1                 MOV EDX,ECX
10002ac8  8bf7                 MOV ESI,EDI
10002aca  b9ffffffff           MOV ECX,0xffffffff
10002acf  8bfb                 MOV EDI,EBX
10002ad1  2bc0                 SUB EAX,EAX
10002ad3  f2ae                 SCASB.REPNE ES:EDI
10002ad5  4f                   DEC EDI
10002ad6  8bca                 MOV ECX,EDX
10002ad8  c1e902               SHR ECX,0x2
10002adb  f3a5                 MOVSD.REP ES:EDI,ESI
10002add  8bca                 MOV ECX,EDX
10002adf  83e103               AND ECX,0x3
10002ae2  f3a4                 MOVSB.REP ES:EDI,ESI
10002ae4  bf30000110           MOV EDI,0x10010030
10002ae9  b9ffffffff           MOV ECX,0xffffffff
10002aee  2bc0                 SUB EAX,EAX
10002af0  f2ae                 SCASB.REPNE ES:EDI
10002af2  f7d1                 NOT ECX
10002af4  2bf9                 SUB EDI,ECX
10002af6  8bd1                 MOV EDX,ECX
10002af8  8bf7                 MOV ESI,EDI
10002afa  b9ffffffff           MOV ECX,0xffffffff
10002aff  8bfb                 MOV EDI,EBX
10002b01  2bc0                 SUB EAX,EAX
10002b03  f2ae                 SCASB.REPNE ES:EDI
10002b05  4f                   DEC EDI
10002b06  8bca                 MOV ECX,EDX
10002b08  c1e902               SHR ECX,0x2
10002b0b  f3a5                 MOVSD.REP ES:EDI,ESI
10002b0d  8bca                 MOV ECX,EDX
10002b0f  83e103               AND ECX,0x3
10002b12  f3a4                 MOVSB.REP ES:EDI,ESI
10002b14  8bfb                 MOV EDI,EBX
10002b16  b9ffffffff           MOV ECX,0xffffffff
10002b1b  2bc0                 SUB EAX,EAX
10002b1d  5d                   POP EBP
10002b1e  f2ae                 SCASB.REPNE ES:EDI
10002b20  f7d1                 NOT ECX
10002b22  5f                   POP EDI
10002b23  5e                   POP ESI
10002b24  8d41ff               LEA EAX,[ECX + -0x1]
10002b27  5b                   POP EBX
10002b28  c3                   RET
; undefined 7 bytes at 10002b29

; ==== FUNCTION FUN_10002b30 entry=10002b30 sig=int __thiscall FUN_10002b30(void * this, int param_1)
10002b30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002b34  83ec08               SUB ESP,0x8
10002b37  85c0                 TEST EAX,EAX
10002b39  53                   PUSH EBX
10002b3a  89810c020000         MOV dword ptr [ECX + 0x20c],EAX
10002b40  56                   PUSH ESI
10002b41  57                   PUSH EDI
10002b42  8bd9                 MOV EBX,ECX
10002b44  55                   PUSH EBP
10002b45  750c                 JNZ 0x10002b53
10002b47  33c0                 XOR EAX,EAX
10002b49  5d                   POP EBP
10002b4a  5f                   POP EDI
10002b4b  5e                   POP ESI
10002b4c  5b                   POP EBX
10002b4d  83c408               ADD ESP,0x8
10002b50  c20400               RET 0x4
10002b53  6800040000           PUSH 0x400
10002b58  e833310000           CALL 0x10005c90
10002b5d  89442418             MOV dword ptr [ESP + 0x18],EAX
10002b61  83c404               ADD ESP,0x4
10002b64  33d2                 XOR EDX,EDX
10002b66  8b830c020000         MOV EAX,dword ptr [EBX + 0x20c]
10002b6c  3990b80b0000         CMP dword ptr [EAX + 0xbb8],EDX
10002b72  0f8e70010000         JLE 0x10002ce8
10002b78  33ed                 XOR EBP,EBP
10002b7a  83bb1002000000       CMP dword ptr [EBX + 0x210],0x0
10002b81  743d                 JZ 0x10002bc0
10002b83  8b8b0c020000         MOV ECX,dword ptr [EBX + 0x20c]
10002b89  bec8010110           MOV ESI,0x100101c8
10002b8e  03cd                 ADD ECX,EBP
10002b90  8a01                 MOV AL,byte ptr [ECX]
10002b92  3a06                 CMP AL,byte ptr [ESI]
10002b94  751a                 JNZ 0x10002bb0
10002b96  0ac0                 OR AL,AL
10002b98  7412                 JZ 0x10002bac
10002b9a  8a4101               MOV AL,byte ptr [ECX + 0x1]
10002b9d  3a4601               CMP AL,byte ptr [ESI + 0x1]
10002ba0  750e                 JNZ 0x10002bb0
10002ba2  83c102               ADD ECX,0x2
10002ba5  83c602               ADD ESI,0x2
10002ba8  0ac0                 OR AL,AL
10002baa  75e4                 JNZ 0x10002b90
10002bac  33c0                 XOR EAX,EAX
10002bae  eb05                 JMP 0x10002bb5
10002bb0  1bc0                 SBB EAX,EAX
10002bb2  83d8ff               SBB EAX,-0x1
10002bb5  85c0                 TEST EAX,EAX
10002bb7  7507                 JNZ 0x10002bc0
10002bb9  bfb4010110           MOV EDI,0x100101b4
10002bbe  eb08                 JMP 0x10002bc8
10002bc0  8bbb0c020000         MOV EDI,dword ptr [EBX + 0x20c]
10002bc6  03fd                 ADD EDI,EBP
10002bc8  b9ffffffff           MOV ECX,0xffffffff
10002bcd  2bc0                 SUB EAX,EAX
10002bcf  f2ae                 SCASB.REPNE ES:EDI
10002bd1  f7d1                 NOT ECX
10002bd3  2bf9                 SUB EDI,ECX
10002bd5  8bc1                 MOV EAX,ECX
10002bd7  c1e902               SHR ECX,0x2
10002bda  8bf7                 MOV ESI,EDI
10002bdc  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002be0  f3a5                 MOVSD.REP ES:EDI,ESI
10002be2  8bc8                 MOV ECX,EAX
10002be4  83e103               AND ECX,0x3
10002be7  f3a4                 MOVSB.REP ES:EDI,ESI
10002be9  bfb0010110           MOV EDI,0x100101b0
10002bee  b9ffffffff           MOV ECX,0xffffffff
10002bf3  2bc0                 SUB EAX,EAX
10002bf5  f2ae                 SCASB.REPNE ES:EDI
10002bf7  f7d1                 NOT ECX
10002bf9  2bf9                 SUB EDI,ECX
10002bfb  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002bff  8bf7                 MOV ESI,EDI
10002c01  b9ffffffff           MOV ECX,0xffffffff
10002c06  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002c0a  2bc0                 SUB EAX,EAX
10002c0c  f2ae                 SCASB.REPNE ES:EDI
10002c0e  4f                   DEC EDI
10002c0f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002c13  c1e902               SHR ECX,0x2
10002c16  f3a5                 MOVSD.REP ES:EDI,ESI
10002c18  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002c1c  83e103               AND ECX,0x3
10002c1f  f3a4                 MOVSB.REP ES:EDI,ESI
10002c21  8b830c020000         MOV EAX,dword ptr [EBX + 0x20c]
10002c27  b9ffffffff           MOV ECX,0xffffffff
10002c2c  8dbc28dc050000       LEA EDI,[EAX + EBP*0x1 + 0x5dc]
10002c33  2bc0                 SUB EAX,EAX
10002c35  f2ae                 SCASB.REPNE ES:EDI
10002c37  f7d1                 NOT ECX
10002c39  2bf9                 SUB EDI,ECX
10002c3b  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002c3f  8bf7                 MOV ESI,EDI
10002c41  b9ffffffff           MOV ECX,0xffffffff
10002c46  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002c4a  2bc0                 SUB EAX,EAX
10002c4c  f2ae                 SCASB.REPNE ES:EDI
10002c4e  4f                   DEC EDI
10002c4f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002c53  c1e902               SHR ECX,0x2
10002c56  f3a5                 MOVSD.REP ES:EDI,ESI
10002c58  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002c5c  83e103               AND ECX,0x3
10002c5f  f3a4                 MOVSB.REP ES:EDI,ESI
10002c61  bf30000110           MOV EDI,0x10010030
10002c66  b9ffffffff           MOV ECX,0xffffffff
10002c6b  2bc0                 SUB EAX,EAX
10002c6d  f2ae                 SCASB.REPNE ES:EDI
10002c6f  f7d1                 NOT ECX
10002c71  2bf9                 SUB EDI,ECX
10002c73  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002c77  8bf7                 MOV ESI,EDI
10002c79  b9ffffffff           MOV ECX,0xffffffff
10002c7e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002c82  2bc0                 SUB EAX,EAX
10002c84  f2ae                 SCASB.REPNE ES:EDI
10002c86  4f                   DEC EDI
10002c87  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002c8b  c1e902               SHR ECX,0x2
10002c8e  f3a5                 MOVSD.REP ES:EDI,ESI
10002c90  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002c94  83e103               AND ECX,0x3
10002c97  f3a4                 MOVSB.REP ES:EDI,ESI
10002c99  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002c9d  b9ffffffff           MOV ECX,0xffffffff
10002ca2  2bc0                 SUB EAX,EAX
10002ca4  f2ae                 SCASB.REPNE ES:EDI
10002ca6  f7d1                 NOT ECX
10002ca8  2bf9                 SUB EDI,ECX
10002caa  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002cae  8bf7                 MOV ESI,EDI
10002cb0  b9ffffffff           MOV ECX,0xffffffff
10002cb5  8dbb18020000         LEA EDI,[EBX + 0x218]
10002cbb  2bc0                 SUB EAX,EAX
10002cbd  f2ae                 SCASB.REPNE ES:EDI
10002cbf  4f                   DEC EDI
10002cc0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002cc4  c1e902               SHR ECX,0x2
10002cc7  83c564               ADD EBP,0x64
10002cca  f3a5                 MOVSD.REP ES:EDI,ESI
10002ccc  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002cd0  42                   INC EDX
10002cd1  83e103               AND ECX,0x3
10002cd4  f3a4                 MOVSB.REP ES:EDI,ESI
10002cd6  8b830c020000         MOV EAX,dword ptr [EBX + 0x20c]
10002cdc  3990b80b0000         CMP dword ptr [EAX + 0xbb8],EDX
10002ce2  0f8f92feffff         JG 0x10002b7a
10002ce8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002cec  81c318020000         ADD EBX,0x218
10002cf2  50                   PUSH EAX
10002cf3  bf30000110           MOV EDI,0x10010030
10002cf8  e8832f0000           CALL 0x10005c80
10002cfd  83c404               ADD ESP,0x4
10002d00  b9ffffffff           MOV ECX,0xffffffff
10002d05  2bc0                 SUB EAX,EAX
10002d07  f2ae                 SCASB.REPNE ES:EDI
10002d09  f7d1                 NOT ECX
10002d0b  2bf9                 SUB EDI,ECX
10002d0d  8bd1                 MOV EDX,ECX
10002d0f  8bf7                 MOV ESI,EDI
10002d11  b9ffffffff           MOV ECX,0xffffffff
10002d16  8bfb                 MOV EDI,EBX
10002d18  2bc0                 SUB EAX,EAX
10002d1a  f2ae                 SCASB.REPNE ES:EDI
10002d1c  4f                   DEC EDI
10002d1d  8bca                 MOV ECX,EDX
10002d1f  c1e902               SHR ECX,0x2
10002d22  f3a5                 MOVSD.REP ES:EDI,ESI
10002d24  8bca                 MOV ECX,EDX
10002d26  83e103               AND ECX,0x3
10002d29  f3a4                 MOVSB.REP ES:EDI,ESI
10002d2b  8bfb                 MOV EDI,EBX
10002d2d  b9ffffffff           MOV ECX,0xffffffff
10002d32  2bc0                 SUB EAX,EAX
10002d34  5d                   POP EBP
10002d35  f2ae                 SCASB.REPNE ES:EDI
10002d37  f7d1                 NOT ECX
10002d39  5f                   POP EDI
10002d3a  5e                   POP ESI
10002d3b  8d41ff               LEA EAX,[ECX + -0x1]
10002d3e  5b                   POP EBX
10002d3f  83c408               ADD ESP,0x8
10002d42  c20400               RET 0x4
; undefined 11 bytes at 10002d45

; ==== FUNCTION FUN_10002d50 entry=10002d50 sig=undefined4 * __thiscall FUN_10002d50(void * this, byte param_1)
10002d50  56                   PUSH ESI
10002d51  8bf1                 MOV ESI,ECX
10002d53  e898f9ffff           CALL 0x100026f0
10002d58  f644240801           TEST byte ptr [ESP + 0x8],0x1
10002d5d  7409                 JZ 0x10002d68
10002d5f  56                   PUSH ESI
10002d60  e81b2f0000           CALL 0x10005c80
10002d65  83c404               ADD ESP,0x4
10002d68  8bc6                 MOV EAX,ESI
10002d6a  5e                   POP ESI
10002d6b  c20400               RET 0x4
; undefined 2 bytes at 10002d6e

; ==== FUNCTION FUN_10002d70 entry=10002d70 sig=int __thiscall FUN_10002d70(void * this, int param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4)
10002d70  83ec1c               SUB ESP,0x1c
10002d73  53                   PUSH EBX
10002d74  56                   PUSH ESI
10002d75  57                   PUSH EDI
10002d76  8bd9                 MOV EBX,ECX
10002d78  55                   PUSH EBP
10002d79  6800800000           PUSH 0x8000
10002d7e  e80d2f0000           CALL 0x10005c90
10002d83  83c404               ADD ESP,0x4
10002d86  8be8                 MOV EBP,EAX
10002d88  c6831802000000       MOV byte ptr [EBX + 0x218],0x0
10002d8f  837c243800           CMP dword ptr [ESP + 0x38],0x0
10002d94  0f8438020000         JZ 0x10002fd2
10002d9a  bf30020110           MOV EDI,0x10010230
10002d9f  b9ffffffff           MOV ECX,0xffffffff
10002da4  2bc0                 SUB EAX,EAX
10002da6  f2ae                 SCASB.REPNE ES:EDI
10002da8  f7d1                 NOT ECX
10002daa  2bf9                 SUB EDI,ECX
10002dac  8bd1                 MOV EDX,ECX
10002dae  8bf7                 MOV ESI,EDI
10002db0  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002db4  c1e902               SHR ECX,0x2
10002db7  8b80b80b0000         MOV EAX,dword ptr [EAX + 0xbb8]
10002dbd  c1e002               SHL EAX,0x2
10002dc0  8d3c80               LEA EDI,[EAX + EAX*0x4]
10002dc3  8d04bf               LEA EAX,[EDI + EDI*0x4]
10002dc6  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10002dca  03f8                 ADD EDI,EAX
10002dcc  f3a5                 MOVSD.REP ES:EDI,ESI
10002dce  8bca                 MOV ECX,EDX
10002dd0  83e103               AND ECX,0x3
10002dd3  f3a4                 MOVSB.REP ES:EDI,ESI
10002dd5  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10002dd9  b9ffffffff           MOV ECX,0xffffffff
10002dde  83c008               ADD EAX,0x8
10002de1  8bf8                 MOV EDI,EAX
10002de3  89442420             MOV dword ptr [ESP + 0x20],EAX
10002de7  2bc0                 SUB EAX,EAX
10002de9  f2ae                 SCASB.REPNE ES:EDI
10002deb  f7d1                 NOT ECX
10002ded  2bf9                 SUB EDI,ECX
10002def  8bd1                 MOV EDX,ECX
10002df1  8bf7                 MOV ESI,EDI
10002df3  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002df7  c1e902               SHR ECX,0x2
10002dfa  8bb8b80b0000         MOV EDI,dword ptr [EAX + 0xbb8]
10002e00  c1e702               SHL EDI,0x2
10002e03  8d04bf               LEA EAX,[EDI + EDI*0x4]
10002e06  8d3c80               LEA EDI,[EAX + EAX*0x4]
10002e09  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002e0d  8dbc07dc050000       LEA EDI,[EDI + EAX*0x1 + 0x5dc]
10002e14  f3a5                 MOVSD.REP ES:EDI,ESI
10002e16  8bca                 MOV ECX,EDX
10002e18  83e103               AND ECX,0x3
10002e1b  f3a4                 MOVSB.REP ES:EDI,ESI
10002e1d  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002e21  bf28020110           MOV EDI,0x10010228
10002e26  b9ffffffff           MOV ECX,0xffffffff
10002e2b  8b90b80b0000         MOV EDX,dword ptr [EAX + 0xbb8]
10002e31  42                   INC EDX
10002e32  8990b80b0000         MOV dword ptr [EAX + 0xbb8],EDX
10002e38  2bc0                 SUB EAX,EAX
10002e3a  f2ae                 SCASB.REPNE ES:EDI
10002e3c  f7d1                 NOT ECX
10002e3e  2bf9                 SUB EDI,ECX
10002e40  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002e44  c1e202               SHL EDX,0x2
10002e47  8bf7                 MOV ESI,EDI
10002e49  8d0492               LEA EAX,[EDX + EDX*0x4]
10002e4c  c1e902               SHR ECX,0x2
10002e4f  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10002e53  8d1480               LEA EDX,[EAX + EAX*0x4]
10002e56  03fa                 ADD EDI,EDX
10002e58  f3a5                 MOVSD.REP ES:EDI,ESI
10002e5a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002e5e  83e103               AND ECX,0x3
10002e61  f3a4                 MOVSB.REP ES:EDI,ESI
10002e63  bf8c010110           MOV EDI,0x1001018c
10002e68  b9ffffffff           MOV ECX,0xffffffff
10002e6d  2bc0                 SUB EAX,EAX
10002e6f  f2ae                 SCASB.REPNE ES:EDI
10002e71  f7d1                 NOT ECX
10002e73  2bf9                 SUB EDI,ECX
10002e75  8bd1                 MOV EDX,ECX
10002e77  8bf7                 MOV ESI,EDI
10002e79  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002e7d  c1e902               SHR ECX,0x2
10002e80  8bb8b80b0000         MOV EDI,dword ptr [EAX + 0xbb8]
10002e86  c1e702               SHL EDI,0x2
10002e89  8d04bf               LEA EAX,[EDI + EDI*0x4]
10002e8c  8d3c80               LEA EDI,[EAX + EAX*0x4]
10002e8f  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002e93  8dbc07dc050000       LEA EDI,[EDI + EAX*0x1 + 0x5dc]
10002e9a  f3a5                 MOVSD.REP ES:EDI,ESI
10002e9c  8bca                 MOV ECX,EDX
10002e9e  83e103               AND ECX,0x3
10002ea1  f3a4                 MOVSB.REP ES:EDI,ESI
10002ea3  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10002ea7  b9ffffffff           MOV ECX,0xffffffff
10002eac  2bc0                 SUB EAX,EAX
10002eae  f2ae                 SCASB.REPNE ES:EDI
10002eb0  f7d1                 NOT ECX
10002eb2  2bf9                 SUB EDI,ECX
10002eb4  8bd1                 MOV EDX,ECX
10002eb6  8bf7                 MOV ESI,EDI
10002eb8  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002ebc  8b88b80b0000         MOV ECX,dword ptr [EAX + 0xbb8]
10002ec2  c1e102               SHL ECX,0x2
10002ec5  8d0489               LEA EAX,[ECX + ECX*0x4]
10002ec8  8d0c80               LEA ECX,[EAX + EAX*0x4]
10002ecb  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002ecf  8dbc01dc050000       LEA EDI,[ECX + EAX*0x1 + 0x5dc]
10002ed6  b9ffffffff           MOV ECX,0xffffffff
10002edb  2bc0                 SUB EAX,EAX
10002edd  f2ae                 SCASB.REPNE ES:EDI
10002edf  4f                   DEC EDI
10002ee0  8bca                 MOV ECX,EDX
10002ee2  c1e902               SHR ECX,0x2
10002ee5  f3a5                 MOVSD.REP ES:EDI,ESI
10002ee7  8bca                 MOV ECX,EDX
10002ee9  83e103               AND ECX,0x3
10002eec  f3a4                 MOVSB.REP ES:EDI,ESI
10002eee  bfe0000110           MOV EDI,0x100100e0
10002ef3  b9ffffffff           MOV ECX,0xffffffff
10002ef8  2bc0                 SUB EAX,EAX
10002efa  f2ae                 SCASB.REPNE ES:EDI
10002efc  f7d1                 NOT ECX
10002efe  2bf9                 SUB EDI,ECX
10002f00  8bd1                 MOV EDX,ECX
10002f02  8bf7                 MOV ESI,EDI
10002f04  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002f08  8b88b80b0000         MOV ECX,dword ptr [EAX + 0xbb8]
10002f0e  c1e102               SHL ECX,0x2
10002f11  8d0489               LEA EAX,[ECX + ECX*0x4]
10002f14  8d0c80               LEA ECX,[EAX + EAX*0x4]
10002f17  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002f1b  8dbc01dc050000       LEA EDI,[ECX + EAX*0x1 + 0x5dc]
10002f22  b9ffffffff           MOV ECX,0xffffffff
10002f27  2bc0                 SUB EAX,EAX
10002f29  f2ae                 SCASB.REPNE ES:EDI
10002f2b  4f                   DEC EDI
10002f2c  8bca                 MOV ECX,EDX
10002f2e  c1e902               SHR ECX,0x2
10002f31  f3a5                 MOVSD.REP ES:EDI,ESI
10002f33  8bca                 MOV ECX,EDX
10002f35  83e103               AND ECX,0x3
10002f38  f3a4                 MOVSB.REP ES:EDI,ESI
10002f3a  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002f3e  bf20020110           MOV EDI,0x10010220
10002f43  b9ffffffff           MOV ECX,0xffffffff
10002f48  8b90b80b0000         MOV EDX,dword ptr [EAX + 0xbb8]
10002f4e  42                   INC EDX
10002f4f  8990b80b0000         MOV dword ptr [EAX + 0xbb8],EDX
10002f55  2bc0                 SUB EAX,EAX
10002f57  f2ae                 SCASB.REPNE ES:EDI
10002f59  f7d1                 NOT ECX
10002f5b  c1e202               SHL EDX,0x2
10002f5e  2bf9                 SUB EDI,ECX
10002f60  8bf7                 MOV ESI,EDI
10002f62  894c2414             MOV dword ptr [ESP + 0x14],ECX
10002f66  c1e902               SHR ECX,0x2
10002f69  8d0492               LEA EAX,[EDX + EDX*0x4]
10002f6c  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10002f70  8d1480               LEA EDX,[EAX + EAX*0x4]
10002f73  03fa                 ADD EDI,EDX
10002f75  f3a5                 MOVSD.REP ES:EDI,ESI
10002f77  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002f7b  83e103               AND ECX,0x3
10002f7e  f3a4                 MOVSB.REP ES:EDI,ESI
10002f80  bfe4010110           MOV EDI,0x100101e4
10002f85  b9ffffffff           MOV ECX,0xffffffff
10002f8a  2bc0                 SUB EAX,EAX
10002f8c  f2ae                 SCASB.REPNE ES:EDI
10002f8e  f7d1                 NOT ECX
10002f90  2bf9                 SUB EDI,ECX
10002f92  8bd1                 MOV EDX,ECX
10002f94  8bf7                 MOV ESI,EDI
10002f96  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002f9a  c1e902               SHR ECX,0x2
10002f9d  8bb8b80b0000         MOV EDI,dword ptr [EAX + 0xbb8]
10002fa3  c1e702               SHL EDI,0x2
10002fa6  8d04bf               LEA EAX,[EDI + EDI*0x4]
10002fa9  8d3c80               LEA EDI,[EAX + EAX*0x4]
10002fac  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002fb0  8dbc07dc050000       LEA EDI,[EDI + EAX*0x1 + 0x5dc]
10002fb7  f3a5                 MOVSD.REP ES:EDI,ESI
10002fb9  8bca                 MOV ECX,EDX
10002fbb  83e103               AND ECX,0x3
10002fbe  f3a4                 MOVSB.REP ES:EDI,ESI
10002fc0  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002fc4  8bcb                 MOV ECX,EBX
10002fc6  50                   PUSH EAX
10002fc7  ff80b80b0000         INC dword ptr [EAX + 0xbb8]
10002fcd  e85efbffff           CALL 0x10002b30
10002fd2  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002fd6  ba0f000000           MOV EDX,0xf
10002fdb  8bf0                 MOV ESI,EAX
10002fdd  c780b80b000000000000 MOV dword ptr [EAX + 0xbb8],0x0
10002fe7  8bfe                 MOV EDI,ESI
10002fe9  33c0                 XOR EAX,EAX
10002feb  b919000000           MOV ECX,0x19
10002ff0  f3ab                 STOSD.REP ES:EDI
10002ff2  b919000000           MOV ECX,0x19
10002ff7  8dbedc050000         LEA EDI,[ESI + 0x5dc]
10002ffd  f3ab                 STOSD.REP ES:EDI
10002fff  83c664               ADD ESI,0x64
10003002  4a                   DEC EDX
10003003  75e2                 JNZ 0x10002fe7
10003005  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10003009  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
1000300d  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10003011  898300020000         MOV dword ptr [EBX + 0x200],EAX
10003017  898bfc010000         MOV dword ptr [EBX + 0x1fc],ECX
1000301d  899308020000         MOV dword ptr [EBX + 0x208],EDX
10003023  c7830402000000000000 MOV dword ptr [EBX + 0x204],0x0
1000302d  8bcb                 MOV ECX,EBX
1000302f  e82cf7ffff           CALL 0x10002760
10003034  85c0                 TEST EAX,EAX
10003036  0f855d020000         JNZ 0x10003299
1000303c  8bcb                 MOV ECX,EBX
1000303e  e82de5ffff           CALL 0x10001570
10003043  8bcb                 MOV ECX,EBX
10003045  e836f8ffff           CALL 0x10002880
1000304a  837c243800           CMP dword ptr [ESP + 0x38],0x0
1000304f  7409                 JZ 0x1000305a
10003051  8d8318020000         LEA EAX,[EBX + 0x218]
10003057  50                   PUSH EAX
10003058  eb05                 JMP 0x1000305f
1000305a  6830000110           PUSH 0x10010030
1000305f  8bcb                 MOV ECX,EBX
10003061  e88ae2ffff           CALL 0x100012f0
10003066  c64424130a           MOV byte ptr [ESP + 0x13],0xa
1000306b  8bcb                 MOV ECX,EBX
1000306d  e80ee5ffff           CALL 0x10001580
10003072  8d442413             LEA EAX,[ESP + 0x13]
10003076  6a01                 PUSH 0x1
10003078  50                   PUSH EAX
10003079  8bcb                 MOV ECX,EBX
1000307b  6a32                 PUSH 0x32
1000307d  55                   PUSH EBP
1000307e  e80de3ffff           CALL 0x10001390
10003083  85c0                 TEST EAX,EAX
10003085  7527                 JNZ 0x100030ae
10003087  55                   PUSH EBP
10003088  e8f32b0000           CALL 0x10005c80
1000308d  83c404               ADD ESP,0x4
10003090  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
10003096  50                   PUSH EAX
10003097  6a00                 PUSH 0x0
10003099  6a00                 PUSH 0x0
1000309b  ff9300020000         CALL dword ptr [EBX + 0x200]
100030a1  83c40c               ADD ESP,0xc
100030a4  5d                   POP EBP
100030a5  5f                   POP EDI
100030a6  5e                   POP ESI
100030a7  5b                   POP EBX
100030a8  83c41c               ADD ESP,0x1c
100030ab  c21000               RET 0x10
100030ae  8b8bfc010000         MOV ECX,dword ptr [EBX + 0x1fc]
100030b4  51                   PUSH ECX
100030b5  55                   PUSH EBP
100030b6  50                   PUSH EAX
100030b7  ff9300020000         CALL dword ptr [EBX + 0x200]
100030bd  83c40c               ADD ESP,0xc
100030c0  8bf0                 MOV ESI,EAX
100030c2  85f6                 TEST ESI,ESI
100030c4  7429                 JZ 0x100030ef
100030c6  55                   PUSH EBP
100030c7  e8b42b0000           CALL 0x10005c80
100030cc  83c404               ADD ESP,0x4
100030cf  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100030d5  50                   PUSH EAX
100030d6  6a00                 PUSH 0x0
100030d8  6a00                 PUSH 0x0
100030da  ff9300020000         CALL dword ptr [EBX + 0x200]
100030e0  83c40c               ADD ESP,0xc
100030e3  8bc6                 MOV EAX,ESI
100030e5  5d                   POP EBP
100030e6  5f                   POP EDI
100030e7  5e                   POP ESI
100030e8  5b                   POP EBX
100030e9  83c41c               ADD ESP,0x1c
100030ec  c21000               RET 0x10
100030ef  b802000000           MOV EAX,0x2
100030f4  c6450000             MOV byte ptr [EBP],0x0
100030f8  c7442420dc010110     MOV dword ptr [ESP + 0x20],0x100101dc
10003100  c744241404000000     MOV dword ptr [ESP + 0x14],0x4
10003108  8bcb                 MOV ECX,EBX
1000310a  89442418             MOV dword ptr [ESP + 0x18],EAX
1000310e  c7442424d8010110     MOV dword ptr [ESP + 0x24],0x100101d8
10003116  c7442428d4010110     MOV dword ptr [ESP + 0x28],0x100101d4
1000311e  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10003122  e859e4ffff           CALL 0x10001580
10003127  8d442414             LEA EAX,[ESP + 0x14]
1000312b  6a03                 PUSH 0x3
1000312d  8d4c2424             LEA ECX,[ESP + 0x24]
10003131  50                   PUSH EAX
10003132  51                   PUSH ECX
10003133  68f4010000           PUSH 0x1f4
10003138  55                   PUSH EBP
10003139  8bcb                 MOV ECX,EBX
1000313b  e800040000           CALL 0x10003540
10003140  8bf8                 MOV EDI,EAX
10003142  85ff                 TEST EDI,EDI
10003144  7527                 JNZ 0x1000316d
10003146  55                   PUSH EBP
10003147  e8342b0000           CALL 0x10005c80
1000314c  83c404               ADD ESP,0x4
1000314f  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
10003155  50                   PUSH EAX
10003156  6a00                 PUSH 0x0
10003158  6a00                 PUSH 0x0
1000315a  ff9300020000         CALL dword ptr [EBX + 0x200]
10003160  83c40c               ADD ESP,0xc
10003163  5d                   POP EBP
10003164  5f                   POP EDI
10003165  5e                   POP ESI
10003166  5b                   POP EBX
10003167  83c41c               ADD ESP,0x1c
1000316a  c21000               RET 0x10
1000316d  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
10003173  50                   PUSH EAX
10003174  55                   PUSH EBP
10003175  57                   PUSH EDI
10003176  ff9300020000         CALL dword ptr [EBX + 0x200]
1000317c  83c40c               ADD ESP,0xc
1000317f  8bf0                 MOV ESI,EAX
10003181  85f6                 TEST ESI,ESI
10003183  7429                 JZ 0x100031ae
10003185  55                   PUSH EBP
10003186  e8f52a0000           CALL 0x10005c80
1000318b  83c404               ADD ESP,0x4
1000318e  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
10003194  50                   PUSH EAX
10003195  6a00                 PUSH 0x0
10003197  6a00                 PUSH 0x0
10003199  ff9300020000         CALL dword ptr [EBX + 0x200]
1000319f  83c40c               ADD ESP,0xc
100031a2  8bc6                 MOV EAX,ESI
100031a4  5d                   POP EBP
100031a5  5f                   POP EDI
100031a6  5e                   POP ESI
100031a7  5b                   POP EBX
100031a8  83c41c               ADD ESP,0x1c
100031ab  c21000               RET 0x10
100031ae  8bcb                 MOV ECX,EBX
100031b0  e8cbe3ffff           CALL 0x10001580
100031b5  85f6                 TEST ESI,ESI
100031b7  7558                 JNZ 0x10003211
100031b9  6800800000           PUSH 0x8000
100031be  8bcb                 MOV ECX,EBX
100031c0  55                   PUSH EBP
100031c1  e83ae1ffff           CALL 0x10001300
100031c6  8bf8                 MOV EDI,EAX
100031c8  85ff                 TEST EDI,EDI
100031ca  0f8486000000         JZ 0x10003256
100031d0  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100031d6  50                   PUSH EAX
100031d7  55                   PUSH EBP
100031d8  57                   PUSH EDI
100031d9  ff9300020000         CALL dword ptr [EBX + 0x200]
100031df  83c40c               ADD ESP,0xc
100031e2  8bf0                 MOV ESI,EAX
100031e4  85f6                 TEST ESI,ESI
100031e6  74d1                 JZ 0x100031b9
100031e8  55                   PUSH EBP
100031e9  e8922a0000           CALL 0x10005c80
100031ee  83c404               ADD ESP,0x4
100031f1  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100031f7  50                   PUSH EAX
100031f8  6a00                 PUSH 0x0
100031fa  6a00                 PUSH 0x0
100031fc  ff9300020000         CALL dword ptr [EBX + 0x200]
10003202  83c40c               ADD ESP,0xc
10003205  8bc6                 MOV EAX,ESI
10003207  5d                   POP EBP
10003208  5f                   POP EDI
10003209  5e                   POP ESI
1000320a  5b                   POP EBX
1000320b  83c41c               ADD ESP,0x1c
1000320e  c21000               RET 0x10
10003211  85ff                 TEST EDI,EDI
10003213  7441                 JZ 0x10003256
10003215  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
1000321b  50                   PUSH EAX
1000321c  55                   PUSH EBP
1000321d  57                   PUSH EDI
1000321e  ff9300020000         CALL dword ptr [EBX + 0x200]
10003224  83c40c               ADD ESP,0xc
10003227  8bf0                 MOV ESI,EAX
10003229  85f6                 TEST ESI,ESI
1000322b  7429                 JZ 0x10003256
1000322d  55                   PUSH EBP
1000322e  e84d2a0000           CALL 0x10005c80
10003233  83c404               ADD ESP,0x4
10003236  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
1000323c  50                   PUSH EAX
1000323d  6a00                 PUSH 0x0
1000323f  6a00                 PUSH 0x0
10003241  ff9300020000         CALL dword ptr [EBX + 0x200]
10003247  83c40c               ADD ESP,0xc
1000324a  8bc6                 MOV EAX,ESI
1000324c  5d                   POP EBP
1000324d  5f                   POP EDI
1000324e  5e                   POP ESI
1000324f  5b                   POP EBX
10003250  83c41c               ADD ESP,0x1c
10003253  c21000               RET 0x10
10003256  55                   PUSH EBP
10003257  e8242a0000           CALL 0x10005c80
1000325c  83c404               ADD ESP,0x4
1000325f  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
10003265  50                   PUSH EAX
10003266  6a00                 PUSH 0x0
10003268  6a00                 PUSH 0x0
1000326a  ff9300020000         CALL dword ptr [EBX + 0x200]
10003270  83c40c               ADD ESP,0xc
10003273  8bf0                 MOV ESI,EAX
10003275  85f6                 TEST ESI,ESI
10003277  7462                 JZ 0x100032db
10003279  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
1000327f  50                   PUSH EAX
10003280  6a00                 PUSH 0x0
10003282  6a00                 PUSH 0x0
10003284  ff9300020000         CALL dword ptr [EBX + 0x200]
1000328a  83c40c               ADD ESP,0xc
1000328d  8bc6                 MOV EAX,ESI
1000328f  5d                   POP EBP
10003290  5f                   POP EDI
10003291  5e                   POP ESI
10003292  5b                   POP EBX
10003293  83c41c               ADD ESP,0x1c
10003296  c21000               RET 0x10
10003299  83f801               CMP EAX,0x1
1000329c  740c                 JZ 0x100032aa
1000329e  83f802               CMP EAX,0x2
100032a1  740e                 JZ 0x100032b1
100032a3  be38100480           MOV ESI,0x80041038
100032a8  eb0c                 JMP 0x100032b6
100032aa  be44100480           MOV ESI,0x80041044
100032af  eb05                 JMP 0x100032b6
100032b1  be32100480           MOV ESI,0x80041032
100032b6  55                   PUSH EBP
100032b7  e8c4290000           CALL 0x10005c80
100032bc  83c404               ADD ESP,0x4
100032bf  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100032c5  8930                 MOV dword ptr [EAX],ESI
100032c7  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100032cd  50                   PUSH EAX
100032ce  6a00                 PUSH 0x0
100032d0  6a00                 PUSH 0x0
100032d2  ff9300020000         CALL dword ptr [EBX + 0x200]
100032d8  83c40c               ADD ESP,0xc
100032db  8bc6                 MOV EAX,ESI
100032dd  5d                   POP EBP
100032de  5f                   POP EDI
100032df  5e                   POP ESI
100032e0  5b                   POP EBX
100032e1  83c41c               ADD ESP,0x1c
100032e4  c21000               RET 0x10
; undefined 9 bytes at 100032e7

; ==== FUNCTION FUN_100032f0 entry=100032f0 sig=int __thiscall FUN_100032f0(void * this, undefined4 param_1, undefined4 param_2, int param_3, char * param_4, undefined4 param_5, undefined4 param_6)
100032f0  83ec1c               SUB ESP,0x1c
100032f3  53                   PUSH EBX
100032f4  56                   PUSH ESI
100032f5  57                   PUSH EDI
100032f6  8bd9                 MOV EBX,ECX
100032f8  55                   PUSH EBP
100032f9  6800800000           PUSH 0x8000
100032fe  e88d290000           CALL 0x10005c90
10003303  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10003307  83c404               ADD ESP,0x4
1000330a  8be8                 MOV EBP,EAX
1000330c  898bfc010000         MOV dword ptr [EBX + 0x1fc],ECX
10003312  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10003316  8b542430             MOV EDX,dword ptr [ESP + 0x30]
1000331a  8bcb                 MOV ECX,EBX
1000331c  898300020000         MOV dword ptr [EBX + 0x200],EAX
10003322  c7830402000000000000 MOV dword ptr [EBX + 0x204],0x0
1000332c  899308020000         MOV dword ptr [EBX + 0x208],EDX
10003332  e829f4ffff           CALL 0x10002760
10003337  85c0                 TEST EAX,EAX
10003339  0f85c8010000         JNZ 0x10003507
1000333f  8dbb18020000         LEA EDI,[EBX + 0x218]
10003345  33c0                 XOR EAX,EAX
10003347  b900040000           MOV ECX,0x400
1000334c  f3ab                 STOSD.REP ES:EDI
1000334e  8bcb                 MOV ECX,EBX
10003350  e88bf6ffff           CALL 0x100029e0
10003355  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10003359  8bcb                 MOV ECX,EBX
1000335b  50                   PUSH EAX
1000335c  e8cff7ffff           CALL 0x10002b30
10003361  8d8318020000         LEA EAX,[EBX + 0x218]
10003367  8bcb                 MOV ECX,EBX
10003369  50                   PUSH EAX
1000336a  e881dfffff           CALL 0x100012f0
1000336f  8bcb                 MOV ECX,EBX
10003371  e8fae1ffff           CALL 0x10001570
10003376  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000337a  b9ffffffff           MOV ECX,0xffffffff
1000337f  2bc0                 SUB EAX,EAX
10003381  f2ae                 SCASB.REPNE ES:EDI
10003383  f7d1                 NOT ECX
10003385  2bf9                 SUB EDI,ECX
10003387  8bd1                 MOV EDX,ECX
10003389  c1e902               SHR ECX,0x2
1000338c  8bf7                 MOV ESI,EDI
1000338e  8dbb18020000         LEA EDI,[EBX + 0x218]
10003394  f3a5                 MOVSD.REP ES:EDI,ESI
10003396  8bca                 MOV ECX,EDX
10003398  83e103               AND ECX,0x3
1000339b  f3a4                 MOVSB.REP ES:EDI,ESI
1000339d  8d8b18020000         LEA ECX,[EBX + 0x218]
100033a3  51                   PUSH ECX
100033a4  8bcb                 MOV ECX,EBX
100033a6  e845dfffff           CALL 0x100012f0
100033ab  c64424130a           MOV byte ptr [ESP + 0x13],0xa
100033b0  8bcb                 MOV ECX,EBX
100033b2  e8b9e1ffff           CALL 0x10001570
100033b7  8d4c2413             LEA ECX,[ESP + 0x13]
100033bb  6a01                 PUSH 0x1
100033bd  51                   PUSH ECX
100033be  6a32                 PUSH 0x32
100033c0  55                   PUSH EBP
100033c1  8bcb                 MOV ECX,EBX
100033c3  e8c8dfffff           CALL 0x10001390
100033c8  85c0                 TEST EAX,EAX
100033ca  7527                 JNZ 0x100033f3
100033cc  55                   PUSH EBP
100033cd  e8ae280000           CALL 0x10005c80
100033d2  83c404               ADD ESP,0x4
100033d5  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100033db  50                   PUSH EAX
100033dc  6a00                 PUSH 0x0
100033de  6a00                 PUSH 0x0
100033e0  ff9300020000         CALL dword ptr [EBX + 0x200]
100033e6  83c40c               ADD ESP,0xc
100033e9  5d                   POP EBP
100033ea  5f                   POP EDI
100033eb  5e                   POP ESI
100033ec  5b                   POP EBX
100033ed  83c41c               ADD ESP,0x1c
100033f0  c21800               RET 0x18
100033f3  8b8bfc010000         MOV ECX,dword ptr [EBX + 0x1fc]
100033f9  51                   PUSH ECX
100033fa  55                   PUSH EBP
100033fb  50                   PUSH EAX
100033fc  ff9300020000         CALL dword ptr [EBX + 0x200]
10003402  83c40c               ADD ESP,0xc
10003405  8bf0                 MOV ESI,EAX
10003407  85f6                 TEST ESI,ESI
10003409  7415                 JZ 0x10003420
1000340b  55                   PUSH EBP
1000340c  e86f280000           CALL 0x10005c80
10003411  83c404               ADD ESP,0x4
10003414  8bc6                 MOV EAX,ESI
10003416  5d                   POP EBP
10003417  5f                   POP EDI
10003418  5e                   POP ESI
10003419  5b                   POP EBX
1000341a  83c41c               ADD ESP,0x1c
1000341d  c21800               RET 0x18
10003420  b802000000           MOV EAX,0x2
10003425  c6450000             MOV byte ptr [EBP],0x0
10003429  c7442420dc010110     MOV dword ptr [ESP + 0x20],0x100101dc
10003431  89442418             MOV dword ptr [ESP + 0x18],EAX
10003435  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10003439  c744241404000000     MOV dword ptr [ESP + 0x14],0x4
10003441  c7442424d8010110     MOV dword ptr [ESP + 0x24],0x100101d8
10003449  c7442428d4010110     MOV dword ptr [ESP + 0x28],0x100101d4
10003451  8bcb                 MOV ECX,EBX
10003453  e818e1ffff           CALL 0x10001570
10003458  8d442414             LEA EAX,[ESP + 0x14]
1000345c  6a03                 PUSH 0x3
1000345e  8d4c2424             LEA ECX,[ESP + 0x24]
10003462  50                   PUSH EAX
10003463  51                   PUSH ECX
10003464  68f4010000           PUSH 0x1f4
10003469  55                   PUSH EBP
1000346a  8bcb                 MOV ECX,EBX
1000346c  e8cf000000           CALL 0x10003540
10003471  8bf0                 MOV ESI,EAX
10003473  85f6                 TEST ESI,ESI
10003475  7527                 JNZ 0x1000349e
10003477  55                   PUSH EBP
10003478  e803280000           CALL 0x10005c80
1000347d  83c404               ADD ESP,0x4
10003480  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
10003486  50                   PUSH EAX
10003487  6a00                 PUSH 0x0
10003489  6a00                 PUSH 0x0
1000348b  ff9300020000         CALL dword ptr [EBX + 0x200]
10003491  83c40c               ADD ESP,0xc
10003494  5d                   POP EBP
10003495  5f                   POP EDI
10003496  5e                   POP ESI
10003497  5b                   POP EBX
10003498  83c41c               ADD ESP,0x1c
1000349b  c21800               RET 0x18
1000349e  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100034a4  50                   PUSH EAX
100034a5  55                   PUSH EBP
100034a6  56                   PUSH ESI
100034a7  ff9300020000         CALL dword ptr [EBX + 0x200]
100034ad  83c40c               ADD ESP,0xc
100034b0  85c0                 TEST EAX,EAX
100034b2  7529                 JNZ 0x100034dd
100034b4  6800800000           PUSH 0x8000
100034b9  8bcb                 MOV ECX,EBX
100034bb  55                   PUSH EBP
100034bc  e83fdeffff           CALL 0x10001300
100034c1  8bf0                 MOV ESI,EAX
100034c3  85f6                 TEST ESI,ESI
100034c5  7416                 JZ 0x100034dd
100034c7  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100034cd  50                   PUSH EAX
100034ce  55                   PUSH EBP
100034cf  56                   PUSH ESI
100034d0  ff9300020000         CALL dword ptr [EBX + 0x200]
100034d6  83c40c               ADD ESP,0xc
100034d9  85c0                 TEST EAX,EAX
100034db  74d7                 JZ 0x100034b4
100034dd  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100034e3  50                   PUSH EAX
100034e4  55                   PUSH EBP
100034e5  56                   PUSH ESI
100034e6  ff9300020000         CALL dword ptr [EBX + 0x200]
100034ec  83c40c               ADD ESP,0xc
100034ef  8b83fc010000         MOV EAX,dword ptr [EBX + 0x1fc]
100034f5  50                   PUSH EAX
100034f6  6a00                 PUSH 0x0
100034f8  6a00                 PUSH 0x0
100034fa  ff9300020000         CALL dword ptr [EBX + 0x200]
10003500  83c40c               ADD ESP,0xc
10003503  8bf0                 MOV ESI,EAX
10003505  eb1d                 JMP 0x10003524
10003507  83f801               CMP EAX,0x1
1000350a  740c                 JZ 0x10003518
1000350c  83f802               CMP EAX,0x2
1000350f  740e                 JZ 0x1000351f
10003511  be38100480           MOV ESI,0x80041038
10003516  eb0c                 JMP 0x10003524
10003518  be44100480           MOV ESI,0x80041044
1000351d  eb05                 JMP 0x10003524
1000351f  be32100480           MOV ESI,0x80041032
10003524  55                   PUSH EBP
10003525  e856270000           CALL 0x10005c80
1000352a  83c404               ADD ESP,0x4
1000352d  8bc6                 MOV EAX,ESI
1000352f  5d                   POP EBP
10003530  5f                   POP EDI
10003531  5e                   POP ESI
10003532  5b                   POP EBX
10003533  83c41c               ADD ESP,0x1c
10003536  c21800               RET 0x18
; undefined 7 bytes at 10003539

; ==== FUNCTION FUN_10003540 entry=10003540 sig=int __thiscall FUN_10003540(void * this, undefined1 * param_1, int param_2, undefined4 * param_3, size_t * param_4, int param_5)
10003540  83ec08               SUB ESP,0x8
10003543  894c2404             MOV dword ptr [ESP + 0x4],ECX
10003547  53                   PUSH EBX
10003548  56                   PUSH ESI
10003549  33db                 XOR EBX,EBX
1000354b  395c2418             CMP dword ptr [ESP + 0x18],EBX
1000354f  57                   PUSH EDI
10003550  55                   PUSH EBP
10003551  7e66                 JLE 0x100035b9
10003553  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003557  6a01                 PUSH 0x1
10003559  03c3                 ADD EAX,EBX
1000355b  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000355f  50                   PUSH EAX
10003560  e89bddffff           CALL 0x10001300
10003565  85c0                 TEST EAX,EAX
10003567  7e64                 JLE 0x100035cd
10003569  33ed                 XOR EBP,EBP
1000356b  396c242c             CMP dword ptr [ESP + 0x2c],EBP
1000356f  7e41                 JLE 0x100035b2
10003571  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
10003575  8b742428             MOV ESI,dword ptr [ESP + 0x28]
10003579  8d4301               LEA EAX,[EBX + 0x1]
1000357c  89442410             MOV dword ptr [ESP + 0x10],EAX
10003580  8b06                 MOV EAX,dword ptr [ESI]
10003582  39442410             CMP dword ptr [ESP + 0x10],EAX
10003586  7c1d                 JL 0x100035a5
10003588  8bd3                 MOV EDX,EBX
1000358a  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000358e  2bd0                 SUB EDX,EAX
10003590  50                   PUSH EAX
10003591  8b07                 MOV EAX,dword ptr [EDI]
10003593  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
10003597  50                   PUSH EAX
10003598  52                   PUSH EDX
10003599  e8722f0000           CALL 0x10006510
1000359e  83c40c               ADD ESP,0xc
100035a1  85c0                 TEST EAX,EAX
100035a3  743b                 JZ 0x100035e0
100035a5  83c704               ADD EDI,0x4
100035a8  83c604               ADD ESI,0x4
100035ab  45                   INC EBP
100035ac  3b6c242c             CMP EBP,dword ptr [ESP + 0x2c]
100035b0  7cce                 JL 0x10003580
100035b2  43                   INC EBX
100035b3  3b5c2420             CMP EBX,dword ptr [ESP + 0x20]
100035b7  7c9a                 JL 0x10003553
100035b9  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100035bd  8bc3                 MOV EAX,EBX
100035bf  5d                   POP EBP
100035c0  5f                   POP EDI
100035c1  5e                   POP ESI
100035c2  c6041900             MOV byte ptr [ECX + EBX*0x1],0x0
100035c6  5b                   POP EBX
100035c7  83c408               ADD ESP,0x8
100035ca  c21400               RET 0x14
100035cd  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100035d1  33c0                 XOR EAX,EAX
100035d3  5d                   POP EBP
100035d4  5f                   POP EDI
100035d5  5e                   POP ESI
100035d6  c60100               MOV byte ptr [ECX],0x0
100035d9  5b                   POP EBX
100035da  83c408               ADD ESP,0x8
100035dd  c21400               RET 0x14
100035e0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100035e4  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100035e8  5d                   POP EBP
100035e9  5f                   POP EDI
100035ea  5e                   POP ESI
100035eb  c6040100             MOV byte ptr [ECX + EAX*0x1],0x0
100035ef  5b                   POP EBX
100035f0  83c408               ADD ESP,0x8
100035f3  c21400               RET 0x14
; undefined 10 bytes at 100035f6

; ==== FUNCTION FUN_10003600 entry=10003600 sig=undefined __thiscall FUN_10003600(void * this, char * param_1, undefined4 param_2)
10003600  53                   PUSH EBX
10003601  56                   PUSH ESI
10003602  57                   PUSH EDI
10003603  8bd9                 MOV EBX,ECX
10003605  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003609  85f6                 TEST ESI,ESI
1000360b  745e                 JZ 0x1000366b
1000360d  8b8310020000         MOV EAX,dword ptr [EBX + 0x210]
10003613  85c0                 TEST EAX,EAX
10003615  7409                 JZ 0x10003620
10003617  50                   PUSH EAX
10003618  e863260000           CALL 0x10005c80
1000361d  83c404               ADD ESP,0x4
10003620  8bfe                 MOV EDI,ESI
10003622  b9ffffffff           MOV ECX,0xffffffff
10003627  2bc0                 SUB EAX,EAX
10003629  f2ae                 SCASB.REPNE ES:EDI
1000362b  f7d1                 NOT ECX
1000362d  51                   PUSH ECX
1000362e  8bfe                 MOV EDI,ESI
10003630  e85b260000           CALL 0x10005c90
10003635  83c404               ADD ESP,0x4
10003638  b9ffffffff           MOV ECX,0xffffffff
1000363d  898310020000         MOV dword ptr [EBX + 0x210],EAX
10003643  2bc0                 SUB EAX,EAX
10003645  f2ae                 SCASB.REPNE ES:EDI
10003647  f7d1                 NOT ECX
10003649  2bf9                 SUB EDI,ECX
1000364b  8bc1                 MOV EAX,ECX
1000364d  c1e902               SHR ECX,0x2
10003650  8bf7                 MOV ESI,EDI
10003652  8bbb10020000         MOV EDI,dword ptr [EBX + 0x210]
10003658  f3a5                 MOVSD.REP ES:EDI,ESI
1000365a  8bc8                 MOV ECX,EAX
1000365c  83e103               AND ECX,0x3
1000365f  f3a4                 MOVSB.REP ES:EDI,ESI
10003661  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003665  898b14020000         MOV dword ptr [EBX + 0x214],ECX
1000366b  5f                   POP EDI
1000366c  5e                   POP ESI
1000366d  5b                   POP EBX
1000366e  c20800               RET 0x8
; undefined 15 bytes at 10003671

; ==== FUNCTION FUN_10003680 entry=10003680 sig=undefined4 __stdcall FUN_10003680(void)
10003680  33c0                 XOR EAX,EAX
10003682  c20400               RET 0x4
; undefined 11 bytes at 10003685

; ==== FUNCTION FUN_10003690 entry=10003690 sig=undefined __stdcall FUN_10003690(void)
10003690  c20400               RET 0x4

; ==== FUNCTION FUN_10003693 entry=10003693 sig=undefined FUN_10003693(void)
10003693  cc                   INT3

; ==== FUNCTION FUN_10003694 entry=10003694 sig=undefined FUN_10003694(void)
10003694  cc                   INT3

; ==== FUNCTION FUN_10003695 entry=10003695 sig=undefined FUN_10003695(void)
10003695  cc                   INT3

; ==== FUNCTION FUN_10003696 entry=10003696 sig=undefined FUN_10003696(void)
10003696  cc                   INT3

; ==== FUNCTION FUN_10003697 entry=10003697 sig=undefined FUN_10003697(void)
10003697  cc                   INT3

; ==== FUNCTION FUN_10003698 entry=10003698 sig=undefined FUN_10003698(void)
10003698  cc                   INT3

; ==== FUNCTION FUN_10003699 entry=10003699 sig=undefined FUN_10003699(void)
10003699  cc                   INT3

; ==== FUNCTION FUN_1000369a entry=1000369a sig=undefined FUN_1000369a(void)
1000369a  cc                   INT3

; ==== FUNCTION FUN_1000369b entry=1000369b sig=undefined FUN_1000369b(void)
1000369b  cc                   INT3

; ==== FUNCTION FUN_1000369c entry=1000369c sig=undefined FUN_1000369c(void)
1000369c  cc                   INT3

; ==== FUNCTION FUN_1000369d entry=1000369d sig=undefined FUN_1000369d(void)
1000369d  cc                   INT3

; ==== FUNCTION FUN_1000369e entry=1000369e sig=undefined FUN_1000369e(void)
1000369e  cc                   INT3

; ==== FUNCTION FUN_1000369f entry=1000369f sig=undefined FUN_1000369f(void)
1000369f  cc                   INT3

; ==== FUNCTION FUN_100036a0 entry=100036a0 sig=undefined __stdcall FUN_100036a0(int param_1, undefined4 param_2, undefined4 param_3)
100036a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100036a4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100036a8  52                   PUSH EDX
100036a9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100036ac  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100036b0  50                   PUSH EAX
100036b1  51                   PUSH ECX
100036b2  8b01                 MOV EAX,dword ptr [ECX]
100036b4  ff10                 CALL dword ptr [EAX]
100036b6  c20c00               RET 0xc
; undefined 7 bytes at 100036b9

; ==== FUNCTION FUN_100036c0 entry=100036c0 sig=undefined __stdcall FUN_100036c0(int param_1)
100036c0  56                   PUSH ESI
100036c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100036c5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100036c8  50                   PUSH EAX
100036c9  8b00                 MOV EAX,dword ptr [EAX]
100036cb  ff5004               CALL dword ptr [EAX + 0x4]
100036ce  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100036d1  40                   INC EAX
100036d2  894608               MOV dword ptr [ESI + 0x8],EAX
100036d5  5e                   POP ESI
100036d6  c20400               RET 0x4
; undefined 7 bytes at 100036d9

; ==== FUNCTION FUN_100036e0 entry=100036e0 sig=int __stdcall FUN_100036e0(undefined4 * param_1)
100036e0  53                   PUSH EBX
100036e1  56                   PUSH ESI
100036e2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100036e6  57                   PUSH EDI
100036e7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100036ea  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100036ed  4e                   DEC ESI
100036ee  897308               MOV dword ptr [EBX + 0x8],ESI
100036f1  7524                 JNZ 0x10003717
100036f3  85db                 TEST EBX,EBX
100036f5  7407                 JZ 0x100036fe
100036f7  8bcb                 MOV ECX,EBX
100036f9  e8e2000000           CALL 0x100037e0
100036fe  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003701  50                   PUSH EAX
10003702  53                   PUSH EBX
10003703  e898010000           CALL 0x100038a0
10003708  83c408               ADD ESP,0x8
1000370b  ff0d3c020110         DEC dword ptr [0x1001023c]
10003711  8b07                 MOV EAX,dword ptr [EDI]
10003713  57                   PUSH EDI
10003714  ff5008               CALL dword ptr [EAX + 0x8]
10003717  57                   PUSH EDI
10003718  8b07                 MOV EAX,dword ptr [EDI]
1000371a  ff5008               CALL dword ptr [EAX + 0x8]
1000371d  8bc6                 MOV EAX,ESI
1000371f  5f                   POP EDI
10003720  5e                   POP ESI
10003721  5b                   POP EBX
10003722  c20400               RET 0x4
; undefined 11 bytes at 10003725

; ==== FUNCTION FUN_10003730 entry=10003730 sig=int __stdcall FUN_10003730(int * param_1, undefined4 * param_2)
10003730  83ec04               SUB ESP,0x4
10003733  c744240000000000     MOV dword ptr [ESP],0x0
1000373b  53                   PUSH EBX
1000373c  56                   PUSH ESI
1000373d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003741  57                   PUSH EDI
10003742  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003745  50                   PUSH EAX
10003746  6a0c                 PUSH 0xc
10003748  e803010000           CALL 0x10003850
1000374d  83c408               ADD ESP,0x8
10003750  8bf8                 MOV EDI,EAX
10003752  85ff                 TEST EDI,EDI
10003754  742d                 JZ 0x10003783
10003756  56                   PUSH ESI
10003757  897704               MOV dword ptr [EDI + 0x4],ESI
1000375a  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10003761  8b06                 MOV EAX,dword ptr [ESI]
10003763  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10003766  ffd3                 CALL EBX
10003768  56                   PUSH ESI
10003769  ffd3                 CALL EBX
1000376b  ff053c020110         INC dword ptr [0x1001023c]
10003771  85ff                 TEST EDI,EDI
10003773  740e                 JZ 0x10003783
10003775  8d44240c             LEA EAX,[ESP + 0xc]
10003779  8bcf                 MOV ECX,EDI
1000377b  50                   PUSH EAX
1000377c  e83f000000           CALL 0x100037c0
10003781  eb02                 JMP 0x10003785
10003783  33c0                 XOR EAX,EAX
10003785  85c0                 TEST EAX,EAX
10003787  7411                 JZ 0x1000379a
10003789  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000378e  7412                 JZ 0x100037a2
10003790  50                   PUSH EAX
10003791  8b00                 MOV EAX,dword ptr [EAX]
10003793  ff5008               CALL dword ptr [EAX + 0x8]
10003796  33c0                 XOR EAX,EAX
10003798  eb08                 JMP 0x100037a2
1000379a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
100037a2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100037a6  8901                 MOV dword ptr [ECX],EAX
100037a8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100037ac  5f                   POP EDI
100037ad  5e                   POP ESI
100037ae  5b                   POP EBX
100037af  83c404               ADD ESP,0x4
100037b2  c20800               RET 0x8
; undefined 11 bytes at 100037b5

; ==== FUNCTION FUN_100037c0 entry=100037c0 sig=undefined4 * __thiscall FUN_100037c0(void * this, undefined4 * param_1)
100037c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100037c4  c70148e30010         MOV dword ptr [ECX],0x1000e348
100037ca  c70000000000         MOV dword ptr [EAX],0x0
100037d0  8bc1                 MOV EAX,ECX
100037d2  c20400               RET 0x4
; undefined 11 bytes at 100037d5

; ==== FUNCTION FUN_100037e0 entry=100037e0 sig=undefined __fastcall FUN_100037e0(undefined4 * param_1)
100037e0  c70148e30010         MOV dword ptr [ECX],0x1000e348
100037e6  c3                   RET
; undefined 9 bytes at 100037e7

; ==== FUNCTION FUN_100037f0 entry=100037f0 sig=undefined4 __stdcall FUN_100037f0(undefined4 param_1)
100037f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100037f4  a338020110           MOV [0x10010238],EAX
100037f9  b801000000           MOV EAX,0x1
100037fe  c20c00               RET 0xc
; undefined 15 bytes at 10003801

; ==== FUNCTION FUN_10003810 entry=10003810 sig=undefined4 __stdcall FUN_10003810(int * param_1, int * param_2)
10003810  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003814  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003818  8b01                 MOV EAX,dword ptr [ECX]
1000381a  3902                 CMP dword ptr [EDX],EAX
1000381c  7520                 JNZ 0x1000383e
1000381e  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10003821  394204               CMP dword ptr [EDX + 0x4],EAX
10003824  7518                 JNZ 0x1000383e
10003826  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10003829  394208               CMP dword ptr [EDX + 0x8],EAX
1000382c  7510                 JNZ 0x1000383e
1000382e  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10003831  39420c               CMP dword ptr [EDX + 0xc],EAX
10003834  7508                 JNZ 0x1000383e
10003836  b801000000           MOV EAX,0x1
1000383b  c20800               RET 0x8
1000383e  33c0                 XOR EAX,EAX
10003840  c20800               RET 0x8
; undefined 13 bytes at 10003843

; ==== FUNCTION FUN_10003850 entry=10003850 sig=int __cdecl FUN_10003850(undefined4 param_1, int * param_2)
10003850  53                   PUSH EBX
10003851  56                   PUSH ESI
10003852  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10003856  57                   PUSH EDI
10003857  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000385b  55                   PUSH EBP
1000385c  8b03                 MOV EAX,dword ptr [EBX]
1000385e  8b680c               MOV EBP,dword ptr [EAX + 0xc]
10003861  56                   PUSH ESI
10003862  53                   PUSH EBX
10003863  ffd5                 CALL EBP
10003865  85c0                 TEST EAX,EAX
10003867  7523                 JNZ 0x1000388c
10003869  6a00                 PUSH 0x0
1000386b  e8e02c0000           CALL 0x10006550
10003870  83c404               ADD ESP,0x4
10003873  8bf8                 MOV EDI,EAX
10003875  57                   PUSH EDI
10003876  e8d52c0000           CALL 0x10006550
1000387b  83c404               ADD ESP,0x4
1000387e  85ff                 TEST EDI,EDI
10003880  7408                 JZ 0x1000388a
10003882  56                   PUSH ESI
10003883  ffd7                 CALL EDI
10003885  83c404               ADD ESP,0x4
10003888  ebd7                 JMP 0x10003861
1000388a  33c0                 XOR EAX,EAX
1000388c  5d                   POP EBP
1000388d  5f                   POP EDI
1000388e  5e                   POP ESI
1000388f  5b                   POP EBX
10003890  c3                   RET
; undefined 15 bytes at 10003891

; ==== FUNCTION FUN_100038a0 entry=100038a0 sig=undefined __cdecl FUN_100038a0(undefined4 param_1, int * param_2)
100038a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100038a4  50                   PUSH EAX
100038a5  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100038a9  50                   PUSH EAX
100038aa  8b00                 MOV EAX,dword ptr [EAX]
100038ac  ff5010               CALL dword ptr [EAX + 0x10]
100038af  c3                   RET

; ==== FUNCTION DllGetClassObject entry=100038b0 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
100038b0  b805000480           MOV EAX,0x80040005
100038b5  c20c00               RET 0xc
; undefined 8 bytes at 100038b8

; ==== FUNCTION DllCanUnloadNow entry=100038c0 sig=HRESULT __stdcall DllCanUnloadNow(void)
100038c0  833d3c02011001       CMP dword ptr [0x1001023c],0x1
100038c7  b800000000           MOV EAX,0x0
100038cc  83d0ff               ADC EAX,-0x1
100038cf  2503000480           AND EAX,0x80040003
100038d4  c3                   RET
; undefined 11 bytes at 100038d5

; ==== FUNCTION FUN_100038e0 entry=100038e0 sig=undefined4 __stdcall FUN_100038e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100038e0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100038e4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100038e8  8b0a                 MOV ECX,dword ptr [EDX]
100038ea  8901                 MOV dword ptr [ECX],EAX
100038ec  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100038ef  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100038f3  8901                 MOV dword ptr [ECX],EAX
100038f5  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
100038f8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100038fc  8901                 MOV dword ptr [ECX],EAX
100038fe  b801000000           MOV EAX,0x1
10003903  c6420c01             MOV byte ptr [EDX + 0xc],0x1
10003907  c21800               RET 0x18
; undefined 6 bytes at 1000390a

; ==== FUNCTION DllGetClassForm entry=10003910 sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10003910  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003914  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003918  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000391c  83ec10               SUB ESP,0x10
1000391f  89442400             MOV dword ptr [ESP],EAX
10003923  894c2404             MOV dword ptr [ESP + 0x4],ECX
10003927  8d442400             LEA EAX,[ESP]
1000392b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000392f  89542408             MOV dword ptr [ESP + 0x8],EDX
10003933  50                   PUSH EAX
10003934  c644241000           MOV byte ptr [ESP + 0x10],0x0
10003939  6a00                 PUSH 0x0
1000393b  68e0380010           PUSH 0x100038e0
10003940  51                   PUSH ECX
10003941  e81a000000           CALL 0x10003960
10003946  83c410               ADD ESP,0x10
10003949  807c240c01           CMP byte ptr [ESP + 0xc],0x1
1000394e  1bc0                 SBB EAX,EAX
10003950  83c410               ADD ESP,0x10
10003953  2505000480           AND EAX,0x80040005
10003958  c21000               RET 0x10
; undefined 5 bytes at 1000395b

; ==== FUNCTION FUN_10003960 entry=10003960 sig=int __cdecl FUN_10003960(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
10003960  53                   PUSH EBX
10003961  56                   PUSH ESI
10003962  57                   PUSH EDI
10003963  33db                 XOR EBX,EBX
10003965  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003969  55                   PUSH EBP
1000396a  3bfb                 CMP EDI,EBX
1000396c  741b                 JZ 0x10003989
1000396e  6888e20010           PUSH 0x1000e288
10003973  57                   PUSH EDI
10003974  e897feffff           CALL 0x10003810
10003979  85c0                 TEST EAX,EAX
1000397b  750c                 JNZ 0x10003989
1000397d  b888e20010           MOV EAX,0x1000e288
10003982  3d58e00010           CMP EAX,0x1000e058
10003987  7562                 JNZ 0x100039eb
10003989  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000398d  85f6                 TEST ESI,ESI
1000398f  7421                 JZ 0x100039b2
10003991  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10003995  55                   PUSH EBP
10003996  68903d0010           PUSH 0x10003d90
1000399b  68603d0010           PUSH 0x10003d60
100039a0  68081e0000           PUSH 0x1e08
100039a5  6a01                 PUSH 0x1
100039a7  6888e20010           PUSH 0x1000e288
100039ac  ffd6                 CALL ESI
100039ae  8bd8                 MOV EBX,EAX
100039b0  eb06                 JMP 0x100039b8
100039b2  33db                 XOR EBX,EBX
100039b4  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100039b8  85db                 TEST EBX,EBX
100039ba  0f8508010000         JNZ 0x10003ac8
100039c0  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
100039c5  742c                 JZ 0x100039f3
100039c7  55                   PUSH EBP
100039c8  68303e0010           PUSH 0x10003e30
100039cd  6a01                 PUSH 0x1
100039cf  6898e20010           PUSH 0x1000e298
100039d4  6a01                 PUSH 0x1
100039d6  6888e20010           PUSH 0x1000e288
100039db  ff542434             CALL dword ptr [ESP + 0x34]
100039df  8bd8                 MOV EBX,EAX
100039e1  85db                 TEST EBX,EBX
100039e3  0f85df000000         JNZ 0x10003ac8
100039e9  eb08                 JMP 0x100039f3
100039eb  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100039ef  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100039f3  85ff                 TEST EDI,EDI
100039f5  741b                 JZ 0x10003a12
100039f7  6838e30010           PUSH 0x1000e338
100039fc  57                   PUSH EDI
100039fd  e80efeffff           CALL 0x10003810
10003a02  85c0                 TEST EAX,EAX
10003a04  750c                 JNZ 0x10003a12
10003a06  b858e00010           MOV EAX,0x1000e058
10003a0b  3d38e30010           CMP EAX,0x1000e338
10003a10  754e                 JNZ 0x10003a60
10003a12  bb00000000           MOV EBX,0x0
10003a17  85f6                 TEST ESI,ESI
10003a19  7418                 JZ 0x10003a33
10003a1b  55                   PUSH EBP
10003a1c  6890360010           PUSH 0x10003690
10003a21  6880360010           PUSH 0x10003680
10003a26  6a18                 PUSH 0x18
10003a28  6a01                 PUSH 0x1
10003a2a  6838e30010           PUSH 0x1000e338
10003a2f  ffd6                 CALL ESI
10003a31  8bd8                 MOV EBX,EAX
10003a33  85db                 TEST EBX,EBX
10003a35  0f858d000000         JNZ 0x10003ac8
10003a3b  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10003a40  741e                 JZ 0x10003a60
10003a42  55                   PUSH EBP
10003a43  6830370010           PUSH 0x10003730
10003a48  6a01                 PUSH 0x1
10003a4a  68e8e00010           PUSH 0x1000e0e8
10003a4f  6a01                 PUSH 0x1
10003a51  6838e30010           PUSH 0x1000e338
10003a56  ff542434             CALL dword ptr [ESP + 0x34]
10003a5a  8bd8                 MOV EBX,EAX
10003a5c  85db                 TEST EBX,EBX
10003a5e  7568                 JNZ 0x10003ac8
10003a60  85ff                 TEST EDI,EDI
10003a62  741b                 JZ 0x10003a7f
10003a64  6818e30010           PUSH 0x1000e318
10003a69  57                   PUSH EDI
10003a6a  e8a1fdffff           CALL 0x10003810
10003a6f  85c0                 TEST EAX,EAX
10003a71  750c                 JNZ 0x10003a7f
10003a73  b818e30010           MOV EAX,0x1000e318
10003a78  3d58e00010           CMP EAX,0x1000e058
10003a7d  7549                 JNZ 0x10003ac8
10003a7f  bb00000000           MOV EBX,0x0
10003a84  85f6                 TEST ESI,ESI
10003a86  741b                 JZ 0x10003aa3
10003a88  55                   PUSH EBP
10003a89  68d0160010           PUSH 0x100016d0
10003a8e  68b0160010           PUSH 0x100016b0
10003a93  68a0000000           PUSH 0xa0
10003a98  6a01                 PUSH 0x1
10003a9a  6818e30010           PUSH 0x1000e318
10003a9f  ffd6                 CALL ESI
10003aa1  8bd8                 MOV EBX,EAX
10003aa3  85db                 TEST EBX,EBX
10003aa5  7521                 JNZ 0x10003ac8
10003aa7  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10003aac  741a                 JZ 0x10003ac8
10003aae  55                   PUSH EBP
10003aaf  6820160010           PUSH 0x10001620
10003ab4  6a01                 PUSH 0x1
10003ab6  6828e30010           PUSH 0x1000e328
10003abb  6a01                 PUSH 0x1
10003abd  6818e30010           PUSH 0x1000e318
10003ac2  ff542434             CALL dword ptr [ESP + 0x34]
10003ac6  8bd8                 MOV EBX,EAX
10003ac8  8bc3                 MOV EAX,EBX
10003aca  5d                   POP EBP
10003acb  5f                   POP EDI
10003acc  5e                   POP ESI
10003acd  5b                   POP EBX
10003ace  c3                   RET
; undefined 1 bytes at 10003acf

; ==== FUNCTION FUN_10003ad0 entry=10003ad0 sig=undefined4 __stdcall FUN_10003ad0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10003ad0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003ad4  56                   PUSH ESI
10003ad5  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10003ad9  8b06                 MOV EAX,dword ptr [ESI]
10003adb  50                   PUSH EAX
10003adc  51                   PUSH ECX
10003add  e82efdffff           CALL 0x10003810
10003ae2  85c0                 TEST EAX,EAX
10003ae4  7410                 JZ 0x10003af6
10003ae6  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003aea  894604               MOV dword ptr [ESI + 0x4],EAX
10003aed  b801000000           MOV EAX,0x1
10003af2  5e                   POP ESI
10003af3  c21800               RET 0x18
10003af6  33c0                 XOR EAX,EAX
10003af8  5e                   POP ESI
10003af9  c21800               RET 0x18
; undefined 4 bytes at 10003afc

; ==== FUNCTION DllGetInterface entry=10003b00 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
10003b00  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003b04  83ec08               SUB ESP,0x8
10003b07  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003b0b  89442400             MOV dword ptr [ESP],EAX
10003b0f  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10003b17  8d442400             LEA EAX,[ESP]
10003b1b  50                   PUSH EAX
10003b1c  68d03a0010           PUSH 0x10003ad0
10003b21  6a00                 PUSH 0x0
10003b23  51                   PUSH ECX
10003b24  e837feffff           CALL 0x10003960
10003b29  83c410               ADD ESP,0x10
10003b2c  837c240400           CMP dword ptr [ESP + 0x4],0x0
10003b31  7414                 JZ 0x10003b47
10003b33  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003b37  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003b3b  50                   PUSH EAX
10003b3c  51                   PUSH ECX
10003b3d  ff54240c             CALL dword ptr [ESP + 0xc]
10003b41  83c408               ADD ESP,0x8
10003b44  c21000               RET 0x10
10003b47  b804000480           MOV EAX,0x80040004
10003b4c  83c408               ADD ESP,0x8
10003b4f  c21000               RET 0x10
; undefined 14 bytes at 10003b52

; ==== FUNCTION FUN_10003b60 entry=10003b60 sig=undefined4 __stdcall FUN_10003b60(undefined4 * param_1, undefined4 param_2)
10003b60  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003b64  56                   PUSH ESI
10003b65  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003b68  ff01                 INC dword ptr [ECX]
10003b6a  85f6                 TEST ESI,ESI
10003b6c  7454                 JZ 0x10003bc2
10003b6e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003b72  8b02                 MOV EAX,dword ptr [EDX]
10003b74  8906                 MOV dword ptr [ESI],EAX
10003b76  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10003b79  894604               MOV dword ptr [ESI + 0x4],EAX
10003b7c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10003b7f  894608               MOV dword ptr [ESI + 0x8],EAX
10003b82  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003b86  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10003b89  89560c               MOV dword ptr [ESI + 0xc],EDX
10003b8c  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003b8f  ba78e00010           MOV EDX,0x1000e078
10003b94  894610               MOV dword ptr [ESI + 0x10],EAX
10003b97  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003b9a  8b02                 MOV EAX,dword ptr [EDX]
10003b9c  894614               MOV dword ptr [ESI + 0x14],EAX
10003b9f  83c614               ADD ESI,0x14
10003ba2  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10003ba5  894604               MOV dword ptr [ESI + 0x4],EAX
10003ba8  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10003bab  894608               MOV dword ptr [ESI + 0x8],EAX
10003bae  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10003bb1  89560c               MOV dword ptr [ESI + 0xc],EDX
10003bb4  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003bb7  c7462401000000       MOV dword ptr [ESI + 0x24],0x1
10003bbe  83410428             ADD dword ptr [ECX + 0x4],0x28
10003bc2  33c0                 XOR EAX,EAX
10003bc4  5e                   POP ESI
10003bc5  c21800               RET 0x18
; undefined 8 bytes at 10003bc8

; ==== FUNCTION FUN_10003bd0 entry=10003bd0 sig=undefined4 __stdcall FUN_10003bd0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
10003bd0  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003bd4  56                   PUSH ESI
10003bd5  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003bd8  ff01                 INC dword ptr [ECX]
10003bda  85f6                 TEST ESI,ESI
10003bdc  7453                 JZ 0x10003c31
10003bde  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003be2  8b02                 MOV EAX,dword ptr [EDX]
10003be4  8906                 MOV dword ptr [ESI],EAX
10003be6  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10003be9  894604               MOV dword ptr [ESI + 0x4],EAX
10003bec  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10003bef  894608               MOV dword ptr [ESI + 0x8],EAX
10003bf2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003bf6  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10003bf9  89560c               MOV dword ptr [ESI + 0xc],EDX
10003bfc  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003bff  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003c03  894610               MOV dword ptr [ESI + 0x10],EAX
10003c06  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003c09  8b02                 MOV EAX,dword ptr [EDX]
10003c0b  894614               MOV dword ptr [ESI + 0x14],EAX
10003c0e  83c614               ADD ESI,0x14
10003c11  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10003c14  894604               MOV dword ptr [ESI + 0x4],EAX
10003c17  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10003c1a  894608               MOV dword ptr [ESI + 0x8],EAX
10003c1d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003c21  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10003c24  89560c               MOV dword ptr [ESI + 0xc],EDX
10003c27  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003c2a  894624               MOV dword ptr [ESI + 0x24],EAX
10003c2d  83410428             ADD dword ptr [ECX + 0x4],0x28
10003c31  33c0                 XOR EAX,EAX
10003c33  5e                   POP ESI
10003c34  c21800               RET 0x18
; undefined 9 bytes at 10003c37

; ==== FUNCTION DllGetClassInfo entry=10003c40 sig=undefined4 __stdcall DllGetClassInfo(int * param_1)
10003c40  83ec08               SUB ESP,0x8
10003c43  8d442400             LEA EAX,[ESP]
10003c47  56                   PUSH ESI
10003c48  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10003c50  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
10003c58  50                   PUSH EAX
10003c59  68d03b0010           PUSH 0x10003bd0
10003c5e  68603b0010           PUSH 0x10003b60
10003c63  6a00                 PUSH 0x0
10003c65  e8f6fcffff           CALL 0x10003960
10003c6a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003c6e  83c410               ADD ESP,0x10
10003c71  8d448005             LEA EAX,[EAX + EAX*0x4 + 0x5]
10003c75  c1e003               SHL EAX,0x3
10003c78  50                   PUSH EAX
10003c79  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003c7d  50                   PUSH EAX
10003c7e  8b30                 MOV ESI,dword ptr [EAX]
10003c80  ff560c               CALL dword ptr [ESI + 0xc]
10003c83  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003c87  85c0                 TEST EAX,EAX
10003c89  8901                 MOV dword ptr [ECX],EAX
10003c8b  750c                 JNZ 0x10003c99
10003c8d  b802000480           MOV EAX,0x80040002
10003c92  5e                   POP ESI
10003c93  83c408               ADD ESP,0x8
10003c96  c20800               RET 0x8
10003c99  89442408             MOV dword ptr [ESP + 0x8],EAX
10003c9d  8d442404             LEA EAX,[ESP + 0x4]
10003ca1  50                   PUSH EAX
10003ca2  68d03b0010           PUSH 0x10003bd0
10003ca7  68603b0010           PUSH 0x10003b60
10003cac  6a00                 PUSH 0x0
10003cae  e8adfcffff           CALL 0x10003960
10003cb3  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003cb7  a148e00010           MOV EAX,[0x1000e048]
10003cbc  83c410               ADD ESP,0x10
10003cbf  b948e00010           MOV ECX,0x1000e048
10003cc4  8902                 MOV dword ptr [EDX],EAX
10003cc6  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003cc9  897204               MOV dword ptr [EDX + 0x4],ESI
10003ccc  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10003ccf  894208               MOV dword ptr [EDX + 0x8],EAX
10003cd2  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10003cd5  894a0c               MOV dword ptr [EDX + 0xc],ECX
10003cd8  b948e00010           MOV ECX,0x1000e048
10003cdd  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003ce1  8b01                 MOV EAX,dword ptr [ECX]
10003ce3  894214               MOV dword ptr [EDX + 0x14],EAX
10003ce6  83c214               ADD EDX,0x14
10003ce9  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10003cec  897204               MOV dword ptr [EDX + 0x4],ESI
10003cef  5e                   POP ESI
10003cf0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10003cf3  894208               MOV dword ptr [EDX + 0x8],EAX
10003cf6  33c0                 XOR EAX,EAX
10003cf8  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10003cfb  894a0c               MOV dword ptr [EDX + 0xc],ECX
10003cfe  83c408               ADD ESP,0x8
10003d01  c20800               RET 0x8
; undefined 12 bytes at 10003d04

; ==== FUNCTION FUN_10003d10 entry=10003d10 sig=undefined __stdcall FUN_10003d10(undefined4 param_1, int * param_2, undefined4 param_3)
10003d10  83ec04               SUB ESP,0x4
10003d13  c744240000000000     MOV dword ptr [ESP],0x0
10003d1b  8d4c2400             LEA ECX,[ESP]
10003d1f  53                   PUSH EBX
10003d20  56                   PUSH ESI
10003d21  57                   PUSH EDI
10003d22  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10003d26  51                   PUSH ECX
10003d27  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
10003d2b  6898e20010           PUSH 0x1000e298
10003d30  8b06                 MOV EAX,dword ptr [ESI]
10003d32  6888e20010           PUSH 0x1000e288
10003d37  53                   PUSH EBX
10003d38  56                   PUSH ESI
10003d39  8b781c               MOV EDI,dword ptr [EAX + 0x1c]
10003d3c  ffd7                 CALL EDI
10003d3e  85c0                 TEST EAX,EAX
10003d40  7513                 JNZ 0x10003d55
10003d42  8d44240c             LEA EAX,[ESP + 0xc]
10003d46  50                   PUSH EAX
10003d47  6828e30010           PUSH 0x1000e328
10003d4c  6818e30010           PUSH 0x1000e318
10003d51  53                   PUSH EBX
10003d52  56                   PUSH ESI
10003d53  ffd7                 CALL EDI
10003d55  5f                   POP EDI
10003d56  5e                   POP ESI
10003d57  5b                   POP EBX
10003d58  83c404               ADD ESP,0x4
10003d5b  c20c00               RET 0xc
; undefined 2 bytes at 10003d5e

; ==== FUNCTION FUN_10003d60 entry=10003d60 sig=undefined4 __stdcall FUN_10003d60(void)
10003d60  6a00                 PUSH 0x0
10003d62  e8c9180000           CALL 0x10005630
10003d67  83c404               ADD ESP,0x4
10003d6a  83f8ff               CMP EAX,-0x1
10003d6d  7409                 JZ 0x10003d78
10003d6f  85c0                 TEST EAX,EAX
10003d71  740d                 JZ 0x10003d80
10003d73  33c0                 XOR EAX,EAX
10003d75  c20400               RET 0x4
10003d78  b844100480           MOV EAX,0x80041044
10003d7d  c20400               RET 0x4
10003d80  b843100480           MOV EAX,0x80041043
10003d85  c20400               RET 0x4
; undefined 8 bytes at 10003d88

; ==== FUNCTION FUN_10003d90 entry=10003d90 sig=undefined __stdcall FUN_10003d90(void)
10003d90  6a00                 PUSH 0x0
10003d92  e8f9180000           CALL 0x10005690
10003d97  83c404               ADD ESP,0x4
10003d9a  c20400               RET 0x4
; undefined 3 bytes at 10003d9d

; ==== FUNCTION FUN_10003da0 entry=10003da0 sig=undefined __stdcall FUN_10003da0(int param_1, undefined4 param_2, undefined4 param_3)
10003da0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003da4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003da8  52                   PUSH EDX
10003da9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003dac  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003db0  50                   PUSH EAX
10003db1  51                   PUSH ECX
10003db2  8b01                 MOV EAX,dword ptr [ECX]
10003db4  ff10                 CALL dword ptr [EAX]
10003db6  c20c00               RET 0xc
; undefined 7 bytes at 10003db9

; ==== FUNCTION FUN_10003dc0 entry=10003dc0 sig=undefined __stdcall FUN_10003dc0(int param_1)
10003dc0  56                   PUSH ESI
10003dc1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003dc5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003dc8  50                   PUSH EAX
10003dc9  8b00                 MOV EAX,dword ptr [EAX]
10003dcb  ff5004               CALL dword ptr [EAX + 0x4]
10003dce  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003dd1  40                   INC EAX
10003dd2  894608               MOV dword ptr [ESI + 0x8],EAX
10003dd5  5e                   POP ESI
10003dd6  c20400               RET 0x4
; undefined 7 bytes at 10003dd9

; ==== FUNCTION FUN_10003de0 entry=10003de0 sig=int __stdcall FUN_10003de0(undefined4 * param_1)
10003de0  53                   PUSH EBX
10003de1  56                   PUSH ESI
10003de2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003de6  57                   PUSH EDI
10003de7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10003dea  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10003ded  4e                   DEC ESI
10003dee  897308               MOV dword ptr [EBX + 0x8],ESI
10003df1  7524                 JNZ 0x10003e17
10003df3  85db                 TEST EBX,EBX
10003df5  7407                 JZ 0x10003dfe
10003df7  8bcb                 MOV ECX,EBX
10003df9  e842010000           CALL 0x10003f40
10003dfe  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003e01  50                   PUSH EAX
10003e02  53                   PUSH EBX
10003e03  e898faffff           CALL 0x100038a0
10003e08  83c408               ADD ESP,0x8
10003e0b  ff0d3c020110         DEC dword ptr [0x1001023c]
10003e11  8b07                 MOV EAX,dword ptr [EDI]
10003e13  57                   PUSH EDI
10003e14  ff5008               CALL dword ptr [EAX + 0x8]
10003e17  57                   PUSH EDI
10003e18  8b07                 MOV EAX,dword ptr [EDI]
10003e1a  ff5008               CALL dword ptr [EAX + 0x8]
10003e1d  8bc6                 MOV EAX,ESI
10003e1f  5f                   POP EDI
10003e20  5e                   POP ESI
10003e21  5b                   POP EBX
10003e22  c20400               RET 0x4
; undefined 11 bytes at 10003e25

; ==== FUNCTION FUN_10003e30 entry=10003e30 sig=int __stdcall FUN_10003e30(int * param_1, undefined4 * param_2)
10003e30  83ec04               SUB ESP,0x4
10003e33  c744240000000000     MOV dword ptr [ESP],0x0
10003e3b  53                   PUSH EBX
10003e3c  56                   PUSH ESI
10003e3d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003e41  57                   PUSH EDI
10003e42  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003e45  50                   PUSH EAX
10003e46  6a0c                 PUSH 0xc
10003e48  e803faffff           CALL 0x10003850
10003e4d  83c408               ADD ESP,0x8
10003e50  8bf8                 MOV EDI,EAX
10003e52  85ff                 TEST EDI,EDI
10003e54  742d                 JZ 0x10003e83
10003e56  56                   PUSH ESI
10003e57  897704               MOV dword ptr [EDI + 0x4],ESI
10003e5a  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10003e61  8b06                 MOV EAX,dword ptr [ESI]
10003e63  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10003e66  ffd3                 CALL EBX
10003e68  56                   PUSH ESI
10003e69  ffd3                 CALL EBX
10003e6b  ff053c020110         INC dword ptr [0x1001023c]
10003e71  85ff                 TEST EDI,EDI
10003e73  740e                 JZ 0x10003e83
10003e75  8d44240c             LEA EAX,[ESP + 0xc]
10003e79  8bcf                 MOV ECX,EDI
10003e7b  50                   PUSH EAX
10003e7c  e83f000000           CALL 0x10003ec0
10003e81  eb02                 JMP 0x10003e85
10003e83  33c0                 XOR EAX,EAX
10003e85  85c0                 TEST EAX,EAX
10003e87  7411                 JZ 0x10003e9a
10003e89  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10003e8e  7412                 JZ 0x10003ea2
10003e90  50                   PUSH EAX
10003e91  8b00                 MOV EAX,dword ptr [EAX]
10003e93  ff5008               CALL dword ptr [EAX + 0x8]
10003e96  33c0                 XOR EAX,EAX
10003e98  eb08                 JMP 0x10003ea2
10003e9a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10003ea2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003ea6  8901                 MOV dword ptr [ECX],EAX
10003ea8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003eac  5f                   POP EDI
10003ead  5e                   POP ESI
10003eae  5b                   POP EBX
10003eaf  83c404               ADD ESP,0x4
10003eb2  c20800               RET 0x8
; undefined 11 bytes at 10003eb5

; ==== FUNCTION FUN_10003ec0 entry=10003ec0 sig=undefined4 * __thiscall FUN_10003ec0(void * this, undefined4 * param_1)
10003ec0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003ec4  56                   PUSH ESI
10003ec5  c70158e30010         MOV dword ptr [ECX],0x1000e358
10003ecb  8bf1                 MOV ESI,ECX
10003ecd  33c9                 XOR ECX,ECX
10003ecf  8908                 MOV dword ptr [EAX],ECX
10003ed1  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003ed4  898a741d0000         MOV dword ptr [EDX + 0x1d74],ECX
10003eda  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003edd  898a98110000         MOV dword ptr [EDX + 0x1198],ECX
10003ee3  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003ee6  898a581d0000         MOV dword ptr [EDX + 0x1d58],ECX
10003eec  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003eef  898a5c1d0000         MOV dword ptr [EDX + 0x1d5c],ECX
10003ef5  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003ef8  898a001e0000         MOV dword ptr [EDX + 0x1e00],ECX
10003efe  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003f01  898a041e0000         MOV dword ptr [EDX + 0x1e04],ECX
10003f07  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003f0a  888a781d0000         MOV byte ptr [EDX + 0x1d78],CL
10003f10  baffffffff           MOV EDX,0xffffffff
10003f15  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f18  56                   PUSH ESI
10003f19  8990b81d0000         MOV dword ptr [EAX + 0x1db8],EDX
10003f1f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f22  8888bc1d0000         MOV byte ptr [EAX + 0x1dbc],CL
10003f28  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f2b  8990fc1d0000         MOV dword ptr [EAX + 0x1dfc],EDX
10003f31  e84a060000           CALL 0x10004580
10003f36  8bc6                 MOV EAX,ESI
10003f38  5e                   POP ESI
10003f39  c20400               RET 0x4
; undefined 4 bytes at 10003f3c

; ==== FUNCTION FUN_10003f40 entry=10003f40 sig=undefined __fastcall FUN_10003f40(undefined4 * param_1)
10003f40  56                   PUSH ESI
10003f41  c70158e30010         MOV dword ptr [ECX],0x1000e358
10003f47  8bf1                 MOV ESI,ECX
10003f49  8b4904               MOV ECX,dword ptr [ECX + 0x4]
10003f4c  8b81581d0000         MOV EAX,dword ptr [ECX + 0x1d58]
10003f52  85c0                 TEST EAX,EAX
10003f54  741f                 JZ 0x10003f75
10003f56  83b95c1d000000       CMP dword ptr [ECX + 0x1d5c],0x0
10003f5d  7416                 JZ 0x10003f75
10003f5f  50                   PUSH EAX
10003f60  e85b260000           CALL 0x100065c0
10003f65  83c404               ADD ESP,0x4
10003f68  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f6b  c780581d000000000000 MOV dword ptr [EAX + 0x1d58],0x0
10003f75  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f78  8b88001e0000         MOV ECX,dword ptr [EAX + 0x1e00]
10003f7e  85c9                 TEST ECX,ECX
10003f80  7413                 JZ 0x10003f95
10003f82  6a01                 PUSH 0x1
10003f84  8b01                 MOV EAX,dword ptr [ECX]
10003f86  ff10                 CALL dword ptr [EAX]
10003f88  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f8b  c780001e000000000000 MOV dword ptr [EAX + 0x1e00],0x0
10003f95  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003f98  8b88041e0000         MOV ECX,dword ptr [EAX + 0x1e04]
10003f9e  85c9                 TEST ECX,ECX
10003fa0  7413                 JZ 0x10003fb5
10003fa2  6a01                 PUSH 0x1
10003fa4  8b01                 MOV EAX,dword ptr [ECX]
10003fa6  ff10                 CALL dword ptr [EAX]
10003fa8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003fab  c780041e000000000000 MOV dword ptr [EAX + 0x1e04],0x0
10003fb5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003fb8  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
10003fbb  85c9                 TEST ECX,ECX
10003fbd  7420                 JZ 0x10003fdf
10003fbf  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10003fc2  50                   PUSH EAX
10003fc3  51                   PUSH ECX
10003fc4  8b01                 MOV EAX,dword ptr [ECX]
10003fc6  ff5040               CALL dword ptr [EAX + 0x40]
10003fc9  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003fcc  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10003fcf  50                   PUSH EAX
10003fd0  8b00                 MOV EAX,dword ptr [EAX]
10003fd2  ff5008               CALL dword ptr [EAX + 0x8]
10003fd5  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003fd8  c7411c00000000       MOV dword ptr [ECX + 0x1c],0x0
10003fdf  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003fe2  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10003fe5  85c0                 TEST EAX,EAX
10003fe7  7410                 JZ 0x10003ff9
10003fe9  50                   PUSH EAX
10003fea  8b00                 MOV EAX,dword ptr [EAX]
10003fec  ff5008               CALL dword ptr [EAX + 0x8]
10003fef  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003ff2  c7402000000000       MOV dword ptr [EAX + 0x20],0x0
10003ff9  5e                   POP ESI
10003ffa  c3                   RET
; undefined 5 bytes at 10003ffb

; ==== FUNCTION FUN_10004000 entry=10004000 sig=int __stdcall FUN_10004000(int param_1, char * param_2, int * param_3, int * param_4)
10004000  64a100000000         MOV EAX,FS:[0x0]
10004006  55                   PUSH EBP
10004007  8bec                 MOV EBP,ESP
10004009  6aff                 PUSH -0x1
1000400b  683f420010           PUSH 0x1000423f
10004010  50                   PUSH EAX
10004011  64892500000000       MOV dword ptr FS:[0x0],ESP
10004018  83ec04               SUB ESP,0x4
1000401b  53                   PUSH EBX
1000401c  56                   PUSH ESI
1000401d  57                   PUSH EDI
1000401e  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10004021  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004024  83b8741d000000       CMP dword ptr [EAX + 0x1d74],0x0
1000402b  740a                 JZ 0x10004037
1000402d  b842100480           MOV EAX,0x80041042
10004032  e924020000           JMP 0x1000425b
10004037  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000403a  85c9                 TEST ECX,ECX
1000403c  0f8414020000         JZ 0x10004256
10004042  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10004045  85db                 TEST EBX,EBX
10004047  0f8409020000         JZ 0x10004256
1000404d  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10004050  894024               MOV dword ptr [EAX + 0x24],EAX
10004053  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004056  89481c               MOV dword ptr [EAX + 0x1c],ECX
10004059  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000405c  897820               MOV dword ptr [EAX + 0x20],EDI
1000405f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004062  c780601d000000000000 MOV dword ptr [EAX + 0x1d60],0x0
1000406c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000406f  51                   PUSH ECX
10004070  c780641d000000000000 MOV dword ptr [EAX + 0x1d64],0x0
1000407a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000407d  c780681d000000000000 MOV dword ptr [EAX + 0x1d68],0x0
10004087  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000408a  c6402800             MOV byte ptr [EAX + 0x28],0x0
1000408e  8b01                 MOV EAX,dword ptr [ECX]
10004090  ff5004               CALL dword ptr [EAX + 0x4]
10004093  85ff                 TEST EDI,EDI
10004095  7406                 JZ 0x1000409d
10004097  57                   PUSH EDI
10004098  8b07                 MOV EAX,dword ptr [EDI]
1000409a  ff5004               CALL dword ptr [EAX + 0x4]
1000409d  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
100040a0  6a00                 PUSH 0x0
100040a2  6a02                 PUSH 0x2
100040a4  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
100040a7  50                   PUSH EAX
100040a8  8b00                 MOV EAX,dword ptr [EAX]
100040aa  ff500c               CALL dword ptr [EAX + 0xc]
100040ad  894718               MOV dword ptr [EDI + 0x18],EAX
100040b0  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100040b3  058c000000           ADD EAX,0x8c
100040b8  50                   PUSH EAX
100040b9  53                   PUSH EBX
100040ba  e871110000           CALL 0x10005230
100040bf  83c408               ADD ESP,0x8
100040c2  85c0                 TEST EAX,EAX
100040c4  0f8591010000         JNZ 0x1000425b
100040ca  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100040cd  8b808c000000         MOV EAX,dword ptr [EAX + 0x8c]
100040d3  83f801               CMP EAX,0x1
100040d6  7413                 JZ 0x100040eb
100040d8  83f802               CMP EAX,0x2
100040db  0f84b7000000         JZ 0x10004198
100040e1  b83f100480           MOV EAX,0x8004103f
100040e6  e970010000           JMP 0x1000425b
100040eb  6862040000           PUSH 0x462
100040f0  e89b1b0000           CALL 0x10005c90
100040f5  83c404               ADD ESP,0x4
100040f8  8945f0               MOV dword ptr [EBP + -0x10],EAX
100040fb  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004102  85c0                 TEST EAX,EAX
10004104  7409                 JZ 0x1000410f
10004106  8bc8                 MOV ECX,EAX
10004108  e8f3dcffff           CALL 0x10001e00
1000410d  eb02                 JMP 0x10004111
1000410f  33c0                 XOR EAX,EAX
10004111  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004114  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000411b  8981001e0000         MOV dword ptr [ECX + 0x1e00],EAX
10004121  b9ffffffff           MOV ECX,0xffffffff
10004126  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10004129  81c7bc1d0000         ADD EDI,0x1dbc
1000412f  2bc0                 SUB EAX,EAX
10004131  f2ae                 SCASB.REPNE ES:EDI
10004133  f7d1                 NOT ECX
10004135  49                   DEC ECX
10004136  7440                 JZ 0x10004178
10004138  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000413b  8b8190000000         MOV EAX,dword ptr [ECX + 0x90]
10004141  8d9194000000         LEA EDX,[ECX + 0x94]
10004147  50                   PUSH EAX
10004148  8bb9fc1d0000         MOV EDI,dword ptr [ECX + 0x1dfc]
1000414e  52                   PUSH EDX
1000414f  8d81bc1d0000         LEA EAX,[ECX + 0x1dbc]
10004155  57                   PUSH EDI
10004156  8b89001e0000         MOV ECX,dword ptr [ECX + 0x1e00]
1000415c  50                   PUSH EAX
1000415d  e88ee2ffff           CALL 0x100023f0
10004162  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004165  8d8814010000         LEA ECX,[EAX + 0x114]
1000416b  51                   PUSH ECX
1000416c  53                   PUSH EBX
1000416d  8b88001e0000         MOV ECX,dword ptr [EAX + 0x1e00]
10004173  e8b8e4ffff           CALL 0x10002630
10004178  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000417b  50                   PUSH EAX
1000417c  e8cf0e0000           CALL 0x10005050
10004181  83c404               ADD ESP,0x4
10004184  33c0                 XOR EAX,EAX
10004186  e9d0000000           JMP 0x1000425b

; ==== FUNCTION FUN_1000418b entry=1000418b sig=undefined __stdcall FUN_1000418b(void)
1000418b  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
1000418e  50                   PUSH EAX
1000418f  e8ec1a0000           CALL 0x10005c80
10004194  83c404               ADD ESP,0x4
10004197  c3                   RET
10004198  68a8120000           PUSH 0x12a8
1000419d  e8ee1a0000           CALL 0x10005c90
100041a2  8945f0               MOV dword ptr [EBP + -0x10],EAX
100041a5  83c404               ADD ESP,0x4
100041a8  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
100041af  8bd8                 MOV EBX,EAX
100041b1  85db                 TEST EBX,EBX
100041b3  7435                 JZ 0x100041ea
100041b5  8bcb                 MOV ECX,EBX
100041b7  e844ceffff           CALL 0x10001000
100041bc  c645fc02             MOV byte ptr [EBP + -0x4],0x2
100041c0  8bc3                 MOV EAX,EBX
100041c2  c70340e00010         MOV dword ptr [EBX],0x1000e040
100041c8  c7831002000000000000 MOV dword ptr [EBX + 0x210],0x0
100041d2  c78314020000ffffffff MOV dword ptr [EBX + 0x214],0xffffffff
100041dc  c645fc01             MOV byte ptr [EBP + -0x4],0x1
100041e0  eb0a                 JMP 0x100041ec

; ==== FUNCTION FUN_100041e2 entry=100041e2 sig=undefined __stdcall FUN_100041e2(void)
100041e2  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
100041e5  e986ceffff           JMP 0x10001070
100041ea  33c0                 XOR EAX,EAX
100041ec  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100041ef  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100041f6  8981041e0000         MOV dword ptr [ECX + 0x1e04],EAX
100041fc  b9ffffffff           MOV ECX,0xffffffff
10004201  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10004204  81c7781d0000         ADD EDI,0x1d78
1000420a  2bc0                 SUB EAX,EAX
1000420c  f2ae                 SCASB.REPNE ES:EDI
1000420e  f7d1                 NOT ECX
10004210  49                   DEC ECX
10004211  741c                 JZ 0x1000422f
10004213  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004216  8b81b81d0000         MOV EAX,dword ptr [ECX + 0x1db8]
1000421c  8d91781d0000         LEA EDX,[ECX + 0x1d78]
10004222  50                   PUSH EAX
10004223  8b89041e0000         MOV ECX,dword ptr [ECX + 0x1e04]
10004229  52                   PUSH EDX
1000422a  e8d1f3ffff           CALL 0x10003600
1000422f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004232  50                   PUSH EAX
10004233  e8a80e0000           CALL 0x100050e0
10004238  83c404               ADD ESP,0x4
1000423b  33c0                 XOR EAX,EAX
1000423d  eb1c                 JMP 0x1000425b

; ==== FUNCTION FUN_1000423f entry=1000423f sig=undefined __cdecl FUN_1000423f(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
1000423f  b820ef0010           MOV EAX,0x1000ef20
10004244  e9c71c0000           JMP 0x10005f10

; ==== FUNCTION FUN_10004249 entry=10004249 sig=undefined __stdcall FUN_10004249(void)
10004249  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
1000424c  50                   PUSH EAX
1000424d  e82e1a0000           CALL 0x10005c80
10004252  83c404               ADD ESP,0x4
10004255  c3                   RET
10004256  b801000480           MOV EAX,0x80040001
1000425b  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
1000425e  5f                   POP EDI
1000425f  64890d00000000       MOV dword ptr FS:[0x0],ECX
10004266  5e                   POP ESI
10004267  5b                   POP EBX
10004268  8be5                 MOV ESP,EBP
1000426a  5d                   POP EBP
1000426b  c21000               RET 0x10
; undefined 2 bytes at 1000426e

; ==== FUNCTION FUN_10004270 entry=10004270 sig=undefined4 __stdcall FUN_10004270(void)
10004270  33c0                 XOR EAX,EAX
10004272  c21000               RET 0x10
; undefined 11 bytes at 10004275

; ==== FUNCTION FUN_10004280 entry=10004280 sig=int __stdcall FUN_10004280(int param_1, char * param_2, int * param_3, undefined4 * param_4, uint param_5, int * param_6)
10004280  64a100000000         MOV EAX,FS:[0x0]
10004286  55                   PUSH EBP
10004287  8bec                 MOV EBP,ESP
10004289  6aff                 PUSH -0x1
1000428b  68c4440010           PUSH 0x100044c4
10004290  50                   PUSH EAX
10004291  64892500000000       MOV dword ptr FS:[0x0],ESP
10004298  83ec04               SUB ESP,0x4
1000429b  53                   PUSH EBX
1000429c  56                   PUSH ESI
1000429d  57                   PUSH EDI
1000429e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100042a1  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100042a4  83b8741d000000       CMP dword ptr [EAX + 0x1d74],0x0
100042ab  740a                 JZ 0x100042b7
100042ad  b842100480           MOV EAX,0x80041042
100042b2  e929020000           JMP 0x100044e0
100042b7  33c9                 XOR ECX,ECX
100042b9  394d10               CMP dword ptr [EBP + 0x10],ECX
100042bc  0f8419020000         JZ 0x100044db
100042c2  394d0c               CMP dword ptr [EBP + 0xc],ECX
100042c5  0f8410020000         JZ 0x100044db
100042cb  8b7514               MOV ESI,dword ptr [EBP + 0x14]
100042ce  3bf1                 CMP ESI,ECX
100042d0  0f8405020000         JZ 0x100044db
100042d6  394d18               CMP dword ptr [EBP + 0x18],ECX
100042d9  0f8efc010000         JLE 0x100044db
100042df  894024               MOV dword ptr [EAX + 0x24],EAX
100042e2  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100042e5  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100042e8  89421c               MOV dword ptr [EDX + 0x1c],EAX
100042eb  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100042ee  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
100042f1  894220               MOV dword ptr [EDX + 0x20],EAX
100042f4  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100042f7  898a601d0000         MOV dword ptr [EDX + 0x1d60],ECX
100042fd  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10004300  898a641d0000         MOV dword ptr [EDX + 0x1d64],ECX
10004306  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10004309  898a681d0000         MOV dword ptr [EDX + 0x1d68],ECX
1000430f  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10004312  884a28               MOV byte ptr [EDX + 0x28],CL
10004315  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10004318  8b82581d0000         MOV EAX,dword ptr [EDX + 0x1d58]
1000431e  85c0                 TEST EAX,EAX
10004320  7409                 JZ 0x1000432b
10004322  50                   PUSH EAX
10004323  e898220000           CALL 0x100065c0
10004328  83c404               ADD ESP,0x4
1000432b  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000432e  83c003               ADD EAX,0x3
10004331  50                   PUSH EAX
10004332  e8a9220000           CALL 0x100065e0
10004337  83c404               ADD ESP,0x4
1000433a  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
1000433d  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10004340  8981581d0000         MOV dword ptr [ECX + 0x1d58],EAX
10004346  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10004349  8bb9581d0000         MOV EDI,dword ptr [ECX + 0x1d58]
1000434f  8bca                 MOV ECX,EDX
10004351  c1e902               SHR ECX,0x2
10004354  f3a5                 MOVSD.REP ES:EDI,ESI
10004356  8bca                 MOV ECX,EDX
10004358  83e103               AND ECX,0x3
1000435b  f3a4                 MOVSB.REP ES:EDI,ESI
1000435d  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10004360  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
10004363  bf30000110           MOV EDI,0x10010030
10004368  8b90581d0000         MOV EDX,dword ptr [EAX + 0x1d58]
1000436e  2bc0                 SUB EAX,EAX
10004370  c6040a00             MOV byte ptr [EDX + ECX*0x1],0x0
10004374  b9ffffffff           MOV ECX,0xffffffff
10004379  f2ae                 SCASB.REPNE ES:EDI
1000437b  f7d1                 NOT ECX
1000437d  2bf9                 SUB EDI,ECX
1000437f  8bd1                 MOV EDX,ECX
10004381  8bf7                 MOV ESI,EDI
10004383  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10004386  b9ffffffff           MOV ECX,0xffffffff
1000438b  8bb8581d0000         MOV EDI,dword ptr [EAX + 0x1d58]
10004391  2bc0                 SUB EAX,EAX
10004393  f2ae                 SCASB.REPNE ES:EDI
10004395  4f                   DEC EDI
10004396  8bca                 MOV ECX,EDX
10004398  c1e902               SHR ECX,0x2
1000439b  f3a5                 MOVSD.REP ES:EDI,ESI
1000439d  8bca                 MOV ECX,EDX
1000439f  83e103               AND ECX,0x3
100043a2  f3a4                 MOVSB.REP ES:EDI,ESI
100043a4  8b5304               MOV EDX,dword ptr [EBX + 0x4]
100043a7  b9ffffffff           MOV ECX,0xffffffff
100043ac  2bc0                 SUB EAX,EAX
100043ae  8bba581d0000         MOV EDI,dword ptr [EDX + 0x1d58]
100043b4  f2ae                 SCASB.REPNE ES:EDI
100043b6  f7d1                 NOT ECX
100043b8  49                   DEC ECX
100043b9  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100043bc  50                   PUSH EAX
100043bd  898a5c1d0000         MOV dword ptr [EDX + 0x1d5c],ECX
100043c3  8b30                 MOV ESI,dword ptr [EAX]
100043c5  ff5604               CALL dword ptr [ESI + 0x4]
100043c8  837d1c00             CMP dword ptr [EBP + 0x1c],0x0
100043cc  7409                 JZ 0x100043d7
100043ce  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
100043d1  50                   PUSH EAX
100043d2  8b30                 MOV ESI,dword ptr [EAX]
100043d4  ff5604               CALL dword ptr [ESI + 0x4]
100043d7  8b7304               MOV ESI,dword ptr [EBX + 0x4]
100043da  6a00                 PUSH 0x0
100043dc  6a02                 PUSH 0x2
100043de  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
100043e1  50                   PUSH EAX
100043e2  8b00                 MOV EAX,dword ptr [EAX]
100043e4  ff500c               CALL dword ptr [EAX + 0xc]
100043e7  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100043ea  894618               MOV dword ptr [ESI + 0x18],EAX
100043ed  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100043f0  058c000000           ADD EAX,0x8c
100043f5  50                   PUSH EAX
100043f6  51                   PUSH ECX
100043f7  e8340e0000           CALL 0x10005230
100043fc  83c408               ADD ESP,0x8
100043ff  85c0                 TEST EAX,EAX
10004401  0f85d9000000         JNZ 0x100044e0
10004407  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000440a  83b88c00000002       CMP dword ptr [EAX + 0x8c],0x2
10004411  740a                 JZ 0x1000441d
10004413  b83f100480           MOV EAX,0x8004103f
10004418  e9c3000000           JMP 0x100044e0
1000441d  68a8120000           PUSH 0x12a8
10004422  e869180000           CALL 0x10005c90
10004427  8945f0               MOV dword ptr [EBP + -0x10],EAX
1000442a  83c404               ADD ESP,0x4
1000442d  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004434  8bf0                 MOV ESI,EAX
10004436  85f6                 TEST ESI,ESI
10004438  7435                 JZ 0x1000446f
1000443a  8bce                 MOV ECX,ESI
1000443c  e8bfcbffff           CALL 0x10001000
10004441  c645fc01             MOV byte ptr [EBP + -0x4],0x1
10004445  8bc6                 MOV EAX,ESI
10004447  c70640e00010         MOV dword ptr [ESI],0x1000e040
1000444d  c7861002000000000000 MOV dword ptr [ESI + 0x210],0x0
10004457  c78614020000ffffffff MOV dword ptr [ESI + 0x214],0xffffffff
10004461  c645fc00             MOV byte ptr [EBP + -0x4],0x0
10004465  eb0a                 JMP 0x10004471

; ==== FUNCTION FUN_10004467 entry=10004467 sig=undefined __stdcall FUN_10004467(void)
10004467  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
1000446a  e901ccffff           JMP 0x10001070
1000446f  33c0                 XOR EAX,EAX
10004471  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10004474  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000447b  8981041e0000         MOV dword ptr [ECX + 0x1e04],EAX
10004481  b9ffffffff           MOV ECX,0xffffffff
10004486  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10004489  81c7781d0000         ADD EDI,0x1d78
1000448f  2bc0                 SUB EAX,EAX
10004491  f2ae                 SCASB.REPNE ES:EDI
10004493  f7d1                 NOT ECX
10004495  49                   DEC ECX
10004496  741c                 JZ 0x100044b4
10004498  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
1000449b  8b81b81d0000         MOV EAX,dword ptr [ECX + 0x1db8]
100044a1  8d91781d0000         LEA EDX,[ECX + 0x1d78]
100044a7  50                   PUSH EAX
100044a8  8b89041e0000         MOV ECX,dword ptr [ECX + 0x1e04]
100044ae  52                   PUSH EDX
100044af  e84cf1ffff           CALL 0x10003600
100044b4  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100044b7  50                   PUSH EAX
100044b8  e8c30c0000           CALL 0x10005180
100044bd  83c404               ADD ESP,0x4
100044c0  33c0                 XOR EAX,EAX
100044c2  eb1c                 JMP 0x100044e0

; ==== FUNCTION FUN_100044c4 entry=100044c4 sig=undefined __cdecl FUN_100044c4(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
100044c4  b858ef0010           MOV EAX,0x1000ef58
100044c9  e9421a0000           JMP 0x10005f10

; ==== FUNCTION FUN_100044ce entry=100044ce sig=undefined __stdcall FUN_100044ce(void)
100044ce  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100044d1  50                   PUSH EAX
100044d2  e8a9170000           CALL 0x10005c80
100044d7  83c404               ADD ESP,0x4
100044da  c3                   RET
100044db  b801000480           MOV EAX,0x80040001
100044e0  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
100044e3  5f                   POP EDI
100044e4  64890d00000000       MOV dword ptr FS:[0x0],ECX
100044eb  5e                   POP ESI
100044ec  5b                   POP EBX
100044ed  8be5                 MOV ESP,EBP
100044ef  5d                   POP EBP
100044f0  c21800               RET 0x18
; undefined 13 bytes at 100044f3

; ==== FUNCTION FUN_10004500 entry=10004500 sig=undefined4 __stdcall FUN_10004500(int * param_1)
10004500  56                   PUSH ESI
10004501  57                   PUSH EDI
10004502  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004506  56                   PUSH ESI
10004507  8b3e                 MOV EDI,dword ptr [ESI]
10004509  ff5704               CALL dword ptr [EDI + 0x4]
1000450c  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000450f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004513  894118               MOV dword ptr [ECX + 0x18],EAX
10004516  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004519  83c018               ADD EAX,0x18
1000451c  50                   PUSH EAX
1000451d  e8be0c0000           CALL 0x100051e0
10004522  83c404               ADD ESP,0x4
10004525  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004528  8b88001e0000         MOV ECX,dword ptr [EAX + 0x1e00]
1000452e  85c9                 TEST ECX,ECX
10004530  7407                 JZ 0x10004539
10004532  e879d7ffff           CALL 0x10001cb0
10004537  eb0f                 JMP 0x10004548
10004539  8b88041e0000         MOV ECX,dword ptr [EAX + 0x1e04]
1000453f  85c9                 TEST ECX,ECX
10004541  7405                 JZ 0x10004548
10004543  e808cdffff           CALL 0x10001250
10004548  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000454b  83c018               ADD EAX,0x18
1000454e  50                   PUSH EAX
1000454f  e83c090000           CALL 0x10004e90
10004554  83c404               ADD ESP,0x4
10004557  56                   PUSH ESI
10004558  ff5708               CALL dword ptr [EDI + 0x8]
1000455b  33c0                 XOR EAX,EAX
1000455d  5f                   POP EDI
1000455e  5e                   POP ESI
1000455f  c20800               RET 0x8
; undefined 14 bytes at 10004562

; ==== FUNCTION FUN_10004570 entry=10004570 sig=undefined4 __stdcall FUN_10004570(int param_1)
10004570  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004574  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004577  8b81541d0000         MOV EAX,dword ptr [ECX + 0x1d54]
1000457d  c20400               RET 0x4

; ==== FUNCTION FUN_10004580 entry=10004580 sig=undefined __stdcall FUN_10004580(int param_1)
10004580  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10004584  56                   PUSH ESI
10004585  57                   PUSH EDI
10004586  33f6                 XOR ESI,ESI
10004588  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000458b  89b0541d0000         MOV dword ptr [EAX + 0x1d54],ESI
10004591  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10004594  b919000000           MOV ECX,0x19
10004599  8dbc309c110000       LEA EDI,[EAX + ESI*0x1 + 0x119c]
100045a0  33c0                 XOR EAX,EAX
100045a2  f3ab                 STOSD.REP ES:EDI
100045a4  8b4204               MOV EAX,dword ptr [EDX + 0x4]
100045a7  b919000000           MOV ECX,0x19
100045ac  8dbc3078170000       LEA EDI,[EAX + ESI*0x1 + 0x1778]
100045b3  33c0                 XOR EAX,EAX
100045b5  f3ab                 STOSD.REP ES:EDI
100045b7  83c664               ADD ESI,0x64
100045ba  81fedc050000         CMP ESI,0x5dc
100045c0  7ccf                 JL 0x10004591
100045c2  5f                   POP EDI
100045c3  5e                   POP ESI
100045c4  c20400               RET 0x4
; undefined 9 bytes at 100045c7

; ==== FUNCTION FUN_100045d0 entry=100045d0 sig=int __stdcall FUN_100045d0(int param_1, char * param_2, char * param_3, size_t param_4)
100045d0  53                   PUSH EBX
100045d1  56                   PUSH ESI
100045d2  57                   PUSH EDI
100045d3  33db                 XOR EBX,EBX
100045d5  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100045d9  55                   PUSH EBP
100045da  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100045dd  3998541d0000         CMP dword ptr [EAX + 0x1d54],EBX
100045e3  7e2f                 JLE 0x10004614
100045e5  33ed                 XOR EBP,EBP
100045e7  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100045eb  6a64                 PUSH 0x64
100045ed  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100045f0  03c5                 ADD EAX,EBP
100045f2  059c110000           ADD EAX,0x119c
100045f7  50                   PUSH EAX
100045f8  57                   PUSH EDI
100045f9  e8120c0000           CALL 0x10005210
100045fe  83c40c               ADD ESP,0xc
10004601  85c0                 TEST EAX,EAX
10004603  7418                 JZ 0x1000461d
10004605  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004608  83c564               ADD EBP,0x64
1000460b  43                   INC EBX
1000460c  3998541d0000         CMP dword ptr [EAX + 0x1d54],EBX
10004612  7fd7                 JG 0x100045eb
10004614  33c0                 XOR EAX,EAX
10004616  5d                   POP EBP
10004617  5f                   POP EDI
10004618  5e                   POP ESI
10004619  5b                   POP EBX
1000461a  c21000               RET 0x10
1000461d  c1e302               SHL EBX,0x2
10004620  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10004624  51                   PUSH ECX
10004625  8d049b               LEA EAX,[EBX + EBX*0x4]
10004628  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000462c  8d3c80               LEA EDI,[EAX + EAX*0x4]
1000462f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004632  03c7                 ADD EAX,EDI
10004634  0578170000           ADD EAX,0x1778
10004639  50                   PUSH EAX
1000463a  51                   PUSH ECX
1000463b  e800170000           CALL 0x10005d40
10004640  83c40c               ADD ESP,0xc
10004643  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004646  8d843978170000       LEA EAX,[ECX + EDI*0x1 + 0x1778]
1000464d  5d                   POP EBP
1000464e  5f                   POP EDI
1000464f  5e                   POP ESI
10004650  5b                   POP EBX
10004651  c21000               RET 0x10
; undefined 12 bytes at 10004654

; ==== FUNCTION FUN_10004660 entry=10004660 sig=char * __stdcall FUN_10004660(int param_1, int param_2, char * param_3, size_t param_4, char * param_5, size_t param_6)
10004660  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004664  56                   PUSH ESI
10004665  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004669  57                   PUSH EDI
1000466a  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000466d  3981541d0000         CMP dword ptr [ECX + 0x1d54],EAX
10004673  7e48                 JLE 0x100046bd
10004675  c1e002               SHL EAX,0x2
10004678  8d1480               LEA EDX,[EAX + EAX*0x4]
1000467b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000467f  50                   PUSH EAX
10004680  8d3c92               LEA EDI,[EDX + EDX*0x4]
10004683  8d040f               LEA EAX,[EDI + ECX*0x1]
10004686  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000468a  059c110000           ADD EAX,0x119c
1000468f  50                   PUSH EAX
10004690  51                   PUSH ECX
10004691  e8aa160000           CALL 0x10005d40
10004696  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000469a  83c40c               ADD ESP,0xc
1000469d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100046a0  51                   PUSH ECX
100046a1  03c7                 ADD EAX,EDI
100046a3  8b742420             MOV ESI,dword ptr [ESP + 0x20]
100046a7  0578170000           ADD EAX,0x1778
100046ac  50                   PUSH EAX
100046ad  56                   PUSH ESI
100046ae  e88d160000           CALL 0x10005d40
100046b3  83c40c               ADD ESP,0xc
100046b6  8bc6                 MOV EAX,ESI
100046b8  5f                   POP EDI
100046b9  5e                   POP ESI
100046ba  c21800               RET 0x18
100046bd  33c0                 XOR EAX,EAX
100046bf  5f                   POP EDI
100046c0  5e                   POP ESI
100046c1  c21800               RET 0x18
; undefined 12 bytes at 100046c4

; ==== FUNCTION FUN_100046d0 entry=100046d0 sig=undefined4 __stdcall FUN_100046d0(int param_1, int param_2, char * param_3, int param_4, char * param_5, int param_6)
100046d0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100046d4  53                   PUSH EBX
100046d5  56                   PUSH ESI
100046d6  85c9                 TEST ECX,ECX
100046d8  57                   PUSH EDI
100046d9  55                   PUSH EBP
100046da  0f8c8f000000         JL 0x1000476f
100046e0  83f90f               CMP ECX,0xf
100046e3  0f8d86000000         JGE 0x1000476f
100046e9  837c242064           CMP dword ptr [ESP + 0x20],0x64
100046ee  7d73                 JGE 0x10004763
100046f0  837c242864           CMP dword ptr [ESP + 0x28],0x64
100046f5  7d6c                 JGE 0x10004763
100046f7  c1e102               SHL ECX,0x2
100046fa  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100046fe  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10004702  8d0489               LEA EAX,[ECX + ECX*0x4]
10004705  b9ffffffff           MOV ECX,0xffffffff
1000470a  8d1c80               LEA EBX,[EAX + EAX*0x4]
1000470d  2bc0                 SUB EAX,EAX
1000470f  f2ae                 SCASB.REPNE ES:EDI
10004711  f7d1                 NOT ECX
10004713  2bf9                 SUB EDI,ECX
10004715  8be9                 MOV EBP,ECX
10004717  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000471a  c1e902               SHR ECX,0x2
1000471d  8bf7                 MOV ESI,EDI
1000471f  8dbc189c110000       LEA EDI,[EAX + EBX*0x1 + 0x119c]
10004726  f3a5                 MOVSD.REP ES:EDI,ESI
10004728  8bcd                 MOV ECX,EBP
1000472a  83e103               AND ECX,0x3
1000472d  f3a4                 MOVSB.REP ES:EDI,ESI
1000472f  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
10004733  b9ffffffff           MOV ECX,0xffffffff
10004738  2bc0                 SUB EAX,EAX
1000473a  f2ae                 SCASB.REPNE ES:EDI
1000473c  f7d1                 NOT ECX
1000473e  2bf9                 SUB EDI,ECX
10004740  8be9                 MOV EBP,ECX
10004742  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10004745  c1e902               SHR ECX,0x2
10004748  8bf7                 MOV ESI,EDI
1000474a  8dbc1878170000       LEA EDI,[EAX + EBX*0x1 + 0x1778]
10004751  f3a5                 MOVSD.REP ES:EDI,ESI
10004753  8bcd                 MOV ECX,EBP
10004755  5d                   POP EBP
10004756  83e103               AND ECX,0x3
10004759  f3a4                 MOVSB.REP ES:EDI,ESI
1000475b  33c0                 XOR EAX,EAX
1000475d  5f                   POP EDI
1000475e  5e                   POP ESI
1000475f  5b                   POP EBX
10004760  c21800               RET 0x18
10004763  b801000480           MOV EAX,0x80040001
10004768  5d                   POP EBP
10004769  5f                   POP EDI
1000476a  5e                   POP ESI
1000476b  5b                   POP EBX
1000476c  c21800               RET 0x18
1000476f  b801000480           MOV EAX,0x80040001
10004774  5d                   POP EBP
10004775  5f                   POP EDI
10004776  5e                   POP ESI
10004777  5b                   POP EBX
10004778  c21800               RET 0x18
; undefined 5 bytes at 1000477b

; ==== FUNCTION FUN_10004780 entry=10004780 sig=undefined4 __stdcall FUN_10004780(int param_1, int param_2)
10004780  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004784  85c9                 TEST ECX,ECX
10004786  7c17                 JL 0x1000479f
10004788  83f90f               CMP ECX,0xf
1000478b  7f12                 JG 0x1000479f
1000478d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004791  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10004794  33c0                 XOR EAX,EAX
10004796  898a541d0000         MOV dword ptr [EDX + 0x1d54],ECX
1000479c  c20800               RET 0x8
1000479f  b801000480           MOV EAX,0x80040001
100047a4  c20800               RET 0x8
; undefined 9 bytes at 100047a7

; ==== FUNCTION FUN_100047b0 entry=100047b0 sig=undefined4 __stdcall FUN_100047b0(int param_1, char * param_2, size_t param_3)
100047b0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100047b4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100047b8  50                   PUSH EAX
100047b9  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100047bc  83c028               ADD EAX,0x28
100047bf  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100047c3  50                   PUSH EAX
100047c4  51                   PUSH ECX
100047c5  e876150000           CALL 0x10005d40
100047ca  83c40c               ADD ESP,0xc
100047cd  33c0                 XOR EAX,EAX
100047cf  c20c00               RET 0xc
; undefined 14 bytes at 100047d2

; ==== FUNCTION FUN_100047e0 entry=100047e0 sig=undefined __stdcall FUN_100047e0(int * param_1)
100047e0  83ec64               SUB ESP,0x64
100047e3  8d442400             LEA EAX,[ESP]
100047e7  6a63                 PUSH 0x63
100047e9  50                   PUSH EAX
100047ea  8b442470             MOV EAX,dword ptr [ESP + 0x70]
100047ee  50                   PUSH EAX
100047ef  8b00                 MOV EAX,dword ptr [EAX]
100047f1  ff5034               CALL dword ptr [EAX + 0x34]
100047f4  8d4c2400             LEA ECX,[ESP]
100047f8  51                   PUSH ECX
100047f9  e812060000           CALL 0x10004e10
100047fe  83c468               ADD ESP,0x68
10004801  c20400               RET 0x4
; undefined 12 bytes at 10004804

; ==== FUNCTION FUN_10004810 entry=10004810 sig=undefined __stdcall FUN_10004810(undefined4 param_1, char * param_2, int * param_3)
10004810  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004814  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004818  50                   PUSH EAX
10004819  51                   PUSH ECX
1000481a  e8110a0000           CALL 0x10005230
1000481f  83c408               ADD ESP,0x8
10004822  c20c00               RET 0xc
; undefined 11 bytes at 10004825

; ==== FUNCTION FUN_10004830 entry=10004830 sig=undefined4 __stdcall FUN_10004830(int param_1, int param_2, char * param_3, undefined4 param_4)
10004830  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004834  56                   PUSH ESI
10004835  83f801               CMP EAX,0x1
10004838  740e                 JZ 0x10004848
1000483a  83f802               CMP EAX,0x2
1000483d  7438                 JZ 0x10004877
1000483f  b801000480           MOV EAX,0x80040001
10004844  5e                   POP ESI
10004845  c21000               RET 0x10
10004848  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000484c  6a40                 PUSH 0x40
1000484e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004852  50                   PUSH EAX
10004853  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004856  05bc1d0000           ADD EAX,0x1dbc
1000485b  50                   PUSH EAX
1000485c  e8df140000           CALL 0x10005d40
10004861  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10004865  83c40c               ADD ESP,0xc
10004868  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000486b  33c0                 XOR EAX,EAX
1000486d  5e                   POP ESI
1000486e  898afc1d0000         MOV dword ptr [EDX + 0x1dfc],ECX
10004874  c21000               RET 0x10
10004877  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000487b  6a40                 PUSH 0x40
1000487d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004881  50                   PUSH EAX
10004882  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004885  05781d0000           ADD EAX,0x1d78
1000488a  50                   PUSH EAX
1000488b  e8b0140000           CALL 0x10005d40
10004890  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10004894  83c40c               ADD ESP,0xc
10004897  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000489a  33c0                 XOR EAX,EAX
1000489c  5e                   POP ESI
1000489d  898ab81d0000         MOV dword ptr [EDX + 0x1db8],ECX
100048a3  c21000               RET 0x10
; undefined 10 bytes at 100048a6

; ==== FUNCTION FUN_100048b0 entry=100048b0 sig=undefined4 __stdcall FUN_100048b0(int param_1, int param_2, char * param_3, undefined4 * param_4)
100048b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100048b4  56                   PUSH ESI
100048b5  83f801               CMP EAX,0x1
100048b8  740e                 JZ 0x100048c8
100048ba  83f802               CMP EAX,0x2
100048bd  743a                 JZ 0x100048f9
100048bf  b801000480           MOV EAX,0x80040001
100048c4  5e                   POP ESI
100048c5  c21000               RET 0x10
100048c8  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100048cc  6a40                 PUSH 0x40
100048ce  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100048d2  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100048d5  05bc1d0000           ADD EAX,0x1dbc
100048da  50                   PUSH EAX
100048db  51                   PUSH ECX
100048dc  e85f140000           CALL 0x10005d40
100048e1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100048e5  83c40c               ADD ESP,0xc
100048e8  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100048eb  5e                   POP ESI
100048ec  8b91fc1d0000         MOV EDX,dword ptr [ECX + 0x1dfc]
100048f2  8910                 MOV dword ptr [EAX],EDX
100048f4  33c0                 XOR EAX,EAX
100048f6  c21000               RET 0x10
100048f9  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100048fd  6a40                 PUSH 0x40
100048ff  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004903  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004906  05781d0000           ADD EAX,0x1d78
1000490b  50                   PUSH EAX
1000490c  51                   PUSH ECX
1000490d  e82e140000           CALL 0x10005d40
10004912  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004916  83c40c               ADD ESP,0xc
10004919  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000491c  5e                   POP ESI
1000491d  8b91b81d0000         MOV EDX,dword ptr [ECX + 0x1db8]
10004923  8910                 MOV dword ptr [EAX],EDX
10004925  33c0                 XOR EAX,EAX
10004927  c21000               RET 0x10
; undefined 6 bytes at 1000492a

; ==== FUNCTION FUN_10004930 entry=10004930 sig=undefined4 __stdcall FUN_10004930(int param_1, int param_2)
10004930  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004934  83f801               CMP EAX,0x1
10004937  740d                 JZ 0x10004946
10004939  83f802               CMP EAX,0x2
1000493c  7428                 JZ 0x10004966
1000493e  b801000480           MOV EAX,0x80040001
10004943  c20800               RET 0x8
10004946  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000494a  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000494d  c680bc1d000000       MOV byte ptr [EAX + 0x1dbc],0x0
10004954  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10004957  c780fc1d0000ffffffff MOV dword ptr [EAX + 0x1dfc],0xffffffff
10004961  33c0                 XOR EAX,EAX
10004963  c20800               RET 0x8
10004966  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000496a  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000496d  c680781d000000       MOV byte ptr [EAX + 0x1d78],0x0
10004974  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10004977  c780b81d0000ffffffff MOV dword ptr [EAX + 0x1db8],0xffffffff
10004981  33c0                 XOR EAX,EAX
10004983  c20800               RET 0x8
; undefined 10 bytes at 10004986

; ==== FUNCTION FUN_10004990 entry=10004990 sig=int __cdecl FUN_10004990(undefined4 param_1, int param_2, int * param_3)
10004990  83ec10               SUB ESP,0x10
10004993  837c241800           CMP dword ptr [ESP + 0x18],0x0
10004998  53                   PUSH EBX
10004999  56                   PUSH ESI
1000499a  8b742424             MOV ESI,dword ptr [ESP + 0x24]
1000499e  57                   PUSH EDI
1000499f  55                   PUSH EBP
100049a0  7515                 JNZ 0x100049b7
100049a2  8b2e                 MOV EBP,dword ptr [ESI]
100049a4  56                   PUSH ESI
100049a5  e8e6040000           CALL 0x10004e90
100049aa  83c404               ADD ESP,0x4
100049ad  8bc5                 MOV EAX,EBP
100049af  5d                   POP EBP
100049b0  5f                   POP EDI
100049b1  5e                   POP ESI
100049b2  5b                   POP EBX
100049b3  83c410               ADD ESP,0x10
100049b6  c3                   RET
100049b7  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100049ba  50                   PUSH EAX
100049bb  8b18                 MOV EBX,dword ptr [EAX]
100049bd  ff5304               CALL dword ptr [EBX + 0x4]
100049c0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100049c3  85c0                 TEST EAX,EAX
100049c5  7415                 JZ 0x100049dc
100049c7  83be4c1d000000       CMP dword ptr [ESI + 0x1d4c],0x0
100049ce  750c                 JNZ 0x100049dc
100049d0  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100049d3  51                   PUSH ECX
100049d4  6a00                 PUSH 0x0
100049d6  50                   PUSH EAX
100049d7  8b00                 MOV EAX,dword ptr [EAX]
100049d9  ff500c               CALL dword ptr [EAX + 0xc]
100049dc  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100049df  33ed                 XOR EBP,EBP
100049e1  50                   PUSH EAX
100049e2  8b18                 MOV EBX,dword ptr [EAX]
100049e4  ff5308               CALL dword ptr [EBX + 0x8]
100049e7  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
100049eb  33db                 XOR EBX,EBX
100049ed  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100049f5  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100049f9  c70600000000         MOV dword ptr [ESI],0x0
100049ff  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10004a07  89442418             MOV dword ptr [ESP + 0x18],EAX
10004a0b  03c7                 ADD EAX,EDI
10004a0d  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10004a11  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004a15  3944241c             CMP dword ptr [ESP + 0x1c],EAX
10004a19  0f84c6000000         JZ 0x10004ae5
10004a1f  85ff                 TEST EDI,EDI
10004a21  7461                 JZ 0x10004a84
10004a23  833e00               CMP dword ptr [ESI],0x0
10004a26  755c                 JNZ 0x10004a84
10004a28  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004a2b  8d442410             LEA EAX,[ESP + 0x10]
10004a2f  50                   PUSH EAX
10004a30  57                   PUSH EDI
10004a31  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10004a35  8b29                 MOV EBP,dword ptr [ECX]
10004a37  03c3                 ADD EAX,EBX
10004a39  50                   PUSH EAX
10004a3a  51                   PUSH ECX
10004a3b  ff551c               CALL dword ptr [EBP + 0x1c]
10004a3e  8be8                 MOV EBP,EAX
10004a40  8906                 MOV dword ptr [ESI],EAX
10004a42  837c241000           CMP dword ptr [ESP + 0x10],0x0
10004a47  7527                 JNZ 0x10004a70
10004a49  85ed                 TEST EBP,EBP
10004a4b  7523                 JNZ 0x10004a70
10004a4d  837c241400           CMP dword ptr [ESP + 0x14],0x0
10004a52  740a                 JZ 0x10004a5e
10004a54  6a00                 PUSH 0x0
10004a56  ff1560410110         CALL dword ptr [0x10014160]
10004a5c  eb1a                 JMP 0x10004a78
10004a5e  6a64                 PUSH 0x64
10004a60  ff1560410110         CALL dword ptr [0x10014160]
10004a66  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10004a6e  eb08                 JMP 0x10004a78
10004a70  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10004a78  2b7c2410             SUB EDI,dword ptr [ESP + 0x10]
10004a7c  035c2410             ADD EBX,dword ptr [ESP + 0x10]
10004a80  85ff                 TEST EDI,EDI
10004a82  759f                 JNZ 0x10004a23
10004a84  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10004a88  01964c1d0000         ADD dword ptr [ESI + 0x1d4c],EDX
10004a8e  8996501d0000         MOV dword ptr [ESI + 0x1d50],EDX
10004a94  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004a97  50                   PUSH EAX
10004a98  8b00                 MOV EAX,dword ptr [EAX]
10004a9a  ff5004               CALL dword ptr [EAX + 0x4]
10004a9d  85ed                 TEST EBP,EBP
10004a9f  752b                 JNZ 0x10004acc
10004aa1  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10004aa4  85c9                 TEST ECX,ECX
10004aa6  7424                 JZ 0x10004acc
10004aa8  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10004aac  8b864c1d0000         MOV EAX,dword ptr [ESI + 0x1d4c]
10004ab2  52                   PUSH EDX
10004ab3  8bae481d0000         MOV EBP,dword ptr [ESI + 0x1d48]
10004ab9  50                   PUSH EAX
10004aba  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10004abd  55                   PUSH EBP
10004abe  8b06                 MOV EAX,dword ptr [ESI]
10004ac0  6a00                 PUSH 0x0
10004ac2  8b29                 MOV EBP,dword ptr [ECX]
10004ac4  52                   PUSH EDX
10004ac5  50                   PUSH EAX
10004ac6  51                   PUSH ECX
10004ac7  ff5514               CALL dword ptr [EBP + 0x14]
10004aca  8be8                 MOV EBP,EAX
10004acc  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004acf  50                   PUSH EAX
10004ad0  8b00                 MOV EAX,dword ptr [EAX]
10004ad2  ff5008               CALL dword ptr [EAX + 0x8]
10004ad5  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10004ad9  01542418             ADD dword ptr [ESP + 0x18],EDX
10004add  85ed                 TEST EBP,EBP
10004adf  0f842cffffff         JZ 0x10004a11
10004ae5  8bc5                 MOV EAX,EBP
10004ae7  5d                   POP EBP
10004ae8  5f                   POP EDI
10004ae9  5e                   POP ESI
10004aea  5b                   POP EBX
10004aeb  83c410               ADD ESP,0x10
10004aee  c3                   RET
; undefined 1 bytes at 10004aef

; ==== FUNCTION FUN_10004af0 entry=10004af0 sig=int __cdecl FUN_10004af0(int param_1, char * param_2, int * param_3)
10004af0  83ec38               SUB ESP,0x38
10004af3  c744240000000000     MOV dword ptr [ESP],0x0
10004afb  837c244000           CMP dword ptr [ESP + 0x40],0x0
10004b00  53                   PUSH EBX
10004b01  56                   PUSH ESI
10004b02  57                   PUSH EDI
10004b03  55                   PUSH EBP
10004b04  751f                 JNZ 0x10004b25
10004b06  8b7c2454             MOV EDI,dword ptr [ESP + 0x54]
10004b0a  57                   PUSH EDI
10004b0b  8b07                 MOV EAX,dword ptr [EDI]
10004b0d  89442414             MOV dword ptr [ESP + 0x14],EAX
10004b11  e87a030000           CALL 0x10004e90
10004b16  83c404               ADD ESP,0x4
10004b19  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004b1d  5d                   POP EBP
10004b1e  5f                   POP EDI
10004b1f  5e                   POP ESI
10004b20  5b                   POP EBX
10004b21  83c438               ADD ESP,0x38
10004b24  c3                   RET
10004b25  8b742450             MOV ESI,dword ptr [ESP + 0x50]
10004b29  8b5c244c             MOV EBX,dword ptr [ESP + 0x4c]
10004b2d  03de                 ADD EBX,ESI
10004b2f  8b7c2454             MOV EDI,dword ptr [ESP + 0x54]
10004b33  3bf3                 CMP ESI,EBX
10004b35  74e2                 JZ 0x10004b19
10004b37  8b8780110000         MOV EAX,dword ptr [EDI + 0x1180]
10004b3d  85c0                 TEST EAX,EAX
10004b3f  7413                 JZ 0x10004b54
10004b41  83f801               CMP EAX,0x1
10004b44  7471                 JZ 0x10004bb7
10004b46  83f802               CMP EAX,0x2
10004b49  0f84a5010000         JZ 0x10004cf4
10004b4f  e991020000           JMP 0x10004de5
10004b54  33c9                 XOR ECX,ECX
10004b56  803e0a               CMP byte ptr [ESI],0xa
10004b59  7416                 JZ 0x10004b71
10004b5b  3bf3                 CMP ESI,EBX
10004b5d  7412                 JZ 0x10004b71
10004b5f  83f91e               CMP ECX,0x1e
10004b62  7d0d                 JGE 0x10004b71
10004b64  8a06                 MOV AL,byte ptr [ESI]
10004b66  46                   INC ESI
10004b67  88440c28             MOV byte ptr [ESP + ECX*0x1 + 0x28],AL
10004b6b  41                   INC ECX
10004b6c  803e0a               CMP byte ptr [ESI],0xa
10004b6f  75ea                 JNZ 0x10004b5b
10004b71  8d442428             LEA EAX,[ESP + 0x28]
10004b75  6a1e                 PUSH 0x1e
10004b77  50                   PUSH EAX
10004b78  46                   INC ESI
10004b79  c6440c3000           MOV byte ptr [ESP + ECX*0x1 + 0x30],0x0
10004b7e  8d4f10               LEA ECX,[EDI + 0x10]
10004b81  51                   PUSH ECX
10004b82  e8b9110000           CALL 0x10005d40
10004b87  8d4c2434             LEA ECX,[ESP + 0x34]
10004b8b  83c40c               ADD ESP,0xc
10004b8e  51                   PUSH ECX
10004b8f  e87c020000           CALL 0x10004e10
10004b94  83c404               ADD ESP,0x4
10004b97  3dc8000000           CMP EAX,0xc8
10004b9c  0f8553020000         JNZ 0x10004df5
10004ba2  c7878011000001000000 MOV dword ptr [EDI + 0x1180],0x1
10004bac  c70700000000         MOV dword ptr [EDI],0x0
10004bb2  e92e020000           JMP 0x10004de5
10004bb7  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10004bbf  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
10004bc7  3bf3                 CMP ESI,EBX
10004bc9  0f8416020000         JZ 0x10004de5
10004bcf  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
10004bd7  897c241c             MOV dword ptr [ESP + 0x1c],EDI
10004bdb  837c241400           CMP dword ptr [ESP + 0x14],0x0
10004be0  0f85ff010000         JNZ 0x10004de5
10004be6  33c9                 XOR ECX,ECX
10004be8  803e3a               CMP byte ptr [ESI],0x3a
10004beb  741b                 JZ 0x10004c08
10004bed  3bf3                 CMP ESI,EBX
10004bef  7417                 JZ 0x10004c08
10004bf1  8a06                 MOV AL,byte ptr [ESI]
10004bf3  8d2c0f               LEA EBP,[EDI + ECX*0x1]
10004bf6  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10004bfa  46                   INC ESI
10004bfb  41                   INC ECX
10004bfc  88841584110000       MOV byte ptr [EBP + EDX*0x1 + 0x1184],AL
10004c03  803e3a               CMP byte ptr [ESI],0x3a
10004c06  75e5                 JNZ 0x10004bed
10004c08  8a06                 MOV AL,byte ptr [ESI]
10004c0a  3c3a                 CMP AL,0x3a
10004c0c  7404                 JZ 0x10004c12
10004c0e  3c20                 CMP AL,0x20
10004c10  7507                 JNZ 0x10004c19
10004c12  3bf3                 CMP ESI,EBX
10004c14  7427                 JZ 0x10004c3d
10004c16  46                   INC ESI
10004c17  ebef                 JMP 0x10004c08
10004c19  3bf3                 CMP ESI,EBX
10004c1b  7420                 JZ 0x10004c3d
10004c1d  33d2                 XOR EDX,EDX
10004c1f  803e0a               CMP byte ptr [ESI],0xa
10004c22  7419                 JZ 0x10004c3d
10004c24  3bf3                 CMP ESI,EBX
10004c26  7415                 JZ 0x10004c3d
10004c28  8a06                 MOV AL,byte ptr [ESI]
10004c2a  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10004c2e  46                   INC ESI
10004c2f  90                   NOP
10004c30  88841160170000       MOV byte ptr [ECX + EDX*0x1 + 0x1760],AL
10004c37  42                   INC EDX
10004c38  803e0a               CMP byte ptr [ESI],0xa
10004c3b  75e7                 JNZ 0x10004c24
10004c3d  8a06                 MOV AL,byte ptr [ESI]
10004c3f  3c0a                 CMP AL,0xa
10004c41  7404                 JZ 0x10004c47
10004c43  3c0d                 CMP AL,0xd
10004c45  7501                 JNZ 0x10004c48
10004c47  46                   INC ESI
10004c48  8344241c64           ADD dword ptr [ESP + 0x1c],0x64
10004c4d  8344241864           ADD dword ptr [ESP + 0x18],0x64
10004c52  ff442424             INC dword ptr [ESP + 0x24]
10004c56  83bf481d000000       CMP dword ptr [EDI + 0x1d48],0x0
10004c5d  7535                 JNZ 0x10004c94
10004c5f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004c63  6a0e                 PUSH 0xe
10004c65  6840020110           PUSH 0x10010240
10004c6a  0520110000           ADD EAX,0x1120
10004c6f  50                   PUSH EAX
10004c70  e89b050000           CALL 0x10005210
10004c75  83c40c               ADD ESP,0xc
10004c78  85c0                 TEST EAX,EAX
10004c7a  7518                 JNZ 0x10004c94
10004c7c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004c80  05fc160000           ADD EAX,0x16fc
10004c85  50                   PUSH EAX
10004c86  e8f5160000           CALL 0x10006380
10004c8b  83c404               ADD ESP,0x4
10004c8e  8987481d0000         MOV dword ptr [EDI + 0x1d48],EAX
10004c94  8a06                 MOV AL,byte ptr [ESI]
10004c96  3c0a                 CMP AL,0xa
10004c98  740a                 JZ 0x10004ca4
10004c9a  3c0d                 CMP AL,0xd
10004c9c  7549                 JNZ 0x10004ce7
10004c9e  807e010a             CMP byte ptr [ESI + 0x1],0xa
10004ca2  7543                 JNZ 0x10004ce7
10004ca4  8bf3                 MOV ESI,EBX
10004ca6  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004caa  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10004cb2  c7878011000002000000 MOV dword ptr [EDI + 0x1180],0x2
10004cbc  89873c1d0000         MOV dword ptr [EDI + 0x1d3c],EAX
10004cc2  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10004cc5  50                   PUSH EAX
10004cc6  8b28                 MOV EBP,dword ptr [EAX]
10004cc8  ff5504               CALL dword ptr [EBP + 0x4]
10004ccb  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10004cce  85c0                 TEST EAX,EAX
10004cd0  740c                 JZ 0x10004cde
10004cd2  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10004cd5  51                   PUSH ECX
10004cd6  6a00                 PUSH 0x0
10004cd8  50                   PUSH EAX
10004cd9  8b00                 MOV EAX,dword ptr [EAX]
10004cdb  ff500c               CALL dword ptr [EAX + 0xc]
10004cde  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10004ce1  50                   PUSH EAX
10004ce2  8b28                 MOV EBP,dword ptr [EAX]
10004ce4  ff5508               CALL dword ptr [EBP + 0x8]
10004ce7  3bf3                 CMP ESI,EBX
10004ce9  0f85ecfeffff         JNZ 0x10004bdb
10004cef  e9f1000000           JMP 0x10004de5
10004cf4  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
10004cfc  8b6c244c             MOV EBP,dword ptr [ESP + 0x4c]
10004d00  c70700000000         MOV dword ptr [EDI],0x0
10004d06  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10004d0e  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
10004d16  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10004d1e  85ed                 TEST EBP,EBP
10004d20  7469                 JZ 0x10004d8b
10004d22  833f00               CMP dword ptr [EDI],0x0
10004d25  7564                 JNZ 0x10004d8b
10004d27  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10004d2a  8d442420             LEA EAX,[ESP + 0x20]
10004d2e  50                   PUSH EAX
10004d2f  55                   PUSH EBP
10004d30  8b442458             MOV EAX,dword ptr [ESP + 0x58]
10004d34  03442420             ADD EAX,dword ptr [ESP + 0x20]
10004d38  50                   PUSH EAX
10004d39  51                   PUSH ECX
10004d3a  8b01                 MOV EAX,dword ptr [ECX]
10004d3c  ff501c               CALL dword ptr [EAX + 0x1c]
10004d3f  8907                 MOV dword ptr [EDI],EAX
10004d41  89442410             MOV dword ptr [ESP + 0x10],EAX
10004d45  837c242000           CMP dword ptr [ESP + 0x20],0x0
10004d4a  7527                 JNZ 0x10004d73
10004d4c  85c0                 TEST EAX,EAX
10004d4e  7523                 JNZ 0x10004d73
10004d50  837c241400           CMP dword ptr [ESP + 0x14],0x0
10004d55  740a                 JZ 0x10004d61
10004d57  6a00                 PUSH 0x0
10004d59  ff1560410110         CALL dword ptr [0x10014160]
10004d5f  eb1a                 JMP 0x10004d7b
10004d61  6a64                 PUSH 0x64
10004d63  ff1560410110         CALL dword ptr [0x10014160]
10004d69  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10004d71  eb08                 JMP 0x10004d7b
10004d73  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10004d7b  2b6c2420             SUB EBP,dword ptr [ESP + 0x20]
10004d7f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004d83  01442418             ADD dword ptr [ESP + 0x18],EAX
10004d87  85ed                 TEST EBP,EBP
10004d89  7597                 JNZ 0x10004d22
10004d8b  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10004d8f  01974c1d0000         ADD dword ptr [EDI + 0x1d4c],EDX
10004d95  8997501d0000         MOV dword ptr [EDI + 0x1d50],EDX
10004d9b  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10004d9e  50                   PUSH EAX
10004d9f  8b28                 MOV EBP,dword ptr [EAX]
10004da1  ff5504               CALL dword ptr [EBP + 0x4]
10004da4  837c241000           CMP dword ptr [ESP + 0x10],0x0
10004da9  752d                 JNZ 0x10004dd8
10004dab  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
10004dae  85c9                 TEST ECX,ECX
10004db0  7426                 JZ 0x10004dd8
10004db2  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10004db6  8b874c1d0000         MOV EAX,dword ptr [EDI + 0x1d4c]
10004dbc  52                   PUSH EDX
10004dbd  8baf481d0000         MOV EBP,dword ptr [EDI + 0x1d48]
10004dc3  50                   PUSH EAX
10004dc4  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10004dc7  55                   PUSH EBP
10004dc8  8b07                 MOV EAX,dword ptr [EDI]
10004dca  6a00                 PUSH 0x0
10004dcc  8b29                 MOV EBP,dword ptr [ECX]
10004dce  52                   PUSH EDX
10004dcf  50                   PUSH EAX
10004dd0  51                   PUSH ECX
10004dd1  ff5514               CALL dword ptr [EBP + 0x14]
10004dd4  89442410             MOV dword ptr [ESP + 0x10],EAX
10004dd8  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10004ddb  50                   PUSH EAX
10004ddc  8b28                 MOV EBP,dword ptr [EAX]
10004dde  ff5508               CALL dword ptr [EBP + 0x8]
10004de1  0374244c             ADD ESI,dword ptr [ESP + 0x4c]
10004de5  837c241000           CMP dword ptr [ESP + 0x10],0x0
10004dea  0f8443fdffff         JZ 0x10004b33
10004df0  e924fdffff           JMP 0x10004b19
10004df5  b845100480           MOV EAX,0x80041045
10004dfa  5d                   POP EBP
10004dfb  c70745100480         MOV dword ptr [EDI],0x80041045
10004e01  5f                   POP EDI
10004e02  5e                   POP ESI
10004e03  5b                   POP EBX
10004e04  83c438               ADD ESP,0x38
10004e07  c3                   RET
; undefined 8 bytes at 10004e08

; ==== FUNCTION FUN_10004e10 entry=10004e10 sig=int __cdecl FUN_10004e10(char * param_1)
10004e10  56                   PUSH ESI
10004e11  57                   PUSH EDI
10004e12  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004e16  85f6                 TEST ESI,ESI
10004e18  7505                 JNZ 0x10004e1f
10004e1a  33c0                 XOR EAX,EAX
10004e1c  5f                   POP EDI
10004e1d  5e                   POP ESI
10004e1e  c3                   RET
10004e1f  803e00               CMP byte ptr [ESI],0x0
10004e22  740b                 JZ 0x10004e2f
10004e24  803e20               CMP byte ptr [ESI],0x20
10004e27  7406                 JZ 0x10004e2f
10004e29  46                   INC ESI
10004e2a  803e00               CMP byte ptr [ESI],0x0
10004e2d  75f5                 JNZ 0x10004e24
10004e2f  8a06                 MOV AL,byte ptr [ESI]
10004e31  84c0                 TEST AL,AL
10004e33  7505                 JNZ 0x10004e3a
10004e35  33c0                 XOR EAX,EAX
10004e37  5f                   POP EDI
10004e38  5e                   POP ESI
10004e39  c3                   RET
10004e3a  bf01000000           MOV EDI,0x1
10004e3f  393d4c070110         CMP dword ptr [0x1001074c],EDI
10004e45  7e10                 JLE 0x10004e57
10004e47  0fbe06               MOVSX EAX,byte ptr [ESI]
10004e4a  6a04                 PUSH 0x4
10004e4c  50                   PUSH EAX
10004e4d  e8ee150000           CALL 0x10006440
10004e52  83c408               ADD ESP,0x8
10004e55  eb12                 JMP 0x10004e69
10004e57  0fbe16               MOVSX EDX,byte ptr [ESI]
10004e5a  8b0d40050110         MOV ECX,dword ptr [0x10010540]
10004e60  33c0                 XOR EAX,EAX
10004e62  668b0451             MOV AX,word ptr [ECX + EDX*0x2]
10004e66  83e004               AND EAX,0x4
10004e69  85c0                 TEST EAX,EAX
10004e6b  7506                 JNZ 0x10004e73
10004e6d  46                   INC ESI
10004e6e  803e00               CMP byte ptr [ESI],0x0
10004e71  75cc                 JNZ 0x10004e3f
10004e73  803e00               CMP byte ptr [ESI],0x0
10004e76  7505                 JNZ 0x10004e7d
10004e78  33c0                 XOR EAX,EAX
10004e7a  5f                   POP EDI
10004e7b  5e                   POP ESI
10004e7c  c3                   RET
10004e7d  56                   PUSH ESI
10004e7e  e8ad150000           CALL 0x10006430
10004e83  83c404               ADD ESP,0x4
10004e86  5f                   POP EDI
10004e87  5e                   POP ESI
10004e88  c3                   RET
; undefined 7 bytes at 10004e89

; ==== FUNCTION FUN_10004e90 entry=10004e90 sig=undefined4 __cdecl FUN_10004e90(undefined4 * param_1)
10004e90  56                   PUSH ESI
10004e91  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004e95  85f6                 TEST ESI,ESI
10004e97  7507                 JNZ 0x10004ea0
10004e99  b8ffffffff           MOV EAX,0xffffffff
10004e9e  5e                   POP ESI
10004e9f  c3                   RET
10004ea0  c7868011000000000000 MOV dword ptr [ESI + 0x1180],0x0
10004eaa  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004ead  85c0                 TEST EAX,EAX
10004eaf  7406                 JZ 0x10004eb7
10004eb1  50                   PUSH EAX
10004eb2  8b00                 MOV EAX,dword ptr [EAX]
10004eb4  ff502c               CALL dword ptr [EAX + 0x2c]
10004eb7  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004eba  50                   PUSH EAX
10004ebb  8b00                 MOV EAX,dword ptr [EAX]
10004ebd  ff5004               CALL dword ptr [EAX + 0x4]
10004ec0  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10004ec3  85c9                 TEST ECX,ECX
10004ec5  7421                 JZ 0x10004ee8
10004ec7  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004eca  8b16                 MOV EDX,dword ptr [ESI]
10004ecc  50                   PUSH EAX
10004ecd  52                   PUSH EDX
10004ece  51                   PUSH ECX
10004ecf  8b01                 MOV EAX,dword ptr [ECX]
10004ed1  ff5010               CALL dword ptr [EAX + 0x10]
10004ed4  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004ed7  85c0                 TEST EAX,EAX
10004ed9  7406                 JZ 0x10004ee1
10004edb  50                   PUSH EAX
10004edc  8b00                 MOV EAX,dword ptr [EAX]
10004ede  ff5008               CALL dword ptr [EAX + 0x8]
10004ee1  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10004ee8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004eeb  85c0                 TEST EAX,EAX
10004eed  7419                 JZ 0x10004f08
10004eef  8b0e                 MOV ECX,dword ptr [ESI]
10004ef1  51                   PUSH ECX
10004ef2  50                   PUSH EAX
10004ef3  8b00                 MOV EAX,dword ptr [EAX]
10004ef5  ff5040               CALL dword ptr [EAX + 0x40]
10004ef8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004efb  50                   PUSH EAX
10004efc  8b00                 MOV EAX,dword ptr [EAX]
10004efe  ff5008               CALL dword ptr [EAX + 0x8]
10004f01  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10004f08  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004f0b  50                   PUSH EAX
10004f0c  8b30                 MOV ESI,dword ptr [EAX]
10004f0e  ff5608               CALL dword ptr [ESI + 0x8]
10004f11  b801000000           MOV EAX,0x1
10004f16  5e                   POP ESI
10004f17  c3                   RET
; undefined 8 bytes at 10004f18

; ==== FUNCTION FUN_10004f20 entry=10004f20 sig=undefined __cdecl FUN_10004f20(int param_1)
10004f20  53                   PUSH EBX
10004f21  56                   PUSH ESI
10004f22  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10004f26  57                   PUSH EDI
10004f27  55                   PUSH EBP
10004f28  b9ffffffff           MOV ECX,0xffffffff
10004f2d  8d9394000000         LEA EDX,[EBX + 0x94]
10004f33  8db314110000         LEA ESI,[EBX + 0x1114]
10004f39  8dab54110000         LEA EBP,[EBX + 0x1154]
10004f3f  8dbbbc1d0000         LEA EDI,[EBX + 0x1dbc]
10004f45  2bc0                 SUB EAX,EAX
10004f47  f2ae                 SCASB.REPNE ES:EDI
10004f49  f7d1                 NOT ECX
10004f4b  49                   DEC ECX
10004f4c  8dbb001e0000         LEA EDI,[EBX + 0x1e00]
10004f52  750e                 JNZ 0x10004f62
10004f54  6a15                 PUSH 0x15
10004f56  8b0f                 MOV ECX,dword ptr [EDI]
10004f58  55                   PUSH EBP
10004f59  56                   PUSH ESI
10004f5a  52                   PUSH EDX
10004f5b  e830cbffff           CALL 0x10001a90
10004f60  eb15                 JMP 0x10004f77
10004f62  8d83bc1d0000         LEA EAX,[EBX + 0x1dbc]
10004f68  8b8bfc1d0000         MOV ECX,dword ptr [EBX + 0x1dfc]
10004f6e  50                   PUSH EAX
10004f6f  51                   PUSH ECX
10004f70  8b0f                 MOV ECX,dword ptr [EDI]
10004f72  e859d5ffff           CALL 0x100024d0
10004f77  83f803               CMP EAX,0x3
10004f7a  7707                 JA 0x10004f83
switchD_10004f7c::switchD:
10004f7c  ff248538500010       JMP dword ptr [EAX*0x4 + 0x10005038]
switchD_10004f7c::default:
10004f83  8d4318               LEA EAX,[EBX + 0x18]
10004f86  c70038100480         MOV dword ptr [EAX],0x80041038
10004f8c  eb79                 JMP 0x10005007
switchD_10004f7c::caseD_0:
10004f8e  8d4318               LEA EAX,[EBX + 0x18]
10004f91  c70000000000         MOV dword ptr [EAX],0x0
10004f97  eb6e                 JMP 0x10005007
switchD_10004f7c::caseD_1:
10004f99  8d4318               LEA EAX,[EBX + 0x18]
10004f9c  c70044100480         MOV dword ptr [EAX],0x80041044
10004fa2  eb63                 JMP 0x10005007
switchD_10004f7c::caseD_2:
10004fa4  8d4318               LEA EAX,[EBX + 0x18]
10004fa7  c70032100480         MOV dword ptr [EAX],0x80041032
10004fad  eb58                 JMP 0x10005007
switchD_10004f7c::caseD_3:
10004faf  8b07                 MOV EAX,dword ptr [EDI]
10004fb1  8b801c040000         MOV EAX,dword ptr [EAX + 0x41c]
10004fb7  3d12020000           CMP EAX,0x212
10004fbc  7f0d                 JG 0x10004fcb
10004fbe  7433                 JZ 0x10004ff3
10004fc0  83f8ff               CMP EAX,-0x1
10004fc3  7418                 JZ 0x10004fdd
10004fc5  85c0                 TEST EAX,EAX
10004fc7  741f                 JZ 0x10004fe8
10004fc9  eb07                 JMP 0x10004fd2
10004fcb  3d26020000           CMP EAX,0x226
10004fd0  742c                 JZ 0x10004ffe
10004fd2  8d4318               LEA EAX,[EBX + 0x18]
10004fd5  c70038100480         MOV dword ptr [EAX],0x80041038
10004fdb  eb2a                 JMP 0x10005007
10004fdd  8d4318               LEA EAX,[EBX + 0x18]
10004fe0  c70038100480         MOV dword ptr [EAX],0x80041038
10004fe6  eb1f                 JMP 0x10005007
10004fe8  8d4318               LEA EAX,[EBX + 0x18]
10004feb  c7003a100480         MOV dword ptr [EAX],0x8004103a
10004ff1  eb14                 JMP 0x10005007
10004ff3  8d4318               LEA EAX,[EBX + 0x18]
10004ff6  c7003d100480         MOV dword ptr [EAX],0x8004103d
10004ffc  eb09                 JMP 0x10005007
10004ffe  8d4318               LEA EAX,[EBX + 0x18]
10005001  c70045100480         MOV dword ptr [EAX],0x80041045
10005007  50                   PUSH EAX
10005008  833800               CMP dword ptr [EAX],0x0
1000500b  7411                 JZ 0x1000501e
1000500d  6a00                 PUSH 0x0
1000500f  6a00                 PUSH 0x0
10005011  e87af9ffff           CALL 0x10004990
10005016  83c40c               ADD ESP,0xc
10005019  5d                   POP EBP
1000501a  5f                   POP EDI
1000501b  5e                   POP ESI
1000501c  5b                   POP EBX
1000501d  c3                   RET
1000501e  6890490010           PUSH 0x10004990
10005023  81c314010000         ADD EBX,0x114
10005029  53                   PUSH EBX
1000502a  8b0f                 MOV ECX,dword ptr [EDI]
1000502c  e85fcfffff           CALL 0x10001f90
10005031  5d                   POP EBP
10005032  5f                   POP EDI
10005033  5e                   POP ESI
10005034  5b                   POP EBX
10005035  c3                   RET

; ==== FUNCTION FUN_10005036 entry=10005036 sig=undefined __fastcall FUN_10005036(int param_1, char param_2)
10005036  8bff                 MOV EDI,EDI
switchD_10004f7c::switchdataD_10005038:
10005038  addr 10004f8e
1000503c  addr 10004f99
10005040  addr 10004fa4
10005044  addr 10004faf
; undefined 8 bytes at 10005048

; ==== FUNCTION FUN_10005050 entry=10005050 sig=undefined __cdecl FUN_10005050(LPVOID param_1)
10005050  56                   PUSH ESI
10005051  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005055  83be741d000000       CMP dword ptr [ESI + 0x1d74],0x0
1000505c  754d                 JNZ 0x100050ab
1000505e  c786741d000001000000 MOV dword ptr [ESI + 0x1d74],0x1
10005068  8d86701d0000         LEA EAX,[ESI + 0x1d70]
1000506e  50                   PUSH EAX
1000506f  6a00                 PUSH 0x0
10005071  56                   PUSH ESI
10005072  68204f0010           PUSH 0x10004f20
10005077  6a00                 PUSH 0x0
10005079  6a00                 PUSH 0x0
1000507b  ff1564410110         CALL dword ptr [0x10014164]
10005081  89866c1d0000         MOV dword ptr [ESI + 0x1d6c],EAX
10005087  85c0                 TEST EAX,EAX
10005089  7520                 JNZ 0x100050ab
1000508b  8d4618               LEA EAX,[ESI + 0x18]
1000508e  50                   PUSH EAX
1000508f  6a00                 PUSH 0x0
10005091  6a00                 PUSH 0x0
10005093  c70043100480         MOV dword ptr [EAX],0x80041043
10005099  c786741d000000000000 MOV dword ptr [ESI + 0x1d74],0x0
100050a3  e848faffff           CALL 0x10004af0
100050a8  83c40c               ADD ESP,0xc
100050ab  5e                   POP ESI
100050ac  c3                   RET
; undefined 3 bytes at 100050ad

; ==== FUNCTION FUN_100050b0 entry=100050b0 sig=undefined __cdecl FUN_100050b0(int param_1)
100050b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100050b4  8d4118               LEA EAX,[ECX + 0x18]
100050b7  8d919c110000         LEA EDX,[ECX + 0x119c]
100050bd  50                   PUSH EAX
100050be  52                   PUSH EDX
100050bf  68f04a0010           PUSH 0x10004af0
100050c4  8d818c000000         LEA EAX,[ECX + 0x8c]
100050ca  50                   PUSH EAX
100050cb  8b89041e0000         MOV ECX,dword ptr [ECX + 0x1e04]
100050d1  e89adcffff           CALL 0x10002d70
100050d6  c3                   RET
; undefined 9 bytes at 100050d7

; ==== FUNCTION FUN_100050e0 entry=100050e0 sig=undefined __cdecl FUN_100050e0(LPVOID param_1)
100050e0  56                   PUSH ESI
100050e1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100050e5  83be741d000000       CMP dword ptr [ESI + 0x1d74],0x0
100050ec  754d                 JNZ 0x1000513b
100050ee  c786741d000001000000 MOV dword ptr [ESI + 0x1d74],0x1
100050f8  8d86701d0000         LEA EAX,[ESI + 0x1d70]
100050fe  50                   PUSH EAX
100050ff  6a00                 PUSH 0x0
10005101  56                   PUSH ESI
10005102  68b0500010           PUSH 0x100050b0
10005107  6a00                 PUSH 0x0
10005109  6a00                 PUSH 0x0
1000510b  ff1564410110         CALL dword ptr [0x10014164]
10005111  89866c1d0000         MOV dword ptr [ESI + 0x1d6c],EAX
10005117  85c0                 TEST EAX,EAX
10005119  7520                 JNZ 0x1000513b
1000511b  8d4618               LEA EAX,[ESI + 0x18]
1000511e  50                   PUSH EAX
1000511f  6a00                 PUSH 0x0
10005121  6a00                 PUSH 0x0
10005123  c70043100480         MOV dword ptr [EAX],0x80041043
10005129  c786741d000000000000 MOV dword ptr [ESI + 0x1d74],0x0
10005133  e8b8f9ffff           CALL 0x10004af0
10005138  83c40c               ADD ESP,0xc
1000513b  5e                   POP ESI
1000513c  c3                   RET
; undefined 3 bytes at 1000513d

; ==== FUNCTION FUN_10005140 entry=10005140 sig=undefined __cdecl FUN_10005140(int param_1)
10005140  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005144  8d4118               LEA EAX,[ECX + 0x18]
10005147  8b915c1d0000         MOV EDX,dword ptr [ECX + 0x1d5c]
1000514d  50                   PUSH EAX
1000514e  52                   PUSH EDX
1000514f  8b81581d0000         MOV EAX,dword ptr [ECX + 0x1d58]
10005155  8d919c110000         LEA EDX,[ECX + 0x119c]
1000515b  50                   PUSH EAX
1000515c  52                   PUSH EDX
1000515d  68f04a0010           PUSH 0x10004af0
10005162  8d818c000000         LEA EAX,[ECX + 0x8c]
10005168  50                   PUSH EAX
10005169  8b89041e0000         MOV ECX,dword ptr [ECX + 0x1e04]
1000516f  e87ce1ffff           CALL 0x100032f0
10005174  c3                   RET
; undefined 11 bytes at 10005175

; ==== FUNCTION FUN_10005180 entry=10005180 sig=undefined __cdecl FUN_10005180(LPVOID param_1)
10005180  56                   PUSH ESI
10005181  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005185  83be741d000000       CMP dword ptr [ESI + 0x1d74],0x0
1000518c  754d                 JNZ 0x100051db
1000518e  c786741d000001000000 MOV dword ptr [ESI + 0x1d74],0x1
10005198  8d86701d0000         LEA EAX,[ESI + 0x1d70]
1000519e  50                   PUSH EAX
1000519f  6a00                 PUSH 0x0
100051a1  56                   PUSH ESI
100051a2  6840510010           PUSH 0x10005140
100051a7  6a00                 PUSH 0x0
100051a9  6a00                 PUSH 0x0
100051ab  ff1564410110         CALL dword ptr [0x10014164]
100051b1  89866c1d0000         MOV dword ptr [ESI + 0x1d6c],EAX
100051b7  85c0                 TEST EAX,EAX
100051b9  7520                 JNZ 0x100051db
100051bb  8d4618               LEA EAX,[ESI + 0x18]
100051be  50                   PUSH EAX
100051bf  6a00                 PUSH 0x0
100051c1  6a00                 PUSH 0x0
100051c3  c70043100480         MOV dword ptr [EAX],0x80041043
100051c9  c786741d000000000000 MOV dword ptr [ESI + 0x1d74],0x0
100051d3  e818f9ffff           CALL 0x10004af0
100051d8  83c40c               ADD ESP,0xc
100051db  5e                   POP ESI
100051dc  c3                   RET
; undefined 3 bytes at 100051dd

; ==== FUNCTION FUN_100051e0 entry=100051e0 sig=undefined __cdecl FUN_100051e0(int param_1)
100051e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100051e4  83b85c1d000001       CMP dword ptr [EAX + 0x1d5c],0x1
100051eb  7519                 JNZ 0x10005206
100051ed  c7805c1d000000000000 MOV dword ptr [EAX + 0x1d5c],0x0
100051f7  6a00                 PUSH 0x0
100051f9  8b80541d0000         MOV EAX,dword ptr [EAX + 0x1d54]
100051ff  50                   PUSH EAX
10005200  ff1568410110         CALL dword ptr [0x10014168]
10005206  c3                   RET
; undefined 9 bytes at 10005207

; ==== FUNCTION FUN_10005210 entry=10005210 sig=undefined __cdecl FUN_10005210(char * param_1, char * param_2, size_t param_3)
10005210  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005214  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005218  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000521c  50                   PUSH EAX
1000521d  51                   PUSH ECX
1000521e  52                   PUSH EDX
1000521f  e83c140000           CALL 0x10006660
10005224  83c40c               ADD ESP,0xc
10005227  c3                   RET
; undefined 8 bytes at 10005228

; ==== FUNCTION FUN_10005230 entry=10005230 sig=undefined4 __cdecl FUN_10005230(char * param_1, int * param_2)
10005230  83ec3c               SUB ESP,0x3c
10005233  53                   PUSH EBX
10005234  56                   PUSH ESI
10005235  8b742448             MOV ESI,dword ptr [ESP + 0x48]
10005239  57                   PUSH EDI
1000523a  55                   PUSH EBP
1000523b  8bfe                 MOV EDI,ESI
1000523d  8b5c2454             MOV EBX,dword ptr [ESP + 0x54]
10005241  33c0                 XOR EAX,EAX
10005243  85f6                 TEST ESI,ESI
10005245  888388000000         MOV byte ptr [EBX + 0x88],AL
1000524b  888388100000         MOV byte ptr [EBX + 0x1088],AL
10005251  8883c8100000         MOV byte ptr [EBX + 0x10c8],AL
10005257  884308               MOV byte ptr [EBX + 0x8],AL
1000525a  750d                 JNZ 0x10005269
1000525c  b83f100480           MOV EAX,0x8004103f
10005261  5d                   POP EBP
10005262  5f                   POP EDI
10005263  5e                   POP ESI
10005264  5b                   POP EBX
10005265  83c43c               ADD ESP,0x3c
10005268  c3                   RET
10005269  803e3a               CMP byte ptr [ESI],0x3a
1000526c  7440                 JZ 0x100052ae
1000526e  bd01000000           MOV EBP,0x1
10005273  8a07                 MOV AL,byte ptr [EDI]
10005275  84c0                 TEST AL,AL
10005277  7435                 JZ 0x100052ae
10005279  392d4c070110         CMP dword ptr [0x1001074c],EBP
1000527f  7e0f                 JLE 0x10005290
10005281  0fbec0               MOVSX EAX,AL
10005284  55                   PUSH EBP
10005285  50                   PUSH EAX
10005286  e8b5110000           CALL 0x10006440
1000528b  83c408               ADD ESP,0x8
1000528e  eb11                 JMP 0x100052a1
10005290  0fbec8               MOVSX ECX,AL
10005293  8b1540050110         MOV EDX,dword ptr [0x10010540]
10005299  33c0                 XOR EAX,EAX
1000529b  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000529f  23c5                 AND EAX,EBP
100052a1  85c0                 TEST EAX,EAX
100052a3  7403                 JZ 0x100052a8
100052a5  800720               ADD byte ptr [EDI],0x20
100052a8  47                   INC EDI
100052a9  803f3a               CMP byte ptr [EDI],0x3a
100052ac  75c5                 JNZ 0x10005273
100052ae  8bee                 MOV EBP,ESI
100052b0  8a4500               MOV AL,byte ptr [EBP]
100052b3  3c20                 CMP AL,0x20
100052b5  7404                 JZ 0x100052bb
100052b7  3c09                 CMP AL,0x9
100052b9  7503                 JNZ 0x100052be
100052bb  45                   INC EBP
100052bc  ebf2                 JMP 0x100052b0
100052be  6a07                 PUSH 0x7
100052c0  688c010110           PUSH 0x1001018c
100052c5  55                   PUSH EBP
100052c6  e845120000           CALL 0x10006510
100052cb  83c40c               ADD ESP,0xc
100052ce  85c0                 TEST EAX,EAX
100052d0  7515                 JNZ 0x100052e7
100052d2  83c507               ADD EBP,0x7
100052d5  c70302000000         MOV dword ptr [EBX],0x2
100052db  c7430450000000       MOV dword ptr [EBX + 0x4],0x50
100052e2  e982000000           JMP 0x10005369
100052e7  6a06                 PUSH 0x6
100052e9  6870020110           PUSH 0x10010270
100052ee  55                   PUSH EBP
100052ef  e81c120000           CALL 0x10006510
100052f4  83c40c               ADD ESP,0xc
100052f7  85c0                 TEST EAX,EAX
100052f9  7512                 JNZ 0x1000530d
100052fb  83c506               ADD EBP,0x6
100052fe  c70301000000         MOV dword ptr [EBX],0x1
10005304  c7430415000000       MOV dword ptr [EBX + 0x4],0x15
1000530b  eb5c                 JMP 0x10005369
1000530d  6a07                 PUSH 0x7
1000530f  6868020110           PUSH 0x10010268
10005314  55                   PUSH EBP
10005315  e8f6110000           CALL 0x10006510
1000531a  83c40c               ADD ESP,0xc
1000531d  85c0                 TEST EAX,EAX
1000531f  7508                 JNZ 0x10005329
10005321  c70309000000         MOV dword ptr [EBX],0x9
10005327  eb3d                 JMP 0x10005366
10005329  6a09                 PUSH 0x9
1000532b  685c020110           PUSH 0x1001025c
10005330  55                   PUSH EBP
10005331  e8da110000           CALL 0x10006510
10005336  83c40c               ADD ESP,0xc
10005339  85c0                 TEST EAX,EAX
1000533b  750b                 JNZ 0x10005348
1000533d  83c509               ADD EBP,0x9
10005340  c70303000000         MOV dword ptr [EBX],0x3
10005346  eb21                 JMP 0x10005369
10005348  6a07                 PUSH 0x7
1000534a  6854020110           PUSH 0x10010254
1000534f  55                   PUSH EBP
10005350  e8bb110000           CALL 0x10006510
10005355  83c40c               ADD ESP,0xc
10005358  85c0                 TEST EAX,EAX
1000535a  0f85b6020000         JNZ 0x10005616
10005360  c70307000000         MOV dword ptr [EBX],0x7
10005366  83c507               ADD EBP,0x7
10005369  833b01               CMP dword ptr [EBX],0x1
1000536c  0f8592010000         JNZ 0x10005504
10005372  6a3a                 PUSH 0x3a
10005374  55                   PUSH EBP
10005375  e876140000           CALL 0x100067f0
1000537a  83c408               ADD ESP,0x8
1000537d  85c0                 TEST EAX,EAX
1000537f  0f847f010000         JZ 0x10005504
10005385  8bd0                 MOV EDX,EAX
10005387  33ff                 XOR EDI,EDI
10005389  2bd5                 SUB EDX,EBP
1000538b  85d2                 TEST EDX,EDX
1000538d  7e10                 JLE 0x1000539f
1000538f  8a4d00               MOV CL,byte ptr [EBP]
10005392  45                   INC EBP
10005393  888c1f88100000       MOV byte ptr [EDI + EBX*0x1 + 0x1088],CL
1000539a  47                   INC EDI
1000539b  3bfa                 CMP EDI,EDX
1000539d  7cf0                 JL 0x1000538f
1000539f  c6841a8810000000     MOV byte ptr [EDX + EBX*0x1 + 0x1088],0x0
100053a7  8d6801               LEA EBP,[EAX + 0x1]
100053aa  8bfd                 MOV EDI,EBP
100053ac  807d002f             CMP byte ptr [EBP],0x2f
100053b0  740d                 JZ 0x100053bf
100053b2  807d0000             CMP byte ptr [EBP],0x0
100053b6  7407                 JZ 0x100053bf
100053b8  45                   INC EBP
100053b9  807d002f             CMP byte ptr [EBP],0x2f
100053bd  75f3                 JNZ 0x100053b2
100053bf  807d0040             CMP byte ptr [EBP],0x40
100053c3  740b                 JZ 0x100053d0
100053c5  3bee                 CMP EBP,ESI
100053c7  740b                 JZ 0x100053d4
100053c9  4d                   DEC EBP
100053ca  807d0040             CMP byte ptr [EBP],0x40
100053ce  75f5                 JNZ 0x100053c5
100053d0  3bee                 CMP EBP,ESI
100053d2  750d                 JNZ 0x100053e1
100053d4  b83f100480           MOV EAX,0x8004103f
100053d9  5d                   POP EBP
100053da  5f                   POP EDI
100053db  5e                   POP ESI
100053dc  5b                   POP EBX
100053dd  83c43c               ADD ESP,0x3c
100053e0  c3                   RET
100053e1  8bd5                 MOV EDX,EBP
100053e3  33c0                 XOR EAX,EAX
100053e5  2bd7                 SUB EDX,EDI
100053e7  85d2                 TEST EDX,EDX
100053e9  7e0f                 JLE 0x100053fa
100053eb  8a0f                 MOV CL,byte ptr [EDI]
100053ed  47                   INC EDI
100053ee  888c18c8100000       MOV byte ptr [EAX + EBX*0x1 + 0x10c8],CL
100053f5  40                   INC EAX
100053f6  3bc2                 CMP EAX,EDX
100053f8  7cf1                 JL 0x100053eb
100053fa  6a25                 PUSH 0x25
100053fc  8d83c8100000         LEA EAX,[EBX + 0x10c8]
10005402  c6841ac810000000     MOV byte ptr [EDX + EBX*0x1 + 0x10c8],0x0
1000540a  50                   PUSH EAX
1000540b  e8e0130000           CALL 0x100067f0
10005410  89442418             MOV dword ptr [ESP + 0x18],EAX
10005414  83c408               ADD ESP,0x8
10005417  85c0                 TEST EAX,EAX
10005419  0f84e4000000         JZ 0x10005503
1000541f  833d4c07011001       CMP dword ptr [0x1001074c],0x1
10005426  7e14                 JLE 0x1000543c
10005428  0fbe4801             MOVSX ECX,byte ptr [EAX + 0x1]
1000542c  6880000000           PUSH 0x80
10005431  51                   PUSH ECX
10005432  e809100000           CALL 0x10006440
10005437  83c408               ADD ESP,0x8
1000543a  eb19                 JMP 0x10005455
1000543c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10005440  8b3540050110         MOV ESI,dword ptr [0x10010540]
10005446  33c0                 XOR EAX,EAX
10005448  0fbe4a01             MOVSX ECX,byte ptr [EDX + 0x1]
1000544c  668b044e             MOV AX,word ptr [ESI + ECX*0x2]
10005450  2580000000           AND EAX,0x80
10005455  85c0                 TEST EAX,EAX
10005457  7456                 JZ 0x100054af
10005459  833d4c07011001       CMP dword ptr [0x1001074c],0x1
10005460  7e18                 JLE 0x1000547a
10005462  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005466  6880000000           PUSH 0x80
1000546b  0fbe4802             MOVSX ECX,byte ptr [EAX + 0x2]
1000546f  51                   PUSH ECX
10005470  e8cb0f0000           CALL 0x10006440
10005475  83c408               ADD ESP,0x8
10005478  eb19                 JMP 0x10005493
1000547a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000547e  8b1540050110         MOV EDX,dword ptr [0x10010540]
10005484  0fbe4802             MOVSX ECX,byte ptr [EAX + 0x2]
10005488  33c0                 XOR EAX,EAX
1000548a  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000548e  2580000000           AND EAX,0x80
10005493  85c0                 TEST EAX,EAX
10005495  7418                 JZ 0x100054af
10005497  8d442414             LEA EAX,[ESP + 0x14]
1000549b  50                   PUSH EAX
1000549c  6850020110           PUSH 0x10010250
100054a1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100054a5  40                   INC EAX
100054a6  50                   PUSH EAX
100054a7  e8e4120000           CALL 0x10006790
100054ac  83c40c               ADD ESP,0xc
100054af  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
100054b3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100054b7  8d7803               LEA EDI,[EAX + 0x3]
100054ba  8808                 MOV byte ptr [EAX],CL
100054bc  b9ffffffff           MOV ECX,0xffffffff
100054c1  2bc0                 SUB EAX,EAX
100054c3  f2ae                 SCASB.REPNE ES:EDI
100054c5  f7d1                 NOT ECX
100054c7  2bf9                 SUB EDI,ECX
100054c9  8bd1                 MOV EDX,ECX
100054cb  c1e902               SHR ECX,0x2
100054ce  8bf7                 MOV ESI,EDI
100054d0  8d7c2418             LEA EDI,[ESP + 0x18]
100054d4  f3a5                 MOVSD.REP ES:EDI,ESI
100054d6  8bca                 MOV ECX,EDX
100054d8  83e103               AND ECX,0x3
100054db  f3a4                 MOVSB.REP ES:EDI,ESI
100054dd  8d7c2418             LEA EDI,[ESP + 0x18]
100054e1  b9ffffffff           MOV ECX,0xffffffff
100054e6  2bc0                 SUB EAX,EAX
100054e8  f2ae                 SCASB.REPNE ES:EDI
100054ea  f7d1                 NOT ECX
100054ec  2bf9                 SUB EDI,ECX
100054ee  8bd1                 MOV EDX,ECX
100054f0  c1e902               SHR ECX,0x2
100054f3  8bf7                 MOV ESI,EDI
100054f5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100054f9  47                   INC EDI
100054fa  f3a5                 MOVSD.REP ES:EDI,ESI
100054fc  8bca                 MOV ECX,EDX
100054fe  83e103               AND ECX,0x3
10005501  f3a4                 MOVSB.REP ES:EDI,ESI
10005503  45                   INC EBP
10005504  33c0                 XOR EAX,EAX
10005506  807d003a             CMP byte ptr [EBP],0x3a
1000550a  7418                 JZ 0x10005524
1000550c  8a4d00               MOV CL,byte ptr [EBP]
1000550f  80f92f               CMP CL,0x2f
10005512  7410                 JZ 0x10005524
10005514  84c9                 TEST CL,CL
10005516  740c                 JZ 0x10005524
10005518  884c0308             MOV byte ptr [EBX + EAX*0x1 + 0x8],CL
1000551c  45                   INC EBP
1000551d  40                   INC EAX
1000551e  807d003a             CMP byte ptr [EBP],0x3a
10005522  75e8                 JNZ 0x1000550c
10005524  c644030800           MOV byte ptr [EBX + EAX*0x1 + 0x8],0x0
10005529  8a4500               MOV AL,byte ptr [EBP]
1000552c  84c0                 TEST AL,AL
1000552e  7537                 JNZ 0x10005567
10005530  833b02               CMP dword ptr [EBX],0x2
10005533  7528                 JNZ 0x1000555d
10005535  bfe0000110           MOV EDI,0x100100e0
1000553a  b9ffffffff           MOV ECX,0xffffffff
1000553f  2bc0                 SUB EAX,EAX
10005541  f2ae                 SCASB.REPNE ES:EDI
10005543  f7d1                 NOT ECX
10005545  2bf9                 SUB EDI,ECX
10005547  8bd1                 MOV EDX,ECX
10005549  c1e902               SHR ECX,0x2
1000554c  8bf7                 MOV ESI,EDI
1000554e  8dbb88000000         LEA EDI,[EBX + 0x88]
10005554  f3a5                 MOVSD.REP ES:EDI,ESI
10005556  8bca                 MOV ECX,EDX
10005558  83e103               AND ECX,0x3
1000555b  f3a4                 MOVSB.REP ES:EDI,ESI
1000555d  33c0                 XOR EAX,EAX
1000555f  5d                   POP EBP
10005560  5f                   POP EDI
10005561  5e                   POP ESI
10005562  5b                   POP EBX
10005563  83c43c               ADD ESP,0x3c
10005566  c3                   RET
10005567  3c3a                 CMP AL,0x3a
10005569  7520                 JNZ 0x1000558b
1000556b  45                   INC EBP
1000556c  55                   PUSH EBP
1000556d  e8be0e0000           CALL 0x10006430
10005572  83c404               ADD ESP,0x4
10005575  894304               MOV dword ptr [EBX + 0x4],EAX
10005578  807d002f             CMP byte ptr [EBP],0x2f
1000557c  740d                 JZ 0x1000558b
1000557e  807d0000             CMP byte ptr [EBP],0x0
10005582  740d                 JZ 0x10005591
10005584  45                   INC EBP
10005585  807d002f             CMP byte ptr [EBP],0x2f
10005589  75f3                 JNZ 0x1000557e
1000558b  807d0000             CMP byte ptr [EBP],0x0
1000558f  750a                 JNZ 0x1000559b
10005591  33c0                 XOR EAX,EAX
10005593  5d                   POP EBP
10005594  5f                   POP EDI
10005595  5e                   POP ESI
10005596  5b                   POP EBX
10005597  83c43c               ADD ESP,0x3c
1000559a  c3                   RET
1000559b  8bfd                 MOV EDI,EBP
1000559d  b9ffffffff           MOV ECX,0xffffffff
100055a2  2bc0                 SUB EAX,EAX
100055a4  f2ae                 SCASB.REPNE ES:EDI
100055a6  f7d1                 NOT ECX
100055a8  2bf9                 SUB EDI,ECX
100055aa  8bd1                 MOV EDX,ECX
100055ac  c1e902               SHR ECX,0x2
100055af  8bf7                 MOV ESI,EDI
100055b1  8dbb88000000         LEA EDI,[EBX + 0x88]
100055b7  f3a5                 MOVSD.REP ES:EDI,ESI
100055b9  8bca                 MOV ECX,EDX
100055bb  83e103               AND ECX,0x3
100055be  f3a4                 MOVSB.REP ES:EDI,ESI
100055c0  833b01               CMP dword ptr [EBX],0x1
100055c3  7547                 JNZ 0x1000560c
100055c5  c7830811000001000000 MOV dword ptr [EBX + 0x1108],0x1
100055cf  6a3d                 PUSH 0x3d
100055d1  55                   PUSH EBP
100055d2  e889110000           CALL 0x10006760
100055d7  83c408               ADD ESP,0x8
100055da  8bf0                 MOV ESI,EAX
100055dc  85f6                 TEST ESI,ESI
100055de  742c                 JZ 0x1000560c
100055e0  8dbb88000000         LEA EDI,[EBX + 0x88]
100055e6  b9ffffffff           MOV ECX,0xffffffff
100055eb  2bc0                 SUB EAX,EAX
100055ed  f2ae                 SCASB.REPNE ES:EDI
100055ef  f7d1                 NOT ECX
100055f1  8bfe                 MOV EDI,ESI
100055f3  2bc0                 SUB EAX,EAX
100055f5  8d51ff               LEA EDX,[ECX + -0x1]
100055f8  b9ffffffff           MOV ECX,0xffffffff
100055fd  f2ae                 SCASB.REPNE ES:EDI
100055ff  f7d1                 NOT ECX
10005601  49                   DEC ECX
10005602  2bd9                 SUB EBX,ECX
10005604  c684138800000000     MOV byte ptr [EBX + EDX*0x1 + 0x88],0x0
1000560c  33c0                 XOR EAX,EAX
1000560e  5d                   POP EBP
1000560f  5f                   POP EDI
10005610  5e                   POP ESI
10005611  5b                   POP EBX
10005612  83c43c               ADD ESP,0x3c
10005615  c3                   RET
10005616  b83f100480           MOV EAX,0x8004103f
1000561b  5d                   POP EBP
1000561c  5f                   POP EDI
1000561d  5e                   POP ESI
1000561e  5b                   POP EBX
1000561f  83c43c               ADD ESP,0x3c
10005622  c3                   RET
; undefined 13 bytes at 10005623

; ==== FUNCTION FUN_10005630 entry=10005630 sig=undefined4 __stdcall FUN_10005630(void)
10005630  81ec90010000         SUB ESP,0x190
10005636  833d8402011000       CMP dword ptr [0x10010284],0x0
1000563d  751f                 JNZ 0x1000565e
1000563f  e87c000000           CALL 0x100056c0
10005644  85c0                 TEST EAX,EAX
10005646  750c                 JNZ 0x10005654
10005648  b8ffffffff           MOV EAX,0xffffffff
1000564d  81c490010000         ADD ESP,0x190
10005653  c3                   RET
10005654  c7058402011001000000 MOV dword ptr [0x10010284],0x1
1000565e  8d442400             LEA EAX,[ESP]
10005662  50                   PUSH EAX
10005663  6801010000           PUSH 0x101
10005668  ff152c1d0110         CALL dword ptr [0x10011d2c]
1000566e  85c0                 TEST EAX,EAX
10005670  7409                 JZ 0x1000567b
10005672  33c0                 XOR EAX,EAX
10005674  81c490010000         ADD ESP,0x190
1000567a  c3                   RET
1000567b  b801000000           MOV EAX,0x1
10005680  81c490010000         ADD ESP,0x190
10005686  c3                   RET
; undefined 9 bytes at 10005687

; ==== FUNCTION FUN_10005690 entry=10005690 sig=undefined4 __stdcall FUN_10005690(void)
10005690  a184020110           MOV EAX,[0x10010284]
10005695  85c0                 TEST EAX,EAX
10005697  7414                 JZ 0x100056ad
10005699  ff15081d0110         CALL dword ptr [0x10011d08]
1000569f  a184020110           MOV EAX,[0x10010284]
100056a4  85c0                 TEST EAX,EAX
100056a6  7405                 JZ 0x100056ad
100056a8  e8b3050000           CALL 0x10005c60
100056ad  c7058402011000000000 MOV dword ptr [0x10010284],0x0
100056b7  b801000000           MOV EAX,0x1
100056bc  c3                   RET
; undefined 3 bytes at 100056bd

; ==== FUNCTION FUN_100056c0 entry=100056c0 sig=undefined4 __stdcall FUN_100056c0(void)
100056c0  56                   PUSH ESI
100056c1  a188020110           MOV EAX,[0x10010288]
100056c6  50                   PUSH EAX
100056c7  ff1570410110         CALL dword ptr [0x10014170]
100056cd  a3a81c0110           MOV [0x10011ca8],EAX
100056d2  85c0                 TEST EAX,EAX
100056d4  7504                 JNZ 0x100056da
100056d6  33c0                 XOR EAX,EAX
100056d8  5e                   POP ESI
100056d9  c3                   RET
100056da  6828050110           PUSH 0x10010528
100056df  8b356c410110         MOV ESI,dword ptr [0x1001416c]
100056e5  50                   PUSH EAX
100056e6  a3a81c0110           MOV [0x10011ca8],EAX
100056eb  ffd6                 CALL ESI
100056ed  6820050110           PUSH 0x10010520
100056f2  a3201d0110           MOV [0x10011d20],EAX
100056f7  a1a81c0110           MOV EAX,[0x10011ca8]
100056fc  50                   PUSH EAX
100056fd  ffd6                 CALL ESI
100056ff  6814050110           PUSH 0x10010514
10005704  a3241d0110           MOV [0x10011d24],EAX
10005709  a1a81c0110           MOV EAX,[0x10011ca8]
1000570e  50                   PUSH EAX
1000570f  ffd6                 CALL ESI
10005711  680c050110           PUSH 0x1001050c
10005716  a3bc1c0110           MOV [0x10011cbc],EAX
1000571b  a1a81c0110           MOV EAX,[0x10011ca8]
10005720  50                   PUSH EAX
10005721  ffd6                 CALL ESI
10005723  6800050110           PUSH 0x10010500
10005728  a3841c0110           MOV [0x10011c84],EAX
1000572d  a1a81c0110           MOV EAX,[0x10011ca8]
10005732  50                   PUSH EAX
10005733  ffd6                 CALL ESI
10005735  68f4040110           PUSH 0x100104f4
1000573a  a3e01c0110           MOV [0x10011ce0],EAX
1000573f  a1a81c0110           MOV EAX,[0x10011ca8]
10005744  50                   PUSH EAX
10005745  ffd6                 CALL ESI
10005747  68e8040110           PUSH 0x100104e8
1000574c  a30c1d0110           MOV [0x10011d0c],EAX
10005751  a1a81c0110           MOV EAX,[0x10011ca8]
10005756  50                   PUSH EAX
10005757  ffd6                 CALL ESI
10005759  68dc040110           PUSH 0x100104dc
1000575e  a3fc1c0110           MOV [0x10011cfc],EAX
10005763  a1a81c0110           MOV EAX,[0x10011ca8]
10005768  50                   PUSH EAX
10005769  ffd6                 CALL ESI
1000576b  68d4040110           PUSH 0x100104d4
10005770  a3141d0110           MOV [0x10011d14],EAX
10005775  a1a81c0110           MOV EAX,[0x10011ca8]
1000577a  50                   PUSH EAX
1000577b  ffd6                 CALL ESI
1000577d  68cc040110           PUSH 0x100104cc
10005782  a3381d0110           MOV [0x10011d38],EAX
10005787  a1a81c0110           MOV EAX,[0x10011ca8]
1000578c  50                   PUSH EAX
1000578d  ffd6                 CALL ESI
1000578f  68c0040110           PUSH 0x100104c0
10005794  a33c1d0110           MOV [0x10011d3c],EAX
10005799  a1a81c0110           MOV EAX,[0x10011ca8]
1000579e  50                   PUSH EAX
1000579f  ffd6                 CALL ESI
100057a1  68b4040110           PUSH 0x100104b4
100057a6  a3b01c0110           MOV [0x10011cb0],EAX
100057ab  a1a81c0110           MOV EAX,[0x10011ca8]
100057b0  50                   PUSH EAX
100057b1  ffd6                 CALL ESI
100057b3  a3ec1c0110           MOV [0x10011cec],EAX
100057b8  68ac040110           PUSH 0x100104ac
100057bd  a1a81c0110           MOV EAX,[0x10011ca8]
100057c2  50                   PUSH EAX
100057c3  ffd6                 CALL ESI
100057c5  68a4040110           PUSH 0x100104a4
100057ca  a3f41c0110           MOV [0x10011cf4],EAX
100057cf  a1a81c0110           MOV EAX,[0x10011ca8]
100057d4  50                   PUSH EAX
100057d5  ffd6                 CALL ESI
100057d7  689c040110           PUSH 0x1001049c
100057dc  a3dc1c0110           MOV [0x10011cdc],EAX
100057e1  a1a81c0110           MOV EAX,[0x10011ca8]
100057e6  50                   PUSH EAX
100057e7  ffd6                 CALL ESI
100057e9  6894040110           PUSH 0x10010494
100057ee  a3e41c0110           MOV [0x10011ce4],EAX
100057f3  a1a81c0110           MOV EAX,[0x10011ca8]
100057f8  50                   PUSH EAX
100057f9  ffd6                 CALL ESI
100057fb  6888040110           PUSH 0x10010488
10005800  a3181d0110           MOV [0x10011d18],EAX
10005805  a1a81c0110           MOV EAX,[0x10011ca8]
1000580a  50                   PUSH EAX
1000580b  ffd6                 CALL ESI
1000580d  6880040110           PUSH 0x10010480
10005812  a3901c0110           MOV [0x10011c90],EAX
10005817  a1a81c0110           MOV EAX,[0x10011ca8]
1000581c  50                   PUSH EAX
1000581d  ffd6                 CALL ESI
1000581f  6878040110           PUSH 0x10010478
10005824  a3a01c0110           MOV [0x10011ca0],EAX
10005829  a1a81c0110           MOV EAX,[0x10011ca8]
1000582e  50                   PUSH EAX
1000582f  ffd6                 CALL ESI
10005831  6870040110           PUSH 0x10010470
10005836  a3341d0110           MOV [0x10011d34],EAX
1000583b  a1a81c0110           MOV EAX,[0x10011ca8]
10005840  50                   PUSH EAX
10005841  ffd6                 CALL ESI
10005843  6864040110           PUSH 0x10010464
10005848  a3d41c0110           MOV [0x10011cd4],EAX
1000584d  a1a81c0110           MOV EAX,[0x10011ca8]
10005852  50                   PUSH EAX
10005853  ffd6                 CALL ESI
10005855  6858040110           PUSH 0x10010458
1000585a  a3c41c0110           MOV [0x10011cc4],EAX
1000585f  a1a81c0110           MOV EAX,[0x10011ca8]
10005864  50                   PUSH EAX
10005865  ffd6                 CALL ESI
10005867  6850040110           PUSH 0x10010450
1000586c  a39c1c0110           MOV [0x10011c9c],EAX
10005871  a1a81c0110           MOV EAX,[0x10011ca8]
10005876  50                   PUSH EAX
10005877  ffd6                 CALL ESI
10005879  6840040110           PUSH 0x10010440
1000587e  a3c01c0110           MOV [0x10011cc0],EAX
10005883  a1a81c0110           MOV EAX,[0x10011ca8]
10005888  50                   PUSH EAX
10005889  ffd6                 CALL ESI
1000588b  a31c1d0110           MOV [0x10011d1c],EAX
10005890  6830040110           PUSH 0x10010430
10005895  a1a81c0110           MOV EAX,[0x10011ca8]
1000589a  50                   PUSH EAX
1000589b  ffd6                 CALL ESI
1000589d  6824040110           PUSH 0x10010424
100058a2  a3f81c0110           MOV [0x10011cf8],EAX
100058a7  a1a81c0110           MOV EAX,[0x10011ca8]
100058ac  50                   PUSH EAX
100058ad  ffd6                 CALL ESI
100058af  6814040110           PUSH 0x10010414
100058b4  a3c81c0110           MOV [0x10011cc8],EAX
100058b9  a1a81c0110           MOV EAX,[0x10011ca8]
100058be  50                   PUSH EAX
100058bf  ffd6                 CALL ESI
100058c1  6804040110           PUSH 0x10010404
100058c6  a38c1c0110           MOV [0x10011c8c],EAX
100058cb  a1a81c0110           MOV EAX,[0x10011ca8]
100058d0  50                   PUSH EAX
100058d1  ffd6                 CALL ESI
100058d3  68f0030110           PUSH 0x100103f0
100058d8  a3101d0110           MOV [0x10011d10],EAX
100058dd  a1a81c0110           MOV EAX,[0x10011ca8]
100058e2  50                   PUSH EAX
100058e3  ffd6                 CALL ESI
100058e5  68e0030110           PUSH 0x100103e0
100058ea  a3d81c0110           MOV [0x10011cd8],EAX
100058ef  a1a81c0110           MOV EAX,[0x10011ca8]
100058f4  50                   PUSH EAX
100058f5  ffd6                 CALL ESI
100058f7  68d4030110           PUSH 0x100103d4
100058fc  a3981c0110           MOV [0x10011c98],EAX
10005901  a1a81c0110           MOV EAX,[0x10011ca8]
10005906  50                   PUSH EAX
10005907  ffd6                 CALL ESI
10005909  68c8030110           PUSH 0x100103c8
1000590e  a32c1d0110           MOV [0x10011d2c],EAX
10005913  a1a81c0110           MOV EAX,[0x10011ca8]
10005918  50                   PUSH EAX
10005919  ffd6                 CALL ESI
1000591b  68b8030110           PUSH 0x100103b8
10005920  a3081d0110           MOV [0x10011d08],EAX
10005925  a1a81c0110           MOV EAX,[0x10011ca8]
1000592a  50                   PUSH EAX
1000592b  ffd6                 CALL ESI
1000592d  68a8030110           PUSH 0x100103a8
10005932  a3f01c0110           MOV [0x10011cf0],EAX
10005937  a1a81c0110           MOV EAX,[0x10011ca8]
1000593c  50                   PUSH EAX
1000593d  ffd6                 CALL ESI
1000593f  6898030110           PUSH 0x10010398
10005944  a3301d0110           MOV [0x10011d30],EAX
10005949  a1a81c0110           MOV EAX,[0x10011ca8]
1000594e  50                   PUSH EAX
1000594f  ffd6                 CALL ESI
10005951  6880030110           PUSH 0x10010380
10005956  a3941c0110           MOV [0x10011c94],EAX
1000595b  a1a81c0110           MOV EAX,[0x10011ca8]
10005960  50                   PUSH EAX
10005961  ffd6                 CALL ESI
10005963  686c030110           PUSH 0x1001036c
10005968  a3041d0110           MOV [0x10011d04],EAX
1000596d  a1a81c0110           MOV EAX,[0x10011ca8]
10005972  50                   PUSH EAX
10005973  ffd6                 CALL ESI
10005975  6854030110           PUSH 0x10010354
1000597a  a3ac1c0110           MOV [0x10011cac],EAX
1000597f  a1a81c0110           MOV EAX,[0x10011ca8]
10005984  50                   PUSH EAX
10005985  ffd6                 CALL ESI
10005987  683c030110           PUSH 0x1001033c
1000598c  a3d01c0110           MOV [0x10011cd0],EAX
10005991  a1a81c0110           MOV EAX,[0x10011ca8]
10005996  50                   PUSH EAX
10005997  ffd6                 CALL ESI
10005999  6824030110           PUSH 0x10010324
1000599e  a3001d0110           MOV [0x10011d00],EAX
100059a3  a1a81c0110           MOV EAX,[0x10011ca8]
100059a8  50                   PUSH EAX
100059a9  ffd6                 CALL ESI
100059ab  680c030110           PUSH 0x1001030c
100059b0  a3801c0110           MOV [0x10011c80],EAX
100059b5  a1a81c0110           MOV EAX,[0x10011ca8]
100059ba  50                   PUSH EAX
100059bb  ffd6                 CALL ESI
100059bd  68f0020110           PUSH 0x100102f0
100059c2  a3281d0110           MOV [0x10011d28],EAX
100059c7  a1a81c0110           MOV EAX,[0x10011ca8]
100059cc  50                   PUSH EAX
100059cd  ffd6                 CALL ESI
100059cf  68d8020110           PUSH 0x100102d8
100059d4  a3cc1c0110           MOV [0x10011ccc],EAX
100059d9  a1a81c0110           MOV EAX,[0x10011ca8]
100059de  50                   PUSH EAX
100059df  ffd6                 CALL ESI
100059e1  68c0020110           PUSH 0x100102c0
100059e6  a3b81c0110           MOV [0x10011cb8],EAX
100059eb  a1a81c0110           MOV EAX,[0x10011ca8]
100059f0  50                   PUSH EAX
100059f1  ffd6                 CALL ESI
100059f3  68a8020110           PUSH 0x100102a8
100059f8  a3a41c0110           MOV [0x10011ca4],EAX
100059fd  a1a81c0110           MOV EAX,[0x10011ca8]
10005a02  50                   PUSH EAX
10005a03  ffd6                 CALL ESI
10005a05  6898020110           PUSH 0x10010298
10005a0a  a3e81c0110           MOV [0x10011ce8],EAX
10005a0f  a1a81c0110           MOV EAX,[0x10011ca8]
10005a14  50                   PUSH EAX
10005a15  ffd6                 CALL ESI
10005a17  688c020110           PUSH 0x1001028c
10005a1c  a3881c0110           MOV [0x10011c88],EAX
10005a21  a1a81c0110           MOV EAX,[0x10011ca8]
10005a26  50                   PUSH EAX
10005a27  ffd6                 CALL ESI
10005a29  833d201d011000       CMP dword ptr [0x10011d20],0x0
10005a30  a3b41c0110           MOV [0x10011cb4],EAX
10005a35  0f8420020000         JZ 0x10005c5b
10005a3b  833d241d011000       CMP dword ptr [0x10011d24],0x0
10005a42  0f8413020000         JZ 0x10005c5b
10005a48  833dbc1c011000       CMP dword ptr [0x10011cbc],0x0
10005a4f  0f8406020000         JZ 0x10005c5b
10005a55  833d841c011000       CMP dword ptr [0x10011c84],0x0
10005a5c  0f84f9010000         JZ 0x10005c5b
10005a62  833de01c011000       CMP dword ptr [0x10011ce0],0x0
10005a69  0f84ec010000         JZ 0x10005c5b
10005a6f  833d0c1d011000       CMP dword ptr [0x10011d0c],0x0
10005a76  0f84df010000         JZ 0x10005c5b
10005a7c  833dfc1c011000       CMP dword ptr [0x10011cfc],0x0
10005a83  0f84d2010000         JZ 0x10005c5b
10005a89  833d141d011000       CMP dword ptr [0x10011d14],0x0
10005a90  0f84c5010000         JZ 0x10005c5b
10005a96  833d381d011000       CMP dword ptr [0x10011d38],0x0
10005a9d  0f84b8010000         JZ 0x10005c5b
10005aa3  833d3c1d011000       CMP dword ptr [0x10011d3c],0x0
10005aaa  0f84ab010000         JZ 0x10005c5b
10005ab0  833db01c011000       CMP dword ptr [0x10011cb0],0x0
10005ab7  0f849e010000         JZ 0x10005c5b
10005abd  833dec1c011000       CMP dword ptr [0x10011cec],0x0
10005ac4  0f8491010000         JZ 0x10005c5b
10005aca  833df41c011000       CMP dword ptr [0x10011cf4],0x0
10005ad1  0f8484010000         JZ 0x10005c5b
10005ad7  833ddc1c011000       CMP dword ptr [0x10011cdc],0x0
10005ade  0f8477010000         JZ 0x10005c5b
10005ae4  833de41c011000       CMP dword ptr [0x10011ce4],0x0
10005aeb  0f846a010000         JZ 0x10005c5b
10005af1  833d181d011000       CMP dword ptr [0x10011d18],0x0
10005af8  0f845d010000         JZ 0x10005c5b
10005afe  833d901c011000       CMP dword ptr [0x10011c90],0x0
10005b05  0f8450010000         JZ 0x10005c5b
10005b0b  833da01c011000       CMP dword ptr [0x10011ca0],0x0
10005b12  0f8443010000         JZ 0x10005c5b
10005b18  833d341d011000       CMP dword ptr [0x10011d34],0x0
10005b1f  0f8436010000         JZ 0x10005c5b
10005b25  833dd41c011000       CMP dword ptr [0x10011cd4],0x0
10005b2c  0f8429010000         JZ 0x10005c5b
10005b32  833dc41c011000       CMP dword ptr [0x10011cc4],0x0
10005b39  0f841c010000         JZ 0x10005c5b
10005b3f  833d9c1c011000       CMP dword ptr [0x10011c9c],0x0
10005b46  0f840f010000         JZ 0x10005c5b
10005b4c  833dc01c011000       CMP dword ptr [0x10011cc0],0x0
10005b53  0f8402010000         JZ 0x10005c5b
10005b59  833d1c1d011000       CMP dword ptr [0x10011d1c],0x0
10005b60  0f84f5000000         JZ 0x10005c5b
10005b66  833df81c011000       CMP dword ptr [0x10011cf8],0x0
10005b6d  0f84e8000000         JZ 0x10005c5b
10005b73  833dc81c011000       CMP dword ptr [0x10011cc8],0x0
10005b7a  0f84db000000         JZ 0x10005c5b
10005b80  833d8c1c011000       CMP dword ptr [0x10011c8c],0x0
10005b87  0f84ce000000         JZ 0x10005c5b
10005b8d  833d101d011000       CMP dword ptr [0x10011d10],0x0
10005b94  0f84c1000000         JZ 0x10005c5b
10005b9a  833dd81c011000       CMP dword ptr [0x10011cd8],0x0
10005ba1  0f84b4000000         JZ 0x10005c5b
10005ba7  833d981c011000       CMP dword ptr [0x10011c98],0x0
10005bae  0f84a7000000         JZ 0x10005c5b
10005bb4  833d2c1d011000       CMP dword ptr [0x10011d2c],0x0
10005bbb  0f849a000000         JZ 0x10005c5b
10005bc1  833d081d011000       CMP dword ptr [0x10011d08],0x0
10005bc8  0f848d000000         JZ 0x10005c5b
10005bce  833df01c011000       CMP dword ptr [0x10011cf0],0x0
10005bd5  0f8480000000         JZ 0x10005c5b
10005bdb  833d301d011000       CMP dword ptr [0x10011d30],0x0
10005be2  7477                 JZ 0x10005c5b
10005be4  833d941c011000       CMP dword ptr [0x10011c94],0x0
10005beb  746e                 JZ 0x10005c5b
10005bed  833d041d011000       CMP dword ptr [0x10011d04],0x0
10005bf4  7465                 JZ 0x10005c5b
10005bf6  833dac1c011000       CMP dword ptr [0x10011cac],0x0
10005bfd  745c                 JZ 0x10005c5b
10005bff  833dd01c011000       CMP dword ptr [0x10011cd0],0x0
10005c06  7453                 JZ 0x10005c5b
10005c08  833d001d011000       CMP dword ptr [0x10011d00],0x0
10005c0f  744a                 JZ 0x10005c5b
10005c11  833d801c011000       CMP dword ptr [0x10011c80],0x0
10005c18  7441                 JZ 0x10005c5b
10005c1a  833d281d011000       CMP dword ptr [0x10011d28],0x0
10005c21  7438                 JZ 0x10005c5b
10005c23  833dcc1c011000       CMP dword ptr [0x10011ccc],0x0
10005c2a  742f                 JZ 0x10005c5b
10005c2c  833db81c011000       CMP dword ptr [0x10011cb8],0x0
10005c33  7426                 JZ 0x10005c5b
10005c35  833da41c011000       CMP dword ptr [0x10011ca4],0x0
10005c3c  741d                 JZ 0x10005c5b
10005c3e  833de81c011000       CMP dword ptr [0x10011ce8],0x0
10005c45  7414                 JZ 0x10005c5b
10005c47  833d881c011000       CMP dword ptr [0x10011c88],0x0
10005c4e  740b                 JZ 0x10005c5b
10005c50  85c0                 TEST EAX,EAX
10005c52  7407                 JZ 0x10005c5b
10005c54  b801000000           MOV EAX,0x1
10005c59  5e                   POP ESI
10005c5a  c3                   RET
10005c5b  33c0                 XOR EAX,EAX
10005c5d  5e                   POP ESI
10005c5e  c3                   RET
; undefined 1 bytes at 10005c5f

; ==== FUNCTION FUN_10005c60 entry=10005c60 sig=undefined __stdcall FUN_10005c60(void)
10005c60  a1a81c0110           MOV EAX,[0x10011ca8]
10005c65  85c0                 TEST EAX,EAX
10005c67  7407                 JZ 0x10005c70
10005c69  50                   PUSH EAX
10005c6a  ff1574410110         CALL dword ptr [0x10014174]
10005c70  c3                   RET
; undefined 15 bytes at 10005c71

; ==== FUNCTION FUN_10005c80 entry=10005c80 sig=undefined __cdecl FUN_10005c80(LPVOID param_1)
10005c80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005c84  50                   PUSH EAX
10005c85  e836090000           CALL 0x100065c0
10005c8a  83c404               ADD ESP,0x4
10005c8d  c3                   RET
; undefined 2 bytes at 10005c8e

; ==== FUNCTION FUN_10005c90 entry=10005c90 sig=undefined __cdecl FUN_10005c90(SIZE_T param_1)
10005c90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005c94  6a01                 PUSH 0x1
10005c96  50                   PUSH EAX
10005c97  e864090000           CALL 0x10006600
10005c9c  83c408               ADD ESP,0x8
10005c9f  c3                   RET

; ==== FUNCTION _fclose entry=10005ca0 sig=int __cdecl _fclose(FILE * _File)
10005ca0  56                   PUSH ESI
10005ca1  57                   PUSH EDI
10005ca2  bfffffffff           MOV EDI,0xffffffff
10005ca7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005cab  f6460c40             TEST byte ptr [ESI + 0xc],0x40
10005caf  740c                 JZ 0x10005cbd
10005cb1  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10005cb8  8bc7                 MOV EAX,EDI
10005cba  5f                   POP EDI
10005cbb  5e                   POP ESI
10005cbc  c3                   RET
10005cbd  56                   PUSH ESI
10005cbe  e87d0f0000           CALL 0x10006c40
10005cc3  83c404               ADD ESP,0x4
10005cc6  56                   PUSH ESI
10005cc7  e814000000           CALL 0x10005ce0
10005ccc  83c404               ADD ESP,0x4
10005ccf  8bf8                 MOV EDI,EAX
10005cd1  56                   PUSH ESI
10005cd2  e8d90f0000           CALL 0x10006cb0
10005cd7  83c404               ADD ESP,0x4
10005cda  8bc7                 MOV EAX,EDI
10005cdc  5f                   POP EDI
10005cdd  5e                   POP ESI
10005cde  c3                   RET
; undefined 1 bytes at 10005cdf

; ==== FUNCTION __fclose_lk entry=10005ce0 sig=int __cdecl __fclose_lk(FILE * param_1)
10005ce0  56                   PUSH ESI
10005ce1  57                   PUSH EDI
10005ce2  bfffffffff           MOV EDI,0xffffffff
10005ce7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005ceb  f6460c83             TEST byte ptr [ESI + 0xc],0x83
10005cef  7442                 JZ 0x10005d33
10005cf1  56                   PUSH ESI
10005cf2  e8a9110000           CALL 0x10006ea0
10005cf7  83c404               ADD ESP,0x4
10005cfa  8bf8                 MOV EDI,EAX
10005cfc  56                   PUSH ESI
10005cfd  e81e110000           CALL 0x10006e20
10005d02  83c404               ADD ESP,0x4
10005d05  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10005d08  50                   PUSH EAX
10005d09  e812100000           CALL 0x10006d20
10005d0e  83c404               ADD ESP,0x4
10005d11  85c0                 TEST EAX,EAX
10005d13  7d07                 JGE 0x10005d1c
10005d15  bfffffffff           MOV EDI,0xffffffff
10005d1a  eb17                 JMP 0x10005d33
10005d1c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10005d1f  85c0                 TEST EAX,EAX
10005d21  7410                 JZ 0x10005d33
10005d23  50                   PUSH EAX
10005d24  e897080000           CALL 0x100065c0
10005d29  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
10005d30  83c404               ADD ESP,0x4
10005d33  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10005d3a  8bc7                 MOV EAX,EDI
10005d3c  5f                   POP EDI
10005d3d  5e                   POP ESI
10005d3e  c3                   RET
; undefined 1 bytes at 10005d3f

; ==== FUNCTION _strncpy entry=10005d40 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10005d40  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005d44  57                   PUSH EDI
10005d45  85c9                 TEST ECX,ECX
10005d47  747a                 JZ 0x10005dc3
10005d49  56                   PUSH ESI
10005d4a  53                   PUSH EBX
10005d4b  8bd9                 MOV EBX,ECX
10005d4d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005d51  f7c603000000         TEST ESI,0x3
10005d57  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10005d5b  7507                 JNZ 0x10005d64
10005d5d  c1e902               SHR ECX,0x2
10005d60  756f                 JNZ 0x10005dd1
10005d62  eb21                 JMP 0x10005d85
10005d64  8a06                 MOV AL,byte ptr [ESI]
10005d66  46                   INC ESI
10005d67  8807                 MOV byte ptr [EDI],AL
10005d69  47                   INC EDI
10005d6a  49                   DEC ECX
10005d6b  7425                 JZ 0x10005d92
10005d6d  84c0                 TEST AL,AL
10005d6f  7429                 JZ 0x10005d9a
10005d71  f7c603000000         TEST ESI,0x3
10005d77  75eb                 JNZ 0x10005d64
10005d79  8bd9                 MOV EBX,ECX
10005d7b  c1e902               SHR ECX,0x2
10005d7e  7551                 JNZ 0x10005dd1
10005d80  83e303               AND EBX,0x3
10005d83  740d                 JZ 0x10005d92
10005d85  8a06                 MOV AL,byte ptr [ESI]
10005d87  46                   INC ESI
10005d88  8807                 MOV byte ptr [EDI],AL
10005d8a  47                   INC EDI
10005d8b  84c0                 TEST AL,AL
10005d8d  742f                 JZ 0x10005dbe
10005d8f  4b                   DEC EBX
10005d90  75f3                 JNZ 0x10005d85
10005d92  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005d96  5b                   POP EBX
10005d97  5e                   POP ESI
10005d98  5f                   POP EDI
10005d99  c3                   RET
10005d9a  f7c703000000         TEST EDI,0x3
10005da0  7412                 JZ 0x10005db4
10005da2  8807                 MOV byte ptr [EDI],AL
10005da4  47                   INC EDI
10005da5  49                   DEC ECX
10005da6  0f848a000000         JZ 0x10005e36
10005dac  f7c703000000         TEST EDI,0x3
10005db2  75ee                 JNZ 0x10005da2
10005db4  8bd9                 MOV EBX,ECX
10005db6  c1e902               SHR ECX,0x2
10005db9  756c                 JNZ 0x10005e27
10005dbb  8807                 MOV byte ptr [EDI],AL
10005dbd  47                   INC EDI
10005dbe  4b                   DEC EBX
10005dbf  75fa                 JNZ 0x10005dbb
10005dc1  5b                   POP EBX
10005dc2  5e                   POP ESI
10005dc3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005dc7  5f                   POP EDI
10005dc8  c3                   RET
10005dc9  8917                 MOV dword ptr [EDI],EDX
10005dcb  83c704               ADD EDI,0x4
10005dce  49                   DEC ECX
10005dcf  74af                 JZ 0x10005d80
10005dd1  bafffefe7e           MOV EDX,0x7efefeff
10005dd6  8b06                 MOV EAX,dword ptr [ESI]
10005dd8  03d0                 ADD EDX,EAX
10005dda  83f0ff               XOR EAX,0xffffffff
10005ddd  33c2                 XOR EAX,EDX
10005ddf  8b16                 MOV EDX,dword ptr [ESI]
10005de1  83c604               ADD ESI,0x4
10005de4  a900010181           TEST EAX,0x81010100
10005de9  74de                 JZ 0x10005dc9
10005deb  84d2                 TEST DL,DL
10005ded  742c                 JZ 0x10005e1b
10005def  84f6                 TEST DH,DH
10005df1  741e                 JZ 0x10005e11
10005df3  f7c20000ff00         TEST EDX,0xff0000
10005df9  740c                 JZ 0x10005e07
10005dfb  f7c2000000ff         TEST EDX,0xff000000
10005e01  75c6                 JNZ 0x10005dc9
10005e03  8917                 MOV dword ptr [EDI],EDX
10005e05  eb18                 JMP 0x10005e1f
10005e07  81e2ffff0000         AND EDX,0xffff
10005e0d  8917                 MOV dword ptr [EDI],EDX
10005e0f  eb0e                 JMP 0x10005e1f
10005e11  81e2ff000000         AND EDX,0xff
10005e17  8917                 MOV dword ptr [EDI],EDX
10005e19  eb04                 JMP 0x10005e1f
10005e1b  33d2                 XOR EDX,EDX
10005e1d  8917                 MOV dword ptr [EDI],EDX
10005e1f  83c704               ADD EDI,0x4
10005e22  33c0                 XOR EAX,EAX
10005e24  49                   DEC ECX
10005e25  740a                 JZ 0x10005e31
10005e27  33c0                 XOR EAX,EAX
10005e29  8907                 MOV dword ptr [EDI],EAX
10005e2b  83c704               ADD EDI,0x4
10005e2e  49                   DEC ECX
10005e2f  75f8                 JNZ 0x10005e29
10005e31  83e303               AND EBX,0x3
10005e34  7585                 JNZ 0x10005dbb
10005e36  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005e3a  5b                   POP EBX
10005e3b  5e                   POP ESI
10005e3c  5f                   POP EDI
10005e3d  c3                   RET
; undefined 2 bytes at 10005e3e

; ==== FUNCTION _JumpToContinuation entry=10005e40 sig=void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
10005e40  55                   PUSH EBP
10005e41  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005e45  8bec                 MOV EBP,ESP
10005e47  83c00c               ADD EAX,0xc
10005e4a  83ec04               SUB ESP,0x4
10005e4d  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005e50  53                   PUSH EBX
10005e51  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
10005e58  8b03                 MOV EAX,dword ptr [EBX]
10005e5a  64a300000000         MOV FS:[0x0],EAX
10005e60  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005e63  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005e66  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
10005e69  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
10005e6c  ffe0                 JMP EAX

; ==== FUNCTION FUN_10005e6e entry=10005e6e sig=undefined __stdcall FUN_10005e6e(void)
10005e6e  5b                   POP EBX
10005e6f  8be5                 MOV ESP,EBP
10005e71  5d                   POP EBP
10005e72  c20800               RET 0x8

; ==== FUNCTION FUN_10005e75 entry=10005e75 sig=undefined FUN_10005e75(void)
10005e75  cc                   INT3

; ==== FUNCTION FUN_10005e76 entry=10005e76 sig=undefined FUN_10005e76(void)
10005e76  cc                   INT3

; ==== FUNCTION FUN_10005e77 entry=10005e77 sig=undefined FUN_10005e77(void)
10005e77  cc                   INT3

; ==== FUNCTION FUN_10005e78 entry=10005e78 sig=undefined FUN_10005e78(void)
10005e78  cc                   INT3

; ==== FUNCTION FUN_10005e79 entry=10005e79 sig=undefined FUN_10005e79(void)
10005e79  cc                   INT3

; ==== FUNCTION FUN_10005e7a entry=10005e7a sig=undefined FUN_10005e7a(void)
10005e7a  cc                   INT3

; ==== FUNCTION FUN_10005e7b entry=10005e7b sig=undefined FUN_10005e7b(void)
10005e7b  cc                   INT3

; ==== FUNCTION FUN_10005e7c entry=10005e7c sig=undefined FUN_10005e7c(void)
10005e7c  cc                   INT3

; ==== FUNCTION FUN_10005e7d entry=10005e7d sig=undefined FUN_10005e7d(void)
10005e7d  cc                   INT3

; ==== FUNCTION FUN_10005e7e entry=10005e7e sig=undefined FUN_10005e7e(void)
10005e7e  cc                   INT3

; ==== FUNCTION FUN_10005e7f entry=10005e7f sig=undefined FUN_10005e7f(void)
10005e7f  cc                   INT3

; ==== FUNCTION _CallMemberFunction0 entry=10005e80 sig=void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
10005e80  58                   POP EAX
10005e81  59                   POP ECX
10005e82  870424               XCHG dword ptr [ESP],EAX
10005e85  ffe0                 JMP EAX
; undefined 9 bytes at 10005e87

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10005e90 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10005e90  58                   POP EAX
10005e91  59                   POP ECX
10005e92  870424               XCHG dword ptr [ESP],EAX
10005e95  ffe0                 JMP EAX
; undefined 9 bytes at 10005e97

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10005ea0 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10005ea0  58                   POP EAX
10005ea1  59                   POP ECX
10005ea2  870424               XCHG dword ptr [ESP],EAX
10005ea5  ffe0                 JMP EAX
; undefined 9 bytes at 10005ea7

; ==== FUNCTION _UnwindNestedFrames entry=10005eb0 sig=void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
10005eb0  55                   PUSH EBP
10005eb1  8bec                 MOV EBP,ESP
10005eb3  83ec08               SUB ESP,0x8
10005eb6  53                   PUSH EBX
10005eb7  56                   PUSH ESI
10005eb8  57                   PUSH EDI
10005eb9  64a100000000         MOV EAX,FS:[0x0]
10005ebf  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005ec2  c745fcdc5e0010       MOV dword ptr [EBP + -0x4],0x10005edc
10005ec9  6a00                 PUSH 0x0
10005ecb  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005ece  50                   PUSH EAX
10005ecf  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10005ed2  50                   PUSH EAX
10005ed3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005ed6  50                   PUSH EAX
10005ed7  e8f4800000           CALL 0x1000dfd0
10005edc  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005edf  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
10005ee3  64a100000000         MOV EAX,FS:[0x0]
10005ee9  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
10005eec  8903                 MOV dword ptr [EBX],EAX
10005eee  64891d00000000       MOV dword ptr FS:[0x0],EBX
10005ef5  e900000000           JMP 0x10005efa
10005efa  5f                   POP EDI
10005efb  5e                   POP ESI
10005efc  5b                   POP EBX
10005efd  c9                   LEAVE
10005efe  c20800               RET 0x8
; undefined 15 bytes at 10005f01

; ==== FUNCTION ___CxxFrameHandler entry=10005f10 sig=undefined4 __cdecl ___CxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10005f10  55                   PUSH EBP
10005f11  8bec                 MOV EBP,ESP
10005f13  83ec08               SUB ESP,0x8
10005f16  53                   PUSH EBX
10005f17  56                   PUSH ESI
10005f18  57                   PUSH EDI
10005f19  fc                   CLD
10005f1a  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005f1d  6a00                 PUSH 0x0
10005f1f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10005f22  6a00                 PUSH 0x0
10005f24  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10005f27  6a00                 PUSH 0x0
10005f29  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005f2c  50                   PUSH EAX
10005f2d  51                   PUSH ECX
10005f2e  52                   PUSH EDX
10005f2f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005f32  50                   PUSH EAX
10005f33  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10005f36  51                   PUSH ECX
10005f37  e8e4160000           CALL 0x10007620
10005f3c  83c420               ADD ESP,0x20
10005f3f  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005f42  5f                   POP EDI
10005f43  5e                   POP ESI
10005f44  5b                   POP EBX
10005f45  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10005f48  8be5                 MOV ESP,EBP
10005f4a  5d                   POP EBP
10005f4b  c3                   RET
; undefined 4 bytes at 10005f4c

; ==== FUNCTION _CallCatchBlock2 entry=10005f50 sig=void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
10005f50  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005f54  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005f58  83ec14               SUB ESP,0x14
10005f5b  89442408             MOV dword ptr [ESP + 0x8],EAX
10005f5f  894c240c             MOV dword ptr [ESP + 0xc],ECX
10005f63  c744240000000000     MOV dword ptr [ESP],0x0
10005f6b  c7442404c05f0010     MOV dword ptr [ESP + 0x4],0x10005fc0
10005f73  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10005f77  40                   INC EAX
10005f78  89442410             MOV dword ptr [ESP + 0x10],EAX
10005f7c  64a100000000         MOV EAX,FS:[0x0]
10005f82  89442400             MOV dword ptr [ESP],EAX
10005f86  8d442400             LEA EAX,[ESP]
10005f8a  64a300000000         MOV FS:[0x0],EAX
10005f90  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10005f94  50                   PUSH EAX
10005f95  51                   PUSH ECX
10005f96  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10005f9a  51                   PUSH ECX
10005f9b  e8f0200000           CALL 0x10008090
10005fa0  8bc8                 MOV ECX,EAX
10005fa2  8b442400             MOV EAX,dword ptr [ESP]
10005fa6  64a300000000         MOV FS:[0x0],EAX
10005fac  8bc1                 MOV EAX,ECX
10005fae  83c414               ADD ESP,0x14
10005fb1  c3                   RET
; undefined 14 bytes at 10005fb2

; ==== FUNCTION FUN_10005fc0 entry=10005fc0 sig=undefined __cdecl FUN_10005fc0(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
10005fc0  fc                   CLD
10005fc1  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005fc5  6a00                 PUSH 0x0
10005fc7  51                   PUSH ECX
10005fc8  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10005fcb  50                   PUSH EAX
10005fcc  8b5108               MOV EDX,dword ptr [ECX + 0x8]
10005fcf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005fd3  52                   PUSH EDX
10005fd4  6a00                 PUSH 0x0
10005fd6  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10005fd9  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10005fdd  50                   PUSH EAX
10005fde  51                   PUSH ECX
10005fdf  52                   PUSH EDX
10005fe0  e83b160000           CALL 0x10007620
10005fe5  83c420               ADD ESP,0x20
10005fe8  c3                   RET
; undefined 7 bytes at 10005fe9

; ==== FUNCTION _CallSETranslator entry=10005ff0 sig=int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
10005ff0  55                   PUSH EBP
10005ff1  8bec                 MOV EBP,ESP
10005ff3  83ec34               SUB ESP,0x34
10005ff6  53                   PUSH EBX
10005ff7  56                   PUSH ESI
10005ff8  57                   PUSH EDI
10005ff9  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
10006000  c745dcd0600010       MOV dword ptr [EBP + -0x24],0x100060d0
10006007  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000600a  8945e0               MOV dword ptr [EBP + -0x20],EAX
1000600d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006010  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10006013  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10006016  8945e8               MOV dword ptr [EBP + -0x18],EAX
10006019  8b4520               MOV EAX,dword ptr [EBP + 0x20]
1000601c  8945ec               MOV dword ptr [EBP + -0x14],EAX
1000601f  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
10006026  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
1000602d  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10006034  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000603b  c745f089600010       MOV dword ptr [EBP + -0x10],0x10006089
10006042  8965f4               MOV dword ptr [EBP + -0xc],ESP
10006045  896df8               MOV dword ptr [EBP + -0x8],EBP
10006048  64a100000000         MOV EAX,FS:[0x0]
1000604e  8945d8               MOV dword ptr [EBP + -0x28],EAX
10006051  8d45d8               LEA EAX,[EBP + -0x28]
10006054  64a300000000         MOV FS:[0x0],EAX
1000605a  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
10006061  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006064  8945d0               MOV dword ptr [EBP + -0x30],EAX
10006067  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000606a  8945d4               MOV dword ptr [EBP + -0x2c],EAX
1000606d  8d45d0               LEA EAX,[EBP + -0x30]
10006070  50                   PUSH EAX
10006071  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006074  8b00                 MOV EAX,dword ptr [EAX]
10006076  50                   PUSH EAX
10006077  e814210000           CALL 0x10008190
1000607c  ff5068               CALL dword ptr [EAX + 0x68]
1000607f  83c408               ADD ESP,0x8
10006082  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
10006089  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000608d  0f841a000000         JZ 0x100060ad
10006093  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
1000609a  8b03                 MOV EAX,dword ptr [EBX]
1000609c  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
1000609f  8903                 MOV dword ptr [EBX],EAX
100060a1  64891d00000000       MOV dword ptr FS:[0x0],EBX
100060a8  e909000000           JMP 0x100060b6
100060ad  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100060b0  64a300000000         MOV FS:[0x0],EAX
100060b6  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
100060b9  e900000000           JMP 0x100060be
100060be  5f                   POP EDI
100060bf  5e                   POP ESI
100060c0  5b                   POP EBX
100060c1  c9                   LEAVE
100060c2  c3                   RET
; undefined 13 bytes at 100060c3

; ==== FUNCTION TranslatorGuardHandler entry=100060d0 sig=_EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
100060d0  55                   PUSH EBP
100060d1  8bec                 MOV EBP,ESP
100060d3  53                   PUSH EBX
100060d4  56                   PUSH ESI
100060d5  fc                   CLD
100060d6  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100060d9  f6460466             TEST byte ptr [ESI + 0x4],0x66
100060dd  7413                 JZ 0x100060f2
100060df  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100060e2  5e                   POP ESI
100060e3  5b                   POP EBX
100060e4  5d                   POP EBP
100060e5  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
100060ec  b801000000           MOV EAX,0x1
100060f1  c3                   RET
100060f2  6a01                 PUSH 0x1
100060f4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100060f7  8b4814               MOV ECX,dword ptr [EAX + 0x14]
100060fa  8b5010               MOV EDX,dword ptr [EAX + 0x10]
100060fd  51                   PUSH ECX
100060fe  52                   PUSH EDX
100060ff  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10006102  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10006105  51                   PUSH ECX
10006106  6a00                 PUSH 0x0
10006108  52                   PUSH EDX
10006109  8b480c               MOV ECX,dword ptr [EAX + 0xc]
1000610c  51                   PUSH ECX
1000610d  56                   PUSH ESI
1000610e  e80d150000           CALL 0x10007620
10006113  83c420               ADD ESP,0x20
10006116  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10006119  83792400             CMP dword ptr [ECX + 0x24],0x0
1000611d  7507                 JNZ 0x10006126
1000611f  56                   PUSH ESI
10006120  51                   PUSH ECX
10006121  e88afdffff           CALL 0x10005eb0
10006126  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10006129  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
1000612c  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
1000612f  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_10006132 entry=10006132 sig=undefined4 __stdcall FUN_10006132(void)
10006132  b801000000           MOV EAX,0x1
10006137  5e                   POP ESI
10006138  5b                   POP EBX
10006139  5d                   POP EBP
1000613a  c3                   RET

; ==== FUNCTION FUN_1000613b entry=1000613b sig=undefined FUN_1000613b(void)
1000613b  cc                   INT3

; ==== FUNCTION __global_unwind2 entry=1000613c sig=undefined __cdecl __global_unwind2(PVOID param_1)
1000613c  55                   PUSH EBP
1000613d  8bec                 MOV EBP,ESP
1000613f  53                   PUSH EBX
10006140  56                   PUSH ESI
10006141  57                   PUSH EDI
10006142  55                   PUSH EBP
10006143  6a00                 PUSH 0x0
10006145  6a00                 PUSH 0x0
10006147  6854610010           PUSH 0x10006154
1000614c  ff7508               PUSH dword ptr [EBP + 0x8]
1000614f  e87c7e0000           CALL 0x1000dfd0
10006154  5d                   POP EBP
10006155  5f                   POP EDI
10006156  5e                   POP ESI
10006157  5b                   POP EBX
10006158  8be5                 MOV ESP,EBP
1000615a  5d                   POP EBP
1000615b  c3                   RET

; ==== FUNCTION FUN_1000615c entry=1000615c sig=undefined4 __cdecl FUN_1000615c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
1000615c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006160  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
10006167  b801000000           MOV EAX,0x1
1000616c  740f                 JZ 0x1000617d
1000616e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006172  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10006176  8902                 MOV dword ptr [EDX],EAX
10006178  b803000000           MOV EAX,0x3
1000617d  c3                   RET

; ==== FUNCTION __local_unwind2 entry=1000617e sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
1000617e  53                   PUSH EBX
1000617f  56                   PUSH ESI
10006180  57                   PUSH EDI
10006181  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006185  50                   PUSH EAX
10006186  6afe                 PUSH -0x2
10006188  685c610010           PUSH 0x1000615c
1000618d  64ff3500000000       PUSH dword ptr FS:[0x0]
10006194  64892500000000       MOV dword ptr FS:[0x0],ESP
1000619b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000619f  8b5808               MOV EBX,dword ptr [EAX + 0x8]
100061a2  8b700c               MOV ESI,dword ptr [EAX + 0xc]
100061a5  83feff               CMP ESI,-0x1
100061a8  742e                 JZ 0x100061d8
100061aa  3b742424             CMP ESI,dword ptr [ESP + 0x24]
100061ae  7428                 JZ 0x100061d8
100061b0  8d3476               LEA ESI,[ESI + ESI*0x2]
100061b3  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
100061b6  894c2408             MOV dword ptr [ESP + 0x8],ECX
100061ba  89480c               MOV dword ptr [EAX + 0xc],ECX
100061bd  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
100061c2  7512                 JNZ 0x100061d6
100061c4  6801010000           PUSH 0x101
100061c9  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
100061cd  e840000000           CALL 0x10006212
100061d2  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
100061d6  ebc3                 JMP 0x1000619b
100061d8  648f0500000000       POP dword ptr FS:[0x0]
100061df  83c40c               ADD ESP,0xc
100061e2  5f                   POP EDI
100061e3  5e                   POP ESI
100061e4  5b                   POP EBX
100061e5  c3                   RET

; ==== FUNCTION __abnormal_termination entry=100061e6 sig=int __cdecl __abnormal_termination(void)
100061e6  33c0                 XOR EAX,EAX
100061e8  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
100061ef  8179045c610010       CMP dword ptr [ECX + 0x4],0x1000615c
100061f6  7510                 JNZ 0x10006208
100061f8  8b510c               MOV EDX,dword ptr [ECX + 0xc]
100061fb  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100061fe  395108               CMP dword ptr [ECX + 0x8],EDX
10006201  7505                 JNZ 0x10006208
10006203  b801000000           MOV EAX,0x1
10006208  c3                   RET

; ==== FUNCTION FUN_10006209 entry=10006209 sig=undefined __fastcall FUN_10006209(undefined4 param_1)
10006209  53                   PUSH EBX
1000620a  51                   PUSH ECX
1000620b  bb30050110           MOV EBX,0x10010530
10006210  eb0a                 JMP 0x1000621c

; ==== FUNCTION FUN_10006212 entry=10006212 sig=undefined __stdcall FUN_10006212(void)
10006212  53                   PUSH EBX
10006213  51                   PUSH ECX
10006214  bb30050110           MOV EBX,0x10010530
10006219  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
1000621c  894b08               MOV dword ptr [EBX + 0x8],ECX
1000621f  894304               MOV dword ptr [EBX + 0x4],EAX
10006222  896b0c               MOV dword ptr [EBX + 0xc],EBP
10006225  59                   POP ECX
10006226  5b                   POP EBX
10006227  c20400               RET 0x4
; undefined 6 bytes at 1000622a

; ==== FUNCTION FUN_10006230 entry=10006230 sig=undefined __cdecl FUN_10006230(ulong param_1)
10006230  e85b1f0000           CALL 0x10008190
10006235  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006239  894814               MOV dword ptr [EAX + 0x14],ECX
1000623c  c3                   RET
; undefined 3 bytes at 1000623d

; ==== FUNCTION _rand entry=10006240 sig=int __cdecl _rand(void)
10006240  e84b1f0000           CALL 0x10008190
10006245  8b4814               MOV ECX,dword ptr [EAX + 0x14]
10006248  8bd1                 MOV EDX,ECX
1000624a  8d0c89               LEA ECX,[ECX + ECX*0x4]
1000624d  8d0c89               LEA ECX,[ECX + ECX*0x4]
10006250  03ca                 ADD ECX,EDX
10006252  8d0cca               LEA ECX,[EDX + ECX*0x8]
10006255  c1e108               SHL ECX,0x8
10006258  2bca                 SUB ECX,EDX
1000625a  8d8c8ac39e2600       LEA ECX,[EDX + ECX*0x4 + 0x269ec3]
10006261  894814               MOV dword ptr [EAX + 0x14],ECX
10006264  8bc1                 MOV EAX,ECX
10006266  250000ff7f           AND EAX,0x7fff0000
1000626b  c1e810               SHR EAX,0x10
1000626e  c3                   RET
; undefined 1 bytes at 1000626f

; ==== FUNCTION _time entry=10006270 sig=time_t __cdecl _time(time_t * _Time)
10006270  81eccc000000         SUB ESP,0xcc
10006276  8d442410             LEA EAX,[ESP + 0x10]
1000627a  56                   PUSH ESI
1000627b  50                   PUSH EAX
1000627c  ff1598410110         CALL dword ptr [0x10014198]
10006282  8d4c2404             LEA ECX,[ESP + 0x4]
10006286  51                   PUSH ECX
10006287  ff1594410110         CALL dword ptr [0x10014194]
1000628d  668b0d521d0110       MOV CX,word ptr [0x10011d52]
10006294  66394c240e           CMP word ptr [ESP + 0xe],CX
10006299  753c                 JNZ 0x100062d7
1000629b  66a1501d0110         MOV AX,[0x10011d50]
100062a1  663944240c           CMP word ptr [ESP + 0xc],AX
100062a6  752f                 JNZ 0x100062d7
100062a8  66a14e1d0110         MOV AX,[0x10011d4e]
100062ae  663944240a           CMP word ptr [ESP + 0xa],AX
100062b3  7522                 JNZ 0x100062d7
100062b5  66a14a1d0110         MOV AX,[0x10011d4a]
100062bb  6639442406           CMP word ptr [ESP + 0x6],AX
100062c0  7515                 JNZ 0x100062d7
100062c2  66a1481d0110         MOV AX,[0x10011d48]
100062c8  6639442404           CMP word ptr [ESP + 0x4],AX
100062cd  7508                 JNZ 0x100062d7
100062cf  8b15401d0110         MOV EDX,dword ptr [0x10011d40]
100062d5  eb46                 JMP 0x1000631d
100062d7  8d442424             LEA EAX,[ESP + 0x24]
100062db  50                   PUSH EAX
100062dc  ff1590410110         CALL dword ptr [0x10014190]
100062e2  ba01000000           MOV EDX,0x1
100062e7  83f802               CMP EAX,0x2
100062ea  740c                 JZ 0x100062f8
100062ec  48                   DEC EAX
100062ed  ba00000000           MOV EDX,0x0
100062f2  83f801               CMP EAX,0x1
100062f5  83d2ff               ADC EDX,-0x1
100062f8  8d4c2404             LEA ECX,[ESP + 0x4]
100062fc  be481d0110           MOV ESI,0x10011d48
10006301  8915401d0110         MOV dword ptr [0x10011d40],EDX
10006307  8b01                 MOV EAX,dword ptr [ECX]
10006309  8906                 MOV dword ptr [ESI],EAX
1000630b  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000630e  894604               MOV dword ptr [ESI + 0x4],EAX
10006311  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10006314  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10006317  894608               MOV dword ptr [ESI + 0x8],EAX
1000631a  894e0c               MOV dword ptr [ESI + 0xc],ECX
1000631d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10006321  52                   PUSH EDX
10006322  25ffff0000           AND EAX,0xffff
10006327  50                   PUSH EAX
10006328  33c0                 XOR EAX,EAX
1000632a  668b442426           MOV AX,word ptr [ESP + 0x26]
1000632f  50                   PUSH EAX
10006330  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10006334  25ffff0000           AND EAX,0xffff
10006339  50                   PUSH EAX
1000633a  33c0                 XOR EAX,EAX
1000633c  668b44242a           MOV AX,word ptr [ESP + 0x2a]
10006341  50                   PUSH EAX
10006342  33c0                 XOR EAX,EAX
10006344  668b44242a           MOV AX,word ptr [ESP + 0x2a]
10006349  50                   PUSH EAX
1000634a  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000634e  25ffff0000           AND EAX,0xffff
10006353  50                   PUSH EAX
10006354  e8571f0000           CALL 0x100082b0
10006359  8b8c24f0000000       MOV ECX,dword ptr [ESP + 0xf0]
10006360  83c41c               ADD ESP,0x1c
10006363  85c9                 TEST ECX,ECX
10006365  7402                 JZ 0x10006369
10006367  8901                 MOV dword ptr [ECX],EAX
10006369  5e                   POP ESI
1000636a  81c4cc000000         ADD ESP,0xcc
10006370  c3                   RET
; undefined 15 bytes at 10006371

; ==== FUNCTION _atol entry=10006380 sig=long __cdecl _atol(char * _Str)
10006380  53                   PUSH EBX
10006381  56                   PUSH ESI
10006382  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006386  57                   PUSH EDI
10006387  55                   PUSH EBP
10006388  bf01000000           MOV EDI,0x1
1000638d  393d4c070110         CMP dword ptr [0x1001074c],EDI
10006393  7e11                 JLE 0x100063a6
10006395  6a08                 PUSH 0x8
10006397  33c0                 XOR EAX,EAX
10006399  8a06                 MOV AL,byte ptr [ESI]
1000639b  50                   PUSH EAX
1000639c  e89f000000           CALL 0x10006440
100063a1  83c408               ADD ESP,0x8
100063a4  eb13                 JMP 0x100063b9
100063a6  33d2                 XOR EDX,EDX
100063a8  8b0d40050110         MOV ECX,dword ptr [0x10010540]
100063ae  8a16                 MOV DL,byte ptr [ESI]
100063b0  33c0                 XOR EAX,EAX
100063b2  668b0451             MOV AX,word ptr [ECX + EDX*0x2]
100063b6  83e008               AND EAX,0x8
100063b9  85c0                 TEST EAX,EAX
100063bb  7403                 JZ 0x100063c0
100063bd  46                   INC ESI
100063be  ebcd                 JMP 0x1000638d
100063c0  33db                 XOR EBX,EBX
100063c2  8a1e                 MOV BL,byte ptr [ESI]
100063c4  46                   INC ESI
100063c5  8bfb                 MOV EDI,EBX
100063c7  83fb2d               CMP EBX,0x2d
100063ca  7405                 JZ 0x100063d1
100063cc  83fb2b               CMP EBX,0x2b
100063cf  7505                 JNZ 0x100063d6
100063d1  33db                 XOR EBX,EBX
100063d3  8a1e                 MOV BL,byte ptr [ESI]
100063d5  46                   INC ESI
100063d6  33ed                 XOR EBP,EBP
100063d8  833d4c07011001       CMP dword ptr [0x1001074c],0x1
100063df  7e0d                 JLE 0x100063ee
100063e1  6a04                 PUSH 0x4
100063e3  53                   PUSH EBX
100063e4  e857000000           CALL 0x10006440
100063e9  83c408               ADD ESP,0x8
100063ec  eb0f                 JMP 0x100063fd
100063ee  8b0d40050110         MOV ECX,dword ptr [0x10010540]
100063f4  33c0                 XOR EAX,EAX
100063f6  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
100063fa  83e004               AND EAX,0x4
100063fd  85c0                 TEST EAX,EAX
100063ff  7410                 JZ 0x10006411
10006401  8d44ad00             LEA EAX,[EBP + EBP*0x4]
10006405  46                   INC ESI
10006406  8d6c43d0             LEA EBP,[EBX + EAX*0x2 + -0x30]
1000640a  33db                 XOR EBX,EBX
1000640c  8a5eff               MOV BL,byte ptr [ESI + -0x1]
1000640f  ebc7                 JMP 0x100063d8
10006411  8bc5                 MOV EAX,EBP
10006413  83ff2d               CMP EDI,0x2d
10006416  7507                 JNZ 0x1000641f
10006418  f7d8                 NEG EAX
1000641a  5d                   POP EBP
1000641b  5f                   POP EDI
1000641c  5e                   POP ESI
1000641d  5b                   POP EBX
1000641e  c3                   RET
1000641f  5d                   POP EBP
10006420  5f                   POP EDI
10006421  5e                   POP ESI
10006422  5b                   POP EBX
10006423  c3                   RET
; undefined 12 bytes at 10006424

; ==== FUNCTION _atoi entry=10006430 sig=int __cdecl _atoi(char * _Str)
10006430  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006434  50                   PUSH EAX
10006435  e846ffffff           CALL 0x10006380
1000643a  83c404               ADD ESP,0x4
1000643d  c3                   RET
; undefined 2 bytes at 1000643e

; ==== FUNCTION __isctype entry=10006440 sig=int __cdecl __isctype(int _C, int _Type)
10006440  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006444  83ec08               SUB ESP,0x8
10006447  53                   PUSH EBX
10006448  8d4101               LEA EAX,[ECX + 0x1]
1000644b  3d00010000           CMP EAX,0x100
10006450  7715                 JA 0x10006467
10006452  8b1540050110         MOV EDX,dword ptr [0x10010540]
10006458  33c0                 XOR EAX,EAX
1000645a  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000645e  23442414             AND EAX,dword ptr [ESP + 0x14]
10006462  5b                   POP EBX
10006463  83c408               ADD ESP,0x8
10006466  c3                   RET
10006467  8ad5                 MOV DL,CH
10006469  33db                 XOR EBX,EBX
1000646b  8ada                 MOV BL,DL
1000646d  a140050110           MOV EAX,[0x10010540]
10006472  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
10006477  7414                 JZ 0x1000648d
10006479  b802000000           MOV EAX,0x2
1000647e  88542408             MOV byte ptr [ESP + 0x8],DL
10006482  c644240a00           MOV byte ptr [ESP + 0xa],0x0
10006487  884c2409             MOV byte ptr [ESP + 0x9],CL
1000648b  eb0e                 JMP 0x1000649b
1000648d  b801000000           MOV EAX,0x1
10006492  884c2408             MOV byte ptr [ESP + 0x8],CL
10006496  c644240900           MOV byte ptr [ESP + 0x9],0x0
1000649b  8d4c2406             LEA ECX,[ESP + 0x6]
1000649f  6a00                 PUSH 0x0
100064a1  6a00                 PUSH 0x0
100064a3  51                   PUSH ECX
100064a4  50                   PUSH EAX
100064a5  8d442418             LEA EAX,[ESP + 0x18]
100064a9  50                   PUSH EAX
100064aa  6a01                 PUSH 0x1
100064ac  e8ef270000           CALL 0x10008ca0
100064b1  83c418               ADD ESP,0x18
100064b4  85c0                 TEST EAX,EAX
100064b6  7507                 JNZ 0x100064bf
100064b8  33c0                 XOR EAX,EAX
100064ba  5b                   POP EBX
100064bb  83c408               ADD ESP,0x8
100064be  c3                   RET
100064bf  8b442406             MOV EAX,dword ptr [ESP + 0x6]
100064c3  25ffff0000           AND EAX,0xffff
100064c8  23442414             AND EAX,dword ptr [ESP + 0x14]
100064cc  5b                   POP EBX
100064cd  83c408               ADD ESP,0x8
100064d0  c3                   RET
; undefined 15 bytes at 100064d1

; ==== FUNCTION FUN_100064e0 entry=100064e0 sig=undefined __stdcall FUN_100064e0(void)
100064e0  51                   PUSH ECX
100064e1  3d00100000           CMP EAX,0x1000
100064e6  8d4c2408             LEA ECX,[ESP + 0x8]
100064ea  7214                 JC 0x10006500
100064ec  81e900100000         SUB ECX,0x1000
100064f2  2d00100000           SUB EAX,0x1000
100064f7  8501                 TEST dword ptr [ECX],EAX
100064f9  3d00100000           CMP EAX,0x1000
100064fe  73ec                 JNC 0x100064ec
10006500  2bc8                 SUB ECX,EAX
10006502  8bc4                 MOV EAX,ESP
10006504  8501                 TEST dword ptr [ECX],EAX
10006506  8be1                 MOV ESP,ECX
10006508  8b08                 MOV ECX,dword ptr [EAX]
1000650a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000650d  50                   PUSH EAX
1000650e  c3                   RET
; undefined 1 bytes at 1000650f

; ==== FUNCTION _strncmp entry=10006510 sig=int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
10006510  55                   PUSH EBP
10006511  8bec                 MOV EBP,ESP
10006513  57                   PUSH EDI
10006514  56                   PUSH ESI
10006515  53                   PUSH EBX
10006516  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10006519  e326                 JECXZ 0x10006541
1000651b  8bd9                 MOV EBX,ECX
1000651d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10006520  8bf7                 MOV ESI,EDI
10006522  33c0                 XOR EAX,EAX
10006524  f2ae                 SCASB.REPNE ES:EDI
10006526  f7d9                 NEG ECX
10006528  03cb                 ADD ECX,EBX
1000652a  8bfe                 MOV EDI,ESI
1000652c  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000652f  f3a6                 CMPSB.REPE ES:EDI,ESI
10006531  8a46ff               MOV AL,byte ptr [ESI + -0x1]
10006534  33c9                 XOR ECX,ECX
10006536  3a47ff               CMP AL,byte ptr [EDI + -0x1]
10006539  7704                 JA 0x1000653f
1000653b  7404                 JZ 0x10006541
1000653d  49                   DEC ECX
1000653e  49                   DEC ECX
1000653f  f7d1                 NOT ECX
10006541  8bc1                 MOV EAX,ECX
10006543  5b                   POP EBX
10006544  5e                   POP ESI
10006545  5f                   POP EDI
10006546  c9                   LEAVE
10006547  c3                   RET
; undefined 8 bytes at 10006548

; ==== FUNCTION FUN_10006550 entry=10006550 sig=undefined4 __cdecl FUN_10006550(undefined4 param_1)
10006550  56                   PUSH ESI
10006551  6a09                 PUSH 0x9
10006553  e858060000           CALL 0x10006bb0
10006558  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000655c  83c404               ADD ESP,0x4
1000655f  8b35581d0110         MOV ESI,dword ptr [0x10011d58]
10006565  6a09                 PUSH 0x9
10006567  a3581d0110           MOV [0x10011d58],EAX
1000656c  e8af060000           CALL 0x10006c20
10006571  83c404               ADD ESP,0x4
10006574  8bc6                 MOV EAX,ESI
10006576  5e                   POP ESI
10006577  c3                   RET
; undefined 8 bytes at 10006578

; ==== FUNCTION __callnewh entry=10006580 sig=int __cdecl __callnewh(size_t _Size)
10006580  6a09                 PUSH 0x9
10006582  e829060000           CALL 0x10006bb0
10006587  83c404               ADD ESP,0x4
1000658a  a1581d0110           MOV EAX,[0x10011d58]
1000658f  85c0                 TEST EAX,EAX
10006591  741e                 JZ 0x100065b1
10006593  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006597  51                   PUSH ECX
10006598  ffd0                 CALL EAX
1000659a  83c404               ADD ESP,0x4
1000659d  85c0                 TEST EAX,EAX
1000659f  7410                 JZ 0x100065b1
100065a1  6a09                 PUSH 0x9
100065a3  e878060000           CALL 0x10006c20
100065a8  83c404               ADD ESP,0x4
100065ab  b801000000           MOV EAX,0x1
100065b0  c3                   RET
100065b1  6a09                 PUSH 0x9
100065b3  e868060000           CALL 0x10006c20
100065b8  83c404               ADD ESP,0x4
100065bb  33c0                 XOR EAX,EAX
100065bd  c3                   RET
; undefined 2 bytes at 100065be

; ==== FUNCTION FUN_100065c0 entry=100065c0 sig=undefined __cdecl FUN_100065c0(LPVOID param_1)
100065c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100065c4  85c0                 TEST EAX,EAX
100065c6  740f                 JZ 0x100065d7
100065c8  50                   PUSH EAX
100065c9  6a00                 PUSH 0x0
100065cb  a1b8300110           MOV EAX,[0x100130b8]
100065d0  50                   PUSH EAX
100065d1  ff159c410110         CALL dword ptr [0x1001419c]
100065d7  c3                   RET
; undefined 8 bytes at 100065d8

; ==== FUNCTION FUN_100065e0 entry=100065e0 sig=undefined __cdecl FUN_100065e0(SIZE_T param_1)
100065e0  a138090110           MOV EAX,[0x10010938]
100065e5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100065e9  50                   PUSH EAX
100065ea  51                   PUSH ECX
100065eb  e810000000           CALL 0x10006600
100065f0  83c408               ADD ESP,0x8
100065f3  c3                   RET
; undefined 12 bytes at 100065f4

; ==== FUNCTION FUN_10006600 entry=10006600 sig=int __cdecl FUN_10006600(SIZE_T param_1, int param_2)
10006600  56                   PUSH ESI
10006601  57                   PUSH EDI
10006602  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006606  83fee0               CMP ESI,-0x20
10006609  7605                 JBE 0x10006610
1000660b  33c0                 XOR EAX,EAX
1000660d  5f                   POP EDI
1000660e  5e                   POP ESI
1000660f  c3                   RET
10006610  85f6                 TEST ESI,ESI
10006612  7505                 JNZ 0x10006619
10006614  be01000000           MOV ESI,0x1
10006619  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000661d  56                   PUSH ESI
1000661e  e81d000000           CALL 0x10006640
10006623  83c404               ADD ESP,0x4
10006626  85c0                 TEST EAX,EAX
10006628  7513                 JNZ 0x1000663d
1000662a  85ff                 TEST EDI,EDI
1000662c  740f                 JZ 0x1000663d
1000662e  56                   PUSH ESI
1000662f  e84cffffff           CALL 0x10006580
10006634  83c404               ADD ESP,0x4
10006637  85c0                 TEST EAX,EAX
10006639  75e2                 JNZ 0x1000661d
1000663b  33c0                 XOR EAX,EAX
1000663d  5f                   POP EDI
1000663e  5e                   POP ESI
1000663f  c3                   RET

; ==== FUNCTION FUN_10006640 entry=10006640 sig=undefined __cdecl FUN_10006640(SIZE_T param_1)
10006640  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006644  8b0db8300110         MOV ECX,dword ptr [0x100130b8]
1000664a  50                   PUSH EAX
1000664b  6a00                 PUSH 0x0
1000664d  51                   PUSH ECX
1000664e  ff15a0410110         CALL dword ptr [0x100141a0]
10006654  c3                   RET
; undefined 11 bytes at 10006655

; ==== FUNCTION __strnicmp entry=10006660 sig=int __cdecl __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
10006660  55                   PUSH EBP
10006661  8bec                 MOV EBP,ESP
10006663  57                   PUSH EDI
10006664  56                   PUSH ESI
10006665  53                   PUSH EBX
10006666  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10006669  0bc9                 OR ECX,ECX
1000666b  0f84dc000000         JZ 0x1000674d
10006671  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10006674  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10006677  8d0540090110         LEA EAX,[0x10010940]
1000667d  83780800             CMP dword ptr [EAX + 0x8],0x0
10006681  754b                 JNZ 0x100066ce
10006683  b741                 MOV BH,0x41
10006685  b35a                 MOV BL,0x5a
10006687  b620                 MOV DH,0x20
10006689  2e8bc0               MOV EAX,EAX
1000668c  8a26                 MOV AH,byte ptr [ESI]
1000668e  0ae4                 OR AH,AH
10006690  8a07                 MOV AL,byte ptr [EDI]
10006692  7421                 JZ 0x100066b5
10006694  0ac0                 OR AL,AL
10006696  741d                 JZ 0x100066b5
10006698  46                   INC ESI
10006699  47                   INC EDI
1000669a  38fc                 CMP AH,BH
1000669c  7206                 JC 0x100066a4
1000669e  38dc                 CMP AH,BL
100066a0  7702                 JA 0x100066a4
100066a2  02e6                 ADD AH,DH
100066a4  38f8                 CMP AL,BH
100066a6  7206                 JC 0x100066ae
100066a8  38d8                 CMP AL,BL
100066aa  7702                 JA 0x100066ae
100066ac  02c6                 ADD AL,DH
100066ae  38c4                 CMP AH,AL
100066b0  750d                 JNZ 0x100066bf
100066b2  49                   DEC ECX
100066b3  75d7                 JNZ 0x1000668c
100066b5  33c9                 XOR ECX,ECX
100066b7  38c4                 CMP AH,AL
100066b9  0f848e000000         JZ 0x1000674d
100066bf  b9ffffffff           MOV ECX,0xffffffff
100066c4  0f8283000000         JC 0x1000674d
100066ca  f7d9                 NEG ECX
100066cc  eb7f                 JMP 0x1000674d
100066ce  833db030011000       CMP dword ptr [0x100130b0],0x0
100066d5  7f0a                 JG 0x100066e1
100066d7  ff05b4300110         INC dword ptr [0x100130b4]
100066dd  6a00                 PUSH 0x0
100066df  eb12                 JMP 0x100066f3
100066e1  8bd9                 MOV EBX,ECX
100066e3  6a13                 PUSH 0x13
100066e5  e8c6040000           CALL 0x10006bb0
100066ea  c7042401000000       MOV dword ptr [ESP],0x1
100066f1  8bcb                 MOV ECX,EBX
100066f3  33c0                 XOR EAX,EAX
100066f5  33db                 XOR EBX,EBX
100066f7  90                   NOP
100066f8  8a06                 MOV AL,byte ptr [ESI]
100066fa  0bc0                 OR EAX,EAX
100066fc  8a1f                 MOV BL,byte ptr [EDI]
100066fe  7423                 JZ 0x10006723
10006700  0bdb                 OR EBX,EBX
10006702  741f                 JZ 0x10006723
10006704  46                   INC ESI
10006705  47                   INC EDI
10006706  51                   PUSH ECX
10006707  50                   PUSH EAX
10006708  53                   PUSH EBX
10006709  e802270000           CALL 0x10008e10
1000670e  8bd8                 MOV EBX,EAX
10006710  83c404               ADD ESP,0x4
10006713  e8f8260000           CALL 0x10008e10
10006718  83c404               ADD ESP,0x4
1000671b  59                   POP ECX
1000671c  3bc3                 CMP EAX,EBX
1000671e  7509                 JNZ 0x10006729
10006720  49                   DEC ECX
10006721  75d5                 JNZ 0x100066f8
10006723  33c9                 XOR ECX,ECX
10006725  3bc3                 CMP EAX,EBX
10006727  7409                 JZ 0x10006732
10006729  b9ffffffff           MOV ECX,0xffffffff
1000672e  7202                 JC 0x10006732
10006730  f7d9                 NEG ECX
10006732  58                   POP EAX
10006733  0bc0                 OR EAX,EAX
10006735  7508                 JNZ 0x1000673f
10006737  ff0db4300110         DEC dword ptr [0x100130b4]
1000673d  eb0e                 JMP 0x1000674d
1000673f  8bd9                 MOV EBX,ECX
10006741  6a13                 PUSH 0x13
10006743  e8d8040000           CALL 0x10006c20
10006748  83c404               ADD ESP,0x4
1000674b  8bcb                 MOV ECX,EBX
1000674d  8bc1                 MOV EAX,ECX
1000674f  5b                   POP EBX
10006750  5e                   POP ESI
10006751  5f                   POP EDI
10006752  c9                   LEAVE
10006753  c3                   RET
; undefined 12 bytes at 10006754

; ==== FUNCTION _strrchr entry=10006760 sig=char * __cdecl _strrchr(char * _Str, int _Ch)
10006760  55                   PUSH EBP
10006761  8bec                 MOV EBP,ESP
10006763  57                   PUSH EDI
10006764  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10006767  33c0                 XOR EAX,EAX
10006769  83c9ff               OR ECX,0xffffffff
1000676c  f2ae                 SCASB.REPNE ES:EDI
1000676e  41                   INC ECX
1000676f  f7d9                 NEG ECX
10006771  4f                   DEC EDI
10006772  8a450c               MOV AL,byte ptr [EBP + 0xc]
10006775  fd                   STD
10006776  f2ae                 SCASB.REPNE ES:EDI
10006778  47                   INC EDI
10006779  3807                 CMP byte ptr [EDI],AL
1000677b  7404                 JZ 0x10006781
1000677d  33c0                 XOR EAX,EAX
1000677f  eb02                 JMP 0x10006783
10006781  8bc7                 MOV EAX,EDI
10006783  fc                   CLD
10006784  5f                   POP EDI
10006785  c9                   LEAVE
10006786  c3                   RET
; undefined 9 bytes at 10006787

; ==== FUNCTION _sscanf entry=10006790 sig=int __cdecl _sscanf(char * _Src, char * _Format, ...)
10006790  83ec20               SUB ESP,0x20
10006793  b9ffffffff           MOV ECX,0xffffffff
10006798  2bc0                 SUB EAX,EAX
1000679a  57                   PUSH EDI
1000679b  c744241049000000     MOV dword ptr [ESP + 0x10],0x49
100067a3  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
100067a7  897c240c             MOV dword ptr [ESP + 0xc],EDI
100067ab  897c2404             MOV dword ptr [ESP + 0x4],EDI
100067af  f2ae                 SCASB.REPNE ES:EDI
100067b1  f7d1                 NOT ECX
100067b3  49                   DEC ECX
100067b4  8d442430             LEA EAX,[ESP + 0x30]
100067b8  894c2408             MOV dword ptr [ESP + 0x8],ECX
100067bc  50                   PUSH EAX
100067bd  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100067c1  8d4c2408             LEA ECX,[ESP + 0x8]
100067c5  52                   PUSH EDX
100067c6  51                   PUSH ECX
100067c7  e834270000           CALL 0x10008f00
100067cc  83c40c               ADD ESP,0xc
100067cf  5f                   POP EDI
100067d0  83c420               ADD ESP,0x20
100067d3  c3                   RET
; undefined 12 bytes at 100067d4
100067e0  8d42ff               LEA EAX,[EDX + -0x1]
100067e3  5b                   POP EBX
100067e4  c3                   RET

; ==== FUNCTION FUN_100067e5 entry=100067e5 sig=uint * __stdcall FUN_100067e5(uint * param_1, char param_2)
100067e5  2e8bc0               MOV EAX,EAX
100067e8  2e8bc0               MOV EAX,EAX
100067eb  2e8bc0               MOV EAX,EAX
100067ee  8bc0                 MOV EAX,EAX

; ==== FUNCTION _strchr entry=100067f0 sig=char * __cdecl _strchr(char * _Str, int _Val)
100067f0  33c0                 XOR EAX,EAX
100067f2  8a442408             MOV AL,byte ptr [ESP + 0x8]
100067f6  53                   PUSH EBX
100067f7  8bd8                 MOV EBX,EAX
100067f9  c1e008               SHL EAX,0x8
100067fc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10006800  f7c203000000         TEST EDX,0x3
10006806  7413                 JZ 0x1000681b
10006808  8a0a                 MOV CL,byte ptr [EDX]
1000680a  42                   INC EDX
1000680b  38d9                 CMP CL,BL
1000680d  74d1                 JZ 0x100067e0
1000680f  84c9                 TEST CL,CL
10006811  7451                 JZ 0x10006864
10006813  f7c203000000         TEST EDX,0x3
10006819  75ed                 JNZ 0x10006808
1000681b  0bd8                 OR EBX,EAX
1000681d  57                   PUSH EDI
1000681e  8bc3                 MOV EAX,EBX
10006820  c1e310               SHL EBX,0x10
10006823  56                   PUSH ESI
10006824  0bd8                 OR EBX,EAX
10006826  8b0a                 MOV ECX,dword ptr [EDX]
10006828  bffffefe7e           MOV EDI,0x7efefeff
1000682d  8bc1                 MOV EAX,ECX
1000682f  8bf7                 MOV ESI,EDI
10006831  33cb                 XOR ECX,EBX
10006833  03f0                 ADD ESI,EAX
10006835  03f9                 ADD EDI,ECX
10006837  83f1ff               XOR ECX,0xffffffff
1000683a  83f0ff               XOR EAX,0xffffffff
1000683d  33cf                 XOR ECX,EDI
1000683f  33c6                 XOR EAX,ESI
10006841  83c204               ADD EDX,0x4
10006844  81e100010181         AND ECX,0x81010100
1000684a  751c                 JNZ 0x10006868
1000684c  2500010181           AND EAX,0x81010100
10006851  74d3                 JZ 0x10006826
10006853  2500010101           AND EAX,0x1010100
10006858  7508                 JNZ 0x10006862
1000685a  81e600000080         AND ESI,0x80000000
10006860  75c4                 JNZ 0x10006826
10006862  5e                   POP ESI
10006863  5f                   POP EDI
10006864  5b                   POP EBX
10006865  33c0                 XOR EAX,EAX
10006867  c3                   RET
10006868  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
1000686b  38d8                 CMP AL,BL
1000686d  7436                 JZ 0x100068a5
1000686f  84c0                 TEST AL,AL
10006871  74ef                 JZ 0x10006862
10006873  38dc                 CMP AH,BL
10006875  7427                 JZ 0x1000689e
10006877  84e4                 TEST AH,AH
10006879  74e7                 JZ 0x10006862
1000687b  c1e810               SHR EAX,0x10
1000687e  38d8                 CMP AL,BL
10006880  7415                 JZ 0x10006897
10006882  84c0                 TEST AL,AL
10006884  74dc                 JZ 0x10006862
10006886  38dc                 CMP AH,BL
10006888  7406                 JZ 0x10006890
1000688a  84e4                 TEST AH,AH
1000688c  74d4                 JZ 0x10006862
1000688e  eb96                 JMP 0x10006826
10006890  5e                   POP ESI
10006891  5f                   POP EDI
10006892  8d42ff               LEA EAX,[EDX + -0x1]
10006895  5b                   POP EBX
10006896  c3                   RET
10006897  8d42fe               LEA EAX,[EDX + -0x2]
1000689a  5e                   POP ESI
1000689b  5f                   POP EDI
1000689c  5b                   POP EBX
1000689d  c3                   RET
1000689e  8d42fd               LEA EAX,[EDX + -0x3]
100068a1  5e                   POP ESI
100068a2  5f                   POP EDI
100068a3  5b                   POP EBX
100068a4  c3                   RET
100068a5  8d42fc               LEA EAX,[EDX + -0x4]
100068a8  5e                   POP ESI
100068a9  5f                   POP EDI
100068aa  5b                   POP EBX
100068ab  c3                   RET
; undefined 4 bytes at 100068ac

; ==== FUNCTION FUN_100068b0 entry=100068b0 sig=undefined4 __stdcall FUN_100068b0(undefined4 param_1, int param_2)
100068b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100068b4  83f801               CMP EAX,0x1
100068b7  0f85ec000000         JNZ 0x100069a9
100068bd  ff15ac410110         CALL dword ptr [0x100141ac]
100068c3  833d7407011000       CMP dword ptr [0x10010774],0x0
100068ca  a3dc0a0110           MOV [0x10010adc],EAX
100068cf  753e                 JNZ 0x1000690f
100068d1  3c03                 CMP AL,0x3
100068d3  7511                 JNZ 0x100068e6
100068d5  a900000080           TEST EAX,0x80000000
100068da  740a                 JZ 0x100068e6
100068dc  6a02                 PUSH 0x2
100068de  e82d3f0000           CALL 0x1000a810
100068e3  83c404               ADD ESP,0x4
100068e6  68ace30010           PUSH 0x1000e3ac
100068eb  ff15a8410110         CALL dword ptr [0x100141a8]
100068f1  85c0                 TEST EAX,EAX
100068f3  741a                 JZ 0x1000690f
100068f5  68a4e30010           PUSH 0x1000e3a4
100068fa  50                   PUSH EAX
100068fb  ff156c410110         CALL dword ptr [0x1001416c]
10006901  85c0                 TEST EAX,EAX
10006903  740a                 JZ 0x1000690f
10006905  6a01                 PUSH 0x1
10006907  e8043f0000           CALL 0x1000a810
1000690c  83c404               ADD ESP,0x4
1000690f  e8bc240000           CALL 0x10008dd0
10006914  33c9                 XOR ECX,ECX
10006916  8b15dc0a0110         MOV EDX,dword ptr [0x10010adc]
1000691c  8ace                 MOV CL,DH
1000691e  8bc2                 MOV EAX,EDX
10006920  25ff000000           AND EAX,0xff
10006925  ff0560070110         INC dword ptr [0x10010760]
1000692b  c1ea10               SHR EDX,0x10
1000692e  890de80a0110         MOV dword ptr [0x10010ae8],ECX
10006934  a3e40a0110           MOV [0x10010ae4],EAX
10006939  8915dc0a0110         MOV dword ptr [0x10010adc],EDX
1000693f  c1e008               SHL EAX,0x8
10006942  03c1                 ADD EAX,ECX
10006944  a3e00a0110           MOV [0x10010ae0],EAX
10006949  e892170000           CALL 0x100080e0
1000694e  85c0                 TEST EAX,EAX
10006950  750a                 JNZ 0x1000695c
10006952  e899240000           CALL 0x10008df0
10006957  33c0                 XOR EAX,EAX
10006959  c20c00               RET 0xc
1000695c  ff15a4410110         CALL dword ptr [0x100141a4]
10006962  a3bc300110           MOV [0x100130bc],EAX
10006967  e8043d0000           CALL 0x1000a670
1000696c  833dbc30011000       CMP dword ptr [0x100130bc],0x0
10006973  a364070110           MOV [0x10010764],EAX
10006978  7425                 JZ 0x1000699f
1000697a  85c0                 TEST EAX,EAX
1000697c  7421                 JZ 0x1000699f
1000697e  e83d340000           CALL 0x10009dc0
10006983  e8d83c0000           CALL 0x1000a660
10006988  e853370000           CALL 0x1000a0e0
1000698d  e86e360000           CALL 0x1000a000
10006992  e8c9320000           CALL 0x10009c60
10006997  b801000000           MOV EAX,0x1
1000699c  c20c00               RET 0xc
1000699f  e84c240000           CALL 0x10008df0
100069a4  33c0                 XOR EAX,EAX
100069a6  c20c00               RET 0xc
100069a9  85c0                 TEST EAX,EAX
100069ab  7539                 JNZ 0x100069e6
100069ad  a160070110           MOV EAX,[0x10010760]
100069b2  85c0                 TEST EAX,EAX
100069b4  7e2b                 JLE 0x100069e1
100069b6  48                   DEC EAX
100069b7  833d140b011000       CMP dword ptr [0x10010b14],0x0
100069be  a360070110           MOV [0x10010760],EAX
100069c3  7505                 JNZ 0x100069ca
100069c5  e8e6320000           CALL 0x10009cb0
100069ca  e8d1350000           CALL 0x10009fa0
100069cf  e86c170000           CALL 0x10008140
100069d4  e817240000           CALL 0x10008df0
100069d9  b801000000           MOV EAX,0x1
100069de  c20c00               RET 0xc
100069e1  33c0                 XOR EAX,EAX
100069e3  c20c00               RET 0xc
100069e6  83f803               CMP EAX,0x3
100069e9  750a                 JNZ 0x100069f5
100069eb  6a00                 PUSH 0x0
100069ed  e80e180000           CALL 0x10008200
100069f2  83c404               ADD ESP,0x4
100069f5  b801000000           MOV EAX,0x1
100069fa  c20c00               RET 0xc
; undefined 3 bytes at 100069fd

; ==== FUNCTION entry entry=10006a00 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10006a00  53                   PUSH EBX
10006a01  56                   PUSH ESI
10006a02  57                   PUSH EDI
10006a03  bb01000000           MOV EBX,0x1
10006a08  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10006a0c  55                   PUSH EBP
10006a0d  3bfb                 CMP EDI,EBX
10006a0f  752a                 JNZ 0x10006a3b
10006a11  011d60070110         ADD dword ptr [0x10010760],EBX
10006a17  83ff01               CMP EDI,0x1
10006a1a  7405                 JZ 0x10006a21
10006a1c  83ff02               CMP EDI,0x2
10006a1f  754c                 JNZ 0x10006a6d
10006a21  a1c0300110           MOV EAX,[0x100130c0]
10006a26  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10006a2a  85c0                 TEST EAX,EAX
10006a2c  742b                 JZ 0x10006a59
10006a2e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10006a32  56                   PUSH ESI
10006a33  57                   PUSH EDI
10006a34  55                   PUSH EBP
10006a35  ffd0                 CALL EAX
10006a37  8bd8                 MOV EBX,EAX
10006a39  eb22                 JMP 0x10006a5d
10006a3b  85ff                 TEST EDI,EDI
10006a3d  75d8                 JNZ 0x10006a17
10006a3f  a160070110           MOV EAX,[0x10010760]
10006a44  85c0                 TEST EAX,EAX
10006a46  7e08                 JLE 0x10006a50
10006a48  48                   DEC EAX
10006a49  a360070110           MOV [0x10010760],EAX
10006a4e  ebc7                 JMP 0x10006a17
10006a50  33c0                 XOR EAX,EAX
10006a52  5d                   POP EBP
10006a53  5f                   POP EDI
10006a54  5e                   POP ESI
10006a55  5b                   POP EBX
10006a56  c20c00               RET 0xc
10006a59  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10006a5d  85db                 TEST EBX,EBX
10006a5f  7422                 JZ 0x10006a83
10006a61  56                   PUSH ESI
10006a62  57                   PUSH EDI
10006a63  55                   PUSH EBP
10006a64  e847feffff           CALL 0x100068b0
10006a69  8bd8                 MOV EBX,EAX
10006a6b  eb08                 JMP 0x10006a75
10006a6d  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10006a71  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10006a75  85db                 TEST EBX,EBX
10006a77  740e                 JZ 0x10006a87
10006a79  56                   PUSH ESI
10006a7a  57                   PUSH EDI
10006a7b  55                   PUSH EBP
10006a7c  e86fcdffff           CALL 0x100037f0
10006a81  8bd8                 MOV EBX,EAX
10006a83  85db                 TEST EBX,EBX
10006a85  750f                 JNZ 0x10006a96
10006a87  83ff01               CMP EDI,0x1
10006a8a  750a                 JNZ 0x10006a96
10006a8c  e8af160000           CALL 0x10008140
10006a91  e85a230000           CALL 0x10008df0
10006a96  85ff                 TEST EDI,EDI
10006a98  7405                 JZ 0x10006a9f
10006a9a  83ff03               CMP EDI,0x3
10006a9d  7522                 JNZ 0x10006ac1
10006a9f  56                   PUSH ESI
10006aa0  57                   PUSH EDI
10006aa1  55                   PUSH EBP
10006aa2  e809feffff           CALL 0x100068b0
10006aa7  85c0                 TEST EAX,EAX
10006aa9  7502                 JNZ 0x10006aad
10006aab  33db                 XOR EBX,EBX
10006aad  85db                 TEST EBX,EBX
10006aaf  7410                 JZ 0x10006ac1
10006ab1  a1c0300110           MOV EAX,[0x100130c0]
10006ab6  85c0                 TEST EAX,EAX
10006ab8  7407                 JZ 0x10006ac1
10006aba  56                   PUSH ESI
10006abb  57                   PUSH EDI
10006abc  55                   PUSH EBP
10006abd  ffd0                 CALL EAX
10006abf  8bd8                 MOV EBX,EAX
10006ac1  8bc3                 MOV EAX,EBX
10006ac3  5d                   POP EBP
10006ac4  5f                   POP EDI
10006ac5  5e                   POP ESI
10006ac6  5b                   POP EBX
10006ac7  c20c00               RET 0xc
; undefined 6 bytes at 10006aca

; ==== FUNCTION __amsg_exit entry=10006ad0 sig=void __cdecl __amsg_exit(int param_1)
10006ad0  a170070110           MOV EAX,[0x10010770]
10006ad5  83f801               CMP EAX,0x1
10006ad8  740d                 JZ 0x10006ae7
10006ada  85c0                 TEST EAX,EAX
10006adc  750e                 JNZ 0x10006aec
10006ade  833d7407011001       CMP dword ptr [0x10010774],0x1
10006ae5  7505                 JNZ 0x10006aec
10006ae7  e8343d0000           CALL 0x1000a820
10006aec  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006af0  50                   PUSH EAX
10006af1  e86a3d0000           CALL 0x1000a860
10006af6  83c404               ADD ESP,0x4
10006af9  68ff000000           PUSH 0xff
10006afe  ff156c070110         CALL dword ptr [0x1001076c]
10006b04  83c404               ADD ESP,0x4
10006b07  c3                   RET
; undefined 8 bytes at 10006b08

; ==== FUNCTION __mtinitlocks entry=10006b10 sig=int __cdecl __mtinitlocks(void)
10006b10  56                   PUSH ESI
10006b11  a1bc070110           MOV EAX,[0x100107bc]
10006b16  50                   PUSH EAX
10006b17  8b35b0410110         MOV ESI,dword ptr [0x100141b0]
10006b1d  ffd6                 CALL ESI
10006b1f  8b0dac070110         MOV ECX,dword ptr [0x100107ac]
10006b25  51                   PUSH ECX
10006b26  ffd6                 CALL ESI
10006b28  a19c070110           MOV EAX,[0x1001079c]
10006b2d  50                   PUSH EAX
10006b2e  ffd6                 CALL ESI
10006b30  a17c070110           MOV EAX,[0x1001077c]
10006b35  50                   PUSH EAX
10006b36  ffd6                 CALL ESI
10006b38  5e                   POP ESI
10006b39  c3                   RET
; undefined 6 bytes at 10006b3a

; ==== FUNCTION __mtdeletelocks entry=10006b40 sig=void __cdecl __mtdeletelocks(void)
10006b40  53                   PUSH EBX
10006b41  56                   PUSH ESI
10006b42  57                   PUSH EDI
10006b43  8b35b4410110         MOV ESI,dword ptr [0x100141b4]
10006b49  33ff                 XOR EDI,EDI
10006b4b  8d1cbd78070110       LEA EBX,[EDI*0x4 + 0x10010778]
10006b52  8b03                 MOV EAX,dword ptr [EBX]
10006b54  85c0                 TEST EAX,EAX
10006b56  7422                 JZ 0x10006b7a
10006b58  83ff11               CMP EDI,0x11
10006b5b  741d                 JZ 0x10006b7a
10006b5d  83ff0d               CMP EDI,0xd
10006b60  7418                 JZ 0x10006b7a
10006b62  83ff09               CMP EDI,0x9
10006b65  7413                 JZ 0x10006b7a
10006b67  83ff01               CMP EDI,0x1
10006b6a  740e                 JZ 0x10006b7a
10006b6c  50                   PUSH EAX
10006b6d  ffd6                 CALL ESI
10006b6f  8b03                 MOV EAX,dword ptr [EBX]
10006b71  50                   PUSH EAX
10006b72  e849faffff           CALL 0x100065c0
10006b77  83c404               ADD ESP,0x4
10006b7a  47                   INC EDI
10006b7b  83ff30               CMP EDI,0x30
10006b7e  7ccb                 JL 0x10006b4b
10006b80  a19c070110           MOV EAX,[0x1001079c]
10006b85  50                   PUSH EAX
10006b86  ffd6                 CALL ESI
10006b88  a1ac070110           MOV EAX,[0x100107ac]
10006b8d  50                   PUSH EAX
10006b8e  ffd6                 CALL ESI
10006b90  a1bc070110           MOV EAX,[0x100107bc]
10006b95  50                   PUSH EAX
10006b96  ffd6                 CALL ESI
10006b98  a17c070110           MOV EAX,[0x1001077c]
10006b9d  50                   PUSH EAX
10006b9e  ffd6                 CALL ESI
10006ba0  5f                   POP EDI
10006ba1  5e                   POP ESI
10006ba2  5b                   POP EBX
10006ba3  c3                   RET
; undefined 12 bytes at 10006ba4

; ==== FUNCTION __lock entry=10006bb0 sig=void __cdecl __lock(int _File)
10006bb0  55                   PUSH EBP
10006bb1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006bb5  8bec                 MOV EBP,ESP
10006bb7  56                   PUSH ESI
10006bb8  57                   PUSH EDI
10006bb9  8d3c8578070110       LEA EDI,[EAX*0x4 + 0x10010778]
10006bc0  833f00               CMP dword ptr [EDI],0x0
10006bc3  7546                 JNZ 0x10006c0b
10006bc5  6a18                 PUSH 0x18
10006bc7  e814faffff           CALL 0x100065e0
10006bcc  83c404               ADD ESP,0x4
10006bcf  8bf0                 MOV ESI,EAX
10006bd1  85f6                 TEST ESI,ESI
10006bd3  750a                 JNZ 0x10006bdf
10006bd5  6a11                 PUSH 0x11
10006bd7  e8f4feffff           CALL 0x10006ad0
10006bdc  83c404               ADD ESP,0x4
10006bdf  6a11                 PUSH 0x11
10006be1  e8caffffff           CALL 0x10006bb0
10006be6  83c404               ADD ESP,0x4
10006be9  833f00               CMP dword ptr [EDI],0x0
10006bec  56                   PUSH ESI
10006bed  750a                 JNZ 0x10006bf9
10006bef  ff15b0410110         CALL dword ptr [0x100141b0]
10006bf5  8937                 MOV dword ptr [EDI],ESI
10006bf7  eb08                 JMP 0x10006c01
10006bf9  e8c2f9ffff           CALL 0x100065c0
10006bfe  83c404               ADD ESP,0x4
10006c01  6a11                 PUSH 0x11
10006c03  e818000000           CALL 0x10006c20
10006c08  83c404               ADD ESP,0x4
10006c0b  8b07                 MOV EAX,dword ptr [EDI]
10006c0d  50                   PUSH EAX
10006c0e  ff15b8410110         CALL dword ptr [0x100141b8]
10006c14  5f                   POP EDI
10006c15  5e                   POP ESI
10006c16  5d                   POP EBP
10006c17  c3                   RET
; undefined 8 bytes at 10006c18

; ==== FUNCTION FUN_10006c20 entry=10006c20 sig=undefined __cdecl FUN_10006c20(int param_1)
10006c20  55                   PUSH EBP
10006c21  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006c25  8bec                 MOV EBP,ESP
10006c27  8b0c8578070110       MOV ECX,dword ptr [EAX*0x4 + 0x10010778]
10006c2e  51                   PUSH ECX
10006c2f  ff15bc410110         CALL dword ptr [0x100141bc]
10006c35  5d                   POP EBP
10006c36  c3                   RET
; undefined 9 bytes at 10006c37

; ==== FUNCTION FID_conflict:__lock_file entry=10006c40 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10006c40  55                   PUSH EBP
10006c41  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006c45  8bec                 MOV EBP,ESP
10006c47  3df80d0110           CMP EAX,0x10010df8
10006c4c  721c                 JC 0x10006c6a
10006c4e  3d58100110           CMP EAX,0x10011058
10006c53  7715                 JA 0x10006c6a
10006c55  2df80d0110           SUB EAX,0x10010df8
10006c5a  c1f805               SAR EAX,0x5
10006c5d  83c01c               ADD EAX,0x1c
10006c60  50                   PUSH EAX
10006c61  e84affffff           CALL 0x10006bb0
10006c66  8be5                 MOV ESP,EBP
10006c68  5d                   POP EBP
10006c69  c3                   RET
10006c6a  83c020               ADD EAX,0x20
10006c6d  50                   PUSH EAX
10006c6e  ff15b8410110         CALL dword ptr [0x100141b8]
10006c74  5d                   POP EBP
10006c75  c3                   RET
; undefined 10 bytes at 10006c76

; ==== FUNCTION FID_conflict:__lock_file2 entry=10006c80 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10006c80  55                   PUSH EBP
10006c81  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006c85  8bec                 MOV EBP,ESP
10006c87  83f814               CMP EAX,0x14
10006c8a  7d0d                 JGE 0x10006c99
10006c8c  83c01c               ADD EAX,0x1c
10006c8f  50                   PUSH EAX
10006c90  e81bffffff           CALL 0x10006bb0
10006c95  8be5                 MOV ESP,EBP
10006c97  5d                   POP EBP
10006c98  c3                   RET
10006c99  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006c9c  83c020               ADD EAX,0x20
10006c9f  50                   PUSH EAX
10006ca0  ff15b8410110         CALL dword ptr [0x100141b8]
10006ca6  5d                   POP EBP
10006ca7  c3                   RET
; undefined 8 bytes at 10006ca8

; ==== FUNCTION FID_conflict:__lock_file entry=10006cb0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10006cb0  55                   PUSH EBP
10006cb1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006cb5  8bec                 MOV EBP,ESP
10006cb7  3df80d0110           CMP EAX,0x10010df8
10006cbc  721c                 JC 0x10006cda
10006cbe  3d58100110           CMP EAX,0x10011058
10006cc3  7715                 JA 0x10006cda
10006cc5  2df80d0110           SUB EAX,0x10010df8
10006cca  c1f805               SAR EAX,0x5
10006ccd  83c01c               ADD EAX,0x1c
10006cd0  50                   PUSH EAX
10006cd1  e84affffff           CALL 0x10006c20
10006cd6  8be5                 MOV ESP,EBP
10006cd8  5d                   POP EBP
10006cd9  c3                   RET
10006cda  83c020               ADD EAX,0x20
10006cdd  50                   PUSH EAX
10006cde  ff15bc410110         CALL dword ptr [0x100141bc]
10006ce4  5d                   POP EBP
10006ce5  c3                   RET
; undefined 10 bytes at 10006ce6

; ==== FUNCTION FID_conflict:__lock_file2 entry=10006cf0 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10006cf0  55                   PUSH EBP
10006cf1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006cf5  8bec                 MOV EBP,ESP
10006cf7  83f814               CMP EAX,0x14
10006cfa  7d0d                 JGE 0x10006d09
10006cfc  83c01c               ADD EAX,0x1c
10006cff  50                   PUSH EAX
10006d00  e81bffffff           CALL 0x10006c20
10006d05  8be5                 MOV ESP,EBP
10006d07  5d                   POP EBP
10006d08  c3                   RET
10006d09  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006d0c  83c020               ADD EAX,0x20
10006d0f  50                   PUSH EAX
10006d10  ff15bc410110         CALL dword ptr [0x100141bc]
10006d16  5d                   POP EBP
10006d17  c3                   RET
; undefined 8 bytes at 10006d18

; ==== FUNCTION __close entry=10006d20 sig=int __cdecl __close(int _FileHandle)
10006d20  56                   PUSH ESI
10006d21  57                   PUSH EDI
10006d22  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006d26  3935a0300110         CMP dword ptr [0x100130a0],ESI
10006d2c  7642                 JBE 0x10006d70
10006d2e  8bc6                 MOV EAX,ESI
10006d30  8bce                 MOV ECX,ESI
10006d32  83e0e7               AND EAX,0xffffffe7
10006d35  83e11f               AND ECX,0x1f
10006d38  c1f803               SAR EAX,0x3
10006d3b  c1e102               SHL ECX,0x2
10006d3e  8b90a02f0110         MOV EDX,dword ptr [EAX + 0x10012fa0]
10006d44  8d04c9               LEA EAX,[ECX + ECX*0x8]
10006d47  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
10006d4c  7422                 JZ 0x10006d70
10006d4e  56                   PUSH ESI
10006d4f  e87c3f0000           CALL 0x1000acd0
10006d54  83c404               ADD ESP,0x4
10006d57  56                   PUSH ESI
10006d58  e833000000           CALL 0x10006d90
10006d5d  83c404               ADD ESP,0x4
10006d60  8bf8                 MOV EDI,EAX
10006d62  56                   PUSH ESI
10006d63  e8d83f0000           CALL 0x1000ad40
10006d68  83c404               ADD ESP,0x4
10006d6b  8bc7                 MOV EAX,EDI
10006d6d  5f                   POP EDI
10006d6e  5e                   POP ESI
10006d6f  c3                   RET
10006d70  e84b3e0000           CALL 0x1000abc0
10006d75  c70009000000         MOV dword ptr [EAX],0x9
10006d7b  e8503e0000           CALL 0x1000abd0
10006d80  5f                   POP EDI
10006d81  c70000000000         MOV dword ptr [EAX],0x0
10006d87  b8ffffffff           MOV EAX,0xffffffff
10006d8c  5e                   POP ESI
10006d8d  c3                   RET
; undefined 2 bytes at 10006d8e

; ==== FUNCTION __close_lk entry=10006d90 sig=undefined4 __cdecl __close_lk(uint param_1)
10006d90  56                   PUSH ESI
10006d91  57                   PUSH EDI
10006d92  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006d96  83fe01               CMP ESI,0x1
10006d99  7405                 JZ 0x10006da0
10006d9b  83fe02               CMP ESI,0x2
10006d9e  751a                 JNZ 0x10006dba
10006da0  6a02                 PUSH 0x2
10006da2  e8d93e0000           CALL 0x1000ac80
10006da7  83c404               ADD ESP,0x4
10006daa  8bf8                 MOV EDI,EAX
10006dac  6a01                 PUSH 0x1
10006dae  e8cd3e0000           CALL 0x1000ac80
10006db3  83c404               ADD ESP,0x4
10006db6  3bf8                 CMP EDI,EAX
10006db8  741e                 JZ 0x10006dd8
10006dba  56                   PUSH ESI
10006dbb  e8c03e0000           CALL 0x1000ac80
10006dc0  83c404               ADD ESP,0x4
10006dc3  50                   PUSH EAX
10006dc4  ff15c8410110         CALL dword ptr [0x100141c8]
10006dca  85c0                 TEST EAX,EAX
10006dcc  750a                 JNZ 0x10006dd8
10006dce  ff15c4410110         CALL dword ptr [0x100141c4]
10006dd4  8bf8                 MOV EDI,EAX
10006dd6  eb02                 JMP 0x10006dda
10006dd8  33ff                 XOR EDI,EDI
10006dda  56                   PUSH ESI
10006ddb  e8003e0000           CALL 0x1000abe0
10006de0  83c404               ADD ESP,0x4
10006de3  85ff                 TEST EDI,EDI
10006de5  7411                 JZ 0x10006df8
10006de7  57                   PUSH EDI
10006de8  e8533d0000           CALL 0x1000ab40
10006ded  83c404               ADD ESP,0x4
10006df0  b8ffffffff           MOV EAX,0xffffffff
10006df5  5f                   POP EDI
10006df6  5e                   POP ESI
10006df7  c3                   RET
10006df8  8bc6                 MOV EAX,ESI
10006dfa  83e61f               AND ESI,0x1f
10006dfd  c1e602               SHL ESI,0x2
10006e00  83e0e7               AND EAX,0xffffffe7
10006e03  c1f803               SAR EAX,0x3
10006e06  5f                   POP EDI
10006e07  8b88a02f0110         MOV ECX,dword ptr [EAX + 0x10012fa0]
10006e0d  8d04f6               LEA EAX,[ESI + ESI*0x8]
10006e10  5e                   POP ESI
10006e11  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
10006e16  33c0                 XOR EAX,EAX
10006e18  c3                   RET
; undefined 7 bytes at 10006e19

; ==== FUNCTION __freebuf entry=10006e20 sig=void __cdecl __freebuf(FILE * _File)
10006e20  56                   PUSH ESI
10006e21  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006e25  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10006e28  a883                 TEST AL,0x83
10006e2a  742b                 JZ 0x10006e57
10006e2c  a808                 TEST AL,0x8
10006e2e  7427                 JZ 0x10006e57
10006e30  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10006e33  50                   PUSH EAX
10006e34  e887f7ffff           CALL 0x100065c0
10006e39  83c404               ADD ESP,0x4
10006e3c  c70600000000         MOV dword ptr [ESI],0x0
10006e42  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
10006e49  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10006e50  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10006e57  5e                   POP ESI
10006e58  c3                   RET
; undefined 7 bytes at 10006e59

; ==== FUNCTION __fflush_lk entry=10006e60 sig=int __cdecl __fflush_lk(FILE * param_1)
10006e60  56                   PUSH ESI
10006e61  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006e65  56                   PUSH ESI
10006e66  e835000000           CALL 0x10006ea0
10006e6b  83c404               ADD ESP,0x4
10006e6e  85c0                 TEST EAX,EAX
10006e70  7407                 JZ 0x10006e79
10006e72  b8ffffffff           MOV EAX,0xffffffff
10006e77  5e                   POP ESI
10006e78  c3                   RET
10006e79  f6460d40             TEST byte ptr [ESI + 0xd],0x40
10006e7d  7419                 JZ 0x10006e98
10006e7f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10006e82  50                   PUSH EAX
10006e83  e8e83e0000           CALL 0x1000ad70
10006e88  83c404               ADD ESP,0x4
10006e8b  83f801               CMP EAX,0x1
10006e8e  b800000000           MOV EAX,0x0
10006e93  5e                   POP ESI
10006e94  83d0ff               ADC EAX,-0x1
10006e97  c3                   RET
10006e98  33c0                 XOR EAX,EAX
10006e9a  5e                   POP ESI
10006e9b  c3                   RET
; undefined 4 bytes at 10006e9c

; ==== FUNCTION __flush entry=10006ea0 sig=int __cdecl __flush(FILE * _File)
10006ea0  53                   PUSH EBX
10006ea1  56                   PUSH ESI
10006ea2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006ea6  57                   PUSH EDI
10006ea7  33ff                 XOR EDI,EDI
10006ea9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10006eac  8bc8                 MOV ECX,EAX
10006eae  80e103               AND CL,0x3
10006eb1  80f902               CMP CL,0x2
10006eb4  753c                 JNZ 0x10006ef2
10006eb6  a908010000           TEST EAX,0x108
10006ebb  7435                 JZ 0x10006ef2
10006ebd  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10006ec0  8b1e                 MOV EBX,dword ptr [ESI]
10006ec2  2bd8                 SUB EBX,EAX
10006ec4  85db                 TEST EBX,EBX
10006ec6  7e2a                 JLE 0x10006ef2
10006ec8  53                   PUSH EBX
10006ec9  50                   PUSH EAX
10006eca  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10006ecd  50                   PUSH EAX
10006ece  e8cd040000           CALL 0x100073a0
10006ed3  83c40c               ADD ESP,0xc
10006ed6  3bc3                 CMP EAX,EBX
10006ed8  750f                 JNZ 0x10006ee9
10006eda  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10006edd  a880                 TEST AL,0x80
10006edf  7411                 JZ 0x10006ef2
10006ee1  83e0fd               AND EAX,0xfffffffd
10006ee4  89460c               MOV dword ptr [ESI + 0xc],EAX
10006ee7  eb09                 JMP 0x10006ef2
10006ee9  834e0c20             OR dword ptr [ESI + 0xc],0x20
10006eed  bfffffffff           MOV EDI,0xffffffff
10006ef2  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10006ef5  8906                 MOV dword ptr [ESI],EAX
10006ef7  8bc7                 MOV EAX,EDI
10006ef9  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10006f00  5f                   POP EDI
10006f01  5e                   POP ESI
10006f02  5b                   POP EBX
10006f03  c3                   RET
; undefined 12 bytes at 10006f04

; ==== FUNCTION FUN_10006f10 entry=10006f10 sig=undefined __stdcall FUN_10006f10(void)
10006f10  6a01                 PUSH 0x1
10006f12  e809000000           CALL 0x10006f20
10006f17  83c404               ADD ESP,0x4
10006f1a  c3                   RET

; ==== FUNCTION FUN_10006f1b entry=10006f1b sig=undefined FUN_10006f1b(void)
10006f1b  cc                   INT3

; ==== FUNCTION FUN_10006f1c entry=10006f1c sig=undefined FUN_10006f1c(void)
10006f1c  cc                   INT3

; ==== FUNCTION FUN_10006f1d entry=10006f1d sig=undefined FUN_10006f1d(void)
10006f1d  cc                   INT3

; ==== FUNCTION FUN_10006f1e entry=10006f1e sig=undefined FUN_10006f1e(void)
10006f1e  cc                   INT3

; ==== FUNCTION FUN_10006f1f entry=10006f1f sig=undefined FUN_10006f1f(void)
10006f1f  cc                   INT3

; ==== FUNCTION flsall entry=10006f20 sig=int __cdecl flsall(int param_1)
10006f20  83ec04               SUB ESP,0x4
10006f23  53                   PUSH EBX
10006f24  56                   PUSH ESI
10006f25  57                   PUSH EDI
10006f26  33db                 XOR EBX,EBX
10006f28  55                   PUSH EBP
10006f29  33ff                 XOR EDI,EDI
10006f2b  895c2410             MOV dword ptr [ESP + 0x10],EBX
10006f2f  6a02                 PUSH 0x2
10006f31  e87afcffff           CALL 0x10006bb0
10006f36  83c404               ADD ESP,0x4
10006f39  391d902f0110         CMP dword ptr [0x10012f90],EBX
10006f3f  0f8e85000000         JLE 0x10006fca
10006f45  33ed                 XOR EBP,EBP
10006f47  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10006f4b  a1881f0110           MOV EAX,[0x10011f88]
10006f50  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10006f53  85c0                 TEST EAX,EAX
10006f55  7465                 JZ 0x10006fbc
10006f57  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10006f5b  745f                 JZ 0x10006fbc
10006f5d  50                   PUSH EAX
10006f5e  57                   PUSH EDI
10006f5f  e81cfdffff           CALL 0x10006c80
10006f64  83c408               ADD ESP,0x8
10006f67  a1881f0110           MOV EAX,[0x10011f88]
10006f6c  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10006f6f  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10006f72  a883                 TEST AL,0x83
10006f74  7434                 JZ 0x10006faa
10006f76  83fe01               CMP ESI,0x1
10006f79  7511                 JNZ 0x10006f8c
10006f7b  51                   PUSH ECX
10006f7c  e8dffeffff           CALL 0x10006e60
10006f81  83c404               ADD ESP,0x4
10006f84  83f8ff               CMP EAX,-0x1
10006f87  7421                 JZ 0x10006faa
10006f89  43                   INC EBX
10006f8a  eb1e                 JMP 0x10006faa
10006f8c  85f6                 TEST ESI,ESI
10006f8e  751a                 JNZ 0x10006faa
10006f90  a802                 TEST AL,0x2
10006f92  7416                 JZ 0x10006faa
10006f94  51                   PUSH ECX
10006f95  e8c6feffff           CALL 0x10006e60
10006f9a  83c404               ADD ESP,0x4
10006f9d  83f8ff               CMP EAX,-0x1
10006fa0  7508                 JNZ 0x10006faa
10006fa2  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
10006faa  a1881f0110           MOV EAX,[0x10011f88]
10006faf  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10006fb2  51                   PUSH ECX
10006fb3  57                   PUSH EDI
10006fb4  e837fdffff           CALL 0x10006cf0
10006fb9  83c408               ADD ESP,0x8
10006fbc  83c504               ADD EBP,0x4
10006fbf  47                   INC EDI
10006fc0  3b3d902f0110         CMP EDI,dword ptr [0x10012f90]
10006fc6  7c83                 JL 0x10006f4b
10006fc8  eb04                 JMP 0x10006fce
10006fca  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10006fce  6a02                 PUSH 0x2
10006fd0  e84bfcffff           CALL 0x10006c20
10006fd5  83c404               ADD ESP,0x4
10006fd8  8bc3                 MOV EAX,EBX
10006fda  83fe01               CMP ESI,0x1
10006fdd  7404                 JZ 0x10006fe3
10006fdf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006fe3  5d                   POP EBP
10006fe4  5f                   POP EDI
10006fe5  5e                   POP ESI
10006fe6  5b                   POP EBX
10006fe7  83c404               ADD ESP,0x4
10006fea  c3                   RET
; undefined 5 bytes at 10006feb

; ==== FUNCTION __filbuf entry=10006ff0 sig=int __cdecl __filbuf(FILE * _File)
10006ff0  56                   PUSH ESI
10006ff1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006ff5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10006ff8  a883                 TEST AL,0x83
10006ffa  0f84de000000         JZ 0x100070de
10007000  a840                 TEST AL,0x40
10007002  0f85d6000000         JNZ 0x100070de
10007008  a802                 TEST AL,0x2
1000700a  740d                 JZ 0x10007019
1000700c  83c820               OR EAX,0x20
1000700f  89460c               MOV dword ptr [ESI + 0xc],EAX
10007012  b8ffffffff           MOV EAX,0xffffffff
10007017  5e                   POP ESI
10007018  c3                   RET
10007019  83c801               OR EAX,0x1
1000701c  89460c               MOV dword ptr [ESI + 0xc],EAX
1000701f  a90c010000           TEST EAX,0x10c
10007024  750b                 JNZ 0x10007031
10007026  56                   PUSH ESI
10007027  e8f43d0000           CALL 0x1000ae20
1000702c  83c404               ADD ESP,0x4
1000702f  eb05                 JMP 0x10007036
10007031  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10007034  8906                 MOV dword ptr [ESI],EAX
10007036  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10007039  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000703c  50                   PUSH EAX
1000703d  8b5610               MOV EDX,dword ptr [ESI + 0x10]
10007040  51                   PUSH ECX
10007041  52                   PUSH EDX
10007042  e8a9000000           CALL 0x100070f0
10007047  83c40c               ADD ESP,0xc
1000704a  894604               MOV dword ptr [ESI + 0x4],EAX
1000704d  85c0                 TEST EAX,EAX
1000704f  7471                 JZ 0x100070c2
10007051  83f8ff               CMP EAX,-0x1
10007054  746c                 JZ 0x100070c2
10007056  8b560c               MOV EDX,dword ptr [ESI + 0xc]
10007059  f6c282               TEST DL,0x82
1000705c  7538                 JNZ 0x10007096
1000705e  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
10007061  b8200b0110           MOV EAX,0x10010b20
10007066  83f9ff               CMP ECX,-0x1
10007069  7419                 JZ 0x10007084
1000706b  8bc1                 MOV EAX,ECX
1000706d  83e11f               AND ECX,0x1f
10007070  c1e102               SHL ECX,0x2
10007073  83e0e7               AND EAX,0xffffffe7
10007076  c1f803               SAR EAX,0x3
10007079  8d0cc9               LEA ECX,[ECX + ECX*0x8]
1000707c  8b80a02f0110         MOV EAX,dword ptr [EAX + 0x10012fa0]
10007082  03c1                 ADD EAX,ECX
10007084  8a4004               MOV AL,byte ptr [EAX + 0x4]
10007087  2482                 AND AL,0x82
10007089  3c82                 CMP AL,0x82
1000708b  7509                 JNZ 0x10007096
1000708d  81ca00200000         OR EDX,0x2000
10007093  89560c               MOV dword ptr [ESI + 0xc],EDX
10007096  817e1800020000       CMP dword ptr [ESI + 0x18],0x200
1000709d  7513                 JNZ 0x100070b2
1000709f  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100070a2  a808                 TEST AL,0x8
100070a4  740c                 JZ 0x100070b2
100070a6  f6c404               TEST AH,0x4
100070a9  7507                 JNZ 0x100070b2
100070ab  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
100070b2  ff4e04               DEC dword ptr [ESI + 0x4]
100070b5  8b0e                 MOV ECX,dword ptr [ESI]
100070b7  8d4101               LEA EAX,[ECX + 0x1]
100070ba  8906                 MOV dword ptr [ESI],EAX
100070bc  33c0                 XOR EAX,EAX
100070be  8a01                 MOV AL,byte ptr [ECX]
100070c0  5e                   POP ESI
100070c1  c3                   RET
100070c2  83f801               CMP EAX,0x1
100070c5  1bc0                 SBB EAX,EAX
100070c7  83e0f0               AND EAX,0xfffffff0
100070ca  83c020               ADD EAX,0x20
100070cd  09460c               OR dword ptr [ESI + 0xc],EAX
100070d0  b8ffffffff           MOV EAX,0xffffffff
100070d5  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
100070dc  5e                   POP ESI
100070dd  c3                   RET
100070de  b8ffffffff           MOV EAX,0xffffffff
100070e3  5e                   POP ESI
100070e4  c3                   RET
; undefined 11 bytes at 100070e5

; ==== FUNCTION __read entry=100070f0 sig=int __cdecl __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)
100070f0  56                   PUSH ESI
100070f1  57                   PUSH EDI
100070f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100070f6  3b35a0300110         CMP ESI,dword ptr [0x100130a0]
100070fc  734c                 JNC 0x1000714a
100070fe  8bc6                 MOV EAX,ESI
10007100  8bce                 MOV ECX,ESI
10007102  83e0e7               AND EAX,0xffffffe7
10007105  83e11f               AND ECX,0x1f
10007108  c1f803               SAR EAX,0x3
1000710b  c1e102               SHL ECX,0x2
1000710e  8b90a02f0110         MOV EDX,dword ptr [EAX + 0x10012fa0]
10007114  8d04c9               LEA EAX,[ECX + ECX*0x8]
10007117  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000711c  742c                 JZ 0x1000714a
1000711e  56                   PUSH ESI
1000711f  e8ac3b0000           CALL 0x1000acd0
10007124  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007128  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000712c  83c404               ADD ESP,0x4
1000712f  50                   PUSH EAX
10007130  51                   PUSH ECX
10007131  56                   PUSH ESI
10007132  e839000000           CALL 0x10007170
10007137  83c40c               ADD ESP,0xc
1000713a  8bf8                 MOV EDI,EAX
1000713c  56                   PUSH ESI
1000713d  e8fe3b0000           CALL 0x1000ad40
10007142  83c404               ADD ESP,0x4
10007145  8bc7                 MOV EAX,EDI
10007147  5f                   POP EDI
10007148  5e                   POP ESI
10007149  c3                   RET
1000714a  e8713a0000           CALL 0x1000abc0
1000714f  c70009000000         MOV dword ptr [EAX],0x9
10007155  e8763a0000           CALL 0x1000abd0
1000715a  5f                   POP EDI
1000715b  c70000000000         MOV dword ptr [EAX],0x0
10007161  b8ffffffff           MOV EAX,0xffffffff
10007166  5e                   POP ESI
10007167  c3                   RET
; undefined 8 bytes at 10007168

; ==== FUNCTION FUN_10007170 entry=10007170 sig=int __cdecl FUN_10007170(uint param_1, char * param_2, DWORD param_3)
10007170  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007174  83ec10               SUB ESP,0x10
10007177  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000717b  53                   PUSH EBX
1000717c  56                   PUSH ESI
1000717d  85c9                 TEST ECX,ECX
1000717f  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10007187  57                   PUSH EDI
10007188  55                   PUSH EBP
10007189  0f8407020000         JZ 0x10007396
1000718f  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10007193  83e0e7               AND EAX,0xffffffe7
10007196  c1f803               SAR EAX,0x3
10007199  8da8a02f0110         LEA EBP,[EAX + 0x10012fa0]
1000719f  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100071a3  83e01f               AND EAX,0x1f
100071a6  c1e002               SHL EAX,0x2
100071a9  8d1cc0               LEA EBX,[EAX + EAX*0x8]
100071ac  8b4500               MOV EAX,dword ptr [EBP]
100071af  03c3                 ADD EAX,EBX
100071b1  f6400402             TEST byte ptr [EAX + 0x4],0x2
100071b5  0f85db010000         JNZ 0x10007396
100071bb  f6400448             TEST byte ptr [EAX + 0x4],0x48
100071bf  741b                 JZ 0x100071dc
100071c1  8a4005               MOV AL,byte ptr [EAX + 0x5]
100071c4  3c0a                 CMP AL,0xa
100071c6  7414                 JZ 0x100071dc
100071c8  8802                 MOV byte ptr [EDX],AL
100071ca  42                   INC EDX
100071cb  49                   DEC ECX
100071cc  8b4500               MOV EAX,dword ptr [EBP]
100071cf  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
100071d7  c64418050a           MOV byte ptr [EAX + EBX*0x1 + 0x5],0xa
100071dc  8d442418             LEA EAX,[ESP + 0x18]
100071e0  6a00                 PUSH 0x0
100071e2  50                   PUSH EAX
100071e3  51                   PUSH ECX
100071e4  52                   PUSH EDX
100071e5  8b4d00               MOV ECX,dword ptr [EBP]
100071e8  8b1419               MOV EDX,dword ptr [ECX + EBX*0x1]
100071eb  52                   PUSH EDX
100071ec  ff15cc410110         CALL dword ptr [0x100141cc]
100071f2  85c0                 TEST EAX,EAX
100071f4  7551                 JNZ 0x10007247
100071f6  ff15c4410110         CALL dword ptr [0x100141c4]
100071fc  83f805               CMP EAX,0x5
100071ff  8bf0                 MOV ESI,EAX
10007201  751f                 JNZ 0x10007222
10007203  e8b8390000           CALL 0x1000abc0
10007208  c70009000000         MOV dword ptr [EAX],0x9
1000720e  e8bd390000           CALL 0x1000abd0
10007213  5d                   POP EBP
10007214  8930                 MOV dword ptr [EAX],ESI
10007216  b8ffffffff           MOV EAX,0xffffffff
1000721b  5f                   POP EDI
1000721c  5e                   POP ESI
1000721d  5b                   POP EBX
1000721e  83c410               ADD ESP,0x10
10007221  c3                   RET
10007222  83fe6d               CMP ESI,0x6d
10007225  750a                 JNZ 0x10007231
10007227  33c0                 XOR EAX,EAX
10007229  5d                   POP EBP
1000722a  5f                   POP EDI
1000722b  5e                   POP ESI
1000722c  5b                   POP EBX
1000722d  83c410               ADD ESP,0x10
10007230  c3                   RET
10007231  56                   PUSH ESI
10007232  e809390000           CALL 0x1000ab40
10007237  83c404               ADD ESP,0x4
1000723a  b8ffffffff           MOV EAX,0xffffffff
1000723f  5d                   POP EBP
10007240  5f                   POP EDI
10007241  5e                   POP ESI
10007242  5b                   POP EBX
10007243  83c410               ADD ESP,0x10
10007246  c3                   RET
10007247  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000724b  8b4d00               MOV ECX,dword ptr [EBP]
1000724e  01442414             ADD dword ptr [ESP + 0x14],EAX
10007252  8d441904             LEA EAX,[ECX + EBX*0x1 + 0x4]
10007256  8a08                 MOV CL,byte ptr [EAX]
10007258  f6c180               TEST CL,0x80
1000725b  0f8429010000         JZ 0x1000738a
10007261  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007266  740e                 JZ 0x10007276
10007268  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000726c  803a0a               CMP byte ptr [EDX],0xa
1000726f  7505                 JNZ 0x10007276
10007271  80c904               OR CL,0x4
10007274  eb03                 JMP 0x10007279
10007276  80e1fb               AND CL,0xfb
10007279  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000727d  8808                 MOV byte ptr [EAX],CL
1000727f  8bf7                 MOV ESI,EDI
10007281  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007285  03c7                 ADD EAX,EDI
10007287  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000728b  3bf8                 CMP EDI,EAX
1000728d  0f83ef000000         JNC 0x10007382
10007293  8a06                 MOV AL,byte ptr [ESI]
10007295  3c1a                 CMP AL,0x1a
10007297  0f84d2000000         JZ 0x1000736f
1000729d  3c0d                 CMP AL,0xd
1000729f  7408                 JZ 0x100072a9
100072a1  46                   INC ESI
100072a2  8807                 MOV byte ptr [EDI],AL
100072a4  e9b9000000           JMP 0x10007362
100072a9  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100072ad  49                   DEC ECX
100072ae  3bce                 CMP ECX,ESI
100072b0  761c                 JBE 0x100072ce
100072b2  8d4e01               LEA ECX,[ESI + 0x1]
100072b5  80390a               CMP byte ptr [ECX],0xa
100072b8  750b                 JNZ 0x100072c5
100072ba  83c602               ADD ESI,0x2
100072bd  c6070a               MOV byte ptr [EDI],0xa
100072c0  e99d000000           JMP 0x10007362
100072c5  8bf1                 MOV ESI,ECX
100072c7  8807                 MOV byte ptr [EDI],AL
100072c9  e994000000           JMP 0x10007362
100072ce  46                   INC ESI
100072cf  6a00                 PUSH 0x0
100072d1  8d44241c             LEA EAX,[ESP + 0x1c]
100072d5  8d4c2417             LEA ECX,[ESP + 0x17]
100072d9  50                   PUSH EAX
100072da  8b5500               MOV EDX,dword ptr [EBP]
100072dd  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
100072e5  6a01                 PUSH 0x1
100072e7  8b041a               MOV EAX,dword ptr [EDX + EBX*0x1]
100072ea  51                   PUSH ECX
100072eb  50                   PUSH EAX
100072ec  ff15cc410110         CALL dword ptr [0x100141cc]
100072f2  85c0                 TEST EAX,EAX
100072f4  750a                 JNZ 0x10007300
100072f6  ff15c4410110         CALL dword ptr [0x100141c4]
100072fc  89442414             MOV dword ptr [ESP + 0x14],EAX
10007300  837c241400           CMP dword ptr [ESP + 0x14],0x0
10007305  7558                 JNZ 0x1000735f
10007307  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000730c  7451                 JZ 0x1000735f
1000730e  8b4500               MOV EAX,dword ptr [EBP]
10007311  f644180448           TEST byte ptr [EAX + EBX*0x1 + 0x4],0x48
10007316  741d                 JZ 0x10007335
10007318  807c24130a           CMP byte ptr [ESP + 0x13],0xa
1000731d  7505                 JNZ 0x10007324
1000731f  c6070a               MOV byte ptr [EDI],0xa
10007322  eb3e                 JMP 0x10007362
10007324  c6070d               MOV byte ptr [EDI],0xd
10007327  47                   INC EDI
10007328  8a442413             MOV AL,byte ptr [ESP + 0x13]
1000732c  8b4d00               MOV ECX,dword ptr [EBP]
1000732f  88441905             MOV byte ptr [ECX + EBX*0x1 + 0x5],AL
10007333  eb2e                 JMP 0x10007363
10007335  397c2428             CMP dword ptr [ESP + 0x28],EDI
10007339  750c                 JNZ 0x10007347
1000733b  807c24130a           CMP byte ptr [ESP + 0x13],0xa
10007340  7505                 JNZ 0x10007347
10007342  c6070a               MOV byte ptr [EDI],0xa
10007345  eb1b                 JMP 0x10007362
10007347  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000734b  6a01                 PUSH 0x1
1000734d  6aff                 PUSH -0x1
1000734f  50                   PUSH EAX
10007350  e81b3b0000           CALL 0x1000ae70
10007355  83c40c               ADD ESP,0xc
10007358  807c24130a           CMP byte ptr [ESP + 0x13],0xa
1000735d  7404                 JZ 0x10007363
1000735f  c6070d               MOV byte ptr [EDI],0xd
10007362  47                   INC EDI
10007363  3974241c             CMP dword ptr [ESP + 0x1c],ESI
10007367  0f8726ffffff         JA 0x10007293
1000736d  eb13                 JMP 0x10007382
1000736f  8b4500               MOV EAX,dword ptr [EBP]
10007372  8d441804             LEA EAX,[EAX + EBX*0x1 + 0x4]
10007376  8a08                 MOV CL,byte ptr [EAX]
10007378  f6c140               TEST CL,0x40
1000737b  7505                 JNZ 0x10007382
1000737d  80c902               OR CL,0x2
10007380  8808                 MOV byte ptr [EAX],CL
10007382  2b7c2428             SUB EDI,dword ptr [ESP + 0x28]
10007386  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000738a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000738e  5d                   POP EBP
1000738f  5f                   POP EDI
10007390  5e                   POP ESI
10007391  5b                   POP EBX
10007392  83c410               ADD ESP,0x10
10007395  c3                   RET
10007396  33c0                 XOR EAX,EAX
10007398  5d                   POP EBP
10007399  5f                   POP EDI
1000739a  5e                   POP ESI
1000739b  5b                   POP EBX
1000739c  83c410               ADD ESP,0x10
1000739f  c3                   RET

; ==== FUNCTION __write entry=100073a0 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
100073a0  56                   PUSH ESI
100073a1  57                   PUSH EDI
100073a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100073a6  3935a0300110         CMP dword ptr [0x100130a0],ESI
100073ac  764c                 JBE 0x100073fa
100073ae  8bc6                 MOV EAX,ESI
100073b0  8bce                 MOV ECX,ESI
100073b2  83e0e7               AND EAX,0xffffffe7
100073b5  83e11f               AND ECX,0x1f
100073b8  c1f803               SAR EAX,0x3
100073bb  c1e102               SHL ECX,0x2
100073be  8b90a02f0110         MOV EDX,dword ptr [EAX + 0x10012fa0]
100073c4  8d04c9               LEA EAX,[ECX + ECX*0x8]
100073c7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
100073cc  742c                 JZ 0x100073fa
100073ce  56                   PUSH ESI
100073cf  e8fc380000           CALL 0x1000acd0
100073d4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100073d8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100073dc  83c404               ADD ESP,0x4
100073df  50                   PUSH EAX
100073e0  51                   PUSH ECX
100073e1  56                   PUSH ESI
100073e2  e839000000           CALL 0x10007420
100073e7  83c40c               ADD ESP,0xc
100073ea  8bf8                 MOV EDI,EAX
100073ec  56                   PUSH ESI
100073ed  e84e390000           CALL 0x1000ad40
100073f2  83c404               ADD ESP,0x4
100073f5  8bc7                 MOV EAX,EDI
100073f7  5f                   POP EDI
100073f8  5e                   POP ESI
100073f9  c3                   RET
100073fa  e8c1370000           CALL 0x1000abc0
100073ff  c70009000000         MOV dword ptr [EAX],0x9
10007405  e8c6370000           CALL 0x1000abd0
1000740a  5f                   POP EDI
1000740b  c70000000000         MOV dword ptr [EAX],0x0
10007411  b8ffffffff           MOV EAX,0xffffffff
10007416  5e                   POP ESI
10007417  c3                   RET
; undefined 8 bytes at 10007418

; ==== FUNCTION FUN_10007420 entry=10007420 sig=int __cdecl FUN_10007420(uint param_1, char * param_2, uint param_3)
10007420  81ec18040000         SUB ESP,0x418
10007426  53                   PUSH EBX
10007427  56                   PUSH ESI
10007428  57                   PUSH EDI
10007429  33db                 XOR EBX,EBX
1000742b  895c241c             MOV dword ptr [ESP + 0x1c],EBX
1000742f  55                   PUSH EBP
10007430  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
10007437  3beb                 CMP EBP,EBX
10007439  750d                 JNZ 0x10007448
1000743b  33c0                 XOR EAX,EAX
1000743d  5d                   POP EBP
1000743e  5f                   POP EDI
1000743f  5e                   POP ESI
10007440  5b                   POP EBX
10007441  81c418040000         ADD ESP,0x418
10007447  c3                   RET
10007448  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
1000744f  8bc2                 MOV EAX,EDX
10007451  83e0e7               AND EAX,0xffffffe7
10007454  c1f803               SAR EAX,0x3
10007457  05a02f0110           ADD EAX,0x10012fa0
1000745c  89442418             MOV dword ptr [ESP + 0x18],EAX
10007460  8bc2                 MOV EAX,EDX
10007462  83e01f               AND EAX,0x1f
10007465  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10007469  c1e002               SHL EAX,0x2
1000746c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
1000746f  8b06                 MOV EAX,dword ptr [ESI]
10007471  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10007475  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
1000747a  740d                 JZ 0x10007489
1000747c  6a02                 PUSH 0x2
1000747e  6a00                 PUSH 0x0
10007480  52                   PUSH EDX
10007481  e8ea390000           CALL 0x1000ae70
10007486  83c40c               ADD ESP,0xc
10007489  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000748d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10007491  0308                 ADD ECX,dword ptr [EAX]
10007493  f6410480             TEST byte ptr [ECX + 0x4],0x80
10007497  0f8488000000         JZ 0x10007525
1000749d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100074a5  8bbc2430040000       MOV EDI,dword ptr [ESP + 0x430]
100074ac  8bc7                 MOV EAX,EDI
100074ae  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
100074b5  3bc5                 CMP EAX,EBP
100074b7  0f83a1000000         JNC 0x1000755e
100074bd  8d742424             LEA ESI,[ESP + 0x24]
100074c1  8bc7                 MOV EAX,EDI
100074c3  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
100074ca  3bc5                 CMP EAX,EBP
100074cc  731e                 JNC 0x100074ec
100074ce  8a07                 MOV AL,byte ptr [EDI]
100074d0  47                   INC EDI
100074d1  3c0a                 CMP AL,0xa
100074d3  7505                 JNZ 0x100074da
100074d5  c6060d               MOV byte ptr [ESI],0xd
100074d8  43                   INC EBX
100074d9  46                   INC ESI
100074da  8806                 MOV byte ptr [ESI],AL
100074dc  46                   INC ESI
100074dd  8bc6                 MOV EAX,ESI
100074df  8d4c2424             LEA ECX,[ESP + 0x24]
100074e3  2bc1                 SUB EAX,ECX
100074e5  3d00040000           CMP EAX,0x400
100074ea  7cd5                 JL 0x100074c1
100074ec  8d442424             LEA EAX,[ESP + 0x24]
100074f0  6a00                 PUSH 0x0
100074f2  2bf0                 SUB ESI,EAX
100074f4  8d4c2428             LEA ECX,[ESP + 0x28]
100074f8  8d442418             LEA EAX,[ESP + 0x18]
100074fc  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007500  50                   PUSH EAX
10007501  56                   PUSH ESI
10007502  51                   PUSH ECX
10007503  8b02                 MOV EAX,dword ptr [EDX]
10007505  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10007509  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
1000750c  52                   PUSH EDX
1000750d  ff15d0410110         CALL dword ptr [0x100141d0]
10007513  85c0                 TEST EAX,EAX
10007515  743d                 JZ 0x10007554
10007517  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000751b  01442420             ADD dword ptr [ESP + 0x20],EAX
1000751f  3bf0                 CMP ESI,EAX
10007521  7e89                 JLE 0x100074ac
10007523  eb39                 JMP 0x1000755e
10007525  8d442414             LEA EAX,[ESP + 0x14]
10007529  6a00                 PUSH 0x0
1000752b  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
10007532  50                   PUSH EAX
10007533  55                   PUSH EBP
10007534  8b09                 MOV ECX,dword ptr [ECX]
10007536  52                   PUSH EDX
10007537  51                   PUSH ECX
10007538  ff15d0410110         CALL dword ptr [0x100141d0]
1000753e  85c0                 TEST EAX,EAX
10007540  7412                 JZ 0x10007554
10007542  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000754a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000754e  89442420             MOV dword ptr [ESP + 0x20],EAX
10007552  eb0a                 JMP 0x1000755e
10007554  ff15c4410110         CALL dword ptr [0x100141c4]
1000755a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000755e  837c242000           CMP dword ptr [ESP + 0x20],0x0
10007563  0f85a1000000         JNZ 0x1000760a
10007569  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000756e  744a                 JZ 0x100075ba
10007570  837c241005           CMP dword ptr [ESP + 0x10],0x5
10007575  7526                 JNZ 0x1000759d
10007577  e844360000           CALL 0x1000abc0
1000757c  c70009000000         MOV dword ptr [EAX],0x9
10007582  e849360000           CALL 0x1000abd0
10007587  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000758b  5d                   POP EBP
1000758c  5f                   POP EDI
1000758d  8908                 MOV dword ptr [EAX],ECX
1000758f  b8ffffffff           MOV EAX,0xffffffff
10007594  5e                   POP ESI
10007595  5b                   POP EBX
10007596  81c418040000         ADD ESP,0x418
1000759c  c3                   RET
1000759d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100075a1  51                   PUSH ECX
100075a2  e899350000           CALL 0x1000ab40
100075a7  83c404               ADD ESP,0x4
100075aa  b8ffffffff           MOV EAX,0xffffffff
100075af  5d                   POP EBP
100075b0  5f                   POP EDI
100075b1  5e                   POP ESI
100075b2  5b                   POP EBX
100075b3  81c418040000         ADD ESP,0x418
100075b9  c3                   RET
100075ba  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100075be  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100075c2  8b10                 MOV EDX,dword ptr [EAX]
100075c4  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
100075c9  7419                 JZ 0x100075e4
100075cb  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
100075d2  80381a               CMP byte ptr [EAX],0x1a
100075d5  750d                 JNZ 0x100075e4
100075d7  33c0                 XOR EAX,EAX
100075d9  5d                   POP EBP
100075da  5f                   POP EDI
100075db  5e                   POP ESI
100075dc  5b                   POP EBX
100075dd  81c418040000         ADD ESP,0x418
100075e3  c3                   RET
100075e4  e8d7350000           CALL 0x1000abc0
100075e9  c7001c000000         MOV dword ptr [EAX],0x1c
100075ef  e8dc350000           CALL 0x1000abd0
100075f4  5d                   POP EBP
100075f5  c70000000000         MOV dword ptr [EAX],0x0
100075fb  b8ffffffff           MOV EAX,0xffffffff
10007600  5f                   POP EDI
10007601  5e                   POP ESI
10007602  5b                   POP EBX
10007603  81c418040000         ADD ESP,0x418
10007609  c3                   RET
1000760a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000760e  5d                   POP EBP
1000760f  2bc3                 SUB EAX,EBX
10007611  5f                   POP EDI
10007612  5e                   POP ESI
10007613  5b                   POP EBX
10007614  81c418040000         ADD ESP,0x418
1000761a  c3                   RET
; undefined 5 bytes at 1000761b

; ==== FUNCTION ___InternalCxxFrameHandler entry=10007620 sig=undefined4 __cdecl ___InternalCxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
10007620  56                   PUSH ESI
10007621  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10007625  813e20059319         CMP dword ptr [ESI],0x19930520
1000762b  7405                 JZ 0x10007632
1000762d  e8ee390000           CALL 0x1000b020
10007632  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007636  f6410466             TEST byte ptr [ECX + 0x4],0x66
1000763a  7429                 JZ 0x10007665
1000763c  837e0400             CMP dword ptr [ESI + 0x4],0x0
10007640  741c                 JZ 0x1000765e
10007642  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10007647  7515                 JNZ 0x1000765e
10007649  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000764d  6aff                 PUSH -0x1
1000764f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007653  56                   PUSH ESI
10007654  50                   PUSH EAX
10007655  51                   PUSH ECX
10007656  e8a5040000           CALL 0x10007b00
1000765b  83c410               ADD ESP,0x10
1000765e  b801000000           MOV EAX,0x1
10007663  5e                   POP ESI
10007664  c3                   RET
10007665  837e0c00             CMP dword ptr [ESI + 0xc],0x0
10007669  746a                 JZ 0x100076d5
1000766b  813963736de0         CMP dword ptr [ECX],0xe06d7363
10007671  753a                 JNZ 0x100076ad
10007673  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
1000767a  7631                 JBE 0x100076ad
1000767c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
1000767f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10007682  85d2                 TEST EDX,EDX
10007684  7427                 JZ 0x100076ad
10007686  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000768a  50                   PUSH EAX
1000768b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000768f  50                   PUSH EAX
10007690  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10007694  50                   PUSH EAX
10007695  56                   PUSH ESI
10007696  8b742424             MOV ESI,dword ptr [ESP + 0x24]
1000769a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000769e  56                   PUSH ESI
1000769f  50                   PUSH EAX
100076a0  8b742424             MOV ESI,dword ptr [ESP + 0x24]
100076a4  56                   PUSH ESI
100076a5  51                   PUSH ECX
100076a6  ffd2                 CALL EDX
100076a8  83c420               ADD ESP,0x20
100076ab  5e                   POP ESI
100076ac  c3                   RET
100076ad  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100076b1  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100076b5  50                   PUSH EAX
100076b6  52                   PUSH EDX
100076b7  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100076bb  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100076bf  50                   PUSH EAX
100076c0  56                   PUSH ESI
100076c1  8b742424             MOV ESI,dword ptr [ESP + 0x24]
100076c5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100076c9  56                   PUSH ESI
100076ca  52                   PUSH EDX
100076cb  50                   PUSH EAX
100076cc  51                   PUSH ECX
100076cd  e80e000000           CALL 0x100076e0
100076d2  83c420               ADD ESP,0x20
100076d5  b801000000           MOV EAX,0x1
100076da  5e                   POP ESI
100076db  c3                   RET
; undefined 4 bytes at 100076dc

; ==== FUNCTION FUN_100076e0 entry=100076e0 sig=undefined __cdecl FUN_100076e0(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
100076e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100076e4  83ec18               SUB ESP,0x18
100076e7  53                   PUSH EBX
100076e8  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100076eb  894c2408             MOV dword ptr [ESP + 0x8],ECX
100076ef  56                   PUSH ESI
100076f0  57                   PUSH EDI
100076f1  83f9ff               CMP ECX,-0x1
100076f4  55                   PUSH EBP
100076f5  7c09                 JL 0x10007700
100076f7  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100076fb  394804               CMP dword ptr [EAX + 0x4],ECX
100076fe  7f05                 JG 0x10007705
10007700  e81b390000           CALL 0x1000b020
10007705  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10007709  813963736de0         CMP dword ptr [ECX],0xe06d7363
1000770f  757a                 JNZ 0x1000778b
10007711  83791003             CMP dword ptr [ECX + 0x10],0x3
10007715  7574                 JNZ 0x1000778b
10007717  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
1000771e  756b                 JNZ 0x1000778b
10007720  83791c00             CMP dword ptr [ECX + 0x1c],0x0
10007724  7565                 JNZ 0x1000778b
10007726  e8650a0000           CALL 0x10008190
1000772b  83786c00             CMP dword ptr [EAX + 0x6c],0x0
1000772f  0f8443020000         JZ 0x10007978
10007735  e8560a0000           CALL 0x10008190
1000773a  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
1000773d  894c242c             MOV dword ptr [ESP + 0x2c],ECX
10007741  e84a0a0000           CALL 0x10008190
10007746  8b4070               MOV EAX,dword ptr [EAX + 0x70]
10007749  6a01                 PUSH 0x1
1000774b  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000774f  89442438             MOV dword ptr [ESP + 0x38],EAX
10007753  51                   PUSH ECX
10007754  e847390000           CALL 0x1000b0a0
10007759  83c408               ADD ESP,0x8
1000775c  85c0                 TEST EAX,EAX
1000775e  7505                 JNZ 0x10007765
10007760  e8bb380000           CALL 0x1000b020
10007765  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10007769  813963736de0         CMP dword ptr [ECX],0xe06d7363
1000776f  751a                 JNZ 0x1000778b
10007771  83791003             CMP dword ptr [ECX + 0x10],0x3
10007775  7514                 JNZ 0x1000778b
10007777  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
1000777e  750b                 JNZ 0x1000778b
10007780  83791c00             CMP dword ptr [ECX + 0x1c],0x0
10007784  7505                 JNZ 0x1000778b
10007786  e895380000           CALL 0x1000b020
1000778b  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000778f  813963736de0         CMP dword ptr [ECX],0xe06d7363
10007795  0f8599010000         JNZ 0x10007934
1000779b  83791003             CMP dword ptr [ECX + 0x10],0x3
1000779f  0f858f010000         JNZ 0x10007934
100077a5  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
100077ac  0f8582010000         JNZ 0x10007934
100077b2  8d442420             LEA EAX,[ESP + 0x20]
100077b6  8d4c241c             LEA ECX,[ESP + 0x1c]
100077ba  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100077be  50                   PUSH EAX
100077bf  8b442448             MOV EAX,dword ptr [ESP + 0x48]
100077c3  51                   PUSH ECX
100077c4  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100077c8  52                   PUSH EDX
100077c9  50                   PUSH EAX
100077ca  51                   PUSH ECX
100077cb  e890020000           CALL 0x10007a60
100077d0  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100077d4  89442424             MOV dword ptr [ESP + 0x24],EAX
100077d8  83c414               ADD ESP,0x14
100077db  394c2420             CMP dword ptr [ESP + 0x20],ECX
100077df  0f8631010000         JBE 0x10007916
100077e5  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100077e9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100077ed  3908                 CMP dword ptr [EAX],ECX
100077ef  0f8f0a010000         JG 0x100078ff
100077f5  394804               CMP dword ptr [EAX + 0x4],ECX
100077f8  0f8c01010000         JL 0x100078ff
100077fe  8b5010               MOV EDX,dword ptr [EAX + 0x10]
10007801  8b480c               MOV ECX,dword ptr [EAX + 0xc]
10007804  894c2418             MOV dword ptr [ESP + 0x18],ECX
10007808  85c9                 TEST ECX,ECX
1000780a  0f84ef000000         JZ 0x100078ff
10007810  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10007814  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10007817  8b400c               MOV EAX,dword ptr [EAX + 0xc]
1000781a  8d6804               LEA EBP,[EAX + 0x4]
1000781d  8b00                 MOV EAX,dword ptr [EAX]
1000781f  85c0                 TEST EAX,EAX
10007821  0f848f000000         JZ 0x100078b6
10007827  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000782b  8b7204               MOV ESI,dword ptr [EDX + 0x4]
1000782e  85f6                 TEST ESI,ESI
10007830  8b591c               MOV EBX,dword ptr [ECX + 0x1c]
10007833  8b4d00               MOV ECX,dword ptr [EBP]
10007836  895c2424             MOV dword ptr [ESP + 0x24],EBX
1000783a  7465                 JZ 0x100078a1
1000783c  807e0800             CMP byte ptr [ESI + 0x8],0x0
10007840  745f                 JZ 0x100078a1
10007842  397104               CMP dword ptr [ECX + 0x4],ESI
10007845  7432                 JZ 0x10007879
10007847  83c608               ADD ESI,0x8
1000784a  8b7904               MOV EDI,dword ptr [ECX + 0x4]
1000784d  83c708               ADD EDI,0x8
10007850  8a1e                 MOV BL,byte ptr [ESI]
10007852  3a1f                 CMP BL,byte ptr [EDI]
10007854  751a                 JNZ 0x10007870
10007856  0adb                 OR BL,BL
10007858  7412                 JZ 0x1000786c
1000785a  8a5e01               MOV BL,byte ptr [ESI + 0x1]
1000785d  3a5f01               CMP BL,byte ptr [EDI + 0x1]
10007860  750e                 JNZ 0x10007870
10007862  83c602               ADD ESI,0x2
10007865  83c702               ADD EDI,0x2
10007868  0adb                 OR BL,BL
1000786a  75e4                 JNZ 0x10007850
1000786c  33f6                 XOR ESI,ESI
1000786e  eb05                 JMP 0x10007875
10007870  1bf6                 SBB ESI,ESI
10007872  83deff               SBB ESI,-0x1
10007875  85f6                 TEST ESI,ESI
10007877  7524                 JNZ 0x1000789d
10007879  f60102               TEST byte ptr [ECX],0x2
1000787c  7405                 JZ 0x10007883
1000787e  f60208               TEST byte ptr [EDX],0x8
10007881  741a                 JZ 0x1000789d
10007883  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007887  8b09                 MOV ECX,dword ptr [ECX]
10007889  f6c101               TEST CL,0x1
1000788c  7405                 JZ 0x10007893
1000788e  f60201               TEST byte ptr [EDX],0x1
10007891  740a                 JZ 0x1000789d
10007893  f6c102               TEST CL,0x2
10007896  7409                 JZ 0x100078a1
10007898  f60202               TEST byte ptr [EDX],0x2
1000789b  7504                 JNZ 0x100078a1
1000789d  33c9                 XOR ECX,ECX
1000789f  eb05                 JMP 0x100078a6
100078a1  b901000000           MOV ECX,0x1
100078a6  85c9                 TEST ECX,ECX
100078a8  7520                 JNZ 0x100078ca
100078aa  48                   DEC EAX
100078ab  83c504               ADD EBP,0x4
100078ae  85c0                 TEST EAX,EAX
100078b0  0f8571ffffff         JNZ 0x10007827
100078b6  83c210               ADD EDX,0x10
100078b9  ff4c2418             DEC dword ptr [ESP + 0x18]
100078bd  837c241800           CMP dword ptr [ESP + 0x18],0x0
100078c2  0f8548ffffff         JNZ 0x10007810
100078c8  eb35                 JMP 0x100078ff
100078ca  8b442448             MOV EAX,dword ptr [ESP + 0x48]
100078ce  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100078d2  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100078d6  50                   PUSH EAX
100078d7  51                   PUSH ECX
100078d8  8b4500               MOV EAX,dword ptr [EBP]
100078db  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100078df  53                   PUSH EBX
100078e0  50                   PUSH EAX
100078e1  52                   PUSH EDX
100078e2  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
100078e6  51                   PUSH ECX
100078e7  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
100078eb  52                   PUSH EDX
100078ec  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
100078f0  50                   PUSH EAX
100078f1  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
100078f5  51                   PUSH ECX
100078f6  52                   PUSH EDX
100078f7  e8f4020000           CALL 0x10007bf0
100078fc  83c428               ADD ESP,0x28
100078ff  8344241014           ADD dword ptr [ESP + 0x10],0x14
10007904  ff44241c             INC dword ptr [ESP + 0x1c]
10007908  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000790c  39442420             CMP dword ptr [ESP + 0x20],EAX
10007910  0f87cffeffff         JA 0x100077e5
10007916  807c244000           CMP byte ptr [ESP + 0x40],0x0
1000791b  745b                 JZ 0x10007978
1000791d  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10007921  6a01                 PUSH 0x1
10007923  51                   PUSH ECX
10007924  e8b7060000           CALL 0x10007fe0
10007929  83c408               ADD ESP,0x8
1000792c  5d                   POP EBP
1000792d  5f                   POP EDI
1000792e  5e                   POP ESI
1000792f  5b                   POP EBX
10007930  83c418               ADD ESP,0x18
10007933  c3                   RET
10007934  807c244000           CMP byte ptr [ESP + 0x40],0x0
10007939  7538                 JNZ 0x10007973
1000793b  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000793f  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10007943  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10007947  50                   PUSH EAX
10007948  8b442440             MOV EAX,dword ptr [ESP + 0x40]
1000794c  51                   PUSH ECX
1000794d  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10007951  52                   PUSH EDX
10007952  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10007956  50                   PUSH EAX
10007957  8b442440             MOV EAX,dword ptr [ESP + 0x40]
1000795b  51                   PUSH ECX
1000795c  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10007960  52                   PUSH EDX
10007961  50                   PUSH EAX
10007962  51                   PUSH ECX
10007963  e818000000           CALL 0x10007980
10007968  83c420               ADD ESP,0x20
1000796b  5d                   POP EBP
1000796c  5f                   POP EDI
1000796d  5e                   POP ESI
1000796e  5b                   POP EBX
1000796f  83c418               ADD ESP,0x18
10007972  c3                   RET
10007973  e828360000           CALL 0x1000afa0
10007978  5d                   POP EBP
10007979  5f                   POP EDI
1000797a  5e                   POP ESI
1000797b  5b                   POP EBX
1000797c  83c418               ADD ESP,0x18
1000797f  c3                   RET

; ==== FUNCTION FindHandlerForForeignException entry=10007980 sig=void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
10007980  83ec08               SUB ESP,0x8
10007983  53                   PUSH EBX
10007984  56                   PUSH ESI
10007985  57                   PUSH EDI
10007986  55                   PUSH EBP
10007987  e804080000           CALL 0x10008190
1000798c  83786800             CMP dword ptr [EAX + 0x68],0x0
10007990  7435                 JZ 0x100079c7
10007992  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10007996  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
1000799a  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
1000799e  50                   PUSH EAX
1000799f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100079a3  57                   PUSH EDI
100079a4  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100079a8  56                   PUSH ESI
100079a9  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100079ad  50                   PUSH EAX
100079ae  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100079b2  51                   PUSH ECX
100079b3  52                   PUSH EDX
100079b4  50                   PUSH EAX
100079b5  e836e6ffff           CALL 0x10005ff0
100079ba  83c41c               ADD ESP,0x1c
100079bd  85c0                 TEST EAX,EAX
100079bf  0f858a000000         JNZ 0x10007a4f
100079c5  eb08                 JMP 0x100079cf
100079c7  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
100079cb  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
100079cf  8d442414             LEA EAX,[ESP + 0x14]
100079d3  8d4c2410             LEA ECX,[ESP + 0x10]
100079d7  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
100079db  50                   PUSH EAX
100079dc  51                   PUSH ECX
100079dd  53                   PUSH EBX
100079de  57                   PUSH EDI
100079df  56                   PUSH ESI
100079e0  e87b000000           CALL 0x10007a60
100079e5  83c414               ADD ESP,0x14
100079e8  8be8                 MOV EBP,EAX
100079ea  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100079ee  39442414             CMP dword ptr [ESP + 0x14],EAX
100079f2  765b                 JBE 0x10007a4f
100079f4  395d00               CMP dword ptr [EBP],EBX
100079f7  7f45                 JG 0x10007a3e
100079f9  395d04               CMP dword ptr [EBP + 0x4],EBX
100079fc  7c40                 JL 0x10007a3e
100079fe  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10007a01  c1e104               SHL ECX,0x4
10007a04  034d10               ADD ECX,dword ptr [EBP + 0x10]
10007a07  8b41f4               MOV EAX,dword ptr [ECX + -0xc]
10007a0a  85c0                 TEST EAX,EAX
10007a0c  7406                 JZ 0x10007a14
10007a0e  80780800             CMP byte ptr [EAX + 0x8],0x0
10007a12  752a                 JNZ 0x10007a3e
10007a14  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10007a18  83e910               SUB ECX,0x10
10007a1b  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10007a1f  50                   PUSH EAX
10007a20  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10007a24  57                   PUSH EDI
10007a25  55                   PUSH EBP
10007a26  6a00                 PUSH 0x0
10007a28  51                   PUSH ECX
10007a29  56                   PUSH ESI
10007a2a  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10007a2e  52                   PUSH EDX
10007a2f  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10007a33  50                   PUSH EAX
10007a34  51                   PUSH ECX
10007a35  52                   PUSH EDX
10007a36  e8b5010000           CALL 0x10007bf0
10007a3b  83c428               ADD ESP,0x28
10007a3e  83c514               ADD EBP,0x14
10007a41  ff442410             INC dword ptr [ESP + 0x10]
10007a45  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007a49  39442414             CMP dword ptr [ESP + 0x14],EAX
10007a4d  77a5                 JA 0x100079f4
10007a4f  5d                   POP EBP
10007a50  5f                   POP EDI
10007a51  5e                   POP ESI
10007a52  5b                   POP EBX
10007a53  83c408               ADD ESP,0x8
10007a56  c3                   RET
; undefined 9 bytes at 10007a57

; ==== FUNCTION GetRangeOfTrysToCheck entry=10007a60 sig=_s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
10007a60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007a64  83ec0c               SUB ESP,0xc
10007a67  53                   PUSH EBX
10007a68  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10007a6b  894c240c             MOV dword ptr [ESP + 0xc],ECX
10007a6f  56                   PUSH ESI
10007a70  57                   PUSH EDI
10007a71  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10007a74  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10007a78  55                   PUSH EBP
10007a79  89742410             MOV dword ptr [ESP + 0x10],ESI
10007a7d  89742414             MOV dword ptr [ESP + 0x14],ESI
10007a81  85ff                 TEST EDI,EDI
10007a83  7c44                 JL 0x10007ac9
10007a85  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10007a8c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007a90  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
10007a94  8d1489               LEA EDX,[ECX + ECX*0x4]
10007a97  8d6c0204             LEA EBP,[EDX + EAX*0x1 + 0x4]
10007a9b  83feff               CMP ESI,-0x1
10007a9e  7505                 JNZ 0x10007aa5
10007aa0  e87b350000           CALL 0x1000b020
10007aa5  83ed14               SUB EBP,0x14
10007aa8  4e                   DEC ESI
10007aa9  395d00               CMP dword ptr [EBP],EBX
10007aac  7d05                 JGE 0x10007ab3
10007aae  395d04               CMP dword ptr [EBP + 0x4],EBX
10007ab1  7d05                 JGE 0x10007ab8
10007ab3  83feff               CMP ESI,-0x1
10007ab6  750d                 JNZ 0x10007ac5
10007ab8  4f                   DEC EDI
10007ab9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10007abd  894c2410             MOV dword ptr [ESP + 0x10],ECX
10007ac1  89742414             MOV dword ptr [ESP + 0x14],ESI
10007ac5  85ff                 TEST EDI,EDI
10007ac7  7dd2                 JGE 0x10007a9b
10007ac9  46                   INC ESI
10007aca  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007ace  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10007ad2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007ad6  8930                 MOV dword ptr [EAX],ESI
10007ad8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007adc  890a                 MOV dword ptr [EDX],ECX
10007ade  39480c               CMP dword ptr [EAX + 0xc],ECX
10007ae1  7204                 JC 0x10007ae7
10007ae3  3bce                 CMP ECX,ESI
10007ae5  7305                 JNC 0x10007aec
10007ae7  e834350000           CALL 0x1000b020
10007aec  c1e602               SHL ESI,0x2
10007aef  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007af3  5d                   POP EBP
10007af4  5f                   POP EDI
10007af5  8d0cb6               LEA ECX,[ESI + ESI*0x4]
10007af8  5e                   POP ESI
10007af9  03c1                 ADD EAX,ECX
10007afb  5b                   POP EBX
10007afc  83c40c               ADD ESP,0xc
10007aff  c3                   RET

; ==== FUNCTION ___FrameUnwindToState entry=10007b00 sig=undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
10007b00  64a100000000         MOV EAX,FS:[0x0]
10007b06  55                   PUSH EBP
10007b07  8bec                 MOV EBP,ESP
10007b09  6aff                 PUSH -0x1
10007b0b  68c0e30010           PUSH 0x1000e3c0
10007b10  6804b10010           PUSH 0x1000b104
10007b15  50                   PUSH EAX
10007b16  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007b19  64892500000000       MOV dword ptr FS:[0x0],ESP
10007b20  83c008               ADD EAX,0x8
10007b23  83ec14               SUB ESP,0x14
10007b26  8b08                 MOV ECX,dword ptr [EAX]
10007b28  8945e0               MOV dword ptr [EBP + -0x20],EAX
10007b2b  894de4               MOV dword ptr [EBP + -0x1c],ECX
10007b2e  53                   PUSH EBX
10007b2f  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
10007b32  56                   PUSH ESI
10007b33  57                   PUSH EDI
10007b34  8965e8               MOV dword ptr [EBP + -0x18],ESP
10007b37  7470                 JZ 0x10007ba9
10007b39  837de4ff             CMP dword ptr [EBP + -0x1c],-0x1
10007b3d  7e0b                 JLE 0x10007b4a
10007b3f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10007b42  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10007b45  394804               CMP dword ptr [EAX + 0x4],ECX
10007b48  7f05                 JG 0x10007b4f
10007b4a  e8d1340000           CALL 0x1000b020
10007b4f  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10007b56  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10007b59  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10007b5c  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10007b5f  8b44c804             MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
10007b63  8945dc               MOV dword ptr [EBP + -0x24],EAX
10007b66  85c0                 TEST EAX,EAX
10007b68  7424                 JZ 0x10007b8e
10007b6a  6803010000           PUSH 0x103
10007b6f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007b72  50                   PUSH EAX
10007b73  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10007b76  50                   PUSH EAX
10007b77  e814050000           CALL 0x10008090
10007b7c  eb10                 JMP 0x10007b8e

; ==== FUNCTION FUN_10007b7e entry=10007b7e sig=undefined __stdcall FUN_10007b7e(void)
10007b7e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10007b81  50                   PUSH EAX
10007b82  e849000000           CALL 0x10007bd0
10007b87  83c404               ADD ESP,0x4
10007b8a  c3                   RET

; ==== FUNCTION FUN_10007b8b entry=10007b8b sig=undefined __stdcall FUN_10007b8b(void)
10007b8b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10007b8e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10007b95  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10007b98  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10007b9b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10007b9e  8b04ca               MOV EAX,dword ptr [EDX + ECX*0x8]
10007ba1  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10007ba4  3b4514               CMP EAX,dword ptr [EBP + 0x14]
10007ba7  7590                 JNZ 0x10007b39
10007ba9  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10007bac  3945e4               CMP dword ptr [EBP + -0x1c],EAX
10007baf  7405                 JZ 0x10007bb6
10007bb1  e86a340000           CALL 0x1000b020
10007bb6  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10007bb9  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10007bbc  5f                   POP EDI
10007bbd  5e                   POP ESI
10007bbe  5b                   POP EBX
10007bbf  8901                 MOV dword ptr [ECX],EAX
10007bc1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10007bc4  8be5                 MOV ESP,EBP
10007bc6  64a300000000         MOV FS:[0x0],EAX
10007bcc  5d                   POP EBP
10007bcd  c3                   RET
; undefined 2 bytes at 10007bce

; ==== FUNCTION FUN_10007bd0 entry=10007bd0 sig=undefined4 __cdecl FUN_10007bd0(undefined4 * param_1)
10007bd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007bd4  8b08                 MOV ECX,dword ptr [EAX]
10007bd6  813963736de0         CMP dword ptr [ECX],0xe06d7363
10007bdc  7505                 JNZ 0x10007be3
10007bde  e8bd330000           CALL 0x1000afa0
10007be3  33c0                 XOR EAX,EAX
10007be5  c3                   RET
; undefined 10 bytes at 10007be6

; ==== FUNCTION CatchIt entry=10007bf0 sig=void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
10007bf0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007bf4  53                   PUSH EBX
10007bf5  56                   PUSH ESI
10007bf6  85c0                 TEST EAX,EAX
10007bf8  57                   PUSH EDI
10007bf9  55                   PUSH EBP
10007bfa  741a                 JZ 0x10007c16
10007bfc  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10007c00  50                   PUSH EAX
10007c01  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007c05  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10007c09  50                   PUSH EAX
10007c0a  57                   PUSH EDI
10007c0b  56                   PUSH ESI
10007c0c  e8cf010000           CALL 0x10007de0
10007c11  83c410               ADD ESP,0x10
10007c14  eb08                 JMP 0x10007c1e
10007c16  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007c1a  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10007c1e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10007c22  56                   PUSH ESI
10007c23  85c0                 TEST EAX,EAX
10007c25  7503                 JNZ 0x10007c2a
10007c27  57                   PUSH EDI
10007c28  eb01                 JMP 0x10007c2b
10007c2a  50                   PUSH EAX
10007c2b  e880e2ffff           CALL 0x10005eb0
10007c30  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
10007c34  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10007c38  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10007c3c  8b4500               MOV EAX,dword ptr [EBP]
10007c3f  50                   PUSH EAX
10007c40  53                   PUSH EBX
10007c41  51                   PUSH ECX
10007c42  57                   PUSH EDI
10007c43  e8b8feffff           CALL 0x10007b00
10007c48  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10007c4c  83c410               ADD ESP,0x10
10007c4f  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10007c52  6800010000           PUSH 0x100
10007c57  40                   INC EAX
10007c58  51                   PUSH ECX
10007c59  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10007c5d  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007c61  894708               MOV dword ptr [EDI + 0x8],EAX
10007c64  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10007c67  50                   PUSH EAX
10007c68  53                   PUSH EBX
10007c69  51                   PUSH ECX
10007c6a  57                   PUSH EDI
10007c6b  56                   PUSH ESI
10007c6c  e81f000000           CALL 0x10007c90
10007c71  83c41c               ADD ESP,0x1c
10007c74  85c0                 TEST EAX,EAX
10007c76  7407                 JZ 0x10007c7f
10007c78  57                   PUSH EDI
10007c79  50                   PUSH EAX
10007c7a  e8c1e1ffff           CALL 0x10005e40
10007c7f  5d                   POP EBP
10007c80  5f                   POP EDI
10007c81  5e                   POP ESI
10007c82  5b                   POP EBX
10007c83  c3                   RET
; undefined 12 bytes at 10007c84

; ==== FUNCTION CallCatchBlock entry=10007c90 sig=void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
10007c90  64a100000000         MOV EAX,FS:[0x0]
10007c96  55                   PUSH EBP
10007c97  8bec                 MOV EBP,ESP
10007c99  6aff                 PUSH -0x1
10007c9b  68d0e30010           PUSH 0x1000e3d0
10007ca0  6804b10010           PUSH 0x1000b104
10007ca5  50                   PUSH EAX
10007ca6  64892500000000       MOV dword ptr FS:[0x0],ESP
10007cad  83ec20               SUB ESP,0x20
10007cb0  53                   PUSH EBX
10007cb1  56                   PUSH ESI
10007cb2  57                   PUSH EDI
10007cb3  8b5d18               MOV EBX,dword ptr [EBP + 0x18]
10007cb6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10007cb9  8965e8               MOV dword ptr [EBP + -0x18],ESP
10007cbc  895de4               MOV dword ptr [EBP + -0x1c],EBX
10007cbf  8d46fc               LEA EAX,[ESI + -0x4]
10007cc2  8945e0               MOV dword ptr [EBP + -0x20],EAX
10007cc5  8b08                 MOV ECX,dword ptr [EAX]
10007cc7  894dd4               MOV dword ptr [EBP + -0x2c],ECX
10007cca  e8c1040000           CALL 0x10008190
10007ccf  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
10007cd2  894dd8               MOV dword ptr [EBP + -0x28],ECX
10007cd5  e8b6040000           CALL 0x10008190
10007cda  8b4870               MOV ECX,dword ptr [EAX + 0x70]
10007cdd  894ddc               MOV dword ptr [EBP + -0x24],ECX
10007ce0  e8ab040000           CALL 0x10008190
10007ce5  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10007ce8  89486c               MOV dword ptr [EAX + 0x6c],ECX
10007ceb  e8a0040000           CALL 0x10008190
10007cf0  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10007cf3  894870               MOV dword ptr [EAX + 0x70],ECX
10007cf6  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10007cfd  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10007d00  50                   PUSH EAX
10007d01  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10007d04  50                   PUSH EAX
10007d05  53                   PUSH EBX
10007d06  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10007d09  50                   PUSH EAX
10007d0a  56                   PUSH ESI
10007d0b  e840e2ffff           CALL 0x10005f50
10007d10  83c414               ADD ESP,0x14
10007d13  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10007d16  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10007d1d  e83b000000           CALL 0x10007d5d
10007d22  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10007d25  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10007d28  5f                   POP EDI
10007d29  64890d00000000       MOV dword ptr FS:[0x0],ECX
10007d30  5e                   POP ESI
10007d31  5b                   POP EBX
10007d32  8be5                 MOV ESP,EBP
10007d34  5d                   POP EBP
10007d35  c3                   RET

; ==== FUNCTION FUN_10007d36 entry=10007d36 sig=undefined __stdcall FUN_10007d36(void)
10007d36  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10007d39  50                   PUSH EAX
10007d3a  e871000000           CALL 0x10007db0
10007d3f  83c404               ADD ESP,0x4
10007d42  c3                   RET

; ==== FUNCTION FUN_10007d43 entry=10007d43 sig=undefined4 __stdcall FUN_10007d43(void)
10007d43  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10007d46  33f6                 XOR ESI,ESI
10007d48  8975e4               MOV dword ptr [EBP + -0x1c],ESI
10007d4b  6aff                 PUSH -0x1
10007d4d  8d45f0               LEA EAX,[EBP + -0x10]
10007d50  50                   PUSH EAX
10007d51  e828e4ffff           CALL 0x1000617e
10007d56  83c408               ADD ESP,0x8
10007d59  8bc6                 MOV EAX,ESI
10007d5b  ebc8                 JMP 0x10007d25

; ==== FUNCTION FUN_10007d5d entry=10007d5d sig=undefined __stdcall FUN_10007d5d(void)
10007d5d  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
10007d60  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10007d63  8901                 MOV dword ptr [ECX],EAX
10007d65  e826040000           CALL 0x10008190
10007d6a  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
10007d6d  89486c               MOV dword ptr [EAX + 0x6c],ECX
10007d70  e81b040000           CALL 0x10008190
10007d75  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
10007d78  894870               MOV dword ptr [EAX + 0x70],ECX
10007d7b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007d7e  813863736de0         CMP dword ptr [EAX],0xe06d7363
10007d84  7527                 JNZ 0x10007dad
10007d86  83781003             CMP dword ptr [EAX + 0x10],0x3
10007d8a  7521                 JNZ 0x10007dad
10007d8c  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10007d93  7518                 JNZ 0x10007dad
10007d95  837de400             CMP dword ptr [EBP + -0x1c],0x0
10007d99  7412                 JZ 0x10007dad
10007d9b  e846e4ffff           CALL 0x100061e6
10007da0  50                   PUSH EAX
10007da1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007da4  50                   PUSH EAX
10007da5  e836020000           CALL 0x10007fe0
10007daa  83c408               ADD ESP,0x8
10007dad  c3                   RET
; undefined 2 bytes at 10007dae

; ==== FUNCTION FUN_10007db0 entry=10007db0 sig=undefined4 __cdecl FUN_10007db0(int * param_1)
10007db0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007db4  8b00                 MOV EAX,dword ptr [EAX]
10007db6  813863736de0         CMP dword ptr [EAX],0xe06d7363
10007dbc  751b                 JNZ 0x10007dd9
10007dbe  83781003             CMP dword ptr [EAX + 0x10],0x3
10007dc2  7515                 JNZ 0x10007dd9
10007dc4  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10007dcb  750c                 JNZ 0x10007dd9
10007dcd  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10007dd1  7506                 JNZ 0x10007dd9
10007dd3  b801000000           MOV EAX,0x1
10007dd8  c3                   RET
10007dd9  33c0                 XOR EAX,EAX
10007ddb  c3                   RET
; undefined 4 bytes at 10007ddc

; ==== FUNCTION BuildCatchObject entry=10007de0 sig=void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
10007de0  64a100000000         MOV EAX,FS:[0x0]
10007de6  55                   PUSH EBP
10007de7  8bec                 MOV EBP,ESP
10007de9  6aff                 PUSH -0x1
10007deb  68e8e30010           PUSH 0x1000e3e8
10007df0  6804b10010           PUSH 0x1000b104
10007df5  50                   PUSH EAX
10007df6  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10007df9  64892500000000       MOV dword ptr FS:[0x0],ESP
10007e00  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10007e03  83ec08               SUB ESP,0x8
10007e06  85c0                 TEST EAX,EAX
10007e08  53                   PUSH EBX
10007e09  56                   PUSH ESI
10007e0a  57                   PUSH EDI
10007e0b  8965e8               MOV dword ptr [EBP + -0x18],ESP
10007e0e  0f84ba010000         JZ 0x10007fce
10007e14  80780800             CMP byte ptr [EAX + 0x8],0x0
10007e18  0f84b0010000         JZ 0x10007fce
10007e1e  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10007e21  85c9                 TEST ECX,ECX
10007e23  0f84a5010000         JZ 0x10007fce
10007e29  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10007e2c  8d74010c             LEA ESI,[ECX + EAX*0x1 + 0xc]
10007e30  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10007e37  f60208               TEST byte ptr [EDX],0x8
10007e3a  7448                 JZ 0x10007e84
10007e3c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10007e3f  6a01                 PUSH 0x1
10007e41  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007e44  50                   PUSH EAX
10007e45  e856320000           CALL 0x1000b0a0
10007e4a  83c408               ADD ESP,0x8
10007e4d  85c0                 TEST EAX,EAX
10007e4f  0f845d010000         JZ 0x10007fb2
10007e55  6a01                 PUSH 0x1
10007e57  56                   PUSH ESI
10007e58  e863320000           CALL 0x1000b0c0
10007e5d  83c408               ADD ESP,0x8
10007e60  85c0                 TEST EAX,EAX
10007e62  0f844a010000         JZ 0x10007fb2
10007e68  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007e6b  8906                 MOV dword ptr [ESI],EAX
10007e6d  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10007e70  83c708               ADD EDI,0x8
10007e73  57                   PUSH EDI
10007e74  50                   PUSH EAX
10007e75  e8e6010000           CALL 0x10008060
10007e7a  83c408               ADD ESP,0x8
10007e7d  8906                 MOV dword ptr [ESI],EAX
10007e7f  e943010000           JMP 0x10007fc7
10007e84  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10007e87  f60701               TEST byte ptr [EDI],0x1
10007e8a  7465                 JZ 0x10007ef1
10007e8c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10007e8f  6a01                 PUSH 0x1
10007e91  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007e94  50                   PUSH EAX
10007e95  e806320000           CALL 0x1000b0a0
10007e9a  83c408               ADD ESP,0x8
10007e9d  85c0                 TEST EAX,EAX
10007e9f  0f840d010000         JZ 0x10007fb2
10007ea5  6a01                 PUSH 0x1
10007ea7  56                   PUSH ESI
10007ea8  e813320000           CALL 0x1000b0c0
10007ead  83c408               ADD ESP,0x8
10007eb0  85c0                 TEST EAX,EAX
10007eb2  0f84fa000000         JZ 0x10007fb2
10007eb8  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10007ebb  50                   PUSH EAX
10007ebc  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007ebf  50                   PUSH EAX
10007ec0  56                   PUSH ESI
10007ec1  e81a330000           CALL 0x1000b1e0
10007ec6  83c40c               ADD ESP,0xc
10007ec9  837f1404             CMP dword ptr [EDI + 0x14],0x4
10007ecd  0f85f4000000         JNZ 0x10007fc7
10007ed3  8b06                 MOV EAX,dword ptr [ESI]
10007ed5  85c0                 TEST EAX,EAX
10007ed7  0f84ea000000         JZ 0x10007fc7
10007edd  83c708               ADD EDI,0x8
10007ee0  57                   PUSH EDI
10007ee1  50                   PUSH EAX
10007ee2  e879010000           CALL 0x10008060
10007ee7  83c408               ADD ESP,0x8
10007eea  8906                 MOV dword ptr [ESI],EAX
10007eec  e9d6000000           JMP 0x10007fc7
10007ef1  837f1800             CMP dword ptr [EDI + 0x18],0x0
10007ef5  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10007ef8  6a01                 PUSH 0x1
10007efa  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007efd  50                   PUSH EAX
10007efe  7546                 JNZ 0x10007f46
10007f00  e89b310000           CALL 0x1000b0a0
10007f05  83c408               ADD ESP,0x8
10007f08  85c0                 TEST EAX,EAX
10007f0a  0f84a2000000         JZ 0x10007fb2
10007f10  6a01                 PUSH 0x1
10007f12  56                   PUSH ESI
10007f13  e8a8310000           CALL 0x1000b0c0
10007f18  83c408               ADD ESP,0x8
10007f1b  85c0                 TEST EAX,EAX
10007f1d  0f848f000000         JZ 0x10007fb2
10007f23  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10007f26  50                   PUSH EAX
10007f27  83c708               ADD EDI,0x8
10007f2a  57                   PUSH EDI
10007f2b  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007f2e  50                   PUSH EAX
10007f2f  e82c010000           CALL 0x10008060
10007f34  83c408               ADD ESP,0x8
10007f37  50                   PUSH EAX
10007f38  56                   PUSH ESI
10007f39  e8a2320000           CALL 0x1000b1e0
10007f3e  83c40c               ADD ESP,0xc
10007f41  e981000000           JMP 0x10007fc7
10007f46  e855310000           CALL 0x1000b0a0
10007f4b  83c408               ADD ESP,0x8
10007f4e  85c0                 TEST EAX,EAX
10007f50  7460                 JZ 0x10007fb2
10007f52  6a01                 PUSH 0x1
10007f54  56                   PUSH ESI
10007f55  e866310000           CALL 0x1000b0c0
10007f5a  83c408               ADD ESP,0x8
10007f5d  85c0                 TEST EAX,EAX
10007f5f  7451                 JZ 0x10007fb2
10007f61  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10007f64  50                   PUSH EAX
10007f65  e876310000           CALL 0x1000b0e0
10007f6a  83c404               ADD ESP,0x4
10007f6d  85c0                 TEST EAX,EAX
10007f6f  7441                 JZ 0x10007fb2
10007f71  f60704               TEST byte ptr [EDI],0x4
10007f74  741f                 JZ 0x10007f95
10007f76  6a01                 PUSH 0x1
10007f78  8d4708               LEA EAX,[EDI + 0x8]
10007f7b  50                   PUSH EAX
10007f7c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007f7f  50                   PUSH EAX
10007f80  e8db000000           CALL 0x10008060
10007f85  83c408               ADD ESP,0x8
10007f88  50                   PUSH EAX
10007f89  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10007f8c  50                   PUSH EAX
10007f8d  56                   PUSH ESI
10007f8e  e80ddfffff           CALL 0x10005ea0
10007f93  eb32                 JMP 0x10007fc7
10007f95  8d4708               LEA EAX,[EDI + 0x8]
10007f98  50                   PUSH EAX
10007f99  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007f9c  50                   PUSH EAX
10007f9d  e8be000000           CALL 0x10008060
10007fa2  83c408               ADD ESP,0x8
10007fa5  50                   PUSH EAX
10007fa6  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10007fa9  50                   PUSH EAX
10007faa  56                   PUSH ESI
10007fab  e8e0deffff           CALL 0x10005e90
10007fb0  eb15                 JMP 0x10007fc7
10007fb2  e869300000           CALL 0x1000b020
10007fb7  eb0e                 JMP 0x10007fc7

; ==== FUNCTION FUN_10007fb9 entry=10007fb9 sig=undefined4 __stdcall FUN_10007fb9(void)
10007fb9  b801000000           MOV EAX,0x1
10007fbe  c3                   RET

; ==== FUNCTION FUN_10007fbf entry=10007fbf sig=undefined __stdcall FUN_10007fbf(void)
10007fbf  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10007fc2  e8d92f0000           CALL 0x1000afa0
10007fc7  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10007fce  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10007fd1  5f                   POP EDI
10007fd2  64a300000000         MOV FS:[0x0],EAX
10007fd8  5e                   POP ESI
10007fd9  5b                   POP EBX
10007fda  8be5                 MOV ESP,EBP
10007fdc  5d                   POP EBP
10007fdd  c3                   RET
; undefined 2 bytes at 10007fde

; ==== FUNCTION DestructExceptionObject entry=10007fe0 sig=void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
10007fe0  64a100000000         MOV EAX,FS:[0x0]
10007fe6  55                   PUSH EBP
10007fe7  8bec                 MOV EBP,ESP
10007fe9  6aff                 PUSH -0x1
10007feb  68f8e30010           PUSH 0x1000e3f8
10007ff0  6804b10010           PUSH 0x1000b104
10007ff5  50                   PUSH EAX
10007ff6  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10007ff9  64892500000000       MOV dword ptr FS:[0x0],ESP
10008000  83ec08               SUB ESP,0x8
10008003  85c9                 TEST ECX,ECX
10008005  53                   PUSH EBX
10008006  56                   PUSH ESI
10008007  57                   PUSH EDI
10008008  8965e8               MOV dword ptr [EBP + -0x18],ESP
1000800b  7434                 JZ 0x10008041
1000800d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10008010  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10008013  85c0                 TEST EAX,EAX
10008015  742a                 JZ 0x10008041
10008017  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000801e  50                   PUSH EAX
1000801f  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10008022  50                   PUSH EAX
10008023  e858deffff           CALL 0x10005e80
10008028  eb10                 JMP 0x1000803a

; ==== FUNCTION FUN_1000802a entry=1000802a sig=bool __stdcall FUN_1000802a(void)
1000802a  807d0c01             CMP byte ptr [EBP + 0xc],0x1
1000802e  1bc0                 SBB EAX,EAX
10008030  40                   INC EAX
10008031  c3                   RET

; ==== FUNCTION FUN_10008032 entry=10008032 sig=undefined __stdcall FUN_10008032(void)
10008032  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10008035  e8662f0000           CALL 0x1000afa0
1000803a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10008041  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10008044  5f                   POP EDI
10008045  64a300000000         MOV FS:[0x0],EAX
1000804b  5e                   POP ESI
1000804c  5b                   POP EBX
1000804d  8be5                 MOV ESP,EBP
1000804f  5d                   POP EBP
10008050  c3                   RET
; undefined 15 bytes at 10008051

; ==== FUNCTION AdjustPointer entry=10008060 sig=void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
10008060  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10008064  56                   PUSH ESI
10008065  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008069  8b02                 MOV EAX,dword ptr [EDX]
1000806b  03c1                 ADD EAX,ECX
1000806d  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10008070  85f6                 TEST ESI,ESI
10008072  7c0b                 JL 0x1000807f
10008074  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
10008077  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000807a  030411               ADD EAX,dword ptr [ECX + EDX*0x1]
1000807d  03c6                 ADD EAX,ESI
1000807f  5e                   POP ESI
10008080  c3                   RET
; undefined 15 bytes at 10008081

; ==== FUNCTION __CallSettingFrame@12 entry=10008090 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10008090  55                   PUSH EBP
10008091  8bec                 MOV EBP,ESP
10008093  83ec04               SUB ESP,0x4
10008096  53                   PUSH EBX
10008097  51                   PUSH ECX
10008098  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000809b  83c00c               ADD EAX,0xc
1000809e  8945fc               MOV dword ptr [EBP + -0x4],EAX
100080a1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100080a4  55                   PUSH EBP
100080a5  ff7510               PUSH dword ptr [EBP + 0x10]
100080a8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100080ab  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
100080ae  e856e1ffff           CALL 0x10006209
100080b3  ffd0                 CALL EAX
100080b5  8bdd                 MOV EBX,EBP
100080b7  5d                   POP EBP
100080b8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100080bb  55                   PUSH EBP
100080bc  8beb                 MOV EBP,EBX
100080be  81f900010000         CMP ECX,0x100
100080c4  7505                 JNZ 0x100080cb
100080c6  b902000000           MOV ECX,0x2
100080cb  51                   PUSH ECX
100080cc  e838e1ffff           CALL 0x10006209
100080d1  5d                   POP EBP
100080d2  59                   POP ECX
100080d3  5b                   POP EBX
100080d4  c9                   LEAVE
100080d5  c20c00               RET 0xc
; undefined 8 bytes at 100080d8

; ==== FUNCTION __mtinit entry=100080e0 sig=int __cdecl __mtinit(void)
100080e0  56                   PUSH ESI
100080e1  e82aeaffff           CALL 0x10006b10
100080e6  ff15dc410110         CALL dword ptr [0x100141dc]
100080ec  a340080110           MOV [0x10010840],EAX
100080f1  83f8ff               CMP EAX,-0x1
100080f4  7504                 JNZ 0x100080fa
100080f6  33c0                 XOR EAX,EAX
100080f8  5e                   POP ESI
100080f9  c3                   RET
100080fa  6a74                 PUSH 0x74
100080fc  6a01                 PUSH 0x1
100080fe  e82d320000           CALL 0x1000b330
10008103  83c408               ADD ESP,0x8
10008106  8bf0                 MOV ESI,EAX
10008108  85f6                 TEST ESI,ESI
1000810a  7430                 JZ 0x1000813c
1000810c  56                   PUSH ESI
1000810d  a140080110           MOV EAX,[0x10010840]
10008112  50                   PUSH EAX
10008113  ff15d8410110         CALL dword ptr [0x100141d8]
10008119  85c0                 TEST EAX,EAX
1000811b  741f                 JZ 0x1000813c
1000811d  56                   PUSH ESI
1000811e  e84d000000           CALL 0x10008170
10008123  83c404               ADD ESP,0x4
10008126  ff15d4410110         CALL dword ptr [0x100141d4]
1000812c  8906                 MOV dword ptr [ESI],EAX
1000812e  b801000000           MOV EAX,0x1
10008133  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
1000813a  5e                   POP ESI
1000813b  c3                   RET
1000813c  33c0                 XOR EAX,EAX
1000813e  5e                   POP ESI
1000813f  c3                   RET

; ==== FUNCTION __mtterm entry=10008140 sig=void __cdecl __mtterm(void)
10008140  e8fbe9ffff           CALL 0x10006b40
10008145  a140080110           MOV EAX,[0x10010840]
1000814a  83f8ff               CMP EAX,-0x1
1000814d  7411                 JZ 0x10008160
1000814f  50                   PUSH EAX
10008150  ff15e0410110         CALL dword ptr [0x100141e0]
10008156  c70540080110ffffffff MOV dword ptr [0x10010840],0xffffffff
10008160  c3                   RET
; undefined 15 bytes at 10008161

; ==== FUNCTION __initptd entry=10008170 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
10008170  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008174  c74050f0110110       MOV dword ptr [EAX + 0x50],0x100111f0
1000817b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10008182  c3                   RET
; undefined 13 bytes at 10008183

; ==== FUNCTION __getptd entry=10008190 sig=_ptiddata __cdecl __getptd(void)
10008190  56                   PUSH ESI
10008191  57                   PUSH EDI
10008192  ff15c4410110         CALL dword ptr [0x100141c4]
10008198  8bf0                 MOV ESI,EAX
1000819a  a140080110           MOV EAX,[0x10010840]
1000819f  50                   PUSH EAX
100081a0  ff15e8410110         CALL dword ptr [0x100141e8]
100081a6  8bf8                 MOV EDI,EAX
100081a8  85ff                 TEST EDI,EDI
100081aa  7547                 JNZ 0x100081f3
100081ac  6a74                 PUSH 0x74
100081ae  6a01                 PUSH 0x1
100081b0  e87b310000           CALL 0x1000b330
100081b5  83c408               ADD ESP,0x8
100081b8  8bf8                 MOV EDI,EAX
100081ba  85ff                 TEST EDI,EDI
100081bc  742b                 JZ 0x100081e9
100081be  57                   PUSH EDI
100081bf  a140080110           MOV EAX,[0x10010840]
100081c4  50                   PUSH EAX
100081c5  ff15d8410110         CALL dword ptr [0x100141d8]
100081cb  85c0                 TEST EAX,EAX
100081cd  741a                 JZ 0x100081e9
100081cf  57                   PUSH EDI
100081d0  e89bffffff           CALL 0x10008170
100081d5  83c404               ADD ESP,0x4
100081d8  ff15d4410110         CALL dword ptr [0x100141d4]
100081de  8907                 MOV dword ptr [EDI],EAX
100081e0  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
100081e7  eb0a                 JMP 0x100081f3
100081e9  6a10                 PUSH 0x10
100081eb  e8e0e8ffff           CALL 0x10006ad0
100081f0  83c404               ADD ESP,0x4
100081f3  56                   PUSH ESI
100081f4  ff15e4410110         CALL dword ptr [0x100141e4]
100081fa  8bc7                 MOV EAX,EDI
100081fc  5f                   POP EDI
100081fd  5e                   POP ESI
100081fe  c3                   RET
; undefined 1 bytes at 100081ff

; ==== FUNCTION __freeptd entry=10008200 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10008200  833d40080110ff       CMP dword ptr [0x10010840],-0x1
10008207  56                   PUSH ESI
10008208  0f8491000000         JZ 0x1000829f
1000820e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10008212  85f6                 TEST ESI,ESI
10008214  7512                 JNZ 0x10008228
10008216  a140080110           MOV EAX,[0x10010840]
1000821b  50                   PUSH EAX
1000821c  ff15e8410110         CALL dword ptr [0x100141e8]
10008222  8bf0                 MOV ESI,EAX
10008224  85f6                 TEST ESI,ESI
10008226  7469                 JZ 0x10008291
10008228  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000822b  85c0                 TEST EAX,EAX
1000822d  7409                 JZ 0x10008238
1000822f  50                   PUSH EAX
10008230  e88be3ffff           CALL 0x100065c0
10008235  83c404               ADD ESP,0x4
10008238  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000823b  85c0                 TEST EAX,EAX
1000823d  7409                 JZ 0x10008248
1000823f  50                   PUSH EAX
10008240  e87be3ffff           CALL 0x100065c0
10008245  83c404               ADD ESP,0x4
10008248  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000824b  85c0                 TEST EAX,EAX
1000824d  7409                 JZ 0x10008258
1000824f  50                   PUSH EAX
10008250  e86be3ffff           CALL 0x100065c0
10008255  83c404               ADD ESP,0x4
10008258  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000825b  85c0                 TEST EAX,EAX
1000825d  7409                 JZ 0x10008268
1000825f  50                   PUSH EAX
10008260  e85be3ffff           CALL 0x100065c0
10008265  83c404               ADD ESP,0x4
10008268  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000826b  85c0                 TEST EAX,EAX
1000826d  7409                 JZ 0x10008278
1000826f  50                   PUSH EAX
10008270  e84be3ffff           CALL 0x100065c0
10008275  83c404               ADD ESP,0x4
10008278  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000827b  85c0                 TEST EAX,EAX
1000827d  7409                 JZ 0x10008288
1000827f  50                   PUSH EAX
10008280  e83be3ffff           CALL 0x100065c0
10008285  83c404               ADD ESP,0x4
10008288  56                   PUSH ESI
10008289  e832e3ffff           CALL 0x100065c0
1000828e  83c404               ADD ESP,0x4
10008291  6a00                 PUSH 0x0
10008293  a140080110           MOV EAX,[0x10010840]
10008298  50                   PUSH EAX
10008299  ff15d8410110         CALL dword ptr [0x100141d8]
1000829f  5e                   POP ESI
100082a0  c3                   RET
; undefined 15 bytes at 100082a1

; ==== FUNCTION FUN_100082b0 entry=100082b0 sig=int __cdecl FUN_100082b0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
100082b0  83ec24               SUB ESP,0x24
100082b3  53                   PUSH EBX
100082b4  56                   PUSH ESI
100082b5  57                   PUSH EDI
100082b6  55                   PUSH EBP
100082b7  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
100082bb  81ef6c070000         SUB EDI,0x76c
100082c1  83ff46               CMP EDI,0x46
100082c4  0f8cbb000000         JL 0x10008385
100082ca  81ff8a000000         CMP EDI,0x8a
100082d0  0f8faf000000         JG 0x10008385
100082d6  8b5c243c             MOV EBX,dword ptr [ESP + 0x3c]
100082da  8b2c9dac120110       MOV EBP,dword ptr [EBX*0x4 + 0x100112ac]
100082e1  036c2440             ADD EBP,dword ptr [ESP + 0x40]
100082e5  f7c703000000         TEST EDI,0x3
100082eb  7506                 JNZ 0x100082f3
100082ed  83fb02               CMP EBX,0x2
100082f0  7e01                 JLE 0x100082f3
100082f2  45                   INC EBP
100082f3  e8a8000000           CALL 0x100083a0
100082f8  8d14ff               LEA EDX,[EDI + EDI*0x8]
100082fb  8d04d7               LEA EAX,[EDI + EDX*0x8]
100082fe  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10008302  8d1480               LEA EDX,[EAX + EAX*0x4]
10008305  8d47ff               LEA EAX,[EDI + -0x1]
10008308  03d5                 ADD EDX,EBP
1000830a  83e0fc               AND EAX,0xfffffffc
1000830d  8d1490               LEA EDX,[EAX + EDX*0x4]
10008310  8d3452               LEA ESI,[EDX + EDX*0x2]
10008313  8d1471               LEA EDX,[ECX + ESI*0x2]
10008316  c1e202               SHL EDX,0x2
10008319  8d3452               LEA ESI,[EDX + EDX*0x2]
1000831c  a148080110           MOV EAX,[0x10010848]
10008321  8d14b6               LEA EDX,[ESI + ESI*0x4]
10008324  896c242c             MOV dword ptr [ESP + 0x2c],EBP
10008328  03542448             ADD EDX,dword ptr [ESP + 0x48]
1000832c  897c2424             MOV dword ptr [ESP + 0x24],EDI
10008330  c1e202               SHL EDX,0x2
10008333  4b                   DEC EBX
10008334  8d3452               LEA ESI,[EDX + EDX*0x2]
10008337  895c2420             MOV dword ptr [ESP + 0x20],EBX
1000833b  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000833f  8d14b6               LEA EDX,[ESI + ESI*0x4]
10008342  0354244c             ADD EDX,dword ptr [ESP + 0x4c]
10008346  8db4028081557c       LEA ESI,[EDX + EAX*0x1 + 0x7c558180]
1000834d  8b442450             MOV EAX,dword ptr [ESP + 0x50]
10008351  83f801               CMP EAX,0x1
10008354  741f                 JZ 0x10008375
10008356  83f8ff               CMP EAX,-0x1
10008359  7520                 JNZ 0x1000837b
1000835b  833d4c08011000       CMP dword ptr [0x1001084c],0x0
10008362  7417                 JZ 0x1000837b
10008364  8d442410             LEA EAX,[ESP + 0x10]
10008368  50                   PUSH EAX
10008369  e852030000           CALL 0x100086c0
1000836e  83c404               ADD ESP,0x4
10008371  85c0                 TEST EAX,EAX
10008373  7406                 JZ 0x1000837b
10008375  033550080110         ADD ESI,dword ptr [0x10010850]
1000837b  8bc6                 MOV EAX,ESI
1000837d  5d                   POP EBP
1000837e  5f                   POP EDI
1000837f  5e                   POP ESI
10008380  5b                   POP EBX
10008381  83c424               ADD ESP,0x24
10008384  c3                   RET
10008385  b8ffffffff           MOV EAX,0xffffffff
1000838a  5d                   POP EBP
1000838b  5f                   POP EDI
1000838c  5e                   POP ESI
1000838d  5b                   POP EBX
1000838e  83c424               ADD ESP,0x24
10008391  c3                   RET
; undefined 14 bytes at 10008392

; ==== FUNCTION FUN_100083a0 entry=100083a0 sig=undefined __stdcall FUN_100083a0(void)
100083a0  833d0409011000       CMP dword ptr [0x10010904],0x0
100083a7  7528                 JNZ 0x100083d1
100083a9  6a0b                 PUSH 0xb
100083ab  e800e8ffff           CALL 0x10006bb0
100083b0  83c404               ADD ESP,0x4
100083b3  833d0409011000       CMP dword ptr [0x10010904],0x0
100083ba  750b                 JNZ 0x100083c7
100083bc  e81f000000           CALL 0x100083e0
100083c1  ff0504090110         INC dword ptr [0x10010904]
100083c7  6a0b                 PUSH 0xb
100083c9  e852e8ffff           CALL 0x10006c20
100083ce  83c404               ADD ESP,0x4
100083d1  c3                   RET
; undefined 14 bytes at 100083d2

; ==== FUNCTION FUN_100083e0 entry=100083e0 sig=undefined __stdcall FUN_100083e0(void)
100083e0  53                   PUSH EBX
100083e1  56                   PUSH ESI
100083e2  57                   PUSH EDI
100083e3  33db                 XOR EBX,EBX
100083e5  55                   PUSH EBP
100083e6  6a0c                 PUSH 0xc
100083e8  e8c3e7ffff           CALL 0x10006bb0
100083ed  83c404               ADD ESP,0x4
100083f0  b8ffffffff           MOV EAX,0xffffffff
100083f5  891dc01d0110         MOV dword ptr [0x10011dc0],EBX
100083fb  a3f8080110           MOV [0x100108f8],EAX
10008400  6848e40010           PUSH 0x1000e448
10008405  a3e8080110           MOV [0x100108e8],EAX
1000840a  e891320000           CALL 0x1000b6a0
1000840f  83c404               ADD ESP,0x4
10008412  8be8                 MOV EBP,EAX
10008414  3beb                 CMP EBP,EBX
10008416  0f85e4000000         JNZ 0x10008500
1000841c  6a0c                 PUSH 0xc
1000841e  e8fde7ffff           CALL 0x10006c20
10008423  83c404               ADD ESP,0x4
10008426  68c81d0110           PUSH 0x10011dc8
1000842b  ff1590410110         CALL dword ptr [0x10014190]
10008431  85c0                 TEST EAX,EAX
10008433  0f847f020000         JZ 0x100086b8
10008439  a1c81d0110           MOV EAX,[0x10011dc8]
1000843e  c1e002               SHL EAX,0x2
10008441  66391d0e1e0110       CMP word ptr [0x10011e0e],BX
10008448  8d0c40               LEA ECX,[EAX + EAX*0x2]
1000844b  c705c01d011001000000 MOV dword ptr [0x10011dc0],0x1
10008455  8d1489               LEA EDX,[ECX + ECX*0x4]
10008458  891548080110         MOV dword ptr [0x10010848],EDX
1000845e  7414                 JZ 0x10008474
10008460  a11c1e0110           MOV EAX,[0x10011e1c]
10008465  c1e002               SHL EAX,0x2
10008468  8d0c40               LEA ECX,[EAX + EAX*0x2]
1000846b  8d1489               LEA EDX,[ECX + ECX*0x4]
1000846e  011548080110         ADD dword ptr [0x10010848],EDX
10008474  66833d621e011000     CMP word ptr [0x10011e62],0x0
1000847c  742f                 JZ 0x100084ad
1000847e  833d701e011000       CMP dword ptr [0x10011e70],0x0
10008485  7426                 JZ 0x100084ad
10008487  a1701e0110           MOV EAX,[0x10011e70]
1000848c  2b051c1e0110         SUB EAX,dword ptr [0x10011e1c]
10008492  c1e002               SHL EAX,0x2
10008495  c7054c08011001000000 MOV dword ptr [0x1001084c],0x1
1000849f  8d0c40               LEA ECX,[EAX + EAX*0x2]
100084a2  8d1489               LEA EDX,[ECX + ECX*0x4]
100084a5  891550080110         MOV dword ptr [0x10010850],EDX
100084ab  eb0a                 JMP 0x100084b7
100084ad  c7054c08011000000000 MOV dword ptr [0x1001084c],0x0
100084b7  6a40                 PUSH 0x40
100084b9  a1d8080110           MOV EAX,[0x100108d8]
100084be  68cc1d0110           PUSH 0x10011dcc
100084c3  50                   PUSH EAX
100084c4  e8c72e0000           CALL 0x1000b390
100084c9  83c40c               ADD ESP,0xc
100084cc  a1dc080110           MOV EAX,[0x100108dc]
100084d1  6a40                 PUSH 0x40
100084d3  68201e0110           PUSH 0x10011e20
100084d8  50                   PUSH EAX
100084d9  e8b22e0000           CALL 0x1000b390
100084de  83c40c               ADD ESP,0xc
100084e1  a1dc080110           MOV EAX,[0x100108dc]
100084e6  c6403f00             MOV byte ptr [EAX + 0x3f],0x0
100084ea  a1dc080110           MOV EAX,[0x100108dc]
100084ef  8b15d8080110         MOV EDX,dword ptr [0x100108d8]
100084f5  5d                   POP EBP
100084f6  5f                   POP EDI
100084f7  8a483f               MOV CL,byte ptr [EAX + 0x3f]
100084fa  5e                   POP ESI
100084fb  5b                   POP EBX
100084fc  884a3f               MOV byte ptr [EDX + 0x3f],CL
100084ff  c3                   RET
10008500  807d0000             CMP byte ptr [EBP],0x0
10008504  0f84a4010000         JZ 0x100086ae
1000850a  833de008011000       CMP dword ptr [0x100108e0],0x0
10008511  7435                 JZ 0x10008548
10008513  8bc5                 MOV EAX,EBP
10008515  8b15e0080110         MOV EDX,dword ptr [0x100108e0]
1000851b  8a08                 MOV CL,byte ptr [EAX]
1000851d  3a0a                 CMP CL,byte ptr [EDX]
1000851f  751a                 JNZ 0x1000853b
10008521  0ac9                 OR CL,CL
10008523  7412                 JZ 0x10008537
10008525  8a4801               MOV CL,byte ptr [EAX + 0x1]
10008528  3a4a01               CMP CL,byte ptr [EDX + 0x1]
1000852b  750e                 JNZ 0x1000853b
1000852d  83c002               ADD EAX,0x2
10008530  83c202               ADD EDX,0x2
10008533  0ac9                 OR CL,CL
10008535  75e4                 JNZ 0x1000851b
10008537  33c0                 XOR EAX,EAX
10008539  eb05                 JMP 0x10008540
1000853b  1bc0                 SBB EAX,EAX
1000853d  83d8ff               SBB EAX,-0x1
10008540  85c0                 TEST EAX,EAX
10008542  0f8466010000         JZ 0x100086ae
10008548  a1e0080110           MOV EAX,[0x100108e0]
1000854d  8bfd                 MOV EDI,EBP
1000854f  50                   PUSH EAX
10008550  e86be0ffff           CALL 0x100065c0
10008555  83c404               ADD ESP,0x4
10008558  b9ffffffff           MOV ECX,0xffffffff
1000855d  2bc0                 SUB EAX,EAX
1000855f  f2ae                 SCASB.REPNE ES:EDI
10008561  f7d1                 NOT ECX
10008563  51                   PUSH ECX
10008564  e877e0ffff           CALL 0x100065e0
10008569  83c404               ADD ESP,0x4
1000856c  a3e0080110           MOV [0x100108e0],EAX
10008571  85c0                 TEST EAX,EAX
10008573  750f                 JNZ 0x10008584
10008575  6a0c                 PUSH 0xc
10008577  e8a4e6ffff           CALL 0x10006c20
1000857c  83c404               ADD ESP,0x4
1000857f  5d                   POP EBP
10008580  5f                   POP EDI
10008581  5e                   POP ESI
10008582  5b                   POP EBX
10008583  c3                   RET
10008584  8bfd                 MOV EDI,EBP
10008586  b9ffffffff           MOV ECX,0xffffffff
1000858b  2bc0                 SUB EAX,EAX
1000858d  f2ae                 SCASB.REPNE ES:EDI
1000858f  f7d1                 NOT ECX
10008591  2bf9                 SUB EDI,ECX
10008593  8bc1                 MOV EAX,ECX
10008595  c1e902               SHR ECX,0x2
10008598  8bf7                 MOV ESI,EDI
1000859a  8b3de0080110         MOV EDI,dword ptr [0x100108e0]
100085a0  f3a5                 MOVSD.REP ES:EDI,ESI
100085a2  8bc8                 MOV ECX,EAX
100085a4  6a0c                 PUSH 0xc
100085a6  83e103               AND ECX,0x3
100085a9  f3a4                 MOVSB.REP ES:EDI,ESI
100085ab  e870e6ffff           CALL 0x10006c20
100085b0  83c404               ADD ESP,0x4
100085b3  8b0dd8080110         MOV ECX,dword ptr [0x100108d8]
100085b9  6a03                 PUSH 0x3
100085bb  55                   PUSH EBP
100085bc  51                   PUSH ECX
100085bd  83c503               ADD EBP,0x3
100085c0  e87bd7ffff           CALL 0x10005d40
100085c5  83c40c               ADD ESP,0xc
100085c8  a1d8080110           MOV EAX,[0x100108d8]
100085cd  c6400300             MOV byte ptr [EAX + 0x3],0x0
100085d1  807d002d             CMP byte ptr [EBP],0x2d
100085d5  7507                 JNZ 0x100085de
100085d7  bb01000000           MOV EBX,0x1
100085dc  03eb                 ADD EBP,EBX
100085de  55                   PUSH EBP
100085df  e89cddffff           CALL 0x10006380
100085e4  83c404               ADD ESP,0x4
100085e7  8d0480               LEA EAX,[EAX + EAX*0x4]
100085ea  8d0c80               LEA ECX,[EAX + EAX*0x4]
100085ed  8d04c9               LEA EAX,[ECX + ECX*0x8]
100085f0  c1e004               SHL EAX,0x4
100085f3  a348080110           MOV [0x10010848],EAX
100085f8  8a4500               MOV AL,byte ptr [EBP]
100085fb  3c2b                 CMP AL,0x2b
100085fd  7408                 JZ 0x10008607
100085ff  3c30                 CMP AL,0x30
10008601  7c07                 JL 0x1000860a
10008603  3c39                 CMP AL,0x39
10008605  7f03                 JG 0x1000860a
10008607  45                   INC EBP
10008608  ebee                 JMP 0x100085f8
1000860a  807d003a             CMP byte ptr [EBP],0x3a
1000860e  7555                 JNZ 0x10008665
10008610  45                   INC EBP
10008611  55                   PUSH EBP
10008612  e869ddffff           CALL 0x10006380
10008617  c1e002               SHL EAX,0x2
1000861a  83c404               ADD ESP,0x4
1000861d  8d0c40               LEA ECX,[EAX + EAX*0x2]
10008620  8d1489               LEA EDX,[ECX + ECX*0x4]
10008623  011548080110         ADD dword ptr [0x10010848],EDX
10008629  807d0030             CMP byte ptr [EBP],0x30
1000862d  7c0d                 JL 0x1000863c
1000862f  807d0039             CMP byte ptr [EBP],0x39
10008633  7f07                 JG 0x1000863c
10008635  45                   INC EBP
10008636  807d0030             CMP byte ptr [EBP],0x30
1000863a  7df3                 JGE 0x1000862f
1000863c  807d003a             CMP byte ptr [EBP],0x3a
10008640  7523                 JNZ 0x10008665
10008642  45                   INC EBP
10008643  55                   PUSH EBP
10008644  e837ddffff           CALL 0x10006380
10008649  83c404               ADD ESP,0x4
1000864c  010548080110         ADD dword ptr [0x10010848],EAX
10008652  807d0030             CMP byte ptr [EBP],0x30
10008656  7c0d                 JL 0x10008665
10008658  807d0039             CMP byte ptr [EBP],0x39
1000865c  7f07                 JG 0x10008665
1000865e  45                   INC EBP
1000865f  807d0030             CMP byte ptr [EBP],0x30
10008663  7df3                 JGE 0x10008658
10008665  85db                 TEST EBX,EBX
10008667  740c                 JZ 0x10008675
10008669  a148080110           MOV EAX,[0x10010848]
1000866e  f7d8                 NEG EAX
10008670  a348080110           MOV [0x10010848],EAX
10008675  0fbe4500             MOVSX EAX,byte ptr [EBP]
10008679  a34c080110           MOV [0x1001084c],EAX
1000867e  85c0                 TEST EAX,EAX
10008680  741f                 JZ 0x100086a1
10008682  6a03                 PUSH 0x3
10008684  a1dc080110           MOV EAX,[0x100108dc]
10008689  55                   PUSH EBP
1000868a  50                   PUSH EAX
1000868b  e8b0d6ffff           CALL 0x10005d40
10008690  83c40c               ADD ESP,0xc
10008693  a1dc080110           MOV EAX,[0x100108dc]
10008698  c6400300             MOV byte ptr [EAX + 0x3],0x0
1000869c  5d                   POP EBP
1000869d  5f                   POP EDI
1000869e  5e                   POP ESI
1000869f  5b                   POP EBX
100086a0  c3                   RET
100086a1  a1dc080110           MOV EAX,[0x100108dc]
100086a6  5d                   POP EBP
100086a7  5f                   POP EDI
100086a8  5e                   POP ESI
100086a9  5b                   POP EBX
100086aa  c60000               MOV byte ptr [EAX],0x0
100086ad  c3                   RET
100086ae  6a0c                 PUSH 0xc
100086b0  e86be5ffff           CALL 0x10006c20
100086b5  83c404               ADD ESP,0x4
100086b8  5d                   POP EBP
100086b9  5f                   POP EDI
100086ba  5e                   POP ESI
100086bb  5b                   POP EBX
100086bc  c3                   RET
; undefined 3 bytes at 100086bd

; ==== FUNCTION __isindst entry=100086c0 sig=int __cdecl __isindst(tm * _Time)
100086c0  56                   PUSH ESI
100086c1  6a0b                 PUSH 0xb
100086c3  e8e8e4ffff           CALL 0x10006bb0
100086c8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100086cc  83c404               ADD ESP,0x4
100086cf  50                   PUSH EAX
100086d0  e81b000000           CALL 0x100086f0
100086d5  83c404               ADD ESP,0x4
100086d8  8bf0                 MOV ESI,EAX
100086da  6a0b                 PUSH 0xb
100086dc  e83fe5ffff           CALL 0x10006c20
100086e1  83c404               ADD ESP,0x4
100086e4  8bc6                 MOV EAX,ESI
100086e6  5e                   POP ESI
100086e7  c3                   RET
; undefined 8 bytes at 100086e8

; ==== FUNCTION __isindst_lk entry=100086f0 sig=undefined4 __cdecl __isindst_lk(int * param_1)
100086f0  833d4c08011000       CMP dword ptr [0x1001084c],0x0
100086f7  56                   PUSH ESI
100086f8  7504                 JNZ 0x100086fe
100086fa  33c0                 XOR EAX,EAX
100086fc  5e                   POP ESI
100086fd  c3                   RET
100086fe  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10008702  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
10008705  390de8080110         CMP dword ptr [0x100108e8],ECX
1000870b  750c                 JNZ 0x10008719
1000870d  390df8080110         CMP dword ptr [0x100108f8],ECX
10008713  0f8474010000         JZ 0x1000888d
10008719  833dc01d011000       CMP dword ptr [0x10011dc0],0x0
10008720  0f842a010000         JZ 0x10008850
10008726  66833d601e011000     CMP word ptr [0x10011e60],0x0
1000872e  7546                 JNZ 0x10008776
10008730  33c0                 XOR EAX,EAX
10008732  66a16e1e0110         MOV AX,[0x10011e6e]
10008738  50                   PUSH EAX
10008739  33c0                 XOR EAX,EAX
1000873b  66a16c1e0110         MOV AX,[0x10011e6c]
10008741  50                   PUSH EAX
10008742  33c0                 XOR EAX,EAX
10008744  66a16a1e0110         MOV AX,[0x10011e6a]
1000874a  50                   PUSH EAX
1000874b  33c0                 XOR EAX,EAX
1000874d  66a1681e0110         MOV AX,[0x10011e68]
10008753  50                   PUSH EAX
10008754  6a00                 PUSH 0x0
10008756  33c0                 XOR EAX,EAX
10008758  66a1641e0110         MOV AX,[0x10011e64]
1000875e  50                   PUSH EAX
1000875f  33c0                 XOR EAX,EAX
10008761  66a1661e0110         MOV AX,[0x10011e66]
10008767  50                   PUSH EAX
10008768  33c0                 XOR EAX,EAX
1000876a  66a1621e0110         MOV AX,[0x10011e62]
10008770  50                   PUSH EAX
10008771  51                   PUSH ECX
10008772  6a01                 PUSH 0x1
10008774  eb3d                 JMP 0x100087b3
10008776  33c0                 XOR EAX,EAX
10008778  66a16e1e0110         MOV AX,[0x10011e6e]
1000877e  50                   PUSH EAX
1000877f  33c0                 XOR EAX,EAX
10008781  66a16c1e0110         MOV AX,[0x10011e6c]
10008787  50                   PUSH EAX
10008788  33c0                 XOR EAX,EAX
1000878a  66a16a1e0110         MOV AX,[0x10011e6a]
10008790  50                   PUSH EAX
10008791  33c0                 XOR EAX,EAX
10008793  66a1681e0110         MOV AX,[0x10011e68]
10008799  50                   PUSH EAX
1000879a  33c0                 XOR EAX,EAX
1000879c  66a1661e0110         MOV AX,[0x10011e66]
100087a2  50                   PUSH EAX
100087a3  6a00                 PUSH 0x0
100087a5  6a00                 PUSH 0x0
100087a7  33c0                 XOR EAX,EAX
100087a9  66a1621e0110         MOV AX,[0x10011e62]
100087af  50                   PUSH EAX
100087b0  51                   PUSH ECX
100087b1  6a00                 PUSH 0x0
100087b3  6a01                 PUSH 0x1
100087b5  e896010000           CALL 0x10008950
100087ba  83c42c               ADD ESP,0x2c
100087bd  66833d0c1e011000     CMP word ptr [0x10011e0c],0x0
100087c5  7547                 JNZ 0x1000880e
100087c7  33c0                 XOR EAX,EAX
100087c9  66a11a1e0110         MOV AX,[0x10011e1a]
100087cf  50                   PUSH EAX
100087d0  33c0                 XOR EAX,EAX
100087d2  66a1181e0110         MOV AX,[0x10011e18]
100087d8  50                   PUSH EAX
100087d9  33c0                 XOR EAX,EAX
100087db  66a1161e0110         MOV AX,[0x10011e16]
100087e1  50                   PUSH EAX
100087e2  33c0                 XOR EAX,EAX
100087e4  66a1141e0110         MOV AX,[0x10011e14]
100087ea  50                   PUSH EAX
100087eb  6a00                 PUSH 0x0
100087ed  33c0                 XOR EAX,EAX
100087ef  66a1101e0110         MOV AX,[0x10011e10]
100087f5  50                   PUSH EAX
100087f6  33c0                 XOR EAX,EAX
100087f8  66a1121e0110         MOV AX,[0x10011e12]
100087fe  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
10008801  50                   PUSH EAX
10008802  33c0                 XOR EAX,EAX
10008804  66a10e1e0110         MOV AX,[0x10011e0e]
1000880a  50                   PUSH EAX
1000880b  51                   PUSH ECX
1000880c  eb73                 JMP 0x10008881
1000880e  33c0                 XOR EAX,EAX
10008810  66a11a1e0110         MOV AX,[0x10011e1a]
10008816  50                   PUSH EAX
10008817  33c0                 XOR EAX,EAX
10008819  66a1181e0110         MOV AX,[0x10011e18]
1000881f  50                   PUSH EAX
10008820  33c0                 XOR EAX,EAX
10008822  66a1161e0110         MOV AX,[0x10011e16]
10008828  50                   PUSH EAX
10008829  33c0                 XOR EAX,EAX
1000882b  66a1141e0110         MOV AX,[0x10011e14]
10008831  50                   PUSH EAX
10008832  33c0                 XOR EAX,EAX
10008834  66a1121e0110         MOV AX,[0x10011e12]
1000883a  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
1000883d  50                   PUSH EAX
1000883e  6a00                 PUSH 0x0
10008840  6a00                 PUSH 0x0
10008842  33c0                 XOR EAX,EAX
10008844  66a10e1e0110         MOV AX,[0x10011e0e]
1000884a  50                   PUSH EAX
1000884b  51                   PUSH ECX
1000884c  6a00                 PUSH 0x0
1000884e  eb33                 JMP 0x10008883
10008850  6a00                 PUSH 0x0
10008852  6a00                 PUSH 0x0
10008854  6a00                 PUSH 0x0
10008856  6a02                 PUSH 0x2
10008858  6a00                 PUSH 0x0
1000885a  6a00                 PUSH 0x0
1000885c  6a01                 PUSH 0x1
1000885e  6a04                 PUSH 0x4
10008860  51                   PUSH ECX
10008861  6a01                 PUSH 0x1
10008863  6a01                 PUSH 0x1
10008865  e8e6000000           CALL 0x10008950
1000886a  83c42c               ADD ESP,0x2c
1000886d  6a00                 PUSH 0x0
1000886f  6a00                 PUSH 0x0
10008871  6a00                 PUSH 0x0
10008873  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10008876  6a02                 PUSH 0x2
10008878  6a00                 PUSH 0x0
1000887a  6a00                 PUSH 0x0
1000887c  6a05                 PUSH 0x5
1000887e  6a0a                 PUSH 0xa
10008880  50                   PUSH EAX
10008881  6a01                 PUSH 0x1
10008883  6a00                 PUSH 0x0
10008885  e8c6000000           CALL 0x10008950
1000888a  83c42c               ADD ESP,0x2c
1000888d  a1ec080110           MOV EAX,[0x100108ec]
10008892  8d561c               LEA EDX,[ESI + 0x1c]
10008895  3905fc080110         CMP dword ptr [0x100108fc],EAX
1000889b  8b02                 MOV EAX,dword ptr [EDX]
1000889d  7e2b                 JLE 0x100088ca
1000889f  3905ec080110         CMP dword ptr [0x100108ec],EAX
100088a5  7f1f                 JG 0x100088c6
100088a7  3905fc080110         CMP dword ptr [0x100108fc],EAX
100088ad  7c17                 JL 0x100088c6
100088af  3905ec080110         CMP dword ptr [0x100108ec],EAX
100088b5  7d37                 JGE 0x100088ee
100088b7  3905fc080110         CMP dword ptr [0x100108fc],EAX
100088bd  7e2f                 JLE 0x100088ee
100088bf  b801000000           MOV EAX,0x1
100088c4  5e                   POP ESI
100088c5  c3                   RET
100088c6  33c0                 XOR EAX,EAX
100088c8  5e                   POP ESI
100088c9  c3                   RET
100088ca  3905fc080110         CMP dword ptr [0x100108fc],EAX
100088d0  7f72                 JG 0x10008944
100088d2  3905ec080110         CMP dword ptr [0x100108ec],EAX
100088d8  7c6a                 JL 0x10008944
100088da  3905fc080110         CMP dword ptr [0x100108fc],EAX
100088e0  7d0c                 JGE 0x100088ee
100088e2  3905ec080110         CMP dword ptr [0x100108ec],EAX
100088e8  7e04                 JLE 0x100088ee
100088ea  33c0                 XOR EAX,EAX
100088ec  5e                   POP ESI
100088ed  c3                   RET
100088ee  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100088f1  c1e002               SHL EAX,0x2
100088f4  8d0c40               LEA ECX,[EAX + EAX*0x2]
100088f7  8d0489               LEA EAX,[ECX + ECX*0x4]
100088fa  034604               ADD EAX,dword ptr [ESI + 0x4]
100088fd  c1e002               SHL EAX,0x2
10008900  8d0c40               LEA ECX,[EAX + EAX*0x2]
10008903  8d0489               LEA EAX,[ECX + ECX*0x4]
10008906  0306                 ADD EAX,dword ptr [ESI]
10008908  8b35ec080110         MOV ESI,dword ptr [0x100108ec]
1000890e  3932                 CMP dword ptr [EDX],ESI
10008910  8d0c80               LEA ECX,[EAX + EAX*0x4]
10008913  8d0489               LEA EAX,[ECX + ECX*0x4]
10008916  8d0c80               LEA ECX,[EAX + EAX*0x4]
10008919  8d04cd00000000       LEA EAX,[ECX*0x8 + 0x0]
10008920  7511                 JNZ 0x10008933
10008922  3905f0080110         CMP dword ptr [0x100108f0],EAX
10008928  b801000000           MOV EAX,0x1
1000892d  7e1a                 JLE 0x10008949
1000892f  5e                   POP ESI
10008930  33c0                 XOR EAX,EAX
10008932  c3                   RET
10008933  390500090110         CMP dword ptr [0x10010900],EAX
10008939  b801000000           MOV EAX,0x1
1000893e  7f09                 JG 0x10008949
10008940  5e                   POP ESI
10008941  33c0                 XOR EAX,EAX
10008943  c3                   RET
10008944  b801000000           MOV EAX,0x1
10008949  5e                   POP ESI
1000894a  c3                   RET
; undefined 5 bytes at 1000894b

; ==== FUNCTION FUN_10008950 entry=10008950 sig=undefined __cdecl FUN_10008950(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
10008950  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10008954  83ec04               SUB ESP,0x4
10008957  837c240c01           CMP dword ptr [ESP + 0xc],0x1
1000895c  53                   PUSH EBX
1000895d  56                   PUSH ESI
1000895e  57                   PUSH EDI
1000895f  55                   PUSH EBP
10008960  0f858a000000         JNZ 0x100089f0
10008966  8bd9                 MOV EBX,ECX
10008968  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000896c  83e303               AND EBX,0x3
1000896f  7509                 JNZ 0x1000897a
10008971  8b34bd74120110       MOV ESI,dword ptr [EDI*0x4 + 0x10011274]
10008978  eb07                 JMP 0x10008981
1000897a  8b34bdac120110       MOV ESI,dword ptr [EDI*0x4 + 0x100112ac]
10008981  46                   INC ESI
10008982  8d51ff               LEA EDX,[ECX + -0x1]
10008985  c1fa02               SAR EDX,0x2
10008988  8d04c9               LEA EAX,[ECX + ECX*0x8]
1000898b  8d2cc1               LEA EBP,[ECX + EAX*0x8]
1000898e  8d44ad00             LEA EAX,[EBP + EBP*0x4]
10008992  bd07000000           MOV EBP,0x7
10008997  03d0                 ADD EDX,EAX
10008999  8d8432259cffff       LEA EAX,[EDX + ESI*0x1 + 0xffff9c25]
100089a0  99                   CDQ
100089a1  f7fd                 IDIV EBP
100089a3  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100089a7  3954242c             CMP dword ptr [ESP + 0x2c],EDX
100089ab  7e10                 JLE 0x100089bd
100089ad  8d68ff               LEA EBP,[EAX + -0x1]
100089b0  896c2410             MOV dword ptr [ESP + 0x10],EBP
100089b4  c1e503               SHL EBP,0x3
100089b7  2b6c2410             SUB EBP,dword ptr [ESP + 0x10]
100089bb  eb09                 JMP 0x100089c6
100089bd  8d2cc500000000       LEA EBP,[EAX*0x8 + 0x0]
100089c4  2be8                 SUB EBP,EAX
100089c6  2bea                 SUB EBP,EDX
100089c8  036c242c             ADD EBP,dword ptr [ESP + 0x2c]
100089cc  03f5                 ADD ESI,EBP
100089ce  83f805               CMP EAX,0x5
100089d1  753a                 JNZ 0x10008a0d
100089d3  85db                 TEST EBX,EBX
100089d5  7509                 JNZ 0x100089e0
100089d7  8b04bd78120110       MOV EAX,dword ptr [EDI*0x4 + 0x10011278]
100089de  eb07                 JMP 0x100089e7
100089e0  8b04bdb0120110       MOV EAX,dword ptr [EDI*0x4 + 0x100112b0]
100089e7  3bf0                 CMP ESI,EAX
100089e9  7e22                 JLE 0x10008a0d
100089eb  83ee07               SUB ESI,0x7
100089ee  eb1d                 JMP 0x10008a0d
100089f0  f6c103               TEST CL,0x3
100089f3  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
100089f7  7509                 JNZ 0x10008a02
100089f9  8b34bd74120110       MOV ESI,dword ptr [EDI*0x4 + 0x10011274]
10008a00  eb07                 JMP 0x10008a09
10008a02  8b34bdac120110       MOV ESI,dword ptr [EDI*0x4 + 0x100112ac]
10008a09  03742430             ADD ESI,dword ptr [ESP + 0x30]
10008a0d  837c241801           CMP dword ptr [ESP + 0x18],0x1
10008a12  7548                 JNZ 0x10008a5c
10008a14  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10008a18  8935ec080110         MOV dword ptr [0x100108ec],ESI
10008a1e  c1e002               SHL EAX,0x2
10008a21  8d1440               LEA EDX,[EAX + EAX*0x2]
10008a24  8d1492               LEA EDX,[EDX + EDX*0x4]
10008a27  03542438             ADD EDX,dword ptr [ESP + 0x38]
10008a2b  c1e202               SHL EDX,0x2
10008a2e  8d0452               LEA EAX,[EDX + EDX*0x2]
10008a31  8d1480               LEA EDX,[EAX + EAX*0x4]
10008a34  0354243c             ADD EDX,dword ptr [ESP + 0x3c]
10008a38  890de8080110         MOV dword ptr [0x100108e8],ECX
10008a3e  8d0492               LEA EAX,[EDX + EDX*0x4]
10008a41  8d1480               LEA EDX,[EAX + EAX*0x4]
10008a44  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10008a48  5d                   POP EBP
10008a49  5f                   POP EDI
10008a4a  8d1c92               LEA EBX,[EDX + EDX*0x4]
10008a4d  5e                   POP ESI
10008a4e  8d14d8               LEA EDX,[EAX + EBX*0x8]
10008a51  5b                   POP EBX
10008a52  83c404               ADD ESP,0x4
10008a55  8915f0080110         MOV dword ptr [0x100108f0],EDX
10008a5b  c3                   RET
10008a5c  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10008a60  8935fc080110         MOV dword ptr [0x100108fc],ESI
10008a66  c1e002               SHL EAX,0x2
10008a69  8d1440               LEA EDX,[EAX + EAX*0x2]
10008a6c  8d1492               LEA EDX,[EDX + EDX*0x4]
10008a6f  03542438             ADD EDX,dword ptr [ESP + 0x38]
10008a73  c1e202               SHL EDX,0x2
10008a76  8d0452               LEA EAX,[EDX + EDX*0x2]
10008a79  8d1480               LEA EDX,[EAX + EAX*0x4]
10008a7c  031550080110         ADD EDX,dword ptr [0x10010850]
10008a82  0354243c             ADD EDX,dword ptr [ESP + 0x3c]
10008a86  8d1c92               LEA EBX,[EDX + EDX*0x4]
10008a89  8d049b               LEA EAX,[EBX + EBX*0x4]
10008a8c  8b5c2440             MOV EBX,dword ptr [ESP + 0x40]
10008a90  8d1480               LEA EDX,[EAX + EAX*0x4]
10008a93  8d04d3               LEA EAX,[EBX + EDX*0x8]
10008a96  a300090110           MOV [0x10010900],EAX
10008a9b  85c0                 TEST EAX,EAX
10008a9d  7d12                 JGE 0x10008ab1
10008a9f  810500090110005c2605 ADD dword ptr [0x10010900],0x5265c00
10008aa9  ff0d00090110         DEC dword ptr [0x10010900]
10008aaf  eb1c                 JMP 0x10008acd
10008ab1  813d00090110005c2605 CMP dword ptr [0x10010900],0x5265c00
10008abb  7c10                 JL 0x10008acd
10008abd  812d00090110005c2605 SUB dword ptr [0x10010900],0x5265c00
10008ac7  ff0500090110         INC dword ptr [0x10010900]
10008acd  5d                   POP EBP
10008ace  890df8080110         MOV dword ptr [0x100108f8],ECX
10008ad4  5f                   POP EDI
10008ad5  5e                   POP ESI
10008ad6  5b                   POP EBX
10008ad7  83c404               ADD ESP,0x4
10008ada  c3                   RET
; undefined 5 bytes at 10008adb

; ==== FUNCTION ___crtGetStringTypeW entry=10008ae0 sig=BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
10008ae0  83ec04               SUB ESP,0x4
10008ae3  833d2c09011000       CMP dword ptr [0x1001092c],0x0
10008aea  53                   PUSH EBX
10008aeb  56                   PUSH ESI
10008aec  57                   PUSH EDI
10008aed  55                   PUSH EBP
10008aee  7556                 JNZ 0x10008b46
10008af0  8d442410             LEA EAX,[ESP + 0x10]
10008af4  8b35f4410110         MOV ESI,dword ptr [0x100141f4]
10008afa  50                   PUSH EAX
10008afb  6a01                 PUSH 0x1
10008afd  6850e40010           PUSH 0x1000e450
10008b02  6a01                 PUSH 0x1
10008b04  ffd6                 CALL ESI
10008b06  85c0                 TEST EAX,EAX
10008b08  740c                 JZ 0x10008b16
10008b0a  c7052c09011001000000 MOV dword ptr [0x1001092c],0x1
10008b14  eb36                 JMP 0x10008b4c
10008b16  8d442410             LEA EAX,[ESP + 0x10]
10008b1a  50                   PUSH EAX
10008b1b  6a01                 PUSH 0x1
10008b1d  684ce40010           PUSH 0x1000e44c
10008b22  6a01                 PUSH 0x1
10008b24  6a00                 PUSH 0x0
10008b26  ff15ec410110         CALL dword ptr [0x100141ec]
10008b2c  85c0                 TEST EAX,EAX
10008b2e  740c                 JZ 0x10008b3c
10008b30  c7052c09011002000000 MOV dword ptr [0x1001092c],0x2
10008b3a  eb10                 JMP 0x10008b4c
10008b3c  33c0                 XOR EAX,EAX
10008b3e  5d                   POP EBP
10008b3f  5f                   POP EDI
10008b40  5e                   POP ESI
10008b41  5b                   POP EBX
10008b42  83c404               ADD ESP,0x4
10008b45  c3                   RET
10008b46  8b35f4410110         MOV ESI,dword ptr [0x100141f4]
10008b4c  833d2c09011001       CMP dword ptr [0x1001092c],0x1
10008b53  751e                 JNZ 0x10008b73
10008b55  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10008b59  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10008b5d  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10008b61  50                   PUSH EAX
10008b62  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008b66  51                   PUSH ECX
10008b67  52                   PUSH EDX
10008b68  50                   PUSH EAX
10008b69  ffd6                 CALL ESI
10008b6b  5d                   POP EBP
10008b6c  5f                   POP EDI
10008b6d  5e                   POP ESI
10008b6e  5b                   POP EBX
10008b6f  83c404               ADD ESP,0x4
10008b72  c3                   RET
10008b73  833d2c09011002       CMP dword ptr [0x1001092c],0x2
10008b7a  0f850c010000         JNZ 0x10008c8c
10008b80  33ff                 XOR EDI,EDI
10008b82  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10008b86  897c2410             MOV dword ptr [ESP + 0x10],EDI
10008b8a  3bef                 CMP EBP,EDI
10008b8c  7506                 JNZ 0x10008b94
10008b8e  8b2d58090110         MOV EBP,dword ptr [0x10010958]
10008b94  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008b98  6a00                 PUSH 0x0
10008b9a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10008b9e  6a00                 PUSH 0x0
10008ba0  6a00                 PUSH 0x0
10008ba2  6a00                 PUSH 0x0
10008ba4  50                   PUSH EAX
10008ba5  51                   PUSH ECX
10008ba6  6820020000           PUSH 0x220
10008bab  55                   PUSH EBP
10008bac  ff1558410110         CALL dword ptr [0x10014158]
10008bb2  8bd8                 MOV EBX,EAX
10008bb4  85db                 TEST EBX,EBX
10008bb6  750a                 JNZ 0x10008bc2
10008bb8  33c0                 XOR EAX,EAX
10008bba  5d                   POP EBP
10008bbb  5f                   POP EDI
10008bbc  5e                   POP ESI
10008bbd  5b                   POP EBX
10008bbe  83c404               ADD ESP,0x4
10008bc1  c3                   RET
10008bc2  53                   PUSH EBX
10008bc3  6a01                 PUSH 0x1
10008bc5  e866270000           CALL 0x1000b330
10008bca  83c408               ADD ESP,0x8
10008bcd  8bf0                 MOV ESI,EAX
10008bcf  85f6                 TEST ESI,ESI
10008bd1  750a                 JNZ 0x10008bdd
10008bd3  33c0                 XOR EAX,EAX
10008bd5  5d                   POP EBP
10008bd6  5f                   POP EDI
10008bd7  5e                   POP ESI
10008bd8  5b                   POP EBX
10008bd9  83c404               ADD ESP,0x4
10008bdc  c3                   RET
10008bdd  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008be1  6a00                 PUSH 0x0
10008be3  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10008be7  6a00                 PUSH 0x0
10008be9  53                   PUSH EBX
10008bea  56                   PUSH ESI
10008beb  50                   PUSH EAX
10008bec  51                   PUSH ECX
10008bed  6820020000           PUSH 0x220
10008bf2  55                   PUSH EBP
10008bf3  ff1558410110         CALL dword ptr [0x10014158]
10008bf9  85c0                 TEST EAX,EAX
10008bfb  7479                 JZ 0x10008c76
10008bfd  8d045d02000000       LEA EAX,[EBX*0x2 + 0x2]
10008c04  50                   PUSH EAX
10008c05  e8d6d9ffff           CALL 0x100065e0
10008c0a  83c404               ADD ESP,0x4
10008c0d  8bf8                 MOV EDI,EAX
10008c0f  85ff                 TEST EDI,EDI
10008c11  7463                 JZ 0x10008c76
10008c13  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10008c17  85c9                 TEST ECX,ECX
10008c19  7506                 JNZ 0x10008c21
10008c1b  8b0d48090110         MOV ECX,dword ptr [0x10010948]
10008c21  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008c25  57                   PUSH EDI
10008c26  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10008c2a  53                   PUSH EBX
10008c2b  8d2c47               LEA EBP,[EDI + EAX*0x2]
10008c2e  56                   PUSH ESI
10008c2f  66c74500ffff         MOV word ptr [EBP],0xffff
10008c35  52                   PUSH EDX
10008c36  66c745feffff         MOV word ptr [EBP + -0x2],0xffff
10008c3c  51                   PUSH ECX
10008c3d  ff15ec410110         CALL dword ptr [0x100141ec]
10008c43  66817dfeffff         CMP word ptr [EBP + -0x2],0xffff
10008c49  89442410             MOV dword ptr [ESP + 0x10],EAX
10008c4d  741f                 JZ 0x10008c6e
10008c4f  66817d00ffff         CMP word ptr [EBP],0xffff
10008c55  7517                 JNZ 0x10008c6e
10008c57  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008c5b  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10008c5f  03c0                 ADD EAX,EAX
10008c61  50                   PUSH EAX
10008c62  57                   PUSH EDI
10008c63  51                   PUSH ECX
10008c64  e877250000           CALL 0x1000b1e0
10008c69  83c40c               ADD ESP,0xc
10008c6c  eb08                 JMP 0x10008c76
10008c6e  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10008c76  56                   PUSH ESI
10008c77  e844d9ffff           CALL 0x100065c0
10008c7c  83c404               ADD ESP,0x4
10008c7f  57                   PUSH EDI
10008c80  e83bd9ffff           CALL 0x100065c0
10008c85  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10008c89  83c404               ADD ESP,0x4
10008c8c  5d                   POP EBP
10008c8d  5f                   POP EDI
10008c8e  5e                   POP ESI
10008c8f  5b                   POP EBX
10008c90  83c404               ADD ESP,0x4
10008c93  c3                   RET
; undefined 12 bytes at 10008c94

; ==== FUNCTION ___crtGetStringTypeA entry=10008ca0 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
10008ca0  83ec04               SUB ESP,0x4
10008ca3  a130090110           MOV EAX,[0x10010930]
10008ca8  85c0                 TEST EAX,EAX
10008caa  53                   PUSH EBX
10008cab  56                   PUSH ESI
10008cac  57                   PUSH EDI
10008cad  55                   PUSH EBP
10008cae  754c                 JNZ 0x10008cfc
10008cb0  8d442412             LEA EAX,[ESP + 0x12]
10008cb4  8b35ec410110         MOV ESI,dword ptr [0x100141ec]
10008cba  50                   PUSH EAX
10008cbb  6a01                 PUSH 0x1
10008cbd  684ce40010           PUSH 0x1000e44c
10008cc2  6a01                 PUSH 0x1
10008cc4  6a00                 PUSH 0x0
10008cc6  ffd6                 CALL ESI
10008cc8  85c0                 TEST EAX,EAX
10008cca  7407                 JZ 0x10008cd3
10008ccc  b802000000           MOV EAX,0x2
10008cd1  eb2f                 JMP 0x10008d02
10008cd3  8d442412             LEA EAX,[ESP + 0x12]
10008cd7  50                   PUSH EAX
10008cd8  6a01                 PUSH 0x1
10008cda  6850e40010           PUSH 0x1000e450
10008cdf  6a01                 PUSH 0x1
10008ce1  ff15f4410110         CALL dword ptr [0x100141f4]
10008ce7  85c0                 TEST EAX,EAX
10008ce9  7407                 JZ 0x10008cf2
10008ceb  b801000000           MOV EAX,0x1
10008cf0  eb10                 JMP 0x10008d02
10008cf2  33c0                 XOR EAX,EAX
10008cf4  5d                   POP EBP
10008cf5  5f                   POP EDI
10008cf6  5e                   POP ESI
10008cf7  5b                   POP EBX
10008cf8  83c404               ADD ESP,0x4
10008cfb  c3                   RET
10008cfc  8b35ec410110         MOV ESI,dword ptr [0x100141ec]
10008d02  a330090110           MOV [0x10010930],EAX
10008d07  83f802               CMP EAX,0x2
10008d0a  752d                 JNZ 0x10008d39
10008d0c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10008d10  85d2                 TEST EDX,EDX
10008d12  7506                 JNZ 0x10008d1a
10008d14  8b1548090110         MOV EDX,dword ptr [0x10010948]
10008d1a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10008d1e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008d22  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10008d26  51                   PUSH ECX
10008d27  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10008d2b  50                   PUSH EAX
10008d2c  53                   PUSH EBX
10008d2d  51                   PUSH ECX
10008d2e  52                   PUSH EDX
10008d2f  ffd6                 CALL ESI
10008d31  5d                   POP EBP
10008d32  5f                   POP EDI
10008d33  5e                   POP ESI
10008d34  5b                   POP EBX
10008d35  83c404               ADD ESP,0x4
10008d38  c3                   RET
10008d39  a330090110           MOV [0x10010930],EAX
10008d3e  83f801               CMP EAX,0x1
10008d41  7578                 JNZ 0x10008dbb
10008d43  33db                 XOR EBX,EBX
10008d45  33f6                 XOR ESI,ESI
10008d47  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
10008d4b  3bfb                 CMP EDI,EBX
10008d4d  7506                 JNZ 0x10008d55
10008d4f  8b3d58090110         MOV EDI,dword ptr [0x10010958]
10008d55  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008d59  6a00                 PUSH 0x0
10008d5b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10008d5f  6a00                 PUSH 0x0
10008d61  50                   PUSH EAX
10008d62  51                   PUSH ECX
10008d63  6a09                 PUSH 0x9
10008d65  57                   PUSH EDI
10008d66  ff15f8410110         CALL dword ptr [0x100141f8]
10008d6c  8be8                 MOV EBP,EAX
10008d6e  85ed                 TEST EBP,EBP
10008d70  743e                 JZ 0x10008db0
10008d72  55                   PUSH EBP
10008d73  6a02                 PUSH 0x2
10008d75  e8b6250000           CALL 0x1000b330
10008d7a  83c408               ADD ESP,0x8
10008d7d  8bf0                 MOV ESI,EAX
10008d7f  85f6                 TEST ESI,ESI
10008d81  742d                 JZ 0x10008db0
10008d83  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008d87  55                   PUSH EBP
10008d88  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10008d8c  56                   PUSH ESI
10008d8d  50                   PUSH EAX
10008d8e  51                   PUSH ECX
10008d8f  6a01                 PUSH 0x1
10008d91  57                   PUSH EDI
10008d92  ff15f8410110         CALL dword ptr [0x100141f8]
10008d98  85c0                 TEST EAX,EAX
10008d9a  7414                 JZ 0x10008db0
10008d9c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10008da0  51                   PUSH ECX
10008da1  50                   PUSH EAX
10008da2  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008da6  56                   PUSH ESI
10008da7  50                   PUSH EAX
10008da8  ff15f4410110         CALL dword ptr [0x100141f4]
10008dae  8bd8                 MOV EBX,EAX
10008db0  56                   PUSH ESI
10008db1  e80ad8ffff           CALL 0x100065c0
10008db6  83c404               ADD ESP,0x4
10008db9  8bc3                 MOV EAX,EBX
10008dbb  5d                   POP EBP
10008dbc  5f                   POP EDI
10008dbd  5e                   POP ESI
10008dbe  5b                   POP EBX
10008dbf  83c404               ADD ESP,0x4
10008dc2  c3                   RET
; undefined 13 bytes at 10008dc3

; ==== FUNCTION FUN_10008dd0 entry=10008dd0 sig=undefined __stdcall FUN_10008dd0(void)
10008dd0  6a00                 PUSH 0x0
10008dd2  6800100000           PUSH 0x1000
10008dd7  6a00                 PUSH 0x0
10008dd9  ff15fc410110         CALL dword ptr [0x100141fc]
10008ddf  a3b8300110           MOV [0x100130b8],EAX
10008de4  c3                   RET
; undefined 11 bytes at 10008de5

; ==== FUNCTION FUN_10008df0 entry=10008df0 sig=undefined __stdcall FUN_10008df0(void)
10008df0  a1b8300110           MOV EAX,[0x100130b8]
10008df5  50                   PUSH EAX
10008df6  ff157c410110         CALL dword ptr [0x1001417c]
10008dfc  c3                   RET
; undefined 3 bytes at 10008dfd

; ==== FUNCTION FUN_10008e00 entry=10008e00 sig=undefined4 __stdcall FUN_10008e00(void)
10008e00  33c0                 XOR EAX,EAX
10008e02  c3                   RET
; undefined 13 bytes at 10008e03

; ==== FUNCTION __tolower_lk entry=10008e10 sig=uint __cdecl __tolower_lk(uint param_1)
10008e10  83ec08               SUB ESP,0x8
10008e13  833d4809011000       CMP dword ptr [0x10010948],0x0
10008e1a  53                   PUSH EBX
10008e1b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10008e1f  7514                 JNZ 0x10008e35
10008e21  83fb41               CMP EBX,0x41
10008e24  7c08                 JL 0x10008e2e
10008e26  83fb5a               CMP EBX,0x5a
10008e29  7f03                 JG 0x10008e2e
10008e2b  83c320               ADD EBX,0x20
10008e2e  8bc3                 MOV EAX,EBX
10008e30  5b                   POP EBX
10008e31  83c408               ADD ESP,0x8
10008e34  c3                   RET
10008e35  81fb00010000         CMP EBX,0x100
10008e3b  7d30                 JGE 0x10008e6d
10008e3d  833d4c07011001       CMP dword ptr [0x1001074c],0x1
10008e44  7e0d                 JLE 0x10008e53
10008e46  6a01                 PUSH 0x1
10008e48  53                   PUSH EBX
10008e49  e8f2d5ffff           CALL 0x10006440
10008e4e  83c408               ADD ESP,0x8
10008e51  eb0f                 JMP 0x10008e62
10008e53  8b0d40050110         MOV ECX,dword ptr [0x10010540]
10008e59  33c0                 XOR EAX,EAX
10008e5b  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10008e5f  83e001               AND EAX,0x1
10008e62  85c0                 TEST EAX,EAX
10008e64  7507                 JNZ 0x10008e6d
10008e66  8bc3                 MOV EAX,EBX
10008e68  5b                   POP EBX
10008e69  83c408               ADD ESP,0x8
10008e6c  c3                   RET
10008e6d  8acf                 MOV CL,BH
10008e6f  33d2                 XOR EDX,EDX
10008e71  8ad1                 MOV DL,CL
10008e73  a140050110           MOV EAX,[0x10010540]
10008e78  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
10008e7d  7414                 JZ 0x10008e93
10008e7f  b802000000           MOV EAX,0x2
10008e84  884c2408             MOV byte ptr [ESP + 0x8],CL
10008e88  c644240a00           MOV byte ptr [ESP + 0xa],0x0
10008e8d  885c2409             MOV byte ptr [ESP + 0x9],BL
10008e91  eb0e                 JMP 0x10008ea1
10008e93  b801000000           MOV EAX,0x1
10008e98  885c2408             MOV byte ptr [ESP + 0x8],BL
10008e9c  c644240900           MOV byte ptr [ESP + 0x9],0x0
10008ea1  8d4c2404             LEA ECX,[ESP + 0x4]
10008ea5  6a00                 PUSH 0x0
10008ea7  6a03                 PUSH 0x3
10008ea9  8b1548090110         MOV EDX,dword ptr [0x10010948]
10008eaf  51                   PUSH ECX
10008eb0  50                   PUSH EAX
10008eb1  8d442418             LEA EAX,[ESP + 0x18]
10008eb5  50                   PUSH EAX
10008eb6  6800010000           PUSH 0x100
10008ebb  52                   PUSH EDX
10008ebc  e89f380000           CALL 0x1000c760
10008ec1  83c41c               ADD ESP,0x1c
10008ec4  85c0                 TEST EAX,EAX
10008ec6  7507                 JNZ 0x10008ecf
10008ec8  8bc3                 MOV EAX,EBX
10008eca  5b                   POP EBX
10008ecb  83c408               ADD ESP,0x8
10008ece  c3                   RET
10008ecf  83f801               CMP EAX,0x1
10008ed2  750b                 JNZ 0x10008edf
10008ed4  33c0                 XOR EAX,EAX
10008ed6  8a442404             MOV AL,byte ptr [ESP + 0x4]
10008eda  5b                   POP EBX
10008edb  83c408               ADD ESP,0x8
10008ede  c3                   RET
10008edf  33c0                 XOR EAX,EAX
10008ee1  33c9                 XOR ECX,ECX
10008ee3  8a442405             MOV AL,byte ptr [ESP + 0x5]
10008ee7  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
10008eeb  c1e008               SHL EAX,0x8
10008eee  5b                   POP EBX
10008eef  0bc1                 OR EAX,ECX
10008ef1  83c408               ADD ESP,0x8
10008ef4  c3                   RET
; undefined 11 bytes at 10008ef5

; ==== FUNCTION FUN_10008f00 entry=10008f00 sig=int __cdecl FUN_10008f00(FILE * param_1, byte * param_2, undefined4 * param_3)
10008f00  81ecc0010000         SUB ESP,0x1c0
10008f06  c644240100           MOV byte ptr [ESP + 0x1],0x0
10008f0b  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10008f13  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
10008f1b  53                   PUSH EBX
10008f1c  56                   PUSH ESI
10008f1d  8b5c2468             MOV EBX,dword ptr [ESP + 0x68]
10008f21  57                   PUSH EDI
10008f22  55                   PUSH EBP
10008f23  8bac24d4010000       MOV EBP,dword ptr [ESP + 0x1d4]
10008f2a  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10008f31  8a01                 MOV AL,byte ptr [ECX]
10008f33  84c0                 TEST AL,AL
10008f35  0f845e0b0000         JZ 0x10009a99
10008f3b  833d4c07011001       CMP dword ptr [0x1001074c],0x1
10008f42  7e11                 JLE 0x10008f55
10008f44  6a08                 PUSH 0x8
10008f46  33c9                 XOR ECX,ECX
10008f48  8ac8                 MOV CL,AL
10008f4a  51                   PUSH ECX
10008f4b  e8f0d4ffff           CALL 0x10006440
10008f50  83c408               ADD ESP,0x8
10008f53  eb13                 JMP 0x10008f68
10008f55  33c9                 XOR ECX,ECX
10008f57  8b1540050110         MOV EDX,dword ptr [0x10010540]
10008f5d  8ac8                 MOV CL,AL
10008f5f  33c0                 XOR EAX,EAX
10008f61  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10008f65  83e008               AND EAX,0x8
10008f68  85c0                 TEST EAX,EAX
10008f6a  743b                 JZ 0x10008fa7
10008f6c  8d44241c             LEA EAX,[ESP + 0x1c]
10008f70  55                   PUSH EBP
10008f71  ff4c2420             DEC dword ptr [ESP + 0x20]
10008f75  55                   PUSH EBP
10008f76  50                   PUSH EAX
10008f77  e8b40c0000           CALL 0x10009c30
10008f7c  83c408               ADD ESP,0x8
10008f7f  50                   PUSH EAX
10008f80  e88b0c0000           CALL 0x10009c10
10008f85  83c408               ADD ESP,0x8
10008f88  33c0                 XOR EAX,EAX
10008f8a  ff8424d8010000       INC dword ptr [ESP + 0x1d8]
10008f91  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10008f98  8a01                 MOV AL,byte ptr [ECX]
10008f9a  50                   PUSH EAX
10008f9b  e8d03b0000           CALL 0x1000cb70
10008fa0  83c404               ADD ESP,0x4
10008fa3  85c0                 TEST EAX,EAX
10008fa5  75e1                 JNZ 0x10008f88
10008fa7  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10008fae  803925               CMP byte ptr [ECX],0x25
10008fb1  0f85490a0000         JNZ 0x10009a00
10008fb7  33ff                 XOR EDI,EDI
10008fb9  33f6                 XOR ESI,ESI
10008fbb  897c2440             MOV dword ptr [ESP + 0x40],EDI
10008fbf  897c243c             MOV dword ptr [ESP + 0x3c],EDI
10008fc3  c644241600           MOV byte ptr [ESP + 0x16],0x0
10008fc8  c644243800           MOV byte ptr [ESP + 0x38],0x0
10008fcd  c644241200           MOV byte ptr [ESP + 0x12],0x0
10008fd2  c644241500           MOV byte ptr [ESP + 0x15],0x0
10008fd7  c644241700           MOV byte ptr [ESP + 0x17],0x0
10008fdc  c644241300           MOV byte ptr [ESP + 0x13],0x0
10008fe1  c644242400           MOV byte ptr [ESP + 0x24],0x0
10008fe6  c644241401           MOV byte ptr [ESP + 0x14],0x1
10008feb  89742428             MOV dword ptr [ESP + 0x28],ESI
10008fef  33c0                 XOR EAX,EAX
10008ff1  ff8424d8010000       INC dword ptr [ESP + 0x1d8]
10008ff8  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10008fff  833d4c07011001       CMP dword ptr [0x1001074c],0x1
10009006  8a01                 MOV AL,byte ptr [ECX]
10009008  89442420             MOV dword ptr [ESP + 0x20],EAX
1000900c  7e13                 JLE 0x10009021
1000900e  6a04                 PUSH 0x4
10009010  33c0                 XOR EAX,EAX
10009012  8a442424             MOV AL,byte ptr [ESP + 0x24]
10009016  50                   PUSH EAX
10009017  e824d4ffff           CALL 0x10006440
1000901c  83c408               ADD ESP,0x8
1000901f  eb15                 JMP 0x10009036
10009021  33c9                 XOR ECX,ECX
10009023  8b1540050110         MOV EDX,dword ptr [0x10010540]
10009029  8a4c2420             MOV CL,byte ptr [ESP + 0x20]
1000902d  33c0                 XOR EAX,EAX
1000902f  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10009033  83e004               AND EAX,0x4
10009036  85c0                 TEST EAX,EAX
10009038  7411                 JZ 0x1000904b
1000903a  8d0cb6               LEA ECX,[ESI + ESI*0x4]
1000903d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10009041  ff44243c             INC dword ptr [ESP + 0x3c]
10009045  8d7448d0             LEA ESI,[EAX + ECX*0x2 + -0x30]
10009049  eb71                 JMP 0x100090bc
1000904b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000904f  83e92a               SUB ECX,0x2a
10009052  83f94d               CMP ECX,0x4d
10009055  7761                 JA 0x100090b8
10009057  33c0                 XOR EAX,EAX
10009059  8a81009b0010         MOV AL,byte ptr [ECX + 0x10009b00]
switchD_1000905f::switchD:
1000905f  ff2485dc9a0010       JMP dword ptr [EAX*0x4 + 0x10009adc]
switchD_1000905f::caseD_2a:
10009066  fe442415             INC byte ptr [ESP + 0x15]
1000906a  eb50                 JMP 0x100090bc
switchD_1000905f::caseD_49:
1000906c  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10009073  80790136             CMP byte ptr [ECX + 0x1],0x36
10009077  753f                 JNZ 0x100090b8
10009079  8d4102               LEA EAX,[ECX + 0x2]
1000907c  803834               CMP byte ptr [EAX],0x34
1000907f  7537                 JNZ 0x100090b8
10009081  898424d8010000       MOV dword ptr [ESP + 0x1d8],EAX
10009088  ff442428             INC dword ptr [ESP + 0x28]
1000908c  c744243000000000     MOV dword ptr [ESP + 0x30],0x0
10009094  c744243400000000     MOV dword ptr [ESP + 0x34],0x0
1000909c  eb1e                 JMP 0x100090bc
switchD_1000905f::caseD_4c:
1000909e  fe442414             INC byte ptr [ESP + 0x14]
100090a2  eb18                 JMP 0x100090bc
switchD_1000905f::caseD_68:
100090a4  fe4c2414             DEC byte ptr [ESP + 0x14]
100090a8  fe4c2424             DEC byte ptr [ESP + 0x24]
100090ac  eb0e                 JMP 0x100090bc
switchD_1000905f::caseD_6c:
100090ae  fe442414             INC byte ptr [ESP + 0x14]
switchD_1000905f::caseD_77:
100090b2  fe442424             INC byte ptr [ESP + 0x24]
100090b6  eb04                 JMP 0x100090bc
switchD_1000905f::caseD_2b:
100090b8  fe442417             INC byte ptr [ESP + 0x17]
switchD_1000905f::caseD_46:
100090bc  807c241700           CMP byte ptr [ESP + 0x17],0x0
100090c1  0f8428ffffff         JZ 0x10008fef
100090c7  807c241500           CMP byte ptr [ESP + 0x15],0x0
100090cc  7521                 JNZ 0x100090ef
100090ce  8b8424dc010000       MOV EAX,dword ptr [ESP + 0x1dc]
100090d5  838424dc01000004     ADD dword ptr [ESP + 0x1dc],0x4
100090dd  8944244c             MOV dword ptr [ESP + 0x4c],EAX
100090e1  8b8424dc010000       MOV EAX,dword ptr [ESP + 0x1dc]
100090e8  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
100090eb  894c242c             MOV dword ptr [ESP + 0x2c],ECX
100090ef  c644241700           MOV byte ptr [ESP + 0x17],0x0
100090f4  807c242400           CMP byte ptr [ESP + 0x24],0x0
100090f9  751b                 JNZ 0x10009116
100090fb  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10009102  8a01                 MOV AL,byte ptr [ECX]
10009104  3c53                 CMP AL,0x53
10009106  740a                 JZ 0x10009112
10009108  3c43                 CMP AL,0x43
1000910a  7406                 JZ 0x10009112
1000910c  fe4c2424             DEC byte ptr [ESP + 0x24]
10009110  eb04                 JMP 0x10009116
10009112  fe442424             INC byte ptr [ESP + 0x24]
10009116  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
1000911d  8a01                 MOV AL,byte ptr [ECX]
1000911f  33c9                 XOR ECX,ECX
10009121  0c20                 OR AL,0x20
10009123  8ac8                 MOV CL,AL
10009125  894c2420             MOV dword ptr [ESP + 0x20],ECX
10009129  83f96e               CMP ECX,0x6e
1000912c  7429                 JZ 0x10009157
1000912e  83f963               CMP ECX,0x63
10009131  7415                 JZ 0x10009148
10009133  83f97b               CMP ECX,0x7b
10009136  7410                 JZ 0x10009148
10009138  8d44241c             LEA EAX,[ESP + 0x1c]
1000913c  55                   PUSH EBP
1000913d  50                   PUSH EAX
1000913e  e8ed0a0000           CALL 0x10009c30
10009143  83c408               ADD ESP,0x8
10009146  eb0d                 JMP 0x10009155
10009148  ff44241c             INC dword ptr [ESP + 0x1c]
1000914c  55                   PUSH EBP
1000914d  e88e0a0000           CALL 0x10009be0
10009152  83c404               ADD ESP,0x4
10009155  8bd8                 MOV EBX,EAX
10009157  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000915c  7408                 JZ 0x10009166
1000915e  85f6                 TEST ESI,ESI
10009160  0f8425090000         JZ 0x10009a8b
10009166  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000916a  83e963               SUB ECX,0x63
1000916d  83f918               CMP ECX,0x18
10009170  770f                 JA 0x10009181
10009172  33c0                 XOR EAX,EAX
10009174  8a81809b0010         MOV AL,byte ptr [ECX + 0x10009b80]
switchD_1000917a::switchD:
1000917a  ff2485509b0010       JMP dword ptr [EAX*0x4 + 0x10009b50]
switchD_1000917a::caseD_68:
10009181  33c0                 XOR EAX,EAX
10009183  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
1000918a  8a01                 MOV AL,byte ptr [ECX]
1000918c  3bc3                 CMP EAX,EBX
1000918e  0f85f7080000         JNZ 0x10009a8b
10009194  fe4c2411             DEC byte ptr [ESP + 0x11]
10009198  807c241500           CMP byte ptr [ESP + 0x15],0x0
1000919d  0f8550080000         JNZ 0x100099f3
100091a3  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
100091a7  898424dc010000       MOV dword ptr [ESP + 0x1dc],EAX
100091ae  e940080000           JMP 0x100099f3
switchD_1000917a::caseD_63:
100091b3  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
100091b8  7505                 JNZ 0x100091bf
100091ba  46                   INC ESI
100091bb  ff44243c             INC dword ptr [ESP + 0x3c]
100091bf  807c242400           CMP byte ptr [ESP + 0x24],0x0
100091c4  7e05                 JLE 0x100091cb
100091c6  c644241301           MOV byte ptr [ESP + 0x13],0x1
100091cb  c7442428d40a0110     MOV dword ptr [ESP + 0x28],0x10010ad4
100091d3  e954020000           JMP 0x1000942c
switchD_1000917a::caseD_65:
100091d8  8d7c2470             LEA EDI,[ESP + 0x70]
100091dc  83fb2d               CMP EBX,0x2d
100091df  750b                 JNZ 0x100091ec
100091e1  c64424702d           MOV byte ptr [ESP + 0x70],0x2d
100091e6  8d7c2471             LEA EDI,[ESP + 0x71]
100091ea  eb05                 JMP 0x100091f1
100091ec  83fb2b               CMP EBX,0x2b
100091ef  7510                 JNZ 0x10009201
100091f1  4e                   DEC ESI
100091f2  55                   PUSH EBP
100091f3  ff442420             INC dword ptr [ESP + 0x20]
100091f7  e8e4090000           CALL 0x10009be0
100091fc  83c404               ADD ESP,0x4
100091ff  8bd8                 MOV EBX,EAX
10009201  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10009206  7408                 JZ 0x10009210
10009208  81fe5d010000         CMP ESI,0x15d
1000920e  7e05                 JLE 0x10009215
10009210  be5d010000           MOV ESI,0x15d
10009215  833d4c07011001       CMP dword ptr [0x1001074c],0x1
1000921c  7e0d                 JLE 0x1000922b
1000921e  6a04                 PUSH 0x4
10009220  53                   PUSH EBX
10009221  e81ad2ffff           CALL 0x10006440
10009226  83c408               ADD ESP,0x8
10009229  eb0f                 JMP 0x1000923a
1000922b  8b0d40050110         MOV ECX,dword ptr [0x10010540]
10009231  33c0                 XOR EAX,EAX
10009233  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10009237  83e004               AND EAX,0x4
1000923a  85c0                 TEST EAX,EAX
1000923c  741f                 JZ 0x1000925d
1000923e  8bc6                 MOV EAX,ESI
10009240  4e                   DEC ESI
10009241  85c0                 TEST EAX,EAX
10009243  7418                 JZ 0x1000925d
10009245  881f                 MOV byte ptr [EDI],BL
10009247  47                   INC EDI
10009248  ff442440             INC dword ptr [ESP + 0x40]
1000924c  55                   PUSH EBP
1000924d  ff442420             INC dword ptr [ESP + 0x20]
10009251  e88a090000           CALL 0x10009be0
10009256  83c404               ADD ESP,0x4
10009259  8bd8                 MOV EBX,EAX
1000925b  ebb8                 JMP 0x10009215
1000925d  381d50070110         CMP byte ptr [0x10010750],BL
10009263  7567                 JNZ 0x100092cc
10009265  8bc6                 MOV EAX,ESI
10009267  4e                   DEC ESI
10009268  85c0                 TEST EAX,EAX
1000926a  7460                 JZ 0x100092cc
1000926c  ff44241c             INC dword ptr [ESP + 0x1c]
10009270  55                   PUSH EBP
10009271  47                   INC EDI
10009272  e869090000           CALL 0x10009be0
10009277  83c404               ADD ESP,0x4
1000927a  8bd8                 MOV EBX,EAX
1000927c  a050070110           MOV AL,[0x10010750]
10009281  8847ff               MOV byte ptr [EDI + -0x1],AL
10009284  833d4c07011001       CMP dword ptr [0x1001074c],0x1
1000928b  7e0d                 JLE 0x1000929a
1000928d  6a04                 PUSH 0x4
1000928f  53                   PUSH EBX
10009290  e8abd1ffff           CALL 0x10006440
10009295  83c408               ADD ESP,0x8
10009298  eb0f                 JMP 0x100092a9
1000929a  8b0d40050110         MOV ECX,dword ptr [0x10010540]
100092a0  33c0                 XOR EAX,EAX
100092a2  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
100092a6  83e004               AND EAX,0x4
100092a9  85c0                 TEST EAX,EAX
100092ab  741f                 JZ 0x100092cc
100092ad  8bc6                 MOV EAX,ESI
100092af  4e                   DEC ESI
100092b0  85c0                 TEST EAX,EAX
100092b2  7418                 JZ 0x100092cc
100092b4  881f                 MOV byte ptr [EDI],BL
100092b6  47                   INC EDI
100092b7  ff442440             INC dword ptr [ESP + 0x40]
100092bb  55                   PUSH EBP
100092bc  ff442420             INC dword ptr [ESP + 0x20]
100092c0  e81b090000           CALL 0x10009be0
100092c5  83c404               ADD ESP,0x4
100092c8  8bd8                 MOV EBX,EAX
100092ca  ebb8                 JMP 0x10009284
100092cc  837c244000           CMP dword ptr [ESP + 0x40],0x0
100092d1  0f8486000000         JZ 0x1000935d
100092d7  83fb65               CMP EBX,0x65
100092da  7405                 JZ 0x100092e1
100092dc  83fb45               CMP EBX,0x45
100092df  757c                 JNZ 0x1000935d
100092e1  8bc6                 MOV EAX,ESI
100092e3  4e                   DEC ESI
100092e4  85c0                 TEST EAX,EAX
100092e6  7475                 JZ 0x1000935d
100092e8  c60765               MOV byte ptr [EDI],0x65
100092eb  47                   INC EDI
100092ec  ff44241c             INC dword ptr [ESP + 0x1c]
100092f0  55                   PUSH EBP
100092f1  e8ea080000           CALL 0x10009be0
100092f6  83c404               ADD ESP,0x4
100092f9  8bd8                 MOV EBX,EAX
100092fb  83fb2d               CMP EBX,0x2d
100092fe  7506                 JNZ 0x10009306
10009300  c6072d               MOV byte ptr [EDI],0x2d
10009303  47                   INC EDI
10009304  eb05                 JMP 0x1000930b
10009306  83fb2b               CMP EBX,0x2b
10009309  7519                 JNZ 0x10009324
1000930b  8bc6                 MOV EAX,ESI
1000930d  4e                   DEC ESI
1000930e  85c0                 TEST EAX,EAX
10009310  7503                 JNZ 0x10009315
10009312  46                   INC ESI
10009313  eb0f                 JMP 0x10009324
10009315  ff44241c             INC dword ptr [ESP + 0x1c]
10009319  55                   PUSH EBP
1000931a  e8c1080000           CALL 0x10009be0
1000931f  83c404               ADD ESP,0x4
10009322  8bd8                 MOV EBX,EAX
10009324  833d4c07011001       CMP dword ptr [0x1001074c],0x1
1000932b  7e0d                 JLE 0x1000933a
1000932d  6a04                 PUSH 0x4
1000932f  53                   PUSH EBX
10009330  e80bd1ffff           CALL 0x10006440
10009335  83c408               ADD ESP,0x8
10009338  eb0f                 JMP 0x10009349
1000933a  8b0d40050110         MOV ECX,dword ptr [0x10010540]
10009340  33c0                 XOR EAX,EAX
10009342  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10009346  83e004               AND EAX,0x4
10009349  85c0                 TEST EAX,EAX
1000934b  7410                 JZ 0x1000935d
1000934d  8bc6                 MOV EAX,ESI
1000934f  4e                   DEC ESI
10009350  85c0                 TEST EAX,EAX
10009352  7409                 JZ 0x1000935d
10009354  881f                 MOV byte ptr [EDI],BL
10009356  47                   INC EDI
10009357  ff442440             INC dword ptr [ESP + 0x40]
1000935b  ebb8                 JMP 0x10009315
1000935d  ff4c241c             DEC dword ptr [ESP + 0x1c]
10009361  55                   PUSH EBP
10009362  53                   PUSH EBX
10009363  e8a8080000           CALL 0x10009c10
10009368  83c408               ADD ESP,0x8
1000936b  837c244000           CMP dword ptr [ESP + 0x40],0x0
10009370  0f8423070000         JZ 0x10009a99
10009376  807c241500           CMP byte ptr [ESP + 0x15],0x0
1000937b  0f8572060000         JNZ 0x100099f3
10009381  8d442470             LEA EAX,[ESP + 0x70]
10009385  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10009389  ff442448             INC dword ptr [ESP + 0x48]
1000938d  50                   PUSH EAX
1000938e  0fbe442418           MOVSX EAX,byte ptr [ESP + 0x18]
10009393  51                   PUSH ECX
10009394  48                   DEC EAX
10009395  50                   PUSH EAX
10009396  c60700               MOV byte ptr [EDI],0x0
10009399  ff15381b0110         CALL dword ptr [0x10011b38]
1000939f  83c40c               ADD ESP,0xc
100093a2  e94c060000           JMP 0x100099f3
switchD_1000917a::caseD_69:
100093a7  c744242064000000     MOV dword ptr [ESP + 0x20],0x64
switchD_1000917a::caseD_78:
100093af  83fb2d               CMP EBX,0x2d
100093b2  0f85ba020000         JNZ 0x10009672
100093b8  c644241201           MOV byte ptr [ESP + 0x12],0x1
100093bd  e9b5020000           JMP 0x10009677
switchD_1000917a::caseD_6e:
100093c2  807c241500           CMP byte ptr [ESP + 0x15],0x0
100093c7  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100093cb  0f8522060000         JNZ 0x100099f3
100093d1  e9f1050000           JMP 0x100099c7
switchD_1000917a::caseD_70:
100093d6  c644241401           MOV byte ptr [ESP + 0x14],0x1
switchD_1000917a::caseD_64:
100093db  83fb2d               CMP EBX,0x2d
100093de  0f855d020000         JNZ 0x10009641
100093e4  c644241201           MOV byte ptr [ESP + 0x12],0x1
100093e9  e95c020000           JMP 0x1000964a
switchD_1000917a::caseD_73:
100093ee  807c242400           CMP byte ptr [ESP + 0x24],0x0
100093f3  7e05                 JLE 0x100093fa
100093f5  c644241301           MOV byte ptr [ESP + 0x13],0x1
100093fa  c7442428cc0a0110     MOV dword ptr [ESP + 0x28],0x10010acc
10009402  eb28                 JMP 0x1000942c
switchD_1000917a::caseD_7b:
10009404  807c242400           CMP byte ptr [ESP + 0x24],0x0
10009409  7e05                 JLE 0x10009410
1000940b  c644241301           MOV byte ptr [ESP + 0x13],0x1
10009410  ff8424d8010000       INC dword ptr [ESP + 0x1d8]
10009417  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
1000941e  894c2428             MOV dword ptr [ESP + 0x28],ECX
10009422  80395e               CMP byte ptr [ECX],0x5e
10009425  750a                 JNZ 0x10009431
10009427  41                   INC ECX
10009428  894c2428             MOV dword ptr [ESP + 0x28],ECX
1000942c  c6442438ff           MOV byte ptr [ESP + 0x38],0xff
10009431  8d7c2450             LEA EDI,[ESP + 0x50]
10009435  33c0                 XOR EAX,EAX
10009437  b908000000           MOV ECX,0x8
1000943c  f3ab                 STOSD.REP ES:EDI
1000943e  837c24207b           CMP dword ptr [ESP + 0x20],0x7b
10009443  7517                 JNZ 0x1000945c
10009445  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10009449  80385d               CMP byte ptr [EAX],0x5d
1000944c  750e                 JNZ 0x1000945c
1000944e  c64424165d           MOV byte ptr [ESP + 0x16],0x5d
10009453  c644245b20           MOV byte ptr [ESP + 0x5b],0x20
10009458  ff442428             INC dword ptr [ESP + 0x28]
1000945c  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10009460  80385d               CMP byte ptr [EAX],0x5d
10009463  0f849d000000         JZ 0x10009506
10009469  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000946d  ff442428             INC dword ptr [ESP + 0x28]
10009471  8a08                 MOV CL,byte ptr [EAX]
10009473  80f92d               CMP CL,0x2d
10009476  7569                 JNZ 0x100094e1
10009478  807c241600           CMP byte ptr [ESP + 0x16],0x0
1000947d  7462                 JZ 0x100094e1
1000947f  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10009483  8a10                 MOV DL,byte ptr [EAX]
10009485  80fa5d               CMP DL,0x5d
10009488  7457                 JZ 0x100094e1
1000948a  ff442428             INC dword ptr [ESP + 0x28]
1000948e  38542416             CMP byte ptr [ESP + 0x16],DL
10009492  7306                 JNC 0x1000949a
10009494  88542444             MOV byte ptr [ESP + 0x44],DL
10009498  eb0c                 JMP 0x100094a6
1000949a  8a442416             MOV AL,byte ptr [ESP + 0x16]
1000949e  88442444             MOV byte ptr [ESP + 0x44],AL
100094a2  88542416             MOV byte ptr [ESP + 0x16],DL
100094a6  8a542416             MOV DL,byte ptr [ESP + 0x16]
100094aa  3a542444             CMP DL,byte ptr [ESP + 0x44]
100094ae  772a                 JA 0x100094da
100094b0  8ac2                 MOV AL,DL
100094b2  8aca                 MOV CL,DL
100094b4  c0e803               SHR AL,0x3
100094b7  80e107               AND CL,0x7
100094ba  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
100094c2  fec2                 INC DL
100094c4  88442424             MOV byte ptr [ESP + 0x24],AL
100094c8  b001                 MOV AL,0x1
100094ca  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
100094ce  d2e0                 SHL AL,CL
100094d0  08443c50             OR byte ptr [ESP + EDI*0x1 + 0x50],AL
100094d4  3a542444             CMP DL,byte ptr [ESP + 0x44]
100094d8  76d6                 JBE 0x100094b0
100094da  c644241600           MOV byte ptr [ESP + 0x16],0x0
100094df  eb18                 JMP 0x100094f9
100094e1  8ac1                 MOV AL,CL
100094e3  33d2                 XOR EDX,EDX
100094e5  c0e803               SHR AL,0x3
100094e8  884c2416             MOV byte ptr [ESP + 0x16],CL
100094ec  8ad0                 MOV DL,AL
100094ee  80e107               AND CL,0x7
100094f1  b001                 MOV AL,0x1
100094f3  d2e0                 SHL AL,CL
100094f5  08441450             OR byte ptr [ESP + EDX*0x1 + 0x50],AL
100094f9  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100094fd  80385d               CMP byte ptr [EAX],0x5d
10009500  0f8563ffffff         JNZ 0x10009469
10009506  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000950a  803800               CMP byte ptr [EAX],0x0
1000950d  0f8486050000         JZ 0x10009a99
10009513  837c24207b           CMP dword ptr [ESP + 0x20],0x7b
10009518  7507                 JNZ 0x10009521
1000951a  898424d8010000       MOV dword ptr [ESP + 0x1d8],EAX
10009521  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10009525  55                   PUSH EBP
10009526  ff4c2420             DEC dword ptr [ESP + 0x20]
1000952a  53                   PUSH EBX
1000952b  e8e0060000           CALL 0x10009c10
10009530  83c408               ADD ESP,0x8
10009533  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10009538  740b                 JZ 0x10009545
1000953a  8bc6                 MOV EAX,ESI
1000953c  4e                   DEC ESI
1000953d  85c0                 TEST EAX,EAX
1000953f  0f84bb000000         JZ 0x10009600
10009545  ff44241c             INC dword ptr [ESP + 0x1c]
10009549  55                   PUSH EBP
1000954a  e891060000           CALL 0x10009be0
1000954f  83c404               ADD ESP,0x4
10009552  8bd8                 MOV EBX,EAX
10009554  83fbff               CMP EBX,-0x1
10009557  0f8495000000         JZ 0x100095f2
1000955d  c1f803               SAR EAX,0x3
10009560  ba01000000           MOV EDX,0x1
10009565  8acb                 MOV CL,BL
10009567  8a440450             MOV AL,byte ptr [ESP + EAX*0x1 + 0x50]
1000956b  32442438             XOR AL,byte ptr [ESP + 0x38]
1000956f  80e107               AND CL,0x7
10009572  0fbec0               MOVSX EAX,AL
10009575  d3e2                 SHL EDX,CL
10009577  85c2                 TEST EDX,EAX
10009579  7477                 JZ 0x100095f2
1000957b  807c241500           CMP byte ptr [ESP + 0x15],0x0
10009580  756a                 JNZ 0x100095ec
10009582  807c241300           CMP byte ptr [ESP + 0x13],0x0
10009587  7454                 JZ 0x100095dd
10009589  33c0                 XOR EAX,EAX
1000958b  8b0d40050110         MOV ECX,dword ptr [0x10010540]
10009591  8ac3                 MOV AL,BL
10009593  885c241a             MOV byte ptr [ESP + 0x1a],BL
10009597  f644410180           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
1000959c  7411                 JZ 0x100095af
1000959e  ff44241c             INC dword ptr [ESP + 0x1c]
100095a2  55                   PUSH EBP
100095a3  e838060000           CALL 0x10009be0
100095a8  8844241f             MOV byte ptr [ESP + 0x1f],AL
100095ac  83c404               ADD ESP,0x4
100095af  a14c070110           MOV EAX,[0x1001074c]
100095b4  8d4c241a             LEA ECX,[ESP + 0x1a]
100095b8  8d542418             LEA EDX,[ESP + 0x18]
100095bc  50                   PUSH EAX
100095bd  51                   PUSH ECX
100095be  52                   PUSH EDX
100095bf  e83c340000           CALL 0x1000ca00
100095c4  668b542424           MOV DX,word ptr [ESP + 0x24]
100095c9  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
100095cd  8344243802           ADD dword ptr [ESP + 0x38],0x2
100095d2  668911               MOV word ptr [ECX],DX
100095d5  83c40c               ADD ESP,0xc
100095d8  e956ffffff           JMP 0x10009533
100095dd  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100095e1  ff44242c             INC dword ptr [ESP + 0x2c]
100095e5  8819                 MOV byte ptr [ECX],BL
100095e7  e947ffffff           JMP 0x10009533
100095ec  47                   INC EDI
100095ed  e941ffffff           JMP 0x10009533
100095f2  ff4c241c             DEC dword ptr [ESP + 0x1c]
100095f6  55                   PUSH EBP
100095f7  53                   PUSH EBX
100095f8  e813060000           CALL 0x10009c10
100095fd  83c408               ADD ESP,0x8
10009600  3b7c242c             CMP EDI,dword ptr [ESP + 0x2c]
10009604  0f848f040000         JZ 0x10009a99
1000960a  807c241500           CMP byte ptr [ESP + 0x15],0x0
1000960f  0f85de030000         JNZ 0x100099f3
10009615  ff442448             INC dword ptr [ESP + 0x48]
10009619  837c242063           CMP dword ptr [ESP + 0x20],0x63
1000961e  0f84cf030000         JZ 0x100099f3
10009624  807c241300           CMP byte ptr [ESP + 0x13],0x0
10009629  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000962d  740a                 JZ 0x10009639
1000962f  66c7010000           MOV word ptr [ECX],0x0
10009634  e9ba030000           JMP 0x100099f3
10009639  c60100               MOV byte ptr [ECX],0x0
1000963c  e9b2030000           JMP 0x100099f3
10009641  83fb2b               CMP EBX,0x2b
10009644  0f85b0000000         JNZ 0x100096fa
1000964a  4e                   DEC ESI
1000964b  7511                 JNZ 0x1000965e
1000964d  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10009652  740a                 JZ 0x1000965e
10009654  c644241701           MOV byte ptr [ESP + 0x17],0x1
10009659  e99c000000           JMP 0x100096fa
1000965e  ff44241c             INC dword ptr [ESP + 0x1c]
10009662  55                   PUSH EBP
10009663  e878050000           CALL 0x10009be0
10009668  83c404               ADD ESP,0x4
1000966b  8bd8                 MOV EBX,EAX
1000966d  e988000000           JMP 0x100096fa
10009672  83fb2b               CMP EBX,0x2b
10009675  7520                 JNZ 0x10009697
10009677  4e                   DEC ESI
10009678  750e                 JNZ 0x10009688
1000967a  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000967f  7407                 JZ 0x10009688
10009681  c644241701           MOV byte ptr [ESP + 0x17],0x1
10009686  eb0f                 JMP 0x10009697
10009688  ff44241c             INC dword ptr [ESP + 0x1c]
1000968c  55                   PUSH EBP
1000968d  e84e050000           CALL 0x10009be0
10009692  83c404               ADD ESP,0x4
10009695  8bd8                 MOV EBX,EAX
10009697  83fb30               CMP EBX,0x30
1000969a  755e                 JNZ 0x100096fa
1000969c  ff44241c             INC dword ptr [ESP + 0x1c]
100096a0  55                   PUSH EBP
100096a1  e83a050000           CALL 0x10009be0
100096a6  83c404               ADD ESP,0x4
100096a9  8bd8                 MOV EBX,EAX
100096ab  80fb78               CMP BL,0x78
100096ae  7433                 JZ 0x100096e3
100096b0  80fb58               CMP BL,0x58
100096b3  742e                 JZ 0x100096e3
100096b5  c744244001000000     MOV dword ptr [ESP + 0x40],0x1
100096bd  837c242078           CMP dword ptr [ESP + 0x20],0x78
100096c2  740a                 JZ 0x100096ce
100096c4  c74424206f000000     MOV dword ptr [ESP + 0x20],0x6f
100096cc  eb2c                 JMP 0x100096fa
100096ce  ff4c241c             DEC dword ptr [ESP + 0x1c]
100096d2  55                   PUSH EBP
100096d3  53                   PUSH EBX
100096d4  e837050000           CALL 0x10009c10
100096d9  83c408               ADD ESP,0x8
100096dc  bb30000000           MOV EBX,0x30
100096e1  eb17                 JMP 0x100096fa
100096e3  ff44241c             INC dword ptr [ESP + 0x1c]
100096e7  55                   PUSH EBP
100096e8  e8f3040000           CALL 0x10009be0
100096ed  c744242478000000     MOV dword ptr [ESP + 0x24],0x78
100096f5  83c404               ADD ESP,0x4
100096f8  8bd8                 MOV EBX,EAX
100096fa  837c242800           CMP dword ptr [ESP + 0x28],0x0
100096ff  0f84aa010000         JZ 0x100098af
10009705  807c241700           CMP byte ptr [ESP + 0x17],0x0
1000970a  0f8578010000         JNZ 0x10009888
10009710  837c242078           CMP dword ptr [ESP + 0x20],0x78
10009715  7559                 JNZ 0x10009770
10009717  833d4c07011001       CMP dword ptr [0x1001074c],0x1
1000971e  7e10                 JLE 0x10009730
10009720  6880000000           PUSH 0x80
10009725  53                   PUSH EBX
10009726  e815cdffff           CALL 0x10006440
1000972b  83c408               ADD ESP,0x8
1000972e  eb11                 JMP 0x10009741
10009730  8b0d40050110         MOV ECX,dword ptr [0x10010540]
10009736  33c0                 XOR EAX,EAX
10009738  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
1000973c  2580000000           AND EAX,0x80
10009741  85c0                 TEST EAX,EAX
10009743  0f84ea000000         JZ 0x10009833
10009749  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000974d  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10009751  0fa4c104             SHLD ECX,EAX,0x4
10009755  c1e004               SHL EAX,0x4
10009758  53                   PUSH EBX
10009759  89442434             MOV dword ptr [ESP + 0x34],EAX
1000975d  894c2438             MOV dword ptr [ESP + 0x38],ECX
10009761  e83a040000           CALL 0x10009ba0
10009766  83c404               ADD ESP,0x4
10009769  8bd8                 MOV EBX,EAX
1000976b  e9c7000000           JMP 0x10009837
10009770  833d4c07011001       CMP dword ptr [0x1001074c],0x1
10009777  7e0d                 JLE 0x10009786
10009779  6a04                 PUSH 0x4
1000977b  53                   PUSH EBX
1000977c  e8bfccffff           CALL 0x10006440
10009781  83c408               ADD ESP,0x8
10009784  eb0f                 JMP 0x10009795
10009786  8b0d40050110         MOV ECX,dword ptr [0x10010540]
1000978c  33c0                 XOR EAX,EAX
1000978e  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10009792  83e004               AND EAX,0x4
10009795  85c0                 TEST EAX,EAX
10009797  0f8496000000         JZ 0x10009833
1000979d  837c24206f           CMP dword ptr [ESP + 0x20],0x6f
100097a2  7522                 JNZ 0x100097c6
100097a4  83fb38               CMP EBX,0x38
100097a7  0f8d86000000         JGE 0x10009833
100097ad  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100097b1  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
100097b5  0fa4c103             SHLD ECX,EAX,0x3
100097b9  c1e003               SHL EAX,0x3
100097bc  89442430             MOV dword ptr [ESP + 0x30],EAX
100097c0  894c2434             MOV dword ptr [ESP + 0x34],ECX
100097c4  eb71                 JMP 0x10009837
100097c6  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
100097ce  b901000000           MOV ECX,0x1
100097d3  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100097d7  c744244401000000     MOV dword ptr [ESP + 0x44],0x1
100097df  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
100097e7  0fa4c801             SHLD EAX,ECX,0x1
100097eb  03c9                 ADD ECX,ECX
100097ed  8b542424             MOV EDX,dword ptr [ESP + 0x24]
100097f1  89442438             MOV dword ptr [ESP + 0x38],EAX
100097f5  8b442444             MOV EAX,dword ptr [ESP + 0x44]
100097f9  0fa4c203             SHLD EDX,EAX,0x3
100097fd  c1e003               SHL EAX,0x3
10009800  89542424             MOV dword ptr [ESP + 0x24],EDX
10009804  03c8                 ADD ECX,EAX
10009806  89442444             MOV dword ptr [ESP + 0x44],EAX
1000980a  8b442438             MOV EAX,dword ptr [ESP + 0x38]
1000980e  13c2                 ADC EAX,EDX
10009810  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10009814  89442438             MOV dword ptr [ESP + 0x38],EAX
10009818  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000981c  50                   PUSH EAX
1000981d  52                   PUSH EDX
1000981e  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10009822  50                   PUSH EAX
10009823  51                   PUSH ECX
10009824  e897310000           CALL 0x1000c9c0
10009829  89442430             MOV dword ptr [ESP + 0x30],EAX
1000982d  89542434             MOV dword ptr [ESP + 0x34],EDX
10009831  eb04                 JMP 0x10009837
10009833  fe442417             INC byte ptr [ESP + 0x17]
10009837  807c241700           CMP byte ptr [ESP + 0x17],0x0
1000983c  7531                 JNZ 0x1000986f
1000983e  8d43d0               LEA EAX,[EBX + -0x30]
10009841  ff442440             INC dword ptr [ESP + 0x40]
10009845  99                   CDQ
10009846  01442430             ADD dword ptr [ESP + 0x30],EAX
1000984a  11542434             ADC dword ptr [ESP + 0x34],EDX
1000984e  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10009853  7409                 JZ 0x1000985e
10009855  4e                   DEC ESI
10009856  7506                 JNZ 0x1000985e
10009858  fe442417             INC byte ptr [ESP + 0x17]
1000985c  eb1f                 JMP 0x1000987d
1000985e  ff44241c             INC dword ptr [ESP + 0x1c]
10009862  55                   PUSH EBP
10009863  e878030000           CALL 0x10009be0
10009868  83c404               ADD ESP,0x4
1000986b  8bd8                 MOV EBX,EAX
1000986d  eb0e                 JMP 0x1000987d
1000986f  ff4c241c             DEC dword ptr [ESP + 0x1c]
10009873  55                   PUSH EBP
10009874  53                   PUSH EBX
10009875  e896030000           CALL 0x10009c10
1000987a  83c408               ADD ESP,0x8
1000987d  807c241700           CMP byte ptr [ESP + 0x17],0x0
10009882  0f8488feffff         JZ 0x10009710
10009888  807c241200           CMP byte ptr [ESP + 0x12],0x0
1000988d  0f840f010000         JZ 0x100099a2
10009893  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10009897  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
1000989b  f7d8                 NEG EAX
1000989d  83d100               ADC ECX,0x0
100098a0  89442430             MOV dword ptr [ESP + 0x30],EAX
100098a4  f7d9                 NEG ECX
100098a6  894c2434             MOV dword ptr [ESP + 0x34],ECX
100098aa  e9f3000000           JMP 0x100099a2
100098af  807c241700           CMP byte ptr [ESP + 0x17],0x0
100098b4  0f85df000000         JNZ 0x10009999
100098ba  837c242078           CMP dword ptr [ESP + 0x20],0x78
100098bf  744d                 JZ 0x1000990e
100098c1  837c242070           CMP dword ptr [ESP + 0x20],0x70
100098c6  7446                 JZ 0x1000990e
100098c8  833d4c07011001       CMP dword ptr [0x1001074c],0x1
100098cf  7e0d                 JLE 0x100098de
100098d1  6a04                 PUSH 0x4
100098d3  53                   PUSH EBX
100098d4  e867cbffff           CALL 0x10006440
100098d9  83c408               ADD ESP,0x8
100098dc  eb0f                 JMP 0x100098ed
100098de  8b0d40050110         MOV ECX,dword ptr [0x10010540]
100098e4  33c0                 XOR EAX,EAX
100098e6  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
100098ea  83e004               AND EAX,0x4
100098ed  85c0                 TEST EAX,EAX
100098ef  745b                 JZ 0x1000994c
100098f1  837c24206f           CMP dword ptr [ESP + 0x20],0x6f
100098f6  750a                 JNZ 0x10009902
100098f8  83fb38               CMP EBX,0x38
100098fb  7d4f                 JGE 0x1000994c
100098fd  c1e703               SHL EDI,0x3
10009900  eb4e                 JMP 0x10009950
10009902  8d04bf               LEA EAX,[EDI + EDI*0x4]
10009905  8d3c4500000000       LEA EDI,[EAX*0x2 + 0x0]
1000990c  eb42                 JMP 0x10009950
1000990e  833d4c07011001       CMP dword ptr [0x1001074c],0x1
10009915  7e10                 JLE 0x10009927
10009917  6880000000           PUSH 0x80
1000991c  53                   PUSH EBX
1000991d  e81ecbffff           CALL 0x10006440
10009922  83c408               ADD ESP,0x8
10009925  eb11                 JMP 0x10009938
10009927  8b0d40050110         MOV ECX,dword ptr [0x10010540]
1000992d  33c0                 XOR EAX,EAX
1000992f  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10009933  2580000000           AND EAX,0x80
10009938  85c0                 TEST EAX,EAX
1000993a  7410                 JZ 0x1000994c
1000993c  c1e704               SHL EDI,0x4
1000993f  53                   PUSH EBX
10009940  e85b020000           CALL 0x10009ba0
10009945  83c404               ADD ESP,0x4
10009948  8bd8                 MOV EBX,EAX
1000994a  eb04                 JMP 0x10009950
1000994c  fe442417             INC byte ptr [ESP + 0x17]
10009950  807c241700           CMP byte ptr [ESP + 0x17],0x0
10009955  7529                 JNZ 0x10009980
10009957  8d7c3bd0             LEA EDI,[EBX + EDI*0x1 + -0x30]
1000995b  ff442440             INC dword ptr [ESP + 0x40]
1000995f  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10009964  7409                 JZ 0x1000996f
10009966  4e                   DEC ESI
10009967  7506                 JNZ 0x1000996f
10009969  fe442417             INC byte ptr [ESP + 0x17]
1000996d  eb1f                 JMP 0x1000998e
1000996f  ff44241c             INC dword ptr [ESP + 0x1c]
10009973  55                   PUSH EBP
10009974  e867020000           CALL 0x10009be0
10009979  83c404               ADD ESP,0x4
1000997c  8bd8                 MOV EBX,EAX
1000997e  eb0e                 JMP 0x1000998e
10009980  ff4c241c             DEC dword ptr [ESP + 0x1c]
10009984  55                   PUSH EBP
10009985  53                   PUSH EBX
10009986  e885020000           CALL 0x10009c10
1000998b  83c408               ADD ESP,0x8
1000998e  807c241700           CMP byte ptr [ESP + 0x17],0x0
10009993  0f8421ffffff         JZ 0x100098ba
10009999  807c241200           CMP byte ptr [ESP + 0x12],0x0
1000999e  7402                 JZ 0x100099a2
100099a0  f7df                 NEG EDI
100099a2  837c242046           CMP dword ptr [ESP + 0x20],0x46
100099a7  7508                 JNZ 0x100099b1
100099a9  c744244000000000     MOV dword ptr [ESP + 0x40],0x0
100099b1  837c244000           CMP dword ptr [ESP + 0x40],0x0
100099b6  0f84dd000000         JZ 0x10009a99
100099bc  807c241500           CMP byte ptr [ESP + 0x15],0x0
100099c1  7530                 JNZ 0x100099f3
100099c3  ff442448             INC dword ptr [ESP + 0x48]
100099c7  837c242800           CMP dword ptr [ESP + 0x28],0x0
100099cc  7413                 JZ 0x100099e1
100099ce  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100099d2  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100099d6  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
100099da  8902                 MOV dword ptr [EDX],EAX
100099dc  894a04               MOV dword ptr [EDX + 0x4],ECX
100099df  eb12                 JMP 0x100099f3
100099e1  807c241400           CMP byte ptr [ESP + 0x14],0x0
100099e6  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100099ea  7404                 JZ 0x100099f0
100099ec  8939                 MOV dword ptr [ECX],EDI
100099ee  eb03                 JMP 0x100099f3
100099f0  668939               MOV word ptr [ECX],DI
100099f3  fe442411             INC byte ptr [ESP + 0x11]
100099f7  ff8424d8010000       INC dword ptr [ESP + 0x1d8]
100099fe  eb5c                 JMP 0x10009a5c
10009a00  8bb424d8010000       MOV ESI,dword ptr [ESP + 0x1d8]
10009a07  55                   PUSH EBP
10009a08  ff8424dc010000       INC dword ptr [ESP + 0x1dc]
10009a0f  ff442420             INC dword ptr [ESP + 0x20]
10009a13  e8c8010000           CALL 0x10009be0
10009a18  83c404               ADD ESP,0x4
10009a1b  8bd8                 MOV EBX,EAX
10009a1d  33c0                 XOR EAX,EAX
10009a1f  8a06                 MOV AL,byte ptr [ESI]
10009a21  3bc3                 CMP EAX,EBX
10009a23  7566                 JNZ 0x10009a8b
10009a25  33c9                 XOR ECX,ECX
10009a27  a140050110           MOV EAX,[0x10010540]
10009a2c  8acb                 MOV CL,BL
10009a2e  f644480180           TEST byte ptr [EAX + ECX*0x2 + 0x1],0x80
10009a33  7427                 JZ 0x10009a5c
10009a35  8bb424d8010000       MOV ESI,dword ptr [ESP + 0x1d8]
10009a3c  55                   PUSH EBP
10009a3d  ff8424dc010000       INC dword ptr [ESP + 0x1dc]
10009a44  ff442420             INC dword ptr [ESP + 0x20]
10009a48  e893010000           CALL 0x10009be0
10009a4d  83c404               ADD ESP,0x4
10009a50  33c9                 XOR ECX,ECX
10009a52  8a0e                 MOV CL,byte ptr [ESI]
10009a54  3bc8                 CMP ECX,EAX
10009a56  7525                 JNZ 0x10009a7d
10009a58  ff4c241c             DEC dword ptr [ESP + 0x1c]
10009a5c  83fbff               CMP EBX,-0x1
10009a5f  0f85c5f4ffff         JNZ 0x10008f2a
10009a65  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10009a6c  803925               CMP byte ptr [ECX],0x25
10009a6f  7528                 JNZ 0x10009a99
10009a71  8079016e             CMP byte ptr [ECX + 0x1],0x6e
10009a75  0f84aff4ffff         JZ 0x10008f2a
10009a7b  eb1c                 JMP 0x10009a99
10009a7d  ff4c241c             DEC dword ptr [ESP + 0x1c]
10009a81  55                   PUSH EBP
10009a82  50                   PUSH EAX
10009a83  e888010000           CALL 0x10009c10
10009a88  83c408               ADD ESP,0x8
10009a8b  ff4c241c             DEC dword ptr [ESP + 0x1c]
10009a8f  55                   PUSH EBP
10009a90  53                   PUSH EBX
10009a91  e87a010000           CALL 0x10009c10
10009a96  83c408               ADD ESP,0x8
10009a99  83fbff               CMP EBX,-0x1
10009a9c  752d                 JNZ 0x10009acb
10009a9e  837c244800           CMP dword ptr [ESP + 0x48],0x0
10009aa3  7517                 JNZ 0x10009abc
10009aa5  807c241100           CMP byte ptr [ESP + 0x11],0x0
10009aaa  7510                 JNZ 0x10009abc
10009aac  b8ffffffff           MOV EAX,0xffffffff
10009ab1  5d                   POP EBP
10009ab2  5f                   POP EDI
10009ab3  5e                   POP ESI
10009ab4  5b                   POP EBX
10009ab5  81c4c0010000         ADD ESP,0x1c0
10009abb  c3                   RET
10009abc  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10009ac0  5d                   POP EBP
10009ac1  5f                   POP EDI
10009ac2  5e                   POP ESI
10009ac3  5b                   POP EBX
10009ac4  81c4c0010000         ADD ESP,0x1c0
10009aca  c3                   RET
10009acb  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10009acf  5d                   POP EBP
10009ad0  5f                   POP EDI
10009ad1  5e                   POP ESI
10009ad2  5b                   POP EBX
10009ad3  81c4c0010000         ADD ESP,0x1c0
10009ad9  c3                   RET

; ==== FUNCTION FUN_10009ada entry=10009ada sig=undefined __fastcall FUN_10009ada(byte * param_1, char param_2)
10009ada  8bff                 MOV EDI,EDI
switchD_1000905f::switchdataD_10009adc:
10009adc  addr 10009066
10009ae0  addr 100090bc
10009ae4  addr 1000906c
10009ae8  addr 1000909e
10009aec  addr 100090bc
10009af0  addr 100090a4
10009af4  addr 100090ae
10009af8  addr 100090b2
10009afc  addr 100090b8
switchD_1000905f::switchdataD_10009b00:
10009b00  db 0h
10009b01  db 8h
10009b02  db 8h
10009b03  db 8h
10009b04  db 8h
10009b05  db 8h
10009b06  db 8h
10009b07  db 8h
10009b08  db 8h
10009b09  db 8h
10009b0a  db 8h
10009b0b  db 8h
10009b0c  db 8h
10009b0d  db 8h
10009b0e  db 8h
10009b0f  db 8h
10009b10  db 8h
10009b11  db 8h
10009b12  db 8h
10009b13  db 8h
10009b14  db 8h
10009b15  db 8h
10009b16  db 8h
10009b17  db 8h
10009b18  db 8h
10009b19  db 8h
10009b1a  db 8h
10009b1b  db 8h
10009b1c  db 1h
10009b1d  db 8h
10009b1e  db 8h
10009b1f  db 2h
10009b20  db 8h
10009b21  db 8h
10009b22  db 3h
10009b23  db 8h
10009b24  db 4h
10009b25  db 8h
10009b26  db 8h
10009b27  db 8h
10009b28  db 8h
10009b29  db 8h
10009b2a  db 8h
10009b2b  db 8h
10009b2c  db 8h
10009b2d  db 8h
10009b2e  db 8h
10009b2f  db 8h
10009b30  db 8h
10009b31  db 8h
10009b32  db 8h
10009b33  db 8h
10009b34  db 8h
10009b35  db 8h
10009b36  db 8h
10009b37  db 8h
10009b38  db 8h
10009b39  db 8h
10009b3a  db 8h
10009b3b  db 8h
10009b3c  db 8h
10009b3d  db 8h
10009b3e  db 5h
10009b3f  db 8h
10009b40  db 8h
10009b41  db 8h
10009b42  db 6h
10009b43  db 8h
10009b44  db 8h
10009b45  db 8h
10009b46  db 8h
10009b47  db 8h
10009b48  db 8h
10009b49  db 8h
10009b4a  db 8h
10009b4b  db 8h
10009b4c  db 8h
10009b4d  db 7h

; ==== FUNCTION FUN_10009b4e entry=10009b4e sig=undefined __fastcall FUN_10009b4e(undefined4 param_1, char param_2)
10009b4e  8bff                 MOV EDI,EDI
switchD_1000917a::switchdataD_10009b50:
10009b50  addr 100091b3
10009b54  addr 100093db
10009b58  addr 100091d8
10009b5c  addr 100093a7
10009b60  addr 100093c2
10009b64  addr 100093db
10009b68  addr 100093d6
10009b6c  addr 100093ee
10009b70  addr 100093db
10009b74  addr 100093af
10009b78  addr 10009404
10009b7c  addr 10009181
switchD_1000917a::switchdataD_10009b80:
10009b80  db 0h
10009b81  db 1h
10009b82  db 2h
10009b83  db 2h
10009b84  db 2h
10009b85  db Bh
10009b86  db 3h
10009b87  db Bh
10009b88  db Bh
10009b89  db Bh
10009b8a  db Bh
10009b8b  db 4h
10009b8c  db 5h
10009b8d  db 6h
10009b8e  db Bh
10009b8f  db Bh
10009b90  db 7h
10009b91  db Bh
10009b92  db 8h
10009b93  db Bh
10009b94  db Bh
10009b95  db 9h
10009b96  db Bh
10009b97  db Bh
10009b98  db Ah
; undefined 7 bytes at 10009b99

; ==== FUNCTION __hextodec entry=10009ba0 sig=uint __cdecl __hextodec(uint param_1)
10009ba0  833d4c07011001       CMP dword ptr [0x1001074c],0x1
10009ba7  56                   PUSH ESI
10009ba8  7e11                 JLE 0x10009bbb
10009baa  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009bae  6a04                 PUSH 0x4
10009bb0  56                   PUSH ESI
10009bb1  e88ac8ffff           CALL 0x10006440
10009bb6  83c408               ADD ESP,0x8
10009bb9  eb13                 JMP 0x10009bce
10009bbb  8b0d40050110         MOV ECX,dword ptr [0x10010540]
10009bc1  33c0                 XOR EAX,EAX
10009bc3  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009bc7  668b0471             MOV AX,word ptr [ECX + ESI*0x2]
10009bcb  83e004               AND EAX,0x4
10009bce  85c0                 TEST EAX,EAX
10009bd0  7404                 JZ 0x10009bd6
10009bd2  8bc6                 MOV EAX,ESI
10009bd4  5e                   POP ESI
10009bd5  c3                   RET
10009bd6  83e6df               AND ESI,0xffffffdf
10009bd9  8d46f9               LEA EAX,[ESI + -0x7]
10009bdc  5e                   POP ESI
10009bdd  c3                   RET
; undefined 2 bytes at 10009bde

; ==== FUNCTION __inc entry=10009be0 sig=uint __cdecl __inc(FILE * param_1)
10009be0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10009be4  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10009be7  48                   DEC EAX
10009be8  894204               MOV dword ptr [EDX + 0x4],EAX
10009beb  780c                 JS 0x10009bf9
10009bed  8b0a                 MOV ECX,dword ptr [EDX]
10009bef  8d4101               LEA EAX,[ECX + 0x1]
10009bf2  8902                 MOV dword ptr [EDX],EAX
10009bf4  33c0                 XOR EAX,EAX
10009bf6  8a01                 MOV AL,byte ptr [ECX]
10009bf8  c3                   RET
10009bf9  52                   PUSH EDX
10009bfa  e8f1d3ffff           CALL 0x10006ff0
10009bff  83c404               ADD ESP,0x4
10009c02  c3                   RET
; undefined 13 bytes at 10009c03

; ==== FUNCTION FUN_10009c10 entry=10009c10 sig=undefined __cdecl FUN_10009c10(int param_1, FILE * param_2)
10009c10  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009c14  83f9ff               CMP ECX,-0x1
10009c17  740e                 JZ 0x10009c27
10009c19  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009c1d  50                   PUSH EAX
10009c1e  51                   PUSH ECX
10009c1f  e87c2f0000           CALL 0x1000cba0
10009c24  83c408               ADD ESP,0x8
10009c27  c3                   RET
; undefined 8 bytes at 10009c28

; ==== FUNCTION __whiteout entry=10009c30 sig=uint __cdecl __whiteout(int * param_1, FILE * param_2)
10009c30  53                   PUSH EBX
10009c31  56                   PUSH ESI
10009c32  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009c36  57                   PUSH EDI
10009c37  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10009c3b  57                   PUSH EDI
10009c3c  ff06                 INC dword ptr [ESI]
10009c3e  e89dffffff           CALL 0x10009be0
10009c43  83c404               ADD ESP,0x4
10009c46  8bd8                 MOV EBX,EAX
10009c48  53                   PUSH EBX
10009c49  e8222f0000           CALL 0x1000cb70
10009c4e  83c404               ADD ESP,0x4
10009c51  85c0                 TEST EAX,EAX
10009c53  75e6                 JNZ 0x10009c3b
10009c55  8bc3                 MOV EAX,EBX
10009c57  5f                   POP EDI
10009c58  5e                   POP ESI
10009c59  5b                   POP EBX
10009c5a  c3                   RET
; undefined 5 bytes at 10009c5b

; ==== FUNCTION __cinit entry=10009c60 sig=int __cdecl __cinit(int param_1)
10009c60  a1ac300110           MOV EAX,[0x100130ac]
10009c65  85c0                 TEST EAX,EAX
10009c67  7402                 JZ 0x10009c6b
10009c69  ffd0                 CALL EAX
10009c6b  6818000110           PUSH 0x10010018
10009c70  680c000110           PUSH 0x1001000c
10009c75  e826010000           CALL 0x10009da0
10009c7a  83c408               ADD ESP,0x8
10009c7d  6808000110           PUSH 0x10010008
10009c82  6800000110           PUSH 0x10010000
10009c87  e814010000           CALL 0x10009da0
10009c8c  83c408               ADD ESP,0x8
10009c8f  c3                   RET

; ==== FUNCTION __exit entry=10009c90 sig=noreturn void __cdecl __exit(int _Code)
10009c90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009c94  6a00                 PUSH 0x0
10009c96  6a01                 PUSH 0x1
10009c98  50                   PUSH EAX
10009c99  e822000000           CALL 0x10009cc0
10009c9e  83c40c               ADD ESP,0xc
10009ca1  c3                   RET
; undefined 14 bytes at 10009ca2

; ==== FUNCTION FUN_10009cb0 entry=10009cb0 sig=undefined __stdcall FUN_10009cb0(void)
10009cb0  6a01                 PUSH 0x1
10009cb2  6a00                 PUSH 0x0
10009cb4  6a00                 PUSH 0x0
10009cb6  e805000000           CALL 0x10009cc0
10009cbb  83c40c               ADD ESP,0xc
10009cbe  c3                   RET
; undefined 1 bytes at 10009cbf

; ==== FUNCTION FUN_10009cc0 entry=10009cc0 sig=undefined __cdecl FUN_10009cc0(UINT param_1, int param_2, int param_3)
10009cc0  53                   PUSH EBX
10009cc1  56                   PUSH ESI
10009cc2  57                   PUSH EDI
10009cc3  e8b8000000           CALL 0x10009d80
10009cc8  833d180b011001       CMP dword ptr [0x10010b18],0x1
10009ccf  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10009cd3  750e                 JNZ 0x10009ce3
10009cd5  56                   PUSH ESI
10009cd6  ff1504420110         CALL dword ptr [0x10014204]
10009cdc  50                   PUSH EAX
10009cdd  ff1578410110         CALL dword ptr [0x10014178]
10009ce3  c705140b011001000000 MOV dword ptr [0x10010b14],0x1
10009ced  837c241400           CMP dword ptr [ESP + 0x14],0x0
10009cf2  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10009cf6  881d100b0110         MOV byte ptr [0x10010b10],BL
10009cfc  753f                 JNZ 0x10009d3d
10009cfe  833da830011000       CMP dword ptr [0x100130a8],0x0
10009d05  7424                 JZ 0x10009d2b
10009d07  8b3da4300110         MOV EDI,dword ptr [0x100130a4]
10009d0d  83ef04               SUB EDI,0x4
10009d10  393da8300110         CMP dword ptr [0x100130a8],EDI
10009d16  7713                 JA 0x10009d2b
10009d18  8b07                 MOV EAX,dword ptr [EDI]
10009d1a  85c0                 TEST EAX,EAX
10009d1c  7402                 JZ 0x10009d20
10009d1e  ffd0                 CALL EAX
10009d20  83ef04               SUB EDI,0x4
10009d23  393da8300110         CMP dword ptr [0x100130a8],EDI
10009d29  76ed                 JBE 0x10009d18
10009d2b  6824000110           PUSH 0x10010024
10009d30  681c000110           PUSH 0x1001001c
10009d35  e866000000           CALL 0x10009da0
10009d3a  83c408               ADD ESP,0x8
10009d3d  682c000110           PUSH 0x1001002c
10009d42  6828000110           PUSH 0x10010028
10009d47  e854000000           CALL 0x10009da0
10009d4c  83c408               ADD ESP,0x8
10009d4f  85db                 TEST EBX,EBX
10009d51  7409                 JZ 0x10009d5c
10009d53  e838000000           CALL 0x10009d90
10009d58  5f                   POP EDI
10009d59  5e                   POP ESI
10009d5a  5b                   POP EBX
10009d5b  c3                   RET
10009d5c  c705180b011001000000 MOV dword ptr [0x10010b18],0x1
10009d66  56                   PUSH ESI
10009d67  ff15c0410110         CALL dword ptr [0x100141c0]
10009d6d  5f                   POP EDI
10009d6e  5e                   POP ESI
10009d6f  5b                   POP EBX
10009d70  c3                   RET
; undefined 15 bytes at 10009d71

; ==== FUNCTION FUN_10009d80 entry=10009d80 sig=undefined __stdcall FUN_10009d80(void)
10009d80  6a0d                 PUSH 0xd
10009d82  e829ceffff           CALL 0x10006bb0
10009d87  83c404               ADD ESP,0x4
10009d8a  c3                   RET
; undefined 5 bytes at 10009d8b

; ==== FUNCTION FUN_10009d90 entry=10009d90 sig=undefined __stdcall FUN_10009d90(void)
10009d90  6a0d                 PUSH 0xd
10009d92  e889ceffff           CALL 0x10006c20
10009d97  83c404               ADD ESP,0x4
10009d9a  c3                   RET
; undefined 5 bytes at 10009d9b

; ==== FUNCTION __initterm entry=10009da0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10009da0  56                   PUSH ESI
10009da1  57                   PUSH EDI
10009da2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10009da6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009daa  3bfe                 CMP EDI,ESI
10009dac  760f                 JBE 0x10009dbd
10009dae  8b06                 MOV EAX,dword ptr [ESI]
10009db0  85c0                 TEST EAX,EAX
10009db2  7402                 JZ 0x10009db6
10009db4  ffd0                 CALL EAX
10009db6  83c604               ADD ESI,0x4
10009db9  3bfe                 CMP EDI,ESI
10009dbb  77f1                 JA 0x10009dae
10009dbd  5f                   POP EDI
10009dbe  5e                   POP ESI
10009dbf  c3                   RET

; ==== FUNCTION FUN_10009dc0 entry=10009dc0 sig=undefined __stdcall FUN_10009dc0(void)
10009dc0  83ec44               SUB ESP,0x44
10009dc3  53                   PUSH EBX
10009dc4  56                   PUSH ESI
10009dc5  57                   PUSH EDI
10009dc6  55                   PUSH EBP
10009dc7  6880040000           PUSH 0x480
10009dcc  e80fc8ffff           CALL 0x100065e0
10009dd1  83c404               ADD ESP,0x4
10009dd4  8bf0                 MOV ESI,EAX
10009dd6  85f6                 TEST ESI,ESI
10009dd8  750a                 JNZ 0x10009de4
10009dda  6a1b                 PUSH 0x1b
10009ddc  e8efccffff           CALL 0x10006ad0
10009de1  83c404               ADD ESP,0x4
10009de4  8d8680040000         LEA EAX,[ESI + 0x480]
10009dea  8935a02f0110         MOV dword ptr [0x10012fa0],ESI
10009df0  c705a030011020000000 MOV dword ptr [0x100130a0],0x20
10009dfa  3bc6                 CMP EAX,ESI
10009dfc  7628                 JBE 0x10009e26
10009dfe  33c9                 XOR ECX,ECX
10009e00  ba0a000000           MOV EDX,0xa
10009e05  884e04               MOV byte ptr [ESI + 0x4],CL
10009e08  83c624               ADD ESI,0x24
10009e0b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10009e12  8856e1               MOV byte ptr [ESI + -0x1f],DL
10009e15  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10009e18  a1a02f0110           MOV EAX,[0x10012fa0]
10009e1d  0580040000           ADD EAX,0x480
10009e22  3bc6                 CMP EAX,ESI
10009e24  77df                 JA 0x10009e05
10009e26  8d442410             LEA EAX,[ESP + 0x10]
10009e2a  50                   PUSH EAX
10009e2b  ff1514420110         CALL dword ptr [0x10014214]
10009e31  66837c244200         CMP word ptr [ESP + 0x42],0x0
10009e37  0f84d4000000         JZ 0x10009f11
10009e3d  837c244400           CMP dword ptr [ESP + 0x44],0x0
10009e42  0f84c9000000         JZ 0x10009f11
10009e48  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10009e4c  8b28                 MOV EBP,dword ptr [EAX]
10009e4e  8d7804               LEA EDI,[EAX + 0x4]
10009e51  81fd00080000         CMP EBP,0x800
10009e57  8d1c2f               LEA EBX,[EDI + EBP*0x1]
10009e5a  7c05                 JL 0x10009e61
10009e5c  bd00080000           MOV EBP,0x800
10009e61  3b2da0300110         CMP EBP,dword ptr [0x100130a0]
10009e67  7e5e                 JLE 0x10009ec7
10009e69  bea42f0110           MOV ESI,0x10012fa4
10009e6e  6880040000           PUSH 0x480
10009e73  e868c7ffff           CALL 0x100065e0
10009e78  83c404               ADD ESP,0x4
10009e7b  85c0                 TEST EAX,EAX
10009e7d  7442                 JZ 0x10009ec1
10009e7f  8d8880040000         LEA ECX,[EAX + 0x480]
10009e85  8906                 MOV dword ptr [ESI],EAX
10009e87  8305a030011020       ADD dword ptr [0x100130a0],0x20
10009e8e  3bc8                 CMP ECX,EAX
10009e90  7622                 JBE 0x10009eb4
10009e92  33c9                 XOR ECX,ECX
10009e94  884804               MOV byte ptr [EAX + 0x4],CL
10009e97  83c024               ADD EAX,0x24
10009e9a  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10009ea1  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10009ea5  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10009ea8  8b16                 MOV EDX,dword ptr [ESI]
10009eaa  81c280040000         ADD EDX,0x480
10009eb0  3bd0                 CMP EDX,EAX
10009eb2  77e0                 JA 0x10009e94
10009eb4  83c604               ADD ESI,0x4
10009eb7  3b2da0300110         CMP EBP,dword ptr [0x100130a0]
10009ebd  7faf                 JG 0x10009e6e
10009ebf  eb06                 JMP 0x10009ec7
10009ec1  8b2da0300110         MOV EBP,dword ptr [0x100130a0]
10009ec7  33f6                 XOR ESI,ESI
10009ec9  85ed                 TEST EBP,EBP
10009ecb  7e44                 JLE 0x10009f11
10009ecd  8b03                 MOV EAX,dword ptr [EBX]
10009ecf  83f8ff               CMP EAX,-0x1
10009ed2  7434                 JZ 0x10009f08
10009ed4  f60701               TEST byte ptr [EDI],0x1
10009ed7  742f                 JZ 0x10009f08
10009ed9  50                   PUSH EAX
10009eda  ff150c420110         CALL dword ptr [0x1001420c]
10009ee0  85c0                 TEST EAX,EAX
10009ee2  7424                 JZ 0x10009f08
10009ee4  8bc6                 MOV EAX,ESI
10009ee6  8bce                 MOV ECX,ESI
10009ee8  83e0e7               AND EAX,0xffffffe7
10009eeb  83e11f               AND ECX,0x1f
10009eee  c1f803               SAR EAX,0x3
10009ef1  c1e102               SHL ECX,0x2
10009ef4  8b90a02f0110         MOV EDX,dword ptr [EAX + 0x10012fa0]
10009efa  8b03                 MOV EAX,dword ptr [EBX]
10009efc  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10009eff  03ca                 ADD ECX,EDX
10009f01  8901                 MOV dword ptr [ECX],EAX
10009f03  8a17                 MOV DL,byte ptr [EDI]
10009f05  885104               MOV byte ptr [ECX + 0x4],DL
10009f08  46                   INC ESI
10009f09  47                   INC EDI
10009f0a  83c304               ADD EBX,0x4
10009f0d  3bee                 CMP EBP,ESI
10009f0f  7fbc                 JG 0x10009ecd
10009f11  33f6                 XOR ESI,ESI
10009f13  33ff                 XOR EDI,EDI
10009f15  8b1da02f0110         MOV EBX,dword ptr [0x10012fa0]
10009f1b  03de                 ADD EBX,ESI
10009f1d  833bff               CMP dword ptr [EBX],-0x1
10009f20  7557                 JNZ 0x10009f79
10009f22  b8f6ffffff           MOV EAX,0xfffffff6
10009f27  85f6                 TEST ESI,ESI
10009f29  c6430481             MOV byte ptr [EBX + 0x4],0x81
10009f2d  740e                 JZ 0x10009f3d
10009f2f  8d47ff               LEA EAX,[EDI + -0x1]
10009f32  83f801               CMP EAX,0x1
10009f35  b8f5ffffff           MOV EAX,0xfffffff5
10009f3a  83d0ff               ADC EAX,-0x1
10009f3d  50                   PUSH EAX
10009f3e  ff1510420110         CALL dword ptr [0x10014210]
10009f44  83f8ff               CMP EAX,-0x1
10009f47  8be8                 MOV EBP,EAX
10009f49  7428                 JZ 0x10009f73
10009f4b  55                   PUSH EBP
10009f4c  ff150c420110         CALL dword ptr [0x1001420c]
10009f52  85c0                 TEST EAX,EAX
10009f54  741d                 JZ 0x10009f73
10009f56  25ff000000           AND EAX,0xff
10009f5b  892b                 MOV dword ptr [EBX],EBP
10009f5d  83f802               CMP EAX,0x2
10009f60  7506                 JNZ 0x10009f68
10009f62  804b0440             OR byte ptr [EBX + 0x4],0x40
10009f66  eb15                 JMP 0x10009f7d
10009f68  83f803               CMP EAX,0x3
10009f6b  7510                 JNZ 0x10009f7d
10009f6d  804b0408             OR byte ptr [EBX + 0x4],0x8
10009f71  eb0a                 JMP 0x10009f7d
10009f73  804b0440             OR byte ptr [EBX + 0x4],0x40
10009f77  eb04                 JMP 0x10009f7d
10009f79  804b0480             OR byte ptr [EBX + 0x4],0x80
10009f7d  83c624               ADD ESI,0x24
10009f80  47                   INC EDI
10009f81  83fe6c               CMP ESI,0x6c
10009f84  7c8f                 JL 0x10009f15
10009f86  a1a0300110           MOV EAX,[0x100130a0]
10009f8b  50                   PUSH EAX
10009f8c  ff1508420110         CALL dword ptr [0x10014208]
10009f92  5d                   POP EBP
10009f93  5f                   POP EDI
10009f94  5e                   POP ESI
10009f95  5b                   POP EBX
10009f96  83c444               ADD ESP,0x44
10009f99  c3                   RET
; undefined 6 bytes at 10009f9a

; ==== FUNCTION __ioterm entry=10009fa0 sig=void __cdecl __ioterm(void)
10009fa0  53                   PUSH EBX
10009fa1  56                   PUSH ESI
10009fa2  57                   PUSH EDI
10009fa3  bea02f0110           MOV ESI,0x10012fa0
10009fa8  55                   PUSH EBP
10009fa9  8b3db4410110         MOV EDI,dword ptr [0x100141b4]
10009faf  8b1e                 MOV EBX,dword ptr [ESI]
10009fb1  85db                 TEST EBX,EBX
10009fb3  7430                 JZ 0x10009fe5
10009fb5  8d8380040000         LEA EAX,[EBX + 0x480]
10009fbb  3bc3                 CMP EAX,EBX
10009fbd  761b                 JBE 0x10009fda
10009fbf  33ed                 XOR EBP,EBP
10009fc1  396b08               CMP dword ptr [EBX + 0x8],EBP
10009fc4  7406                 JZ 0x10009fcc
10009fc6  8d430c               LEA EAX,[EBX + 0xc]
10009fc9  50                   PUSH EAX
10009fca  ffd7                 CALL EDI
10009fcc  83c324               ADD EBX,0x24
10009fcf  8b06                 MOV EAX,dword ptr [ESI]
10009fd1  0580040000           ADD EAX,0x480
10009fd6  3bc3                 CMP EAX,EBX
10009fd8  77e7                 JA 0x10009fc1
10009fda  8b06                 MOV EAX,dword ptr [ESI]
10009fdc  50                   PUSH EAX
10009fdd  e8dec5ffff           CALL 0x100065c0
10009fe2  83c404               ADD ESP,0x4
10009fe5  83c604               ADD ESI,0x4
10009fe8  81fea0300110         CMP ESI,0x100130a0
10009fee  72bf                 JC 0x10009faf
10009ff0  5d                   POP EBP
10009ff1  5f                   POP EDI
10009ff2  5e                   POP ESI
10009ff3  5b                   POP EBX
10009ff4  c3                   RET
; undefined 11 bytes at 10009ff5

; ==== FUNCTION FUN_1000a000 entry=1000a000 sig=undefined __stdcall FUN_1000a000(void)
1000a000  83ec04               SUB ESP,0x4
1000a003  33d2                 XOR EDX,EDX
1000a005  53                   PUSH EBX
1000a006  56                   PUSH ESI
1000a007  57                   PUSH EDI
1000a008  8b3564070110         MOV ESI,dword ptr [0x10010764]
1000a00e  55                   PUSH EBP
1000a00f  8bc6                 MOV EAX,ESI
1000a011  3816                 CMP byte ptr [ESI],DL
1000a013  741a                 JZ 0x1000a02f
1000a015  803e3d               CMP byte ptr [ESI],0x3d
1000a018  7401                 JZ 0x1000a01b
1000a01a  42                   INC EDX
1000a01b  8bfe                 MOV EDI,ESI
1000a01d  b9ffffffff           MOV ECX,0xffffffff
1000a022  2bc0                 SUB EAX,EAX
1000a024  f2ae                 SCASB.REPNE ES:EDI
1000a026  f7d1                 NOT ECX
1000a028  03f1                 ADD ESI,ECX
1000a02a  803e00               CMP byte ptr [ESI],0x0
1000a02d  75e6                 JNZ 0x1000a015
1000a02f  8d049504000000       LEA EAX,[EDX*0x4 + 0x4]
1000a036  50                   PUSH EAX
1000a037  e8a4c5ffff           CALL 0x100065e0
1000a03c  a3f80a0110           MOV [0x10010af8],EAX
1000a041  83c404               ADD ESP,0x4
1000a044  8bd8                 MOV EBX,EAX
1000a046  85db                 TEST EBX,EBX
1000a048  750a                 JNZ 0x1000a054
1000a04a  6a09                 PUSH 0x9
1000a04c  e87fcaffff           CALL 0x10006ad0
1000a051  83c404               ADD ESP,0x4
1000a054  8b2d64070110         MOV EBP,dword ptr [0x10010764]
1000a05a  8bc5                 MOV EAX,EBP
1000a05c  807d0000             CMP byte ptr [EBP],0x0
1000a060  745e                 JZ 0x1000a0c0
1000a062  8bfd                 MOV EDI,EBP
1000a064  b9ffffffff           MOV ECX,0xffffffff
1000a069  2bc0                 SUB EAX,EAX
1000a06b  f2ae                 SCASB.REPNE ES:EDI
1000a06d  f7d1                 NOT ECX
1000a06f  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000a073  807d003d             CMP byte ptr [EBP],0x3d
1000a077  743d                 JZ 0x1000a0b6
1000a079  51                   PUSH ECX
1000a07a  e861c5ffff           CALL 0x100065e0
1000a07f  83c404               ADD ESP,0x4
1000a082  8903                 MOV dword ptr [EBX],EAX
1000a084  85c0                 TEST EAX,EAX
1000a086  750a                 JNZ 0x1000a092
1000a088  6a09                 PUSH 0x9
1000a08a  e841caffff           CALL 0x10006ad0
1000a08f  83c404               ADD ESP,0x4
1000a092  8bfd                 MOV EDI,EBP
1000a094  b9ffffffff           MOV ECX,0xffffffff
1000a099  2bc0                 SUB EAX,EAX
1000a09b  f2ae                 SCASB.REPNE ES:EDI
1000a09d  f7d1                 NOT ECX
1000a09f  2bf9                 SUB EDI,ECX
1000a0a1  8bc1                 MOV EAX,ECX
1000a0a3  c1e902               SHR ECX,0x2
1000a0a6  8bf7                 MOV ESI,EDI
1000a0a8  8b3b                 MOV EDI,dword ptr [EBX]
1000a0aa  83c304               ADD EBX,0x4
1000a0ad  f3a5                 MOVSD.REP ES:EDI,ESI
1000a0af  8bc8                 MOV ECX,EAX
1000a0b1  83e103               AND ECX,0x3
1000a0b4  f3a4                 MOVSB.REP ES:EDI,ESI
1000a0b6  036c2410             ADD EBP,dword ptr [ESP + 0x10]
1000a0ba  807d0000             CMP byte ptr [EBP],0x0
1000a0be  75a2                 JNZ 0x1000a062
1000a0c0  a164070110           MOV EAX,[0x10010764]
1000a0c5  50                   PUSH EAX
1000a0c6  e8f5c4ffff           CALL 0x100065c0
1000a0cb  83c404               ADD ESP,0x4
1000a0ce  c70300000000         MOV dword ptr [EBX],0x0
1000a0d4  5d                   POP EBP
1000a0d5  5f                   POP EDI
1000a0d6  5e                   POP ESI
1000a0d7  5b                   POP EBX
1000a0d8  83c404               ADD ESP,0x4
1000a0db  c3                   RET
; undefined 4 bytes at 1000a0dc

; ==== FUNCTION __setargv entry=1000a0e0 sig=int __cdecl __setargv(void)
1000a0e0  83ec08               SUB ESP,0x8
1000a0e3  56                   PUSH ESI
1000a0e4  57                   PUSH EDI
1000a0e5  6804010000           PUSH 0x104
1000a0ea  be781e0110           MOV ESI,0x10011e78
1000a0ef  56                   PUSH ESI
1000a0f0  6a00                 PUSH 0x0
1000a0f2  ff1518420110         CALL dword ptr [0x10014218]
1000a0f8  a1bc300110           MOV EAX,[0x100130bc]
1000a0fd  8935080b0110         MOV dword ptr [0x10010b08],ESI
1000a103  803800               CMP byte ptr [EAX],0x0
1000a106  7406                 JZ 0x1000a10e
1000a108  8b35bc300110         MOV ESI,dword ptr [0x100130bc]
1000a10e  8d44240c             LEA EAX,[ESP + 0xc]
1000a112  8d4c2408             LEA ECX,[ESP + 0x8]
1000a116  50                   PUSH EAX
1000a117  51                   PUSH ECX
1000a118  6a00                 PUSH 0x0
1000a11a  6a00                 PUSH 0x0
1000a11c  56                   PUSH ESI
1000a11d  e85e000000           CALL 0x1000a180
1000a122  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a126  83c414               ADD ESP,0x14
1000a129  c1e002               SHL EAX,0x2
1000a12c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
1000a130  50                   PUSH EAX
1000a131  e8aac4ffff           CALL 0x100065e0
1000a136  83c404               ADD ESP,0x4
1000a139  8bf8                 MOV EDI,EAX
1000a13b  85ff                 TEST EDI,EDI
1000a13d  750a                 JNZ 0x1000a149
1000a13f  6a08                 PUSH 0x8
1000a141  e88ac9ffff           CALL 0x10006ad0
1000a146  83c404               ADD ESP,0x4
1000a149  8d44240c             LEA EAX,[ESP + 0xc]
1000a14d  8d4c2408             LEA ECX,[ESP + 0x8]
1000a151  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000a155  50                   PUSH EAX
1000a156  51                   PUSH ECX
1000a157  8d0497               LEA EAX,[EDI + EDX*0x4]
1000a15a  50                   PUSH EAX
1000a15b  57                   PUSH EDI
1000a15c  56                   PUSH ESI
1000a15d  e81e000000           CALL 0x1000a180
1000a162  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000a166  83c414               ADD ESP,0x14
1000a169  48                   DEC EAX
1000a16a  893df00a0110         MOV dword ptr [0x10010af0],EDI
1000a170  5f                   POP EDI
1000a171  a3ec0a0110           MOV [0x10010aec],EAX
1000a176  5e                   POP ESI
1000a177  83c408               ADD ESP,0x8
1000a17a  c3                   RET
; undefined 5 bytes at 1000a17b

; ==== FUNCTION FUN_1000a180 entry=1000a180 sig=undefined __cdecl FUN_1000a180(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
1000a180  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a184  53                   PUSH EBX
1000a185  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000a189  56                   PUSH ESI
1000a18a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000a18e  57                   PUSH EDI
1000a18f  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000a193  55                   PUSH EBP
1000a194  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000a199  c70000000000         MOV dword ptr [EAX],0x0
1000a19f  c70201000000         MOV dword ptr [EDX],0x1
1000a1a5  740b                 JZ 0x1000a1b2
1000a1a7  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000a1ab  8344241804           ADD dword ptr [ESP + 0x18],0x4
1000a1b0  893a                 MOV dword ptr [EDX],EDI
1000a1b2  803922               CMP byte ptr [ECX],0x22
1000a1b5  7446                 JZ 0x1000a1fd
1000a1b7  ff00                 INC dword ptr [EAX]
1000a1b9  85ff                 TEST EDI,EDI
1000a1bb  7405                 JZ 0x1000a1c2
1000a1bd  8a11                 MOV DL,byte ptr [ECX]
1000a1bf  8817                 MOV byte ptr [EDI],DL
1000a1c1  47                   INC EDI
1000a1c2  8a11                 MOV DL,byte ptr [ECX]
1000a1c4  41                   INC ECX
1000a1c5  33db                 XOR EBX,EBX
1000a1c7  8ada                 MOV BL,DL
1000a1c9  f683490b011004       TEST byte ptr [EBX + 0x10010b49],0x4
1000a1d0  740c                 JZ 0x1000a1de
1000a1d2  ff00                 INC dword ptr [EAX]
1000a1d4  85ff                 TEST EDI,EDI
1000a1d6  7405                 JZ 0x1000a1dd
1000a1d8  8a19                 MOV BL,byte ptr [ECX]
1000a1da  881f                 MOV byte ptr [EDI],BL
1000a1dc  47                   INC EDI
1000a1dd  41                   INC ECX
1000a1de  80fa20               CMP DL,0x20
1000a1e1  7409                 JZ 0x1000a1ec
1000a1e3  84d2                 TEST DL,DL
1000a1e5  7409                 JZ 0x1000a1f0
1000a1e7  80fa09               CMP DL,0x9
1000a1ea  75cb                 JNZ 0x1000a1b7
1000a1ec  84d2                 TEST DL,DL
1000a1ee  7503                 JNZ 0x1000a1f3
1000a1f0  49                   DEC ECX
1000a1f1  eb50                 JMP 0x1000a243
1000a1f3  85ff                 TEST EDI,EDI
1000a1f5  744c                 JZ 0x1000a243
1000a1f7  c647ff00             MOV byte ptr [EDI + -0x1],0x0
1000a1fb  eb46                 JMP 0x1000a243
1000a1fd  41                   INC ECX
1000a1fe  803922               CMP byte ptr [ECX],0x22
1000a201  7430                 JZ 0x1000a233
1000a203  8a19                 MOV BL,byte ptr [ECX]
1000a205  84db                 TEST BL,BL
1000a207  742a                 JZ 0x1000a233
1000a209  33d2                 XOR EDX,EDX
1000a20b  8ad3                 MOV DL,BL
1000a20d  f682490b011004       TEST byte ptr [EDX + 0x10010b49],0x4
1000a214  740c                 JZ 0x1000a222
1000a216  ff00                 INC dword ptr [EAX]
1000a218  85ff                 TEST EDI,EDI
1000a21a  7406                 JZ 0x1000a222
1000a21c  8a11                 MOV DL,byte ptr [ECX]
1000a21e  41                   INC ECX
1000a21f  8817                 MOV byte ptr [EDI],DL
1000a221  47                   INC EDI
1000a222  ff00                 INC dword ptr [EAX]
1000a224  85ff                 TEST EDI,EDI
1000a226  7405                 JZ 0x1000a22d
1000a228  8a11                 MOV DL,byte ptr [ECX]
1000a22a  8817                 MOV byte ptr [EDI],DL
1000a22c  47                   INC EDI
1000a22d  41                   INC ECX
1000a22e  803922               CMP byte ptr [ECX],0x22
1000a231  75d0                 JNZ 0x1000a203
1000a233  ff00                 INC dword ptr [EAX]
1000a235  85ff                 TEST EDI,EDI
1000a237  7404                 JZ 0x1000a23d
1000a239  c60700               MOV byte ptr [EDI],0x0
1000a23c  47                   INC EDI
1000a23d  803922               CMP byte ptr [ECX],0x22
1000a240  7501                 JNZ 0x1000a243
1000a242  41                   INC ECX
1000a243  33f6                 XOR ESI,ESI
1000a245  803900               CMP byte ptr [ECX],0x0
1000a248  0f84e6000000         JZ 0x1000a334
1000a24e  8a11                 MOV DL,byte ptr [ECX]
1000a250  80fa20               CMP DL,0x20
1000a253  7405                 JZ 0x1000a25a
1000a255  80fa09               CMP DL,0x9
1000a258  7503                 JNZ 0x1000a25d
1000a25a  41                   INC ECX
1000a25b  ebf1                 JMP 0x1000a24e
1000a25d  803900               CMP byte ptr [ECX],0x0
1000a260  0f84ce000000         JZ 0x1000a334
1000a266  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000a26b  740b                 JZ 0x1000a278
1000a26d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000a271  8344241804           ADD dword ptr [ESP + 0x18],0x4
1000a276  893a                 MOV dword ptr [EDX],EDI
1000a278  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000a27c  ff02                 INC dword ptr [EDX]
1000a27e  bb01000000           MOV EBX,0x1
1000a283  33d2                 XOR EDX,EDX
1000a285  80395c               CMP byte ptr [ECX],0x5c
1000a288  7507                 JNZ 0x1000a291
1000a28a  41                   INC ECX
1000a28b  42                   INC EDX
1000a28c  80395c               CMP byte ptr [ECX],0x5c
1000a28f  74f9                 JZ 0x1000a28a
1000a291  803922               CMP byte ptr [ECX],0x22
1000a294  7522                 JNZ 0x1000a2b8
1000a296  f6c201               TEST DL,0x1
1000a299  751a                 JNZ 0x1000a2b5
1000a29b  85f6                 TEST ESI,ESI
1000a29d  740d                 JZ 0x1000a2ac
1000a29f  8d6901               LEA EBP,[ECX + 0x1]
1000a2a2  807d0022             CMP byte ptr [EBP],0x22
1000a2a6  7504                 JNZ 0x1000a2ac
1000a2a8  8bcd                 MOV ECX,EBP
1000a2aa  eb02                 JMP 0x1000a2ae
1000a2ac  33db                 XOR EBX,EBX
1000a2ae  83fe01               CMP ESI,0x1
1000a2b1  1bf6                 SBB ESI,ESI
1000a2b3  f7de                 NEG ESI
1000a2b5  c1ea01               SHR EDX,0x1
1000a2b8  8bea                 MOV EBP,EDX
1000a2ba  4a                   DEC EDX
1000a2bb  85ed                 TEST EBP,EBP
1000a2bd  7411                 JZ 0x1000a2d0
1000a2bf  85ff                 TEST EDI,EDI
1000a2c1  7404                 JZ 0x1000a2c7
1000a2c3  c6075c               MOV byte ptr [EDI],0x5c
1000a2c6  47                   INC EDI
1000a2c7  8bea                 MOV EBP,EDX
1000a2c9  ff00                 INC dword ptr [EAX]
1000a2cb  4a                   DEC EDX
1000a2cc  85ed                 TEST EBP,EBP
1000a2ce  75ef                 JNZ 0x1000a2bf
1000a2d0  8a11                 MOV DL,byte ptr [ECX]
1000a2d2  84d2                 TEST DL,DL
1000a2d4  744f                 JZ 0x1000a325
1000a2d6  85f6                 TEST ESI,ESI
1000a2d8  750a                 JNZ 0x1000a2e4
1000a2da  80fa20               CMP DL,0x20
1000a2dd  7446                 JZ 0x1000a325
1000a2df  80fa09               CMP DL,0x9
1000a2e2  7441                 JZ 0x1000a325
1000a2e4  85db                 TEST EBX,EBX
1000a2e6  7437                 JZ 0x1000a31f
1000a2e8  85ff                 TEST EDI,EDI
1000a2ea  7421                 JZ 0x1000a30d
1000a2ec  33db                 XOR EBX,EBX
1000a2ee  8ada                 MOV BL,DL
1000a2f0  f683490b011004       TEST byte ptr [EBX + 0x10010b49],0x4
1000a2f7  7406                 JZ 0x1000a2ff
1000a2f9  8817                 MOV byte ptr [EDI],DL
1000a2fb  41                   INC ECX
1000a2fc  47                   INC EDI
1000a2fd  ff00                 INC dword ptr [EAX]
1000a2ff  8a11                 MOV DL,byte ptr [ECX]
1000a301  47                   INC EDI
1000a302  41                   INC ECX
1000a303  8857ff               MOV byte ptr [EDI + -0x1],DL
1000a306  ff00                 INC dword ptr [EAX]
1000a308  e971ffffff           JMP 0x1000a27e
1000a30d  33db                 XOR EBX,EBX
1000a30f  8ada                 MOV BL,DL
1000a311  f683490b011004       TEST byte ptr [EBX + 0x10010b49],0x4
1000a318  7403                 JZ 0x1000a31d
1000a31a  41                   INC ECX
1000a31b  ff00                 INC dword ptr [EAX]
1000a31d  ff00                 INC dword ptr [EAX]
1000a31f  41                   INC ECX
1000a320  e959ffffff           JMP 0x1000a27e
1000a325  85ff                 TEST EDI,EDI
1000a327  7404                 JZ 0x1000a32d
1000a329  c60700               MOV byte ptr [EDI],0x0
1000a32c  47                   INC EDI
1000a32d  ff00                 INC dword ptr [EAX]
1000a32f  e911ffffff           JMP 0x1000a245
1000a334  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000a339  740a                 JZ 0x1000a345
1000a33b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000a33f  c70200000000         MOV dword ptr [EDX],0x0
1000a345  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000a349  5d                   POP EBP
1000a34a  5f                   POP EDI
1000a34b  5e                   POP ESI
1000a34c  5b                   POP EBX
1000a34d  ff02                 INC dword ptr [EDX]
1000a34f  c3                   RET

; ==== FUNCTION __setmbcp entry=1000a350 sig=int __cdecl __setmbcp(int _CodePage)
1000a350  83ec18               SUB ESP,0x18
1000a353  53                   PUSH EBX
1000a354  56                   PUSH ESI
1000a355  57                   PUSH EDI
1000a356  55                   PUSH EBP
1000a357  6a19                 PUSH 0x19
1000a359  e852c8ffff           CALL 0x10006bb0
1000a35e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000a362  83c404               ADD ESP,0x4
1000a365  50                   PUSH EAX
1000a366  e815020000           CALL 0x1000a580
1000a36b  83c404               ADD ESP,0x4
1000a36e  8be8                 MOV EBP,EAX
1000a370  392d4c0c0110         CMP dword ptr [0x10010c4c],EBP
1000a376  7514                 JNZ 0x1000a38c
1000a378  6a19                 PUSH 0x19
1000a37a  e8a1c8ffff           CALL 0x10006c20
1000a37f  83c404               ADD ESP,0x4
1000a382  33c0                 XOR EAX,EAX
1000a384  5d                   POP EBP
1000a385  5f                   POP EDI
1000a386  5e                   POP ESI
1000a387  5b                   POP EBX
1000a388  83c418               ADD ESP,0x18
1000a38b  c3                   RET
1000a38c  85ed                 TEST EBP,EBP
1000a38e  7519                 JNZ 0x1000a3a9
1000a390  e89b020000           CALL 0x1000a630
1000a395  6a19                 PUSH 0x19
1000a397  e884c8ffff           CALL 0x10006c20
1000a39c  83c404               ADD ESP,0x4
1000a39f  33c0                 XOR EAX,EAX
1000a3a1  5d                   POP EBP
1000a3a2  5f                   POP EDI
1000a3a3  5e                   POP ESI
1000a3a4  5b                   POP EBX
1000a3a5  83c418               ADD ESP,0x18
1000a3a8  c3                   RET
1000a3a9  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000a3b1  b8700c0110           MOV EAX,0x10010c70
1000a3b6  3928                 CMP dword ptr [EAX],EBP
1000a3b8  0f849b000000         JZ 0x1000a459
1000a3be  83c030               ADD EAX,0x30
1000a3c1  ff442410             INC dword ptr [ESP + 0x10]
1000a3c5  3d600d0110           CMP EAX,0x10010d60
1000a3ca  72ea                 JC 0x1000a3b6
1000a3cc  8d442414             LEA EAX,[ESP + 0x14]
1000a3d0  50                   PUSH EAX
1000a3d1  55                   PUSH EBP
1000a3d2  ff151c420110         CALL dword ptr [0x1001421c]
1000a3d8  83f801               CMP EAX,0x1
1000a3db  0f8559010000         JNZ 0x1000a53a
1000a3e1  bf480b0110           MOV EDI,0x10010b48
1000a3e6  33c0                 XOR EAX,EAX
1000a3e8  b940000000           MOV ECX,0x40
1000a3ed  f3ab                 STOSD.REP ES:EDI
1000a3ef  aa                   STOSB ES:EDI
1000a3f0  837c241401           CMP dword ptr [ESP + 0x14],0x1
1000a3f5  0f8610010000         JBE 0x1000a50b
1000a3fb  8d74241a             LEA ESI,[ESP + 0x1a]
1000a3ff  3844241a             CMP byte ptr [ESP + 0x1a],AL
1000a403  742c                 JZ 0x1000a431
1000a405  8a4e01               MOV CL,byte ptr [ESI + 0x1]
1000a408  84c9                 TEST CL,CL
1000a40a  7425                 JZ 0x1000a431
1000a40c  33c0                 XOR EAX,EAX
1000a40e  33d2                 XOR EDX,EDX
1000a410  8a06                 MOV AL,byte ptr [ESI]
1000a412  8ad1                 MOV DL,CL
1000a414  3bd0                 CMP EDX,EAX
1000a416  7211                 JC 0x1000a429
1000a418  8088490b011004       OR byte ptr [EAX + 0x10010b49],0x4
1000a41f  40                   INC EAX
1000a420  33c9                 XOR ECX,ECX
1000a422  8a4e01               MOV CL,byte ptr [ESI + 0x1]
1000a425  3bc8                 CMP ECX,EAX
1000a427  73ef                 JNC 0x1000a418
1000a429  83c602               ADD ESI,0x2
1000a42c  803e00               CMP byte ptr [ESI],0x0
1000a42f  75d4                 JNZ 0x1000a405
1000a431  b801000000           MOV EAX,0x1
1000a436  8088490b011008       OR byte ptr [EAX + 0x10010b49],0x8
1000a43d  40                   INC EAX
1000a43e  3dff000000           CMP EAX,0xff
1000a443  72f1                 JC 0x1000a436
1000a445  55                   PUSH EBP
1000a446  892d4c0c0110         MOV dword ptr [0x10010c4c],EBP
1000a44c  e87f010000           CALL 0x1000a5d0
1000a451  83c404               ADD ESP,0x4
1000a454  e9b9000000           JMP 0x1000a512
1000a459  bf480b0110           MOV EDI,0x10010b48
1000a45e  33c0                 XOR EAX,EAX
1000a460  b940000000           MOV ECX,0x40
1000a465  f3ab                 STOSD.REP ES:EDI
1000a467  aa                   STOSB ES:EDI
1000a468  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a46c  8d1449               LEA EDX,[ECX + ECX*0x2]
1000a46f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
1000a476  8d0c07               LEA ECX,[EDI + EAX*0x1]
1000a479  8d34cd800c0110       LEA ESI,[ECX*0x8 + 0x10010c80]
1000a480  803e00               CMP byte ptr [ESI],0x0
1000a483  7431                 JZ 0x1000a4b6
1000a485  8a4e01               MOV CL,byte ptr [ESI + 0x1]
1000a488  84c9                 TEST CL,CL
1000a48a  742a                 JZ 0x1000a4b6
1000a48c  33d2                 XOR EDX,EDX
1000a48e  33db                 XOR EBX,EBX
1000a490  8a16                 MOV DL,byte ptr [ESI]
1000a492  8ad9                 MOV BL,CL
1000a494  3bda                 CMP EBX,EDX
1000a496  7216                 JC 0x1000a4ae
1000a498  8a88680c0110         MOV CL,byte ptr [EAX + 0x10010c68]
1000a49e  088a490b0110         OR byte ptr [EDX + 0x10010b49],CL
1000a4a4  42                   INC EDX
1000a4a5  33db                 XOR EBX,EBX
1000a4a7  8a5e01               MOV BL,byte ptr [ESI + 0x1]
1000a4aa  3bda                 CMP EBX,EDX
1000a4ac  73f0                 JNC 0x1000a49e
1000a4ae  83c602               ADD ESI,0x2
1000a4b1  803e00               CMP byte ptr [ESI],0x0
1000a4b4  75cf                 JNZ 0x1000a485
1000a4b6  40                   INC EAX
1000a4b7  83f804               CMP EAX,0x4
1000a4ba  72ba                 JC 0x1000a476
1000a4bc  55                   PUSH EBP
1000a4bd  892d4c0c0110         MOV dword ptr [0x10010c4c],EBP
1000a4c3  e808010000           CALL 0x1000a5d0
1000a4c8  83c404               ADD ESP,0x4
1000a4cb  ba580c0110           MOV EDX,0x10010c58
1000a4d0  a3500c0110           MOV [0x10010c50],EAX
1000a4d5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a4d9  c1e004               SHL EAX,0x4
1000a4dc  8b9c40780c0110       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x10010c78]
1000a4e3  6a19                 PUSH 0x19
1000a4e5  8d8c40740c0110       LEA ECX,[EAX + EAX*0x2 + 0x10010c74]
1000a4ec  8b01                 MOV EAX,dword ptr [ECX]
1000a4ee  8b4908               MOV ECX,dword ptr [ECX + 0x8]
1000a4f1  8902                 MOV dword ptr [EDX],EAX
1000a4f3  895a04               MOV dword ptr [EDX + 0x4],EBX
1000a4f6  894a08               MOV dword ptr [EDX + 0x8],ECX
1000a4f9  e822c7ffff           CALL 0x10006c20
1000a4fe  83c404               ADD ESP,0x4
1000a501  33c0                 XOR EAX,EAX
1000a503  5d                   POP EBP
1000a504  5f                   POP EDI
1000a505  5e                   POP ESI
1000a506  5b                   POP EBX
1000a507  83c418               ADD ESP,0x18
1000a50a  c3                   RET
1000a50b  33c0                 XOR EAX,EAX
1000a50d  a34c0c0110           MOV [0x10010c4c],EAX
1000a512  b9580c0110           MOV ECX,0x10010c58
1000a517  6a19                 PUSH 0x19
1000a519  a3500c0110           MOV [0x10010c50],EAX
1000a51e  33c0                 XOR EAX,EAX
1000a520  8901                 MOV dword ptr [ECX],EAX
1000a522  894104               MOV dword ptr [ECX + 0x4],EAX
1000a525  894108               MOV dword ptr [ECX + 0x8],EAX
1000a528  e8f3c6ffff           CALL 0x10006c20
1000a52d  83c404               ADD ESP,0x4
1000a530  33c0                 XOR EAX,EAX
1000a532  5d                   POP EBP
1000a533  5f                   POP EDI
1000a534  5e                   POP ESI
1000a535  5b                   POP EBX
1000a536  83c418               ADD ESP,0x18
1000a539  c3                   RET
1000a53a  833d640c011000       CMP dword ptr [0x10010c64],0x0
1000a541  7419                 JZ 0x1000a55c
1000a543  e8e8000000           CALL 0x1000a630
1000a548  6a19                 PUSH 0x19
1000a54a  e8d1c6ffff           CALL 0x10006c20
1000a54f  83c404               ADD ESP,0x4
1000a552  33c0                 XOR EAX,EAX
1000a554  5d                   POP EBP
1000a555  5f                   POP EDI
1000a556  5e                   POP ESI
1000a557  5b                   POP EBX
1000a558  83c418               ADD ESP,0x18
1000a55b  c3                   RET
1000a55c  6a19                 PUSH 0x19
1000a55e  e8bdc6ffff           CALL 0x10006c20
1000a563  83c404               ADD ESP,0x4
1000a566  b8ffffffff           MOV EAX,0xffffffff
1000a56b  5d                   POP EBP
1000a56c  5f                   POP EDI
1000a56d  5e                   POP ESI
1000a56e  5b                   POP EBX
1000a56f  83c418               ADD ESP,0x18
1000a572  c3                   RET
; undefined 13 bytes at 1000a573

; ==== FUNCTION getSystemCP entry=1000a580 sig=int __cdecl getSystemCP(int param_1)
1000a580  c705640c011000000000 MOV dword ptr [0x10010c64],0x0
1000a58a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a58e  83f8fe               CMP EAX,-0x2
1000a591  7510                 JNZ 0x1000a5a3
1000a593  c705640c011001000000 MOV dword ptr [0x10010c64],0x1
1000a59d  ff2524420110         JMP dword ptr [0x10014224]
1000a5a3  83f8fd               CMP EAX,-0x3
1000a5a6  7510                 JNZ 0x1000a5b8
1000a5a8  c705640c011001000000 MOV dword ptr [0x10010c64],0x1
1000a5b2  ff2520420110         JMP dword ptr [0x10014220]
1000a5b8  83f8fc               CMP EAX,-0x4
1000a5bb  750f                 JNZ 0x1000a5cc
1000a5bd  c705640c011001000000 MOV dword ptr [0x10010c64],0x1
1000a5c7  a158090110           MOV EAX,[0x10010958]
1000a5cc  c3                   RET
; undefined 3 bytes at 1000a5cd

; ==== FUNCTION _CPtoLCID entry=1000a5d0 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
1000a5d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a5d4  2da4030000           SUB EAX,0x3a4
1000a5d9  83f812               CMP EAX,0x12
1000a5dc  770f                 JA 0x1000a5ed
1000a5de  33c9                 XOR ECX,ECX
1000a5e0  8a881ca60010         MOV CL,byte ptr [EAX + 0x1000a61c]
switchD_1000a5e6::switchD:
1000a5e6  ff248d08a60010       JMP dword ptr [ECX*0x4 + 0x1000a608]
switchD_1000a5e6::caseD_3a5:
1000a5ed  33c0                 XOR EAX,EAX
1000a5ef  c3                   RET
switchD_1000a5e6::caseD_3a4:
1000a5f0  b811040000           MOV EAX,0x411
1000a5f5  c3                   RET
switchD_1000a5e6::caseD_3a8:
1000a5f6  b804080000           MOV EAX,0x804
1000a5fb  c3                   RET
switchD_1000a5e6::caseD_3b5:
1000a5fc  b812040000           MOV EAX,0x412
1000a601  c3                   RET
switchD_1000a5e6::caseD_3b6:
1000a602  b804040000           MOV EAX,0x404
1000a607  c3                   RET
switchD_1000a5e6::switchdataD_1000a608:
1000a608  addr 1000a5f0
1000a60c  addr 1000a5f6
1000a610  addr 1000a5fc
1000a614  addr 1000a602
1000a618  addr 1000a5ed
switchD_1000a5e6::switchdataD_1000a61c:
1000a61c  db 0h
1000a61d  db 4h
1000a61e  db 4h
1000a61f  db 4h
1000a620  db 1h
1000a621  db 4h
1000a622  db 4h
1000a623  db 4h
1000a624  db 4h
1000a625  db 4h
1000a626  db 4h
1000a627  db 4h
1000a628  db 4h
1000a629  db 4h
1000a62a  db 4h
1000a62b  db 4h
1000a62c  db 4h
1000a62d  db 2h
1000a62e  db 3h
; undefined 1 bytes at 1000a62f

; ==== FUNCTION setSBCS entry=1000a630 sig=undefined __cdecl setSBCS(void)
1000a630  57                   PUSH EDI
1000a631  33c0                 XOR EAX,EAX
1000a633  bf480b0110           MOV EDI,0x10010b48
1000a638  b940000000           MOV ECX,0x40
1000a63d  f3ab                 STOSD.REP ES:EDI
1000a63f  aa                   STOSB ES:EDI
1000a640  a3580c0110           MOV [0x10010c58],EAX
1000a645  b9580c0110           MOV ECX,0x10010c58
1000a64a  5f                   POP EDI
1000a64b  a34c0c0110           MOV [0x10010c4c],EAX
1000a650  a3500c0110           MOV [0x10010c50],EAX
1000a655  894104               MOV dword ptr [ECX + 0x4],EAX
1000a658  894108               MOV dword ptr [ECX + 0x8],EAX
1000a65b  c3                   RET
; undefined 4 bytes at 1000a65c

; ==== FUNCTION ___initmbctable entry=1000a660 sig=undefined __stdcall ___initmbctable(void)
1000a660  6afd                 PUSH -0x3
1000a662  e8e9fcffff           CALL 0x1000a350
1000a667  83c404               ADD ESP,0x4
1000a66a  c3                   RET
; undefined 5 bytes at 1000a66b

; ==== FUNCTION FUN_1000a670 entry=1000a670 sig=LPSTR __stdcall FUN_1000a670(void)
1000a670  83ec04               SUB ESP,0x4
1000a673  833d640d011000       CMP dword ptr [0x10010d64],0x0
1000a67a  53                   PUSH EBX
1000a67b  56                   PUSH ESI
1000a67c  57                   PUSH EDI
1000a67d  8b3534420110         MOV ESI,dword ptr [0x10014234]
1000a683  55                   PUSH EBP
1000a684  753a                 JNZ 0x1000a6c0
1000a686  ffd6                 CALL ESI
1000a688  8bf8                 MOV EDI,EAX
1000a68a  85ff                 TEST EDI,EDI
1000a68c  7410                 JZ 0x1000a69e
1000a68e  c705640d011001000000 MOV dword ptr [0x10010d64],0x1
1000a698  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000a69c  eb2a                 JMP 0x1000a6c8
1000a69e  ff152c420110         CALL dword ptr [0x1001422c]
1000a6a4  8bd8                 MOV EBX,EAX
1000a6a6  85db                 TEST EBX,EBX
1000a6a8  740c                 JZ 0x1000a6b6
1000a6aa  c705640d011002000000 MOV dword ptr [0x10010d64],0x2
1000a6b4  eb12                 JMP 0x1000a6c8
1000a6b6  33c0                 XOR EAX,EAX
1000a6b8  5d                   POP EBP
1000a6b9  5f                   POP EDI
1000a6ba  5e                   POP ESI
1000a6bb  5b                   POP EBX
1000a6bc  83c404               ADD ESP,0x4
1000a6bf  c3                   RET
1000a6c0  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000a6c4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000a6c8  833d640d011001       CMP dword ptr [0x10010d64],0x1
1000a6cf  0f85a2000000         JNZ 0x1000a777
1000a6d5  85ff                 TEST EDI,EDI
1000a6d7  7512                 JNZ 0x1000a6eb
1000a6d9  ffd6                 CALL ESI
1000a6db  8bf8                 MOV EDI,EAX
1000a6dd  85ff                 TEST EDI,EDI
1000a6df  750a                 JNZ 0x1000a6eb
1000a6e1  33c0                 XOR EAX,EAX
1000a6e3  5d                   POP EBP
1000a6e4  5f                   POP EDI
1000a6e5  5e                   POP ESI
1000a6e6  5b                   POP EBX
1000a6e7  83c404               ADD ESP,0x4
1000a6ea  c3                   RET
1000a6eb  66833f00             CMP word ptr [EDI],0x0
1000a6ef  8bf7                 MOV ESI,EDI
1000a6f1  7412                 JZ 0x1000a705
1000a6f3  83c602               ADD ESI,0x2
1000a6f6  66833e00             CMP word ptr [ESI],0x0
1000a6fa  75f7                 JNZ 0x1000a6f3
1000a6fc  83c602               ADD ESI,0x2
1000a6ff  66833e00             CMP word ptr [ESI],0x0
1000a703  75ee                 JNZ 0x1000a6f3
1000a705  2bf7                 SUB ESI,EDI
1000a707  6a00                 PUSH 0x0
1000a709  c1fe01               SAR ESI,0x1
1000a70c  6a00                 PUSH 0x0
1000a70e  46                   INC ESI
1000a70f  6a00                 PUSH 0x0
1000a711  6a00                 PUSH 0x0
1000a713  56                   PUSH ESI
1000a714  57                   PUSH EDI
1000a715  6a00                 PUSH 0x0
1000a717  6a00                 PUSH 0x0
1000a719  ff1558410110         CALL dword ptr [0x10014158]
1000a71f  8be8                 MOV EBP,EAX
1000a721  85ed                 TEST EBP,EBP
1000a723  7441                 JZ 0x1000a766
1000a725  55                   PUSH EBP
1000a726  e8b5beffff           CALL 0x100065e0
1000a72b  83c404               ADD ESP,0x4
1000a72e  8bd8                 MOV EBX,EAX
1000a730  85db                 TEST EBX,EBX
1000a732  7432                 JZ 0x1000a766
1000a734  6a00                 PUSH 0x0
1000a736  6a00                 PUSH 0x0
1000a738  55                   PUSH EBP
1000a739  53                   PUSH EBX
1000a73a  56                   PUSH ESI
1000a73b  57                   PUSH EDI
1000a73c  6a00                 PUSH 0x0
1000a73e  6a00                 PUSH 0x0
1000a740  ff1558410110         CALL dword ptr [0x10014158]
1000a746  85c0                 TEST EAX,EAX
1000a748  750b                 JNZ 0x1000a755
1000a74a  53                   PUSH EBX
1000a74b  e870beffff           CALL 0x100065c0
1000a750  83c404               ADD ESP,0x4
1000a753  33db                 XOR EBX,EBX
1000a755  57                   PUSH EDI
1000a756  ff1530420110         CALL dword ptr [0x10014230]
1000a75c  8bc3                 MOV EAX,EBX
1000a75e  5d                   POP EBP
1000a75f  5f                   POP EDI
1000a760  5e                   POP ESI
1000a761  5b                   POP EBX
1000a762  83c404               ADD ESP,0x4
1000a765  c3                   RET
1000a766  57                   PUSH EDI
1000a767  ff1530420110         CALL dword ptr [0x10014230]
1000a76d  33c0                 XOR EAX,EAX
1000a76f  5d                   POP EBP
1000a770  5f                   POP EDI
1000a771  5e                   POP ESI
1000a772  5b                   POP EBX
1000a773  83c404               ADD ESP,0x4
1000a776  c3                   RET
1000a777  833d640d011002       CMP dword ptr [0x10010d64],0x2
1000a77e  757b                 JNZ 0x1000a7fb
1000a780  85db                 TEST EBX,EBX
1000a782  7516                 JNZ 0x1000a79a
1000a784  ff152c420110         CALL dword ptr [0x1001422c]
1000a78a  8bd8                 MOV EBX,EAX
1000a78c  85db                 TEST EBX,EBX
1000a78e  750a                 JNZ 0x1000a79a
1000a790  33c0                 XOR EAX,EAX
1000a792  5d                   POP EBP
1000a793  5f                   POP EDI
1000a794  5e                   POP ESI
1000a795  5b                   POP EBX
1000a796  83c404               ADD ESP,0x4
1000a799  c3                   RET
1000a79a  8beb                 MOV EBP,EBX
1000a79c  803b00               CMP byte ptr [EBX],0x0
1000a79f  740e                 JZ 0x1000a7af
1000a7a1  45                   INC EBP
1000a7a2  807d0000             CMP byte ptr [EBP],0x0
1000a7a6  75f9                 JNZ 0x1000a7a1
1000a7a8  45                   INC EBP
1000a7a9  807d0000             CMP byte ptr [EBP],0x0
1000a7ad  75f2                 JNZ 0x1000a7a1
1000a7af  2beb                 SUB EBP,EBX
1000a7b1  45                   INC EBP
1000a7b2  55                   PUSH EBP
1000a7b3  e828beffff           CALL 0x100065e0
1000a7b8  89442414             MOV dword ptr [ESP + 0x14],EAX
1000a7bc  83c404               ADD ESP,0x4
1000a7bf  85c0                 TEST EAX,EAX
1000a7c1  7511                 JNZ 0x1000a7d4
1000a7c3  53                   PUSH EBX
1000a7c4  ff1528420110         CALL dword ptr [0x10014228]
1000a7ca  33c0                 XOR EAX,EAX
1000a7cc  5d                   POP EBP
1000a7cd  5f                   POP EDI
1000a7ce  5e                   POP ESI
1000a7cf  5b                   POP EBX
1000a7d0  83c404               ADD ESP,0x4
1000a7d3  c3                   RET
1000a7d4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000a7d8  8bf3                 MOV ESI,EBX
1000a7da  8bcd                 MOV ECX,EBP
1000a7dc  c1e902               SHR ECX,0x2
1000a7df  f3a5                 MOVSD.REP ES:EDI,ESI
1000a7e1  8bcd                 MOV ECX,EBP
1000a7e3  53                   PUSH EBX
1000a7e4  83e103               AND ECX,0x3
1000a7e7  f3a4                 MOVSB.REP ES:EDI,ESI
1000a7e9  ff1528420110         CALL dword ptr [0x10014228]
1000a7ef  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a7f3  5d                   POP EBP
1000a7f4  5f                   POP EDI
1000a7f5  5e                   POP ESI
1000a7f6  5b                   POP EBX
1000a7f7  83c404               ADD ESP,0x4
1000a7fa  c3                   RET
1000a7fb  33c0                 XOR EAX,EAX
1000a7fd  5d                   POP EBP
1000a7fe  5f                   POP EDI
1000a7ff  5e                   POP ESI
1000a800  5b                   POP EBX
1000a801  83c404               ADD ESP,0x4
1000a804  c3                   RET
; undefined 11 bytes at 1000a805

; ==== FUNCTION FUN_1000a810 entry=1000a810 sig=undefined __cdecl FUN_1000a810(undefined4 param_1)
1000a810  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a814  a374070110           MOV [0x10010774],EAX
1000a819  c3                   RET
; undefined 6 bytes at 1000a81a

; ==== FUNCTION __FF_MSGBANNER entry=1000a820 sig=void __cdecl __FF_MSGBANNER(void)
1000a820  a170070110           MOV EAX,[0x10010770]
1000a825  83f801               CMP EAX,0x1
1000a828  740d                 JZ 0x1000a837
1000a82a  85c0                 TEST EAX,EAX
1000a82c  752e                 JNZ 0x1000a85c
1000a82e  833d7407011001       CMP dword ptr [0x10010774],0x1
1000a835  7525                 JNZ 0x1000a85c
1000a837  68fc000000           PUSH 0xfc
1000a83c  e81f000000           CALL 0x1000a860
1000a841  83c404               ADD ESP,0x4
1000a844  a1f00d0110           MOV EAX,[0x10010df0]
1000a849  85c0                 TEST EAX,EAX
1000a84b  7402                 JZ 0x1000a84f
1000a84d  ffd0                 CALL EAX
1000a84f  68ff000000           PUSH 0xff
1000a854  e807000000           CALL 0x1000a860
1000a859  83c404               ADD ESP,0x4
1000a85c  c3                   RET
; undefined 3 bytes at 1000a85d

; ==== FUNCTION FUN_1000a860 entry=1000a860 sig=undefined __cdecl FUN_1000a860(int param_1)
1000a860  81eca8010000         SUB ESP,0x1a8
1000a866  33c9                 XOR ECX,ECX
1000a868  b8680d0110           MOV EAX,0x10010d68
1000a86d  53                   PUSH EBX
1000a86e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
1000a875  56                   PUSH ESI
1000a876  57                   PUSH EDI
1000a877  55                   PUSH EBP
1000a878  3910                 CMP dword ptr [EAX],EDX
1000a87a  740b                 JZ 0x1000a887
1000a87c  83c008               ADD EAX,0x8
1000a87f  41                   INC ECX
1000a880  3df00d0110           CMP EAX,0x10010df0
1000a885  72f1                 JC 0x1000a878
1000a887  3914cd680d0110       CMP dword ptr [ECX*0x8 + 0x10010d68],EDX
1000a88e  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
1000a895  0f85a7010000         JNZ 0x1000aa42
1000a89b  833d7007011001       CMP dword ptr [0x10010770],0x1
1000a8a2  0f845f010000         JZ 0x1000aa07
1000a8a8  833d7007011000       CMP dword ptr [0x10010770],0x0
1000a8af  750d                 JNZ 0x1000a8be
1000a8b1  833d7407011001       CMP dword ptr [0x10010774],0x1
1000a8b8  0f8449010000         JZ 0x1000aa07
1000a8be  81fafc000000         CMP EDX,0xfc
1000a8c4  0f8478010000         JZ 0x1000aa42
1000a8ca  8d8424b4000000       LEA EAX,[ESP + 0xb4]
1000a8d1  6804010000           PUSH 0x104
1000a8d6  50                   PUSH EAX
1000a8d7  8b2d18420110         MOV EBP,dword ptr [0x10014218]
1000a8dd  6a00                 PUSH 0x0
1000a8df  ffd5                 CALL EBP
1000a8e1  85c0                 TEST EAX,EAX
1000a8e3  7516                 JNZ 0x1000a8fb
1000a8e5  be40e70010           MOV ESI,0x1000e740
1000a8ea  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
1000a8f1  b905000000           MOV ECX,0x5
1000a8f6  f3a5                 MOVSD.REP ES:EDI,ESI
1000a8f8  66a5                 MOVSW ES:EDI,ESI
1000a8fa  a4                   MOVSB ES:EDI,ESI
1000a8fb  8dac24b4000000       LEA EBP,[ESP + 0xb4]
1000a902  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
1000a909  b9ffffffff           MOV ECX,0xffffffff
1000a90e  2bc0                 SUB EAX,EAX
1000a910  f2ae                 SCASB.REPNE ES:EDI
1000a912  f7d1                 NOT ECX
1000a914  83f93c               CMP ECX,0x3c
1000a917  7626                 JBE 0x1000a93f
1000a919  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
1000a920  b9ffffffff           MOV ECX,0xffffffff
1000a925  2bc0                 SUB EAX,EAX
1000a927  6a03                 PUSH 0x3
1000a929  f2ae                 SCASB.REPNE ES:EDI
1000a92b  f7d1                 NOT ECX
1000a92d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
1000a931  683ce70010           PUSH 0x1000e73c
1000a936  55                   PUSH EBP
1000a937  e804b4ffff           CALL 0x10005d40
1000a93c  83c40c               ADD ESP,0xc
1000a93f  be20e70010           MOV ESI,0x1000e720
1000a944  8d7c2414             LEA EDI,[ESP + 0x14]
1000a948  b906000000           MOV ECX,0x6
1000a94d  f3a5                 MOVSD.REP ES:EDI,ESI
1000a94f  66a5                 MOVSW ES:EDI,ESI
1000a951  8bfd                 MOV EDI,EBP
1000a953  b9ffffffff           MOV ECX,0xffffffff
1000a958  2bc0                 SUB EAX,EAX
1000a95a  f2ae                 SCASB.REPNE ES:EDI
1000a95c  f7d1                 NOT ECX
1000a95e  2bf9                 SUB EDI,ECX
1000a960  8bd1                 MOV EDX,ECX
1000a962  8bf7                 MOV ESI,EDI
1000a964  b9ffffffff           MOV ECX,0xffffffff
1000a969  8d7c2414             LEA EDI,[ESP + 0x14]
1000a96d  2bc0                 SUB EAX,EAX
1000a96f  f2ae                 SCASB.REPNE ES:EDI
1000a971  4f                   DEC EDI
1000a972  8bca                 MOV ECX,EDX
1000a974  c1e902               SHR ECX,0x2
1000a977  f3a5                 MOVSD.REP ES:EDI,ESI
1000a979  8bca                 MOV ECX,EDX
1000a97b  83e103               AND ECX,0x3
1000a97e  f3a4                 MOVSB.REP ES:EDI,ESI
1000a980  bfd8010110           MOV EDI,0x100101d8
1000a985  b9ffffffff           MOV ECX,0xffffffff
1000a98a  2bc0                 SUB EAX,EAX
1000a98c  f2ae                 SCASB.REPNE ES:EDI
1000a98e  f7d1                 NOT ECX
1000a990  2bf9                 SUB EDI,ECX
1000a992  8bd1                 MOV EDX,ECX
1000a994  8bf7                 MOV ESI,EDI
1000a996  b9ffffffff           MOV ECX,0xffffffff
1000a99b  8d7c2414             LEA EDI,[ESP + 0x14]
1000a99f  2bc0                 SUB EAX,EAX
1000a9a1  f2ae                 SCASB.REPNE ES:EDI
1000a9a3  4f                   DEC EDI
1000a9a4  8bca                 MOV ECX,EDX
1000a9a6  c1e902               SHR ECX,0x2
1000a9a9  f3a5                 MOVSD.REP ES:EDI,ESI
1000a9ab  8bca                 MOV ECX,EDX
1000a9ad  83e103               AND ECX,0x3
1000a9b0  f3a4                 MOVSB.REP ES:EDI,ESI
1000a9b2  8bbb6c0d0110         MOV EDI,dword ptr [EBX + 0x10010d6c]
1000a9b8  b9ffffffff           MOV ECX,0xffffffff
1000a9bd  2bc0                 SUB EAX,EAX
1000a9bf  f2ae                 SCASB.REPNE ES:EDI
1000a9c1  f7d1                 NOT ECX
1000a9c3  2bf9                 SUB EDI,ECX
1000a9c5  8bf7                 MOV ESI,EDI
1000a9c7  8bd1                 MOV EDX,ECX
1000a9c9  8d7c2414             LEA EDI,[ESP + 0x14]
1000a9cd  b9ffffffff           MOV ECX,0xffffffff
1000a9d2  2bc0                 SUB EAX,EAX
1000a9d4  f2ae                 SCASB.REPNE ES:EDI
1000a9d6  4f                   DEC EDI
1000a9d7  8bca                 MOV ECX,EDX
1000a9d9  c1e902               SHR ECX,0x2
1000a9dc  f3a5                 MOVSD.REP ES:EDI,ESI
1000a9de  8bca                 MOV ECX,EDX
1000a9e0  6810200100           PUSH 0x12010
1000a9e5  83e103               AND ECX,0x3
1000a9e8  68f8e60010           PUSH 0x1000e6f8
1000a9ed  f3a4                 MOVSB.REP ES:EDI,ESI
1000a9ef  8d44241c             LEA EAX,[ESP + 0x1c]
1000a9f3  50                   PUSH EAX
1000a9f4  e857220000           CALL 0x1000cc50
1000a9f9  83c40c               ADD ESP,0xc
1000a9fc  5d                   POP EBP
1000a9fd  5f                   POP EDI
1000a9fe  5e                   POP ESI
1000a9ff  5b                   POP EBX
1000aa00  81c4a8010000         ADD ESP,0x1a8
1000aa06  c3                   RET
1000aa07  a1a02f0110           MOV EAX,[0x10012fa0]
1000aa0c  8b7048               MOV ESI,dword ptr [EAX + 0x48]
1000aa0f  83feff               CMP ESI,-0x1
1000aa12  750a                 JNZ 0x1000aa1e
1000aa14  6af4                 PUSH -0xc
1000aa16  ff1510420110         CALL dword ptr [0x10014210]
1000aa1c  8bf0                 MOV ESI,EAX
1000aa1e  8b936c0d0110         MOV EDX,dword ptr [EBX + 0x10010d6c]
1000aa24  6a00                 PUSH 0x0
1000aa26  8d442414             LEA EAX,[ESP + 0x14]
1000aa2a  8bfa                 MOV EDI,EDX
1000aa2c  50                   PUSH EAX
1000aa2d  b9ffffffff           MOV ECX,0xffffffff
1000aa32  2bc0                 SUB EAX,EAX
1000aa34  f2ae                 SCASB.REPNE ES:EDI
1000aa36  f7d1                 NOT ECX
1000aa38  49                   DEC ECX
1000aa39  51                   PUSH ECX
1000aa3a  52                   PUSH EDX
1000aa3b  56                   PUSH ESI
1000aa3c  ff15d0410110         CALL dword ptr [0x100141d0]
1000aa42  5d                   POP EBP
1000aa43  5f                   POP EDI
1000aa44  5e                   POP ESI
1000aa45  5b                   POP EBX
1000aa46  81c4a8010000         ADD ESP,0x1a8
1000aa4c  c3                   RET
; undefined 3 bytes at 1000aa4d

; ==== FUNCTION FUN_1000aa50 entry=1000aa50 sig=undefined __stdcall FUN_1000aa50(void)
1000aa50  833d902f011000       CMP dword ptr [0x10012f90],0x0
1000aa57  56                   PUSH ESI
1000aa58  750c                 JNZ 0x1000aa66
1000aa5a  c705902f011000020000 MOV dword ptr [0x10012f90],0x200
1000aa64  eb13                 JMP 0x1000aa79
1000aa66  833d902f011014       CMP dword ptr [0x10012f90],0x14
1000aa6d  7d0a                 JGE 0x1000aa79
1000aa6f  c705902f011014000000 MOV dword ptr [0x10012f90],0x14
1000aa79  6a04                 PUSH 0x4
1000aa7b  a1902f0110           MOV EAX,[0x10012f90]
1000aa80  50                   PUSH EAX
1000aa81  e8aa080000           CALL 0x1000b330
1000aa86  83c408               ADD ESP,0x8
1000aa89  a3881f0110           MOV [0x10011f88],EAX
1000aa8e  85c0                 TEST EAX,EAX
1000aa90  7529                 JNZ 0x1000aabb
1000aa92  c705902f011014000000 MOV dword ptr [0x10012f90],0x14
1000aa9c  6a04                 PUSH 0x4
1000aa9e  6a14                 PUSH 0x14
1000aaa0  e88b080000           CALL 0x1000b330
1000aaa5  83c408               ADD ESP,0x8
1000aaa8  a3881f0110           MOV [0x10011f88],EAX
1000aaad  85c0                 TEST EAX,EAX
1000aaaf  750a                 JNZ 0x1000aabb
1000aab1  6a1a                 PUSH 0x1a
1000aab3  e818c0ffff           CALL 0x10006ad0
1000aab8  83c404               ADD ESP,0x4
1000aabb  b9f80d0110           MOV ECX,0x10010df8
1000aac0  33c0                 XOR EAX,EAX
1000aac2  8b15881f0110         MOV EDX,dword ptr [0x10011f88]
1000aac8  83c004               ADD EAX,0x4
1000aacb  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
1000aacf  83c120               ADD ECX,0x20
1000aad2  83f850               CMP EAX,0x50
1000aad5  7ceb                 JL 0x1000aac2
1000aad7  33f6                 XOR ESI,ESI
1000aad9  ba080e0110           MOV EDX,0x10010e08
1000aade  8bc6                 MOV EAX,ESI
1000aae0  8bce                 MOV ECX,ESI
1000aae2  83e0e7               AND EAX,0xffffffe7
1000aae5  83e11f               AND ECX,0x1f
1000aae8  c1f803               SAR EAX,0x3
1000aaeb  c1e102               SHL ECX,0x2
1000aaee  8b80a02f0110         MOV EAX,dword ptr [EAX + 0x10012fa0]
1000aaf4  8d0cc9               LEA ECX,[ECX + ECX*0x8]
1000aaf7  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
1000aafa  83f8ff               CMP EAX,-0x1
1000aafd  7404                 JZ 0x1000ab03
1000aaff  85c0                 TEST EAX,EAX
1000ab01  7506                 JNZ 0x1000ab09
1000ab03  c702ffffffff         MOV dword ptr [EDX],0xffffffff
1000ab09  83c220               ADD EDX,0x20
1000ab0c  46                   INC ESI
1000ab0d  81fa680e0110         CMP EDX,0x10010e68
1000ab13  72c9                 JC 0x1000aade
1000ab15  5e                   POP ESI
1000ab16  c3                   RET
; undefined 9 bytes at 1000ab17

; ==== FUNCTION FUN_1000ab20 entry=1000ab20 sig=undefined __stdcall FUN_1000ab20(void)
1000ab20  e8ebc3ffff           CALL 0x10006f10
1000ab25  803d100b011000       CMP byte ptr [0x10010b10],0x0
1000ab2c  7405                 JZ 0x1000ab33
1000ab2e  e9bd210000           JMP 0x1000ccf0
1000ab33  c3                   RET

; ==== FUNCTION FUN_1000ab34 entry=1000ab34 sig=undefined FUN_1000ab34(void)
1000ab34  cc                   INT3

; ==== FUNCTION FUN_1000ab35 entry=1000ab35 sig=undefined FUN_1000ab35(void)
1000ab35  cc                   INT3

; ==== FUNCTION FUN_1000ab36 entry=1000ab36 sig=undefined FUN_1000ab36(void)
1000ab36  cc                   INT3

; ==== FUNCTION FUN_1000ab37 entry=1000ab37 sig=undefined FUN_1000ab37(void)
1000ab37  cc                   INT3

; ==== FUNCTION FUN_1000ab38 entry=1000ab38 sig=undefined FUN_1000ab38(void)
1000ab38  cc                   INT3

; ==== FUNCTION FUN_1000ab39 entry=1000ab39 sig=undefined FUN_1000ab39(void)
1000ab39  cc                   INT3

; ==== FUNCTION FUN_1000ab3a entry=1000ab3a sig=undefined FUN_1000ab3a(void)
1000ab3a  cc                   INT3

; ==== FUNCTION FUN_1000ab3b entry=1000ab3b sig=undefined FUN_1000ab3b(void)
1000ab3b  cc                   INT3

; ==== FUNCTION FUN_1000ab3c entry=1000ab3c sig=undefined FUN_1000ab3c(void)
1000ab3c  cc                   INT3

; ==== FUNCTION FUN_1000ab3d entry=1000ab3d sig=undefined FUN_1000ab3d(void)
1000ab3d  cc                   INT3

; ==== FUNCTION FUN_1000ab3e entry=1000ab3e sig=undefined FUN_1000ab3e(void)
1000ab3e  cc                   INT3

; ==== FUNCTION FUN_1000ab3f entry=1000ab3f sig=undefined FUN_1000ab3f(void)
1000ab3f  cc                   INT3

; ==== FUNCTION __dosmaperr entry=1000ab40 sig=void __cdecl __dosmaperr(ulong param_1)
1000ab40  56                   PUSH ESI
1000ab41  e88a000000           CALL 0x1000abd0
1000ab46  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000ab4a  33f6                 XOR ESI,ESI
1000ab4c  8908                 MOV dword ptr [EAX],ECX
1000ab4e  b880100110           MOV EAX,0x10011080
1000ab53  3908                 CMP dword ptr [EAX],ECX
1000ab55  7422                 JZ 0x1000ab79
1000ab57  83c008               ADD EAX,0x8
1000ab5a  46                   INC ESI
1000ab5b  3de8110110           CMP EAX,0x100111e8
1000ab60  72f1                 JC 0x1000ab53
1000ab62  83f913               CMP ECX,0x13
1000ab65  7222                 JC 0x1000ab89
1000ab67  83f924               CMP ECX,0x24
1000ab6a  771d                 JA 0x1000ab89
1000ab6c  e84f000000           CALL 0x1000abc0
1000ab71  5e                   POP ESI
1000ab72  c7000d000000         MOV dword ptr [EAX],0xd
1000ab78  c3                   RET
1000ab79  e842000000           CALL 0x1000abc0
1000ab7e  8b0cf584100110       MOV ECX,dword ptr [ESI*0x8 + 0x10011084]
1000ab85  5e                   POP ESI
1000ab86  8908                 MOV dword ptr [EAX],ECX
1000ab88  c3                   RET
1000ab89  81f9bc000000         CMP ECX,0xbc
1000ab8f  7215                 JC 0x1000aba6
1000ab91  81f9ca000000         CMP ECX,0xca
1000ab97  770d                 JA 0x1000aba6
1000ab99  e822000000           CALL 0x1000abc0
1000ab9e  5e                   POP ESI
1000ab9f  c70008000000         MOV dword ptr [EAX],0x8
1000aba5  c3                   RET
1000aba6  e815000000           CALL 0x1000abc0
1000abab  5e                   POP ESI
1000abac  c70016000000         MOV dword ptr [EAX],0x16
1000abb2  c3                   RET
; undefined 13 bytes at 1000abb3

; ==== FUNCTION FUN_1000abc0 entry=1000abc0 sig=int * __stdcall FUN_1000abc0(void)
1000abc0  e8cbd5ffff           CALL 0x10008190
1000abc5  83c008               ADD EAX,0x8
1000abc8  c3                   RET
; undefined 7 bytes at 1000abc9

; ==== FUNCTION FUN_1000abd0 entry=1000abd0 sig=ulong * __stdcall FUN_1000abd0(void)
1000abd0  e8bbd5ffff           CALL 0x10008190
1000abd5  83c00c               ADD EAX,0xc
1000abd8  c3                   RET
; undefined 7 bytes at 1000abd9

; ==== FUNCTION FUN_1000abe0 entry=1000abe0 sig=undefined4 __cdecl FUN_1000abe0(uint param_1)
1000abe0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000abe4  56                   PUSH ESI
1000abe5  57                   PUSH EDI
1000abe6  3b0da0300110         CMP ECX,dword ptr [0x100130a0]
1000abec  7365                 JNC 0x1000ac53
1000abee  8bc1                 MOV EAX,ECX
1000abf0  83e0e7               AND EAX,0xffffffe7
1000abf3  c1f803               SAR EAX,0x3
1000abf6  8db8a02f0110         LEA EDI,[EAX + 0x10012fa0]
1000abfc  8bc1                 MOV EAX,ECX
1000abfe  83e01f               AND EAX,0x1f
1000ac01  c1e002               SHL EAX,0x2
1000ac04  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000ac07  8b07                 MOV EAX,dword ptr [EDI]
1000ac09  03c6                 ADD EAX,ESI
1000ac0b  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000ac0f  7442                 JZ 0x1000ac53
1000ac11  8338ff               CMP dword ptr [EAX],-0x1
1000ac14  743d                 JZ 0x1000ac53
1000ac16  833d7407011001       CMP dword ptr [0x10010774],0x1
1000ac1d  7526                 JNZ 0x1000ac45
1000ac1f  85c9                 TEST ECX,ECX
1000ac21  740c                 JZ 0x1000ac2f
1000ac23  83f901               CMP ECX,0x1
1000ac26  740d                 JZ 0x1000ac35
1000ac28  83f902               CMP ECX,0x2
1000ac2b  740e                 JZ 0x1000ac3b
1000ac2d  eb16                 JMP 0x1000ac45
1000ac2f  6a00                 PUSH 0x0
1000ac31  6af6                 PUSH -0xa
1000ac33  eb0a                 JMP 0x1000ac3f
1000ac35  6a00                 PUSH 0x0
1000ac37  6af5                 PUSH -0xb
1000ac39  eb04                 JMP 0x1000ac3f
1000ac3b  6a00                 PUSH 0x0
1000ac3d  6af4                 PUSH -0xc
1000ac3f  ff1538420110         CALL dword ptr [0x10014238]
1000ac45  8b07                 MOV EAX,dword ptr [EDI]
1000ac47  5f                   POP EDI
1000ac48  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000ac4f  33c0                 XOR EAX,EAX
1000ac51  5e                   POP ESI
1000ac52  c3                   RET
1000ac53  e868ffffff           CALL 0x1000abc0
1000ac58  c70009000000         MOV dword ptr [EAX],0x9
1000ac5e  e86dffffff           CALL 0x1000abd0
1000ac63  5f                   POP EDI
1000ac64  c70000000000         MOV dword ptr [EAX],0x0
1000ac6a  b8ffffffff           MOV EAX,0xffffffff
1000ac6f  5e                   POP ESI
1000ac70  c3                   RET
; undefined 15 bytes at 1000ac71

; ==== FUNCTION FUN_1000ac80 entry=1000ac80 sig=undefined4 __cdecl FUN_1000ac80(uint param_1)
1000ac80  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000ac84  390da0300110         CMP dword ptr [0x100130a0],ECX
1000ac8a  7622                 JBE 0x1000acae
1000ac8c  8bc1                 MOV EAX,ECX
1000ac8e  83e11f               AND ECX,0x1f
1000ac91  c1e102               SHL ECX,0x2
1000ac94  83e0e7               AND EAX,0xffffffe7
1000ac97  c1f803               SAR EAX,0x3
1000ac9a  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000ac9d  8b80a02f0110         MOV EAX,dword ptr [EAX + 0x10012fa0]
1000aca3  03c2                 ADD EAX,EDX
1000aca5  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000aca9  7403                 JZ 0x1000acae
1000acab  8b00                 MOV EAX,dword ptr [EAX]
1000acad  c3                   RET
1000acae  e80dffffff           CALL 0x1000abc0
1000acb3  c70009000000         MOV dword ptr [EAX],0x9
1000acb9  e812ffffff           CALL 0x1000abd0
1000acbe  c70000000000         MOV dword ptr [EAX],0x0
1000acc4  b8ffffffff           MOV EAX,0xffffffff
1000acc9  c3                   RET
; undefined 6 bytes at 1000acca

; ==== FUNCTION __lock_fhandle entry=1000acd0 sig=int __cdecl __lock_fhandle(int _Filehandle)
1000acd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000acd4  53                   PUSH EBX
1000acd5  56                   PUSH ESI
1000acd6  8bc8                 MOV ECX,EAX
1000acd8  57                   PUSH EDI
1000acd9  83e1e7               AND ECX,0xffffffe7
1000acdc  c1f903               SAR ECX,0x3
1000acdf  83e01f               AND EAX,0x1f
1000ace2  c1e002               SHL EAX,0x2
1000ace5  8db9a02f0110         LEA EDI,[ECX + 0x10012fa0]
1000aceb  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000acee  8b1f                 MOV EBX,dword ptr [EDI]
1000acf0  03de                 ADD EBX,ESI
1000acf2  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000acf6  7527                 JNZ 0x1000ad1f
1000acf8  6a11                 PUSH 0x11
1000acfa  e8b1beffff           CALL 0x10006bb0
1000acff  83c404               ADD ESP,0x4
1000ad02  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000ad06  750d                 JNZ 0x1000ad15
1000ad08  8d430c               LEA EAX,[EBX + 0xc]
1000ad0b  50                   PUSH EAX
1000ad0c  ff15b0410110         CALL dword ptr [0x100141b0]
1000ad12  ff4308               INC dword ptr [EBX + 0x8]
1000ad15  6a11                 PUSH 0x11
1000ad17  e804bfffff           CALL 0x10006c20
1000ad1c  83c404               ADD ESP,0x4
1000ad1f  8b07                 MOV EAX,dword ptr [EDI]
1000ad21  03c6                 ADD EAX,ESI
1000ad23  83c00c               ADD EAX,0xc
1000ad26  50                   PUSH EAX
1000ad27  ff15b8410110         CALL dword ptr [0x100141b8]
1000ad2d  5f                   POP EDI
1000ad2e  5e                   POP ESI
1000ad2f  5b                   POP EBX
1000ad30  c3                   RET
; undefined 15 bytes at 1000ad31

; ==== FUNCTION __unlock_fhandle entry=1000ad40 sig=void __cdecl __unlock_fhandle(int _Filehandle)
1000ad40  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000ad44  8bc1                 MOV EAX,ECX
1000ad46  83e11f               AND ECX,0x1f
1000ad49  c1e102               SHL ECX,0x2
1000ad4c  83e0e7               AND EAX,0xffffffe7
1000ad4f  c1f803               SAR EAX,0x3
1000ad52  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000ad55  8b80a02f0110         MOV EAX,dword ptr [EAX + 0x10012fa0]
1000ad5b  03c2                 ADD EAX,EDX
1000ad5d  83c00c               ADD EAX,0xc
1000ad60  50                   PUSH EAX
1000ad61  ff15bc410110         CALL dword ptr [0x100141bc]
1000ad67  c3                   RET
; undefined 8 bytes at 1000ad68

; ==== FUNCTION __commit entry=1000ad70 sig=int __cdecl __commit(int _FileHandle)
1000ad70  53                   PUSH EBX
1000ad71  56                   PUSH ESI
1000ad72  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000ad76  57                   PUSH EDI
1000ad77  3b35a0300110         CMP ESI,dword ptr [0x100130a0]
1000ad7d  737f                 JNC 0x1000adfe
1000ad7f  8bc6                 MOV EAX,ESI
1000ad81  83e0e7               AND EAX,0xffffffe7
1000ad84  c1f803               SAR EAX,0x3
1000ad87  8d98a02f0110         LEA EBX,[EAX + 0x10012fa0]
1000ad8d  8bc6                 MOV EAX,ESI
1000ad8f  83e01f               AND EAX,0x1f
1000ad92  8b0b                 MOV ECX,dword ptr [EBX]
1000ad94  c1e002               SHL EAX,0x2
1000ad97  8d3cc0               LEA EDI,[EAX + EAX*0x8]
1000ad9a  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
1000ad9f  745d                 JZ 0x1000adfe
1000ada1  56                   PUSH ESI
1000ada2  e829ffffff           CALL 0x1000acd0
1000ada7  83c404               ADD ESP,0x4
1000adaa  8b03                 MOV EAX,dword ptr [EBX]
1000adac  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
1000adb1  742c                 JZ 0x1000addf
1000adb3  56                   PUSH ESI
1000adb4  bf00000000           MOV EDI,0x0
1000adb9  e8c2feffff           CALL 0x1000ac80
1000adbe  83c404               ADD ESP,0x4
1000adc1  50                   PUSH EAX
1000adc2  ff153c420110         CALL dword ptr [0x1001423c]
1000adc8  85c0                 TEST EAX,EAX
1000adca  7508                 JNZ 0x1000add4
1000adcc  ff15c4410110         CALL dword ptr [0x100141c4]
1000add2  8bf8                 MOV EDI,EAX
1000add4  85ff                 TEST EDI,EDI
1000add6  7417                 JZ 0x1000adef
1000add8  e8f3fdffff           CALL 0x1000abd0
1000addd  8938                 MOV dword ptr [EAX],EDI
1000addf  bfffffffff           MOV EDI,0xffffffff
1000ade4  e8d7fdffff           CALL 0x1000abc0
1000ade9  c70009000000         MOV dword ptr [EAX],0x9
1000adef  56                   PUSH ESI
1000adf0  e84bffffff           CALL 0x1000ad40
1000adf5  83c404               ADD ESP,0x4
1000adf8  8bc7                 MOV EAX,EDI
1000adfa  5f                   POP EDI
1000adfb  5e                   POP ESI
1000adfc  5b                   POP EBX
1000adfd  c3                   RET
1000adfe  e8bdfdffff           CALL 0x1000abc0
1000ae03  5f                   POP EDI
1000ae04  c70009000000         MOV dword ptr [EAX],0x9
1000ae0a  b8ffffffff           MOV EAX,0xffffffff
1000ae0f  5e                   POP ESI
1000ae10  5b                   POP EBX
1000ae11  c3                   RET
; undefined 14 bytes at 1000ae12

; ==== FUNCTION __getbuf entry=1000ae20 sig=void __cdecl __getbuf(FILE * _File)
1000ae20  56                   PUSH ESI
1000ae21  ff0578100110         INC dword ptr [0x10011078]
1000ae27  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000ae2b  6800100000           PUSH 0x1000
1000ae30  e8abb7ffff           CALL 0x100065e0
1000ae35  83c404               ADD ESP,0x4
1000ae38  894608               MOV dword ptr [ESI + 0x8],EAX
1000ae3b  85c0                 TEST EAX,EAX
1000ae3d  740d                 JZ 0x1000ae4c
1000ae3f  834e0c08             OR dword ptr [ESI + 0xc],0x8
1000ae43  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
1000ae4a  eb11                 JMP 0x1000ae5d
1000ae4c  834e0c04             OR dword ptr [ESI + 0xc],0x4
1000ae50  8d4614               LEA EAX,[ESI + 0x14]
1000ae53  894608               MOV dword ptr [ESI + 0x8],EAX
1000ae56  c7461802000000       MOV dword ptr [ESI + 0x18],0x2
1000ae5d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000ae60  8906                 MOV dword ptr [ESI],EAX
1000ae62  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000ae69  5e                   POP ESI
1000ae6a  c3                   RET
; undefined 5 bytes at 1000ae6b

; ==== FUNCTION __lseek_lk entry=1000ae70 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
1000ae70  56                   PUSH ESI
1000ae71  57                   PUSH EDI
1000ae72  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000ae76  56                   PUSH ESI
1000ae77  e804feffff           CALL 0x1000ac80
1000ae7c  83c404               ADD ESP,0x4
1000ae7f  83f8ff               CMP EAX,-0x1
1000ae82  7513                 JNZ 0x1000ae97
1000ae84  e837fdffff           CALL 0x1000abc0
1000ae89  5f                   POP EDI
1000ae8a  c70009000000         MOV dword ptr [EAX],0x9
1000ae90  b8ffffffff           MOV EAX,0xffffffff
1000ae95  5e                   POP ESI
1000ae96  c3                   RET
1000ae97  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000ae9b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000ae9f  51                   PUSH ECX
1000aea0  6a00                 PUSH 0x0
1000aea2  52                   PUSH EDX
1000aea3  50                   PUSH EAX
1000aea4  ff1500420110         CALL dword ptr [0x10014200]
1000aeaa  83f8ff               CMP EAX,-0x1
1000aead  8bf8                 MOV EDI,EAX
1000aeaf  b800000000           MOV EAX,0x0
1000aeb4  7506                 JNZ 0x1000aebc
1000aeb6  ff15c4410110         CALL dword ptr [0x100141c4]
1000aebc  85c0                 TEST EAX,EAX
1000aebe  7411                 JZ 0x1000aed1
1000aec0  50                   PUSH EAX
1000aec1  e87afcffff           CALL 0x1000ab40
1000aec6  83c404               ADD ESP,0x4
1000aec9  b8ffffffff           MOV EAX,0xffffffff
1000aece  5f                   POP EDI
1000aecf  5e                   POP ESI
1000aed0  c3                   RET
1000aed1  8bc6                 MOV EAX,ESI
1000aed3  83e61f               AND ESI,0x1f
1000aed6  c1e602               SHL ESI,0x2
1000aed9  83e0e7               AND EAX,0xffffffe7
1000aedc  c1f803               SAR EAX,0x3
1000aedf  8b88a02f0110         MOV ECX,dword ptr [EAX + 0x10012fa0]
1000aee5  8d04f6               LEA EAX,[ESI + ESI*0x8]
1000aee8  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
1000aeed  8bc7                 MOV EAX,EDI
1000aeef  5f                   POP EDI
1000aef0  5e                   POP ESI
1000aef1  c3                   RET
; undefined 14 bytes at 1000aef2

; ==== FUNCTION thunk_FUN_1000af10 entry=1000af00 sig=undefined __stdcall thunk_FUN_1000af10(void)
1000af00  e90b000000           JMP 0x1000af10

; ==== FUNCTION FUN_1000af05 entry=1000af05 sig=undefined FUN_1000af05(void)
1000af05  cc                   INT3

; ==== FUNCTION FUN_1000af06 entry=1000af06 sig=undefined FUN_1000af06(void)
1000af06  cc                   INT3

; ==== FUNCTION FUN_1000af07 entry=1000af07 sig=undefined FUN_1000af07(void)
1000af07  cc                   INT3

; ==== FUNCTION FUN_1000af08 entry=1000af08 sig=undefined FUN_1000af08(void)
1000af08  cc                   INT3

; ==== FUNCTION FUN_1000af09 entry=1000af09 sig=undefined FUN_1000af09(void)
1000af09  cc                   INT3

; ==== FUNCTION FUN_1000af0a entry=1000af0a sig=undefined FUN_1000af0a(void)
1000af0a  cc                   INT3

; ==== FUNCTION FUN_1000af0b entry=1000af0b sig=undefined FUN_1000af0b(void)
1000af0b  cc                   INT3

; ==== FUNCTION FUN_1000af0c entry=1000af0c sig=undefined FUN_1000af0c(void)
1000af0c  cc                   INT3

; ==== FUNCTION FUN_1000af0d entry=1000af0d sig=undefined FUN_1000af0d(void)
1000af0d  cc                   INT3

; ==== FUNCTION FUN_1000af0e entry=1000af0e sig=undefined FUN_1000af0e(void)
1000af0e  cc                   INT3

; ==== FUNCTION FUN_1000af0f entry=1000af0f sig=undefined FUN_1000af0f(void)
1000af0f  cc                   INT3

; ==== FUNCTION FUN_1000af10 entry=1000af10 sig=undefined __stdcall FUN_1000af10(void)
1000af10  6890af0010           PUSH 0x1000af90
1000af15  e8061f0000           CALL 0x1000ce20
1000af1a  83c404               ADD ESP,0x4
1000af1d  6830af0010           PUSH 0x1000af30
1000af22  ff1540420110         CALL dword ptr [0x10014240]
1000af28  a37c1f0110           MOV [0x10011f7c],EAX
1000af2d  c3                   RET

; ==== FUNCTION FUN_1000af2e entry=1000af2e sig=undefined FUN_1000af2e(void)
1000af2e  cc                   INT3

; ==== FUNCTION FUN_1000af2f entry=1000af2f sig=undefined FUN_1000af2f(void)
1000af2f  cc                   INT3

; ==== FUNCTION FUN_1000af30 entry=1000af30 sig=int __stdcall FUN_1000af30(int * param_1)
1000af30  56                   PUSH ESI
1000af31  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000af35  8b06                 MOV EAX,dword ptr [ESI]
1000af37  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000af3d  751d                 JNZ 0x1000af5c
1000af3f  83781003             CMP dword ptr [EAX + 0x10],0x3
1000af43  7517                 JNZ 0x1000af5c
1000af45  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000af4c  750e                 JNZ 0x1000af5c
1000af4e  e84d000000           CALL 0x1000afa0
1000af53  b801000000           MOV EAX,0x1
1000af58  5e                   POP ESI
1000af59  c20400               RET 0x4
1000af5c  833d7c1f011000       CMP dword ptr [0x10011f7c],0x0
1000af63  741d                 JZ 0x1000af82
1000af65  a17c1f0110           MOV EAX,[0x10011f7c]
1000af6a  50                   PUSH EAX
1000af6b  e870010000           CALL 0x1000b0e0
1000af70  83c404               ADD ESP,0x4
1000af73  85c0                 TEST EAX,EAX
1000af75  740b                 JZ 0x1000af82
1000af77  56                   PUSH ESI
1000af78  ff157c1f0110         CALL dword ptr [0x10011f7c]
1000af7e  5e                   POP ESI
1000af7f  c20400               RET 0x4
1000af82  33c0                 XOR EAX,EAX
1000af84  5e                   POP ESI
1000af85  c20400               RET 0x4

; ==== FUNCTION FUN_1000af88 entry=1000af88 sig=undefined FUN_1000af88(void)
1000af88  cc                   INT3

; ==== FUNCTION FUN_1000af89 entry=1000af89 sig=undefined FUN_1000af89(void)
1000af89  cc                   INT3

; ==== FUNCTION FUN_1000af8a entry=1000af8a sig=undefined FUN_1000af8a(void)
1000af8a  cc                   INT3

; ==== FUNCTION FUN_1000af8b entry=1000af8b sig=undefined FUN_1000af8b(void)
1000af8b  cc                   INT3

; ==== FUNCTION FUN_1000af8c entry=1000af8c sig=undefined FUN_1000af8c(void)
1000af8c  cc                   INT3

; ==== FUNCTION FUN_1000af8d entry=1000af8d sig=undefined FUN_1000af8d(void)
1000af8d  cc                   INT3

; ==== FUNCTION FUN_1000af8e entry=1000af8e sig=undefined FUN_1000af8e(void)
1000af8e  cc                   INT3

; ==== FUNCTION FUN_1000af8f entry=1000af8f sig=undefined FUN_1000af8f(void)
1000af8f  cc                   INT3

; ==== FUNCTION FUN_1000af90 entry=1000af90 sig=undefined FUN_1000af90(void)
1000af90  a17c1f0110           MOV EAX,[0x10011f7c]
1000af95  50                   PUSH EAX
1000af96  ff1540420110         CALL dword ptr [0x10014240]
1000af9c  c3                   RET

; ==== FUNCTION FUN_1000af9d entry=1000af9d sig=undefined FUN_1000af9d(void)
1000af9d  cc                   INT3

; ==== FUNCTION FUN_1000af9e entry=1000af9e sig=undefined FUN_1000af9e(void)
1000af9e  cc                   INT3

; ==== FUNCTION FUN_1000af9f entry=1000af9f sig=undefined FUN_1000af9f(void)
1000af9f  cc                   INT3

; ==== FUNCTION terminate entry=1000afa0 sig=void __cdecl terminate(void)
1000afa0  64a100000000         MOV EAX,FS:[0x0]
1000afa6  55                   PUSH EBP
1000afa7  8bec                 MOV EBP,ESP
1000afa9  6aff                 PUSH -0x1
1000afab  6858e70010           PUSH 0x1000e758
1000afb0  6804b10010           PUSH 0x1000b104
1000afb5  50                   PUSH EAX
1000afb6  64892500000000       MOV dword ptr FS:[0x0],ESP
1000afbd  83ec08               SUB ESP,0x8
1000afc0  53                   PUSH EBX
1000afc1  56                   PUSH ESI
1000afc2  57                   PUSH EDI
1000afc3  8965e8               MOV dword ptr [EBP + -0x18],ESP
1000afc6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000afcd  e8bed1ffff           CALL 0x10008190
1000afd2  83786000             CMP dword ptr [EAX + 0x60],0x0
1000afd6  7421                 JZ 0x1000aff9
1000afd8  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000afdf  e8acd1ffff           CALL 0x10008190
1000afe4  ff5060               CALL dword ptr [EAX + 0x60]
1000afe7  eb09                 JMP 0x1000aff2

; ==== FUNCTION FUN_1000afe9 entry=1000afe9 sig=undefined4 __stdcall FUN_1000afe9(void)
1000afe9  b801000000           MOV EAX,0x1
1000afee  c3                   RET

; ==== FUNCTION FUN_1000afef entry=1000afef sig=undefined __stdcall FUN_1000afef(void)
1000afef  8b65e8               MOV ESP,dword ptr [EBP + -0x18]

; ==== FUNCTION FUN_1000aff2 entry=1000aff2 sig=undefined __stdcall FUN_1000aff2(void)
1000aff2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000aff9  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000b000  e810000000           CALL 0x1000b015
1000b005  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
1000b008  5f                   POP EDI
1000b009  64a300000000         MOV FS:[0x0],EAX
1000b00f  5e                   POP ESI
1000b010  5b                   POP EBX
1000b011  8be5                 MOV ESP,EBP
1000b013  5d                   POP EBP
1000b014  c3                   RET

; ==== FUNCTION _abort entry=1000b015 sig=noreturn void __cdecl _abort(void)
1000b015  e9661e0000           JMP 0x1000ce80

; ==== FUNCTION FUN_1000b01a entry=1000b01a sig=undefined __stdcall FUN_1000b01a(void)
1000b01a  c3                   RET

; ==== FUNCTION FUN_1000b01b entry=1000b01b sig=undefined FUN_1000b01b(void)
1000b01b  cc                   INT3

; ==== FUNCTION FUN_1000b01c entry=1000b01c sig=undefined FUN_1000b01c(void)
1000b01c  cc                   INT3

; ==== FUNCTION FUN_1000b01d entry=1000b01d sig=undefined FUN_1000b01d(void)
1000b01d  cc                   INT3

; ==== FUNCTION FUN_1000b01e entry=1000b01e sig=undefined FUN_1000b01e(void)
1000b01e  cc                   INT3

; ==== FUNCTION FUN_1000b01f entry=1000b01f sig=undefined FUN_1000b01f(void)
1000b01f  cc                   INT3

; ==== FUNCTION _inconsistency entry=1000b020 sig=void __cdecl _inconsistency(void)
1000b020  64a100000000         MOV EAX,FS:[0x0]
1000b026  55                   PUSH EBP
1000b027  8bec                 MOV EBP,ESP
1000b029  6aff                 PUSH -0x1
1000b02b  6870e70010           PUSH 0x1000e770
1000b030  6804b10010           PUSH 0x1000b104
1000b035  50                   PUSH EAX
1000b036  64892500000000       MOV dword ptr FS:[0x0],ESP
1000b03d  83ec08               SUB ESP,0x8
1000b040  53                   PUSH EBX
1000b041  56                   PUSH ESI
1000b042  57                   PUSH EDI
1000b043  8965e8               MOV dword ptr [EBP + -0x18],ESP
1000b046  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000b04d  a1ec110110           MOV EAX,[0x100111ec]
1000b052  85c0                 TEST EAX,EAX
1000b054  741b                 JZ 0x1000b071
1000b056  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000b05d  ffd0                 CALL EAX
1000b05f  eb09                 JMP 0x1000b06a

; ==== FUNCTION FUN_1000b061 entry=1000b061 sig=undefined4 __stdcall FUN_1000b061(void)
1000b061  b801000000           MOV EAX,0x1
1000b066  c3                   RET

; ==== FUNCTION FUN_1000b067 entry=1000b067 sig=undefined __stdcall FUN_1000b067(void)
1000b067  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000b06a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000b071  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000b078  e810000000           CALL 0x1000b08d
1000b07d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
1000b080  5f                   POP EDI
1000b081  64a300000000         MOV FS:[0x0],EAX
1000b087  5e                   POP ESI
1000b088  5b                   POP EBX
1000b089  8be5                 MOV ESP,EBP
1000b08b  5d                   POP EBP
1000b08c  c3                   RET

; ==== FUNCTION terminate entry=1000b08d sig=void __cdecl terminate(void)
1000b08d  e90effffff           JMP 0x1000afa0

; ==== FUNCTION FUN_1000b092 entry=1000b092 sig=undefined __stdcall FUN_1000b092(void)
1000b092  c3                   RET

; ==== FUNCTION FUN_1000b093 entry=1000b093 sig=undefined FUN_1000b093(void)
1000b093  cc                   INT3

; ==== FUNCTION FUN_1000b094 entry=1000b094 sig=undefined FUN_1000b094(void)
1000b094  cc                   INT3

; ==== FUNCTION FUN_1000b095 entry=1000b095 sig=undefined FUN_1000b095(void)
1000b095  cc                   INT3

; ==== FUNCTION FUN_1000b096 entry=1000b096 sig=undefined FUN_1000b096(void)
1000b096  cc                   INT3

; ==== FUNCTION FUN_1000b097 entry=1000b097 sig=undefined FUN_1000b097(void)
1000b097  cc                   INT3

; ==== FUNCTION FUN_1000b098 entry=1000b098 sig=undefined FUN_1000b098(void)
1000b098  cc                   INT3

; ==== FUNCTION FUN_1000b099 entry=1000b099 sig=undefined FUN_1000b099(void)
1000b099  cc                   INT3

; ==== FUNCTION FUN_1000b09a entry=1000b09a sig=undefined FUN_1000b09a(void)
1000b09a  cc                   INT3

; ==== FUNCTION FUN_1000b09b entry=1000b09b sig=undefined FUN_1000b09b(void)
1000b09b  cc                   INT3

; ==== FUNCTION FUN_1000b09c entry=1000b09c sig=undefined FUN_1000b09c(void)
1000b09c  cc                   INT3

; ==== FUNCTION FUN_1000b09d entry=1000b09d sig=undefined FUN_1000b09d(void)
1000b09d  cc                   INT3

; ==== FUNCTION FUN_1000b09e entry=1000b09e sig=undefined FUN_1000b09e(void)
1000b09e  cc                   INT3

; ==== FUNCTION FUN_1000b09f entry=1000b09f sig=undefined FUN_1000b09f(void)
1000b09f  cc                   INT3

; ==== FUNCTION FID_conflict:_ValidateRead entry=1000b0a0 sig=bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
1000b0a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b0a4  56                   PUSH ESI
1000b0a5  be01000000           MOV ESI,0x1
1000b0aa  50                   PUSH EAX
1000b0ab  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000b0af  51                   PUSH ECX
1000b0b0  ff1544420110         CALL dword ptr [0x10014244]
1000b0b6  85c0                 TEST EAX,EAX
1000b0b8  7402                 JZ 0x1000b0bc
1000b0ba  33f6                 XOR ESI,ESI
1000b0bc  8bc6                 MOV EAX,ESI
1000b0be  5e                   POP ESI
1000b0bf  c3                   RET

; ==== FUNCTION FID_conflict:_ValidateRead entry=1000b0c0 sig=bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
1000b0c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b0c4  56                   PUSH ESI
1000b0c5  be01000000           MOV ESI,0x1
1000b0ca  50                   PUSH EAX
1000b0cb  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000b0cf  51                   PUSH ECX
1000b0d0  ff1548420110         CALL dword ptr [0x10014248]
1000b0d6  85c0                 TEST EAX,EAX
1000b0d8  7402                 JZ 0x1000b0dc
1000b0da  33f6                 XOR ESI,ESI
1000b0dc  8bc6                 MOV EAX,ESI
1000b0de  5e                   POP ESI
1000b0df  c3                   RET

; ==== FUNCTION _ValidateExecute entry=1000b0e0 sig=int __cdecl _ValidateExecute(_func_int * param_1)
1000b0e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b0e4  56                   PUSH ESI
1000b0e5  be01000000           MOV ESI,0x1
1000b0ea  50                   PUSH EAX
1000b0eb  ff154c420110         CALL dword ptr [0x1001424c]
1000b0f1  85c0                 TEST EAX,EAX
1000b0f3  7402                 JZ 0x1000b0f7
1000b0f5  33f6                 XOR ESI,ESI
1000b0f7  8bc6                 MOV EAX,ESI
1000b0f9  5e                   POP ESI
1000b0fa  c3                   RET
; undefined 9 bytes at 1000b0fb

; ==== FUNCTION FUN_1000b104 entry=1000b104 sig=undefined4 __cdecl FUN_1000b104(int param_1, PVOID param_2, undefined4 param_3)
1000b104  55                   PUSH EBP
1000b105  8bec                 MOV EBP,ESP
1000b107  83ec08               SUB ESP,0x8
1000b10a  53                   PUSH EBX
1000b10b  56                   PUSH ESI
1000b10c  57                   PUSH EDI
1000b10d  55                   PUSH EBP
1000b10e  fc                   CLD
1000b10f  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
1000b112  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000b115  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
1000b11c  0f8582000000         JNZ 0x1000b1a4
1000b122  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000b125  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000b128  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000b12b  8d45f8               LEA EAX,[EBP + -0x8]
1000b12e  8943fc               MOV dword ptr [EBX + -0x4],EAX
1000b131  8b730c               MOV ESI,dword ptr [EBX + 0xc]
1000b134  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000b137  83feff               CMP ESI,-0x1
1000b13a  7461                 JZ 0x1000b19d
1000b13c  8d0c76               LEA ECX,[ESI + ESI*0x2]
1000b13f  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
1000b144  7445                 JZ 0x1000b18b
1000b146  56                   PUSH ESI
1000b147  55                   PUSH EBP
1000b148  8d6b10               LEA EBP,[EBX + 0x10]
1000b14b  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
1000b14f  5d                   POP EBP
1000b150  5e                   POP ESI
1000b151  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
1000b154  0bc0                 OR EAX,EAX
1000b156  7433                 JZ 0x1000b18b
1000b158  783c                 JS 0x1000b196
1000b15a  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000b15d  53                   PUSH EBX
1000b15e  e8d9afffff           CALL 0x1000613c
1000b163  83c404               ADD ESP,0x4
1000b166  8d6b10               LEA EBP,[EBX + 0x10]
1000b169  56                   PUSH ESI
1000b16a  53                   PUSH EBX
1000b16b  e80eb0ffff           CALL 0x1000617e
1000b170  83c408               ADD ESP,0x8
1000b173  8d0c76               LEA ECX,[ESI + ESI*0x2]
1000b176  6a01                 PUSH 0x1
1000b178  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
1000b17c  e891b0ffff           CALL 0x10006212
1000b181  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
1000b184  89430c               MOV dword ptr [EBX + 0xc],EAX
1000b187  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
1000b18b  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000b18e  8d0c76               LEA ECX,[ESI + ESI*0x2]
1000b191  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
1000b194  eba1                 JMP 0x1000b137
1000b196  b800000000           MOV EAX,0x0
1000b19b  eb1c                 JMP 0x1000b1b9
1000b19d  b801000000           MOV EAX,0x1
1000b1a2  eb15                 JMP 0x1000b1b9
1000b1a4  55                   PUSH EBP
1000b1a5  8d6b10               LEA EBP,[EBX + 0x10]
1000b1a8  6aff                 PUSH -0x1
1000b1aa  53                   PUSH EBX
1000b1ab  e8ceafffff           CALL 0x1000617e
1000b1b0  83c408               ADD ESP,0x8
1000b1b3  5d                   POP EBP
1000b1b4  b801000000           MOV EAX,0x1
1000b1b9  5d                   POP EBP
1000b1ba  5f                   POP EDI
1000b1bb  5e                   POP ESI
1000b1bc  5b                   POP EBX
1000b1bd  8be5                 MOV ESP,EBP
1000b1bf  5d                   POP EBP
1000b1c0  c3                   RET

; ==== FUNCTION FUN_1000b1c1 entry=1000b1c1 sig=undefined __stdcall FUN_1000b1c1(int param_1)
1000b1c1  55                   PUSH EBP
1000b1c2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000b1c6  8b29                 MOV EBP,dword ptr [ECX]
1000b1c8  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
1000b1cb  50                   PUSH EAX
1000b1cc  8b4118               MOV EAX,dword ptr [ECX + 0x18]
1000b1cf  50                   PUSH EAX
1000b1d0  e8a9afffff           CALL 0x1000617e
1000b1d5  83c408               ADD ESP,0x8
1000b1d8  5d                   POP EBP
1000b1d9  c20400               RET 0x4
; undefined 4 bytes at 1000b1dc

; ==== FUNCTION FID_conflict:_memcpy entry=1000b1e0 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
1000b1e0  55                   PUSH EBP
1000b1e1  8bec                 MOV EBP,ESP
1000b1e3  57                   PUSH EDI
1000b1e4  56                   PUSH ESI
1000b1e5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000b1e8  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000b1eb  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000b1ee  3bfe                 CMP EDI,ESI
1000b1f0  760c                 JBE 0x1000b1fe
1000b1f2  8bc6                 MOV EAX,ESI
1000b1f4  03c1                 ADD EAX,ECX
1000b1f6  3bf8                 CMP EDI,EAX
1000b1f8  0f828e000000         JC 0x1000b28c
1000b1fe  f7c703000000         TEST EDI,0x3
1000b204  7552                 JNZ 0x1000b258
1000b206  8bd1                 MOV EDX,ECX
1000b208  83e203               AND EDX,0x3
1000b20b  c1e902               SHR ECX,0x2
1000b20e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_1000b210::switchD:
1000b210  ff249518b20010       JMP dword ptr [EDX*0x4 + 0x1000b218]
; undefined 1 bytes at 1000b217
switchD_1000b210::switchdataD_1000b218:
1000b218  addr 1000b250
1000b21c  addr 1000b24c
1000b220  addr 1000b23c
1000b224  addr 1000b228
switchD_1000b210::caseD_3:
1000b228  668b06               MOV AX,word ptr [ESI]
1000b22b  668907               MOV word ptr [EDI],AX
1000b22e  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000b231  884702               MOV byte ptr [EDI + 0x2],AL
1000b234  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000b237  5e                   POP ESI
1000b238  5f                   POP EDI
1000b239  c9                   LEAVE
1000b23a  c3                   RET
; undefined 1 bytes at 1000b23b
switchD_1000b210::caseD_2:
1000b23c  668b06               MOV AX,word ptr [ESI]
1000b23f  668907               MOV word ptr [EDI],AX
1000b242  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000b245  5e                   POP ESI
1000b246  5f                   POP EDI
1000b247  c9                   LEAVE
1000b248  c3                   RET

; ==== FUNCTION FUN_1000b249 entry=1000b249 sig=undefined4 __stdcall FUN_1000b249(void)
1000b249  2e8bc0               MOV EAX,EAX
switchD_1000b210::caseD_1:
1000b24c  8a06                 MOV AL,byte ptr [ESI]
1000b24e  8807                 MOV byte ptr [EDI],AL
switchD_1000b210::caseD_0:
1000b250  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000b253  5e                   POP ESI
1000b254  5f                   POP EDI
1000b255  c9                   LEAVE
1000b256  c3                   RET
; undefined 1 bytes at 1000b257
1000b258  83f90c               CMP ECX,0xc
1000b25b  7623                 JBE 0x1000b280
1000b25d  8bd7                 MOV EDX,EDI
1000b25f  f7da                 NEG EDX
1000b261  83e203               AND EDX,0x3
1000b264  2bca                 SUB ECX,EDX
1000b266  8bc1                 MOV EAX,ECX
1000b268  8bca                 MOV ECX,EDX
1000b26a  f3a4                 MOVSB.REP ES:EDI,ESI
1000b26c  8bc8                 MOV ECX,EAX
1000b26e  83e003               AND EAX,0x3
1000b271  c1e902               SHR ECX,0x2
1000b274  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_1000b276::switchD:
1000b276  ff248518b20010       JMP dword ptr [EAX*0x4 + 0x1000b218]

; ==== FUNCTION FUN_1000b27d entry=1000b27d sig=undefined4 __fastcall FUN_1000b27d(int param_1)
1000b27d  2e8bc0               MOV EAX,EAX
1000b280  f3a4                 MOVSB.REP ES:EDI,ESI
1000b282  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000b285  5e                   POP ESI
1000b286  5f                   POP EDI
1000b287  c9                   LEAVE
1000b288  c3                   RET

; ==== FUNCTION FUN_1000b289 entry=1000b289 sig=undefined4 __fastcall FUN_1000b289(uint param_1, int param_2)
1000b289  2e8bc0               MOV EAX,EAX
1000b28c  fd                   STD
1000b28d  03f1                 ADD ESI,ECX
1000b28f  03f9                 ADD EDI,ECX
1000b291  f7c703000000         TEST EDI,0x3
1000b297  755f                 JNZ 0x1000b2f8
1000b299  8bd1                 MOV EDX,ECX
1000b29b  83e203               AND EDX,0x3
1000b29e  83ee04               SUB ESI,0x4
1000b2a1  83ef04               SUB EDI,0x4
1000b2a4  c1e902               SHR ECX,0x2
1000b2a7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_1000b2a9::switchD:
1000b2a9  ff2495b0b20010       JMP dword ptr [EDX*0x4 + 0x1000b2b0]
switchD_1000b2a9::switchdataD_1000b2b0:
1000b2b0  addr 1000b2ee
1000b2b4  addr 1000b2e8
1000b2b8  addr 1000b2d8
1000b2bc  addr 1000b2c0
switchD_1000b2a9::caseD_3:
1000b2c0  668b4602             MOV AX,word ptr [ESI + 0x2]
1000b2c4  66894702             MOV word ptr [EDI + 0x2],AX
1000b2c8  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000b2cb  884701               MOV byte ptr [EDI + 0x1],AL
1000b2ce  fc                   CLD
1000b2cf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000b2d2  5e                   POP ESI
1000b2d3  5f                   POP EDI
1000b2d4  c9                   LEAVE
1000b2d5  c3                   RET

; ==== FUNCTION FUN_1000b2d6 entry=1000b2d6 sig=undefined4 __stdcall FUN_1000b2d6(void)
1000b2d6  8bc0                 MOV EAX,EAX
switchD_1000b2a9::caseD_2:
1000b2d8  668b4602             MOV AX,word ptr [ESI + 0x2]
1000b2dc  66894702             MOV word ptr [EDI + 0x2],AX
1000b2e0  fc                   CLD
1000b2e1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000b2e4  5e                   POP ESI
1000b2e5  5f                   POP EDI
1000b2e6  c9                   LEAVE
1000b2e7  c3                   RET
switchD_1000b2a9::caseD_1:
1000b2e8  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000b2eb  884703               MOV byte ptr [EDI + 0x3],AL
switchD_1000b2a9::caseD_0:
1000b2ee  fc                   CLD
1000b2ef  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000b2f2  5e                   POP ESI
1000b2f3  5f                   POP EDI
1000b2f4  c9                   LEAVE
1000b2f5  c3                   RET

; ==== FUNCTION FUN_1000b2f6 entry=1000b2f6 sig=undefined4 __fastcall FUN_1000b2f6(uint param_1, int param_2)
1000b2f6  8bc0                 MOV EAX,EAX
1000b2f8  4e                   DEC ESI
1000b2f9  4f                   DEC EDI
1000b2fa  83f90c               CMP ECX,0xc
1000b2fd  7625                 JBE 0x1000b324
1000b2ff  f7da                 NEG EDX
1000b301  83e203               AND EDX,0x3
1000b304  2bca                 SUB ECX,EDX
1000b306  8bc1                 MOV EAX,ECX
1000b308  8bca                 MOV ECX,EDX
1000b30a  f3a4                 MOVSB.REP ES:EDI,ESI
1000b30c  8bc8                 MOV ECX,EAX
1000b30e  83e003               AND EAX,0x3
1000b311  83ee03               SUB ESI,0x3
1000b314  83ef03               SUB EDI,0x3
1000b317  c1e902               SHR ECX,0x2
1000b31a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_1000b31c::switchD:
1000b31c  ff2485b0b20010       JMP dword ptr [EAX*0x4 + 0x1000b2b0]
; undefined 1 bytes at 1000b323
1000b324  f3a4                 MOVSB.REP ES:EDI,ESI
1000b326  fc                   CLD
1000b327  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000b32a  5e                   POP ESI
1000b32b  5f                   POP EDI
1000b32c  c9                   LEAVE
1000b32d  c3                   RET
; undefined 2 bytes at 1000b32e

; ==== FUNCTION FUN_1000b330 entry=1000b330 sig=LPVOID __cdecl FUN_1000b330(int param_1, int param_2)
1000b330  56                   PUSH ESI
1000b331  57                   PUSH EDI
1000b332  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000b336  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
1000b33b  85ff                 TEST EDI,EDI
1000b33d  7505                 JNZ 0x1000b344
1000b33f  bf01000000           MOV EDI,0x1
1000b344  a1b8300110           MOV EAX,[0x100130b8]
1000b349  8b35a0410110         MOV ESI,dword ptr [0x100141a0]
1000b34f  83ffe0               CMP EDI,-0x20
1000b352  7604                 JBE 0x1000b358
1000b354  33c0                 XOR EAX,EAX
1000b356  eb06                 JMP 0x1000b35e
1000b358  57                   PUSH EDI
1000b359  6a08                 PUSH 0x8
1000b35b  50                   PUSH EAX
1000b35c  ffd6                 CALL ESI
1000b35e  85c0                 TEST EAX,EAX
1000b360  751d                 JNZ 0x1000b37f
1000b362  833d3809011000       CMP dword ptr [0x10010938],0x0
1000b369  7414                 JZ 0x1000b37f
1000b36b  57                   PUSH EDI
1000b36c  e80fb2ffff           CALL 0x10006580
1000b371  83c404               ADD ESP,0x4
1000b374  85c0                 TEST EAX,EAX
1000b376  a1b8300110           MOV EAX,[0x100130b8]
1000b37b  75d2                 JNZ 0x1000b34f
1000b37d  33c0                 XOR EAX,EAX
1000b37f  5f                   POP EDI
1000b380  5e                   POP ESI
1000b381  c3                   RET
; undefined 14 bytes at 1000b382

; ==== FUNCTION FID_conflict:_mbtowc entry=1000b390 sig=int __cdecl FID_conflict:_mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
1000b390  833db030011000       CMP dword ptr [0x100130b0],0x0
1000b397  56                   PUSH ESI
1000b398  57                   PUSH EDI
1000b399  7411                 JZ 0x1000b3ac
1000b39b  6a13                 PUSH 0x13
1000b39d  be01000000           MOV ESI,0x1
1000b3a2  e809b8ffff           CALL 0x10006bb0
1000b3a7  83c404               ADD ESP,0x4
1000b3aa  eb08                 JMP 0x1000b3b4
1000b3ac  33f6                 XOR ESI,ESI
1000b3ae  ff05b4300110         INC dword ptr [0x100130b4]
1000b3b4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b3b8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b3bc  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000b3c0  50                   PUSH EAX
1000b3c1  51                   PUSH ECX
1000b3c2  52                   PUSH EDX
1000b3c3  e828000000           CALL 0x1000b3f0
1000b3c8  83c40c               ADD ESP,0xc
1000b3cb  8bf8                 MOV EDI,EAX
1000b3cd  85f6                 TEST ESI,ESI
1000b3cf  740f                 JZ 0x1000b3e0
1000b3d1  6a13                 PUSH 0x13
1000b3d3  e848b8ffff           CALL 0x10006c20
1000b3d8  83c404               ADD ESP,0x4
1000b3db  8bc7                 MOV EAX,EDI
1000b3dd  5f                   POP EDI
1000b3de  5e                   POP ESI
1000b3df  c3                   RET
1000b3e0  8bc7                 MOV EAX,EDI
1000b3e2  ff0db4300110         DEC dword ptr [0x100130b4]
1000b3e8  5f                   POP EDI
1000b3e9  5e                   POP ESI
1000b3ea  c3                   RET
; undefined 5 bytes at 1000b3eb

; ==== FUNCTION FUN_1000b3f0 entry=1000b3f0 sig=uint __cdecl FUN_1000b3f0(LPSTR param_1, LPCWSTR param_2, uint param_3)
1000b3f0  83ec08               SUB ESP,0x8
1000b3f3  33c0                 XOR EAX,EAX
1000b3f5  89442404             MOV dword ptr [ESP + 0x4],EAX
1000b3f9  53                   PUSH EBX
1000b3fa  56                   PUSH ESI
1000b3fb  57                   PUSH EDI
1000b3fc  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000b400  55                   PUSH EBP
1000b401  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
1000b405  3bf0                 CMP ESI,EAX
1000b407  740c                 JZ 0x1000b415
1000b409  3be8                 CMP EBP,EAX
1000b40b  7508                 JNZ 0x1000b415
1000b40d  5d                   POP EBP
1000b40e  5f                   POP EDI
1000b40f  5e                   POP ESI
1000b410  5b                   POP EBX
1000b411  83c408               ADD ESP,0x8
1000b414  c3                   RET
1000b415  85f6                 TEST ESI,ESI
1000b417  0f84cf010000         JZ 0x1000b5ec
1000b41d  833d4809011000       CMP dword ptr [0x10010948],0x0
1000b424  0f8475010000         JZ 0x1000b59f
1000b42a  833d4c07011001       CMP dword ptr [0x1001074c],0x1
1000b431  756e                 JNZ 0x1000b4a1
1000b433  85ed                 TEST EBP,EBP
1000b435  7412                 JZ 0x1000b449
1000b437  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000b43b  55                   PUSH EBP
1000b43c  57                   PUSH EDI
1000b43d  e81e020000           CALL 0x1000b660
1000b442  83c408               ADD ESP,0x8
1000b445  8be8                 MOV EBP,EAX
1000b447  eb04                 JMP 0x1000b44d
1000b449  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000b44d  8d442414             LEA EAX,[ESP + 0x14]
1000b451  50                   PUSH EAX
1000b452  6a00                 PUSH 0x0
1000b454  55                   PUSH EBP
1000b455  8b0d58090110         MOV ECX,dword ptr [0x10010958]
1000b45b  56                   PUSH ESI
1000b45c  55                   PUSH EBP
1000b45d  57                   PUSH EDI
1000b45e  6820020000           PUSH 0x220
1000b463  51                   PUSH ECX
1000b464  ff1558410110         CALL dword ptr [0x10014158]
1000b46a  85c0                 TEST EAX,EAX
1000b46c  741b                 JZ 0x1000b489
1000b46e  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000b473  7514                 JNZ 0x1000b489
1000b475  807c30ff00           CMP byte ptr [EAX + ESI*0x1 + -0x1],0x0
1000b47a  0f85d2010000         JNZ 0x1000b652
1000b480  48                   DEC EAX
1000b481  5d                   POP EBP
1000b482  5f                   POP EDI
1000b483  5e                   POP ESI
1000b484  5b                   POP EBX
1000b485  83c408               ADD ESP,0x8
1000b488  c3                   RET
1000b489  e832f7ffff           CALL 0x1000abc0
1000b48e  5d                   POP EBP
1000b48f  c7002a000000         MOV dword ptr [EAX],0x2a
1000b495  b8ffffffff           MOV EAX,0xffffffff
1000b49a  5f                   POP EDI
1000b49b  5e                   POP ESI
1000b49c  5b                   POP EBX
1000b49d  83c408               ADD ESP,0x8
1000b4a0  c3                   RET
1000b4a1  8d442414             LEA EAX,[ESP + 0x14]
1000b4a5  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000b4a9  50                   PUSH EAX
1000b4aa  6a00                 PUSH 0x0
1000b4ac  55                   PUSH EBP
1000b4ad  8b0d58090110         MOV ECX,dword ptr [0x10010958]
1000b4b3  56                   PUSH ESI
1000b4b4  6aff                 PUSH -0x1
1000b4b6  57                   PUSH EDI
1000b4b7  6820020000           PUSH 0x220
1000b4bc  51                   PUSH ECX
1000b4bd  ff1558410110         CALL dword ptr [0x10014158]
1000b4c3  8bd8                 MOV EBX,EAX
1000b4c5  85db                 TEST EBX,EBX
1000b4c7  7416                 JZ 0x1000b4df
1000b4c9  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000b4ce  0f85b3000000         JNZ 0x1000b587
1000b4d4  8d43ff               LEA EAX,[EBX + -0x1]
1000b4d7  5d                   POP EBP
1000b4d8  5f                   POP EDI
1000b4d9  5e                   POP ESI
1000b4da  5b                   POP EBX
1000b4db  83c408               ADD ESP,0x8
1000b4de  c3                   RET
1000b4df  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000b4e4  0f859d000000         JNZ 0x1000b587
1000b4ea  ff15c4410110         CALL dword ptr [0x100141c4]
1000b4f0  83f87a               CMP EAX,0x7a
1000b4f3  0f858e000000         JNZ 0x1000b587
1000b4f9  3bdd                 CMP EBX,EBP
1000b4fb  7354                 JNC 0x1000b551
1000b4fd  8d442414             LEA EAX,[ESP + 0x14]
1000b501  8b0d4c070110         MOV ECX,dword ptr [0x1001074c]
1000b507  8d542412             LEA EDX,[ESP + 0x12]
1000b50b  50                   PUSH EAX
1000b50c  6a00                 PUSH 0x0
1000b50e  a158090110           MOV EAX,[0x10010958]
1000b513  51                   PUSH ECX
1000b514  52                   PUSH EDX
1000b515  6a01                 PUSH 0x1
1000b517  57                   PUSH EDI
1000b518  6a00                 PUSH 0x0
1000b51a  50                   PUSH EAX
1000b51b  ff1558410110         CALL dword ptr [0x10014158]
1000b521  85c0                 TEST EAX,EAX
1000b523  744a                 JZ 0x1000b56f
1000b525  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000b52a  7543                 JNZ 0x1000b56f
1000b52c  8d0c03               LEA ECX,[EBX + EAX*0x1]
1000b52f  3bcd                 CMP ECX,EBP
1000b531  7728                 JA 0x1000b55b
1000b533  33d2                 XOR EDX,EDX
1000b535  85c0                 TEST EAX,EAX
1000b537  7e11                 JLE 0x1000b54a
1000b539  8a4c1412             MOV CL,byte ptr [ESP + EDX*0x1 + 0x12]
1000b53d  880c33               MOV byte ptr [EBX + ESI*0x1],CL
1000b540  84c9                 TEST CL,CL
1000b542  7421                 JZ 0x1000b565
1000b544  42                   INC EDX
1000b545  43                   INC EBX
1000b546  3bc2                 CMP EAX,EDX
1000b548  7fef                 JG 0x1000b539
1000b54a  83c702               ADD EDI,0x2
1000b54d  3bdd                 CMP EBX,EBP
1000b54f  72ac                 JC 0x1000b4fd
1000b551  8bc3                 MOV EAX,EBX
1000b553  5d                   POP EBP
1000b554  5f                   POP EDI
1000b555  5e                   POP ESI
1000b556  5b                   POP EBX
1000b557  83c408               ADD ESP,0x8
1000b55a  c3                   RET
1000b55b  8bc3                 MOV EAX,EBX
1000b55d  5d                   POP EBP
1000b55e  5f                   POP EDI
1000b55f  5e                   POP ESI
1000b560  5b                   POP EBX
1000b561  83c408               ADD ESP,0x8
1000b564  c3                   RET
1000b565  8bc3                 MOV EAX,EBX
1000b567  5d                   POP EBP
1000b568  5f                   POP EDI
1000b569  5e                   POP ESI
1000b56a  5b                   POP EBX
1000b56b  83c408               ADD ESP,0x8
1000b56e  c3                   RET
1000b56f  e84cf6ffff           CALL 0x1000abc0
1000b574  5d                   POP EBP
1000b575  c7002a000000         MOV dword ptr [EAX],0x2a
1000b57b  b8ffffffff           MOV EAX,0xffffffff
1000b580  5f                   POP EDI
1000b581  5e                   POP ESI
1000b582  5b                   POP EBX
1000b583  83c408               ADD ESP,0x8
1000b586  c3                   RET
1000b587  e834f6ffff           CALL 0x1000abc0
1000b58c  5d                   POP EBP
1000b58d  c7002a000000         MOV dword ptr [EAX],0x2a
1000b593  b8ffffffff           MOV EAX,0xffffffff
1000b598  5f                   POP EDI
1000b599  5e                   POP ESI
1000b59a  5b                   POP EBX
1000b59b  83c408               ADD ESP,0x8
1000b59e  c3                   RET
1000b59f  85ed                 TEST EBP,EBP
1000b5a1  0f84ab000000         JZ 0x1000b652
1000b5a7  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000b5ab  668b0f               MOV CX,word ptr [EDI]
1000b5ae  6681f9ff00           CMP CX,0xff
1000b5b3  771f                 JA 0x1000b5d4
1000b5b5  880c30               MOV byte ptr [EAX + ESI*0x1],CL
1000b5b8  8bcf                 MOV ECX,EDI
1000b5ba  83c702               ADD EDI,0x2
1000b5bd  66833900             CMP word ptr [ECX],0x0
1000b5c1  0f848b000000         JZ 0x1000b652
1000b5c7  40                   INC EAX
1000b5c8  3bc5                 CMP EAX,EBP
1000b5ca  72df                 JC 0x1000b5ab
1000b5cc  5d                   POP EBP
1000b5cd  5f                   POP EDI
1000b5ce  5e                   POP ESI
1000b5cf  5b                   POP EBX
1000b5d0  83c408               ADD ESP,0x8
1000b5d3  c3                   RET
1000b5d4  e8e7f5ffff           CALL 0x1000abc0
1000b5d9  5d                   POP EBP
1000b5da  c7002a000000         MOV dword ptr [EAX],0x2a
1000b5e0  b8ffffffff           MOV EAX,0xffffffff
1000b5e5  5f                   POP EDI
1000b5e6  5e                   POP ESI
1000b5e7  5b                   POP EBX
1000b5e8  83c408               ADD ESP,0x8
1000b5eb  c3                   RET
1000b5ec  833d4809011000       CMP dword ptr [0x10010948],0x0
1000b5f3  7515                 JNZ 0x1000b60a
1000b5f5  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000b5f9  57                   PUSH EDI
1000b5fa  e831160000           CALL 0x1000cc30
1000b5ff  83c404               ADD ESP,0x4
1000b602  5d                   POP EBP
1000b603  5f                   POP EDI
1000b604  5e                   POP ESI
1000b605  5b                   POP EBX
1000b606  83c408               ADD ESP,0x8
1000b609  c3                   RET
1000b60a  8d442414             LEA EAX,[ESP + 0x14]
1000b60e  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000b612  50                   PUSH EAX
1000b613  6a00                 PUSH 0x0
1000b615  6a00                 PUSH 0x0
1000b617  8b0d58090110         MOV ECX,dword ptr [0x10010958]
1000b61d  6a00                 PUSH 0x0
1000b61f  6aff                 PUSH -0x1
1000b621  57                   PUSH EDI
1000b622  6820020000           PUSH 0x220
1000b627  51                   PUSH ECX
1000b628  ff1558410110         CALL dword ptr [0x10014158]
1000b62e  85c0                 TEST EAX,EAX
1000b630  7410                 JZ 0x1000b642
1000b632  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000b637  7509                 JNZ 0x1000b642
1000b639  48                   DEC EAX
1000b63a  5d                   POP EBP
1000b63b  5f                   POP EDI
1000b63c  5e                   POP ESI
1000b63d  5b                   POP EBX
1000b63e  83c408               ADD ESP,0x8
1000b641  c3                   RET
1000b642  e879f5ffff           CALL 0x1000abc0
1000b647  c7002a000000         MOV dword ptr [EAX],0x2a
1000b64d  b8ffffffff           MOV EAX,0xffffffff
1000b652  5d                   POP EBP
1000b653  5f                   POP EDI
1000b654  5e                   POP ESI
1000b655  5b                   POP EBX
1000b656  83c408               ADD ESP,0x8
1000b659  c3                   RET
; undefined 6 bytes at 1000b65a

; ==== FUNCTION wcsncnt entry=1000b660 sig=int __cdecl wcsncnt(short * param_1, int param_2)
1000b660  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b664  56                   PUSH ESI
1000b665  8bf1                 MOV ESI,ECX
1000b667  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000b66b  8bd0                 MOV EDX,EAX
1000b66d  85c0                 TEST EAX,EAX
1000b66f  740c                 JZ 0x1000b67d
1000b671  66833e00             CMP word ptr [ESI],0x0
1000b675  7406                 JZ 0x1000b67d
1000b677  83c602               ADD ESI,0x2
1000b67a  4a                   DEC EDX
1000b67b  75f4                 JNZ 0x1000b671
1000b67d  85d2                 TEST EDX,EDX
1000b67f  740e                 JZ 0x1000b68f
1000b681  66833e00             CMP word ptr [ESI],0x0
1000b685  7508                 JNZ 0x1000b68f
1000b687  2bf1                 SUB ESI,ECX
1000b689  c1fe01               SAR ESI,0x1
1000b68c  8d4601               LEA EAX,[ESI + 0x1]
1000b68f  5e                   POP ESI
1000b690  c3                   RET
; undefined 15 bytes at 1000b691

; ==== FUNCTION FID_conflict:__getenv_lk entry=1000b6a0 sig=char * __cdecl FID_conflict:__getenv_lk(char * _VarName)
1000b6a0  53                   PUSH EBX
1000b6a1  56                   PUSH ESI
1000b6a2  57                   PUSH EDI
1000b6a3  55                   PUSH EBP
1000b6a4  8b2df80a0110         MOV EBP,dword ptr [0x10010af8]
1000b6aa  85ed                 TEST EBP,EBP
1000b6ac  7523                 JNZ 0x1000b6d1
1000b6ae  833d000b011000       CMP dword ptr [0x10010b00],0x0
1000b6b5  7416                 JZ 0x1000b6cd
1000b6b7  e824180000           CALL 0x1000cee0
1000b6bc  85c0                 TEST EAX,EAX
1000b6be  7407                 JZ 0x1000b6c7
1000b6c0  33c0                 XOR EAX,EAX
1000b6c2  5d                   POP EBP
1000b6c3  5f                   POP EDI
1000b6c4  5e                   POP ESI
1000b6c5  5b                   POP EBX
1000b6c6  c3                   RET
1000b6c7  8b2df80a0110         MOV EBP,dword ptr [0x10010af8]
1000b6cd  85ed                 TEST EBP,EBP
1000b6cf  7452                 JZ 0x1000b723
1000b6d1  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000b6d5  85f6                 TEST ESI,ESI
1000b6d7  744a                 JZ 0x1000b723
1000b6d9  8bfe                 MOV EDI,ESI
1000b6db  b9ffffffff           MOV ECX,0xffffffff
1000b6e0  2bc0                 SUB EAX,EAX
1000b6e2  f2ae                 SCASB.REPNE ES:EDI
1000b6e4  f7d1                 NOT ECX
1000b6e6  837d0000             CMP dword ptr [EBP],0x0
1000b6ea  8d59ff               LEA EBX,[ECX + -0x1]
1000b6ed  7434                 JZ 0x1000b723
1000b6ef  8b7d00               MOV EDI,dword ptr [EBP]
1000b6f2  b9ffffffff           MOV ECX,0xffffffff
1000b6f7  2bc0                 SUB EAX,EAX
1000b6f9  f2ae                 SCASB.REPNE ES:EDI
1000b6fb  f7d1                 NOT ECX
1000b6fd  49                   DEC ECX
1000b6fe  3bcb                 CMP ECX,EBX
1000b700  7618                 JBE 0x1000b71a
1000b702  8b4500               MOV EAX,dword ptr [EBP]
1000b705  803c033d             CMP byte ptr [EBX + EAX*0x1],0x3d
1000b709  750f                 JNZ 0x1000b71a
1000b70b  53                   PUSH EBX
1000b70c  56                   PUSH ESI
1000b70d  50                   PUSH EAX
1000b70e  e88d170000           CALL 0x1000cea0
1000b713  83c40c               ADD ESP,0xc
1000b716  85c0                 TEST EAX,EAX
1000b718  7410                 JZ 0x1000b72a
1000b71a  83c504               ADD EBP,0x4
1000b71d  837d0000             CMP dword ptr [EBP],0x0
1000b721  75cc                 JNZ 0x1000b6ef
1000b723  33c0                 XOR EAX,EAX
1000b725  5d                   POP EBP
1000b726  5f                   POP EDI
1000b727  5e                   POP ESI
1000b728  5b                   POP EBX
1000b729  c3                   RET
1000b72a  8b4500               MOV EAX,dword ptr [EBP]
1000b72d  5d                   POP EBP
1000b72e  5f                   POP EDI
1000b72f  5e                   POP ESI
1000b730  8d441801             LEA EAX,[EAX + EBX*0x1 + 0x1]
1000b734  5b                   POP EBX
1000b735  c3                   RET
; undefined 10 bytes at 1000b736

; ==== FUNCTION FUN_1000b740 entry=1000b740 sig=undefined4 __stdcall FUN_1000b740(void)
1000b740  833d5409011000       CMP dword ptr [0x10010954],0x0
1000b747  56                   PUSH ESI
1000b748  746e                 JZ 0x1000b7b8
1000b74a  68ac000000           PUSH 0xac
1000b74f  6a01                 PUSH 0x1
1000b751  e8dafbffff           CALL 0x1000b330
1000b756  83c408               ADD ESP,0x8
1000b759  8bf0                 MOV ESI,EAX
1000b75b  85f6                 TEST ESI,ESI
1000b75d  7507                 JNZ 0x1000b766
1000b75f  b801000000           MOV EAX,0x1
1000b764  5e                   POP ESI
1000b765  c3                   RET
1000b766  56                   PUSH ESI
1000b767  e884000000           CALL 0x1000b7f0
1000b76c  83c404               ADD ESP,0x4
1000b76f  85c0                 TEST EAX,EAX
1000b771  7419                 JZ 0x1000b78c
1000b773  56                   PUSH ESI
1000b774  e8f7030000           CALL 0x1000bb70
1000b779  83c404               ADD ESP,0x4
1000b77c  56                   PUSH ESI
1000b77d  e83eaeffff           CALL 0x100065c0
1000b782  83c404               ADD ESP,0x4
1000b785  b801000000           MOV EAX,0x1
1000b78a  5e                   POP ESI
1000b78b  c3                   RET
1000b78c  a1e4120110           MOV EAX,[0x100112e4]
1000b791  8935041c0110         MOV dword ptr [0x10011c04],ESI
1000b797  50                   PUSH EAX
1000b798  e8d3030000           CALL 0x1000bb70
1000b79d  83c404               ADD ESP,0x4
1000b7a0  a1e4120110           MOV EAX,[0x100112e4]
1000b7a5  50                   PUSH EAX
1000b7a6  e815aeffff           CALL 0x100065c0
1000b7ab  83c404               ADD ESP,0x4
1000b7ae  33c0                 XOR EAX,EAX
1000b7b0  8935e4120110         MOV dword ptr [0x100112e4],ESI
1000b7b6  5e                   POP ESI
1000b7b7  c3                   RET
1000b7b8  c705041c0110581b0110 MOV dword ptr [0x10011c04],0x10011b58
1000b7c2  a1e4120110           MOV EAX,[0x100112e4]
1000b7c7  50                   PUSH EAX
1000b7c8  e8a3030000           CALL 0x1000bb70
1000b7cd  83c404               ADD ESP,0x4
1000b7d0  a1e4120110           MOV EAX,[0x100112e4]
1000b7d5  50                   PUSH EAX
1000b7d6  e8e5adffff           CALL 0x100065c0
1000b7db  83c404               ADD ESP,0x4
1000b7de  33c0                 XOR EAX,EAX
1000b7e0  c705e412011000000000 MOV dword ptr [0x100112e4],0x0
1000b7ea  5e                   POP ESI
1000b7eb  c3                   RET
; undefined 4 bytes at 1000b7ec

; ==== FUNCTION __get_lc_time entry=1000b7f0 sig=uint __cdecl __get_lc_time(LCTYPE param_1)
1000b7f0  53                   PUSH EBX
1000b7f1  56                   PUSH ESI
1000b7f2  57                   PUSH EDI
1000b7f3  33db                 XOR EBX,EBX
1000b7f5  668b1d20130110       MOV BX,word ptr [0x10011320]
1000b7fc  55                   PUSH EBP
1000b7fd  33ff                 XOR EDI,EDI
1000b7ff  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000b803  668b3d1e130110       MOV DI,word ptr [0x1001131e]
1000b80a  85f6                 TEST ESI,ESI
1000b80c  750a                 JNZ 0x1000b818
1000b80e  b8ffffffff           MOV EAX,0xffffffff
1000b813  5d                   POP EBP
1000b814  5f                   POP EDI
1000b815  5e                   POP ESI
1000b816  5b                   POP EBX
1000b817  c3                   RET
1000b818  8d4604               LEA EAX,[ESI + 0x4]
1000b81b  50                   PUSH EAX
1000b81c  6a31                 PUSH 0x31
1000b81e  57                   PUSH EDI
1000b81f  6a01                 PUSH 0x1
1000b821  e84a170000           CALL 0x1000cf70
1000b826  83c410               ADD ESP,0x10
1000b829  8be8                 MOV EBP,EAX
1000b82b  8d4608               LEA EAX,[ESI + 0x8]
1000b82e  50                   PUSH EAX
1000b82f  6a32                 PUSH 0x32
1000b831  57                   PUSH EDI
1000b832  6a01                 PUSH 0x1
1000b834  e837170000           CALL 0x1000cf70
1000b839  83c410               ADD ESP,0x10
1000b83c  0be8                 OR EBP,EAX
1000b83e  8d460c               LEA EAX,[ESI + 0xc]
1000b841  50                   PUSH EAX
1000b842  6a33                 PUSH 0x33
1000b844  57                   PUSH EDI
1000b845  6a01                 PUSH 0x1
1000b847  e824170000           CALL 0x1000cf70
1000b84c  83c410               ADD ESP,0x10
1000b84f  0be8                 OR EBP,EAX
1000b851  8d4610               LEA EAX,[ESI + 0x10]
1000b854  50                   PUSH EAX
1000b855  6a34                 PUSH 0x34
1000b857  57                   PUSH EDI
1000b858  6a01                 PUSH 0x1
1000b85a  e811170000           CALL 0x1000cf70
1000b85f  83c410               ADD ESP,0x10
1000b862  0be8                 OR EBP,EAX
1000b864  8d4614               LEA EAX,[ESI + 0x14]
1000b867  50                   PUSH EAX
1000b868  6a35                 PUSH 0x35
1000b86a  57                   PUSH EDI
1000b86b  6a01                 PUSH 0x1
1000b86d  e8fe160000           CALL 0x1000cf70
1000b872  83c410               ADD ESP,0x10
1000b875  0be8                 OR EBP,EAX
1000b877  8d4618               LEA EAX,[ESI + 0x18]
1000b87a  50                   PUSH EAX
1000b87b  6a36                 PUSH 0x36
1000b87d  57                   PUSH EDI
1000b87e  6a01                 PUSH 0x1
1000b880  e8eb160000           CALL 0x1000cf70
1000b885  83c410               ADD ESP,0x10
1000b888  0be8                 OR EBP,EAX
1000b88a  56                   PUSH ESI
1000b88b  6a37                 PUSH 0x37
1000b88d  57                   PUSH EDI
1000b88e  6a01                 PUSH 0x1
1000b890  e8db160000           CALL 0x1000cf70
1000b895  83c410               ADD ESP,0x10
1000b898  0be8                 OR EBP,EAX
1000b89a  8d4620               LEA EAX,[ESI + 0x20]
1000b89d  50                   PUSH EAX
1000b89e  6a2a                 PUSH 0x2a
1000b8a0  57                   PUSH EDI
1000b8a1  6a01                 PUSH 0x1
1000b8a3  e8c8160000           CALL 0x1000cf70
1000b8a8  83c410               ADD ESP,0x10
1000b8ab  0be8                 OR EBP,EAX
1000b8ad  8d4624               LEA EAX,[ESI + 0x24]
1000b8b0  50                   PUSH EAX
1000b8b1  6a2b                 PUSH 0x2b
1000b8b3  57                   PUSH EDI
1000b8b4  6a01                 PUSH 0x1
1000b8b6  e8b5160000           CALL 0x1000cf70
1000b8bb  83c410               ADD ESP,0x10
1000b8be  0be8                 OR EBP,EAX
1000b8c0  8d4628               LEA EAX,[ESI + 0x28]
1000b8c3  50                   PUSH EAX
1000b8c4  6a2c                 PUSH 0x2c
1000b8c6  57                   PUSH EDI
1000b8c7  6a01                 PUSH 0x1
1000b8c9  e8a2160000           CALL 0x1000cf70
1000b8ce  83c410               ADD ESP,0x10
1000b8d1  0be8                 OR EBP,EAX
1000b8d3  8d462c               LEA EAX,[ESI + 0x2c]
1000b8d6  50                   PUSH EAX
1000b8d7  6a2d                 PUSH 0x2d
1000b8d9  57                   PUSH EDI
1000b8da  6a01                 PUSH 0x1
1000b8dc  e88f160000           CALL 0x1000cf70
1000b8e1  83c410               ADD ESP,0x10
1000b8e4  0be8                 OR EBP,EAX
1000b8e6  8d4630               LEA EAX,[ESI + 0x30]
1000b8e9  50                   PUSH EAX
1000b8ea  6a2e                 PUSH 0x2e
1000b8ec  57                   PUSH EDI
1000b8ed  6a01                 PUSH 0x1
1000b8ef  e87c160000           CALL 0x1000cf70
1000b8f4  83c410               ADD ESP,0x10
1000b8f7  0be8                 OR EBP,EAX
1000b8f9  8d4634               LEA EAX,[ESI + 0x34]
1000b8fc  50                   PUSH EAX
1000b8fd  6a2f                 PUSH 0x2f
1000b8ff  57                   PUSH EDI
1000b900  6a01                 PUSH 0x1
1000b902  e869160000           CALL 0x1000cf70
1000b907  83c410               ADD ESP,0x10
1000b90a  0be8                 OR EBP,EAX
1000b90c  8d461c               LEA EAX,[ESI + 0x1c]
1000b90f  50                   PUSH EAX
1000b910  6a30                 PUSH 0x30
1000b912  57                   PUSH EDI
1000b913  6a01                 PUSH 0x1
1000b915  e856160000           CALL 0x1000cf70
1000b91a  83c410               ADD ESP,0x10
1000b91d  0be8                 OR EBP,EAX
1000b91f  8d4638               LEA EAX,[ESI + 0x38]
1000b922  50                   PUSH EAX
1000b923  6a44                 PUSH 0x44
1000b925  57                   PUSH EDI
1000b926  6a01                 PUSH 0x1
1000b928  e843160000           CALL 0x1000cf70
1000b92d  83c410               ADD ESP,0x10
1000b930  0be8                 OR EBP,EAX
1000b932  8d463c               LEA EAX,[ESI + 0x3c]
1000b935  50                   PUSH EAX
1000b936  6a45                 PUSH 0x45
1000b938  57                   PUSH EDI
1000b939  6a01                 PUSH 0x1
1000b93b  e830160000           CALL 0x1000cf70
1000b940  83c410               ADD ESP,0x10
1000b943  0be8                 OR EBP,EAX
1000b945  8d4640               LEA EAX,[ESI + 0x40]
1000b948  50                   PUSH EAX
1000b949  6a46                 PUSH 0x46
1000b94b  57                   PUSH EDI
1000b94c  6a01                 PUSH 0x1
1000b94e  e81d160000           CALL 0x1000cf70
1000b953  83c410               ADD ESP,0x10
1000b956  0be8                 OR EBP,EAX
1000b958  8d4644               LEA EAX,[ESI + 0x44]
1000b95b  50                   PUSH EAX
1000b95c  6a47                 PUSH 0x47
1000b95e  57                   PUSH EDI
1000b95f  6a01                 PUSH 0x1
1000b961  e80a160000           CALL 0x1000cf70
1000b966  83c410               ADD ESP,0x10
1000b969  0be8                 OR EBP,EAX
1000b96b  8d4648               LEA EAX,[ESI + 0x48]
1000b96e  50                   PUSH EAX
1000b96f  6a48                 PUSH 0x48
1000b971  57                   PUSH EDI
1000b972  6a01                 PUSH 0x1
1000b974  e8f7150000           CALL 0x1000cf70
1000b979  83c410               ADD ESP,0x10
1000b97c  0be8                 OR EBP,EAX
1000b97e  8d464c               LEA EAX,[ESI + 0x4c]
1000b981  50                   PUSH EAX
1000b982  6a49                 PUSH 0x49
1000b984  57                   PUSH EDI
1000b985  6a01                 PUSH 0x1
1000b987  e8e4150000           CALL 0x1000cf70
1000b98c  83c410               ADD ESP,0x10
1000b98f  0be8                 OR EBP,EAX
1000b991  8d4650               LEA EAX,[ESI + 0x50]
1000b994  50                   PUSH EAX
1000b995  6a4a                 PUSH 0x4a
1000b997  57                   PUSH EDI
1000b998  6a01                 PUSH 0x1
1000b99a  e8d1150000           CALL 0x1000cf70
1000b99f  83c410               ADD ESP,0x10
1000b9a2  0be8                 OR EBP,EAX
1000b9a4  8d4654               LEA EAX,[ESI + 0x54]
1000b9a7  50                   PUSH EAX
1000b9a8  6a4b                 PUSH 0x4b
1000b9aa  57                   PUSH EDI
1000b9ab  6a01                 PUSH 0x1
1000b9ad  e8be150000           CALL 0x1000cf70
1000b9b2  83c410               ADD ESP,0x10
1000b9b5  0be8                 OR EBP,EAX
1000b9b7  8d4658               LEA EAX,[ESI + 0x58]
1000b9ba  50                   PUSH EAX
1000b9bb  6a4c                 PUSH 0x4c
1000b9bd  57                   PUSH EDI
1000b9be  6a01                 PUSH 0x1
1000b9c0  e8ab150000           CALL 0x1000cf70
1000b9c5  83c410               ADD ESP,0x10
1000b9c8  0be8                 OR EBP,EAX
1000b9ca  8d465c               LEA EAX,[ESI + 0x5c]
1000b9cd  50                   PUSH EAX
1000b9ce  6a4d                 PUSH 0x4d
1000b9d0  57                   PUSH EDI
1000b9d1  6a01                 PUSH 0x1
1000b9d3  e898150000           CALL 0x1000cf70
1000b9d8  83c410               ADD ESP,0x10
1000b9db  0be8                 OR EBP,EAX
1000b9dd  8d4660               LEA EAX,[ESI + 0x60]
1000b9e0  50                   PUSH EAX
1000b9e1  6a4e                 PUSH 0x4e
1000b9e3  57                   PUSH EDI
1000b9e4  6a01                 PUSH 0x1
1000b9e6  e885150000           CALL 0x1000cf70
1000b9eb  83c410               ADD ESP,0x10
1000b9ee  0be8                 OR EBP,EAX
1000b9f0  8d4664               LEA EAX,[ESI + 0x64]
1000b9f3  50                   PUSH EAX
1000b9f4  6a4f                 PUSH 0x4f
1000b9f6  57                   PUSH EDI
1000b9f7  6a01                 PUSH 0x1
1000b9f9  e872150000           CALL 0x1000cf70
1000b9fe  83c410               ADD ESP,0x10
1000ba01  0be8                 OR EBP,EAX
1000ba03  8d4668               LEA EAX,[ESI + 0x68]
1000ba06  50                   PUSH EAX
1000ba07  6a38                 PUSH 0x38
1000ba09  57                   PUSH EDI
1000ba0a  6a01                 PUSH 0x1
1000ba0c  e85f150000           CALL 0x1000cf70
1000ba11  83c410               ADD ESP,0x10
1000ba14  0be8                 OR EBP,EAX
1000ba16  8d466c               LEA EAX,[ESI + 0x6c]
1000ba19  50                   PUSH EAX
1000ba1a  6a39                 PUSH 0x39
1000ba1c  57                   PUSH EDI
1000ba1d  6a01                 PUSH 0x1
1000ba1f  e84c150000           CALL 0x1000cf70
1000ba24  83c410               ADD ESP,0x10
1000ba27  0be8                 OR EBP,EAX
1000ba29  8d4670               LEA EAX,[ESI + 0x70]
1000ba2c  50                   PUSH EAX
1000ba2d  6a3a                 PUSH 0x3a
1000ba2f  57                   PUSH EDI
1000ba30  6a01                 PUSH 0x1
1000ba32  e839150000           CALL 0x1000cf70
1000ba37  83c410               ADD ESP,0x10
1000ba3a  0be8                 OR EBP,EAX
1000ba3c  8d4674               LEA EAX,[ESI + 0x74]
1000ba3f  50                   PUSH EAX
1000ba40  6a3b                 PUSH 0x3b
1000ba42  57                   PUSH EDI
1000ba43  6a01                 PUSH 0x1
1000ba45  e826150000           CALL 0x1000cf70
1000ba4a  83c410               ADD ESP,0x10
1000ba4d  0be8                 OR EBP,EAX
1000ba4f  8d4678               LEA EAX,[ESI + 0x78]
1000ba52  50                   PUSH EAX
1000ba53  6a3c                 PUSH 0x3c
1000ba55  57                   PUSH EDI
1000ba56  6a01                 PUSH 0x1
1000ba58  e813150000           CALL 0x1000cf70
1000ba5d  83c410               ADD ESP,0x10
1000ba60  0be8                 OR EBP,EAX
1000ba62  8d467c               LEA EAX,[ESI + 0x7c]
1000ba65  50                   PUSH EAX
1000ba66  6a3d                 PUSH 0x3d
1000ba68  57                   PUSH EDI
1000ba69  6a01                 PUSH 0x1
1000ba6b  e800150000           CALL 0x1000cf70
1000ba70  83c410               ADD ESP,0x10
1000ba73  0be8                 OR EBP,EAX
1000ba75  8d8680000000         LEA EAX,[ESI + 0x80]
1000ba7b  50                   PUSH EAX
1000ba7c  6a3e                 PUSH 0x3e
1000ba7e  57                   PUSH EDI
1000ba7f  6a01                 PUSH 0x1
1000ba81  e8ea140000           CALL 0x1000cf70
1000ba86  83c410               ADD ESP,0x10
1000ba89  0be8                 OR EBP,EAX
1000ba8b  8d8684000000         LEA EAX,[ESI + 0x84]
1000ba91  50                   PUSH EAX
1000ba92  6a3f                 PUSH 0x3f
1000ba94  57                   PUSH EDI
1000ba95  6a01                 PUSH 0x1
1000ba97  e8d4140000           CALL 0x1000cf70
1000ba9c  83c410               ADD ESP,0x10
1000ba9f  0be8                 OR EBP,EAX
1000baa1  8d8688000000         LEA EAX,[ESI + 0x88]
1000baa7  50                   PUSH EAX
1000baa8  6a40                 PUSH 0x40
1000baaa  57                   PUSH EDI
1000baab  6a01                 PUSH 0x1
1000baad  e8be140000           CALL 0x1000cf70
1000bab2  83c410               ADD ESP,0x10
1000bab5  0be8                 OR EBP,EAX
1000bab7  8d868c000000         LEA EAX,[ESI + 0x8c]
1000babd  50                   PUSH EAX
1000babe  6a41                 PUSH 0x41
1000bac0  57                   PUSH EDI
1000bac1  6a01                 PUSH 0x1
1000bac3  e8a8140000           CALL 0x1000cf70
1000bac8  83c410               ADD ESP,0x10
1000bacb  0be8                 OR EBP,EAX
1000bacd  8d8690000000         LEA EAX,[ESI + 0x90]
1000bad3  50                   PUSH EAX
1000bad4  6a42                 PUSH 0x42
1000bad6  57                   PUSH EDI
1000bad7  6a01                 PUSH 0x1
1000bad9  e892140000           CALL 0x1000cf70
1000bade  83c410               ADD ESP,0x10
1000bae1  0be8                 OR EBP,EAX
1000bae3  8d8694000000         LEA EAX,[ESI + 0x94]
1000bae9  50                   PUSH EAX
1000baea  6a43                 PUSH 0x43
1000baec  57                   PUSH EDI
1000baed  6a01                 PUSH 0x1
1000baef  e87c140000           CALL 0x1000cf70
1000baf4  83c410               ADD ESP,0x10
1000baf7  0be8                 OR EBP,EAX
1000baf9  8d8698000000         LEA EAX,[ESI + 0x98]
1000baff  50                   PUSH EAX
1000bb00  6a28                 PUSH 0x28
1000bb02  57                   PUSH EDI
1000bb03  6a01                 PUSH 0x1
1000bb05  e866140000           CALL 0x1000cf70
1000bb0a  83c410               ADD ESP,0x10
1000bb0d  0be8                 OR EBP,EAX
1000bb0f  8d869c000000         LEA EAX,[ESI + 0x9c]
1000bb15  50                   PUSH EAX
1000bb16  6a29                 PUSH 0x29
1000bb18  57                   PUSH EDI
1000bb19  6a01                 PUSH 0x1
1000bb1b  e850140000           CALL 0x1000cf70
1000bb20  83c410               ADD ESP,0x10
1000bb23  0be8                 OR EBP,EAX
1000bb25  8d86a0000000         LEA EAX,[ESI + 0xa0]
1000bb2b  50                   PUSH EAX
1000bb2c  6a1f                 PUSH 0x1f
1000bb2e  53                   PUSH EBX
1000bb2f  6a01                 PUSH 0x1
1000bb31  e83a140000           CALL 0x1000cf70
1000bb36  83c410               ADD ESP,0x10
1000bb39  0be8                 OR EBP,EAX
1000bb3b  8d86a4000000         LEA EAX,[ESI + 0xa4]
1000bb41  50                   PUSH EAX
1000bb42  6a20                 PUSH 0x20
1000bb44  53                   PUSH EBX
1000bb45  6a01                 PUSH 0x1
1000bb47  e824140000           CALL 0x1000cf70
1000bb4c  83c410               ADD ESP,0x10
1000bb4f  0be8                 OR EBP,EAX
1000bb51  56                   PUSH ESI
1000bb52  53                   PUSH EBX
1000bb53  e858020000           CALL 0x1000bdb0
1000bb58  83c408               ADD ESP,0x8
1000bb5b  0be8                 OR EBP,EAX
1000bb5d  8bc5                 MOV EAX,EBP
1000bb5f  5d                   POP EBP
1000bb60  5f                   POP EDI
1000bb61  5e                   POP ESI
1000bb62  5b                   POP EBX
1000bb63  c3                   RET
; undefined 12 bytes at 1000bb64

; ==== FUNCTION FUN_1000bb70 entry=1000bb70 sig=undefined __cdecl FUN_1000bb70(undefined4 * param_1)
1000bb70  56                   PUSH ESI
1000bb71  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000bb75  85f6                 TEST ESI,ESI
1000bb77  0f8424020000         JZ 0x1000bda1
1000bb7d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000bb80  50                   PUSH EAX
1000bb81  e83aaaffff           CALL 0x100065c0
1000bb86  83c404               ADD ESP,0x4
1000bb89  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000bb8c  50                   PUSH EAX
1000bb8d  e82eaaffff           CALL 0x100065c0
1000bb92  83c404               ADD ESP,0x4
1000bb95  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000bb98  50                   PUSH EAX
1000bb99  e822aaffff           CALL 0x100065c0
1000bb9e  83c404               ADD ESP,0x4
1000bba1  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000bba4  50                   PUSH EAX
1000bba5  e816aaffff           CALL 0x100065c0
1000bbaa  83c404               ADD ESP,0x4
1000bbad  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000bbb0  50                   PUSH EAX
1000bbb1  e80aaaffff           CALL 0x100065c0
1000bbb6  83c404               ADD ESP,0x4
1000bbb9  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000bbbc  50                   PUSH EAX
1000bbbd  e8fea9ffff           CALL 0x100065c0
1000bbc2  83c404               ADD ESP,0x4
1000bbc5  8b06                 MOV EAX,dword ptr [ESI]
1000bbc7  50                   PUSH EAX
1000bbc8  e8f3a9ffff           CALL 0x100065c0
1000bbcd  83c404               ADD ESP,0x4
1000bbd0  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000bbd3  50                   PUSH EAX
1000bbd4  e8e7a9ffff           CALL 0x100065c0
1000bbd9  83c404               ADD ESP,0x4
1000bbdc  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000bbdf  50                   PUSH EAX
1000bbe0  e8dba9ffff           CALL 0x100065c0
1000bbe5  83c404               ADD ESP,0x4
1000bbe8  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000bbeb  50                   PUSH EAX
1000bbec  e8cfa9ffff           CALL 0x100065c0
1000bbf1  83c404               ADD ESP,0x4
1000bbf4  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
1000bbf7  50                   PUSH EAX
1000bbf8  e8c3a9ffff           CALL 0x100065c0
1000bbfd  83c404               ADD ESP,0x4
1000bc00  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000bc03  50                   PUSH EAX
1000bc04  e8b7a9ffff           CALL 0x100065c0
1000bc09  83c404               ADD ESP,0x4
1000bc0c  8b4634               MOV EAX,dword ptr [ESI + 0x34]
1000bc0f  50                   PUSH EAX
1000bc10  e8aba9ffff           CALL 0x100065c0
1000bc15  83c404               ADD ESP,0x4
1000bc18  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000bc1b  50                   PUSH EAX
1000bc1c  e89fa9ffff           CALL 0x100065c0
1000bc21  83c404               ADD ESP,0x4
1000bc24  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000bc27  50                   PUSH EAX
1000bc28  e893a9ffff           CALL 0x100065c0
1000bc2d  83c404               ADD ESP,0x4
1000bc30  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
1000bc33  50                   PUSH EAX
1000bc34  e887a9ffff           CALL 0x100065c0
1000bc39  83c404               ADD ESP,0x4
1000bc3c  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000bc3f  50                   PUSH EAX
1000bc40  e87ba9ffff           CALL 0x100065c0
1000bc45  83c404               ADD ESP,0x4
1000bc48  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000bc4b  50                   PUSH EAX
1000bc4c  e86fa9ffff           CALL 0x100065c0
1000bc51  83c404               ADD ESP,0x4
1000bc54  8b4648               MOV EAX,dword ptr [ESI + 0x48]
1000bc57  50                   PUSH EAX
1000bc58  e863a9ffff           CALL 0x100065c0
1000bc5d  83c404               ADD ESP,0x4
1000bc60  8b464c               MOV EAX,dword ptr [ESI + 0x4c]
1000bc63  50                   PUSH EAX
1000bc64  e857a9ffff           CALL 0x100065c0
1000bc69  83c404               ADD ESP,0x4
1000bc6c  8b4650               MOV EAX,dword ptr [ESI + 0x50]
1000bc6f  50                   PUSH EAX
1000bc70  e84ba9ffff           CALL 0x100065c0
1000bc75  83c404               ADD ESP,0x4
1000bc78  8b4654               MOV EAX,dword ptr [ESI + 0x54]
1000bc7b  50                   PUSH EAX
1000bc7c  e83fa9ffff           CALL 0x100065c0
1000bc81  83c404               ADD ESP,0x4
1000bc84  8b4658               MOV EAX,dword ptr [ESI + 0x58]
1000bc87  50                   PUSH EAX
1000bc88  e833a9ffff           CALL 0x100065c0
1000bc8d  83c404               ADD ESP,0x4
1000bc90  8b465c               MOV EAX,dword ptr [ESI + 0x5c]
1000bc93  50                   PUSH EAX
1000bc94  e827a9ffff           CALL 0x100065c0
1000bc99  83c404               ADD ESP,0x4
1000bc9c  8b4660               MOV EAX,dword ptr [ESI + 0x60]
1000bc9f  50                   PUSH EAX
1000bca0  e81ba9ffff           CALL 0x100065c0
1000bca5  83c404               ADD ESP,0x4
1000bca8  8b4664               MOV EAX,dword ptr [ESI + 0x64]
1000bcab  50                   PUSH EAX
1000bcac  e80fa9ffff           CALL 0x100065c0
1000bcb1  83c404               ADD ESP,0x4
1000bcb4  8b4668               MOV EAX,dword ptr [ESI + 0x68]
1000bcb7  50                   PUSH EAX
1000bcb8  e803a9ffff           CALL 0x100065c0
1000bcbd  83c404               ADD ESP,0x4
1000bcc0  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
1000bcc3  50                   PUSH EAX
1000bcc4  e8f7a8ffff           CALL 0x100065c0
1000bcc9  83c404               ADD ESP,0x4
1000bccc  8b4670               MOV EAX,dword ptr [ESI + 0x70]
1000bccf  50                   PUSH EAX
1000bcd0  e8eba8ffff           CALL 0x100065c0
1000bcd5  83c404               ADD ESP,0x4
1000bcd8  8b4674               MOV EAX,dword ptr [ESI + 0x74]
1000bcdb  50                   PUSH EAX
1000bcdc  e8dfa8ffff           CALL 0x100065c0
1000bce1  83c404               ADD ESP,0x4
1000bce4  8b4678               MOV EAX,dword ptr [ESI + 0x78]
1000bce7  50                   PUSH EAX
1000bce8  e8d3a8ffff           CALL 0x100065c0
1000bced  83c404               ADD ESP,0x4
1000bcf0  8b467c               MOV EAX,dword ptr [ESI + 0x7c]
1000bcf3  50                   PUSH EAX
1000bcf4  e8c7a8ffff           CALL 0x100065c0
1000bcf9  83c404               ADD ESP,0x4
1000bcfc  8b8680000000         MOV EAX,dword ptr [ESI + 0x80]
1000bd02  50                   PUSH EAX
1000bd03  e8b8a8ffff           CALL 0x100065c0
1000bd08  83c404               ADD ESP,0x4
1000bd0b  8b8684000000         MOV EAX,dword ptr [ESI + 0x84]
1000bd11  50                   PUSH EAX
1000bd12  e8a9a8ffff           CALL 0x100065c0
1000bd17  83c404               ADD ESP,0x4
1000bd1a  8b8688000000         MOV EAX,dword ptr [ESI + 0x88]
1000bd20  50                   PUSH EAX
1000bd21  e89aa8ffff           CALL 0x100065c0
1000bd26  83c404               ADD ESP,0x4
1000bd29  8b868c000000         MOV EAX,dword ptr [ESI + 0x8c]
1000bd2f  50                   PUSH EAX
1000bd30  e88ba8ffff           CALL 0x100065c0
1000bd35  83c404               ADD ESP,0x4
1000bd38  8b8690000000         MOV EAX,dword ptr [ESI + 0x90]
1000bd3e  50                   PUSH EAX
1000bd3f  e87ca8ffff           CALL 0x100065c0
1000bd44  83c404               ADD ESP,0x4
1000bd47  8b8694000000         MOV EAX,dword ptr [ESI + 0x94]
1000bd4d  50                   PUSH EAX
1000bd4e  e86da8ffff           CALL 0x100065c0
1000bd53  83c404               ADD ESP,0x4
1000bd56  8b8698000000         MOV EAX,dword ptr [ESI + 0x98]
1000bd5c  50                   PUSH EAX
1000bd5d  e85ea8ffff           CALL 0x100065c0
1000bd62  83c404               ADD ESP,0x4
1000bd65  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
1000bd6b  50                   PUSH EAX
1000bd6c  e84fa8ffff           CALL 0x100065c0
1000bd71  83c404               ADD ESP,0x4
1000bd74  8b86a0000000         MOV EAX,dword ptr [ESI + 0xa0]
1000bd7a  50                   PUSH EAX
1000bd7b  e840a8ffff           CALL 0x100065c0
1000bd80  83c404               ADD ESP,0x4
1000bd83  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
1000bd89  50                   PUSH EAX
1000bd8a  e831a8ffff           CALL 0x100065c0
1000bd8f  83c404               ADD ESP,0x4
1000bd92  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
1000bd98  50                   PUSH EAX
1000bd99  e822a8ffff           CALL 0x100065c0
1000bd9e  83c404               ADD ESP,0x4
1000bda1  5e                   POP ESI
1000bda2  c3                   RET
; undefined 13 bytes at 1000bda3

; ==== FUNCTION storeTimeFmt entry=1000bdb0 sig=uint __cdecl storeTimeFmt(int param_1, int param_2)
1000bdb0  83ec0c               SUB ESP,0xc
1000bdb3  8d442408             LEA EAX,[ESP + 0x8]
1000bdb7  56                   PUSH ESI
1000bdb8  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
1000bdc0  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
1000bdc8  57                   PUSH EDI
1000bdc9  50                   PUSH EAX
1000bdca  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000bdce  6a23                 PUSH 0x23
1000bdd0  57                   PUSH EDI
1000bdd1  6a00                 PUSH 0x0
1000bdd3  e898110000           CALL 0x1000cf70
1000bdd8  83c410               ADD ESP,0x10
1000bddb  8bf0                 MOV ESI,EAX
1000bddd  8d44240c             LEA EAX,[ESP + 0xc]
1000bde1  50                   PUSH EAX
1000bde2  6a25                 PUSH 0x25
1000bde4  57                   PUSH EDI
1000bde5  6a00                 PUSH 0x0
1000bde7  e884110000           CALL 0x1000cf70
1000bdec  83c410               ADD ESP,0x10
1000bdef  0bf0                 OR ESI,EAX
1000bdf1  8d442408             LEA EAX,[ESP + 0x8]
1000bdf5  50                   PUSH EAX
1000bdf6  6a1e                 PUSH 0x1e
1000bdf8  57                   PUSH EDI
1000bdf9  6a01                 PUSH 0x1
1000bdfb  e870110000           CALL 0x1000cf70
1000be00  83c410               ADD ESP,0x10
1000be03  0bf0                 OR ESI,EAX
1000be05  7408                 JZ 0x1000be0f
1000be07  8bc6                 MOV EAX,ESI
1000be09  5f                   POP EDI
1000be0a  5e                   POP ESI
1000be0b  83c40c               ADD ESP,0xc
1000be0e  c3                   RET
1000be0f  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000be13  6a0d                 PUSH 0xd
1000be15  e8c6a7ffff           CALL 0x100065e0
1000be1a  83c404               ADD ESP,0x4
1000be1d  8bd0                 MOV EDX,EAX
1000be1f  8987a8000000         MOV dword ptr [EDI + 0xa8],EAX
1000be25  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000be2a  7410                 JZ 0x1000be3c
1000be2c  c60248               MOV byte ptr [EDX],0x48
1000be2f  42                   INC EDX
1000be30  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000be35  7414                 JZ 0x1000be4b
1000be37  c60248               MOV byte ptr [EDX],0x48
1000be3a  eb0e                 JMP 0x1000be4a
1000be3c  c60268               MOV byte ptr [EDX],0x68
1000be3f  42                   INC EDX
1000be40  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000be45  7404                 JZ 0x1000be4b
1000be47  c60268               MOV byte ptr [EDX],0x68
1000be4a  42                   INC EDX
1000be4b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000be4f  803800               CMP byte ptr [EAX],0x0
1000be52  740b                 JZ 0x1000be5f
1000be54  8a08                 MOV CL,byte ptr [EAX]
1000be56  40                   INC EAX
1000be57  880a                 MOV byte ptr [EDX],CL
1000be59  42                   INC EDX
1000be5a  803800               CMP byte ptr [EAX],0x0
1000be5d  75f5                 JNZ 0x1000be54
1000be5f  c6026d               MOV byte ptr [EDX],0x6d
1000be62  42                   INC EDX
1000be63  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000be68  7404                 JZ 0x1000be6e
1000be6a  c6026d               MOV byte ptr [EDX],0x6d
1000be6d  42                   INC EDX
1000be6e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000be72  803800               CMP byte ptr [EAX],0x0
1000be75  740b                 JZ 0x1000be82
1000be77  8a08                 MOV CL,byte ptr [EAX]
1000be79  40                   INC EAX
1000be7a  880a                 MOV byte ptr [EDX],CL
1000be7c  42                   INC EDX
1000be7d  803800               CMP byte ptr [EAX],0x0
1000be80  75f5                 JNZ 0x1000be77
1000be82  c60273               MOV byte ptr [EDX],0x73
1000be85  c6420173             MOV byte ptr [EDX + 0x1],0x73
1000be89  42                   INC EDX
1000be8a  c6420100             MOV byte ptr [EDX + 0x1],0x0
1000be8e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000be92  50                   PUSH EAX
1000be93  e828a7ffff           CALL 0x100065c0
1000be98  83c404               ADD ESP,0x4
1000be9b  8bc6                 MOV EAX,ESI
1000be9d  5f                   POP EDI
1000be9e  5e                   POP ESI
1000be9f  83c40c               ADD ESP,0xc
1000bea2  c3                   RET
; undefined 13 bytes at 1000bea3

; ==== FUNCTION ___init_numeric entry=1000beb0 sig=int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
1000beb0  53                   PUSH EBX
1000beb1  56                   PUSH ESI
1000beb2  57                   PUSH EDI
1000beb3  33f6                 XOR ESI,ESI
1000beb5  33ff                 XOR EDI,EDI
1000beb7  393550090110         CMP dword ptr [0x10010950],ESI
1000bebd  668b3d1a130110       MOV DI,word ptr [0x1001131a]
1000bec4  0f8416010000         JZ 0x1000bfe0
1000beca  68e8120110           PUSH 0x100112e8
1000becf  6a0e                 PUSH 0xe
1000bed1  57                   PUSH EDI
1000bed2  6a01                 PUSH 0x1
1000bed4  e897100000           CALL 0x1000cf70
1000bed9  83c410               ADD ESP,0x10
1000bedc  8bd8                 MOV EBX,EAX
1000bede  68ec120110           PUSH 0x100112ec
1000bee3  6a0f                 PUSH 0xf
1000bee5  57                   PUSH EDI
1000bee6  6a01                 PUSH 0x1
1000bee8  e883100000           CALL 0x1000cf70
1000beed  83c410               ADD ESP,0x10
1000bef0  0bd8                 OR EBX,EAX
1000bef2  68f0120110           PUSH 0x100112f0
1000bef7  6a10                 PUSH 0x10
1000bef9  57                   PUSH EDI
1000befa  6a01                 PUSH 0x1
1000befc  e86f100000           CALL 0x1000cf70
1000bf01  83c410               ADD ESP,0x10
1000bf04  0bd8                 OR EBX,EAX
1000bf06  a1f0120110           MOV EAX,[0x100112f0]
1000bf0b  50                   PUSH EAX
1000bf0c  e8bf010000           CALL 0x1000c0d0
1000bf11  83c404               ADD ESP,0x4
1000bf14  85db                 TEST EBX,EBX
1000bf16  7445                 JZ 0x1000bf5d
1000bf18  a1e8120110           MOV EAX,[0x100112e8]
1000bf1d  50                   PUSH EAX
1000bf1e  e89da6ffff           CALL 0x100065c0
1000bf23  83c404               ADD ESP,0x4
1000bf26  a1ec120110           MOV EAX,[0x100112ec]
1000bf2b  50                   PUSH EAX
1000bf2c  e88fa6ffff           CALL 0x100065c0
1000bf31  83c404               ADD ESP,0x4
1000bf34  a1f0120110           MOV EAX,[0x100112f0]
1000bf39  50                   PUSH EAX
1000bf3a  e881a6ffff           CALL 0x100065c0
1000bf3f  83c404               ADD ESP,0x4
1000bf42  b8ffffffff           MOV EAX,0xffffffff
1000bf47  8935e8120110         MOV dword ptr [0x100112e8],ESI
1000bf4d  8935ec120110         MOV dword ptr [0x100112ec],ESI
1000bf53  5f                   POP EDI
1000bf54  8935f0120110         MOV dword ptr [0x100112f0],ESI
1000bf5a  5e                   POP ESI
1000bf5b  5b                   POP EBX
1000bf5c  c3                   RET
1000bf5d  a1481c0110           MOV EAX,[0x10011c48]
1000bf62  8b00                 MOV EAX,dword ptr [EAX]
1000bf64  3d101c0110           CMP EAX,0x10011c10
1000bf69  742c                 JZ 0x1000bf97
1000bf6b  50                   PUSH EAX
1000bf6c  e84fa6ffff           CALL 0x100065c0
1000bf71  83c404               ADD ESP,0x4
1000bf74  a1481c0110           MOV EAX,[0x10011c48]
1000bf79  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000bf7c  51                   PUSH ECX
1000bf7d  e83ea6ffff           CALL 0x100065c0
1000bf82  83c404               ADD ESP,0x4
1000bf85  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000bf8b  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000bf8e  52                   PUSH EDX
1000bf8f  e82ca6ffff           CALL 0x100065c0
1000bf94  83c404               ADD ESP,0x4
1000bf97  a1e8120110           MOV EAX,[0x100112e8]
1000bf9c  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000bfa2  8901                 MOV dword ptr [ECX],EAX
1000bfa4  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000bfaa  8b15ec120110         MOV EDX,dword ptr [0x100112ec]
1000bfb0  895104               MOV dword ptr [ECX + 0x4],EDX
1000bfb3  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000bfb9  a1f0120110           MOV EAX,[0x100112f0]
1000bfbe  894108               MOV dword ptr [ECX + 0x8],EAX
1000bfc1  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000bfc7  5f                   POP EDI
1000bfc8  5e                   POP ESI
1000bfc9  8b01                 MOV EAX,dword ptr [ECX]
1000bfcb  5b                   POP EBX
1000bfcc  8a00                 MOV AL,byte ptr [EAX]
1000bfce  c7055407011001000000 MOV dword ptr [0x10010754],0x1
1000bfd8  a250070110           MOV [0x10010750],AL
1000bfdd  33c0                 XOR EAX,EAX
1000bfdf  c3                   RET
1000bfe0  a1e8120110           MOV EAX,[0x100112e8]
1000bfe5  50                   PUSH EAX
1000bfe6  e8d5a5ffff           CALL 0x100065c0
1000bfeb  83c404               ADD ESP,0x4
1000bfee  a1ec120110           MOV EAX,[0x100112ec]
1000bff3  50                   PUSH EAX
1000bff4  e8c7a5ffff           CALL 0x100065c0
1000bff9  83c404               ADD ESP,0x4
1000bffc  a1f0120110           MOV EAX,[0x100112f0]
1000c001  33f6                 XOR ESI,ESI
1000c003  50                   PUSH EAX
1000c004  e8b7a5ffff           CALL 0x100065c0
1000c009  83c404               ADD ESP,0x4
1000c00c  8935e8120110         MOV dword ptr [0x100112e8],ESI
1000c012  8935ec120110         MOV dword ptr [0x100112ec],ESI
1000c018  8935f0120110         MOV dword ptr [0x100112f0],ESI
1000c01e  6a02                 PUSH 0x2
1000c020  e8bba5ffff           CALL 0x100065e0
1000c025  83c404               ADD ESP,0x4
1000c028  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000c02e  8901                 MOV dword ptr [ECX],EAX
1000c030  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000c036  8b01                 MOV EAX,dword ptr [ECX]
1000c038  3bc6                 CMP EAX,ESI
1000c03a  7509                 JNZ 0x1000c045
1000c03c  b8ffffffff           MOV EAX,0xffffffff
1000c041  5f                   POP EDI
1000c042  5e                   POP ESI
1000c043  5b                   POP EBX
1000c044  c3                   RET
1000c045  668b0d94e40010       MOV CX,word ptr [0x1000e494]
1000c04c  6a02                 PUSH 0x2
1000c04e  668908               MOV word ptr [EAX],CX
1000c051  e88aa5ffff           CALL 0x100065e0
1000c056  83c404               ADD ESP,0x4
1000c059  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000c05f  894104               MOV dword ptr [ECX + 0x4],EAX
1000c062  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000c068  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000c06b  85c0                 TEST EAX,EAX
1000c06d  7509                 JNZ 0x1000c078
1000c06f  b8ffffffff           MOV EAX,0xffffffff
1000c074  5f                   POP EDI
1000c075  5e                   POP ESI
1000c076  5b                   POP EBX
1000c077  c3                   RET
1000c078  6a02                 PUSH 0x2
1000c07a  c60000               MOV byte ptr [EAX],0x0
1000c07d  e85ea5ffff           CALL 0x100065e0
1000c082  83c404               ADD ESP,0x4
1000c085  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000c08b  894108               MOV dword ptr [ECX + 0x8],EAX
1000c08e  8b0d481c0110         MOV ECX,dword ptr [0x10011c48]
1000c094  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000c097  85c0                 TEST EAX,EAX
1000c099  7509                 JNZ 0x1000c0a4
1000c09b  b8ffffffff           MOV EAX,0xffffffff
1000c0a0  5f                   POP EDI
1000c0a1  5e                   POP ESI
1000c0a2  5b                   POP EBX
1000c0a3  c3                   RET
1000c0a4  c60000               MOV byte ptr [EAX],0x0
1000c0a7  a1481c0110           MOV EAX,[0x10011c48]
1000c0ac  5f                   POP EDI
1000c0ad  5e                   POP ESI
1000c0ae  8b08                 MOV ECX,dword ptr [EAX]
1000c0b0  5b                   POP EBX
1000c0b1  33c0                 XOR EAX,EAX
1000c0b3  8a11                 MOV DL,byte ptr [ECX]
1000c0b5  c7055407011001000000 MOV dword ptr [0x10010754],0x1
1000c0bf  881550070110         MOV byte ptr [0x10010750],DL
1000c0c5  c3                   RET
; undefined 10 bytes at 1000c0c6

; ==== FUNCTION fix_grouping entry=1000c0d0 sig=undefined __cdecl fix_grouping(char * param_1)
1000c0d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c0d4  53                   PUSH EBX
1000c0d5  803800               CMP byte ptr [EAX],0x0
1000c0d8  743b                 JZ 0x1000c115
1000c0da  8a08                 MOV CL,byte ptr [EAX]
1000c0dc  80f930               CMP CL,0x30
1000c0df  7c12                 JL 0x1000c0f3
1000c0e1  80f939               CMP CL,0x39
1000c0e4  7f0d                 JG 0x1000c0f3
1000c0e6  80e930               SUB CL,0x30
1000c0e9  8808                 MOV byte ptr [EAX],CL
1000c0eb  40                   INC EAX
1000c0ec  803800               CMP byte ptr [EAX],0x0
1000c0ef  75e9                 JNZ 0x1000c0da
1000c0f1  5b                   POP EBX
1000c0f2  c3                   RET
1000c0f3  80f93b               CMP CL,0x3b
1000c0f6  7517                 JNZ 0x1000c10f
1000c0f8  8bd0                 MOV EDX,EAX
1000c0fa  8d4a01               LEA ECX,[EDX + 0x1]
1000c0fd  8a19                 MOV BL,byte ptr [ECX]
1000c0ff  881a                 MOV byte ptr [EDX],BL
1000c101  8bd1                 MOV EDX,ECX
1000c103  803900               CMP byte ptr [ECX],0x0
1000c106  75f2                 JNZ 0x1000c0fa
1000c108  803800               CMP byte ptr [EAX],0x0
1000c10b  75cd                 JNZ 0x1000c0da
1000c10d  5b                   POP EBX
1000c10e  c3                   RET
1000c10f  40                   INC EAX
1000c110  803800               CMP byte ptr [EAX],0x0
1000c113  75c5                 JNZ 0x1000c0da
1000c115  5b                   POP EBX
1000c116  c3                   RET
; undefined 197 bytes at 1000c117
1000c1dc  addr 10011c48
1000c1e0  addr 10011c18

; ==== FUNCTION FUN_1000c1e4 entry=1000c1e4 sig=undefined4 __fastcall FUN_1000c1e4(undefined * param_1)
1000c1e4  890d201c0110         MOV dword ptr [0x10011c20],ECX
1000c1ea  e8c1010000           CALL 0x1000c3b0
1000c1ef  83c404               ADD ESP,0x4
1000c1f2  8b0df4120110         MOV ECX,dword ptr [0x100112f4]
1000c1f8  51                   PUSH ECX
1000c1f9  e8c2a3ffff           CALL 0x100065c0
1000c1fe  83c404               ADD ESP,0x4
1000c201  33c0                 XOR EAX,EAX
1000c203  c705f412011000000000 MOV dword ptr [0x100112f4],0x0
1000c20d  5e                   POP ESI
1000c20e  c3                   RET

; ==== FUNCTION FUN_1000c20f entry=1000c20f sig=undefined FUN_1000c20f(void)
1000c20f  cc                   INT3

; ==== FUNCTION FUN_1000c210 entry=1000c210 sig=undefined FUN_1000c210(void)
1000c210  53                   PUSH EBX
1000c211  56                   PUSH ESI
1000c212  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000c216  57                   PUSH EDI
1000c217  55                   PUSH EBP
1000c218  33ff                 XOR EDI,EDI
1000c21a  668b3d14130110       MOV DI,word ptr [0x10011314]
1000c221  85f6                 TEST ESI,ESI
1000c223  750a                 JNZ 0x1000c22f
1000c225  b8ffffffff           MOV EAX,0xffffffff
1000c22a  5d                   POP EBP
1000c22b  5f                   POP EDI
1000c22c  5e                   POP ESI
1000c22d  5b                   POP EBX
1000c22e  c3                   RET
1000c22f  8d460c               LEA EAX,[ESI + 0xc]
1000c232  50                   PUSH EAX
1000c233  6a15                 PUSH 0x15
1000c235  57                   PUSH EDI
1000c236  6a01                 PUSH 0x1
1000c238  e8330d0000           CALL 0x1000cf70
1000c23d  83c410               ADD ESP,0x10
1000c240  8bd8                 MOV EBX,EAX
1000c242  8d4610               LEA EAX,[ESI + 0x10]
1000c245  50                   PUSH EAX
1000c246  6a14                 PUSH 0x14
1000c248  57                   PUSH EDI
1000c249  6a01                 PUSH 0x1
1000c24b  e8200d0000           CALL 0x1000cf70
1000c250  83c410               ADD ESP,0x10
1000c253  0bd8                 OR EBX,EAX
1000c255  8d4614               LEA EAX,[ESI + 0x14]
1000c258  50                   PUSH EAX
1000c259  6a16                 PUSH 0x16
1000c25b  57                   PUSH EDI
1000c25c  6a01                 PUSH 0x1
1000c25e  e80d0d0000           CALL 0x1000cf70
1000c263  83c410               ADD ESP,0x10
1000c266  0bd8                 OR EBX,EAX
1000c268  8d4618               LEA EAX,[ESI + 0x18]
1000c26b  50                   PUSH EAX
1000c26c  6a17                 PUSH 0x17
1000c26e  57                   PUSH EDI
1000c26f  8d6e1c               LEA EBP,[ESI + 0x1c]
1000c272  6a01                 PUSH 0x1
1000c274  e8f70c0000           CALL 0x1000cf70
1000c279  83c410               ADD ESP,0x10
1000c27c  0bd8                 OR EBX,EAX
1000c27e  55                   PUSH EBP
1000c27f  6a18                 PUSH 0x18
1000c281  57                   PUSH EDI
1000c282  6a01                 PUSH 0x1
1000c284  e8e70c0000           CALL 0x1000cf70
1000c289  83c410               ADD ESP,0x10
1000c28c  0bd8                 OR EBX,EAX
1000c28e  8b4500               MOV EAX,dword ptr [EBP]
1000c291  50                   PUSH EAX
1000c292  e8c9000000           CALL 0x1000c360
1000c297  83c404               ADD ESP,0x4
1000c29a  8d4620               LEA EAX,[ESI + 0x20]
1000c29d  50                   PUSH EAX
1000c29e  6a50                 PUSH 0x50
1000c2a0  57                   PUSH EDI
1000c2a1  6a01                 PUSH 0x1
1000c2a3  e8c80c0000           CALL 0x1000cf70
1000c2a8  83c410               ADD ESP,0x10
1000c2ab  0bd8                 OR EBX,EAX
1000c2ad  8d4624               LEA EAX,[ESI + 0x24]
1000c2b0  50                   PUSH EAX
1000c2b1  6a51                 PUSH 0x51
1000c2b3  57                   PUSH EDI
1000c2b4  6a01                 PUSH 0x1
1000c2b6  e8b50c0000           CALL 0x1000cf70
1000c2bb  83c410               ADD ESP,0x10
1000c2be  0bd8                 OR EBX,EAX
1000c2c0  8d4628               LEA EAX,[ESI + 0x28]
1000c2c3  50                   PUSH EAX
1000c2c4  6a1a                 PUSH 0x1a
1000c2c6  57                   PUSH EDI
1000c2c7  6a00                 PUSH 0x0
1000c2c9  e8a20c0000           CALL 0x1000cf70
1000c2ce  83c410               ADD ESP,0x10
1000c2d1  0bd8                 OR EBX,EAX
1000c2d3  8d4629               LEA EAX,[ESI + 0x29]
1000c2d6  50                   PUSH EAX
1000c2d7  6a19                 PUSH 0x19
1000c2d9  57                   PUSH EDI
1000c2da  6a00                 PUSH 0x0
1000c2dc  e88f0c0000           CALL 0x1000cf70
1000c2e1  83c410               ADD ESP,0x10
1000c2e4  0bd8                 OR EBX,EAX
1000c2e6  8d462a               LEA EAX,[ESI + 0x2a]
1000c2e9  50                   PUSH EAX
1000c2ea  6a54                 PUSH 0x54
1000c2ec  57                   PUSH EDI
1000c2ed  6a00                 PUSH 0x0
1000c2ef  e87c0c0000           CALL 0x1000cf70
1000c2f4  83c410               ADD ESP,0x10
1000c2f7  0bd8                 OR EBX,EAX
1000c2f9  8d462b               LEA EAX,[ESI + 0x2b]
1000c2fc  50                   PUSH EAX
1000c2fd  6a55                 PUSH 0x55
1000c2ff  57                   PUSH EDI
1000c300  6a00                 PUSH 0x0
1000c302  e8690c0000           CALL 0x1000cf70
1000c307  83c410               ADD ESP,0x10
1000c30a  0bd8                 OR EBX,EAX
1000c30c  8d462c               LEA EAX,[ESI + 0x2c]
1000c30f  50                   PUSH EAX
1000c310  6a56                 PUSH 0x56
1000c312  57                   PUSH EDI
1000c313  6a00                 PUSH 0x0
1000c315  e8560c0000           CALL 0x1000cf70
1000c31a  83c410               ADD ESP,0x10
1000c31d  0bd8                 OR EBX,EAX
1000c31f  8d462d               LEA EAX,[ESI + 0x2d]
1000c322  50                   PUSH EAX
1000c323  6a57                 PUSH 0x57
1000c325  57                   PUSH EDI
1000c326  6a00                 PUSH 0x0
1000c328  e8430c0000           CALL 0x1000cf70
1000c32d  83c410               ADD ESP,0x10
1000c330  0bd8                 OR EBX,EAX
1000c332  8d462e               LEA EAX,[ESI + 0x2e]
1000c335  50                   PUSH EAX
1000c336  6a52                 PUSH 0x52
1000c338  57                   PUSH EDI
1000c339  83c62f               ADD ESI,0x2f
1000c33c  6a00                 PUSH 0x0
1000c33e  e82d0c0000           CALL 0x1000cf70
1000c343  83c410               ADD ESP,0x10
1000c346  0bd8                 OR EBX,EAX
1000c348  56                   PUSH ESI
1000c349  6a53                 PUSH 0x53
1000c34b  57                   PUSH EDI
1000c34c  6a00                 PUSH 0x0
1000c34e  e81d0c0000           CALL 0x1000cf70
1000c353  83c410               ADD ESP,0x10
1000c356  0bd8                 OR EBX,EAX
1000c358  8bc3                 MOV EAX,EBX
1000c35a  5d                   POP EBP
1000c35b  5f                   POP EDI
1000c35c  5e                   POP ESI
1000c35d  5b                   POP EBX
1000c35e  c3                   RET

; ==== FUNCTION FUN_1000c35f entry=1000c35f sig=undefined FUN_1000c35f(void)
1000c35f  cc                   INT3

; ==== FUNCTION FUN_1000c360 entry=1000c360 sig=undefined __stdcall FUN_1000c360(char * param_1)
1000c360  8b542404             MOV EDX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_1000c364 entry=1000c364 sig=undefined FUN_1000c364(void)
1000c364  53                   PUSH EBX
1000c365  803a00               CMP byte ptr [EDX],0x0
1000c368  7437                 JZ 0x1000c3a1
1000c36a  8a02                 MOV AL,byte ptr [EDX]
1000c36c  3c30                 CMP AL,0x30
1000c36e  7c10                 JL 0x1000c380
1000c370  3c39                 CMP AL,0x39
1000c372  7f0c                 JG 0x1000c380
1000c374  2c30                 SUB AL,0x30
1000c376  8802                 MOV byte ptr [EDX],AL
1000c378  42                   INC EDX
1000c379  803a00               CMP byte ptr [EDX],0x0
1000c37c  75ec                 JNZ 0x1000c36a
1000c37e  5b                   POP EBX
1000c37f  c3                   RET
1000c380  3c3b                 CMP AL,0x3b
1000c382  7517                 JNZ 0x1000c39b
1000c384  8bc2                 MOV EAX,EDX
1000c386  8d4801               LEA ECX,[EAX + 0x1]
1000c389  8a19                 MOV BL,byte ptr [ECX]
1000c38b  8818                 MOV byte ptr [EAX],BL
1000c38d  8bc1                 MOV EAX,ECX
1000c38f  803900               CMP byte ptr [ECX],0x0
1000c392  75f2                 JNZ 0x1000c386
1000c394  803a00               CMP byte ptr [EDX],0x0
1000c397  75d1                 JNZ 0x1000c36a
1000c399  5b                   POP EBX
1000c39a  c3                   RET
1000c39b  42                   INC EDX
1000c39c  803a00               CMP byte ptr [EDX],0x0
1000c39f  75c9                 JNZ 0x1000c36a
1000c3a1  5b                   POP EBX
1000c3a2  c3                   RET

; ==== FUNCTION FUN_1000c3a3 entry=1000c3a3 sig=undefined FUN_1000c3a3(void)
1000c3a3  cc                   INT3

; ==== FUNCTION FUN_1000c3a4 entry=1000c3a4 sig=undefined FUN_1000c3a4(void)
1000c3a4  cc                   INT3

; ==== FUNCTION FUN_1000c3a5 entry=1000c3a5 sig=undefined FUN_1000c3a5(void)
1000c3a5  cc                   INT3

; ==== FUNCTION FUN_1000c3a6 entry=1000c3a6 sig=undefined FUN_1000c3a6(void)
1000c3a6  cc                   INT3

; ==== FUNCTION FUN_1000c3a7 entry=1000c3a7 sig=undefined FUN_1000c3a7(void)
1000c3a7  cc                   INT3

; ==== FUNCTION FUN_1000c3a8 entry=1000c3a8 sig=undefined FUN_1000c3a8(void)
1000c3a8  cc                   INT3

; ==== FUNCTION FUN_1000c3a9 entry=1000c3a9 sig=undefined FUN_1000c3a9(void)
1000c3a9  cc                   INT3

; ==== FUNCTION FUN_1000c3aa entry=1000c3aa sig=undefined FUN_1000c3aa(void)
1000c3aa  cc                   INT3

; ==== FUNCTION FUN_1000c3ab entry=1000c3ab sig=undefined FUN_1000c3ab(void)
1000c3ab  cc                   INT3

; ==== FUNCTION FUN_1000c3ac entry=1000c3ac sig=undefined FUN_1000c3ac(void)
1000c3ac  cc                   INT3

; ==== FUNCTION FUN_1000c3ad entry=1000c3ad sig=undefined FUN_1000c3ad(void)
1000c3ad  cc                   INT3

; ==== FUNCTION FUN_1000c3ae entry=1000c3ae sig=undefined FUN_1000c3ae(void)
1000c3ae  cc                   INT3

; ==== FUNCTION FUN_1000c3af entry=1000c3af sig=undefined FUN_1000c3af(void)
1000c3af  cc                   INT3

; ==== FUNCTION FUN_1000c3b0 entry=1000c3b0 sig=undefined __stdcall FUN_1000c3b0(int param_1)
1000c3b0  56                   PUSH ESI

; ==== FUNCTION FUN_1000c3b1 entry=1000c3b1 sig=undefined FUN_1000c3b1(void)
1000c3b1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000c3b5  85f6                 TEST ESI,ESI
1000c3b7  745b                 JZ 0x1000c414
1000c3b9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000c3bc  3d141c0110           CMP EAX,0x10011c14
1000c3c1  7451                 JZ 0x1000c414
1000c3c3  50                   PUSH EAX
1000c3c4  e8f7a1ffff           CALL 0x100065c0
1000c3c9  83c404               ADD ESP,0x4
1000c3cc  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000c3cf  50                   PUSH EAX
1000c3d0  e8eba1ffff           CALL 0x100065c0
1000c3d5  83c404               ADD ESP,0x4
1000c3d8  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000c3db  50                   PUSH EAX
1000c3dc  e8dfa1ffff           CALL 0x100065c0
1000c3e1  83c404               ADD ESP,0x4
1000c3e4  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000c3e7  50                   PUSH EAX
1000c3e8  e8d3a1ffff           CALL 0x100065c0
1000c3ed  83c404               ADD ESP,0x4
1000c3f0  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000c3f3  50                   PUSH EAX
1000c3f4  e8c7a1ffff           CALL 0x100065c0
1000c3f9  83c404               ADD ESP,0x4
1000c3fc  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000c3ff  50                   PUSH EAX
1000c400  e8bba1ffff           CALL 0x100065c0
1000c405  83c404               ADD ESP,0x4
1000c408  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000c40b  50                   PUSH EAX
1000c40c  e8afa1ffff           CALL 0x100065c0
1000c411  83c404               ADD ESP,0x4
1000c414  5e                   POP ESI
1000c415  c3                   RET

; ==== FUNCTION FUN_1000c416 entry=1000c416 sig=undefined FUN_1000c416(void)
1000c416  cc                   INT3

; ==== FUNCTION FUN_1000c417 entry=1000c417 sig=undefined FUN_1000c417(void)
1000c417  cc                   INT3

; ==== FUNCTION FUN_1000c418 entry=1000c418 sig=undefined FUN_1000c418(void)
1000c418  cc                   INT3

; ==== FUNCTION FUN_1000c419 entry=1000c419 sig=undefined FUN_1000c419(void)
1000c419  cc                   INT3

; ==== FUNCTION FUN_1000c41a entry=1000c41a sig=undefined FUN_1000c41a(void)
1000c41a  cc                   INT3

; ==== FUNCTION FUN_1000c41b entry=1000c41b sig=undefined FUN_1000c41b(void)
1000c41b  cc                   INT3

; ==== FUNCTION FUN_1000c41c entry=1000c41c sig=undefined FUN_1000c41c(void)
1000c41c  cc                   INT3

; ==== FUNCTION FUN_1000c41d entry=1000c41d sig=undefined FUN_1000c41d(void)
1000c41d  cc                   INT3

; ==== FUNCTION FUN_1000c41e entry=1000c41e sig=undefined FUN_1000c41e(void)
1000c41e  cc                   INT3

; ==== FUNCTION FUN_1000c41f entry=1000c41f sig=undefined FUN_1000c41f(void)
1000c41f  cc                   INT3

; ==== FUNCTION ___init_ctype entry=1000c420 sig=int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
1000c420  83ec18               SUB ESP,0x18
1000c423  53                   PUSH EBX
1000c424  56                   PUSH ESI
1000c425  57                   PUSH EDI
1000c426  55                   PUSH EBP
1000c427  33ff                 XOR EDI,EDI
1000c429  897c2410             MOV dword ptr [ESP + 0x10],EDI
1000c42d  393d48090110         CMP dword ptr [0x10010948],EDI
1000c433  0f8452020000         JZ 0x1000c68b
1000c439  393d58090110         CMP dword ptr [0x10010958],EDI
1000c43f  7521                 JNZ 0x1000c462
1000c441  6858090110           PUSH 0x10010958
1000c446  33c0                 XOR EAX,EAX
1000c448  66a10c130110         MOV AX,[0x1001130c]
1000c44e  6a0b                 PUSH 0xb
1000c450  50                   PUSH EAX
1000c451  57                   PUSH EDI
1000c452  e8190b0000           CALL 0x1000cf70
1000c457  83c410               ADD ESP,0x10
1000c45a  85c0                 TEST EAX,EAX
1000c45c  0f85ec010000         JNZ 0x1000c64e
1000c462  6802020000           PUSH 0x202
1000c467  e874a1ffff           CALL 0x100065e0
1000c46c  83c404               ADD ESP,0x4
1000c46f  8bf0                 MOV ESI,EAX
1000c471  6802020000           PUSH 0x202
1000c476  e865a1ffff           CALL 0x100065e0
1000c47b  83c404               ADD ESP,0x4
1000c47e  8be8                 MOV EBP,EAX
1000c480  6801010000           PUSH 0x101
1000c485  e856a1ffff           CALL 0x100065e0
1000c48a  83c404               ADD ESP,0x4
1000c48d  8bf8                 MOV EDI,EAX
1000c48f  6802020000           PUSH 0x202
1000c494  e847a1ffff           CALL 0x100065e0
1000c499  89442414             MOV dword ptr [ESP + 0x14],EAX
1000c49d  83c404               ADD ESP,0x4
1000c4a0  85f6                 TEST ESI,ESI
1000c4a2  0f84ae010000         JZ 0x1000c656
1000c4a8  85ed                 TEST EBP,EBP
1000c4aa  0f84a6010000         JZ 0x1000c656
1000c4b0  85ff                 TEST EDI,EDI
1000c4b2  0f849e010000         JZ 0x1000c656
1000c4b8  85c0                 TEST EAX,EAX
1000c4ba  0f8496010000         JZ 0x1000c656
1000c4c0  8bcf                 MOV ECX,EDI
1000c4c2  33c0                 XOR EAX,EAX
1000c4c4  8801                 MOV byte ptr [ECX],AL
1000c4c6  41                   INC ECX
1000c4c7  40                   INC EAX
1000c4c8  3d00010000           CMP EAX,0x100
1000c4cd  7cf5                 JL 0x1000c4c4
1000c4cf  8d442414             LEA EAX,[ESP + 0x14]
1000c4d3  8b0d58090110         MOV ECX,dword ptr [0x10010958]
1000c4d9  50                   PUSH EAX
1000c4da  51                   PUSH ECX
1000c4db  ff151c420110         CALL dword ptr [0x1001421c]
1000c4e1  85c0                 TEST EAX,EAX
1000c4e3  0f846d010000         JZ 0x1000c656
1000c4e9  837c241402           CMP dword ptr [ESP + 0x14],0x2
1000c4ee  0f8762010000         JA 0x1000c656
1000c4f4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c4f8  25ffff0000           AND EAX,0xffff
1000c4fd  a34c070110           MOV [0x1001074c],EAX
1000c502  83f801               CMP EAX,0x1
1000c505  7e34                 JLE 0x1000c53b
1000c507  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000c50c  8d5c241a             LEA EBX,[ESP + 0x1a]
1000c510  7429                 JZ 0x1000c53b
1000c512  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000c515  84d2                 TEST DL,DL
1000c517  7422                 JZ 0x1000c53b
1000c519  33c0                 XOR EAX,EAX
1000c51b  33c9                 XOR ECX,ECX
1000c51d  8a03                 MOV AL,byte ptr [EBX]
1000c51f  8aca                 MOV CL,DL
1000c521  3bc8                 CMP ECX,EAX
1000c523  7c0e                 JL 0x1000c533
1000c525  c6043800             MOV byte ptr [EAX + EDI*0x1],0x0
1000c529  40                   INC EAX
1000c52a  33c9                 XOR ECX,ECX
1000c52c  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000c52f  3bc8                 CMP ECX,EAX
1000c531  7df2                 JGE 0x1000c525
1000c533  83c302               ADD EBX,0x2
1000c536  803b00               CMP byte ptr [EBX],0x0
1000c539  75d7                 JNZ 0x1000c512
1000c53b  6a00                 PUSH 0x0
1000c53d  8d4602               LEA EAX,[ESI + 0x2]
1000c540  6a00                 PUSH 0x0
1000c542  50                   PUSH EAX
1000c543  6800010000           PUSH 0x100
1000c548  57                   PUSH EDI
1000c549  6a01                 PUSH 0x1
1000c54b  e850c7ffff           CALL 0x10008ca0
1000c550  83c418               ADD ESP,0x18
1000c553  85c0                 TEST EAX,EAX
1000c555  0f84fb000000         JZ 0x1000c656
1000c55b  66c7060000           MOV word ptr [ESI],0x0
1000c560  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000c564  33c0                 XOR EAX,EAX
1000c566  668901               MOV word ptr [ECX],AX
1000c569  83c102               ADD ECX,0x2
1000c56c  40                   INC EAX
1000c56d  3d00010000           CMP EAX,0x100
1000c572  7cf2                 JL 0x1000c566
1000c574  6a00                 PUSH 0x0
1000c576  8d4502               LEA EAX,[EBP + 0x2]
1000c579  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000c57d  6a00                 PUSH 0x0
1000c57f  50                   PUSH EAX
1000c580  6800010000           PUSH 0x100
1000c585  51                   PUSH ECX
1000c586  6a01                 PUSH 0x1
1000c588  e853c5ffff           CALL 0x10008ae0
1000c58d  83c418               ADD ESP,0x18
1000c590  85c0                 TEST EAX,EAX
1000c592  0f84be000000         JZ 0x1000c656
1000c598  66c745000000         MOV word ptr [EBP],0x0
1000c59e  833d4c07011001       CMP dword ptr [0x1001074c],0x1
1000c5a5  7e3c                 JLE 0x1000c5e3
1000c5a7  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000c5ac  8d5c241a             LEA EBX,[ESP + 0x1a]
1000c5b0  7431                 JZ 0x1000c5e3
1000c5b2  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000c5b5  84d2                 TEST DL,DL
1000c5b7  742a                 JZ 0x1000c5e3
1000c5b9  33c0                 XOR EAX,EAX
1000c5bb  33c9                 XOR ECX,ECX
1000c5bd  8a03                 MOV AL,byte ptr [EBX]
1000c5bf  8aca                 MOV CL,DL
1000c5c1  3bc8                 CMP ECX,EAX
1000c5c3  7c16                 JL 0x1000c5db
1000c5c5  8d544602             LEA EDX,[ESI + EAX*0x2 + 0x2]
1000c5c9  66c7020080           MOV word ptr [EDX],0x8000
1000c5ce  83c202               ADD EDX,0x2
1000c5d1  40                   INC EAX
1000c5d2  33c9                 XOR ECX,ECX
1000c5d4  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000c5d7  3bc8                 CMP ECX,EAX
1000c5d9  7dee                 JGE 0x1000c5c9
1000c5db  83c302               ADD EBX,0x2
1000c5de  803b00               CMP byte ptr [EBX],0x0
1000c5e1  75cf                 JNZ 0x1000c5b2
1000c5e3  8d4602               LEA EAX,[ESI + 0x2]
1000c5e6  8d4d02               LEA ECX,[EBP + 0x2]
1000c5e9  a340050110           MOV [0x10010540],EAX
1000c5ee  890d44050110         MOV dword ptr [0x10010544],ECX
1000c5f4  833df812011000       CMP dword ptr [0x100112f8],0x0
1000c5fb  740e                 JZ 0x1000c60b
1000c5fd  a1f8120110           MOV EAX,[0x100112f8]
1000c602  50                   PUSH EAX
1000c603  e8b89fffff           CALL 0x100065c0
1000c608  83c404               ADD ESP,0x4
1000c60b  833dfc12011000       CMP dword ptr [0x100112fc],0x0
1000c612  8935f8120110         MOV dword ptr [0x100112f8],ESI
1000c618  740e                 JZ 0x1000c628
1000c61a  a1fc120110           MOV EAX,[0x100112fc]
1000c61f  50                   PUSH EAX
1000c620  e89b9fffff           CALL 0x100065c0
1000c625  83c404               ADD ESP,0x4
1000c628  57                   PUSH EDI
1000c629  892dfc120110         MOV dword ptr [0x100112fc],EBP
1000c62f  e88c9fffff           CALL 0x100065c0
1000c634  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c638  83c404               ADD ESP,0x4
1000c63b  50                   PUSH EAX
1000c63c  e87f9fffff           CALL 0x100065c0
1000c641  83c404               ADD ESP,0x4
1000c644  33c0                 XOR EAX,EAX
1000c646  5d                   POP EBP
1000c647  5f                   POP EDI
1000c648  5e                   POP ESI
1000c649  5b                   POP EBX
1000c64a  83c418               ADD ESP,0x18
1000c64d  c3                   RET
1000c64e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000c652  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000c656  56                   PUSH ESI
1000c657  e8649fffff           CALL 0x100065c0
1000c65c  83c404               ADD ESP,0x4
1000c65f  55                   PUSH EBP
1000c660  e85b9fffff           CALL 0x100065c0
1000c665  83c404               ADD ESP,0x4
1000c668  57                   PUSH EDI
1000c669  e8529fffff           CALL 0x100065c0
1000c66e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c672  83c404               ADD ESP,0x4
1000c675  50                   PUSH EAX
1000c676  e8459fffff           CALL 0x100065c0
1000c67b  83c404               ADD ESP,0x4
1000c67e  b801000000           MOV EAX,0x1
1000c683  5d                   POP EBP
1000c684  5f                   POP EDI
1000c685  5e                   POP ESI
1000c686  5b                   POP EBX
1000c687  83c418               ADD ESP,0x18
1000c68a  c3                   RET
1000c68b  b84a050110           MOV EAX,0x1001054a
1000c690  8b0df8120110         MOV ECX,dword ptr [0x100112f8]
1000c696  51                   PUSH ECX
1000c697  a340050110           MOV [0x10010540],EAX
1000c69c  a344050110           MOV [0x10010544],EAX
1000c6a1  e81a9fffff           CALL 0x100065c0
1000c6a6  83c404               ADD ESP,0x4
1000c6a9  8b0dfc120110         MOV ECX,dword ptr [0x100112fc]
1000c6af  51                   PUSH ECX
1000c6b0  e80b9fffff           CALL 0x100065c0
1000c6b5  83c404               ADD ESP,0x4
1000c6b8  33c0                 XOR EAX,EAX
1000c6ba  a3f8120110           MOV [0x100112f8],EAX
1000c6bf  a3fc120110           MOV [0x100112fc],EAX
1000c6c4  5d                   POP EBP
1000c6c5  5f                   POP EDI
1000c6c6  5e                   POP ESI
1000c6c7  5b                   POP EBX
1000c6c8  83c418               ADD ESP,0x18
1000c6cb  c3                   RET
; undefined 4 bytes at 1000c6cc

; ==== FUNCTION FUN_1000c6d0 entry=1000c6d0 sig=undefined4 __stdcall FUN_1000c6d0(void)
1000c6d0  33c0                 XOR EAX,EAX
1000c6d2  c3                   RET
; undefined 13 bytes at 1000c6d3

; ==== FUNCTION _strcspn entry=1000c6e0 sig=size_t __cdecl _strcspn(char * _Str, char * _Control)
1000c6e0  55                   PUSH EBP
1000c6e1  8bec                 MOV EBP,ESP
1000c6e3  56                   PUSH ESI
1000c6e4  33c0                 XOR EAX,EAX
1000c6e6  50                   PUSH EAX
1000c6e7  50                   PUSH EAX
1000c6e8  50                   PUSH EAX
1000c6e9  50                   PUSH EAX
1000c6ea  50                   PUSH EAX
1000c6eb  50                   PUSH EAX
1000c6ec  50                   PUSH EAX
1000c6ed  50                   PUSH EAX
1000c6ee  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000c6f1  2e8bc0               MOV EAX,EAX
1000c6f4  8a02                 MOV AL,byte ptr [EDX]
1000c6f6  0ac0                 OR AL,AL
1000c6f8  7407                 JZ 0x1000c701
1000c6fa  42                   INC EDX
1000c6fb  0fab0424             BTS [ESP],EAX
1000c6ff  ebf3                 JMP 0x1000c6f4
1000c701  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000c704  83c9ff               OR ECX,0xffffffff
1000c707  90                   NOP
1000c708  41                   INC ECX
1000c709  8a06                 MOV AL,byte ptr [ESI]
1000c70b  0ac0                 OR AL,AL
1000c70d  7407                 JZ 0x1000c716
1000c70f  46                   INC ESI
1000c710  0fa30424             BT [ESP],EAX
1000c714  73f2                 JNC 0x1000c708
1000c716  8bc1                 MOV EAX,ECX
1000c718  83c420               ADD ESP,0x20
1000c71b  5e                   POP ESI
1000c71c  c9                   LEAVE
1000c71d  c3                   RET
; undefined 2 bytes at 1000c71e

; ==== FUNCTION _strpbrk entry=1000c720 sig=char * __cdecl _strpbrk(char * _Str, char * _Control)
1000c720  55                   PUSH EBP
1000c721  8bec                 MOV EBP,ESP
1000c723  56                   PUSH ESI
1000c724  33c0                 XOR EAX,EAX
1000c726  50                   PUSH EAX
1000c727  50                   PUSH EAX
1000c728  50                   PUSH EAX
1000c729  50                   PUSH EAX
1000c72a  50                   PUSH EAX
1000c72b  50                   PUSH EAX
1000c72c  50                   PUSH EAX
1000c72d  50                   PUSH EAX
1000c72e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000c731  2e8bc0               MOV EAX,EAX
1000c734  8a02                 MOV AL,byte ptr [EDX]
1000c736  0ac0                 OR AL,AL
1000c738  7407                 JZ 0x1000c741
1000c73a  42                   INC EDX
1000c73b  0fab0424             BTS [ESP],EAX
1000c73f  ebf3                 JMP 0x1000c734
1000c741  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000c744  8a06                 MOV AL,byte ptr [ESI]
1000c746  0ac0                 OR AL,AL
1000c748  740a                 JZ 0x1000c754
1000c74a  46                   INC ESI
1000c74b  0fa30424             BT [ESP],EAX
1000c74f  73f3                 JNC 0x1000c744
1000c751  8d46ff               LEA EAX,[ESI + -0x1]
1000c754  83c420               ADD ESP,0x20
1000c757  5e                   POP ESI
1000c758  c9                   LEAVE
1000c759  c3                   RET
; undefined 6 bytes at 1000c75a

; ==== FUNCTION FUN_1000c760 entry=1000c760 sig=int __cdecl FUN_1000c760(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
1000c760  53                   PUSH EBX
1000c761  a1201b0110           MOV EAX,[0x10011b20]
1000c766  56                   PUSH ESI
1000c767  85c0                 TEST EAX,EAX
1000c769  57                   PUSH EDI
1000c76a  55                   PUSH EBP
1000c76b  754f                 JNZ 0x1000c7bc
1000c76d  6a00                 PUSH 0x0
1000c76f  8b3550420110         MOV ESI,dword ptr [0x10014250]
1000c775  6a00                 PUSH 0x0
1000c777  6a01                 PUSH 0x1
1000c779  684ce40010           PUSH 0x1000e44c
1000c77e  6800010000           PUSH 0x100
1000c783  6a00                 PUSH 0x0
1000c785  ffd6                 CALL ESI
1000c787  85c0                 TEST EAX,EAX
1000c789  7407                 JZ 0x1000c792
1000c78b  b802000000           MOV EAX,0x2
1000c790  eb30                 JMP 0x1000c7c2
1000c792  6a00                 PUSH 0x0
1000c794  6a00                 PUSH 0x0
1000c796  6a01                 PUSH 0x1
1000c798  6850e40010           PUSH 0x1000e450
1000c79d  6800010000           PUSH 0x100
1000c7a2  6a00                 PUSH 0x0
1000c7a4  ff1554420110         CALL dword ptr [0x10014254]
1000c7aa  85c0                 TEST EAX,EAX
1000c7ac  7407                 JZ 0x1000c7b5
1000c7ae  b801000000           MOV EAX,0x1
1000c7b3  eb0d                 JMP 0x1000c7c2
1000c7b5  33c0                 XOR EAX,EAX
1000c7b7  5d                   POP EBP
1000c7b8  5f                   POP EDI
1000c7b9  5e                   POP ESI
1000c7ba  5b                   POP EBX
1000c7bb  c3                   RET
1000c7bc  8b3550420110         MOV ESI,dword ptr [0x10014250]
1000c7c2  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000c7c6  a3201b0110           MOV [0x10011b20],EAX
1000c7cb  85ff                 TEST EDI,EDI
1000c7cd  7e15                 JLE 0x1000c7e4
1000c7cf  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000c7d3  57                   PUSH EDI
1000c7d4  50                   PUSH EAX
1000c7d5  e8b6010000           CALL 0x1000c990
1000c7da  83c408               ADD ESP,0x8
1000c7dd  8bf8                 MOV EDI,EAX
1000c7df  a1201b0110           MOV EAX,[0x10011b20]
1000c7e4  a3201b0110           MOV [0x10011b20],EAX
1000c7e9  83f802               CMP EAX,0x2
1000c7ec  7521                 JNZ 0x1000c80f
1000c7ee  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000c7f2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000c7f6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000c7fa  50                   PUSH EAX
1000c7fb  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000c7ff  51                   PUSH ECX
1000c800  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000c804  57                   PUSH EDI
1000c805  52                   PUSH EDX
1000c806  50                   PUSH EAX
1000c807  51                   PUSH ECX
1000c808  ffd6                 CALL ESI
1000c80a  5d                   POP EBP
1000c80b  5f                   POP EDI
1000c80c  5e                   POP ESI
1000c80d  5b                   POP EBX
1000c80e  c3                   RET
1000c80f  a3201b0110           MOV [0x10011b20],EAX
1000c814  83f801               CMP EAX,0x1
1000c817  0f85d2000000         JNZ 0x1000c8ef
1000c81d  33f6                 XOR ESI,ESI
1000c81f  3974242c             CMP dword ptr [ESP + 0x2c],ESI
1000c823  7509                 JNZ 0x1000c82e
1000c825  a158090110           MOV EAX,[0x10010958]
1000c82a  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000c82e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000c832  6a00                 PUSH 0x0
1000c834  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000c838  6a00                 PUSH 0x0
1000c83a  57                   PUSH EDI
1000c83b  50                   PUSH EAX
1000c83c  6a09                 PUSH 0x9
1000c83e  51                   PUSH ECX
1000c83f  ff15f8410110         CALL dword ptr [0x100141f8]
1000c845  8be8                 MOV EBP,EAX
1000c847  85ed                 TEST EBP,EBP
1000c849  7507                 JNZ 0x1000c852
1000c84b  33c0                 XOR EAX,EAX
1000c84d  5d                   POP EBP
1000c84e  5f                   POP EDI
1000c84f  5e                   POP ESI
1000c850  5b                   POP EBX
1000c851  c3                   RET
1000c852  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
1000c859  50                   PUSH EAX
1000c85a  e8819dffff           CALL 0x100065e0
1000c85f  83c404               ADD ESP,0x4
1000c862  8bd8                 MOV EBX,EAX
1000c864  85db                 TEST EBX,EBX
1000c866  7507                 JNZ 0x1000c86f
1000c868  33c0                 XOR EAX,EAX
1000c86a  5d                   POP EBP
1000c86b  5f                   POP EDI
1000c86c  5e                   POP ESI
1000c86d  5b                   POP EBX
1000c86e  c3                   RET
1000c86f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000c873  55                   PUSH EBP
1000c874  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000c878  53                   PUSH EBX
1000c879  57                   PUSH EDI
1000c87a  50                   PUSH EAX
1000c87b  6a01                 PUSH 0x1
1000c87d  51                   PUSH ECX
1000c87e  ff15f8410110         CALL dword ptr [0x100141f8]
1000c884  85c0                 TEST EAX,EAX
1000c886  7453                 JZ 0x1000c8db
1000c888  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000c88c  6a00                 PUSH 0x0
1000c88e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000c892  6a00                 PUSH 0x0
1000c894  55                   PUSH EBP
1000c895  53                   PUSH EBX
1000c896  50                   PUSH EAX
1000c897  51                   PUSH ECX
1000c898  ff1554420110         CALL dword ptr [0x10014254]
1000c89e  8bf8                 MOV EDI,EAX
1000c8a0  85ff                 TEST EDI,EDI
1000c8a2  7437                 JZ 0x1000c8db
1000c8a4  f644241904           TEST byte ptr [ESP + 0x19],0x4
1000c8a9  7449                 JZ 0x1000c8f4
1000c8ab  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000c8af  85c0                 TEST EAX,EAX
1000c8b1  0f84bb000000         JZ 0x1000c972
1000c8b7  3bc7                 CMP EAX,EDI
1000c8b9  7c20                 JL 0x1000c8db
1000c8bb  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000c8bf  50                   PUSH EAX
1000c8c0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000c8c4  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000c8c8  50                   PUSH EAX
1000c8c9  55                   PUSH EBP
1000c8ca  53                   PUSH EBX
1000c8cb  51                   PUSH ECX
1000c8cc  52                   PUSH EDX
1000c8cd  ff1554420110         CALL dword ptr [0x10014254]
1000c8d3  85c0                 TEST EAX,EAX
1000c8d5  0f8597000000         JNZ 0x1000c972
1000c8db  53                   PUSH EBX
1000c8dc  e8df9cffff           CALL 0x100065c0
1000c8e1  83c404               ADD ESP,0x4
1000c8e4  56                   PUSH ESI
1000c8e5  e8d69cffff           CALL 0x100065c0
1000c8ea  83c404               ADD ESP,0x4
1000c8ed  33c0                 XOR EAX,EAX
1000c8ef  5d                   POP EBP
1000c8f0  5f                   POP EDI
1000c8f1  5e                   POP ESI
1000c8f2  5b                   POP EBX
1000c8f3  c3                   RET
1000c8f4  8d047d00000000       LEA EAX,[EDI*0x2 + 0x0]
1000c8fb  50                   PUSH EAX
1000c8fc  e8df9cffff           CALL 0x100065e0
1000c901  83c404               ADD ESP,0x4
1000c904  8bf0                 MOV ESI,EAX
1000c906  85f6                 TEST ESI,ESI
1000c908  74d1                 JZ 0x1000c8db
1000c90a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000c90e  57                   PUSH EDI
1000c90f  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000c913  56                   PUSH ESI
1000c914  55                   PUSH EBP
1000c915  53                   PUSH EBX
1000c916  50                   PUSH EAX
1000c917  51                   PUSH ECX
1000c918  ff1554420110         CALL dword ptr [0x10014254]
1000c91e  85c0                 TEST EAX,EAX
1000c920  74b9                 JZ 0x1000c8db
1000c922  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000c926  6a00                 PUSH 0x0
1000c928  6a00                 PUSH 0x0
1000c92a  85c0                 TEST EAX,EAX
1000c92c  7520                 JNZ 0x1000c94e
1000c92e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000c932  6a00                 PUSH 0x0
1000c934  6a00                 PUSH 0x0
1000c936  8b2d58410110         MOV EBP,dword ptr [0x10014158]
1000c93c  57                   PUSH EDI
1000c93d  56                   PUSH ESI
1000c93e  6820020000           PUSH 0x220
1000c943  50                   PUSH EAX
1000c944  ffd5                 CALL EBP
1000c946  8bf8                 MOV EDI,EAX
1000c948  85ff                 TEST EDI,EDI
1000c94a  7526                 JNZ 0x1000c972
1000c94c  eb8d                 JMP 0x1000c8db
1000c94e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
1000c952  50                   PUSH EAX
1000c953  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000c957  8b2d58410110         MOV EBP,dword ptr [0x10014158]
1000c95d  50                   PUSH EAX
1000c95e  57                   PUSH EDI
1000c95f  56                   PUSH ESI
1000c960  6820020000           PUSH 0x220
1000c965  51                   PUSH ECX
1000c966  ffd5                 CALL EBP
1000c968  8bf8                 MOV EDI,EAX
1000c96a  85ff                 TEST EDI,EDI
1000c96c  0f8469ffffff         JZ 0x1000c8db
1000c972  53                   PUSH EBX
1000c973  e8489cffff           CALL 0x100065c0
1000c978  83c404               ADD ESP,0x4
1000c97b  56                   PUSH ESI
1000c97c  e83f9cffff           CALL 0x100065c0
1000c981  83c404               ADD ESP,0x4
1000c984  8bc7                 MOV EAX,EDI
1000c986  5d                   POP EBP
1000c987  5f                   POP EDI
1000c988  5e                   POP ESI
1000c989  5b                   POP EBX
1000c98a  c3                   RET
; undefined 5 bytes at 1000c98b

; ==== FUNCTION FUN_1000c990 entry=1000c990 sig=int __cdecl FUN_1000c990(char * param_1, int param_2)
1000c990  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000c994  56                   PUSH ESI
1000c995  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000c999  57                   PUSH EDI
1000c99a  8bfa                 MOV EDI,EDX
1000c99c  85c0                 TEST EAX,EAX
1000c99e  8d70ff               LEA ESI,[EAX + -0x1]
1000c9a1  740d                 JZ 0x1000c9b0
1000c9a3  803f00               CMP byte ptr [EDI],0x0
1000c9a6  740d                 JZ 0x1000c9b5
1000c9a8  47                   INC EDI
1000c9a9  8bce                 MOV ECX,ESI
1000c9ab  4e                   DEC ESI
1000c9ac  85c9                 TEST ECX,ECX
1000c9ae  75f3                 JNZ 0x1000c9a3
1000c9b0  803f00               CMP byte ptr [EDI],0x0
1000c9b3  7504                 JNZ 0x1000c9b9
1000c9b5  2bfa                 SUB EDI,EDX
1000c9b7  8bc7                 MOV EAX,EDI
1000c9b9  5f                   POP EDI
1000c9ba  5e                   POP ESI
1000c9bb  c3                   RET
; undefined 4 bytes at 1000c9bc

; ==== FUNCTION __allmul entry=1000c9c0 sig=longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
1000c9c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c9c4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000c9c8  0bc8                 OR ECX,EAX
1000c9ca  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000c9ce  7509                 JNZ 0x1000c9d9
1000c9d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c9d4  f7e1                 MUL ECX
1000c9d6  c21000               RET 0x10
1000c9d9  53                   PUSH EBX
1000c9da  f7e1                 MUL ECX
1000c9dc  8bd8                 MOV EBX,EAX
1000c9de  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c9e2  f7642414             MUL dword ptr [ESP + 0x14]
1000c9e6  03d8                 ADD EBX,EAX
1000c9e8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c9ec  f7e1                 MUL ECX
1000c9ee  03d3                 ADD EDX,EBX
1000c9f0  5b                   POP EBX
1000c9f1  c21000               RET 0x10
; undefined 12 bytes at 1000c9f4

; ==== FUNCTION _mbtowc entry=1000ca00 sig=int __cdecl _mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
1000ca00  833db030011000       CMP dword ptr [0x100130b0],0x0
1000ca07  56                   PUSH ESI
1000ca08  57                   PUSH EDI
1000ca09  7411                 JZ 0x1000ca1c
1000ca0b  6a13                 PUSH 0x13
1000ca0d  be01000000           MOV ESI,0x1
1000ca12  e899a1ffff           CALL 0x10006bb0
1000ca17  83c404               ADD ESP,0x4
1000ca1a  eb08                 JMP 0x1000ca24
1000ca1c  33f6                 XOR ESI,ESI
1000ca1e  ff05b4300110         INC dword ptr [0x100130b4]
1000ca24  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000ca28  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000ca2c  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000ca30  50                   PUSH EAX
1000ca31  51                   PUSH ECX
1000ca32  52                   PUSH EDX
1000ca33  e828000000           CALL 0x1000ca60
1000ca38  83c40c               ADD ESP,0xc
1000ca3b  8bf8                 MOV EDI,EAX
1000ca3d  85f6                 TEST ESI,ESI
1000ca3f  740f                 JZ 0x1000ca50
1000ca41  6a13                 PUSH 0x13
1000ca43  e8d8a1ffff           CALL 0x10006c20
1000ca48  83c404               ADD ESP,0x4
1000ca4b  8bc7                 MOV EAX,EDI
1000ca4d  5f                   POP EDI
1000ca4e  5e                   POP ESI
1000ca4f  c3                   RET
1000ca50  8bc7                 MOV EAX,EDI
1000ca52  ff0db4300110         DEC dword ptr [0x100130b4]
1000ca58  5f                   POP EDI
1000ca59  5e                   POP ESI
1000ca5a  c3                   RET
; undefined 5 bytes at 1000ca5b

; ==== FUNCTION __mbtowc_lk entry=1000ca60 sig=uint __cdecl __mbtowc_lk(LPWSTR param_1, byte * param_2, uint param_3)
1000ca60  56                   PUSH ESI
1000ca61  57                   PUSH EDI
1000ca62  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000ca66  85f6                 TEST ESI,ESI
1000ca68  0f84f2000000         JZ 0x1000cb60
1000ca6e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000ca72  85ff                 TEST EDI,EDI
1000ca74  0f84e6000000         JZ 0x1000cb60
1000ca7a  8a06                 MOV AL,byte ptr [ESI]
1000ca7c  84c0                 TEST AL,AL
1000ca7e  7512                 JNZ 0x1000ca92
1000ca80  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000ca84  85c9                 TEST ECX,ECX
1000ca86  7405                 JZ 0x1000ca8d
1000ca88  66c7010000           MOV word ptr [ECX],0x0
1000ca8d  33c0                 XOR EAX,EAX
1000ca8f  5f                   POP EDI
1000ca90  5e                   POP ESI
1000ca91  c3                   RET
1000ca92  833d4809011000       CMP dword ptr [0x10010948],0x0
1000ca99  7517                 JNZ 0x1000cab2
1000ca9b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000ca9f  85c9                 TEST ECX,ECX
1000caa1  7407                 JZ 0x1000caaa
1000caa3  660fb6c0             MOVZX AX,AL
1000caa7  668901               MOV word ptr [ECX],AX
1000caaa  b801000000           MOV EAX,0x1
1000caaf  5f                   POP EDI
1000cab0  5e                   POP ESI
1000cab1  c3                   RET
1000cab2  33c9                 XOR ECX,ECX
1000cab4  8ac8                 MOV CL,AL
1000cab6  a140050110           MOV EAX,[0x10010540]
1000cabb  f644480180           TEST byte ptr [EAX + ECX*0x2 + 0x1],0x80
1000cac0  7461                 JZ 0x1000cb23
1000cac2  833d4c07011001       CMP dword ptr [0x1001074c],0x1
1000cac9  7e2f                 JLE 0x1000cafa
1000cacb  3b3d4c070110         CMP EDI,dword ptr [0x1001074c]
1000cad1  7c2d                 JL 0x1000cb00
1000cad3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000cad7  83f901               CMP ECX,0x1
1000cada  1bc0                 SBB EAX,EAX
1000cadc  40                   INC EAX
1000cadd  8b1558090110         MOV EDX,dword ptr [0x10010958]
1000cae3  50                   PUSH EAX
1000cae4  51                   PUSH ECX
1000cae5  8b0d4c070110         MOV ECX,dword ptr [0x1001074c]
1000caeb  51                   PUSH ECX
1000caec  56                   PUSH ESI
1000caed  6a09                 PUSH 0x9
1000caef  52                   PUSH EDX
1000caf0  ff15f8410110         CALL dword ptr [0x100141f8]
1000caf6  85c0                 TEST EAX,EAX
1000caf8  750e                 JNZ 0x1000cb08
1000cafa  3b3d4c070110         CMP EDI,dword ptr [0x1001074c]
1000cb00  720e                 JC 0x1000cb10
1000cb02  807e0100             CMP byte ptr [ESI + 0x1],0x0
1000cb06  7408                 JZ 0x1000cb10
1000cb08  a14c070110           MOV EAX,[0x1001074c]
1000cb0d  5f                   POP EDI
1000cb0e  5e                   POP ESI
1000cb0f  c3                   RET
1000cb10  e8abe0ffff           CALL 0x1000abc0
1000cb15  5f                   POP EDI
1000cb16  c7002a000000         MOV dword ptr [EAX],0x2a
1000cb1c  b8ffffffff           MOV EAX,0xffffffff
1000cb21  5e                   POP ESI
1000cb22  c3                   RET
1000cb23  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000cb27  83f901               CMP ECX,0x1
1000cb2a  1bc0                 SBB EAX,EAX
1000cb2c  40                   INC EAX
1000cb2d  50                   PUSH EAX
1000cb2e  51                   PUSH ECX
1000cb2f  6a01                 PUSH 0x1
1000cb31  8b0d58090110         MOV ECX,dword ptr [0x10010958]
1000cb37  56                   PUSH ESI
1000cb38  6a09                 PUSH 0x9
1000cb3a  51                   PUSH ECX
1000cb3b  ff15f8410110         CALL dword ptr [0x100141f8]
1000cb41  85c0                 TEST EAX,EAX
1000cb43  7513                 JNZ 0x1000cb58
1000cb45  e876e0ffff           CALL 0x1000abc0
1000cb4a  5f                   POP EDI
1000cb4b  c7002a000000         MOV dword ptr [EAX],0x2a
1000cb51  b8ffffffff           MOV EAX,0xffffffff
1000cb56  5e                   POP ESI
1000cb57  c3                   RET
1000cb58  b801000000           MOV EAX,0x1
1000cb5d  5f                   POP EDI
1000cb5e  5e                   POP ESI
1000cb5f  c3                   RET
1000cb60  33c0                 XOR EAX,EAX
1000cb62  5f                   POP EDI
1000cb63  5e                   POP ESI
1000cb64  c3                   RET
; undefined 11 bytes at 1000cb65

; ==== FUNCTION _isspace entry=1000cb70 sig=int __cdecl _isspace(int _C)
1000cb70  833d4c07011001       CMP dword ptr [0x1001074c],0x1
1000cb77  7e10                 JLE 0x1000cb89
1000cb79  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000cb7d  6a08                 PUSH 0x8
1000cb7f  51                   PUSH ECX
1000cb80  e8bb98ffff           CALL 0x10006440
1000cb85  83c408               ADD ESP,0x8
1000cb88  c3                   RET
1000cb89  8b1540050110         MOV EDX,dword ptr [0x10010540]
1000cb8f  33c0                 XOR EAX,EAX
1000cb91  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000cb95  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000cb99  83e008               AND EAX,0x8
1000cb9c  c3                   RET
; undefined 3 bytes at 1000cb9d

; ==== FUNCTION FID_conflict:_ungetc entry=1000cba0 sig=int __cdecl FID_conflict:_ungetc(int _Ch, FILE * _File)
1000cba0  53                   PUSH EBX
1000cba1  56                   PUSH ESI
1000cba2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000cba6  83fbff               CMP EBX,-0x1
1000cba9  7475                 JZ 0x1000cc20
1000cbab  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000cbaf  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000cbb2  a801                 TEST AL,0x1
1000cbb4  7508                 JNZ 0x1000cbbe
1000cbb6  a880                 TEST AL,0x80
1000cbb8  7466                 JZ 0x1000cc20
1000cbba  a802                 TEST AL,0x2
1000cbbc  7562                 JNZ 0x1000cc20
1000cbbe  837e0800             CMP dword ptr [ESI + 0x8],0x0
1000cbc2  7509                 JNZ 0x1000cbcd
1000cbc4  56                   PUSH ESI
1000cbc5  e856e2ffff           CALL 0x1000ae20
1000cbca  83c404               ADD ESP,0x4
1000cbcd  8b06                 MOV EAX,dword ptr [ESI]
1000cbcf  394608               CMP dword ptr [ESI + 0x8],EAX
1000cbd2  7511                 JNZ 0x1000cbe5
1000cbd4  837e0400             CMP dword ptr [ESI + 0x4],0x0
1000cbd8  7408                 JZ 0x1000cbe2
1000cbda  b8ffffffff           MOV EAX,0xffffffff
1000cbdf  5e                   POP ESI
1000cbe0  5b                   POP EBX
1000cbe1  c3                   RET
1000cbe2  40                   INC EAX
1000cbe3  8906                 MOV dword ptr [ESI],EAX
1000cbe5  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000cbe9  8b06                 MOV EAX,dword ptr [ESI]
1000cbeb  7412                 JZ 0x1000cbff
1000cbed  48                   DEC EAX
1000cbee  8906                 MOV dword ptr [ESI],EAX
1000cbf0  3818                 CMP byte ptr [EAX],BL
1000cbf2  7410                 JZ 0x1000cc04
1000cbf4  40                   INC EAX
1000cbf5  8906                 MOV dword ptr [ESI],EAX
1000cbf7  b8ffffffff           MOV EAX,0xffffffff
1000cbfc  5e                   POP ESI
1000cbfd  5b                   POP EBX
1000cbfe  c3                   RET
1000cbff  48                   DEC EAX
1000cc00  8906                 MOV dword ptr [ESI],EAX
1000cc02  8818                 MOV byte ptr [EAX],BL
1000cc04  ff4604               INC dword ptr [ESI + 0x4]
1000cc07  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000cc0a  83e0ef               AND EAX,0xffffffef
1000cc0d  89460c               MOV dword ptr [ESI + 0xc],EAX
1000cc10  83c801               OR EAX,0x1
1000cc13  89460c               MOV dword ptr [ESI + 0xc],EAX
1000cc16  8bc3                 MOV EAX,EBX
1000cc18  25ff000000           AND EAX,0xff
1000cc1d  5e                   POP ESI
1000cc1e  5b                   POP EBX
1000cc1f  c3                   RET
1000cc20  b8ffffffff           MOV EAX,0xffffffff
1000cc25  5e                   POP ESI
1000cc26  5b                   POP EBX
1000cc27  c3                   RET
; undefined 8 bytes at 1000cc28

; ==== FUNCTION FUN_1000cc30 entry=1000cc30 sig=int __cdecl FUN_1000cc30(short * param_1)
1000cc30  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000cc34  8bc1                 MOV EAX,ECX
1000cc36  8bd0                 MOV EDX,EAX
1000cc38  83c002               ADD EAX,0x2
1000cc3b  66833a00             CMP word ptr [EDX],0x0
1000cc3f  75f5                 JNZ 0x1000cc36
1000cc41  2bc1                 SUB EAX,ECX
1000cc43  c1f801               SAR EAX,0x1
1000cc46  48                   DEC EAX
1000cc47  c3                   RET
; undefined 8 bytes at 1000cc48

; ==== FUNCTION ___crtMessageBoxA entry=1000cc50 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
1000cc50  53                   PUSH EBX
1000cc51  56                   PUSH ESI
1000cc52  57                   PUSH EDI
1000cc53  33f6                 XOR ESI,ESI
1000cc55  3935481b0110         CMP dword ptr [0x10011b48],ESI
1000cc5b  7542                 JNZ 0x1000cc9f
1000cc5d  6848ed0010           PUSH 0x1000ed48
1000cc62  ff1570410110         CALL dword ptr [0x10014170]
1000cc68  8bd8                 MOV EBX,EAX
1000cc6a  85db                 TEST EBX,EBX
1000cc6c  746e                 JZ 0x1000ccdc
1000cc6e  683ced0010           PUSH 0x1000ed3c
1000cc73  8b3d6c410110         MOV EDI,dword ptr [0x1001416c]
1000cc79  53                   PUSH EBX
1000cc7a  ffd7                 CALL EDI
1000cc7c  a3481b0110           MOV [0x10011b48],EAX
1000cc81  85c0                 TEST EAX,EAX
1000cc83  7457                 JZ 0x1000ccdc
1000cc85  682ced0010           PUSH 0x1000ed2c
1000cc8a  53                   PUSH EBX
1000cc8b  ffd7                 CALL EDI
1000cc8d  6818ed0010           PUSH 0x1000ed18
1000cc92  a34c1b0110           MOV [0x10011b4c],EAX
1000cc97  53                   PUSH EBX
1000cc98  ffd7                 CALL EDI
1000cc9a  a3501b0110           MOV [0x10011b50],EAX
1000cc9f  a14c1b0110           MOV EAX,[0x10011b4c]
1000cca4  85c0                 TEST EAX,EAX
1000cca6  7404                 JZ 0x1000ccac
1000cca8  ffd0                 CALL EAX
1000ccaa  8bf0                 MOV ESI,EAX
1000ccac  85f6                 TEST ESI,ESI
1000ccae  7412                 JZ 0x1000ccc2
1000ccb0  833d501b011000       CMP dword ptr [0x10011b50],0x0
1000ccb7  7409                 JZ 0x1000ccc2
1000ccb9  56                   PUSH ESI
1000ccba  ff15501b0110         CALL dword ptr [0x10011b50]
1000ccc0  8bf0                 MOV ESI,EAX
1000ccc2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000ccc6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000ccca  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000ccce  50                   PUSH EAX
1000cccf  51                   PUSH ECX
1000ccd0  52                   PUSH EDX
1000ccd1  56                   PUSH ESI
1000ccd2  ff15481b0110         CALL dword ptr [0x10011b48]
1000ccd8  5f                   POP EDI
1000ccd9  5e                   POP ESI
1000ccda  5b                   POP EBX
1000ccdb  c3                   RET
1000ccdc  33c0                 XOR EAX,EAX
1000ccde  5f                   POP EDI
1000ccdf  5e                   POP ESI
1000cce0  5b                   POP EBX
1000cce1  c3                   RET
; undefined 14 bytes at 1000cce2

; ==== FUNCTION FUN_1000ccf0 entry=1000ccf0 sig=int __stdcall FUN_1000ccf0(void)
1000ccf0  53                   PUSH EBX
1000ccf1  56                   PUSH ESI
1000ccf2  57                   PUSH EDI
1000ccf3  33db                 XOR EBX,EBX
1000ccf5  55                   PUSH EBP
1000ccf6  6a02                 PUSH 0x2
1000ccf8  bd03000000           MOV EBP,0x3
1000ccfd  e8ae9effff           CALL 0x10006bb0
1000cd02  83c404               ADD ESP,0x4
1000cd05  392d902f0110         CMP dword ptr [0x10012f90],EBP
1000cd0b  7e6a                 JLE 0x1000cd77
1000cd0d  be0c000000           MOV ESI,0xc
1000cd12  8b3db4410110         MOV EDI,dword ptr [0x100141b4]
1000cd18  a1881f0110           MOV EAX,[0x10011f88]
1000cd1d  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
1000cd20  85c0                 TEST EAX,EAX
1000cd22  7447                 JZ 0x1000cd6b
1000cd24  f6400c83             TEST byte ptr [EAX + 0xc],0x83
1000cd28  740f                 JZ 0x1000cd39
1000cd2a  50                   PUSH EAX
1000cd2b  e8708fffff           CALL 0x10005ca0
1000cd30  83c404               ADD ESP,0x4
1000cd33  83f8ff               CMP EAX,-0x1
1000cd36  7401                 JZ 0x1000cd39
1000cd38  43                   INC EBX
1000cd39  83fe50               CMP ESI,0x50
1000cd3c  7c2d                 JL 0x1000cd6b
1000cd3e  a1881f0110           MOV EAX,[0x10011f88]
1000cd43  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
1000cd46  83c020               ADD EAX,0x20
1000cd49  50                   PUSH EAX
1000cd4a  ffd7                 CALL EDI
1000cd4c  8b0d881f0110         MOV ECX,dword ptr [0x10011f88]
1000cd52  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
1000cd55  52                   PUSH EDX
1000cd56  e86598ffff           CALL 0x100065c0
1000cd5b  83c404               ADD ESP,0x4
1000cd5e  8b0d881f0110         MOV ECX,dword ptr [0x10011f88]
1000cd64  c7043100000000       MOV dword ptr [ECX + ESI*0x1],0x0
1000cd6b  83c604               ADD ESI,0x4
1000cd6e  45                   INC EBP
1000cd6f  392d902f0110         CMP dword ptr [0x10012f90],EBP
1000cd75  7fa1                 JG 0x1000cd18
1000cd77  6a02                 PUSH 0x2
1000cd79  e8a29effff           CALL 0x10006c20
1000cd7e  83c404               ADD ESP,0x4
1000cd81  8bc3                 MOV EAX,EBX
1000cd83  5d                   POP EBP
1000cd84  5f                   POP EDI
1000cd85  5e                   POP ESI
1000cd86  5b                   POP EBX
1000cd87  c3                   RET
; undefined 8 bytes at 1000cd88

; ==== FUNCTION FUN_1000cd90 entry=1000cd90 sig=undefined4 __cdecl FUN_1000cd90(undefined4 param_1)
1000cd90  56                   PUSH ESI
1000cd91  e8eacfffff           CALL 0x10009d80
1000cd96  a1a8300110           MOV EAX,[0x100130a8]
1000cd9b  50                   PUSH EAX
1000cd9c  e84f070000           CALL 0x1000d4f0
1000cda1  83c404               ADD ESP,0x4
1000cda4  8b0da4300110         MOV ECX,dword ptr [0x100130a4]
1000cdaa  2b0da8300110         SUB ECX,dword ptr [0x100130a8]
1000cdb0  83c104               ADD ECX,0x4
1000cdb3  3bc1                 CMP EAX,ECX
1000cdb5  734a                 JNC 0x1000ce01
1000cdb7  a1a8300110           MOV EAX,[0x100130a8]
1000cdbc  50                   PUSH EAX
1000cdbd  e82e070000           CALL 0x1000d4f0
1000cdc2  83c404               ADD ESP,0x4
1000cdc5  83c010               ADD EAX,0x10
1000cdc8  8b0da8300110         MOV ECX,dword ptr [0x100130a8]
1000cdce  50                   PUSH EAX
1000cdcf  51                   PUSH ECX
1000cdd0  e8ab060000           CALL 0x1000d480
1000cdd5  83c408               ADD ESP,0x8
1000cdd8  85c0                 TEST EAX,EAX
1000cdda  7509                 JNZ 0x1000cde5
1000cddc  e8afcfffff           CALL 0x10009d90
1000cde1  33c0                 XOR EAX,EAX
1000cde3  5e                   POP ESI
1000cde4  c3                   RET
1000cde5  8b0da4300110         MOV ECX,dword ptr [0x100130a4]
1000cdeb  2b0da8300110         SUB ECX,dword ptr [0x100130a8]
1000cdf1  83e1fc               AND ECX,0xfffffffc
1000cdf4  a3a8300110           MOV [0x100130a8],EAX
1000cdf9  03c8                 ADD ECX,EAX
1000cdfb  890da4300110         MOV dword ptr [0x100130a4],ECX
1000ce01  a1a4300110           MOV EAX,[0x100130a4]
1000ce06  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000ce0a  8930                 MOV dword ptr [EAX],ESI
1000ce0c  8305a430011004       ADD dword ptr [0x100130a4],0x4
1000ce13  e878cfffff           CALL 0x10009d90
1000ce18  8bc6                 MOV EAX,ESI
1000ce1a  5e                   POP ESI
1000ce1b  c3                   RET

; ==== FUNCTION FUN_1000ce1c entry=1000ce1c sig=undefined FUN_1000ce1c(void)
1000ce1c  cc                   INT3

; ==== FUNCTION FUN_1000ce1d entry=1000ce1d sig=undefined FUN_1000ce1d(void)
1000ce1d  cc                   INT3

; ==== FUNCTION FUN_1000ce1e entry=1000ce1e sig=undefined FUN_1000ce1e(void)
1000ce1e  cc                   INT3

; ==== FUNCTION FUN_1000ce1f entry=1000ce1f sig=undefined FUN_1000ce1f(void)
1000ce1f  cc                   INT3

; ==== FUNCTION FUN_1000ce20 entry=1000ce20 sig=int __stdcall FUN_1000ce20(undefined4 param_1)
1000ce20  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_1000ce24 entry=1000ce24 sig=undefined FUN_1000ce24(void)
1000ce24  50                   PUSH EAX
1000ce25  e866ffffff           CALL 0x1000cd90
1000ce2a  83c404               ADD ESP,0x4
1000ce2d  83f801               CMP EAX,0x1
1000ce30  1bc0                 SBB EAX,EAX
1000ce32  c3                   RET

; ==== FUNCTION FUN_1000ce33 entry=1000ce33 sig=undefined FUN_1000ce33(void)
1000ce33  cc                   INT3

; ==== FUNCTION FUN_1000ce34 entry=1000ce34 sig=undefined FUN_1000ce34(void)
1000ce34  cc                   INT3

; ==== FUNCTION FUN_1000ce35 entry=1000ce35 sig=undefined FUN_1000ce35(void)
1000ce35  cc                   INT3

; ==== FUNCTION FUN_1000ce36 entry=1000ce36 sig=undefined FUN_1000ce36(void)
1000ce36  cc                   INT3

; ==== FUNCTION FUN_1000ce37 entry=1000ce37 sig=undefined FUN_1000ce37(void)
1000ce37  cc                   INT3

; ==== FUNCTION FUN_1000ce38 entry=1000ce38 sig=undefined FUN_1000ce38(void)
1000ce38  cc                   INT3

; ==== FUNCTION FUN_1000ce39 entry=1000ce39 sig=undefined FUN_1000ce39(void)
1000ce39  cc                   INT3

; ==== FUNCTION FUN_1000ce3a entry=1000ce3a sig=undefined FUN_1000ce3a(void)
1000ce3a  cc                   INT3

; ==== FUNCTION FUN_1000ce3b entry=1000ce3b sig=undefined FUN_1000ce3b(void)
1000ce3b  cc                   INT3

; ==== FUNCTION FUN_1000ce3c entry=1000ce3c sig=undefined FUN_1000ce3c(void)
1000ce3c  cc                   INT3

; ==== FUNCTION FUN_1000ce3d entry=1000ce3d sig=undefined FUN_1000ce3d(void)
1000ce3d  cc                   INT3

; ==== FUNCTION FUN_1000ce3e entry=1000ce3e sig=undefined FUN_1000ce3e(void)
1000ce3e  cc                   INT3

; ==== FUNCTION FUN_1000ce3f entry=1000ce3f sig=undefined FUN_1000ce3f(void)
1000ce3f  cc                   INT3

; ==== FUNCTION FUN_1000ce40 entry=1000ce40 sig=undefined __stdcall FUN_1000ce40(void)
1000ce40  6880000000           PUSH 0x80
1000ce45  e89697ffff           CALL 0x100065e0
1000ce4a  83c404               ADD ESP,0x4
1000ce4d  a3a8300110           MOV [0x100130a8],EAX
1000ce52  85c0                 TEST EAX,EAX
1000ce54  750a                 JNZ 0x1000ce60
1000ce56  6a18                 PUSH 0x18
1000ce58  e8739cffff           CALL 0x10006ad0
1000ce5d  83c404               ADD ESP,0x4
1000ce60  a1a8300110           MOV EAX,[0x100130a8]
1000ce65  c70000000000         MOV dword ptr [EAX],0x0
1000ce6b  a1a8300110           MOV EAX,[0x100130a8]
1000ce70  a3a4300110           MOV [0x100130a4],EAX
1000ce75  c3                   RET
; undefined 10 bytes at 1000ce76

; ==== FUNCTION _abort entry=1000ce80 sig=noreturn void __cdecl _abort(void)
1000ce80  6a0a                 PUSH 0xa
1000ce82  e8d9d9ffff           CALL 0x1000a860
1000ce87  83c404               ADD ESP,0x4
1000ce8a  6a16                 PUSH 0x16
1000ce8c  e87f060000           CALL 0x1000d510
1000ce91  83c404               ADD ESP,0x4
1000ce94  6a03                 PUSH 0x3
1000ce96  e8f5cdffff           CALL 0x10009c90
1000ce9b  83c404               ADD ESP,0x4
1000ce9e  c3                   RET
; undefined 1 bytes at 1000ce9f

; ==== FUNCTION __mbsnbicoll entry=1000cea0 sig=int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
1000cea0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000cea4  85c9                 TEST ECX,ECX
1000cea6  7503                 JNZ 0x1000ceab
1000cea8  33c0                 XOR EAX,EAX
1000ceaa  c3                   RET
1000ceab  a14c0c0110           MOV EAX,[0x10010c4c]
1000ceb0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000ceb4  50                   PUSH EAX
1000ceb5  51                   PUSH ECX
1000ceb6  52                   PUSH EDX
1000ceb7  a1500c0110           MOV EAX,[0x10010c50]
1000cebc  51                   PUSH ECX
1000cebd  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cec1  51                   PUSH ECX
1000cec2  6a01                 PUSH 0x1
1000cec4  50                   PUSH EAX
1000cec5  e866080000           CALL 0x1000d730
1000ceca  83c41c               ADD ESP,0x1c
1000cecd  85c0                 TEST EAX,EAX
1000cecf  7506                 JNZ 0x1000ced7
1000ced1  b8ffffff7f           MOV EAX,0x7fffffff
1000ced6  c3                   RET
1000ced7  83e802               SUB EAX,0x2
1000ceda  c3                   RET
; undefined 5 bytes at 1000cedb

; ==== FUNCTION ___wtomb_environ entry=1000cee0 sig=int __cdecl ___wtomb_environ(void)
1000cee0  53                   PUSH EBX
1000cee1  56                   PUSH ESI
1000cee2  57                   PUSH EDI
1000cee3  8b35000b0110         MOV ESI,dword ptr [0x10010b00]
1000cee9  55                   PUSH EBP
1000ceea  833e00               CMP dword ptr [ESI],0x0
1000ceed  7456                 JZ 0x1000cf45
1000ceef  8b3d58410110         MOV EDI,dword ptr [0x10014158]
1000cef5  6a00                 PUSH 0x0
1000cef7  8b06                 MOV EAX,dword ptr [ESI]
1000cef9  6a00                 PUSH 0x0
1000cefb  6a00                 PUSH 0x0
1000cefd  6a00                 PUSH 0x0
1000ceff  6aff                 PUSH -0x1
1000cf01  50                   PUSH EAX
1000cf02  6a00                 PUSH 0x0
1000cf04  6a01                 PUSH 0x1
1000cf06  ffd7                 CALL EDI
1000cf08  8be8                 MOV EBP,EAX
1000cf0a  85ed                 TEST EBP,EBP
1000cf0c  743e                 JZ 0x1000cf4c
1000cf0e  55                   PUSH EBP
1000cf0f  e8cc96ffff           CALL 0x100065e0
1000cf14  83c404               ADD ESP,0x4
1000cf17  8bd8                 MOV EBX,EAX
1000cf19  85db                 TEST EBX,EBX
1000cf1b  7439                 JZ 0x1000cf56
1000cf1d  6a00                 PUSH 0x0
1000cf1f  8b06                 MOV EAX,dword ptr [ESI]
1000cf21  6a00                 PUSH 0x0
1000cf23  55                   PUSH EBP
1000cf24  53                   PUSH EBX
1000cf25  6aff                 PUSH -0x1
1000cf27  50                   PUSH EAX
1000cf28  6a00                 PUSH 0x0
1000cf2a  6a01                 PUSH 0x1
1000cf2c  ffd7                 CALL EDI
1000cf2e  85c0                 TEST EAX,EAX
1000cf30  742e                 JZ 0x1000cf60
1000cf32  6a00                 PUSH 0x0
1000cf34  83c604               ADD ESI,0x4
1000cf37  53                   PUSH EBX
1000cf38  e8130b0000           CALL 0x1000da50
1000cf3d  83c408               ADD ESP,0x8
1000cf40  833e00               CMP dword ptr [ESI],0x0
1000cf43  75b0                 JNZ 0x1000cef5
1000cf45  33c0                 XOR EAX,EAX
1000cf47  5d                   POP EBP
1000cf48  5f                   POP EDI
1000cf49  5e                   POP ESI
1000cf4a  5b                   POP EBX
1000cf4b  c3                   RET
1000cf4c  b8ffffffff           MOV EAX,0xffffffff
1000cf51  5d                   POP EBP
1000cf52  5f                   POP EDI
1000cf53  5e                   POP ESI
1000cf54  5b                   POP EBX
1000cf55  c3                   RET
1000cf56  b8ffffffff           MOV EAX,0xffffffff
1000cf5b  5d                   POP EBP
1000cf5c  5f                   POP EDI
1000cf5d  5e                   POP ESI
1000cf5e  5b                   POP EBX
1000cf5f  c3                   RET
1000cf60  b8ffffffff           MOV EAX,0xffffffff
1000cf65  5d                   POP EBP
1000cf66  5f                   POP EDI
1000cf67  5e                   POP ESI
1000cf68  5b                   POP EBX
1000cf69  c3                   RET
; undefined 6 bytes at 1000cf6a

; ==== FUNCTION ___getlocaleinfo entry=1000cf70 sig=int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
1000cf70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000cf74  81ec80000000         SUB ESP,0x80
1000cf7a  83f801               CMP EAX,0x1
1000cf7d  53                   PUSH EBX
1000cf7e  56                   PUSH ESI
1000cf7f  57                   PUSH EDI
1000cf80  55                   PUSH EBP
1000cf81  0f85dd000000         JNZ 0x1000d064
1000cf87  8d7c2410             LEA EDI,[ESP + 0x10]
1000cf8b  33db                 XOR EBX,EBX
1000cf8d  8d442410             LEA EAX,[ESP + 0x10]
1000cf91  53                   PUSH EBX
1000cf92  8b8c24a0000000       MOV ECX,dword ptr [ESP + 0xa0]
1000cf99  6880000000           PUSH 0x80
1000cf9e  8bb424a0000000       MOV ESI,dword ptr [ESP + 0xa0]
1000cfa5  50                   PUSH EAX
1000cfa6  51                   PUSH ECX
1000cfa7  56                   PUSH ESI
1000cfa8  e8b3020000           CALL 0x1000d260
1000cfad  83c414               ADD ESP,0x14
1000cfb0  85c0                 TEST EAX,EAX
1000cfb2  7556                 JNZ 0x1000d00a
1000cfb4  ff15c4410110         CALL dword ptr [0x100141c4]
1000cfba  83f87a               CMP EAX,0x7a
1000cfbd  0f8584000000         JNZ 0x1000d047
1000cfc3  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000cfca  53                   PUSH EBX
1000cfcb  53                   PUSH EBX
1000cfcc  53                   PUSH EBX
1000cfcd  50                   PUSH EAX
1000cfce  56                   PUSH ESI
1000cfcf  e88c020000           CALL 0x1000d260
1000cfd4  83c414               ADD ESP,0x14
1000cfd7  8be8                 MOV EBP,EAX
1000cfd9  3beb                 CMP EBP,EBX
1000cfdb  746a                 JZ 0x1000d047
1000cfdd  55                   PUSH EBP
1000cfde  e8fd95ffff           CALL 0x100065e0
1000cfe3  83c404               ADD ESP,0x4
1000cfe6  8bf8                 MOV EDI,EAX
1000cfe8  3bfb                 CMP EDI,EBX
1000cfea  745b                 JZ 0x1000d047
1000cfec  bb01000000           MOV EBX,0x1
1000cff1  6a00                 PUSH 0x0
1000cff3  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
1000cffa  55                   PUSH EBP
1000cffb  57                   PUSH EDI
1000cffc  50                   PUSH EAX
1000cffd  56                   PUSH ESI
1000cffe  e85d020000           CALL 0x1000d260
1000d003  83c414               ADD ESP,0x14
1000d006  85c0                 TEST EAX,EAX
1000d008  743d                 JZ 0x1000d047
1000d00a  50                   PUSH EAX
1000d00b  8be8                 MOV EBP,EAX
1000d00d  e8ce95ffff           CALL 0x100065e0
1000d012  8bb424a4000000       MOV ESI,dword ptr [ESP + 0xa4]
1000d019  83c404               ADD ESP,0x4
1000d01c  85c0                 TEST EAX,EAX
1000d01e  8906                 MOV dword ptr [ESI],EAX
1000d020  7425                 JZ 0x1000d047
1000d022  55                   PUSH EBP
1000d023  57                   PUSH EDI
1000d024  50                   PUSH EAX
1000d025  e8168dffff           CALL 0x10005d40
1000d02a  83c40c               ADD ESP,0xc
1000d02d  85db                 TEST EBX,EBX
1000d02f  7409                 JZ 0x1000d03a
1000d031  57                   PUSH EDI
1000d032  e88995ffff           CALL 0x100065c0
1000d037  83c404               ADD ESP,0x4
1000d03a  33c0                 XOR EAX,EAX
1000d03c  5d                   POP EBP
1000d03d  5f                   POP EDI
1000d03e  5e                   POP ESI
1000d03f  5b                   POP EBX
1000d040  81c480000000         ADD ESP,0x80
1000d046  c3                   RET
1000d047  85db                 TEST EBX,EBX
1000d049  7409                 JZ 0x1000d054
1000d04b  57                   PUSH EDI
1000d04c  e86f95ffff           CALL 0x100065c0
1000d051  83c404               ADD ESP,0x4
1000d054  b8ffffffff           MOV EAX,0xffffffff
1000d059  5d                   POP EBP
1000d05a  5f                   POP EDI
1000d05b  5e                   POP ESI
1000d05c  5b                   POP EBX
1000d05d  81c480000000         ADD ESP,0x80
1000d063  c3                   RET
1000d064  85c0                 TEST EAX,EAX
1000d066  0f85aa000000         JNZ 0x1000d116
1000d06c  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000d073  6a00                 PUSH 0x0
1000d075  8bb4249c000000       MOV ESI,dword ptr [ESP + 0x9c]
1000d07c  6a04                 PUSH 0x4
1000d07e  68801f0110           PUSH 0x10011f80
1000d083  50                   PUSH EAX
1000d084  56                   PUSH ESI
1000d085  e8a6000000           CALL 0x1000d130
1000d08a  83c414               ADD ESP,0x14
1000d08d  85c0                 TEST EAX,EAX
1000d08f  7510                 JNZ 0x1000d0a1
1000d091  b8ffffffff           MOV EAX,0xffffffff
1000d096  5d                   POP EBP
1000d097  5f                   POP EDI
1000d098  5e                   POP ESI
1000d099  5b                   POP EBX
1000d09a  81c480000000         ADD ESP,0x80
1000d0a0  c3                   RET
1000d0a1  8bb424a0000000       MOV ESI,dword ptr [ESP + 0xa0]
1000d0a8  bf801f0110           MOV EDI,0x10011f80
1000d0ad  bb01000000           MOV EBX,0x1
1000d0b2  c60600               MOV byte ptr [ESI],0x0
1000d0b5  8a07                 MOV AL,byte ptr [EDI]
1000d0b7  391d4c070110         CMP dword ptr [0x1001074c],EBX
1000d0bd  88442410             MOV byte ptr [ESP + 0x10],AL
1000d0c1  7e13                 JLE 0x1000d0d6
1000d0c3  6a04                 PUSH 0x4
1000d0c5  33c0                 XOR EAX,EAX
1000d0c7  8a442414             MOV AL,byte ptr [ESP + 0x14]
1000d0cb  50                   PUSH EAX
1000d0cc  e86f93ffff           CALL 0x10006440
1000d0d1  83c408               ADD ESP,0x8
1000d0d4  eb13                 JMP 0x1000d0e9
1000d0d6  33c9                 XOR ECX,ECX
1000d0d8  8b1540050110         MOV EDX,dword ptr [0x10010540]
1000d0de  8ac8                 MOV CL,AL
1000d0e0  33c0                 XOR EAX,EAX
1000d0e2  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000d0e6  83e004               AND EAX,0x4
1000d0e9  85c0                 TEST EAX,EAX
1000d0eb  741c                 JZ 0x1000d109
1000d0ed  b10a                 MOV CL,0xa
1000d0ef  8a06                 MOV AL,byte ptr [ESI]
1000d0f1  f6e9                 IMUL CL
1000d0f3  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
1000d0f7  83c702               ADD EDI,0x2
1000d0fa  02c8                 ADD CL,AL
1000d0fc  80e930               SUB CL,0x30
1000d0ff  81ff881f0110         CMP EDI,0x10011f88
1000d105  880e                 MOV byte ptr [ESI],CL
1000d107  72ac                 JC 0x1000d0b5
1000d109  33c0                 XOR EAX,EAX
1000d10b  5d                   POP EBP
1000d10c  5f                   POP EDI
1000d10d  5e                   POP ESI
1000d10e  5b                   POP EBX
1000d10f  81c480000000         ADD ESP,0x80
1000d115  c3                   RET
1000d116  b8ffffffff           MOV EAX,0xffffffff
1000d11b  5d                   POP EBP
1000d11c  5f                   POP EDI
1000d11d  5e                   POP ESI
1000d11e  5b                   POP EBX
1000d11f  81c480000000         ADD ESP,0x80
1000d125  c3                   RET
; undefined 10 bytes at 1000d126

; ==== FUNCTION ___crtGetLocaleInfoW entry=1000d130 sig=int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
1000d130  53                   PUSH EBX
1000d131  a14c1c0110           MOV EAX,[0x10011c4c]
1000d136  56                   PUSH ESI
1000d137  85c0                 TEST EAX,EAX
1000d139  57                   PUSH EDI
1000d13a  55                   PUSH EBP
1000d13b  753b                 JNZ 0x1000d178
1000d13d  6a00                 PUSH 0x0
1000d13f  8b355c420110         MOV ESI,dword ptr [0x1001425c]
1000d145  6a00                 PUSH 0x0
1000d147  6a01                 PUSH 0x1
1000d149  6a00                 PUSH 0x0
1000d14b  ffd6                 CALL ESI
1000d14d  85c0                 TEST EAX,EAX
1000d14f  7407                 JZ 0x1000d158
1000d151  b801000000           MOV EAX,0x1
1000d156  eb26                 JMP 0x1000d17e
1000d158  6a00                 PUSH 0x0
1000d15a  6a00                 PUSH 0x0
1000d15c  6a01                 PUSH 0x1
1000d15e  6a00                 PUSH 0x0
1000d160  ff1558420110         CALL dword ptr [0x10014258]
1000d166  85c0                 TEST EAX,EAX
1000d168  7407                 JZ 0x1000d171
1000d16a  b802000000           MOV EAX,0x2
1000d16f  eb0d                 JMP 0x1000d17e
1000d171  33c0                 XOR EAX,EAX
1000d173  5d                   POP EBP
1000d174  5f                   POP EDI
1000d175  5e                   POP ESI
1000d176  5b                   POP EBX
1000d177  c3                   RET
1000d178  8b355c420110         MOV ESI,dword ptr [0x1001425c]
1000d17e  a34c1c0110           MOV [0x10011c4c],EAX
1000d183  83f801               CMP EAX,0x1
1000d186  751b                 JNZ 0x1000d1a3
1000d188  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000d18c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000d190  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000d194  50                   PUSH EAX
1000d195  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000d199  51                   PUSH ECX
1000d19a  52                   PUSH EDX
1000d19b  53                   PUSH EBX
1000d19c  ffd6                 CALL ESI
1000d19e  5d                   POP EBP
1000d19f  5f                   POP EDI
1000d1a0  5e                   POP ESI
1000d1a1  5b                   POP EBX
1000d1a2  c3                   RET
1000d1a3  a34c1c0110           MOV [0x10011c4c],EAX
1000d1a8  83f802               CMP EAX,0x2
1000d1ab  0f8580000000         JNZ 0x1000d231
1000d1b1  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000d1b5  85ff                 TEST EDI,EDI
1000d1b7  7506                 JNZ 0x1000d1bf
1000d1b9  8b3d58090110         MOV EDI,dword ptr [0x10010958]
1000d1bf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000d1c3  6a00                 PUSH 0x0
1000d1c5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000d1c9  6a00                 PUSH 0x0
1000d1cb  50                   PUSH EAX
1000d1cc  53                   PUSH EBX
1000d1cd  ff1558420110         CALL dword ptr [0x10014258]
1000d1d3  8be8                 MOV EBP,EAX
1000d1d5  85ed                 TEST EBP,EBP
1000d1d7  7507                 JNZ 0x1000d1e0
1000d1d9  33c0                 XOR EAX,EAX
1000d1db  5d                   POP EBP
1000d1dc  5f                   POP EDI
1000d1dd  5e                   POP ESI
1000d1de  5b                   POP EBX
1000d1df  c3                   RET
1000d1e0  55                   PUSH EBP
1000d1e1  e8fa93ffff           CALL 0x100065e0
1000d1e6  83c404               ADD ESP,0x4
1000d1e9  8bf0                 MOV ESI,EAX
1000d1eb  85f6                 TEST ESI,ESI
1000d1ed  7507                 JNZ 0x1000d1f6
1000d1ef  33c0                 XOR EAX,EAX
1000d1f1  5d                   POP EBP
1000d1f2  5f                   POP EDI
1000d1f3  5e                   POP ESI
1000d1f4  5b                   POP EBX
1000d1f5  c3                   RET
1000d1f6  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000d1fa  55                   PUSH EBP
1000d1fb  56                   PUSH ESI
1000d1fc  50                   PUSH EAX
1000d1fd  53                   PUSH EBX
1000d1fe  ff1558420110         CALL dword ptr [0x10014258]
1000d204  85c0                 TEST EAX,EAX
1000d206  741e                 JZ 0x1000d226
1000d208  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000d20c  85c0                 TEST EAX,EAX
1000d20e  7526                 JNZ 0x1000d236
1000d210  6a00                 PUSH 0x0
1000d212  6a00                 PUSH 0x0
1000d214  6aff                 PUSH -0x1
1000d216  56                   PUSH ESI
1000d217  6a01                 PUSH 0x1
1000d219  57                   PUSH EDI
1000d21a  ff15f8410110         CALL dword ptr [0x100141f8]
1000d220  8bf8                 MOV EDI,EAX
1000d222  85ff                 TEST EDI,EDI
1000d224  7528                 JNZ 0x1000d24e
1000d226  56                   PUSH ESI
1000d227  e89493ffff           CALL 0x100065c0
1000d22c  83c404               ADD ESP,0x4
1000d22f  33c0                 XOR EAX,EAX
1000d231  5d                   POP EBP
1000d232  5f                   POP EDI
1000d233  5e                   POP ESI
1000d234  5b                   POP EBX
1000d235  c3                   RET
1000d236  50                   PUSH EAX
1000d237  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000d23b  50                   PUSH EAX
1000d23c  6aff                 PUSH -0x1
1000d23e  56                   PUSH ESI
1000d23f  6a01                 PUSH 0x1
1000d241  57                   PUSH EDI
1000d242  ff15f8410110         CALL dword ptr [0x100141f8]
1000d248  8bf8                 MOV EDI,EAX
1000d24a  85ff                 TEST EDI,EDI
1000d24c  74d8                 JZ 0x1000d226
1000d24e  56                   PUSH ESI
1000d24f  e86c93ffff           CALL 0x100065c0
1000d254  83c404               ADD ESP,0x4
1000d257  8bc7                 MOV EAX,EDI
1000d259  5d                   POP EBP
1000d25a  5f                   POP EDI
1000d25b  5e                   POP ESI
1000d25c  5b                   POP EBX
1000d25d  c3                   RET
; undefined 2 bytes at 1000d25e

; ==== FUNCTION ___crtGetLocaleInfoA entry=1000d260 sig=int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
1000d260  53                   PUSH EBX
1000d261  a1501c0110           MOV EAX,[0x10011c50]
1000d266  56                   PUSH ESI
1000d267  85c0                 TEST EAX,EAX
1000d269  57                   PUSH EDI
1000d26a  55                   PUSH EBP
1000d26b  753b                 JNZ 0x1000d2a8
1000d26d  6a00                 PUSH 0x0
1000d26f  8b3558420110         MOV ESI,dword ptr [0x10014258]
1000d275  6a00                 PUSH 0x0
1000d277  6a01                 PUSH 0x1
1000d279  6a00                 PUSH 0x0
1000d27b  ffd6                 CALL ESI
1000d27d  85c0                 TEST EAX,EAX
1000d27f  7407                 JZ 0x1000d288
1000d281  b802000000           MOV EAX,0x2
1000d286  eb26                 JMP 0x1000d2ae
1000d288  6a00                 PUSH 0x0
1000d28a  6a00                 PUSH 0x0
1000d28c  6a01                 PUSH 0x1
1000d28e  6a00                 PUSH 0x0
1000d290  ff155c420110         CALL dword ptr [0x1001425c]
1000d296  85c0                 TEST EAX,EAX
1000d298  7407                 JZ 0x1000d2a1
1000d29a  b801000000           MOV EAX,0x1
1000d29f  eb0d                 JMP 0x1000d2ae
1000d2a1  33c0                 XOR EAX,EAX
1000d2a3  5d                   POP EBP
1000d2a4  5f                   POP EDI
1000d2a5  5e                   POP ESI
1000d2a6  5b                   POP EBX
1000d2a7  c3                   RET
1000d2a8  8b3558420110         MOV ESI,dword ptr [0x10014258]
1000d2ae  a3501c0110           MOV [0x10011c50],EAX
1000d2b3  83f802               CMP EAX,0x2
1000d2b6  751b                 JNZ 0x1000d2d3
1000d2b8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000d2bc  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000d2c0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000d2c4  50                   PUSH EAX
1000d2c5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000d2c9  51                   PUSH ECX
1000d2ca  52                   PUSH EDX
1000d2cb  53                   PUSH EBX
1000d2cc  ffd6                 CALL ESI
1000d2ce  5d                   POP EBP
1000d2cf  5f                   POP EDI
1000d2d0  5e                   POP ESI
1000d2d1  5b                   POP EBX
1000d2d2  c3                   RET
1000d2d3  a3501c0110           MOV [0x10011c50],EAX
1000d2d8  83f801               CMP EAX,0x1
1000d2db  0f858e000000         JNZ 0x1000d36f
1000d2e1  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000d2e5  85ff                 TEST EDI,EDI
1000d2e7  7506                 JNZ 0x1000d2ef
1000d2e9  8b3d58090110         MOV EDI,dword ptr [0x10010958]
1000d2ef  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000d2f3  6a00                 PUSH 0x0
1000d2f5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000d2f9  6a00                 PUSH 0x0
1000d2fb  50                   PUSH EAX
1000d2fc  53                   PUSH EBX
1000d2fd  ff155c420110         CALL dword ptr [0x1001425c]
1000d303  8be8                 MOV EBP,EAX
1000d305  85ed                 TEST EBP,EBP
1000d307  7507                 JNZ 0x1000d310
1000d309  33c0                 XOR EAX,EAX
1000d30b  5d                   POP EBP
1000d30c  5f                   POP EDI
1000d30d  5e                   POP ESI
1000d30e  5b                   POP EBX
1000d30f  c3                   RET
1000d310  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
1000d317  50                   PUSH EAX
1000d318  e8c392ffff           CALL 0x100065e0
1000d31d  83c404               ADD ESP,0x4
1000d320  8bf0                 MOV ESI,EAX
1000d322  85f6                 TEST ESI,ESI
1000d324  7507                 JNZ 0x1000d32d
1000d326  33c0                 XOR EAX,EAX
1000d328  5d                   POP EBP
1000d329  5f                   POP EDI
1000d32a  5e                   POP ESI
1000d32b  5b                   POP EBX
1000d32c  c3                   RET
1000d32d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000d331  55                   PUSH EBP
1000d332  56                   PUSH ESI
1000d333  50                   PUSH EAX
1000d334  53                   PUSH EBX
1000d335  ff155c420110         CALL dword ptr [0x1001425c]
1000d33b  85c0                 TEST EAX,EAX
1000d33d  7425                 JZ 0x1000d364
1000d33f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000d343  6a00                 PUSH 0x0
1000d345  6a00                 PUSH 0x0
1000d347  85c0                 TEST EAX,EAX
1000d349  7529                 JNZ 0x1000d374
1000d34b  6a00                 PUSH 0x0
1000d34d  6a00                 PUSH 0x0
1000d34f  6aff                 PUSH -0x1
1000d351  56                   PUSH ESI
1000d352  6820020000           PUSH 0x220
1000d357  57                   PUSH EDI
1000d358  ff1558410110         CALL dword ptr [0x10014158]
1000d35e  8bf8                 MOV EDI,EAX
1000d360  85ff                 TEST EDI,EDI
1000d362  752b                 JNZ 0x1000d38f
1000d364  56                   PUSH ESI
1000d365  e85692ffff           CALL 0x100065c0
1000d36a  83c404               ADD ESP,0x4
1000d36d  33c0                 XOR EAX,EAX
1000d36f  5d                   POP EBP
1000d370  5f                   POP EDI
1000d371  5e                   POP ESI
1000d372  5b                   POP EBX
1000d373  c3                   RET
1000d374  50                   PUSH EAX
1000d375  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000d379  50                   PUSH EAX
1000d37a  6aff                 PUSH -0x1
1000d37c  56                   PUSH ESI
1000d37d  6820020000           PUSH 0x220
1000d382  57                   PUSH EDI
1000d383  ff1558410110         CALL dword ptr [0x10014158]
1000d389  8bf8                 MOV EDI,EAX
1000d38b  85ff                 TEST EDI,EDI
1000d38d  74d5                 JZ 0x1000d364
1000d38f  56                   PUSH ESI
1000d390  e82b92ffff           CALL 0x100065c0
1000d395  83c404               ADD ESP,0x4
1000d398  8bc7                 MOV EAX,EDI
1000d39a  5d                   POP EBP
1000d39b  5f                   POP EDI
1000d39c  5e                   POP ESI
1000d39d  5b                   POP EBX
1000d39e  c3                   RET
; undefined 1 bytes at 1000d39f

; ==== FUNCTION __strcmpi entry=1000d3a0 sig=int __cdecl __strcmpi(char * _Str1, char * _Str2)
1000d3a0  55                   PUSH EBP
1000d3a1  8bec                 MOV EBP,ESP
1000d3a3  57                   PUSH EDI
1000d3a4  56                   PUSH ESI
1000d3a5  53                   PUSH EBX
1000d3a6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000d3a9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000d3ac  8d0540090110         LEA EAX,[0x10010940]
1000d3b2  83780800             CMP dword ptr [EAX + 0x8],0x0
1000d3b6  753b                 JNZ 0x1000d3f3
1000d3b8  b0ff                 MOV AL,0xff
1000d3ba  8bc0                 MOV EAX,EAX
1000d3bc  0ac0                 OR AL,AL
1000d3be  742e                 JZ 0x1000d3ee
1000d3c0  8a06                 MOV AL,byte ptr [ESI]
1000d3c2  46                   INC ESI
1000d3c3  8a27                 MOV AH,byte ptr [EDI]
1000d3c5  47                   INC EDI
1000d3c6  38c4                 CMP AH,AL
1000d3c8  74f2                 JZ 0x1000d3bc
1000d3ca  2c41                 SUB AL,0x41
1000d3cc  3c1a                 CMP AL,0x1a
1000d3ce  1ac9                 SBB CL,CL
1000d3d0  80e120               AND CL,0x20
1000d3d3  02c1                 ADD AL,CL
1000d3d5  0441                 ADD AL,0x41
1000d3d7  86e0                 XCHG AL,AH
1000d3d9  2c41                 SUB AL,0x41
1000d3db  3c1a                 CMP AL,0x1a
1000d3dd  1ac9                 SBB CL,CL
1000d3df  80e120               AND CL,0x20
1000d3e2  02c1                 ADD AL,CL
1000d3e4  0441                 ADD AL,0x41
1000d3e6  38e0                 CMP AL,AH
1000d3e8  74d2                 JZ 0x1000d3bc
1000d3ea  1ac0                 SBB AL,AL
1000d3ec  1cff                 SBB AL,0xff
1000d3ee  0fbec0               MOVSX EAX,AL
1000d3f1  eb6f                 JMP 0x1000d462
1000d3f3  833db030011000       CMP dword ptr [0x100130b0],0x0
1000d3fa  7f0a                 JG 0x1000d406
1000d3fc  ff05b4300110         INC dword ptr [0x100130b4]
1000d402  6a00                 PUSH 0x0
1000d404  eb0e                 JMP 0x1000d414
1000d406  6a13                 PUSH 0x13
1000d408  e8a397ffff           CALL 0x10006bb0
1000d40d  c7042401000000       MOV dword ptr [ESP],0x1
1000d414  b8ff000000           MOV EAX,0xff
1000d419  33db                 XOR EBX,EBX
1000d41b  90                   NOP
1000d41c  0ac0                 OR AL,AL
1000d41e  7427                 JZ 0x1000d447
1000d420  8a06                 MOV AL,byte ptr [ESI]
1000d422  46                   INC ESI
1000d423  8a1f                 MOV BL,byte ptr [EDI]
1000d425  47                   INC EDI
1000d426  38d8                 CMP AL,BL
1000d428  74f2                 JZ 0x1000d41c
1000d42a  50                   PUSH EAX
1000d42b  53                   PUSH EBX
1000d42c  e8dfb9ffff           CALL 0x10008e10
1000d431  8bd8                 MOV EBX,EAX
1000d433  83c404               ADD ESP,0x4
1000d436  e8d5b9ffff           CALL 0x10008e10
1000d43b  83c404               ADD ESP,0x4
1000d43e  38c3                 CMP BL,AL
1000d440  74da                 JZ 0x1000d41c
1000d442  1bc0                 SBB EAX,EAX
1000d444  83d8ff               SBB EAX,-0x1
1000d447  8bd8                 MOV EBX,EAX
1000d449  58                   POP EAX
1000d44a  0bc0                 OR EAX,EAX
1000d44c  7508                 JNZ 0x1000d456
1000d44e  ff0db4300110         DEC dword ptr [0x100130b4]
1000d454  eb0a                 JMP 0x1000d460
1000d456  6a13                 PUSH 0x13
1000d458  e8c397ffff           CALL 0x10006c20
1000d45d  83c404               ADD ESP,0x4
1000d460  8bc3                 MOV EAX,EBX
1000d462  5b                   POP EBX
1000d463  5e                   POP ESI
1000d464  5f                   POP EDI
1000d465  c9                   LEAVE
1000d466  c3                   RET
; undefined 9 bytes at 1000d467

; ==== FUNCTION __fptrap entry=1000d470 sig=void __cdecl __fptrap(void)
1000d470  6a02                 PUSH 0x2
1000d472  e85996ffff           CALL 0x10006ad0
1000d477  83c404               ADD ESP,0x4
1000d47a  c3                   RET
; undefined 5 bytes at 1000d47b

; ==== FUNCTION FUN_1000d480 entry=1000d480 sig=LPVOID __cdecl FUN_1000d480(LPVOID param_1, uint param_2)
1000d480  53                   PUSH EBX
1000d481  56                   PUSH ESI
1000d482  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000d486  57                   PUSH EDI
1000d487  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000d48b  85f6                 TEST ESI,ESI
1000d48d  750d                 JNZ 0x1000d49c
1000d48f  57                   PUSH EDI
1000d490  e84b91ffff           CALL 0x100065e0
1000d495  83c404               ADD ESP,0x4
1000d498  5f                   POP EDI
1000d499  5e                   POP ESI
1000d49a  5b                   POP EBX
1000d49b  c3                   RET
1000d49c  85ff                 TEST EDI,EDI
1000d49e  750f                 JNZ 0x1000d4af
1000d4a0  56                   PUSH ESI
1000d4a1  e81a91ffff           CALL 0x100065c0
1000d4a6  83c404               ADD ESP,0x4
1000d4a9  33c0                 XOR EAX,EAX
1000d4ab  5f                   POP EDI
1000d4ac  5e                   POP ESI
1000d4ad  5b                   POP EBX
1000d4ae  c3                   RET
1000d4af  a1b8300110           MOV EAX,[0x100130b8]
1000d4b4  8b1d60420110         MOV EBX,dword ptr [0x10014260]
1000d4ba  83ffe0               CMP EDI,-0x20
1000d4bd  7604                 JBE 0x1000d4c3
1000d4bf  33c0                 XOR EAX,EAX
1000d4c1  eb07                 JMP 0x1000d4ca
1000d4c3  57                   PUSH EDI
1000d4c4  56                   PUSH ESI
1000d4c5  6a00                 PUSH 0x0
1000d4c7  50                   PUSH EAX
1000d4c8  ffd3                 CALL EBX
1000d4ca  85c0                 TEST EAX,EAX
1000d4cc  751d                 JNZ 0x1000d4eb
1000d4ce  833d3809011000       CMP dword ptr [0x10010938],0x0
1000d4d5  7414                 JZ 0x1000d4eb
1000d4d7  57                   PUSH EDI
1000d4d8  e8a390ffff           CALL 0x10006580
1000d4dd  83c404               ADD ESP,0x4
1000d4e0  85c0                 TEST EAX,EAX
1000d4e2  a1b8300110           MOV EAX,[0x100130b8]
1000d4e7  75d1                 JNZ 0x1000d4ba
1000d4e9  33c0                 XOR EAX,EAX
1000d4eb  5f                   POP EDI
1000d4ec  5e                   POP ESI
1000d4ed  5b                   POP EBX
1000d4ee  c3                   RET
; undefined 1 bytes at 1000d4ef

; ==== FUNCTION FUN_1000d4f0 entry=1000d4f0 sig=undefined __cdecl FUN_1000d4f0(LPCVOID param_1)
1000d4f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000d4f4  8b0db8300110         MOV ECX,dword ptr [0x100130b8]
1000d4fa  50                   PUSH EAX
1000d4fb  6a00                 PUSH 0x0
1000d4fd  51                   PUSH ECX
1000d4fe  ff1564420110         CALL dword ptr [0x10014264]
1000d504  c3                   RET

; ==== FUNCTION FUN_1000d505 entry=1000d505 sig=undefined FUN_1000d505(void)
1000d505  cc                   INT3

; ==== FUNCTION FUN_1000d506 entry=1000d506 sig=undefined FUN_1000d506(void)
1000d506  cc                   INT3

; ==== FUNCTION FUN_1000d507 entry=1000d507 sig=undefined FUN_1000d507(void)
1000d507  cc                   INT3

; ==== FUNCTION FUN_1000d508 entry=1000d508 sig=undefined FUN_1000d508(void)
1000d508  cc                   INT3

; ==== FUNCTION FUN_1000d509 entry=1000d509 sig=undefined FUN_1000d509(void)
1000d509  cc                   INT3

; ==== FUNCTION FUN_1000d50a entry=1000d50a sig=undefined FUN_1000d50a(void)
1000d50a  cc                   INT3

; ==== FUNCTION FUN_1000d50b entry=1000d50b sig=undefined FUN_1000d50b(void)
1000d50b  cc                   INT3

; ==== FUNCTION FUN_1000d50c entry=1000d50c sig=undefined FUN_1000d50c(void)
1000d50c  cc                   INT3

; ==== FUNCTION FUN_1000d50d entry=1000d50d sig=undefined FUN_1000d50d(void)
1000d50d  cc                   INT3

; ==== FUNCTION FUN_1000d50e entry=1000d50e sig=undefined FUN_1000d50e(void)
1000d50e  cc                   INT3

; ==== FUNCTION FUN_1000d50f entry=1000d50f sig=undefined FUN_1000d50f(void)
1000d50f  cc                   INT3

; ==== FUNCTION _raise entry=1000d510 sig=int __cdecl _raise(int _SigNum)
1000d510  83ec0c               SUB ESP,0xc
1000d513  53                   PUSH EBX
1000d514  56                   PUSH ESI
1000d515  57                   PUSH EDI
1000d516  33db                 XOR EBX,EBX
1000d518  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000d51c  55                   PUSH EBP
1000d51d  8d47fe               LEA EAX,[EDI + -0x2]
1000d520  83f814               CMP EAX,0x14
1000d523  770f                 JA 0x1000d534
1000d525  33c9                 XOR ECX,ECX
1000d527  8a88d8d60010         MOV CL,byte ptr [EAX + 0x1000d6d8]
switchD_1000d52d::switchD:
1000d52d  ff248db8d60010       JMP dword ptr [ECX*0x4 + 0x1000d6b8]
switchD_1000d52d::caseD_3:
1000d534  b8ffffffff           MOV EAX,0xffffffff
1000d539  5d                   POP EBP
1000d53a  5f                   POP EDI
1000d53b  5e                   POP ESI
1000d53c  5b                   POP EBX
1000d53d  83c40c               ADD ESP,0xc
1000d540  c3                   RET
switchD_1000d52d::caseD_2:
1000d541  c7442410601c0110     MOV dword ptr [ESP + 0x10],0x10011c60
1000d549  8b35601c0110         MOV ESI,dword ptr [0x10011c60]
1000d54f  eb4e                 JMP 0x1000d59f
switchD_1000d52d::caseD_4:
1000d551  e83aacffff           CALL 0x10008190
1000d556  8be8                 MOV EBP,EAX
1000d558  8b4050               MOV EAX,dword ptr [EAX + 0x50]
1000d55b  50                   PUSH EAX
1000d55c  57                   PUSH EDI
1000d55d  e88e010000           CALL 0x1000d6f0
1000d562  8b7008               MOV ESI,dword ptr [EAX + 0x8]
1000d565  83c408               ADD ESP,0x8
1000d568  83c008               ADD EAX,0x8
1000d56b  89442410             MOV dword ptr [ESP + 0x10],EAX
1000d56f  eb37                 JMP 0x1000d5a8
switchD_1000d52d::caseD_f:
1000d571  c74424106c1c0110     MOV dword ptr [ESP + 0x10],0x10011c6c
1000d579  8b356c1c0110         MOV ESI,dword ptr [0x10011c6c]
1000d57f  eb1e                 JMP 0x1000d59f
switchD_1000d52d::caseD_15:
1000d581  c7442410641c0110     MOV dword ptr [ESP + 0x10],0x10011c64
1000d589  8b35641c0110         MOV ESI,dword ptr [0x10011c64]
1000d58f  eb0e                 JMP 0x1000d59f
switchD_1000d52d::caseD_16:
1000d591  c7442410681c0110     MOV dword ptr [ESP + 0x10],0x10011c68
1000d599  8b35681c0110         MOV ESI,dword ptr [0x10011c68]
1000d59f  bb01000000           MOV EBX,0x1
1000d5a4  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000d5a8  85db                 TEST EBX,EBX
1000d5aa  740a                 JZ 0x1000d5b6
1000d5ac  6a01                 PUSH 0x1
1000d5ae  e8fd95ffff           CALL 0x10006bb0
1000d5b3  83c404               ADD ESP,0x4
1000d5b6  83fe01               CMP ESI,0x1
1000d5b9  7518                 JNZ 0x1000d5d3
1000d5bb  85db                 TEST EBX,EBX
1000d5bd  740a                 JZ 0x1000d5c9
1000d5bf  6a01                 PUSH 0x1
1000d5c1  e85a96ffff           CALL 0x10006c20
1000d5c6  83c404               ADD ESP,0x4
1000d5c9  33c0                 XOR EAX,EAX
1000d5cb  5d                   POP EBP
1000d5cc  5f                   POP EDI
1000d5cd  5e                   POP ESI
1000d5ce  5b                   POP EBX
1000d5cf  83c40c               ADD ESP,0xc
1000d5d2  c3                   RET
1000d5d3  85f6                 TEST ESI,ESI
1000d5d5  7518                 JNZ 0x1000d5ef
1000d5d7  85db                 TEST EBX,EBX
1000d5d9  740a                 JZ 0x1000d5e5
1000d5db  6a01                 PUSH 0x1
1000d5dd  e83e96ffff           CALL 0x10006c20
1000d5e2  83c404               ADD ESP,0x4
1000d5e5  6a03                 PUSH 0x3
1000d5e7  e8a4c6ffff           CALL 0x10009c90
1000d5ec  83c404               ADD ESP,0x4
1000d5ef  83ff08               CMP EDI,0x8
1000d5f2  740a                 JZ 0x1000d5fe
1000d5f4  83ff0b               CMP EDI,0xb
1000d5f7  7405                 JZ 0x1000d5fe
1000d5f9  83ff04               CMP EDI,0x4
1000d5fc  7521                 JNZ 0x1000d61f
1000d5fe  8b4554               MOV EAX,dword ptr [EBP + 0x54]
1000d601  83ff08               CMP EDI,0x8
1000d604  c7455400000000       MOV dword ptr [EBP + 0x54],0x0
1000d60b  89442414             MOV dword ptr [ESP + 0x14],EAX
1000d60f  754b                 JNZ 0x1000d65c
1000d611  8b4558               MOV EAX,dword ptr [EBP + 0x58]
1000d614  c745588c000000       MOV dword ptr [EBP + 0x58],0x8c
1000d61b  89442418             MOV dword ptr [ESP + 0x18],EAX
1000d61f  83ff08               CMP EDI,0x8
1000d622  7538                 JNZ 0x1000d65c
1000d624  8b0d68120110         MOV ECX,dword ptr [0x10011268]
1000d62a  a16c120110           MOV EAX,[0x1001126c]
1000d62f  03c1                 ADD EAX,ECX
1000d631  3bc1                 CMP EAX,ECX
1000d633  7e31                 JLE 0x1000d666
1000d635  8d0449               LEA EAX,[ECX + ECX*0x2]
1000d638  c1e002               SHL EAX,0x2
1000d63b  8b5550               MOV EDX,dword ptr [EBP + 0x50]
1000d63e  83c00c               ADD EAX,0xc
1000d641  41                   INC ECX
1000d642  c74402fc00000000     MOV dword ptr [EDX + EAX*0x1 + -0x4],0x0
1000d64a  8b1568120110         MOV EDX,dword ptr [0x10011268]
1000d650  03156c120110         ADD EDX,dword ptr [0x1001126c]
1000d656  3bd1                 CMP EDX,ECX
1000d658  7fe1                 JG 0x1000d63b
1000d65a  eb0a                 JMP 0x1000d666
1000d65c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000d660  c70000000000         MOV dword ptr [EAX],0x0
1000d666  85db                 TEST EBX,EBX
1000d668  740a                 JZ 0x1000d674
1000d66a  6a01                 PUSH 0x1
1000d66c  e8af95ffff           CALL 0x10006c20
1000d671  83c404               ADD ESP,0x4
1000d674  83ff08               CMP EDI,0x8
1000d677  750d                 JNZ 0x1000d686
1000d679  8b4558               MOV EAX,dword ptr [EBP + 0x58]
1000d67c  50                   PUSH EAX
1000d67d  6a08                 PUSH 0x8
1000d67f  ffd6                 CALL ESI
1000d681  83c408               ADD ESP,0x8
1000d684  eb06                 JMP 0x1000d68c
1000d686  57                   PUSH EDI
1000d687  ffd6                 CALL ESI
1000d689  83c404               ADD ESP,0x4
1000d68c  83ff08               CMP EDI,0x8
1000d68f  740a                 JZ 0x1000d69b
1000d691  83ff0b               CMP EDI,0xb
1000d694  7405                 JZ 0x1000d69b
1000d696  83ff04               CMP EDI,0x4
1000d699  7513                 JNZ 0x1000d6ae
1000d69b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000d69f  83ff08               CMP EDI,0x8
1000d6a2  894554               MOV dword ptr [EBP + 0x54],EAX
1000d6a5  7507                 JNZ 0x1000d6ae
1000d6a7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000d6ab  894558               MOV dword ptr [EBP + 0x58],EAX
1000d6ae  33c0                 XOR EAX,EAX
1000d6b0  5d                   POP EBP
1000d6b1  5f                   POP EDI
1000d6b2  5e                   POP ESI
1000d6b3  5b                   POP EBX
1000d6b4  83c40c               ADD ESP,0xc
1000d6b7  c3                   RET
switchD_1000d52d::switchdataD_1000d6b8:
1000d6b8  addr 1000d541
1000d6bc  addr 1000d551
1000d6c0  addr 1000d551
1000d6c4  addr 1000d551
1000d6c8  addr 1000d571
1000d6cc  addr 1000d581
1000d6d0  addr 1000d591
1000d6d4  addr 1000d534
switchD_1000d52d::switchdataD_1000d6d8:
1000d6d8  db 0h
1000d6d9  db 7h
1000d6da  db 1h
1000d6db  db 7h
1000d6dc  db 7h
1000d6dd  db 7h
1000d6de  db 2h
1000d6df  db 7h
1000d6e0  db 7h
1000d6e1  db 3h
1000d6e2  db 7h
1000d6e3  db 7h
1000d6e4  db 7h
1000d6e5  db 4h
1000d6e6  db 7h
1000d6e7  db 7h
1000d6e8  db 7h
1000d6e9  db 7h
1000d6ea  db 7h
1000d6eb  db 5h
1000d6ec  db 6h
; undefined 3 bytes at 1000d6ed

; ==== FUNCTION siglookup entry=1000d6f0 sig=uint __cdecl siglookup(int param_1, uint param_2)
1000d6f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000d6f4  56                   PUSH ESI
1000d6f5  8bf0                 MOV ESI,EAX
1000d6f7  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000d6fb  395604               CMP dword ptr [ESI + 0x4],EDX
1000d6fe  7413                 JZ 0x1000d713
1000d700  83c60c               ADD ESI,0xc
1000d703  8b0d74120110         MOV ECX,dword ptr [0x10011274]
1000d709  8d0c49               LEA ECX,[ECX + ECX*0x2]
1000d70c  8d0c88               LEA ECX,[EAX + ECX*0x4]
1000d70f  3bce                 CMP ECX,ESI
1000d711  77e8                 JA 0x1000d6fb
1000d713  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000d716  2bc2                 SUB EAX,EDX
1000d718  83f801               CMP EAX,0x1
1000d71b  1bc0                 SBB EAX,EAX
1000d71d  23c6                 AND EAX,ESI
1000d71f  5e                   POP ESI
1000d720  c3                   RET
; undefined 15 bytes at 1000d721

; ==== FUNCTION FUN_1000d730 entry=1000d730 sig=int __cdecl FUN_1000d730(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
1000d730  83ec20               SUB ESP,0x20
1000d733  833d781c011000       CMP dword ptr [0x10011c78],0x0
1000d73a  53                   PUSH EBX
1000d73b  56                   PUSH ESI
1000d73c  57                   PUSH EDI
1000d73d  55                   PUSH EBP
1000d73e  7526                 JNZ 0x1000d766
1000d740  6a01                 PUSH 0x1
1000d742  684ce40010           PUSH 0x1000e44c
1000d747  6a01                 PUSH 0x1
1000d749  684ce40010           PUSH 0x1000e44c
1000d74e  6a00                 PUSH 0x0
1000d750  6a00                 PUSH 0x0
1000d752  ff1588410110         CALL dword ptr [0x10014188]
1000d758  85c0                 TEST EAX,EAX
1000d75a  7424                 JZ 0x1000d780
1000d75c  c705781c011002000000 MOV dword ptr [0x10011c78],0x2
1000d766  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
1000d76a  85ed                 TEST EBP,EBP
1000d76c  7e44                 JLE 0x1000d7b2
1000d76e  8b74243c             MOV ESI,dword ptr [ESP + 0x3c]
1000d772  55                   PUSH EBP
1000d773  56                   PUSH ESI
1000d774  e8a7020000           CALL 0x1000da20
1000d779  83c408               ADD ESP,0x8
1000d77c  8be8                 MOV EBP,EAX
1000d77e  eb36                 JMP 0x1000d7b6
1000d780  6a01                 PUSH 0x1
1000d782  6850e40010           PUSH 0x1000e450
1000d787  6a01                 PUSH 0x1
1000d789  6850e40010           PUSH 0x1000e450
1000d78e  6a00                 PUSH 0x0
1000d790  6a00                 PUSH 0x0
1000d792  ff1584410110         CALL dword ptr [0x10014184]
1000d798  85c0                 TEST EAX,EAX
1000d79a  740c                 JZ 0x1000d7a8
1000d79c  c705781c011001000000 MOV dword ptr [0x10011c78],0x1
1000d7a6  ebbe                 JMP 0x1000d766
1000d7a8  33c0                 XOR EAX,EAX
1000d7aa  5d                   POP EBP
1000d7ab  5f                   POP EDI
1000d7ac  5e                   POP ESI
1000d7ad  5b                   POP EBX
1000d7ae  83c420               ADD ESP,0x20
1000d7b1  c3                   RET
1000d7b2  8b74243c             MOV ESI,dword ptr [ESP + 0x3c]
1000d7b6  8b5c2448             MOV EBX,dword ptr [ESP + 0x48]
1000d7ba  85db                 TEST EBX,EBX
1000d7bc  7e12                 JLE 0x1000d7d0
1000d7be  8b7c2444             MOV EDI,dword ptr [ESP + 0x44]
1000d7c2  53                   PUSH EBX
1000d7c3  57                   PUSH EDI
1000d7c4  e857020000           CALL 0x1000da20
1000d7c9  83c408               ADD ESP,0x8
1000d7cc  8bd8                 MOV EBX,EAX
1000d7ce  eb04                 JMP 0x1000d7d4
1000d7d0  8b7c2444             MOV EDI,dword ptr [ESP + 0x44]
1000d7d4  833d781c011002       CMP dword ptr [0x10011c78],0x2
1000d7db  751c                 JNZ 0x1000d7f9
1000d7dd  8b442438             MOV EAX,dword ptr [ESP + 0x38]
1000d7e1  53                   PUSH EBX
1000d7e2  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
1000d7e6  57                   PUSH EDI
1000d7e7  55                   PUSH EBP
1000d7e8  56                   PUSH ESI
1000d7e9  50                   PUSH EAX
1000d7ea  51                   PUSH ECX
1000d7eb  ff1588410110         CALL dword ptr [0x10014188]
1000d7f1  5d                   POP EBP
1000d7f2  5f                   POP EDI
1000d7f3  5e                   POP ESI
1000d7f4  5b                   POP EBX
1000d7f5  83c420               ADD ESP,0x20
1000d7f8  c3                   RET
1000d7f9  833d781c011001       CMP dword ptr [0x10011c78],0x1
1000d800  0f850f020000         JNZ 0x1000da15
1000d806  33c0                 XOR EAX,EAX
1000d808  89442418             MOV dword ptr [ESP + 0x18],EAX
1000d80c  89442410             MOV dword ptr [ESP + 0x10],EAX
1000d810  3944244c             CMP dword ptr [ESP + 0x4c],EAX
1000d814  7509                 JNZ 0x1000d81f
1000d816  a158090110           MOV EAX,[0x10010958]
1000d81b  8944244c             MOV dword ptr [ESP + 0x4c],EAX
1000d81f  85ed                 TEST EBP,EBP
1000d821  7408                 JZ 0x1000d82b
1000d823  85db                 TEST EBX,EBX
1000d825  0f85ff000000         JNZ 0x1000d92a
1000d82b  3bdd                 CMP EBX,EBP
1000d82d  750d                 JNZ 0x1000d83c
1000d82f  b802000000           MOV EAX,0x2
1000d834  5d                   POP EBP
1000d835  5f                   POP EDI
1000d836  5e                   POP ESI
1000d837  5b                   POP EBX
1000d838  83c420               ADD ESP,0x20
1000d83b  c3                   RET
1000d83c  83fb01               CMP EBX,0x1
1000d83f  7e0d                 JLE 0x1000d84e
1000d841  b801000000           MOV EAX,0x1
1000d846  5d                   POP EBP
1000d847  5f                   POP EDI
1000d848  5e                   POP ESI
1000d849  5b                   POP EBX
1000d84a  83c420               ADD ESP,0x20
1000d84d  c3                   RET
1000d84e  83fd01               CMP EBP,0x1
1000d851  7e0d                 JLE 0x1000d860
1000d853  b803000000           MOV EAX,0x3
1000d858  5d                   POP EBP
1000d859  5f                   POP EDI
1000d85a  5e                   POP ESI
1000d85b  5b                   POP EBX
1000d85c  83c420               ADD ESP,0x20
1000d85f  c3                   RET
1000d860  8d44241c             LEA EAX,[ESP + 0x1c]
1000d864  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
1000d868  50                   PUSH EAX
1000d869  51                   PUSH ECX
1000d86a  ff151c420110         CALL dword ptr [0x1001421c]
1000d870  85c0                 TEST EAX,EAX
1000d872  750a                 JNZ 0x1000d87e
1000d874  33c0                 XOR EAX,EAX
1000d876  5d                   POP EBP
1000d877  5f                   POP EDI
1000d878  5e                   POP ESI
1000d879  5b                   POP EBX
1000d87a  83c420               ADD ESP,0x20
1000d87d  c3                   RET
1000d87e  85ed                 TEST EBP,EBP
1000d880  7e52                 JLE 0x1000d8d4
1000d882  837c241c02           CMP dword ptr [ESP + 0x1c],0x2
1000d887  730d                 JNC 0x1000d896
1000d889  b803000000           MOV EAX,0x3
1000d88e  5d                   POP EBP
1000d88f  5f                   POP EDI
1000d890  5e                   POP ESI
1000d891  5b                   POP EBX
1000d892  83c420               ADD ESP,0x20
1000d895  c3                   RET
1000d896  807c242200           CMP byte ptr [ESP + 0x22],0x0
1000d89b  8d442422             LEA EAX,[ESP + 0x22]
1000d89f  7419                 JZ 0x1000d8ba
1000d8a1  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000d8a4  84d2                 TEST DL,DL
1000d8a6  7412                 JZ 0x1000d8ba
1000d8a8  8a0e                 MOV CL,byte ptr [ESI]
1000d8aa  3808                 CMP byte ptr [EAX],CL
1000d8ac  7704                 JA 0x1000d8b2
1000d8ae  3ad1                 CMP DL,CL
1000d8b0  7315                 JNC 0x1000d8c7
1000d8b2  83c002               ADD EAX,0x2
1000d8b5  803800               CMP byte ptr [EAX],0x0
1000d8b8  75e7                 JNZ 0x1000d8a1
1000d8ba  b803000000           MOV EAX,0x3
1000d8bf  5d                   POP EBP
1000d8c0  5f                   POP EDI
1000d8c1  5e                   POP ESI
1000d8c2  5b                   POP EBX
1000d8c3  83c420               ADD ESP,0x20
1000d8c6  c3                   RET
1000d8c7  b802000000           MOV EAX,0x2
1000d8cc  5d                   POP EBP
1000d8cd  5f                   POP EDI
1000d8ce  5e                   POP ESI
1000d8cf  5b                   POP EBX
1000d8d0  83c420               ADD ESP,0x20
1000d8d3  c3                   RET
1000d8d4  85db                 TEST EBX,EBX
1000d8d6  7e52                 JLE 0x1000d92a
1000d8d8  837c241c02           CMP dword ptr [ESP + 0x1c],0x2
1000d8dd  730d                 JNC 0x1000d8ec
1000d8df  b801000000           MOV EAX,0x1
1000d8e4  5d                   POP EBP
1000d8e5  5f                   POP EDI
1000d8e6  5e                   POP ESI
1000d8e7  5b                   POP EBX
1000d8e8  83c420               ADD ESP,0x20
1000d8eb  c3                   RET
1000d8ec  807c242200           CMP byte ptr [ESP + 0x22],0x0
1000d8f1  8d442422             LEA EAX,[ESP + 0x22]
1000d8f5  7419                 JZ 0x1000d910
1000d8f7  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000d8fa  84d2                 TEST DL,DL
1000d8fc  7412                 JZ 0x1000d910
1000d8fe  8a0f                 MOV CL,byte ptr [EDI]
1000d900  3808                 CMP byte ptr [EAX],CL
1000d902  7704                 JA 0x1000d908
1000d904  3ad1                 CMP DL,CL
1000d906  7315                 JNC 0x1000d91d
1000d908  83c002               ADD EAX,0x2
1000d90b  803800               CMP byte ptr [EAX],0x0
1000d90e  75e7                 JNZ 0x1000d8f7
1000d910  b801000000           MOV EAX,0x1
1000d915  5d                   POP EBP
1000d916  5f                   POP EDI
1000d917  5e                   POP ESI
1000d918  5b                   POP EBX
1000d919  83c420               ADD ESP,0x20
1000d91c  c3                   RET
1000d91d  b802000000           MOV EAX,0x2
1000d922  5d                   POP EBP
1000d923  5f                   POP EDI
1000d924  5e                   POP ESI
1000d925  5b                   POP EBX
1000d926  83c420               ADD ESP,0x20
1000d929  c3                   RET
1000d92a  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
1000d92e  6a00                 PUSH 0x0
1000d930  6a00                 PUSH 0x0
1000d932  55                   PUSH EBP
1000d933  56                   PUSH ESI
1000d934  6a09                 PUSH 0x9
1000d936  50                   PUSH EAX
1000d937  ff15f8410110         CALL dword ptr [0x100141f8]
1000d93d  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000d941  85c0                 TEST EAX,EAX
1000d943  750a                 JNZ 0x1000d94f
1000d945  33c0                 XOR EAX,EAX
1000d947  5d                   POP EBP
1000d948  5f                   POP EDI
1000d949  5e                   POP ESI
1000d94a  5b                   POP EBX
1000d94b  83c420               ADD ESP,0x20
1000d94e  c3                   RET
1000d94f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000d953  03c0                 ADD EAX,EAX
1000d955  50                   PUSH EAX
1000d956  e8858cffff           CALL 0x100065e0
1000d95b  89442418             MOV dword ptr [ESP + 0x18],EAX
1000d95f  83c404               ADD ESP,0x4
1000d962  85c0                 TEST EAX,EAX
1000d964  750a                 JNZ 0x1000d970
1000d966  33c0                 XOR EAX,EAX
1000d968  5d                   POP EBP
1000d969  5f                   POP EDI
1000d96a  5e                   POP ESI
1000d96b  5b                   POP EBX
1000d96c  83c420               ADD ESP,0x20
1000d96f  c3                   RET
1000d970  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000d974  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000d978  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
1000d97c  50                   PUSH EAX
1000d97d  51                   PUSH ECX
1000d97e  55                   PUSH EBP
1000d97f  56                   PUSH ESI
1000d980  6a01                 PUSH 0x1
1000d982  52                   PUSH EDX
1000d983  ff15f8410110         CALL dword ptr [0x100141f8]
1000d989  85c0                 TEST EAX,EAX
1000d98b  746a                 JZ 0x1000d9f7
1000d98d  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
1000d991  6a00                 PUSH 0x0
1000d993  6a00                 PUSH 0x0
1000d995  53                   PUSH EBX
1000d996  57                   PUSH EDI
1000d997  6a09                 PUSH 0x9
1000d999  50                   PUSH EAX
1000d99a  ff15f8410110         CALL dword ptr [0x100141f8]
1000d9a0  8bf0                 MOV ESI,EAX
1000d9a2  85f6                 TEST ESI,ESI
1000d9a4  7451                 JZ 0x1000d9f7
1000d9a6  8d047500000000       LEA EAX,[ESI*0x2 + 0x0]
1000d9ad  50                   PUSH EAX
1000d9ae  e82d8cffff           CALL 0x100065e0
1000d9b3  89442414             MOV dword ptr [ESP + 0x14],EAX
1000d9b7  83c404               ADD ESP,0x4
1000d9ba  85c0                 TEST EAX,EAX
1000d9bc  7439                 JZ 0x1000d9f7
1000d9be  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
1000d9c2  56                   PUSH ESI
1000d9c3  50                   PUSH EAX
1000d9c4  53                   PUSH EBX
1000d9c5  57                   PUSH EDI
1000d9c6  6a01                 PUSH 0x1
1000d9c8  51                   PUSH ECX
1000d9c9  ff15f8410110         CALL dword ptr [0x100141f8]
1000d9cf  85c0                 TEST EAX,EAX
1000d9d1  7424                 JZ 0x1000d9f7
1000d9d3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000d9d7  56                   PUSH ESI
1000d9d8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000d9dc  50                   PUSH EAX
1000d9dd  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000d9e1  51                   PUSH ECX
1000d9e2  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000d9e6  52                   PUSH EDX
1000d9e7  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000d9eb  50                   PUSH EAX
1000d9ec  51                   PUSH ECX
1000d9ed  ff1584410110         CALL dword ptr [0x10014184]
1000d9f3  89442418             MOV dword ptr [ESP + 0x18],EAX
1000d9f7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000d9fb  50                   PUSH EAX
1000d9fc  e8bf8bffff           CALL 0x100065c0
1000da01  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000da05  83c404               ADD ESP,0x4
1000da08  50                   PUSH EAX
1000da09  e8b28bffff           CALL 0x100065c0
1000da0e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000da12  83c404               ADD ESP,0x4
1000da15  5d                   POP EBP
1000da16  5f                   POP EDI
1000da17  5e                   POP ESI
1000da18  5b                   POP EBX
1000da19  83c420               ADD ESP,0x20
1000da1c  c3                   RET
; undefined 3 bytes at 1000da1d

; ==== FUNCTION FUN_1000da20 entry=1000da20 sig=int __cdecl FUN_1000da20(char * param_1, int param_2)
1000da20  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000da24  56                   PUSH ESI
1000da25  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000da29  57                   PUSH EDI
1000da2a  8bfa                 MOV EDI,EDX
1000da2c  85c0                 TEST EAX,EAX
1000da2e  8d70ff               LEA ESI,[EAX + -0x1]
1000da31  740d                 JZ 0x1000da40
1000da33  803f00               CMP byte ptr [EDI],0x0
1000da36  740d                 JZ 0x1000da45
1000da38  47                   INC EDI
1000da39  8bce                 MOV ECX,ESI
1000da3b  4e                   DEC ESI
1000da3c  85c9                 TEST ECX,ECX
1000da3e  75f3                 JNZ 0x1000da33
1000da40  803f00               CMP byte ptr [EDI],0x0
1000da43  7504                 JNZ 0x1000da49
1000da45  2bfa                 SUB EDI,EDX
1000da47  8bc7                 MOV EAX,EDI
1000da49  5f                   POP EDI
1000da4a  5e                   POP ESI
1000da4b  c3                   RET
; undefined 4 bytes at 1000da4c

; ==== FUNCTION FUN_1000da50 entry=1000da50 sig=undefined4 __cdecl FUN_1000da50(uchar * param_1, int param_2)
1000da50  83ec04               SUB ESP,0x4
1000da53  837c240800           CMP dword ptr [ESP + 0x8],0x0
1000da58  53                   PUSH EBX
1000da59  56                   PUSH ESI
1000da5a  57                   PUSH EDI
1000da5b  55                   PUSH EBP
1000da5c  0f842b020000         JZ 0x1000dc8d
1000da62  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000da66  6a3d                 PUSH 0x3d
1000da68  52                   PUSH EDX
1000da69  e802030000           CALL 0x1000dd70
1000da6e  83c408               ADD ESP,0x8
1000da71  8be8                 MOV EBP,EAX
1000da73  85ed                 TEST EBP,EBP
1000da75  0f8412020000         JZ 0x1000dc8d
1000da7b  396c2418             CMP dword ptr [ESP + 0x18],EBP
1000da7f  0f8408020000         JZ 0x1000dc8d
1000da85  807d0101             CMP byte ptr [EBP + 0x1],0x1
1000da89  1bc0                 SBB EAX,EAX
1000da8b  8b0df80a0110         MOV ECX,dword ptr [0x10010af8]
1000da91  f7d8                 NEG EAX
1000da93  89442410             MOV dword ptr [ESP + 0x10],EAX
1000da97  390dfc0a0110         CMP dword ptr [0x10010afc],ECX
1000da9d  750e                 JNZ 0x1000daad
1000da9f  51                   PUSH ECX
1000daa0  e85b020000           CALL 0x1000dd00
1000daa5  83c404               ADD ESP,0x4
1000daa8  a3f80a0110           MOV [0x10010af8],EAX
1000daad  833df80a011000       CMP dword ptr [0x10010af8],0x0
1000dab4  0f85a3000000         JNZ 0x1000db5d
1000daba  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
1000dabf  7423                 JZ 0x1000dae4
1000dac1  833d000b011000       CMP dword ptr [0x10010b00],0x0
1000dac8  741a                 JZ 0x1000dae4
1000daca  e811f4ffff           CALL 0x1000cee0
1000dacf  85c0                 TEST EAX,EAX
1000dad1  0f8486000000         JZ 0x1000db5d
1000dad7  b8ffffffff           MOV EAX,0xffffffff
1000dadc  5d                   POP EBP
1000dadd  5f                   POP EDI
1000dade  5e                   POP ESI
1000dadf  5b                   POP EBX
1000dae0  83c404               ADD ESP,0x4
1000dae3  c3                   RET
1000dae4  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000dae9  740a                 JZ 0x1000daf5
1000daeb  33c0                 XOR EAX,EAX
1000daed  5d                   POP EBP
1000daee  5f                   POP EDI
1000daef  5e                   POP ESI
1000daf0  5b                   POP EBX
1000daf1  83c404               ADD ESP,0x4
1000daf4  c3                   RET
1000daf5  833df80a011000       CMP dword ptr [0x10010af8],0x0
1000dafc  752b                 JNZ 0x1000db29
1000dafe  6a04                 PUSH 0x4
1000db00  e8db8affff           CALL 0x100065e0
1000db05  83c404               ADD ESP,0x4
1000db08  a3f80a0110           MOV [0x10010af8],EAX
1000db0d  85c0                 TEST EAX,EAX
1000db0f  750d                 JNZ 0x1000db1e
1000db11  b8ffffffff           MOV EAX,0xffffffff
1000db16  5d                   POP EBP
1000db17  5f                   POP EDI
1000db18  5e                   POP ESI
1000db19  5b                   POP EBX
1000db1a  83c404               ADD ESP,0x4
1000db1d  c3                   RET
1000db1e  a1f80a0110           MOV EAX,[0x10010af8]
1000db23  c70000000000         MOV dword ptr [EAX],0x0
1000db29  833d000b011000       CMP dword ptr [0x10010b00],0x0
1000db30  752b                 JNZ 0x1000db5d
1000db32  6a04                 PUSH 0x4
1000db34  e8a78affff           CALL 0x100065e0
1000db39  83c404               ADD ESP,0x4
1000db3c  a3000b0110           MOV [0x10010b00],EAX
1000db41  85c0                 TEST EAX,EAX
1000db43  750d                 JNZ 0x1000db52
1000db45  b8ffffffff           MOV EAX,0xffffffff
1000db4a  5d                   POP EBP
1000db4b  5f                   POP EDI
1000db4c  5e                   POP ESI
1000db4d  5b                   POP EBX
1000db4e  83c404               ADD ESP,0x4
1000db51  c3                   RET
1000db52  a1000b0110           MOV EAX,[0x10010b00]
1000db57  c70000000000         MOV dword ptr [EAX],0x0
1000db5d  8b35f80a0110         MOV ESI,dword ptr [0x10010af8]
1000db63  2b6c2418             SUB EBP,dword ptr [ESP + 0x18]
1000db67  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000db6b  55                   PUSH EBP
1000db6c  52                   PUSH EDX
1000db6d  e82e010000           CALL 0x1000dca0
1000db72  83c408               ADD ESP,0x8
1000db75  8bf8                 MOV EDI,EAX
1000db77  85ff                 TEST EDI,EDI
1000db79  7c4a                 JL 0x1000dbc5
1000db7b  833e00               CMP dword ptr [ESI],0x0
1000db7e  7445                 JZ 0x1000dbc5
1000db80  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000db85  7435                 JZ 0x1000dbbc
1000db87  8d1cbe               LEA EBX,[ESI + EDI*0x4]
1000db8a  8b03                 MOV EAX,dword ptr [EBX]
1000db8c  50                   PUSH EAX
1000db8d  e82e8affff           CALL 0x100065c0
1000db92  83c404               ADD ESP,0x4
1000db95  833b00               CMP dword ptr [EBX],0x0
1000db98  740f                 JZ 0x1000dba9
1000db9a  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000db9d  83c304               ADD EBX,0x4
1000dba0  47                   INC EDI
1000dba1  8943fc               MOV dword ptr [EBX + -0x4],EAX
1000dba4  833b00               CMP dword ptr [EBX],0x0
1000dba7  75f1                 JNZ 0x1000db9a
1000dba9  c1e702               SHL EDI,0x2
1000dbac  57                   PUSH EDI
1000dbad  56                   PUSH ESI
1000dbae  e8cdf8ffff           CALL 0x1000d480
1000dbb3  83c408               ADD ESP,0x8
1000dbb6  85c0                 TEST EAX,EAX
1000dbb8  7453                 JZ 0x1000dc0d
1000dbba  eb4c                 JMP 0x1000dc08
1000dbbc  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000dbc0  8914be               MOV dword ptr [ESI + EDI*0x4],EDX
1000dbc3  eb48                 JMP 0x1000dc0d
1000dbc5  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000dbca  0f85b3000000         JNZ 0x1000dc83
1000dbd0  85ff                 TEST EDI,EDI
1000dbd2  7d02                 JGE 0x1000dbd6
1000dbd4  f7df                 NEG EDI
1000dbd6  8d04bd08000000       LEA EAX,[EDI*0x4 + 0x8]
1000dbdd  50                   PUSH EAX
1000dbde  56                   PUSH ESI
1000dbdf  e89cf8ffff           CALL 0x1000d480
1000dbe4  83c408               ADD ESP,0x8
1000dbe7  85c0                 TEST EAX,EAX
1000dbe9  750d                 JNZ 0x1000dbf8
1000dbeb  b8ffffffff           MOV EAX,0xffffffff
1000dbf0  5d                   POP EBP
1000dbf1  5f                   POP EDI
1000dbf2  5e                   POP ESI
1000dbf3  5b                   POP EBX
1000dbf4  83c404               ADD ESP,0x4
1000dbf7  c3                   RET
1000dbf8  8d0cb8               LEA ECX,[EAX + EDI*0x4]
1000dbfb  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000dbff  8911                 MOV dword ptr [ECX],EDX
1000dc01  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
1000dc08  a3f80a0110           MOV [0x10010af8],EAX
1000dc0d  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
1000dc12  7465                 JZ 0x1000dc79
1000dc14  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000dc18  b9ffffffff           MOV ECX,0xffffffff
1000dc1d  2bc0                 SUB EAX,EAX
1000dc1f  f2ae                 SCASB.REPNE ES:EDI
1000dc21  f7d1                 NOT ECX
1000dc23  41                   INC ECX
1000dc24  51                   PUSH ECX
1000dc25  e8b689ffff           CALL 0x100065e0
1000dc2a  83c404               ADD ESP,0x4
1000dc2d  8bd8                 MOV EBX,EAX
1000dc2f  85db                 TEST EBX,EBX
1000dc31  7446                 JZ 0x1000dc79
1000dc33  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000dc37  b9ffffffff           MOV ECX,0xffffffff
1000dc3c  2bc0                 SUB EAX,EAX
1000dc3e  f2ae                 SCASB.REPNE ES:EDI
1000dc40  f7d1                 NOT ECX
1000dc42  2bf9                 SUB EDI,ECX
1000dc44  8bc1                 MOV EAX,ECX
1000dc46  c1e902               SHR ECX,0x2
1000dc49  8bf7                 MOV ESI,EDI
1000dc4b  8bfb                 MOV EDI,EBX
1000dc4d  f3a5                 MOVSD.REP ES:EDI,ESI
1000dc4f  8bc8                 MOV ECX,EAX
1000dc51  83e103               AND ECX,0x3
1000dc54  f3a4                 MOVSB.REP ES:EDI,ESI
1000dc56  837c241001           CMP dword ptr [ESP + 0x10],0x1
1000dc5b  1bc9                 SBB ECX,ECX
1000dc5d  8d042b               LEA EAX,[EBX + EBP*0x1]
1000dc60  c60000               MOV byte ptr [EAX],0x0
1000dc63  8d4001               LEA EAX,[EAX + 0x1]
1000dc66  23c8                 AND ECX,EAX
1000dc68  51                   PUSH ECX
1000dc69  53                   PUSH EBX
1000dc6a  ff1580410110         CALL dword ptr [0x10014180]
1000dc70  53                   PUSH EBX
1000dc71  e84a89ffff           CALL 0x100065c0
1000dc76  83c404               ADD ESP,0x4
1000dc79  33c0                 XOR EAX,EAX
1000dc7b  5d                   POP EBP
1000dc7c  5f                   POP EDI
1000dc7d  5e                   POP ESI
1000dc7e  5b                   POP EBX
1000dc7f  83c404               ADD ESP,0x4
1000dc82  c3                   RET
1000dc83  33c0                 XOR EAX,EAX
1000dc85  5d                   POP EBP
1000dc86  5f                   POP EDI
1000dc87  5e                   POP ESI
1000dc88  5b                   POP EBX
1000dc89  83c404               ADD ESP,0x4
1000dc8c  c3                   RET
1000dc8d  b8ffffffff           MOV EAX,0xffffffff
1000dc92  5d                   POP EBP
1000dc93  5f                   POP EDI
1000dc94  5e                   POP ESI
1000dc95  5b                   POP EBX
1000dc96  83c404               ADD ESP,0x4
1000dc99  c3                   RET
; undefined 6 bytes at 1000dc9a

; ==== FUNCTION FUN_1000dca0 entry=1000dca0 sig=int __cdecl FUN_1000dca0(uchar * param_1, size_t param_2)
1000dca0  53                   PUSH EBX
1000dca1  56                   PUSH ESI
1000dca2  57                   PUSH EDI
1000dca3  8b3df80a0110         MOV EDI,dword ptr [0x10010af8]
1000dca9  833f00               CMP dword ptr [EDI],0x0
1000dcac  742e                 JZ 0x1000dcdc
1000dcae  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000dcb2  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000dcb6  56                   PUSH ESI
1000dcb7  8b07                 MOV EAX,dword ptr [EDI]
1000dcb9  50                   PUSH EAX
1000dcba  53                   PUSH EBX
1000dcbb  e8e0f1ffff           CALL 0x1000cea0
1000dcc0  83c40c               ADD ESP,0xc
1000dcc3  85c0                 TEST EAX,EAX
1000dcc5  750d                 JNZ 0x1000dcd4
1000dcc7  8b07                 MOV EAX,dword ptr [EDI]
1000dcc9  8a0430               MOV AL,byte ptr [EAX + ESI*0x1]
1000dccc  3c3d                 CMP AL,0x3d
1000dcce  741d                 JZ 0x1000dced
1000dcd0  84c0                 TEST AL,AL
1000dcd2  7419                 JZ 0x1000dced
1000dcd4  83c704               ADD EDI,0x4
1000dcd7  833f00               CMP dword ptr [EDI],0x0
1000dcda  75da                 JNZ 0x1000dcb6
1000dcdc  8bc7                 MOV EAX,EDI
1000dcde  5f                   POP EDI
1000dcdf  2b05f80a0110         SUB EAX,dword ptr [0x10010af8]
1000dce5  5e                   POP ESI
1000dce6  c1f802               SAR EAX,0x2
1000dce9  5b                   POP EBX
1000dcea  f7d8                 NEG EAX
1000dcec  c3                   RET
1000dced  2b3df80a0110         SUB EDI,dword ptr [0x10010af8]
1000dcf3  c1ff02               SAR EDI,0x2
1000dcf6  8bc7                 MOV EAX,EDI
1000dcf8  5f                   POP EDI
1000dcf9  5e                   POP ESI
1000dcfa  5b                   POP EBX
1000dcfb  c3                   RET
; undefined 4 bytes at 1000dcfc

; ==== FUNCTION copy_environ entry=1000dd00 sig=undefined4 * __cdecl copy_environ(int * param_1)
1000dd00  53                   PUSH EBX
1000dd01  33c0                 XOR EAX,EAX
1000dd03  56                   PUSH ESI
1000dd04  57                   PUSH EDI
1000dd05  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000dd09  3bf0                 CMP ESI,EAX
1000dd0b  745d                 JZ 0x1000dd6a
1000dd0d  8d4e04               LEA ECX,[ESI + 0x4]
1000dd10  833e00               CMP dword ptr [ESI],0x0
1000dd13  740b                 JZ 0x1000dd20
1000dd15  40                   INC EAX
1000dd16  8bd1                 MOV EDX,ECX
1000dd18  83c104               ADD ECX,0x4
1000dd1b  833a00               CMP dword ptr [EDX],0x0
1000dd1e  75f5                 JNZ 0x1000dd15
1000dd20  8d048504000000       LEA EAX,[EAX*0x4 + 0x4]
1000dd27  50                   PUSH EAX
1000dd28  e8b388ffff           CALL 0x100065e0
1000dd2d  8bf8                 MOV EDI,EAX
1000dd2f  83c404               ADD ESP,0x4
1000dd32  8bd8                 MOV EBX,EAX
1000dd34  85db                 TEST EBX,EBX
1000dd36  750a                 JNZ 0x1000dd42
1000dd38  6a09                 PUSH 0x9
1000dd3a  e8918dffff           CALL 0x10006ad0
1000dd3f  83c404               ADD ESP,0x4
1000dd42  833e00               CMP dword ptr [ESI],0x0
1000dd45  741b                 JZ 0x1000dd62
1000dd47  8b0e                 MOV ECX,dword ptr [ESI]
1000dd49  8bc6                 MOV EAX,ESI
1000dd4b  83c604               ADD ESI,0x4
1000dd4e  51                   PUSH ECX
1000dd4f  83c304               ADD EBX,0x4
1000dd52  e8d9000000           CALL 0x1000de30
1000dd57  83c404               ADD ESP,0x4
1000dd5a  8943fc               MOV dword ptr [EBX + -0x4],EAX
1000dd5d  833e00               CMP dword ptr [ESI],0x0
1000dd60  75e5                 JNZ 0x1000dd47
1000dd62  8bc7                 MOV EAX,EDI
1000dd64  c70300000000         MOV dword ptr [EBX],0x0
1000dd6a  5f                   POP EDI
1000dd6b  5e                   POP ESI
1000dd6c  5b                   POP EBX
1000dd6d  c3                   RET
; undefined 2 bytes at 1000dd6e

; ==== FUNCTION __mbschr entry=1000dd70 sig=uchar * __cdecl __mbschr(uchar * _Str, uint _Ch)
1000dd70  833d4c0c011000       CMP dword ptr [0x10010c4c],0x0
1000dd77  53                   PUSH EBX
1000dd78  56                   PUSH ESI
1000dd79  57                   PUSH EDI
1000dd7a  7516                 JNZ 0x1000dd92
1000dd7c  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000dd80  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000dd84  57                   PUSH EDI
1000dd85  56                   PUSH ESI
1000dd86  e8658affff           CALL 0x100067f0
1000dd8b  83c408               ADD ESP,0x8
1000dd8e  5f                   POP EDI
1000dd8f  5e                   POP ESI
1000dd90  5b                   POP EBX
1000dd91  c3                   RET
1000dd92  6a19                 PUSH 0x19
1000dd94  e8178effff           CALL 0x10006bb0
1000dd99  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000dd9d  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000dda1  83c404               ADD ESP,0x4
1000dda4  660fb61e             MOVZX BX,byte ptr [ESI]
1000dda8  6685db               TEST BX,BX
1000ddab  745e                 JZ 0x1000de0b
1000ddad  ba04000000           MOV EDX,0x4
1000ddb2  33c0                 XOR EAX,EAX
1000ddb4  8ac3                 MOV AL,BL
1000ddb6  8490490b0110         TEST byte ptr [EAX + 0x10010b49],DL
1000ddbc  7429                 JZ 0x1000dde7
1000ddbe  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000ddc1  46                   INC ESI
1000ddc2  84c0                 TEST AL,AL
1000ddc4  7435                 JZ 0x1000ddfb
1000ddc6  0fb7db               MOVZX EBX,BX
1000ddc9  c1e308               SHL EBX,0x8
1000ddcc  33c9                 XOR ECX,ECX
1000ddce  8ac8                 MOV CL,AL
1000ddd0  0bd9                 OR EBX,ECX
1000ddd2  3bdf                 CMP EBX,EDI
1000ddd4  7518                 JNZ 0x1000ddee
1000ddd6  6a19                 PUSH 0x19
1000ddd8  e8438effff           CALL 0x10006c20
1000dddd  83c404               ADD ESP,0x4
1000dde0  8d46ff               LEA EAX,[ESI + -0x1]
1000dde3  5f                   POP EDI
1000dde4  5e                   POP ESI
1000dde5  5b                   POP EBX
1000dde6  c3                   RET
1000dde7  0fb7c3               MOVZX EAX,BX
1000ddea  3bc7                 CMP EAX,EDI
1000ddec  741d                 JZ 0x1000de0b
1000ddee  660fb65e01           MOVZX BX,byte ptr [ESI + 0x1]
1000ddf3  46                   INC ESI
1000ddf4  6685db               TEST BX,BX
1000ddf7  75b9                 JNZ 0x1000ddb2
1000ddf9  eb10                 JMP 0x1000de0b
1000ddfb  6a19                 PUSH 0x19
1000ddfd  e81e8effff           CALL 0x10006c20
1000de02  83c404               ADD ESP,0x4
1000de05  33c0                 XOR EAX,EAX
1000de07  5f                   POP EDI
1000de08  5e                   POP ESI
1000de09  5b                   POP EBX
1000de0a  c3                   RET
1000de0b  6a19                 PUSH 0x19
1000de0d  e80e8effff           CALL 0x10006c20
1000de12  0fb7c3               MOVZX EAX,BX
1000de15  83c404               ADD ESP,0x4
1000de18  2bc7                 SUB EAX,EDI
1000de1a  83f801               CMP EAX,0x1
1000de1d  5f                   POP EDI
1000de1e  1bc0                 SBB EAX,EAX
1000de20  23c6                 AND EAX,ESI
1000de22  5e                   POP ESI
1000de23  5b                   POP EBX
1000de24  c3                   RET
; undefined 11 bytes at 1000de25

; ==== FUNCTION FUN_1000de30 entry=1000de30 sig=undefined __cdecl FUN_1000de30(char * param_1)
1000de30  55                   PUSH EBP
1000de31  8bec                 MOV EBP,ESP
1000de33  57                   PUSH EDI
1000de34  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000de37  57                   PUSH EDI
1000de38  e823000000           CALL 0x1000de60
1000de3d  5a                   POP EDX
1000de3e  40                   INC EAX
1000de3f  50                   PUSH EAX
1000de40  e89b87ffff           CALL 0x100065e0
1000de45  5a                   POP EDX
1000de46  0bc0                 OR EAX,EAX
1000de48  7409                 JZ 0x1000de53
1000de4a  57                   PUSH EDI
1000de4b  50                   PUSH EAX
1000de4c  e88f000000           CALL 0x1000dee0
1000de51  5a                   POP EDX
1000de52  5a                   POP EDX
1000de53  5f                   POP EDI
1000de54  c9                   LEAVE
1000de55  c3                   RET
; undefined 10 bytes at 1000de56

; ==== FUNCTION _strlen entry=1000de60 sig=size_t __cdecl _strlen(char * _Str)
1000de60  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000de64  f7c103000000         TEST ECX,0x3
1000de6a  7414                 JZ 0x1000de80
1000de6c  8a01                 MOV AL,byte ptr [ECX]
1000de6e  41                   INC ECX
1000de6f  84c0                 TEST AL,AL
1000de71  7440                 JZ 0x1000deb3
1000de73  f7c103000000         TEST ECX,0x3
1000de79  75f1                 JNZ 0x1000de6c
1000de7b  0500000000           ADD EAX,0x0
1000de80  8b01                 MOV EAX,dword ptr [ECX]
1000de82  bafffefe7e           MOV EDX,0x7efefeff
1000de87  03d0                 ADD EDX,EAX
1000de89  83f0ff               XOR EAX,0xffffffff
1000de8c  33c2                 XOR EAX,EDX
1000de8e  83c104               ADD ECX,0x4
1000de91  a900010181           TEST EAX,0x81010100
1000de96  74e8                 JZ 0x1000de80
1000de98  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000de9b  84c0                 TEST AL,AL
1000de9d  7432                 JZ 0x1000ded1
1000de9f  84e4                 TEST AH,AH
1000dea1  7424                 JZ 0x1000dec7
1000dea3  a90000ff00           TEST EAX,0xff0000
1000dea8  7413                 JZ 0x1000debd
1000deaa  a9000000ff           TEST EAX,0xff000000
1000deaf  7402                 JZ 0x1000deb3
1000deb1  ebcd                 JMP 0x1000de80
1000deb3  8d41ff               LEA EAX,[ECX + -0x1]
1000deb6  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000deba  2bc1                 SUB EAX,ECX
1000debc  c3                   RET
1000debd  8d41fe               LEA EAX,[ECX + -0x2]
1000dec0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000dec4  2bc1                 SUB EAX,ECX
1000dec6  c3                   RET
1000dec7  8d41fd               LEA EAX,[ECX + -0x3]
1000deca  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000dece  2bc1                 SUB EAX,ECX
1000ded0  c3                   RET
1000ded1  8d41fc               LEA EAX,[ECX + -0x4]
1000ded4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000ded8  2bc1                 SUB EAX,ECX
1000deda  c3                   RET
; undefined 5 bytes at 1000dedb

; ==== FUNCTION FID_conflict:__mbscpy entry=1000dee0 sig=char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
1000dee0  57                   PUSH EDI
1000dee1  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
1000dee5  eb6a                 JMP 0x1000df51

; ==== FUNCTION FUN_1000dee7 entry=1000dee7 sig=undefined FUN_1000dee7(void)
1000dee7  2e8bc0               MOV EAX,EAX
1000deea  2e8bc0               MOV EAX,EAX
1000deed  2e8bc0               MOV EAX,EAX
1000def0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000def4  57                   PUSH EDI
1000def5  f7c103000000         TEST ECX,0x3
1000defb  740f                 JZ 0x1000df0c
1000defd  8a01                 MOV AL,byte ptr [ECX]
1000deff  41                   INC ECX
1000df00  84c0                 TEST AL,AL
1000df02  743b                 JZ 0x1000df3f
1000df04  f7c103000000         TEST ECX,0x3
1000df0a  75f1                 JNZ 0x1000defd
1000df0c  8b01                 MOV EAX,dword ptr [ECX]
1000df0e  bafffefe7e           MOV EDX,0x7efefeff
1000df13  03d0                 ADD EDX,EAX
1000df15  83f0ff               XOR EAX,0xffffffff
1000df18  33c2                 XOR EAX,EDX
1000df1a  83c104               ADD ECX,0x4
1000df1d  a900010181           TEST EAX,0x81010100
1000df22  74e8                 JZ 0x1000df0c
1000df24  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000df27  84c0                 TEST AL,AL
1000df29  7423                 JZ 0x1000df4e
1000df2b  84e4                 TEST AH,AH
1000df2d  741a                 JZ 0x1000df49
1000df2f  a90000ff00           TEST EAX,0xff0000
1000df34  740e                 JZ 0x1000df44
1000df36  a9000000ff           TEST EAX,0xff000000
1000df3b  7402                 JZ 0x1000df3f
1000df3d  ebcd                 JMP 0x1000df0c
1000df3f  8d79ff               LEA EDI,[ECX + -0x1]
1000df42  eb0d                 JMP 0x1000df51
1000df44  8d79fe               LEA EDI,[ECX + -0x2]
1000df47  eb08                 JMP 0x1000df51
1000df49  8d79fd               LEA EDI,[ECX + -0x3]
1000df4c  eb03                 JMP 0x1000df51
1000df4e  8d79fc               LEA EDI,[ECX + -0x4]
1000df51  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000df55  f7c103000000         TEST ECX,0x3
1000df5b  7419                 JZ 0x1000df76
1000df5d  8a11                 MOV DL,byte ptr [ECX]
1000df5f  41                   INC ECX
1000df60  84d2                 TEST DL,DL
1000df62  7464                 JZ 0x1000dfc8
1000df64  8817                 MOV byte ptr [EDI],DL
1000df66  47                   INC EDI
1000df67  f7c103000000         TEST ECX,0x3
1000df6d  75ee                 JNZ 0x1000df5d
1000df6f  eb05                 JMP 0x1000df76
1000df71  8917                 MOV dword ptr [EDI],EDX
1000df73  83c704               ADD EDI,0x4
1000df76  bafffefe7e           MOV EDX,0x7efefeff
1000df7b  8b01                 MOV EAX,dword ptr [ECX]
1000df7d  03d0                 ADD EDX,EAX
1000df7f  83f0ff               XOR EAX,0xffffffff
1000df82  33c2                 XOR EAX,EDX
1000df84  8b11                 MOV EDX,dword ptr [ECX]
1000df86  83c104               ADD ECX,0x4
1000df89  a900010181           TEST EAX,0x81010100
1000df8e  74e1                 JZ 0x1000df71
1000df90  84d2                 TEST DL,DL
1000df92  7434                 JZ 0x1000dfc8
1000df94  84f6                 TEST DH,DH
1000df96  7427                 JZ 0x1000dfbf
1000df98  f7c20000ff00         TEST EDX,0xff0000
1000df9e  7412                 JZ 0x1000dfb2
1000dfa0  f7c2000000ff         TEST EDX,0xff000000
1000dfa6  7402                 JZ 0x1000dfaa
1000dfa8  ebc7                 JMP 0x1000df71
1000dfaa  8917                 MOV dword ptr [EDI],EDX
1000dfac  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000dfb0  5f                   POP EDI
1000dfb1  c3                   RET
1000dfb2  668917               MOV word ptr [EDI],DX
1000dfb5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000dfb9  c6470200             MOV byte ptr [EDI + 0x2],0x0
1000dfbd  5f                   POP EDI
1000dfbe  c3                   RET
1000dfbf  668917               MOV word ptr [EDI],DX
1000dfc2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000dfc6  5f                   POP EDI
1000dfc7  c3                   RET
1000dfc8  8817                 MOV byte ptr [EDI],DL
1000dfca  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000dfce  5f                   POP EDI
1000dfcf  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=1000dfd0 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
1000dfd0  ff258c410110         JMP dword ptr [0x1001418c]
; undefined 42 bytes at 1000dfd6
1000e000  addr 10001050
; undefined 4 bytes at 1000e004
1000e008  addr 10001590
1000e00c  addr 100015b0
1000e010  addr 100015d0
1000e014  addr 10001710
1000e018  addr 10001720
1000e01c  addr 10001730
1000e020  addr 10001740
1000e024  addr 10001750
1000e028  addr 100017f0
1000e02c  addr 10001800
1000e030  addr 10001870
1000e034  addr 100018e0
1000e038  addr 10001a00
1000e03c  addr 10001ea0
1000e040  addr 10002d50
; undefined 4 bytes at 1000e044
1000e048  undefined4 00000000h
1000e04c  undefined4 00000000h
1000e050  undefined4 00000000h
1000e054  undefined4 00000000h
; undefined 32 bytes at 1000e058
1000e078  undefined4 00000001h
1000e07c  undefined4 00000000h
1000e080  undefined4 000000C0h
1000e084  undefined4 46000000h
; undefined 704 bytes at 1000e088
1000e348  addr 100036a0
1000e34c  addr 100036c0
1000e350  addr 100036e0
1000e354  addr 10003d10
1000e358  addr 10003da0
1000e35c  addr 10003dc0
1000e360  addr 10003de0
1000e364  addr 10004000
1000e368  addr 10004270
1000e36c  addr 10004280
1000e370  addr 10004500
1000e374  addr 10004570
1000e378  addr 10004580
1000e37c  addr 100045d0
1000e380  addr 10004660
1000e384  addr 100046d0
1000e388  addr 10004780
1000e38c  addr 100047b0
1000e390  addr 100047e0
1000e394  addr 10004810
1000e398  addr 10004830
1000e39c  addr 100048b0
1000e3a0  addr 10004930
1000e3a4  ds "IsTNT"
; undefined 2 bytes at 1000e3aa
1000e3ac  ds "kernel32.dll"
; undefined 11 bytes at 1000e3b9
1000e3c4  addr 10007b7e
1000e3c8  addr 10007b8b
; undefined 20 bytes at 1000e3cc
1000e3e0  addr 10007d36
1000e3e4  addr 10007d43
; undefined 4 bytes at 1000e3e8
1000e3ec  addr 10007fb9
1000e3f0  addr 10007fbf
; undefined 8 bytes at 1000e3f4
1000e3fc  addr 1000802a
1000e400  addr 10008032
; undefined 4 bytes at 1000e404
1000e408  ds "SunMonTueWedThuFriSat"
1000e420  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
; undefined 12 bytes at 1000e448
1000e454  ds "LC_TIME"
1000e45c  ds "LC_NUMERIC"
; undefined 1 bytes at 1000e467
1000e468  ds "LC_MONETARY"
1000e474  ds "LC_CTYPE"
; undefined 3 bytes at 1000e47d
1000e480  ds "LC_COLLATE"
; undefined 1 bytes at 1000e48b
1000e48c  ds "LC_ALL"
1000e494  undefined2 002Eh
; undefined 2 bytes at 1000e496
1000e498  ds "runtime error "
1000e4a8  ds "TLOSS error\r\n"
1000e4b8  ds "SING error\r\n"
1000e4c8  ds "DOMAIN error\r\n"
1000e4d8  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000e510  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000e548  ds "R6025\r\n- pure virtual function call\r\n"
1000e570  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000e5a8  ds "R6019\r\n- unable to open console device\r\n"
1000e5d4  ds "R6018\r\n- unexpected heap error\r\n"
1000e5f8  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000e628  ds "R6016\r\n- not enough space for thread data\r\n"
1000e654  ds "\r\nabnormal program termination\r\n"
1000e678  ds "R6009\r\n- not enough space for environment\r\n"
1000e6a4  ds "R6008\r\n- not enough space for arguments\r\n"
1000e6d0  ds "R6002\r\n- floating point not loaded\r\n"
1000e6f8  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000e71d
1000e720  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000e73c
1000e740  ds "<program name unknown>"
; undefined 16 bytes at 1000e758
1000e768  addr 1000afe9
1000e76c  addr 1000afef
; undefined 16 bytes at 1000e770
1000e780  addr 1000b061
1000e784  addr 1000b067
1000e788  ds "united-states"
1000e798  ds "united-kingdom"
1000e7a8  ds "united states"
1000e7b8  ds "united kingdom"
; undefined 4 bytes at 1000e7c8
1000e7cc  ds "turkey"
; undefined 12 bytes at 1000e7d4
1000e7e0  ds "switzerland"
1000e7ec  ds "sweden"
; undefined 8 bytes at 1000e7f4
1000e7fc  ds "spain"
1000e804  ds "south-korea"
1000e810  ds "south korea"
; undefined 4 bytes at 1000e81c
1000e820  ds "singapore"
1000e82c  ds "russia"
; undefined 4 bytes at 1000e834
1000e838  ds "pr-china"
1000e844  ds "pr china"
1000e850  ds "portugal"
1000e85c  ds "poland"
; undefined 12 bytes at 1000e864
1000e870  ds "norway"
1000e878  ds "new-zealand"
1000e884  ds "new zealand"
1000e890  ds "netherlands"
1000e89c  ds "mexico"
; undefined 4 bytes at 1000e8a4
1000e8a8  ds "korea"
1000e8b0  ds "japan"
1000e8b8  ds "italy"
; undefined 4 bytes at 1000e8c0
1000e8c4  ds "ireland"
1000e8cc  ds "iceland"
1000e8d4  ds "hungary"
1000e8dc  ds "hong-kong"
1000e8e8  ds "hong kong"
1000e8f4  ds "holland"
; undefined 4 bytes at 1000e8fc
1000e900  ds "greece"
1000e908  ds "great britain"
; undefined 4 bytes at 1000e918
1000e91c  ds "germany"
; undefined 4 bytes at 1000e924
1000e928  ds "france"
1000e930  ds "finland"
1000e938  ds "england"
; undefined 4 bytes at 1000e940
1000e944  ds "denmark"
; undefined 8 bytes at 1000e94c
1000e954  ds "china"
; undefined 4 bytes at 1000e95c
1000e960  ds "canada"
; undefined 4 bytes at 1000e968
1000e96c  ds "britain"
; undefined 12 bytes at 1000e974
1000e980  ds "belgium"
; undefined 8 bytes at 1000e988
1000e990  ds "austria"
1000e998  ds "australia"
; undefined 4 bytes at 1000e9a4
1000e9a8  ds "america"
; undefined 12 bytes at 1000e9b0
1000e9bc  ds "turkish"
; undefined 4 bytes at 1000e9c4
1000e9c8  ds "swiss"
1000e9d0  ds "swedish"
; undefined 4 bytes at 1000e9d8
1000e9dc  ds "spanish-modern"
1000e9ec  ds "spanish-mexican"
1000e9fc  ds "spanish"
; undefined 12 bytes at 1000ea04
1000ea10  ds "russian"
; undefined 12 bytes at 1000ea18
1000ea24  ds "portuguese-brazilian"
1000ea3c  ds "portuguese"
1000ea48  ds "polish"
; undefined 4 bytes at 1000ea50
1000ea54  ds "norwegian-nynorsk"
1000ea68  ds "norwegian-bokmal"
1000ea7c  ds "norwegian"
; undefined 16 bytes at 1000ea88
1000ea98  ds "korean"
; undefined 8 bytes at 1000eaa0
1000eaa8  ds "japanese"
; undefined 4 bytes at 1000eab4
1000eab8  ds "italian-swiss"
1000eac8  ds "italian"
; undefined 8 bytes at 1000ead0
1000ead8  ds "irish-english"
1000eae8  ds "icelandic"
1000eaf4  ds "hungarian"
; undefined 4 bytes at 1000eb00
1000eb04  ds "greek"
1000eb0c  ds "german-swiss"
1000eb1c  ds "german-austrian"
1000eb2c  ds "german"
; undefined 4 bytes at 1000eb34
1000eb38  ds "french-swiss"
1000eb48  ds "french-canadian"
1000eb58  ds "french-belgian"
1000eb68  ds "french"
; undefined 12 bytes at 1000eb70
1000eb7c  ds "finnish"
; undefined 28 bytes at 1000eb84
1000eba0  ds "english-usa"
1000ebac  ds "english-us"
1000ebb8  ds "english-uk"
1000ebc4  ds "english-nz"
1000ebd0  ds "english-ire"
1000ebdc  ds "english-can"
1000ebe8  ds "english-aus"
1000ebf4  ds "english-american"
1000ec08  ds "english"
; undefined 16 bytes at 1000ec10
1000ec20  ds "dutch-belgian"
1000ec30  ds "dutch"
; undefined 12 bytes at 1000ec38
1000ec44  ds "danish"
; undefined 24 bytes at 1000ec4c
1000ec64  ds "chinese-traditional"
1000ec78  ds "chinese-singapore"
1000ec8c  ds "chinese-simplified"
1000eca0  ds "chinese-hongkong"
1000ecb4  ds "chinese"
; undefined 8 bytes at 1000ecbc
1000ecc4  ds "canadian"
1000ecd0  ds "belgian"
1000ecd8  ds "australian"
1000ece4  ds "american-english"
1000ecf8  ds "american english"
1000ed0c  ds "american"
1000ed18  ds "GetLastActivePopup"
; undefined 1 bytes at 1000ed2b
1000ed2c  ds "GetActiveWindow"
1000ed3c  ds "MessageBoxA"
1000ed48  ds "user32.dll"
; undefined 1 bytes at 1000ed53
1000ed54  ds "H:mm:ss"
1000ed5c  ds "dddd, MMMM dd, yyyy"
1000ed70  ds "M/d/yy"
; undefined 9 bytes at 1000ed77
1000ed80  ds "December"
; undefined 3 bytes at 1000ed89
1000ed8c  ds "November"
; undefined 3 bytes at 1000ed95
1000ed98  ds "October"
1000eda0  ds "September"
; undefined 2 bytes at 1000edaa
1000edac  ds "August"
; undefined 17 bytes at 1000edb3
1000edc4  ds "April"
; undefined 2 bytes at 1000edca
1000edcc  ds "March"
; undefined 2 bytes at 1000edd2
1000edd4  ds "February"
; undefined 3 bytes at 1000eddd
1000ede0  ds "January"
1000ede8  ds "Saturday"
; undefined 3 bytes at 1000edf1
1000edf4  ds "Friday"
; undefined 1 bytes at 1000edfb
1000edfc  ds "Thursday"
; undefined 3 bytes at 1000ee05
1000ee08  ds "Wednesday"
; undefined 2 bytes at 1000ee12
1000ee14  ds "Tuesday"
1000ee1c  ds "Monday"
; undefined 1 bytes at 1000ee23
1000ee24  ds "Sunday"
; undefined 357 bytes at 1000ee2b
1000ef90  IMAGE_DIRECTORY_ENTRY_EXPORT 
1000efb8  ibo32 100038c0
1000efbc  ibo32 10003910
1000efc0  ibo32 10003c40
1000efc4  ibo32 100038b0
1000efc8  ibo32 10003b00
1000efcc  ibo32 1000eff6
1000efd0  ibo32 1000f006
1000efd4  ibo32 1000f016
1000efd8  ibo32 1000f026
1000efdc  ibo32 1000f038
1000efe0  dw 0h
1000efe2  dw 1h
1000efe4  dw 2h
1000efe6  dw 3h
1000efe8  dw 4h
1000efea  ds "INETURL.X32"
1000eff6  ds "DllCanUnloadNow"
1000f006  ds "DllGetClassForm"
1000f016  ds "DllGetClassInfo"
1000f026  ds "DllGetClassObject"
1000f038  ds "DllGetInterface"
; undefined 456 bytes at 1000f048
10010010  addr 1000aa50
10010014  addr 1000ce40
; undefined 24 bytes at 10010018
10010030  undefined4 00000A0Dh
; undefined 4 bytes at 10010034
10010038  ds "PASS Shockwave@\r\n"
; undefined 2 bytes at 1001004a
1001004c  ds "PASS %s\r\n"
; undefined 2 bytes at 10010056
10010058  ds "USER anonymous\r\n"
; undefined 3 bytes at 10010069
1001006c  ds "USER %s\r\n"
; undefined 2 bytes at 10010076
10010078  ds "Quit\r\n"
; undefined 1 bytes at 1001007f
10010080  ds "RETR %s\r\n"
; undefined 2 bytes at 1001008a
1001008c  ds "PORT %s,%d,%d\r\n"
1001009c  ds "TYPE I\r\n"
; undefined 3 bytes at 100100a5
100100a8  ds "LIST\r\n"
; undefined 49 bytes at 100100af
100100e0  undefined1 2Fh
100100e1  undefined1 00h
100100e2  undefined1 00h
100100e3  undefined1 00h
100100e4  ds "GET %s HTTP/1.0\r\nUser-Agent: Mozilla/2.0 (compatible; MSIE 3.01; Windows NT)\r\nHost: %s\r\nProxy-Connection: Keep-Alive\r\n\r\n"
; undefined 3 bytes at 1001015d
10010160  ds "Proxy-Connection:  Keep-Alive\r\n"
; undefined 1 bytes at 10010180
10010181  ds "HTTP/1.0\r\n"
; undefined 1 bytes at 1001018c
1001018d  ds "ttp://"
10010194  undefined4 20544547h
; undefined 5 bytes at 10010198
1001019d  ds "HTTP/1.0"
; undefined 2 bytes at 100101a6
100101a8  ds "POST "
100101b0  undefined4 0000203Ah
100101b4  ds "Proxy-connection"
100101c8  ds "Connection"
; undefined 4 bytes at 100101d4
100101d8  undefined4 00000A0Ah
; undefined 8 bytes at 100101dc
100101e4  ds "image/gif, image/x-xbitmap, image/jpeg, image/pjpeg, */*"
10010220  ds "Accept"
10010228  ds "Referer"
10010230  undefined4 74736F48h
; undefined 8 bytes at 10010234
1001023c  undefined4 00000000h
10010240  ds "content-length"
; undefined 5 bytes at 1001024f
10010254  ds "nntp://"
1001025c  ds "mailto://"
; undefined 2 bytes at 10010266
10010268  ds "file://"
10010270  ds "ftp://"
; undefined 1 bytes at 10010277
10010278  ds "wsock32.dll"
10010284  undefined4 00000000h
10010288  addr 10010278
1001028c  ds "WSARecvEx"
; undefined 2 bytes at 10010296
10010298  ds "WSAAsyncSelect"
; undefined 1 bytes at 100102a7
100102a8  ds "WSACancelAsyncRequest"
; undefined 2 bytes at 100102be
100102c0  ds "WSAAsyncGetHostByAddr"
; undefined 2 bytes at 100102d6
100102d8  ds "WSAAsyncGetHostByName"
; undefined 2 bytes at 100102ee
100102f0  ds "WSAAsyncGetProtoByNumber"
; undefined 3 bytes at 10010309
1001030c  ds "WSAAsyncGetProtoByName"
; undefined 1 bytes at 10010323
10010324  ds "WSAAsyncGetServByPort"
; undefined 2 bytes at 1001033a
1001033c  ds "WSAAsyncGetServByName"
; undefined 2 bytes at 10010352
10010354  ds "WSACancelBlockingCall"
; undefined 2 bytes at 1001036a
1001036c  ds "WSASetBlockingHook"
; undefined 1 bytes at 1001037f
10010380  ds "WSAUnhookBlockingHook"
; undefined 2 bytes at 10010396
10010398  ds "WSAIsBlocking"
; undefined 2 bytes at 100103a6
100103a8  ds "WSAGetLastError"
100103b8  ds "WSASetLastError"
100103c8  ds "WSACleanup"
; undefined 1 bytes at 100103d3
100103d4  ds "WSAStartup"
; undefined 1 bytes at 100103df
100103e0  ds "getprotobyname"
; undefined 1 bytes at 100103ef
100103f0  ds "getprotobynumber"
; undefined 3 bytes at 10010401
10010404  ds "getservbyname"
; undefined 2 bytes at 10010412
10010414  ds "getservbyport"
; undefined 2 bytes at 10010422
10010424  ds "gethostname"
10010430  ds "gethostbyname"
; undefined 2 bytes at 1001043e
10010440  ds "gethostbyaddr"
; undefined 2 bytes at 1001044e
10010450  ds "socket"
; undefined 1 bytes at 10010457
10010458  ds "shutdown"
; undefined 3 bytes at 10010461
10010464  ds "setsockopt"
; undefined 1 bytes at 1001046f
10010470  ds "sendto"
; undefined 9 bytes at 10010477
10010480  ds "select"
; undefined 1 bytes at 10010487
10010488  ds "recvfrom"
; undefined 11 bytes at 10010491
1001049c  ds "ntohs"
; undefined 2 bytes at 100104a2
100104a4  ds "ntohl"
; undefined 2 bytes at 100104aa
100104ac  ds "listen"
; undefined 1 bytes at 100104b3
100104b4  ds "inet_ntoa"
; undefined 2 bytes at 100104be
100104c0  ds "inet_addr"
; undefined 2 bytes at 100104ca
100104cc  ds "htons"
; undefined 2 bytes at 100104d2
100104d4  ds "htonl"
; undefined 2 bytes at 100104da
100104dc  ds "getsockopt"
; undefined 1 bytes at 100104e7
100104e8  ds "getsockname"
100104f4  ds "getpeername"
10010500  ds "ioctlsocket"
1001050c  ds "connect"
10010514  ds "closesocket"
; undefined 8 bytes at 10010520
10010528  ds "accept"
; undefined 5 bytes at 1001052f
10010534  undefined4 00000000h
10010538  undefined4 00000000h
1001053c  undefined4 00000000h
10010540  addr 1001054a
10010544  addr 1001054a
; undefined 516 bytes at 10010548
1001074c  undefined4 00000001h
10010750  undefined1 2Eh
; undefined 15 bytes at 10010751
10010760  undefined4 00000000h
10010764  undefined4 00000000h
; undefined 4 bytes at 10010768
1001076c  addr 10009c90
10010770  undefined4 00000000h
10010774  undefined4 00000000h
10010778  undefined4 00000000h
1001077c  addr 10011d60
; undefined 28 bytes at 10010780
1001079c  addr 10011d90
; undefined 12 bytes at 100107a0
100107ac  addr 10011da8
; undefined 12 bytes at 100107b0
100107bc  addr 10011d78
; undefined 128 bytes at 100107c0
10010840  undefined4 FFFFFFFFh
; undefined 4 bytes at 10010844
10010848  undefined4 00007080h
1001084c  undefined4 00000001h
; undefined 11 bytes at 10010850
1001085b  undefined1 00h
; undefined 59 bytes at 1001085c
10010897  undefined1 00h
10010898  undefined1 50h
; undefined 2 bytes at 10010899
1001089b  undefined1 00h
; undefined 59 bytes at 1001089c
100108d7  undefined1 00h
100108d8  addr 10010858
100108dc  addr 10010898
100108e0  undefined4 00000000h
; undefined 4 bytes at 100108e4
100108e8  undefined4 FFFFFFFFh
100108ec  undefined4 00000000h
100108f0  undefined4 00000000h
; undefined 4 bytes at 100108f4
100108f8  undefined4 FFFFFFFFh
100108fc  undefined4 00000000h
10010900  undefined4 00000000h
10010904  undefined4 00000000h
; undefined 36 bytes at 10010908
1001092c  undefined4 00000000h
10010930  undefined4 00000000h
; undefined 4 bytes at 10010934
10010938  undefined4 00000000h
; undefined 12 bytes at 1001093c
10010948  undefined4 00000000h
; undefined 4 bytes at 1001094c
10010950  undefined4 00000000h
10010954  undefined4 00000000h
10010958  undefined4 00000000h
; undefined 20 bytes at 1001095c
10010970  addr 10008e00
10010974  addr 1000e480
10010978  addr 10010960
1001097c  addr 1000c6d0
10010980  addr 1000e474
10010984  addr 10010960
10010988  addr 1000c420
1001098c  addr 1000e468
10010990  addr 10010960
10010994  addr 1000c120
10010998  addr 1000e45c
1001099c  addr 10010960
100109a0  addr 1000beb0
100109a4  addr 1000e454
100109a8  addr 10010960
100109ac  addr 1000b740
; undefined 284 bytes at 100109b0
10010acc  ds " \t-\r]"
; undefined 10 bytes at 10010ad2
10010adc  undefined4 00000000h
; undefined 24 bytes at 10010ae0
10010af8  undefined4 00000000h
10010afc  undefined4 00000000h
10010b00  undefined4 00000000h
; undefined 12 bytes at 10010b04
10010b10  undefined1 00h
; undefined 3 bytes at 10010b11
10010b14  undefined4 00000000h
10010b18  undefined4 00000000h
; undefined 8 bytes at 10010b1c
10010b24  undefined1 00h
; undefined 35 bytes at 10010b25
10010b48  undefined4 00000000h
10010b4c  undefined1 00h
; undefined 255 bytes at 10010b4d
10010c4c  undefined4 00000000h
10010c50  undefined4 00000000h
; undefined 4 bytes at 10010c54
10010c58  undefined4 00000000h
10010c5c  undefined4 00000000h
10010c60  undefined4 00000000h
10010c64  undefined4 00000000h
10010c68  undefined1 01h
10010c69  undefined1 02h
; undefined 6 bytes at 10010c6a
10010c70  undefined4 000003A4h
; undefined 44 bytes at 10010c74
10010ca0  undefined4 000003A8h
; undefined 192 bytes at 10010ca4
10010d64  undefined4 00000000h
10010d68  undefined4 00000002h
; undefined 4 bytes at 10010d6c
10010d70  undefined4 00000008h
; undefined 4 bytes at 10010d74
10010d78  undefined4 00000009h
10010d7c  addr 1000e678
; undefined 112 bytes at 10010d80
10010df0  undefined4 00000000h
; undefined 4 bytes at 10010df4
10010df8  addr 10011f90
; undefined 12 bytes at 10010dfc
10010e08  undefined4 00000000h
; undefined 28 bytes at 10010e0c
10010e28  undefined4 00000001h
; undefined 596 bytes at 10010e2c
10011080  undefined4 00000001h
; undefined 4 bytes at 10011084
10011088  undefined4 00000002h
1001108c  undefined4 00000002h
; undefined 348 bytes at 10011090
100111ec  addr 1000afa0
; undefined 120 bytes at 100111f0
10011268  undefined4 00000003h
1001126c  undefined4 00000007h
; undefined 4 bytes at 10011270
10011274  undefined4 0000000Ah
; undefined 108 bytes at 10011278
100112e4  undefined4 00000000h
100112e8  undefined4 00000000h
100112ec  undefined4 00000000h
100112f0  undefined4 00000000h
100112f4  undefined4 00000000h
100112f8  undefined4 00000000h
100112fc  undefined4 00000000h
; undefined 12 bytes at 10011300
1001130c  undefined2 0000h
; undefined 6 bytes at 1001130e
10011314  undefined2 0000h
; undefined 4 bytes at 10011316
1001131a  undefined2 0000h
; undefined 2 bytes at 1001131c
1001131e  undefined2 0000h
10011320  undefined2 0000h
; undefined 2046 bytes at 10011322
10011b20  undefined4 00000000h
; undefined 12 bytes at 10011b24
10011b30  addr 1000d470
10011b34  addr 1000d470
10011b38  addr 1000d470
10011b3c  addr 1000d470
10011b40  addr 1000d470
10011b44  addr 1000d470
10011b48  undefined4 00000000h
10011b4c  undefined4 00000000h
10011b50  undefined4 00000000h
; undefined 4 bytes at 10011b54
10011b58  addr 1000ee44
10011b5c  addr 1000ee40
10011b60  addr 1000ee3c
10011b64  addr 1000ee38
10011b68  addr 1000ee34
10011b6c  addr 1000ee30
10011b70  addr 1000ee2c
10011b74  addr 1000ee24
10011b78  addr 1000ee1c
10011b7c  addr 1000ee14
10011b80  addr 1000ee08
10011b84  addr 1000edfc
10011b88  addr 1000edf4
10011b8c  addr 1000ede8
10011b90  addr 100100dc
10011b94  addr 100100d8
10011b98  addr 100100d4
10011b9c  addr 100100d0
10011ba0  addr 100100cc
10011ba4  addr 100100c8
10011ba8  addr 100100c4
10011bac  addr 100100c0
10011bb0  addr 100100bc
10011bb4  addr 100100b8
10011bb8  addr 100100b4
10011bbc  addr 100100b0
10011bc0  addr 1000ede0
10011bc4  addr 1000edd4
10011bc8  addr 1000edcc
10011bcc  addr 1000edc4
10011bd0  addr 100100cc
10011bd4  addr 1000edbc
10011bd8  addr 1000edb4
10011bdc  addr 1000edac
10011be0  addr 1000eda0
10011be4  addr 1000ed98
10011be8  addr 1000ed8c
10011bec  addr 1000ed80
10011bf0  addr 1000ed7c
10011bf4  addr 1000ed78
10011bf8  addr 1000ed70
10011bfc  addr 1000ed5c
10011c00  addr 1000ed54
10011c04  addr 10011b58
; undefined 16 bytes at 10011c08
10011c18  addr 10011c10
10011c1c  addr 10011c14
10011c20  addr 10011c14
10011c24  addr 10011c14
10011c28  addr 10011c14
10011c2c  addr 10011c14
10011c30  addr 10011c14
10011c34  addr 10011c14
10011c38  addr 10011c14
10011c3c  addr 10011c14
; undefined 8 bytes at 10011c40
10011c48  addr 10011c18
10011c4c  undefined4 00000000h
10011c50  undefined4 00000000h
; undefined 12 bytes at 10011c54
10011c60  undefined4 00000000h
10011c64  undefined4 00000000h
10011c68  undefined4 00000000h
10011c6c  undefined4 00000000h
; undefined 8 bytes at 10011c70
10011c78  undefined4 00000000h
; undefined 4 bytes at 10011c7c
10011c80  undefined4 00000000h
10011c84  undefined4 00000000h
10011c88  undefined4 00000000h
10011c8c  undefined4 00000000h
10011c90  undefined4 00000000h
10011c94  undefined4 00000000h
10011c98  undefined4 00000000h
10011c9c  undefined4 00000000h
10011ca0  undefined4 00000000h
10011ca4  undefined4 00000000h
10011ca8  undefined4 00000000h
10011cac  undefined4 00000000h
10011cb0  undefined4 00000000h
; undefined 4 bytes at 10011cb4
10011cb8  undefined4 00000000h
10011cbc  undefined4 00000000h
10011cc0  undefined4 00000000h
10011cc4  undefined4 00000000h
10011cc8  undefined4 00000000h
10011ccc  undefined4 00000000h
10011cd0  undefined4 00000000h
10011cd4  undefined4 00000000h
10011cd8  undefined4 00000000h
10011cdc  undefined4 00000000h
10011ce0  undefined4 00000000h
10011ce4  undefined4 00000000h
10011ce8  undefined4 00000000h
10011cec  undefined4 00000000h
10011cf0  undefined4 00000000h
10011cf4  undefined4 00000000h
10011cf8  undefined4 00000000h
10011cfc  undefined4 00000000h
10011d00  undefined4 00000000h
10011d04  undefined4 00000000h
10011d08  undefined4 00000000h
10011d0c  undefined4 00000000h
10011d10  undefined4 00000000h
10011d14  undefined4 00000000h
10011d18  undefined4 00000000h
10011d1c  undefined4 00000000h
10011d20  undefined4 00000000h
10011d24  undefined4 00000000h
10011d28  undefined4 00000000h
10011d2c  undefined4 00000000h
10011d30  undefined4 00000000h
10011d34  undefined4 00000000h
10011d38  undefined4 00000000h
10011d3c  undefined4 00000000h
10011d40  undefined4 00000000h
; undefined 4 bytes at 10011d44
10011d48  undefined4 00000000h
10011d4c  undefined4 00000000h
10011d50  undefined4 00000000h
10011d54  undefined4 00000000h
10011d58  undefined4 00000000h
; undefined 100 bytes at 10011d5c
10011dc0  undefined4 00000000h
; undefined 4 bytes at 10011dc4
10011dc8  undefined4 00000000h
; undefined 64 bytes at 10011dcc
10011e0c  undefined2 0000h
10011e0e  undefined2 0000h
10011e10  undefined2 0000h
10011e12  undefined2 0000h
10011e14  undefined2 0000h
10011e16  undefined2 0000h
10011e18  undefined2 0000h
10011e1a  undefined2 0000h
10011e1c  undefined4 00000000h
; undefined 64 bytes at 10011e20
10011e60  undefined2 0000h
10011e62  undefined2 0000h
10011e64  undefined2 0000h
10011e66  undefined2 0000h
10011e68  undefined2 0000h
10011e6a  undefined2 0000h
10011e6c  undefined2 0000h
10011e6e  undefined2 0000h
10011e70  undefined4 00000000h
; undefined 264 bytes at 10011e74
10011f7c  undefined4 00000000h
10011f80  undefined1 00h
; undefined 1 bytes at 10011f81
10011f82  undefined1 00h
; undefined 5 bytes at 10011f83
10011f88  undefined4 00000000h
; undefined 4100 bytes at 10011f8c
10012f90  undefined4 00000000h
; undefined 12 bytes at 10012f94
10012fa0  undefined4 00000000h
10012fa4  undefined4 00000000h
; undefined 248 bytes at 10012fa8
100130a0  undefined4 00000000h
100130a4  undefined4 00000000h
100130a8  undefined4 00000000h
100130ac  undefined4 00000000h
100130b0  undefined4 00000000h
; undefined 4 bytes at 100130b4
100130b8  undefined4 00000000h
100130bc  undefined4 00000000h
100130c0  undefined4 00000000h
10014000  ddw 1403Ch
10014004  ddw 0h
10014008  ddw 0h
1001400c  ddw 142E6h
10014010  ddw 14158h
10014014  ddw 14150h
10014018  ddw 0h
1001401c  ddw 0h
10014020  ddw 14300h
10014024  ddw 1426Ch
; undefined 20 bytes at 10014028
1001403c  ddw 144B0h
10014040  ddw 14280h
10014044  ddw 1428Ch
10014048  ddw 14294h
1001404c  ddw 142A4h
10014050  ddw 142B6h
10014054  ddw 142C8h
10014058  ddw 142D8h
1001405c  ddw 1450Ah
10014060  ddw 144FCh
10014064  ddw 14718h
10014068  ddw 14706h
1001406c  ddw 146F4h
10014070  ddw 1430Ch
10014074  ddw 14318h
10014078  ddw 14332h
1001407c  ddw 14342h
10014080  ddw 14352h
10014084  ddw 1435Eh
10014088  ddw 1436Ah
1001408c  ddw 1437Ch
10014090  ddw 14390h
10014094  ddw 1439Eh
10014098  ddw 143BAh
1001409c  ddw 143D2h
100140a0  ddw 143EAh
100140a4  ddw 14402h
100140a8  ddw 14410h
100140ac  ddw 14420h
100140b0  ddw 1442Eh
100140b4  ddw 1443Ah
100140b8  ddw 14446h
100140bc  ddw 1445Ch
100140c0  ddw 1446Ah
100140c4  ddw 14476h
100140c8  ddw 14480h
100140cc  ddw 14490h
100140d0  ddw 1449Eh
100140d4  ddw 14274h
100140d8  ddw 144C6h
100140dc  ddw 144D8h
100140e0  ddw 144EEh
100140e4  ddw 14636h
100140e8  ddw 1451Eh
100140ec  ddw 14532h
100140f0  ddw 14544h
100140f4  ddw 14552h
100140f8  ddw 14562h
100140fc  ddw 14574h
10014100  ddw 1458Ah
10014104  ddw 14596h
10014108  ddw 145A0h
1001410c  ddw 145ACh
10014110  ddw 145C6h
10014114  ddw 145DEh
10014118  ddw 145F8h
1001411c  ddw 14612h
10014120  ddw 14622h
10014124  ddw 14648h
10014128  ddw 14666h
1001412c  ddw 14676h
10014130  ddw 14686h
10014134  ddw 14696h
10014138  ddw 146A6h
1001413c  ddw 146B6h
10014140  ddw 146C8h
10014144  ddw 146DAh
10014148  ddw 146E8h
; undefined 4 bytes at 1001414c
10014150  ddw 142F4h
; undefined 4 bytes at 10014154
10014158  addr 000144b0
1001415c  addr 00014280
10014160  addr 0001428c
10014164  addr 00014294
10014168  addr 000142a4
1001416c  addr 000142b6
10014170  addr 000142c8
10014174  addr 000142d8
10014178  addr 0001450a
1001417c  addr 000144fc
10014180  addr 00014718
10014184  addr 00014706
10014188  addr 000146f4
1001418c  addr 0001430c
10014190  addr 00014318
10014194  addr 00014332
10014198  addr 00014342
1001419c  addr 00014352
100141a0  addr 0001435e
100141a4  addr 0001436a
100141a8  addr 0001437c
100141ac  addr 00014390
100141b0  addr 0001439e
100141b4  addr 000143ba
100141b8  addr 000143d2
100141bc  addr 000143ea
100141c0  addr 00014402
100141c4  addr 00014410
100141c8  addr 00014420
100141cc  addr 0001442e
100141d0  addr 0001443a
100141d4  addr 00014446
100141d8  addr 0001445c
100141dc  addr 0001446a
100141e0  addr 00014476
100141e4  addr 00014480
100141e8  addr 00014490
100141ec  addr 0001449e
100141f0  addr 00014274
100141f4  addr 000144c6
100141f8  addr 000144d8
100141fc  addr 000144ee
10014200  addr 00014636
10014204  addr 0001451e
10014208  addr 00014532
1001420c  addr 00014544
10014210  addr 00014552
10014214  addr 00014562
10014218  addr 00014574
1001421c  addr 0001458a
10014220  addr 00014596
10014224  addr 000145a0
10014228  addr 000145ac
1001422c  addr 000145c6
10014230  addr 000145de
10014234  addr 000145f8
10014238  addr 00014612
1001423c  addr 00014622
10014240  addr 00014648
10014244  addr 00014666
10014248  addr 00014676
1001424c  addr 00014686
10014250  addr 00014696
10014254  addr 000146a6
10014258  addr 000146b6
1001425c  addr 000146c8
10014260  addr 000146da
10014264  addr 000146e8
; undefined 4 bytes at 10014268
1001426c  addr 000142f4
; undefined 4 bytes at 10014270
10014274  dw 26Fh
10014276  ds "lstrcpyA"
; undefined 1 bytes at 1001427f
10014280  dw 275h
10014282  ds "lstrlenA"
; undefined 1 bytes at 1001428b
1001428c  dw 218h
1001428e  ds "Sleep"
10014294  dw 3Dh
10014296  ds "CreateThread"
; undefined 1 bytes at 100142a3
100142a4  dw 21Eh
100142a6  ds "TerminateThread"
100142b6  dw 103h
100142b8  ds "GetProcAddress"
; undefined 1 bytes at 100142c7
100142c8  dw 178h
100142ca  ds "LoadLibraryA"
; undefined 1 bytes at 100142d7
100142d8  dw 8Dh
100142da  ds "FreeLibrary"
100142e6  ds "KERNEL32.dll"
; undefined 1 bytes at 100142f3
100142f4  dw 249h
100142f6  ds "wsprintfA"
10014300  ds "USER32.dll"
; undefined 1 bytes at 1001430b
1001430c  dw 1C7h
1001430e  ds "RtlUnwind"
10014318  dw 133h
1001431a  ds "GetTimeZoneInformation"
; undefined 1 bytes at 10014331
10014332  dw 121h
10014334  ds "GetSystemTime"
10014342  dw E2h
10014344  ds "GetLocalTime"
; undefined 1 bytes at 10014351
10014352  dw 159h
10014354  ds "HeapFree"
; undefined 1 bytes at 1001435d
1001435e  dw 153h
10014360  ds "HeapAlloc"
1001436a  dw 9Fh
1001436c  ds "GetCommandLineA"
1001437c  dw EBh
1001437e  ds "GetModuleHandleA"
; undefined 1 bytes at 1001438f
10014390  dw 137h
10014392  ds "GetVersion"
; undefined 1 bytes at 1001439d
1001439e  dw 164h
100143a0  ds "InitializeCriticalSection"
100143ba  dw 44h
100143bc  ds "DeleteCriticalSection"
100143d2  dw 4Fh
100143d4  ds "EnterCriticalSection"
; undefined 1 bytes at 100143e9
100143ea  dw 177h
100143ec  ds "LeaveCriticalSection"
; undefined 1 bytes at 10014401
10014402  dw 62h
10014404  ds "ExitProcess"
10014410  dw E1h
10014412  ds "GetLastError"
; undefined 1 bytes at 1001441f
10014420  dw 16h
10014422  ds "CloseHandle"
1001442e  dw 1B8h
10014430  ds "ReadFile"
; undefined 1 bytes at 10014439
1001443a  dw 24Fh
1001443c  ds "WriteFile"
10014446  dw C7h
10014448  ds "GetCurrentThreadId"
; undefined 1 bytes at 1001445b
1001445c  dw 222h
1001445e  ds "TlsSetValue"
1001446a  dw 21Fh
1001446c  ds "TlsAlloc"
; undefined 1 bytes at 10014475
10014476  dw 220h
10014478  ds "TlsFree"
10014480  dw 1FDh
10014482  ds "SetLastError"
; undefined 1 bytes at 1001448f
10014490  dw 221h
10014492  ds "TlsGetValue"
1001449e  dw 117h
100144a0  ds "GetStringTypeA"
; undefined 1 bytes at 100144af
100144b0  dw 242h
100144b2  ds "WideCharToMultiByte"
100144c6  dw 11Ah
100144c8  ds "GetStringTypeW"
; undefined 1 bytes at 100144d7
100144d8  dw 193h
100144da  ds "MultiByteToWideChar"
100144ee  dw 155h
100144f0  ds "HeapCreate"
; undefined 1 bytes at 100144fb
100144fc  dw 157h
100144fe  ds "HeapDestroy"
1001450a  dw 21Dh
1001450c  ds "TerminateProcess"
; undefined 1 bytes at 1001451d
1001451e  dw C4h
10014520  ds "GetCurrentProcess"
10014532  dw 1FAh
10014534  ds "SetHandleCount"
; undefined 1 bytes at 10014543
10014544  dw DCh
10014546  ds "GetFileType"
10014552  dw 116h
10014554  ds "GetStdHandle"
; undefined 1 bytes at 10014561
10014562  dw 114h
10014564  ds "GetStartupInfoA"
10014574  dw E9h
10014576  ds "GetModuleFileNameA"
; undefined 1 bytes at 10014589
1001458a  dw 98h
1001458c  ds "GetCPInfo"
10014596  dw 92h
10014598  ds "GetACP"
; undefined 1 bytes at 1001459f
100145a0  dw F6h
100145a2  ds "GetOEMCP"
; undefined 1 bytes at 100145ab
100145ac  dw 8Bh
100145ae  ds "FreeEnvironmentStringsA"
100145c6  dw D0h
100145c8  ds "GetEnvironmentStrings"
100145de  dw 8Ch
100145e0  ds "FreeEnvironmentStringsW"
100145f8  dw D2h
100145fa  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 10014611
10014612  dw 206h
10014614  ds "SetStdHandle"
; undefined 1 bytes at 10014621
10014622  dw 83h
10014624  ds "FlushFileBuffers"
; undefined 1 bytes at 10014635
10014636  dw 1F8h
10014638  ds "SetFilePointer"
; undefined 1 bytes at 10014647
10014648  dw 211h
1001464a  ds "SetUnhandledExceptionFilter"
10014666  dw 16Ch
10014668  ds "IsBadReadPtr"
; undefined 1 bytes at 10014675
10014676  dw 16Fh
10014678  ds "IsBadWritePtr"
10014686  dw 169h
10014688  ds "IsBadCodePtr"
; undefined 1 bytes at 10014695
10014696  dw 175h
10014698  ds "LCMapStringA"
; undefined 1 bytes at 100146a5
100146a6  dw 176h
100146a8  ds "LCMapStringW"
; undefined 1 bytes at 100146b5
100146b6  dw E3h
100146b8  ds "GetLocaleInfoA"
; undefined 1 bytes at 100146c7
100146c8  dw E4h
100146ca  ds "GetLocaleInfoW"
; undefined 1 bytes at 100146d9
100146da  dw 15Ch
100146dc  ds "HeapReAlloc"
100146e8  dw 15Dh
100146ea  ds "HeapSize"
; undefined 1 bytes at 100146f3
100146f4  dw 1Ch
100146f6  ds "CompareStringA"
; undefined 1 bytes at 10014705
10014706  dw 1Dh
10014708  ds "CompareStringW"
; undefined 1 bytes at 10014717
10014718  dw 1F0h
1001471a  ds "SetEnvironmentVariableA"
; undefined 206 bytes at 10014732
10015000  IMAGE_RESOURCE_DIRECTORY 
10015010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10015018  IMAGE_RESOURCE_DIRECTORY 
10015028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10015030  IMAGE_RESOURCE_DIRECTORY 
10015040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10015048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10015058
Rsrc_Version_1_409:
10015060  VS_VERSION_INFO 
100150bc  StringFileInfo 
100150c2  unicode u"StringFileInfo"
100150e0  StringTable 
100150e6  unicode u"040904b0"
100150f8  StringInfo 
100150fe  unicode u"CompanyName"
; undefined 2 bytes at 10015116
10015118  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1001513a
1001513c  StringInfo 
10015142  unicode u"FileDescription"
; undefined 2 bytes at 10015162
10015164  unicode u"Macromedia Internet Access Xtra"
100151a4  StringInfo 
100151aa  unicode u"FileVersion"
; undefined 2 bytes at 100151c2
100151c4  unicode u"6.0r153"
100151d4  StringInfo 
100151da  unicode u"InternalName"
100151f4  unicode u"INETURL"
10015204  StringInfo 
1001520a  unicode u"LegalCopyright"
10015228  unicode u"Copyright © 1985-1997 Macromedia, Inc."
; undefined 2 bytes at 10015276
10015278  StringInfo 
1001527e  unicode u"LegalTrademarks"
; undefined 2 bytes at 1001529e
100152a0  unicode u"Director® is a registered trademark of Macromedia"
10015304  StringInfo 
1001530a  unicode u"OriginalFilename"
1001532c  unicode u"INETURL.X32"
10015344  StringInfo 
1001534a  unicode u"ProductName"
; undefined 2 bytes at 10015362
10015364  unicode u"Macromedia Internet Access"
; undefined 2 bytes at 1001539a
1001539c  StringInfo 
100153a2  unicode u"ProductVersion"
100153c0  unicode u"6.0"
100153c8  VarFileInfo 
100153ce  unicode u"VarFileInfo"
; undefined 2 bytes at 100153e6
100153e8  Var 
100153ee  unicode u"Translation"
; undefined 2 bytes at 10015406
10015408  ddw 4B00409h
; undefined 500 bytes at 1001540c
10016000  IMAGE_BASE_RELOCATION 
10016008  dw 3009h
1001600a  dw 3072h
1001600c  dw 3094h
1001600e  dw 30A1h
10016010  dw 30BDh
10016012  dw 30DBh
10016014  dw 30ECh
10016016  dw 3102h
10016018  dw 310Dh
1001601a  dw 3137h
1001601c  dw 317Fh
1001601e  dw 31A6h
10016020  dw 31C5h
10016022  dw 31E6h
10016024  dw 3233h
10016026  dw 3261h
10016028  dw 328Fh
1001602a  dw 32A8h
1001602c  dw 32D3h
1001602e  dw 32E4h
10016030  dw 3316h
10016032  dw 3322h
10016034  dw 343Eh
10016036  dw 345Bh
10016038  dw 3479h
1001603a  dw 34B5h
1001603c  dw 34EBh
1001603e  dw 3507h
10016040  dw 3544h
10016042  dw 35FDh
10016044  dw 365Dh
10016046  dw 36E6h
10016048  dw 3702h
1001604a  dw 3762h
1001604c  dw 3767h
1001604e  dw 392Ch
10016050  dw 3960h
10016052  dw 39DEh
10016054  dw 3A2Ch
10016056  dw 3A32h
10016058  dw 3A79h
1001605a  dw 3A9Ah
1001605c  dw 3B0Bh
1001605e  dw 3B89h
10016060  dw 3B8Fh
10016062  dw 3BA0h
10016064  dw 3BA7h
10016066  dw 3C0Dh
10016068  dw 3C1Eh
1001606a  dw 3CB6h
1001606c  dw 3D7Ch
1001606e  dw 3D9Ch
10016070  dw 3E0Ch
10016072  dw 3E3Ah
10016074  dw 3E82h
10016076  dw 3ECCh
10016078  dw 3ED2h
1001607a  dw 3F44h
1001607c  dw 3F6Eh
1001607e  dw 0h
10016080  IMAGE_BASE_RELOCATION 
10016088  dw 3018h
1001608a  dw 30ABh
1001608c  dw 30DDh
1001608e  dw 30E4h
10016090  dw 3144h
10016092  dw 3173h
10016094  dw 317Ah
10016096  dw 3184h
10016098  dw 318Bh
1001609a  dw 352Bh
1001609c  dw 3532h
1001609e  dw 36FCh
100160a0  dw 3702h
100160a2  dw 3748h
100160a4  dw 388Ch
100160a6  dw 38C3h
100160a8  dw 395Eh
100160aa  dw 3997h
100160ac  dw 39F2h
100160ae  dw 3A1Ah
100160b0  dw 3AB5h
100160b2  dw 3AE5h
100160b4  dw 3B8Ah
100160b6  dw 3BBAh
100160b8  dw 3BEAh
100160ba  dw 3C62h
100160bc  dw 3CF4h
100160be  dw 3D9Bh
100160c0  dw 3E22h
100160c2  dw 3E64h
100160c4  dw 3EEFh
100160c6  dw 3F3Fh
100160c8  dw 3F81h
100160ca  dw 0h
100160cc  IMAGE_BASE_RELOCATION 
100160d4  dw 305Bh
100160d6  dw 30FCh
100160d8  dw 3112h
100160da  dw 311Ah
100160dc  dw 342Dh
100160de  dw 3445h
100160e0  dw 344Dh
100160e2  dw 370Dh
100160e4  dw 376Dh
100160e6  dw 37C6h
100160e8  dw 37E2h
100160ea  dw 37F5h
100160ec  dw 38C2h
100160ee  dw 393Ch
100160f0  dw 396Fh
100160f2  dw 397Eh
100160f4  dw 3983h
100160f6  dw 3997h
100160f8  dw 399Ch
100160fa  dw 39A8h
100160fc  dw 39C9h
100160fe  dw 39D0h
10016100  dw 39D7h
10016102  dw 39F8h
10016104  dw 3A07h
10016106  dw 3A0Ch
10016108  dw 3A1Dh
1001610a  dw 3A22h
1001610c  dw 3A2Bh
1001610e  dw 3A44h
10016110  dw 3A4Bh
10016112  dw 3A52h
10016114  dw 3A65h
10016116  dw 3A74h
10016118  dw 3A79h
1001611a  dw 3A8Ah
1001611c  dw 3A8Fh
1001611e  dw 3A9Bh
10016120  dw 3AB0h
10016122  dw 3AB7h
10016124  dw 3ABEh
10016126  dw 3B1Dh
10016128  dw 3B90h
1001612a  dw 3C5Ah
1001612c  dw 3C5Fh
1001612e  dw 3CA3h
10016130  dw 3CA8h
10016132  dw 3CB8h
10016134  dw 3CC0h
10016136  dw 3CD9h
10016138  dw 3D2Ch
1001613a  dw 3D33h
1001613c  dw 3D48h
1001613e  dw 3D4Dh
10016140  dw 3E0Dh
10016142  dw 3E6Dh
10016144  dw 3EC7h
10016146  dw 3F43h
10016148  IMAGE_BASE_RELOCATION 
10016150  dw 300Ch
10016152  dw 31C4h
10016154  dw 3240h
10016156  dw 328Ch
10016158  dw 3364h
1001615a  dw 3449h
1001615c  dw 34C5h
1001615e  dw 3A58h
10016160  dw 3A62h
10016162  dw 3C66h
10016164  dw 3D5Bh
10016166  dw 3D65h
10016168  dw 3E41h
1001616a  dw 3E5Ch
1001616c  dw 3F7Fh
1001616e  dw 0h
10016170  IMAGE_BASE_RELOCATION 
10016178  dw 301Fh
1001617a  dw 3038h
1001617c  dw 303Ch
1001617e  dw 3040h
10016180  dw 3044h
10016182  dw 3073h
10016184  dw 307Dh
10016186  dw 30C0h
10016188  dw 3103h
1001618a  dw 310Dh
1001618c  dw 315Eh
1001618e  dw 31A3h
10016190  dw 31ADh
10016192  dw 3202h
10016194  dw 327Bh
10016196  dw 3295h
10016198  dw 32C1h
1001619a  dw 32EAh
1001619c  dw 3310h
1001619e  dw 332Ch
100161a0  dw 334Bh
100161a2  dw 3421h
100161a4  dw 3442h
100161a6  dw 345Bh
100161a8  dw 3480h
100161aa  dw 349Dh
100161ac  dw 3536h
100161ae  dw 3638h
100161b0  dw 3656h
100161b2  dw 366Ah
100161b4  dw 3691h
100161b6  dw 369Bh
100161b8  dw 36A0h
100161ba  dw 36AFh
100161bc  dw 36C2h
100161be  dw 36C9h
100161c0  dw 36CEh
100161c2  dw 36DBh
100161c4  dw 36E1h
100161c6  dw 36E7h
100161c8  dw 36EEh
100161ca  dw 36F3h
100161cc  dw 36F8h
100161ce  dw 3700h
100161d0  dw 3705h
100161d2  dw 370Ah
100161d4  dw 3712h
100161d6  dw 3717h
100161d8  dw 371Ch
100161da  dw 3724h
100161dc  dw 3729h
100161de  dw 372Eh
100161e0  dw 3736h
100161e2  dw 373Bh
100161e4  dw 3740h
100161e6  dw 3748h
100161e8  dw 374Dh
100161ea  dw 3752h
100161ec  dw 375Ah
100161ee  dw 375Fh
100161f0  dw 3764h
100161f2  dw 376Ch
100161f4  dw 3771h
100161f6  dw 3776h
100161f8  dw 377Eh
100161fa  dw 3783h
100161fc  dw 3788h
100161fe  dw 3790h
10016200  dw 3795h
10016202  dw 379Ah
10016204  dw 37A2h
10016206  dw 37A7h
10016208  dw 37ACh
1001620a  dw 37B4h
1001620c  dw 37B9h
1001620e  dw 37BEh
10016210  dw 37C6h
10016212  dw 37CBh
10016214  dw 37D0h
10016216  dw 37D8h
10016218  dw 37DDh
1001621a  dw 37E2h
1001621c  dw 37EAh
1001621e  dw 37EFh
10016220  dw 37F4h
10016222  dw 37FCh
10016224  dw 3801h
10016226  dw 3806h
10016228  dw 380Eh
1001622a  dw 3813h
1001622c  dw 3818h
1001622e  dw 3820h
10016230  dw 3825h
10016232  dw 382Ah
10016234  dw 3832h
10016236  dw 3837h
10016238  dw 383Ch
1001623a  dw 3844h
1001623c  dw 3849h
1001623e  dw 384Eh
10016240  dw 3856h
10016242  dw 385Bh
10016244  dw 3860h
10016246  dw 3868h
10016248  dw 386Dh
1001624a  dw 3872h
1001624c  dw 387Ah
1001624e  dw 387Fh
10016250  dw 3884h
10016252  dw 388Ch
10016254  dw 3891h
10016256  dw 3896h
10016258  dw 389Eh
1001625a  dw 38A3h
1001625c  dw 38A8h
1001625e  dw 38B0h
10016260  dw 38B5h
10016262  dw 38BAh
10016264  dw 38C2h
10016266  dw 38C7h
10016268  dw 38CCh
1001626a  dw 38D4h
1001626c  dw 38D9h
1001626e  dw 38DEh
10016270  dw 38E6h
10016272  dw 38EBh
10016274  dw 38F0h
10016276  dw 38F8h
10016278  dw 38FDh
1001627a  dw 3902h
1001627c  dw 390Ah
1001627e  dw 390Fh
10016280  dw 3914h
10016282  dw 391Ch
10016284  dw 3921h
10016286  dw 3926h
10016288  dw 392Eh
1001628a  dw 3933h
1001628c  dw 3938h
1001628e  dw 3940h
10016290  dw 3945h
10016292  dw 394Ah
10016294  dw 3952h
10016296  dw 3957h
10016298  dw 395Ch
1001629a  dw 3964h
1001629c  dw 3969h
1001629e  dw 396Eh
100162a0  dw 3976h
100162a2  dw 397Bh
100162a4  dw 3980h
100162a6  dw 3988h
100162a8  dw 398Dh
100162aa  dw 3992h
100162ac  dw 399Ah
100162ae  dw 399Fh
100162b0  dw 39A4h
100162b2  dw 39ACh
100162b4  dw 39B1h
100162b6  dw 39B6h
100162b8  dw 39BEh
100162ba  dw 39C3h
100162bc  dw 39C8h
100162be  dw 39D0h
100162c0  dw 39D5h
100162c2  dw 39DAh
100162c4  dw 39E2h
100162c6  dw 39E7h
100162c8  dw 39ECh
100162ca  dw 39F4h
100162cc  dw 39F9h
100162ce  dw 39FEh
100162d0  dw 3A06h
100162d2  dw 3A0Bh
100162d4  dw 3A10h
100162d6  dw 3A18h
100162d8  dw 3A1Dh
100162da  dw 3A22h
100162dc  dw 3A2Bh
100162de  dw 3A31h
100162e0  dw 3A3Dh
100162e2  dw 3A4Ah
100162e4  dw 3A57h
100162e6  dw 3A64h
100162e8  dw 3A71h
100162ea  dw 3A7Eh
100162ec  dw 3A8Bh
100162ee  dw 3A98h
100162f0  dw 3AA5h
100162f2  dw 3AB2h
100162f4  dw 3ABFh
100162f6  dw 3ACCh
100162f8  dw 3AD9h
100162fa  dw 3AE6h
100162fc  dw 3AF3h
100162fe  dw 3B00h
10016300  dw 3B0Dh
10016302  dw 3B1Ah
10016304  dw 3B27h
10016306  dw 3B34h
10016308  dw 3B41h
1001630a  dw 3B4Eh
1001630c  dw 3B5Bh
1001630e  dw 3B68h
10016310  dw 3B75h
10016312  dw 3B82h
10016314  dw 3B8Fh
10016316  dw 3B9Ch
10016318  dw 3BA9h
1001631a  dw 3BB6h
1001631c  dw 3BC3h
1001631e  dw 3BD0h
10016320  dw 3BDDh
10016322  dw 3BE6h
10016324  dw 3BEFh
10016326  dw 3BF8h
10016328  dw 3C01h
1001632a  dw 3C0Ah
1001632c  dw 3C13h
1001632e  dw 3C1Ch
10016330  dw 3C25h
10016332  dw 3C2Eh
10016334  dw 3C37h
10016336  dw 3C40h
10016338  dw 3C49h
1001633a  dw 3C61h
1001633c  dw 3C6Ch
1001633e  dw 3EC5h
10016340  dw 3F6Fh
10016342  dw 0h
10016344  IMAGE_BASE_RELOCATION 
1001634c  dw 3003h
1001634e  dw 303Eh
10016350  dw 3148h
10016352  dw 3189h
10016354  dw 31F2h
10016356  dw 320Ch
10016358  dw 3215h
1001635a  dw 327Eh
1001635c  dw 3289h
1001635e  dw 3290h
10016360  dw 329Dh
10016362  dw 32AAh
10016364  dw 32B7h
10016366  dw 32C4h
10016368  dw 32D1h
1001636a  dw 32DEh
1001636c  dw 32FDh
1001636e  dw 3303h
10016370  dw 338Fh
10016372  dw 33AAh
10016374  dw 33DAh
10016376  dw 33F0h
10016378  dw 3454h
1001637a  dw 346Eh
1001637c  dw 3561h
1001637e  dw 3568h
10016380  dw 358Bh
10016382  dw 35CCh
10016384  dw 35D3h
10016386  dw 35E1h
10016388  dw 3646h
1001638a  dw 3650h
1001638c  dw 3679h
1001638e  dw 36D0h
10016390  dw 36D9h
10016392  dw 3739h
10016394  dw 38BFh
10016396  dw 38C5h
10016398  dw 38CBh
1001639a  dw 38E7h
1001639c  dw 38EDh
1001639e  dw 38F6h
100163a0  dw 38FDh
100163a2  dw 3918h
100163a4  dw 3927h
100163a6  dw 3930h
100163a8  dw 3935h
100163aa  dw 393Bh
100163ac  dw 3945h
100163ae  dw 395Eh
100163b0  dw 3963h
100163b2  dw 396Eh
100163b4  dw 3974h
100163b6  dw 39AEh
100163b8  dw 39B9h
100163ba  dw 39BFh
100163bc  dw 3A13h
100163be  dw 3A22h
100163c0  dw 3A40h
100163c2  dw 3A4Ah
100163c4  dw 3AB2h
100163c6  dw 3AD1h
100163c8  dw 3AE0h
100163ca  dw 3B00h
100163cc  dw 3B12h
100163ce  dw 3B19h
100163d0  dw 3B21h
100163d2  dw 3B29h
100163d4  dw 3B31h
100163d6  dw 3B45h
100163d8  dw 3B4Eh
100163da  dw 3B81h
100163dc  dw 3B89h
100163de  dw 3B91h
100163e0  dw 3B99h
100163e2  dw 3BBCh
100163e4  dw 3BF1h
100163e6  dw 3C10h
100163e8  dw 3C2Ah
100163ea  dw 3C31h
100163ec  dw 3C48h
100163ee  dw 3C4Fh
100163f0  dw 3C56h
100163f2  dw 3C70h
100163f4  dw 3CA2h
100163f6  dw 3CB8h
100163f8  dw 3CBFh
100163fa  dw 3CC6h
100163fc  dw 3CE0h
100163fe  dw 3D12h
10016400  dw 3D28h
10016402  dw 3D40h
10016404  dw 3DC6h
10016406  dw 3DD0h
10016408  dw 3E09h
1001640a  dw 3F3Bh
1001640c  dw 3F4Ch
1001640e  dw 3F68h
10016410  dw 3FABh
10016412  dw 3FC2h
10016414  IMAGE_BASE_RELOCATION 
1001641c  dw 3062h
1001641e  dw 307Eh
10016420  dw 30F8h
10016422  dw 3110h
10016424  dw 319Bh
10016426  dw 31EEh
10016428  dw 31F8h
1001642a  dw 32EEh
1001642c  dw 32F8h
1001642e  dw 33A8h
10016430  dw 33C0h
10016432  dw 3458h
10016434  dw 350Fh
10016436  dw 353Ah
10016438  dw 3556h
1001643a  dw 3B0Ch
1001643c  dw 3B11h
1001643e  dw 3C9Ch
10016440  dw 3CA1h
10016442  dw 3DECh
10016444  dw 3DF1h
10016446  dw 3FECh
10016448  dw 3FF1h
1001644a  dw 0h
1001644c  IMAGE_BASE_RELOCATION 
10016454  dw 30E8h
10016456  dw 30EDh
10016458  dw 310Eh
1001645a  dw 3115h
1001645c  dw 3128h
1001645e  dw 3146h
10016460  dw 3152h
10016462  dw 3158h
10016464  dw 3177h
10016466  dw 3194h
10016468  dw 319Bh
1001646a  dw 31A2h
1001646c  dw 31C0h
1001646e  dw 31C7h
10016470  dw 31DAh
10016472  dw 31F6h
10016474  dw 3202h
10016476  dw 3217h
10016478  dw 321Eh
1001647a  dw 3294h
1001647c  dw 329Bh
1001647e  dw 32DDh
10016480  dw 331Dh
10016482  dw 335Dh
10016484  dw 3377h
10016486  dw 33A2h
10016488  dw 33B5h
1001648a  dw 33C3h
1001648c  dw 33F7h
1001648e  dw 33FCh
10016490  dw 3401h
10016492  dw 3406h
10016494  dw 3427h
10016496  dw 342Dh
10016498  dw 343Ah
1001649a  dw 3444h
1001649c  dw 344Dh
1001649e  dw 345Ah
100164a0  dw 3461h
100164a2  dw 3470h
100164a4  dw 3477h
100164a6  dw 3480h
100164a8  dw 3488h
100164aa  dw 348Eh
100164ac  dw 3497h
100164ae  dw 34A7h
100164b0  dw 34AFh
100164b2  dw 34BAh
100164b4  dw 34BFh
100164b6  dw 34CDh
100164b8  dw 34D4h
100164ba  dw 34E2h
100164bc  dw 34EBh
100164be  dw 34F1h
100164c0  dw 350Ch
100164c2  dw 3517h
100164c4  dw 3549h
100164c6  dw 356Dh
100164c8  dw 359Ch
100164ca  dw 35B5h
100164cc  dw 35C9h
100164ce  dw 35F4h
100164d0  dw 3625h
100164d2  dw 364Eh
100164d4  dw 366Ah
100164d6  dw 3671h
100164d8  dw 367Ah
100164da  dw 3685h
100164dc  dw 3694h
100164de  dw 36A2h
100164e0  dw 36F2h
100164e2  dw 3707h
100164e4  dw 370Fh
100164e6  dw 371Bh
100164e8  dw 3729h
100164ea  dw 3734h
100164ec  dw 373Dh
100164ee  dw 3746h
100164f0  dw 374Fh
100164f2  dw 375Ah
100164f4  dw 3763h
100164f6  dw 376Ch
100164f8  dw 377Ah
100164fa  dw 3783h
100164fc  dw 378Ch
100164fe  dw 3795h
10016500  dw 379Eh
10016502  dw 37ABh
10016504  dw 37C0h
10016506  dw 37CBh
10016508  dw 37D4h
1001650a  dw 37DDh
1001650c  dw 37E6h
1001650e  dw 37F1h
10016510  dw 37FAh
10016512  dw 3806h
10016514  dw 3812h
10016516  dw 381Bh
10016518  dw 3824h
1001651a  dw 382Dh
1001651c  dw 3836h
1001651e  dw 3846h
10016520  dw 388Eh
10016522  dw 3897h
10016524  dw 38A1h
10016526  dw 38A9h
10016528  dw 38B1h
1001652a  dw 38B9h
1001652c  dw 38CCh
1001652e  dw 38D4h
10016530  dw 38DCh
10016532  dw 38E4h
10016534  dw 390Ah
10016536  dw 3924h
10016538  dw 3935h
1001653a  dw 3974h
1001653c  dw 397Dh
1001653e  dw 39DAh
10016540  dw 39E3h
10016542  dw 39FCh
10016544  dw 3A05h
10016546  dw 3A1Ah
10016548  dw 3A3Ah
1001654a  dw 3A57h
1001654c  dw 3A62h
1001654e  dw 3A7Eh
10016550  dw 3A97h
10016552  dw 3AA1h
10016554  dw 3AABh
10016556  dw 3AB3h
10016558  dw 3ABFh
1001655a  dw 3AC9h
1001655c  dw 3AD0h
1001655e  dw 3AE5h
10016560  dw 3AF6h
10016562  dw 3AFEh
10016564  dw 3B0Ch
10016566  dw 3B1Eh
10016568  dw 3B28h
1001656a  dw 3B32h
1001656c  dw 3B48h
1001656e  dw 3B4Eh
10016570  dw 3B75h
10016572  dw 3B90h
10016574  dw 3BAEh
10016576  dw 3BF5h
10016578  dw 3C1Dh
1001657a  dw 3C3Fh
1001657c  dw 3CA4h
1001657e  dw 3CB6h
10016580  dw 3CBEh
10016582  dw 3CDBh
10016584  dw 3CE3h
10016586  dw 3CFEh
10016588  dw 3D03h
1001658a  dw 3D16h
1001658c  dw 3D3Ah
1001658e  dw 3D51h
10016590  dw 3D68h
10016592  dw 3D94h
10016594  dw 3DAAh
10016596  dw 3DDBh
10016598  dw 3DE0h
1001659a  dw 3DF1h
1001659c  dw 3DF8h
1001659e  dw 3E15h
100165a0  dw 3E3Fh
100165a2  dw 3E55h
100165a4  dw 3E74h
100165a6  dw 3EABh
100165a8  dw 3F3Dh
100165aa  dw 3F59h
100165ac  IMAGE_BASE_RELOCATION 
100165b4  dw 3001h
100165b6  dw 3025h
100165b8  dw 305Bh
100165ba  dw 3062h
100165bc  dw 3176h
100165be  dw 317Dh
100165c0  dw 31CFh
100165c2  dw 3217h
100165c4  dw 322Dh
100165c6  dw 325Fh
100165c8  dw 327Dh
100165ca  dw 3286h
100165cc  dw 329Ch
100165ce  dw 3326h
100165d0  dw 333Ch
100165d2  dw 339Bh
100165d4  dw 33FEh
100165d6  dw 358Dh
100165d8  dw 35B0h
100165da  dw 3719h
100165dc  dw 3732h
100165de  dw 3772h
100165e0  dw 3788h
100165e2  dw 38CAh
100165e4  dw 38E0h
100165e6  dw 3910h
100165e8  dw 3929h
100165ea  dw 3A28h
100165ec  dw 3ADCh
100165ee  dw 3AE0h
100165f0  dw 3AE4h
100165f2  dw 3AE8h
100165f4  dw 3AECh
100165f6  dw 3AF0h
100165f8  dw 3AF4h
100165fa  dw 3AF8h
100165fc  dw 3AFCh
100165fe  dw 3B50h
10016600  dw 3B54h
10016602  dw 3B58h
10016604  dw 3B5Ch
10016606  dw 3B60h
10016608  dw 3B64h
1001660a  dw 3B68h
1001660c  dw 3B6Ch
1001660e  dw 3B70h
10016610  dw 3B74h
10016612  dw 3B78h
10016614  dw 3B7Ch
10016616  dw 3BA2h
10016618  dw 3BBDh
1001661a  dw 3C61h
1001661c  dw 3C6Ch
1001661e  dw 3C71h
10016620  dw 3C7Eh
10016622  dw 3C83h
10016624  dw 3CCAh
10016626  dw 3CD8h
10016628  dw 3CDFh
1001662a  dw 3CE5h
1001662c  dw 3CF8h
1001662e  dw 3D00h
10016630  dw 3D09h
10016632  dw 3D12h
10016634  dw 3D25h
10016636  dw 3D2Ch
10016638  dw 3D31h
1001663a  dw 3D3Eh
1001663c  dw 3D43h
1001663e  dw 3D5Eh
10016640  dw 3D69h
10016642  dw 3DECh
10016644  dw 3DF2h
10016646  dw 3E19h
10016648  dw 3E2Dh
1001664a  dw 3E63h
1001664c  dw 3E6Ah
1001664e  dw 3E89h
10016650  dw 3EB9h
10016652  dw 3EC3h
10016654  dw 3EDCh
10016656  dw 3EF6h
10016658  dw 3F17h
1001665a  dw 3F40h
1001665c  dw 3F4Eh
1001665e  dw 3F87h
10016660  dw 3F8Eh
10016662  dw 3FA4h
10016664  dw 3FABh
10016666  dw 3FEAh
10016668  IMAGE_BASE_RELOCATION 
10016670  dw 300Ah
10016672  dw 303Dh
10016674  dw 3056h
10016676  dw 30C1h
10016678  dw 30EBh
1001667a  dw 30F4h
1001667c  dw 30F9h
1001667e  dw 30FFh
10016680  dw 310Ah
10016682  dw 316Ch
10016684  dw 3172h
10016686  dw 31CBh
10016688  dw 320Fh
1001668a  dw 32F2h
1001668c  dw 3313h
1001668e  dw 3372h
10016690  dw 33B2h
10016692  dw 33C6h
10016694  dw 33D4h
10016696  dw 33E2h
10016698  dw 341Ah
1001669a  dw 3438h
1001669c  dw 3448h
1001669e  dw 345Ah
100166a0  dw 347Ch
100166a2  dw 349Ah
100166a4  dw 34A0h
100166a6  dw 34BFh
100166a8  dw 34CCh
100166aa  dw 34D1h
100166ac  dw 34DFh
100166ae  dw 34E8h
100166b0  dw 350Eh
100166b2  dw 3513h
100166b4  dw 351Ah
100166b6  dw 353Ch
100166b8  dw 3582h
100166ba  dw 3595h
100166bc  dw 359Fh
100166be  dw 35AAh
100166c0  dw 35B4h
100166c2  dw 35BFh
100166c4  dw 35C8h
100166c6  dw 35E2h
100166c8  dw 35E9h
100166ca  dw 3608h
100166cc  dw 360Ch
100166ce  dw 3610h
100166d0  dw 3614h
100166d2  dw 3618h
100166d4  dw 3634h
100166d6  dw 3641h
100166d8  dw 3646h
100166da  dw 364Ch
100166dc  dw 3651h
100166de  dw 3675h
100166e0  dw 367Fh
100166e2  dw 3690h
100166e4  dw 36A0h
100166e6  dw 36ACh
100166e8  dw 36CAh
100166ea  dw 371Bh
100166ec  dw 3742h
100166ee  dw 3758h
100166f0  dw 3769h
100166f2  dw 3779h
100166f4  dw 3786h
100166f6  dw 37C6h
100166f8  dw 37EBh
100166fa  dw 3815h
100166fc  dw 3821h
100166fe  dw 3830h
10016700  dw 3845h
10016702  dw 3869h
10016704  dw 3881h
10016706  dw 388Ah
10016708  dw 389Dh
1001670a  dw 38AAh
1001670c  dw 38B3h
1001670e  dw 38D9h
10016710  dw 38E6h
10016712  dw 3932h
10016714  dw 3940h
10016716  dw 3981h
10016718  dw 39B4h
1001671a  dw 39E9h
1001671c  dw 3A08h
1001671e  dw 3A18h
10016720  dw 3A20h
10016722  dw 3A3Eh
10016724  dw 3A52h
10016726  dw 3A5Ch
10016728  dw 3A68h
1001672a  dw 3A71h
1001672c  dw 3A7Ch
1001672e  dw 3A8Ah
10016730  dw 3A94h
10016732  dw 3AA9h
10016734  dw 3ABCh
10016736  dw 3AC4h
10016738  dw 3ADAh
1001673a  dw 3AF0h
1001673c  dw 3B0Fh
1001673e  dw 3B27h
10016740  dw 3B4Fh
10016742  dw 3B5Ch
10016744  dw 3B81h
10016746  dw 3BE8h
10016748  dw 3BF8h
1001674a  dw 3C18h
1001674c  dw 3C41h
1001674e  dw 3C86h
10016750  dw 3C9Fh
10016752  dw 3CE7h
10016754  dw 3D0Eh
10016756  dw 3D29h
10016758  dw 3D57h
1001675a  dw 3D63h
1001675c  dw 3D79h
1001675e  dw 3D89h
10016760  dw 3DC4h
10016762  dw 3DCEh
10016764  dw 3E23h
10016766  dw 3EA6h
10016768  dw 3EB8h
1001676a  dw 3EE1h
1001676c  dw 3F11h
1001676e  dw 3F1Eh
10016770  dw 3F24h
10016772  dw 3F29h
10016774  dw 3F5Eh
10016776  dw 3F66h
10016778  dw 3F7Ah
1001677a  dw 3F91h
1001677c  dw 3F98h
1001677e  dw 3FACh
10016780  dw 3FB1h
10016782  dw 0h
10016784  IMAGE_BASE_RELOCATION 
1001678c  dw 302Ch
1001678e  dw 3031h
10016790  dw 304Eh
10016792  dw 30B2h
10016794  dw 30D2h
10016796  dw 30EDh
10016798  dw 3213h
1001679a  dw 3218h
1001679c  dw 321Ch
1001679e  dw 3220h
100167a0  dw 3224h
100167a2  dw 3279h
100167a4  dw 32ACh
100167a6  dw 32B0h
100167a8  dw 32B4h
100167aa  dw 32B8h
100167ac  dw 32BCh
100167ae  dw 331Fh
100167b0  dw 3345h
100167b2  dw 334Bh
100167b4  dw 3364h
100167b6  dw 3377h
100167b8  dw 3392h
100167ba  dw 33B0h
100167bc  dw 33E4h
100167be  dw 341Fh
100167c0  dw 342Ch
100167c2  dw 3457h
100167c4  dw 3466h
100167c6  dw 34AFh
100167c8  dw 34BFh
100167ca  dw 34ECh
100167cc  dw 3503h
100167ce  dw 350Fh
100167d0  dw 351Dh
100167d2  dw 35EEh
100167d4  dw 3619h
100167d6  dw 362Ah
100167d8  dw 36A6h
100167da  dw 36B0h
100167dc  dw 36C9h
100167de  dw 3742h
100167e0  dw 378Dh
100167e2  dw 3793h
100167e4  dw 37A1h
100167e6  dw 37B2h
100167e8  dw 37BAh
100167ea  dw 37BEh
100167ec  dw 37C3h
100167ee  dw 37D1h
100167f0  dw 37E2h
100167f2  dw 37F8h
100167f4  dw 3806h
100167f6  dw 3EB9h
100167f8  dw 3EC0h
100167fa  dw 3ECBh
100167fc  dw 3EDFh
100167fe  dw 3EF3h
10016800  dw 3F07h
10016802  dw 3F19h
10016804  dw 3F27h
10016806  dw 3F35h
10016808  dw 3F49h
1001680a  dw 3F4Fh
1001680c  dw 3F56h
1001680e  dw 3F5Eh
10016810  dw 3F65h
10016812  dw 3F75h
10016814  dw 3F87h
10016816  dw 3F98h
10016818  dw 3F9Eh
1001681a  dw 3FA6h
1001681c  dw 3FACh
1001681e  dw 3FB5h
10016820  dw 3FBAh
10016822  dw 3FC3h
10016824  dw 3FD0h
10016826  dw 3FD9h
10016828  dw 3FE1h
1001682a  dw 3FEFh
1001682c  dw 3FFDh
1001682e  dw 0h
10016830  IMAGE_BASE_RELOCATION 
10016838  dw 300Eh
1001683a  dw 3014h
1001683c  dw 301Ah
1001683e  dw 302Ah
10016840  dw 3032h
10016842  dw 3048h
10016844  dw 305Bh
10016846  dw 3064h
10016848  dw 3087h
1001684a  dw 3090h
1001684c  dw 30A8h
1001684e  dw 30B7h
10016850  dw 30C1h
10016852  dw 3122h
10016854  dw 316Eh
10016856  dw 3177h
10016858  dw 3182h
1001685a  dw 318Eh
1001685c  dw 3194h
1001685e  dw 31A3h
10016860  dw 31B4h
10016862  dw 31BBh
10016864  dw 31C3h
10016866  dw 31CCh
10016868  dw 31D2h
1001686a  dw 31DCh
1001686c  dw 31E0h
1001686e  dw 31E6h
10016870  dw 31F4h
10016872  dw 3205h
10016874  dw 321Dh
10016876  dw 33BDh
10016878  dw 342Fh
1001687a  dw 343Bh
1001687c  dw 3442h
1001687e  dw 344Ah
10016880  dw 34D5h
10016882  dw 34DDh
10016884  dw 34FEh
10016886  dw 35A0h
10016888  dw 35EAh
1001688a  dw 35F0h
1001688c  dw 35F6h
1001688e  dw 35FEh
10016890  dw 360Dh
10016892  dw 3614h
10016894  dw 361Bh
10016896  dw 362Bh
10016898  dw 368Ch
1001689a  dw 3692h
1001689c  dw 3698h
1001689e  dw 369Dh
100168a0  dw 36ABh
100168a2  dw 36BBh
100168a4  dw 36C0h
100168a6  dw 3762h
100168a8  dw 3771h
100168aa  dw 377Ah
100168ac  dw 3799h
100168ae  dw 37A6h
100168b0  dw 37BEh
100168b2  dw 37C7h
100168b4  dw 37E0h
100168b6  dw 37E5h
100168b8  dw 3810h
100168ba  dw 3826h
100168bc  dw 3841h
100168be  dw 3880h
100168c0  dw 389Ah
100168c2  dw 38CFh
100168c4  dw 391Ah
100168c6  dw 3938h
100168c8  dw 3959h
100168ca  dw 3A02h
100168cc  dw 3A20h
100168ce  dw 3A54h
100168d0  dw 3A94h
100168d2  dw 3AB7h
100168d4  dw 3AC4h
100168d6  dw 3ACDh
100168d8  dw 3ADFh
100168da  dw 3AE7h
100168dc  dw 3AF2h
100168de  dw 3AFCh
100168e0  dw 3B09h
100168e2  dw 3B33h
100168e4  dw 3B3Dh
100168e6  dw 3B72h
100168e8  dw 3B8Bh
100168ea  dw 3C57h
100168ec  dw 3C5Eh
100168ee  dw 3C64h
100168f0  dw 3C6Fh
100168f2  dw 3C75h
100168f4  dw 3C7Dh
100168f6  dw 3C86h
100168f8  dw 3C8Eh
100168fa  dw 3C93h
100168fc  dw 3C9Bh
100168fe  dw 3CA0h
10016900  dw 3CB2h
10016902  dw 3CBCh
10016904  dw 3CD4h
10016906  dw 3D07h
10016908  dw 3D14h
1001690a  dw 3D19h
1001690c  dw 3D3Fh
1001690e  dw 3D4Eh
10016910  dw 3D60h
10016912  dw 3D71h
10016914  dw 3D97h
10016916  dw 3DA6h
10016918  dw 3DACh
1001691a  dw 3DB8h
1001691c  dw 3DCAh
1001691e  dw 3DE7h
10016920  dw 3DEDh
10016922  dw 3DF5h
10016924  dw 3DFDh
10016926  dw 3E02h
10016928  dw 3E0Eh
1001692a  dw 3E4Eh
1001692c  dw 3E61h
1001692e  dw 3E6Ch
10016930  dw 3E71h
10016932  dw 3EACh
10016934  dw 3EB8h
10016936  dw 3EE5h
10016938  dw 3EF1h
1001693a  dw 3FB6h
1001693c  IMAGE_BASE_RELOCATION 
10016944  dw 307Fh
10016946  dw 30A9h
10016948  dw 30B9h
1001694a  dw 30DAh
1001694c  dw 3101h
1001694e  dw 3132h
10016950  dw 3141h
10016952  dw 3162h
10016954  dw 317Ah
10016956  dw 317Fh
10016958  dw 31A4h
1001695a  dw 31BBh
1001695c  dw 31CFh
1001695e  dw 3200h
10016960  dw 321Ch
10016962  dw 3244h
10016964  dw 3262h
10016966  dw 3271h
10016968  dw 3292h
1001696a  dw 32AAh
1001696c  dw 32AFh
1001696e  dw 32D4h
10016970  dw 32EBh
10016972  dw 32FFh
10016974  dw 3337h
10016976  dw 335Ah
10016978  dw 3385h
1001697a  dw 33AEh
1001697c  dw 33F5h
1001697e  dw 33FEh
10016980  dw 3450h
10016982  dw 34B0h
10016984  dw 34B6h
10016986  dw 34D0h
10016988  dw 34E3h
1001698a  dw 34F6h
1001698c  dw 3500h
1001698e  dw 3529h
10016990  dw 3530h
10016992  dw 3545h
10016994  dw 354Bh
10016996  dw 3575h
10016998  dw 357Bh
1001699a  dw 3585h
1001699c  dw 358Bh
1001699e  dw 3595h
100169a0  dw 359Bh
100169a2  dw 3626h
100169a4  dw 362Bh
100169a6  dw 364Ch
100169a8  dw 3652h
100169aa  dw 36B8h
100169ac  dw 36BCh
100169ae  dw 36C0h
100169b0  dw 36C4h
100169b2  dw 36C8h
100169b4  dw 36CCh
100169b6  dw 36D0h
100169b8  dw 36D4h
100169ba  dw 3705h
100169bc  dw 3735h
100169be  dw 3743h
100169c0  dw 374Ah
100169c2  dw 3754h
100169c4  dw 375Eh
100169c6  dw 3783h
100169c8  dw 378Ah
100169ca  dw 3794h
100169cc  dw 379Eh
100169ce  dw 37D6h
100169d0  dw 37EDh
100169d2  dw 37FBh
100169d4  dw 3817h
100169d6  dw 386Ch
100169d8  dw 3939h
100169da  dw 3985h
100169dc  dw 399Ch
100169de  dw 39CBh
100169e0  dw 39EFh
100169e2  dw 3A8Dh
100169e4  dw 3A99h
100169e6  dw 3AA9h
100169e8  dw 3AAFh
100169ea  dw 3AC3h
100169ec  dw 3AF7h
100169ee  dw 3B09h
100169f0  dw 3B1Fh
100169f2  dw 3B2Bh
100169f4  dw 3B3Dh
100169f6  dw 3B53h
100169f8  dw 3B5Fh
100169fa  dw 3C09h
100169fc  dw 3C6Ch
100169fe  dw 3CA5h
10016a00  dw 3CE1h
10016a02  dw 3CEFh
10016a04  dw 3D72h
10016a06  dw 3DB8h
10016a08  dw 3FD2h
10016a0a  dw 0h
10016a0c  IMAGE_BASE_RELOCATION 
10016a14  dw 3000h
10016a16  dw 3008h
10016a18  dw 300Ch
10016a1a  dw 3010h
10016a1c  dw 3014h
10016a1e  dw 3018h
10016a20  dw 301Ch
10016a22  dw 3020h
10016a24  dw 3024h
10016a26  dw 3028h
10016a28  dw 302Ch
10016a2a  dw 3030h
10016a2c  dw 3034h
10016a2e  dw 3038h
10016a30  dw 303Ch
10016a32  dw 3040h
10016a34  dw 3348h
10016a36  dw 334Ch
10016a38  dw 3350h
10016a3a  dw 3354h
10016a3c  dw 3358h
10016a3e  dw 335Ch
10016a40  dw 3360h
10016a42  dw 3364h
10016a44  dw 3368h
10016a46  dw 336Ch
10016a48  dw 3370h
10016a4a  dw 3374h
10016a4c  dw 3378h
10016a4e  dw 337Ch
10016a50  dw 3380h
10016a52  dw 3384h
10016a54  dw 3388h
10016a56  dw 338Ch
10016a58  dw 3390h
10016a5a  dw 3394h
10016a5c  dw 3398h
10016a5e  dw 339Ch
10016a60  dw 33A0h
10016a62  dw 33C4h
10016a64  dw 33C8h
10016a66  dw 33D8h
10016a68  dw 33E0h
10016a6a  dw 33E4h
10016a6c  dw 33ECh
10016a6e  dw 33F0h
10016a70  dw 33FCh
10016a72  dw 3400h
10016a74  dw 3760h
10016a76  dw 3768h
10016a78  dw 376Ch
10016a7a  dw 3778h
10016a7c  dw 3780h
10016a7e  dw 3784h
10016a80  dw 3E50h
10016a82  dw 3E6Ch
10016a84  dw 3E74h
10016a86  dw 3E80h
10016a88  dw 3E9Ch
10016a8a  dw 3EA4h
10016a8c  dw 3EB0h
10016a8e  dw 3ECCh
10016a90  dw 3ED8h
10016a92  dw 3EF4h
10016a94  dw 3F00h
10016a96  dw 3F1Ch
10016a98  dw 3F28h
10016a9a  dw 3F44h
10016a9c  dw 3F4Ch
10016a9e  dw 3F54h
10016aa0  dw 3F60h
10016aa2  dw 3F7Ch
10016aa4  dw 3F84h
10016aa6  dw 0h
10016aa8  IMAGE_BASE_RELOCATION 
10016ab0  dw 3004h
10016ab2  dw 3010h
10016ab4  dw 3014h
10016ab6  dw 3020h
10016ab8  dw 3288h
10016aba  dw 3540h
10016abc  dw 3544h
10016abe  dw 376Ch
10016ac0  dw 377Ch
10016ac2  dw 379Ch
10016ac4  dw 37ACh
10016ac6  dw 37BCh
10016ac8  dw 3838h
10016aca  dw 38D8h
10016acc  dw 38DCh
10016ace  dw 3968h
10016ad0  dw 3970h
10016ad2  dw 3974h
10016ad4  dw 3978h
10016ad6  dw 397Ch
10016ad8  dw 3980h
10016ada  dw 3984h
10016adc  dw 3988h
10016ade  dw 398Ch
10016ae0  dw 3990h
10016ae2  dw 3994h
10016ae4  dw 3998h
10016ae6  dw 399Ch
10016ae8  dw 39A0h
10016aea  dw 39A4h
10016aec  dw 39A8h
10016aee  dw 39ACh
10016af0  dw 3D6Ch
10016af2  dw 3D74h
10016af4  dw 3D7Ch
10016af6  dw 3D84h
10016af8  dw 3D8Ch
10016afa  dw 3D94h
10016afc  dw 3D9Ch
10016afe  dw 3DA4h
10016b00  dw 3DACh
10016b02  dw 3DB4h
10016b04  dw 3DBCh
10016b06  dw 3DC4h
10016b08  dw 3DCCh
10016b0a  dw 3DD4h
10016b0c  dw 3DDCh
10016b0e  dw 3DE4h
10016b10  dw 3DECh
10016b12  dw 3DF8h
10016b14  dw 3E00h
10016b16  dw 0h
10016b18  IMAGE_BASE_RELOCATION 
10016b20  dw 31ECh
10016b22  dw 3328h
10016b24  dw 3330h
10016b26  dw 3338h
10016b28  dw 3340h
10016b2a  dw 3348h
10016b2c  dw 3350h
10016b2e  dw 3358h
10016b30  dw 3360h
10016b32  dw 3368h
10016b34  dw 3370h
10016b36  dw 3378h
10016b38  dw 3380h
10016b3a  dw 3388h
10016b3c  dw 3390h
10016b3e  dw 3398h
10016b40  dw 33A0h
10016b42  dw 33A8h
10016b44  dw 33B0h
10016b46  dw 33B8h
10016b48  dw 33C0h
10016b4a  dw 33C8h
10016b4c  dw 33D0h
10016b4e  dw 33D8h
10016b50  dw 33E0h
10016b52  dw 33E8h
10016b54  dw 33F0h
10016b56  dw 33F8h
10016b58  dw 3400h
10016b5a  dw 3408h
10016b5c  dw 3410h
10016b5e  dw 3418h
10016b60  dw 3420h
10016b62  dw 3428h
10016b64  dw 3430h
10016b66  dw 3438h
10016b68  dw 3440h
10016b6a  dw 3448h
10016b6c  dw 3450h
10016b6e  dw 3458h
10016b70  dw 3460h
10016b72  dw 3468h
10016b74  dw 3470h
10016b76  dw 3478h
10016b78  dw 3480h
10016b7a  dw 3488h
10016b7c  dw 3490h
10016b7e  dw 3498h
10016b80  dw 34A0h
10016b82  dw 34A8h
10016b84  dw 34B0h
10016b86  dw 34B8h
10016b88  dw 34C0h
10016b8a  dw 34C8h
10016b8c  dw 34D0h
10016b8e  dw 34D8h
10016b90  dw 34E0h
10016b92  dw 34E8h
10016b94  dw 34F0h
10016b96  dw 34F8h
10016b98  dw 3500h
10016b9a  dw 3508h
10016b9c  dw 3510h
10016b9e  dw 3518h
10016ba0  dw 3520h
10016ba2  dw 3528h
10016ba4  dw 3530h
10016ba6  dw 3538h
10016ba8  dw 3540h
10016baa  dw 3548h
10016bac  dw 3550h
10016bae  dw 3558h
10016bb0  dw 3560h
10016bb2  dw 3568h
10016bb4  dw 3570h
10016bb6  dw 3578h
10016bb8  dw 3580h
10016bba  dw 3588h
10016bbc  dw 3590h
10016bbe  dw 3598h
10016bc0  dw 35A0h
10016bc2  dw 35A8h
10016bc4  dw 35B0h
10016bc6  dw 35B8h
10016bc8  dw 35C0h
10016bca  dw 35C8h
10016bcc  dw 35D0h
10016bce  dw 35D8h
10016bd0  dw 35E0h
10016bd2  dw 35E8h
10016bd4  dw 35F0h
10016bd6  dw 35F8h
10016bd8  dw 3600h
10016bda  dw 3608h
10016bdc  dw 3610h
10016bde  dw 3618h
10016be0  dw 3620h
10016be2  dw 3628h
10016be4  dw 3630h
10016be6  dw 3638h
10016be8  dw 3640h
10016bea  dw 3648h
10016bec  dw 3650h
10016bee  dw 3658h
10016bf0  dw 3660h
10016bf2  dw 3668h
10016bf4  dw 3670h
10016bf6  dw 3678h
10016bf8  dw 3680h
10016bfa  dw 3688h
10016bfc  dw 3690h
10016bfe  dw 3698h
10016c00  dw 36A0h
10016c02  dw 36A8h
10016c04  dw 36B0h
10016c06  dw 36B8h
10016c08  dw 36C0h
10016c0a  dw 36C8h
10016c0c  dw 36D0h
10016c0e  dw 36D8h
10016c10  dw 36E0h
10016c12  dw 36E8h
10016c14  dw 36F0h
10016c16  dw 36F8h
10016c18  dw 3700h
10016c1a  dw 3708h
10016c1c  dw 3710h
10016c1e  dw 3718h
10016c20  dw 3720h
10016c22  dw 3728h
10016c24  dw 3730h
10016c26  dw 3738h
10016c28  dw 3740h
10016c2a  dw 3748h
10016c2c  dw 3750h
10016c2e  dw 3758h
10016c30  dw 3760h
10016c32  dw 3768h
10016c34  dw 3770h
10016c36  dw 3778h
10016c38  dw 3780h
10016c3a  dw 3788h
10016c3c  dw 3790h
10016c3e  dw 3798h
10016c40  dw 37A0h
10016c42  dw 37A8h
10016c44  dw 37B0h
10016c46  dw 37B8h
10016c48  dw 37C0h
10016c4a  dw 37C8h
10016c4c  dw 37D0h
10016c4e  dw 37D8h
10016c50  dw 37E0h
10016c52  dw 37E8h
10016c54  dw 37F0h
10016c56  dw 37F8h
10016c58  dw 3800h
10016c5a  dw 3808h
10016c5c  dw 3810h
10016c5e  dw 3818h
10016c60  dw 3820h
10016c62  dw 3828h
10016c64  dw 3830h
10016c66  dw 3838h
10016c68  dw 3840h
10016c6a  dw 3848h
10016c6c  dw 3850h
10016c6e  dw 3858h
10016c70  dw 3860h
10016c72  dw 3868h
10016c74  dw 3870h
10016c76  dw 3878h
10016c78  dw 3880h
10016c7a  dw 3888h
10016c7c  dw 3890h
10016c7e  dw 3898h
10016c80  dw 38A0h
10016c82  dw 38A8h
10016c84  dw 38B0h
10016c86  dw 38B8h
10016c88  dw 38C0h
10016c8a  dw 38C8h
10016c8c  dw 38D0h
10016c8e  dw 38D8h
10016c90  dw 38E0h
10016c92  dw 38E8h
10016c94  dw 38F0h
10016c96  dw 3B30h
10016c98  dw 3B34h
10016c9a  dw 3B38h
10016c9c  dw 3B3Ch
10016c9e  dw 3B40h
10016ca0  dw 3B44h
10016ca2  dw 3B58h
10016ca4  dw 3B5Ch
10016ca6  dw 3B60h
10016ca8  dw 3B64h
10016caa  dw 3B68h
10016cac  dw 3B6Ch
10016cae  dw 3B70h
10016cb0  dw 3B74h
10016cb2  dw 3B78h
10016cb4  dw 3B7Ch
10016cb6  dw 3B80h
10016cb8  dw 3B84h
10016cba  dw 3B88h
10016cbc  dw 3B8Ch
10016cbe  dw 3B90h
10016cc0  dw 3B94h
10016cc2  dw 3B98h
10016cc4  dw 3B9Ch
10016cc6  dw 3BA0h
10016cc8  dw 3BA4h
10016cca  dw 3BA8h
10016ccc  dw 3BACh
10016cce  dw 3BB0h
10016cd0  dw 3BB4h
10016cd2  dw 3BB8h
10016cd4  dw 3BBCh
10016cd6  dw 3BC0h
10016cd8  dw 3BC4h
10016cda  dw 3BC8h
10016cdc  dw 3BCCh
10016cde  dw 3BD0h
10016ce0  dw 3BD4h
10016ce2  dw 3BD8h
10016ce4  dw 3BDCh
10016ce6  dw 3BE0h
10016ce8  dw 3BE4h
10016cea  dw 3BE8h
10016cec  dw 3BECh
10016cee  dw 3BF0h
10016cf0  dw 3BF4h
10016cf2  dw 3BF8h
10016cf4  dw 3BFCh
10016cf6  dw 3C00h
10016cf8  dw 3C04h
10016cfa  dw 3C18h
10016cfc  dw 3C1Ch
10016cfe  dw 3C20h
10016d00  dw 3C24h
10016d02  dw 3C28h
10016d04  dw 3C2Ch
10016d06  dw 3C30h
10016d08  dw 3C34h
10016d0a  dw 3C38h
10016d0c  dw 3C3Ch
10016d0e  dw 3C48h
; undefined 1264 bytes at 10016d10
