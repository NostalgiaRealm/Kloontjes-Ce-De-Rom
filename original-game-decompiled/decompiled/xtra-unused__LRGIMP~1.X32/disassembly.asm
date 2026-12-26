; Ghidra listing for LRGIMP~1.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 __cdecl FUN_10001000(int param_1, int * param_2, int param_3, int param_4, int param_5)
10001000  83ec10               SUB ESP,0x10
10001003  53                   PUSH EBX
10001004  56                   PUSH ESI
10001005  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10001009  57                   PUSH EDI
1000100a  55                   PUSH EBP
1000100b  bf00020000           MOV EDI,0x200
10001010  33ed                 XOR EBP,EBP
10001012  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10001016  3bdd                 CMP EBX,EBP
10001018  7e25                 JLE 0x1000103f
1000101a  8d442414             LEA EAX,[ESP + 0x14]
1000101e  8d4c2410             LEA ECX,[ESP + 0x10]
10001022  50                   PUSH EAX
10001023  51                   PUSH ECX
10001024  55                   PUSH EBP
10001025  56                   PUSH ESI
10001026  45                   INC EBP
10001027  e8b4000000           CALL 0x100010e0
1000102c  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10001030  83c410               ADD ESP,0x10
10001033  0faf442410           IMUL EAX,dword ptr [ESP + 0x10]
10001038  3bdd                 CMP EBX,EBP
1000103a  8d3c87               LEA EDI,[EDI + EAX*0x4]
1000103d  7fdb                 JG 0x1000101a
1000103f  8d442414             LEA EAX,[ESP + 0x14]
10001043  8d4c2410             LEA ECX,[ESP + 0x10]
10001047  50                   PUSH EAX
10001048  51                   PUSH ECX
10001049  53                   PUSH EBX
1000104a  56                   PUSH ESI
1000104b  e890000000           CALL 0x100010e0
10001050  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10001054  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
10001058  0faf4c2444           IMUL ECX,dword ptr [ESP + 0x44]
1000105d  8b33                 MOV ESI,dword ptr [EBX]
1000105f  8d3c8f               LEA EDI,[EDI + ECX*0x4]
10001062  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10001066  83c410               ADD ESP,0x10
10001069  8d0c87               LEA ECX,[EDI + EAX*0x4]
1000106c  51                   PUSH ECX
1000106d  53                   PUSH EBX
1000106e  ff5624               CALL dword ptr [ESI + 0x24]
10001071  8d4c2418             LEA ECX,[ESP + 0x18]
10001075  8d54241c             LEA EDX,[ESP + 0x1c]
10001079  c744241804000000     MOV dword ptr [ESP + 0x18],0x4
10001081  51                   PUSH ECX
10001082  6a04                 PUSH 0x4
10001084  52                   PUSH EDX
10001085  53                   PUSH EBX
10001086  ff5614               CALL dword ptr [ESI + 0x14]
10001089  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000108d  5d                   POP EBP
1000108e  5f                   POP EDI
1000108f  5e                   POP ESI
10001090  5b                   POP EBX
10001091  83c410               ADD ESP,0x10
10001094  c3                   RET
; undefined 11 bytes at 10001095

; ==== FUNCTION FUN_100010a0 entry=100010a0 sig=undefined4 __cdecl FUN_100010a0(int param_1, int param_2, int * param_3)
100010a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100010a4  56                   PUSH ESI
100010a5  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100010a9  57                   PUSH EDI
100010aa  8b7816               MOV EDI,dword ptr [EAX + 0x16]
100010ad  8b701a               MOV ESI,dword ptr [EAX + 0x1a]
100010b0  85c9                 TEST ECX,ECX
100010b2  7e17                 JLE 0x100010cb
100010b4  8bc7                 MOV EAX,EDI
100010b6  99                   CDQ
100010b7  2bc2                 SUB EAX,EDX
100010b9  c1f801               SAR EAX,0x1
100010bc  8bf8                 MOV EDI,EAX
100010be  8bc6                 MOV EAX,ESI
100010c0  99                   CDQ
100010c1  2bc2                 SUB EAX,EDX
100010c3  c1f801               SAR EAX,0x1
100010c6  49                   DEC ECX
100010c7  8bf0                 MOV ESI,EAX
100010c9  75e9                 JNZ 0x100010b4
100010cb  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100010cf  897804               MOV dword ptr [EAX + 0x4],EDI
100010d2  8930                 MOV dword ptr [EAX],ESI
100010d4  33c0                 XOR EAX,EAX
100010d6  5f                   POP EDI
100010d7  5e                   POP ESI
100010d8  c3                   RET
; undefined 7 bytes at 100010d9

; ==== FUNCTION FUN_100010e0 entry=100010e0 sig=undefined4 __cdecl FUN_100010e0(int param_1, int param_2, int * param_3, int * param_4)
100010e0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100010e4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100010e8  83ec08               SUB ESP,0x8
100010eb  8d442400             LEA EAX,[ESP]
100010ef  56                   PUSH ESI
100010f0  50                   PUSH EAX
100010f1  51                   PUSH ECX
100010f2  52                   PUSH EDX
100010f3  e8a8ffffff           CALL 0x100010a0
100010f8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100010fc  83c40c               ADD ESP,0xc
100010ff  99                   CDQ
10001100  83e27f               AND EDX,0x7f
10001103  03c2                 ADD EAX,EDX
10001105  c1f807               SAR EAX,0x7
10001108  8bc8                 MOV ECX,EAX
1000110a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000110e  99                   CDQ
1000110f  33c2                 XOR EAX,EDX
10001111  2bc2                 SUB EAX,EDX
10001113  83e07f               AND EAX,0x7f
10001116  33c2                 XOR EAX,EDX
10001118  2bc2                 SUB EAX,EDX
1000111a  7401                 JZ 0x1000111d
1000111c  41                   INC ECX
1000111d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001121  99                   CDQ
10001122  83e27f               AND EDX,0x7f
10001125  03c2                 ADD EAX,EDX
10001127  c1f807               SAR EAX,0x7
1000112a  8bf0                 MOV ESI,EAX
1000112c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001130  99                   CDQ
10001131  33c2                 XOR EAX,EDX
10001133  2bc2                 SUB EAX,EDX
10001135  83e07f               AND EAX,0x7f
10001138  33c2                 XOR EAX,EDX
1000113a  2bc2                 SUB EAX,EDX
1000113c  7401                 JZ 0x1000113f
1000113e  46                   INC ESI
1000113f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001143  8908                 MOV dword ptr [EAX],ECX
10001145  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10001149  33c0                 XOR EAX,EAX
1000114b  8931                 MOV dword ptr [ECX],ESI
1000114d  5e                   POP ESI
1000114e  83c408               ADD ESP,0x8
10001151  c3                   RET
; undefined 14 bytes at 10001152

; ==== FUNCTION FUN_10001160 entry=10001160 sig=undefined4 __stdcall FUN_10001160(HWND param_1, int param_2, ushort param_3)
10001160  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001164  56                   PUSH ESI
10001165  57                   PUSH EDI
10001166  85c0                 TEST EAX,EAX
10001168  7415                 JZ 0x1000117f
1000116a  3d10010000           CMP EAX,0x110
1000116f  7434                 JZ 0x100011a5
10001171  3d11010000           CMP EAX,0x111
10001176  747c                 JZ 0x100011f4
10001178  33c0                 XOR EAX,EAX
1000117a  5f                   POP EDI
1000117b  5e                   POP ESI
1000117c  c21000               RET 0x10
1000117f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001183  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001187  25ffff0000           AND EAX,0xffff
1000118c  50                   PUSH EAX
1000118d  68ea030000           PUSH 0x3ea
10001192  68e9030000           PUSH 0x3e9
10001197  56                   PUSH ESI
10001198  ff1560f20010         CALL dword ptr [0x1000f260]
1000119e  33c0                 XOR EAX,EAX
100011a0  5f                   POP EDI
100011a1  5e                   POP ESI
100011a2  c21000               RET 0x10
100011a5  a14cc00010           MOV EAX,[0x1000c04c]
100011aa  85c0                 TEST EAX,EAX
100011ac  7507                 JNZ 0x100011b5
100011ae  b8e9030000           MOV EAX,0x3e9
100011b3  eb0c                 JMP 0x100011c1
100011b5  48                   DEC EAX
100011b6  83f801               CMP EAX,0x1
100011b9  b8ea030000           MOV EAX,0x3ea
100011be  83d0ff               ADC EAX,-0x1
100011c1  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100011c5  50                   PUSH EAX
100011c6  68ea030000           PUSH 0x3ea
100011cb  68e9030000           PUSH 0x3e9
100011d0  56                   PUSH ESI
100011d1  ff1560f20010         CALL dword ptr [0x1000f260]
100011d7  6a04                 PUSH 0x4
100011d9  56                   PUSH ESI
100011da  ff1548f20010         CALL dword ptr [0x1000f248]
100011e0  50                   PUSH EAX
100011e1  56                   PUSH ESI
100011e2  e899000000           CALL 0x10001280
100011e7  83c408               ADD ESP,0x8
100011ea  b801000000           MOV EAX,0x1
100011ef  5f                   POP EDI
100011f0  5e                   POP ESI
100011f1  c21000               RET 0x10
100011f4  668b442414           MOV AX,word ptr [ESP + 0x14]
100011f9  663d0100             CMP AX,0x1
100011fd  7410                 JZ 0x1000120f
100011ff  663d0200             CMP AX,0x2
10001203  0f856fffffff         JNZ 0x10001178
10001209  663d0100             CMP AX,0x1
1000120d  754b                 JNZ 0x1000125a
1000120f  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001213  68e9030000           PUSH 0x3e9
10001218  56                   PUSH ESI
10001219  8b3d44f20010         MOV EDI,dword ptr [0x1000f244]
1000121f  ffd7                 CALL EDI
10001221  85c0                 TEST EAX,EAX
10001223  740c                 JZ 0x10001231
10001225  c7054cc0001000000000 MOV dword ptr [0x1000c04c],0x0
1000122f  eb16                 JMP 0x10001247
10001231  68ea030000           PUSH 0x3ea
10001236  56                   PUSH ESI
10001237  ffd7                 CALL EDI
10001239  85c0                 TEST EAX,EAX
1000123b  740a                 JZ 0x10001247
1000123d  c7054cc0001001000000 MOV dword ptr [0x1000c04c],0x1
10001247  6a00                 PUSH 0x0
10001249  56                   PUSH ESI
1000124a  ff1540f20010         CALL dword ptr [0x1000f240]
10001250  b801000000           MOV EAX,0x1
10001255  5f                   POP EDI
10001256  5e                   POP ESI
10001257  c21000               RET 0x10
1000125a  663d0200             CMP AX,0x2
1000125e  0f8514ffffff         JNZ 0x10001178
10001264  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001268  6a01                 PUSH 0x1
1000126a  56                   PUSH ESI
1000126b  ff1540f20010         CALL dword ptr [0x1000f240]
10001271  b801000000           MOV EAX,0x1
10001276  5f                   POP EDI
10001277  5e                   POP ESI
10001278  c21000               RET 0x10
; undefined 5 bytes at 1000127b

; ==== FUNCTION FUN_10001280 entry=10001280 sig=undefined __cdecl FUN_10001280(HWND param_1, HWND param_2)
10001280  83ec28               SUB ESP,0x28
10001283  8d442408             LEA EAX,[ESP + 0x8]
10001287  53                   PUSH EBX
10001288  56                   PUSH ESI
10001289  57                   PUSH EDI
1000128a  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
1000128e  55                   PUSH EBP
1000128f  50                   PUSH EAX
10001290  8b2d50f20010         MOV EBP,dword ptr [0x1000f250]
10001296  57                   PUSH EDI
10001297  ffd5                 CALL EBP
10001299  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000129d  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
100012a1  2b742418             SUB ESI,dword ptr [ESP + 0x18]
100012a5  2b5c241c             SUB EBX,dword ptr [ESP + 0x1c]
100012a9  8d442428             LEA EAX,[ESP + 0x28]
100012ad  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100012b1  50                   PUSH EAX
100012b2  51                   PUSH ECX
100012b3  ffd5                 CALL EBP
100012b5  57                   PUSH EDI
100012b6  8b2d54f20010         MOV EBP,dword ptr [0x1000f254]
100012bc  ffd5                 CALL EBP
100012be  8be8                 MOV EBP,EAX
100012c0  6a08                 PUSH 0x8
100012c2  55                   PUSH EBP
100012c3  ff155cf10010         CALL dword ptr [0x1000f15c]
100012c9  89442410             MOV dword ptr [ESP + 0x10],EAX
100012cd  6a0a                 PUSH 0xa
100012cf  55                   PUSH EBP
100012d0  ff155cf10010         CALL dword ptr [0x1000f15c]
100012d6  89442414             MOV dword ptr [ESP + 0x14],EAX
100012da  55                   PUSH EBP
100012db  57                   PUSH EDI
100012dc  ff1558f20010         CALL dword ptr [0x1000f258]
100012e2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100012e6  2bce                 SUB ECX,ESI
100012e8  8bc1                 MOV EAX,ECX
100012ea  99                   CDQ
100012eb  2bc2                 SUB EAX,EDX
100012ed  c1f801               SAR EAX,0x1
100012f0  8be8                 MOV EBP,EAX
100012f2  85ed                 TEST EBP,EBP
100012f4  7d04                 JGE 0x100012fa
100012f6  33ed                 XOR EBP,EBP
100012f8  eb0a                 JMP 0x10001304
100012fa  03f5                 ADD ESI,EBP
100012fc  3b742410             CMP ESI,dword ptr [ESP + 0x10]
10001300  7e02                 JLE 0x10001304
10001302  8be9                 MOV EBP,ECX
10001304  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10001308  2bf3                 SUB ESI,EBX
1000130a  8bc6                 MOV EAX,ESI
1000130c  99                   CDQ
1000130d  2bc2                 SUB EAX,EDX
1000130f  c1f801               SAR EAX,0x1
10001312  85c0                 TEST EAX,EAX
10001314  7d04                 JGE 0x1000131a
10001316  33c0                 XOR EAX,EAX
10001318  eb0a                 JMP 0x10001324
1000131a  03d8                 ADD EBX,EAX
1000131c  3b5c2414             CMP EBX,dword ptr [ESP + 0x14]
10001320  7e02                 JLE 0x10001324
10001322  8bc6                 MOV EAX,ESI
10001324  6a05                 PUSH 0x5
10001326  6a00                 PUSH 0x0
10001328  6a00                 PUSH 0x0
1000132a  50                   PUSH EAX
1000132b  55                   PUSH EBP
1000132c  6a00                 PUSH 0x0
1000132e  57                   PUSH EDI
1000132f  ff155cf20010         CALL dword ptr [0x1000f25c]
10001335  5d                   POP EBP
10001336  5f                   POP EDI
10001337  5e                   POP ESI
10001338  5b                   POP EBX
10001339  83c428               ADD ESP,0x28
1000133c  c3                   RET
; undefined 3 bytes at 1000133d

; ==== FUNCTION FUN_10001340 entry=10001340 sig=int __fastcall FUN_10001340(int param_1)
10001340  83ec6c               SUB ESP,0x6c
10001343  53                   PUSH EBX
10001344  56                   PUSH ESI
10001345  57                   PUSH EDI
10001346  33f6                 XOR ESI,ESI
10001348  89742410             MOV dword ptr [ESP + 0x10],ESI
1000134c  55                   PUSH EBP
1000134d  8be9                 MOV EBP,ECX
1000134f  8974243c             MOV dword ptr [ESP + 0x3c],ESI
10001353  89742444             MOV dword ptr [ESP + 0x44],ESI
10001357  6800400000           PUSH 0x4000
1000135c  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
10001362  89742430             MOV dword ptr [ESP + 0x30],ESI
10001366  89742460             MOV dword ptr [ESP + 0x60],ESI
1000136a  50                   PUSH EAX
1000136b  8b18                 MOV EBX,dword ptr [EAX]
1000136d  ff5310               CALL dword ptr [EBX + 0x10]
10001370  89442458             MOV dword ptr [ESP + 0x58],EAX
10001374  3bc6                 CMP EAX,ESI
10001376  750d                 JNZ 0x10001385
10001378  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10001380  e929080000           JMP 0x10001bae
10001385  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
1000138b  8b4c2458             MOV ECX,dword ptr [ESP + 0x58]
1000138f  8b18                 MOV EBX,dword ptr [EAX]
10001391  51                   PUSH ECX
10001392  50                   PUSH EAX
10001393  ff5320               CALL dword ptr [EBX + 0x20]
10001396  8944243c             MOV dword ptr [ESP + 0x3c],EAX
1000139a  85c0                 TEST EAX,EAX
1000139c  750d                 JNZ 0x100013ab
1000139e  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
100013a6  e903080000           JMP 0x10001bae
100013ab  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
100013b1  6800400000           PUSH 0x4000
100013b6  50                   PUSH EAX
100013b7  8b18                 MOV EBX,dword ptr [EAX]
100013b9  ff5310               CALL dword ptr [EBX + 0x10]
100013bc  89442444             MOV dword ptr [ESP + 0x44],EAX
100013c0  85c0                 TEST EAX,EAX
100013c2  750d                 JNZ 0x100013d1
100013c4  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
100013cc  e9dd070000           JMP 0x10001bae
100013d1  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
100013d7  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100013db  8b18                 MOV EBX,dword ptr [EAX]
100013dd  51                   PUSH ECX
100013de  50                   PUSH EAX
100013df  ff5320               CALL dword ptr [EBX + 0x20]
100013e2  8944242c             MOV dword ptr [ESP + 0x2c],EAX
100013e6  85c0                 TEST EAX,EAX
100013e8  750d                 JNZ 0x100013f7
100013ea  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
100013f2  e9b7070000           JMP 0x10001bae
100013f7  8d442478             LEA EAX,[ESP + 0x78]
100013fb  8d4c2468             LEA ECX,[ESP + 0x68]
100013ff  8b942480000000       MOV EDX,dword ptr [ESP + 0x80]
10001406  50                   PUSH EAX
10001407  51                   PUSH ECX
10001408  52                   PUSH EDX
10001409  55                   PUSH EBP
1000140a  e8d1fcffff           CALL 0x100010e0
1000140f  83c410               ADD ESP,0x10
10001412  85c0                 TEST EAX,EAX
10001414  0f8590070000         JNZ 0x10001baa
1000141a  8d442430             LEA EAX,[ESP + 0x30]
1000141e  8b8c2480000000       MOV ECX,dword ptr [ESP + 0x80]
10001425  50                   PUSH EAX
10001426  51                   PUSH ECX
10001427  55                   PUSH EBP
10001428  e873fcffff           CALL 0x100010a0
1000142d  83c40c               ADD ESP,0xc
10001430  85c0                 TEST EAX,EAX
10001432  0f8572070000         JNZ 0x10001baa
10001438  33f6                 XOR ESI,ESI
1000143a  89742470             MOV dword ptr [ESP + 0x70],ESI
1000143e  39b42480000000       CMP dword ptr [ESP + 0x80],ESI
10001445  7e33                 JLE 0x1000147a
10001447  8d442438             LEA EAX,[ESP + 0x38]
1000144b  8d4c2448             LEA ECX,[ESP + 0x48]
1000144f  50                   PUSH EAX
10001450  51                   PUSH ECX
10001451  56                   PUSH ESI
10001452  55                   PUSH EBP
10001453  e888fcffff           CALL 0x100010e0
10001458  83c410               ADD ESP,0x10
1000145b  85c0                 TEST EAX,EAX
1000145d  0f8547070000         JNZ 0x10001baa
10001463  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10001467  46                   INC ESI
10001468  0faf442448           IMUL EAX,dword ptr [ESP + 0x48]
1000146d  01442470             ADD dword ptr [ESP + 0x70],EAX
10001471  39b42480000000       CMP dword ptr [ESP + 0x80],ESI
10001478  7fcd                 JG 0x10001447
1000147a  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
10001480  8b8d10020000         MOV ECX,dword ptr [EBP + 0x210]
10001486  8b18                 MOV EBX,dword ptr [EAX]
10001488  51                   PUSH ECX
10001489  50                   PUSH EAX
1000148a  ff5320               CALL dword ptr [EBX + 0x20]
1000148d  8944245c             MOV dword ptr [ESP + 0x5c],EAX
10001491  85c0                 TEST EAX,EAX
10001493  750d                 JNZ 0x100014a2
10001495  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
1000149d  e90c070000           JMP 0x10001bae
100014a2  c744246c00000000     MOV dword ptr [ESP + 0x6c],0x0
100014aa  837c247800           CMP dword ptr [ESP + 0x78],0x0
100014af  0f8ef9060000         JLE 0x10001bae
100014b5  c744245400000000     MOV dword ptr [ESP + 0x54],0x0
100014bd  c744242800000000     MOV dword ptr [ESP + 0x28],0x0
100014c5  c744246400000000     MOV dword ptr [ESP + 0x64],0x0
100014cd  837c246800           CMP dword ptr [ESP + 0x68],0x0
100014d2  0f8eb1060000         JLE 0x10001b89
100014d8  c744245000000000     MOV dword ptr [ESP + 0x50],0x0
100014e0  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
100014e8  8b8500020000         MOV EAX,dword ptr [EBP + 0x200]
100014ee  8d4c2460             LEA ECX,[ESP + 0x60]
100014f2  8b18                 MOV EBX,dword ptr [EAX]
100014f4  51                   PUSH ECX
100014f5  50                   PUSH EAX
100014f6  ff5328               CALL dword ptr [EBX + 0x28]
100014f9  85c0                 TEST EAX,EAX
100014fb  0f85a9060000         JNZ 0x10001baa
10001501  8b4c2460             MOV ECX,dword ptr [ESP + 0x60]
10001505  8b54246c             MOV EDX,dword ptr [ESP + 0x6c]
10001509  0faf542468           IMUL EDX,dword ptr [ESP + 0x68]
1000150e  03542464             ADD EDX,dword ptr [ESP + 0x64]
10001512  8b44245c             MOV EAX,dword ptr [ESP + 0x5c]
10001516  03542470             ADD EDX,dword ptr [ESP + 0x70]
1000151a  c744247400000000     MOV dword ptr [ESP + 0x74],0x0
10001522  890c90               MOV dword ptr [EAX + EDX*0x4],ECX
10001525  837d2600             CMP dword ptr [EBP + 0x26],0x0
10001529  0f8e3b060000         JLE 0x10001b6a
1000152f  c744244c00000000     MOV dword ptr [ESP + 0x4c],0x0
10001537  8b8500020000         MOV EAX,dword ptr [EBP + 0x200]
1000153d  8d4c2460             LEA ECX,[ESP + 0x60]
10001541  8b18                 MOV EBX,dword ptr [EAX]
10001543  51                   PUSH ECX
10001544  50                   PUSH EAX
10001545  ff5328               CALL dword ptr [EBX + 0x28]
10001548  85c0                 TEST EAX,EAX
1000154a  0f855a060000         JNZ 0x10001baa
10001550  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10001554  33c0                 XOR EAX,EAX
10001556  b900100000           MOV ECX,0x1000
1000155b  f3ab                 STOSD.REP ES:EDI
1000155d  8b842480000000       MOV EAX,dword ptr [ESP + 0x80]
10001564  8b4c2454             MOV ECX,dword ptr [ESP + 0x54]
10001568  48                   DEC EAX
10001569  51                   PUSH ECX
1000156a  8b542454             MOV EDX,dword ptr [ESP + 0x54]
1000156e  8b8d00020000         MOV ECX,dword ptr [EBP + 0x200]
10001574  89442444             MOV dword ptr [ESP + 0x44],EAX
10001578  52                   PUSH EDX
10001579  50                   PUSH EAX
1000157a  51                   PUSH ECX
1000157b  55                   PUSH EBP
1000157c  e87ffaffff           CALL 0x10001000
10001581  8b542460             MOV EDX,dword ptr [ESP + 0x60]
10001585  83c414               ADD ESP,0x14
10001588  8b8d00020000         MOV ECX,dword ptr [EBP + 0x200]
1000158e  8d440201             LEA EAX,[EDX + EAX*0x1 + 0x1]
10001592  8b19                 MOV EBX,dword ptr [ECX]
10001594  50                   PUSH EAX
10001595  51                   PUSH ECX
10001596  ff5324               CALL dword ptr [EBX + 0x24]
10001599  85c0                 TEST EAX,EAX
1000159b  0f8509060000         JNZ 0x10001baa
100015a1  8b8500020000         MOV EAX,dword ptr [EBP + 0x200]
100015a7  8d4c2420             LEA ECX,[ESP + 0x20]
100015ab  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100015af  51                   PUSH ECX
100015b0  c744242400400000     MOV dword ptr [ESP + 0x24],0x4000
100015b8  6800400000           PUSH 0x4000
100015bd  52                   PUSH EDX
100015be  50                   PUSH EAX
100015bf  8b00                 MOV EAX,dword ptr [EAX]
100015c1  ff5014               CALL dword ptr [EAX + 0x14]
100015c4  85c0                 TEST EAX,EAX
100015c6  0f85de050000         JNZ 0x10001baa
100015cc  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
100015d4  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100015d8  2b442428             SUB EAX,dword ptr [ESP + 0x28]
100015dc  83f840               CMP EAX,0x40
100015df  7c05                 JL 0x100015e6
100015e1  b840000000           MOV EAX,0x40
100015e6  85c0                 TEST EAX,EAX
100015e8  0f8ea0000000         JLE 0x1000168e
100015ee  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
100015f2  33f6                 XOR ESI,ESI
100015f4  33c9                 XOR ECX,ECX
100015f6  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100015fa  2b442424             SUB EAX,dword ptr [ESP + 0x24]
100015fe  83f840               CMP EAX,0x40
10001601  7c05                 JL 0x10001608
10001603  b840000000           MOV EAX,0x40
10001608  85c0                 TEST EAX,EAX
1000160a  7e59                 JLE 0x10001665
1000160c  8d044d00000000       LEA EAX,[ECX*0x2 + 0x0]
10001613  33db                 XOR EBX,EBX
10001615  89742448             MOV dword ptr [ESP + 0x48],ESI
10001619  89442438             MOV dword ptr [ESP + 0x38],EAX
1000161d  8bc6                 MOV EAX,ESI
1000161f  c1e007               SHL EAX,0x7
10001622  0344242c             ADD EAX,dword ptr [ESP + 0x2c]
10001626  03442438             ADD EAX,dword ptr [ESP + 0x38]
1000162a  33d2                 XOR EDX,EDX
1000162c  41                   INC ECX
1000162d  8a9880000000         MOV BL,byte ptr [EAX + 0x80]
10001633  8a9081000000         MOV DL,byte ptr [EAX + 0x81]
10001639  03da                 ADD EBX,EDX
1000163b  33d2                 XOR EDX,EDX
1000163d  8a5001               MOV DL,byte ptr [EAX + 0x1]
10001640  03da                 ADD EBX,EDX
10001642  33d2                 XOR EDX,EDX
10001644  8a10                 MOV DL,byte ptr [EAX]
10001646  03da                 ADD EBX,EDX
10001648  c1eb02               SHR EBX,0x2
1000164b  885c0fff             MOV byte ptr [EDI + ECX*0x1 + -0x1],BL
1000164f  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001653  2b442424             SUB EAX,dword ptr [ESP + 0x24]
10001657  83f840               CMP EAX,0x40
1000165a  7c05                 JL 0x10001661
1000165c  b840000000           MOV EAX,0x40
10001661  3bc1                 CMP EAX,ECX
10001663  7fa7                 JG 0x1000160c
10001665  81c780000000         ADD EDI,0x80
1000166b  83c602               ADD ESI,0x2
1000166e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001672  ff44241c             INC dword ptr [ESP + 0x1c]
10001676  2b442428             SUB EAX,dword ptr [ESP + 0x28]
1000167a  83f840               CMP EAX,0x40
1000167d  7c05                 JL 0x10001684
1000167f  b840000000           MOV EAX,0x40
10001684  3b44241c             CMP EAX,dword ptr [ESP + 0x1c]
10001688  0f8f66ffffff         JG 0x100015f4
1000168e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001692  2b442424             SUB EAX,dword ptr [ESP + 0x24]
10001696  83f840               CMP EAX,0x40
10001699  0f8e3c010000         JLE 0x100017db
1000169f  8b442454             MOV EAX,dword ptr [ESP + 0x54]
100016a3  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100016a7  50                   PUSH EAX
100016a8  8b9500020000         MOV EDX,dword ptr [EBP + 0x200]
100016ae  8b442454             MOV EAX,dword ptr [ESP + 0x54]
100016b2  40                   INC EAX
100016b3  50                   PUSH EAX
100016b4  51                   PUSH ECX
100016b5  52                   PUSH EDX
100016b6  55                   PUSH EBP
100016b7  e844f9ffff           CALL 0x10001000
100016bc  8b542460             MOV EDX,dword ptr [ESP + 0x60]
100016c0  83c414               ADD ESP,0x14
100016c3  8b8d00020000         MOV ECX,dword ptr [EBP + 0x200]
100016c9  8d440201             LEA EAX,[EDX + EAX*0x1 + 0x1]
100016cd  8b19                 MOV EBX,dword ptr [ECX]
100016cf  50                   PUSH EAX
100016d0  51                   PUSH ECX
100016d1  ff5324               CALL dword ptr [EBX + 0x24]
100016d4  85c0                 TEST EAX,EAX
100016d6  0f85ce040000         JNZ 0x10001baa
100016dc  8b8500020000         MOV EAX,dword ptr [EBP + 0x200]
100016e2  8d4c2420             LEA ECX,[ESP + 0x20]
100016e6  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100016ea  51                   PUSH ECX
100016eb  c744242400400000     MOV dword ptr [ESP + 0x24],0x4000
100016f3  6800400000           PUSH 0x4000
100016f8  52                   PUSH EDX
100016f9  50                   PUSH EAX
100016fa  8b00                 MOV EAX,dword ptr [EAX]
100016fc  ff5014               CALL dword ptr [EAX + 0x14]
100016ff  85c0                 TEST EAX,EAX
10001701  0f85a3040000         JNZ 0x10001baa
10001707  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000170f  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001713  2b442428             SUB EAX,dword ptr [ESP + 0x28]
10001717  83f840               CMP EAX,0x40
1000171a  7c05                 JL 0x10001721
1000171c  b840000000           MOV EAX,0x40
10001721  85c0                 TEST EAX,EAX
10001723  0f8eb2000000         JLE 0x100017db
10001729  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000172d  33f6                 XOR ESI,ESI
1000172f  b940000000           MOV ECX,0x40
10001734  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001738  2b442424             SUB EAX,dword ptr [ESP + 0x24]
1000173c  3d80000000           CMP EAX,0x80
10001741  7c05                 JL 0x10001748
10001743  b880000000           MOV EAX,0x80
10001748  83f840               CMP EAX,0x40
1000174b  7e65                 JLE 0x100017b2
1000174d  8d044d00000000       LEA EAX,[ECX*0x2 + 0x0]
10001754  8bde                 MOV EBX,ESI
10001756  c1e307               SHL EBX,0x7
10001759  41                   INC ECX
1000175a  035c242c             ADD EBX,dword ptr [ESP + 0x2c]
1000175e  89742448             MOV dword ptr [ESP + 0x48],ESI
10001762  99                   CDQ
10001763  33c2                 XOR EAX,EDX
10001765  2bc2                 SUB EAX,EDX
10001767  83e07f               AND EAX,0x7f
1000176a  33c2                 XOR EAX,EDX
1000176c  2bc2                 SUB EAX,EDX
1000176e  33d2                 XOR EDX,EDX
10001770  03d8                 ADD EBX,EAX
10001772  89442438             MOV dword ptr [ESP + 0x38],EAX
10001776  33c0                 XOR EAX,EAX
10001778  8a9381000000         MOV DL,byte ptr [EBX + 0x81]
1000177e  8a8380000000         MOV AL,byte ptr [EBX + 0x80]
10001784  03c2                 ADD EAX,EDX
10001786  33d2                 XOR EDX,EDX
10001788  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000178b  03c2                 ADD EAX,EDX
1000178d  33d2                 XOR EDX,EDX
1000178f  8a13                 MOV DL,byte ptr [EBX]
10001791  03c2                 ADD EAX,EDX
10001793  c1e802               SHR EAX,0x2
10001796  88440fff             MOV byte ptr [EDI + ECX*0x1 + -0x1],AL
1000179a  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000179e  2b442424             SUB EAX,dword ptr [ESP + 0x24]
100017a2  3d80000000           CMP EAX,0x80
100017a7  7c05                 JL 0x100017ae
100017a9  b880000000           MOV EAX,0x80
100017ae  3bc1                 CMP EAX,ECX
100017b0  7f9b                 JG 0x1000174d
100017b2  81c780000000         ADD EDI,0x80
100017b8  83c602               ADD ESI,0x2
100017bb  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100017bf  ff44241c             INC dword ptr [ESP + 0x1c]
100017c3  2b442428             SUB EAX,dword ptr [ESP + 0x28]
100017c7  83f840               CMP EAX,0x40
100017ca  7c05                 JL 0x100017d1
100017cc  b840000000           MOV EAX,0x40
100017d1  3b44241c             CMP EAX,dword ptr [ESP + 0x1c]
100017d5  0f8f54ffffff         JG 0x1000172f
100017db  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100017df  2b442424             SUB EAX,dword ptr [ESP + 0x24]
100017e3  83f840               CMP EAX,0x40
100017e6  0f8e74010000         JLE 0x10001960
100017ec  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100017f0  2b442428             SUB EAX,dword ptr [ESP + 0x28]
100017f4  83f840               CMP EAX,0x40
100017f7  0f8e63010000         JLE 0x10001960
100017fd  8b442454             MOV EAX,dword ptr [ESP + 0x54]
10001801  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001805  40                   INC EAX
10001806  8b9500020000         MOV EDX,dword ptr [EBP + 0x200]
1000180c  50                   PUSH EAX
1000180d  8b442454             MOV EAX,dword ptr [ESP + 0x54]
10001811  40                   INC EAX
10001812  50                   PUSH EAX
10001813  51                   PUSH ECX
10001814  52                   PUSH EDX
10001815  55                   PUSH EBP
10001816  e8e5f7ffff           CALL 0x10001000
1000181b  8b542460             MOV EDX,dword ptr [ESP + 0x60]
1000181f  83c414               ADD ESP,0x14
10001822  8b8d00020000         MOV ECX,dword ptr [EBP + 0x200]
10001828  8d440201             LEA EAX,[EDX + EAX*0x1 + 0x1]
1000182c  8b19                 MOV EBX,dword ptr [ECX]
1000182e  50                   PUSH EAX
1000182f  51                   PUSH ECX
10001830  ff5324               CALL dword ptr [EBX + 0x24]
10001833  85c0                 TEST EAX,EAX
10001835  0f856f030000         JNZ 0x10001baa
1000183b  8b8500020000         MOV EAX,dword ptr [EBP + 0x200]
10001841  8d4c2420             LEA ECX,[ESP + 0x20]
10001845  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10001849  51                   PUSH ECX
1000184a  c744242400400000     MOV dword ptr [ESP + 0x24],0x4000
10001852  6800400000           PUSH 0x4000
10001857  52                   PUSH EDX
10001858  50                   PUSH EAX
10001859  8b00                 MOV EAX,dword ptr [EAX]
1000185b  ff5014               CALL dword ptr [EAX + 0x14]
1000185e  85c0                 TEST EAX,EAX
10001860  0f8544030000         JNZ 0x10001baa
10001866  c744241c40000000     MOV dword ptr [ESP + 0x1c],0x40
1000186e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001872  2b442428             SUB EAX,dword ptr [ESP + 0x28]
10001876  3d80000000           CMP EAX,0x80
1000187b  7c05                 JL 0x10001882
1000187d  b880000000           MOV EAX,0x80
10001882  83f840               CMP EAX,0x40
10001885  0f8ed5000000         JLE 0x10001960
1000188b  8b74243c             MOV ESI,dword ptr [ESP + 0x3c]
1000188f  bb80000000           MOV EBX,0x80
10001894  81c600200000         ADD ESI,0x2000
1000189a  b940000000           MOV ECX,0x40
1000189f  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100018a3  2b442424             SUB EAX,dword ptr [ESP + 0x24]
100018a7  3d80000000           CMP EAX,0x80
100018ac  7c05                 JL 0x100018b3
100018ae  b880000000           MOV EAX,0x80
100018b3  83f840               CMP EAX,0x40
100018b6  7e7d                 JLE 0x10001935
100018b8  8bc3                 MOV EAX,EBX
100018ba  99                   CDQ
100018bb  33c2                 XOR EAX,EDX
100018bd  2bc2                 SUB EAX,EDX
100018bf  83e07f               AND EAX,0x7f
100018c2  33c2                 XOR EAX,EDX
100018c4  2bc2                 SUB EAX,EDX
100018c6  89442418             MOV dword ptr [ESP + 0x18],EAX
100018ca  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100018ce  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100018d2  c1e707               SHL EDI,0x7
100018d5  41                   INC ECX
100018d6  037c242c             ADD EDI,dword ptr [ESP + 0x2c]
100018da  89442448             MOV dword ptr [ESP + 0x48],EAX
100018de  8d044dfeffffff       LEA EAX,[ECX*0x2 + 0xfffffffe]
100018e5  99                   CDQ
100018e6  33c2                 XOR EAX,EDX
100018e8  2bc2                 SUB EAX,EDX
100018ea  83e07f               AND EAX,0x7f
100018ed  33c2                 XOR EAX,EDX
100018ef  2bc2                 SUB EAX,EDX
100018f1  33d2                 XOR EDX,EDX
100018f3  03f8                 ADD EDI,EAX
100018f5  89442438             MOV dword ptr [ESP + 0x38],EAX
100018f9  33c0                 XOR EAX,EAX
100018fb  8a9780000000         MOV DL,byte ptr [EDI + 0x80]
10001901  8a8781000000         MOV AL,byte ptr [EDI + 0x81]
10001907  03d0                 ADD EDX,EAX
10001909  33c0                 XOR EAX,EAX
1000190b  8a4701               MOV AL,byte ptr [EDI + 0x1]
1000190e  03d0                 ADD EDX,EAX
10001910  33c0                 XOR EAX,EAX
10001912  8a07                 MOV AL,byte ptr [EDI]
10001914  03d0                 ADD EDX,EAX
10001916  c1ea02               SHR EDX,0x2
10001919  88540eff             MOV byte ptr [ESI + ECX*0x1 + -0x1],DL
1000191d  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001921  2b442424             SUB EAX,dword ptr [ESP + 0x24]
10001925  3d80000000           CMP EAX,0x80
1000192a  7c05                 JL 0x10001931
1000192c  b880000000           MOV EAX,0x80
10001931  3bc1                 CMP EAX,ECX
10001933  7f95                 JG 0x100018ca
10001935  81c680000000         ADD ESI,0x80
1000193b  83c302               ADD EBX,0x2
1000193e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001942  ff44241c             INC dword ptr [ESP + 0x1c]
10001946  2b442428             SUB EAX,dword ptr [ESP + 0x28]
1000194a  3d80000000           CMP EAX,0x80
1000194f  7c05                 JL 0x10001956
10001951  b880000000           MOV EAX,0x80
10001956  3b44241c             CMP EAX,dword ptr [ESP + 0x1c]
1000195a  0f8f3affffff         JG 0x1000189a
10001960  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001964  2b442428             SUB EAX,dword ptr [ESP + 0x28]
10001968  83f840               CMP EAX,0x40
1000196b  0f8e73010000         JLE 0x10001ae4
10001971  8b442454             MOV EAX,dword ptr [ESP + 0x54]
10001975  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
10001979  40                   INC EAX
1000197a  8b542440             MOV EDX,dword ptr [ESP + 0x40]
1000197e  50                   PUSH EAX
1000197f  51                   PUSH ECX
10001980  52                   PUSH EDX
10001981  8b8500020000         MOV EAX,dword ptr [EBP + 0x200]
10001987  50                   PUSH EAX
10001988  55                   PUSH EBP
10001989  e872f6ffff           CALL 0x10001000
1000198e  8b542460             MOV EDX,dword ptr [ESP + 0x60]
10001992  83c414               ADD ESP,0x14
10001995  8b8d00020000         MOV ECX,dword ptr [EBP + 0x200]
1000199b  8d440201             LEA EAX,[EDX + EAX*0x1 + 0x1]
1000199f  8b19                 MOV EBX,dword ptr [ECX]
100019a1  50                   PUSH EAX
100019a2  51                   PUSH ECX
100019a3  ff5324               CALL dword ptr [EBX + 0x24]
100019a6  85c0                 TEST EAX,EAX
100019a8  0f85fc010000         JNZ 0x10001baa
100019ae  8b8500020000         MOV EAX,dword ptr [EBP + 0x200]
100019b4  8d4c2420             LEA ECX,[ESP + 0x20]
100019b8  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100019bc  51                   PUSH ECX
100019bd  c744242400400000     MOV dword ptr [ESP + 0x24],0x4000
100019c5  6800400000           PUSH 0x4000
100019ca  52                   PUSH EDX
100019cb  50                   PUSH EAX
100019cc  8b00                 MOV EAX,dword ptr [EAX]
100019ce  ff5014               CALL dword ptr [EAX + 0x14]
100019d1  85c0                 TEST EAX,EAX
100019d3  0f85d1010000         JNZ 0x10001baa
100019d9  c744241c40000000     MOV dword ptr [ESP + 0x1c],0x40
100019e1  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100019e5  2b442428             SUB EAX,dword ptr [ESP + 0x28]
100019e9  3d80000000           CMP EAX,0x80
100019ee  7c05                 JL 0x100019f5
100019f0  b880000000           MOV EAX,0x80
100019f5  83f840               CMP EAX,0x40
100019f8  0f8ee6000000         JLE 0x10001ae4
100019fe  c744244080000000     MOV dword ptr [ESP + 0x40],0x80
10001a06  8b74243c             MOV ESI,dword ptr [ESP + 0x3c]
10001a0a  81c600200000         ADD ESI,0x2000
10001a10  33c9                 XOR ECX,ECX
10001a12  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001a16  2b442424             SUB EAX,dword ptr [ESP + 0x24]
10001a1a  83f840               CMP EAX,0x40
10001a1d  7c05                 JL 0x10001a24
10001a1f  b840000000           MOV EAX,0x40
10001a24  85c0                 TEST EAX,EAX
10001a26  0f8e8b000000         JLE 0x10001ab7
10001a2c  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10001a30  99                   CDQ
10001a31  33c2                 XOR EAX,EDX
10001a33  2bc2                 SUB EAX,EDX
10001a35  83e07f               AND EAX,0x7f
10001a38  33c2                 XOR EAX,EDX
10001a3a  2bc2                 SUB EAX,EDX
10001a3c  8d144d00000000       LEA EDX,[ECX*0x2 + 0x0]
10001a43  8bf8                 MOV EDI,EAX
10001a45  c1e707               SHL EDI,0x7
10001a48  41                   INC ECX
10001a49  037c242c             ADD EDI,dword ptr [ESP + 0x2c]
10001a4d  89442448             MOV dword ptr [ESP + 0x48],EAX
10001a51  03fa                 ADD EDI,EDX
10001a53  89542438             MOV dword ptr [ESP + 0x38],EDX
10001a57  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
10001a5f  33d2                 XOR EDX,EDX
10001a61  8a9f81000000         MOV BL,byte ptr [EDI + 0x81]
10001a67  8a9780000000         MOV DL,byte ptr [EDI + 0x80]
10001a6d  885c2418             MOV byte ptr [ESP + 0x18],BL
10001a71  03542418             ADD EDX,dword ptr [ESP + 0x18]
10001a75  8a5f01               MOV BL,byte ptr [EDI + 0x1]
10001a78  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
10001a80  885c2418             MOV byte ptr [ESP + 0x18],BL
10001a84  8a1f                 MOV BL,byte ptr [EDI]
10001a86  03542418             ADD EDX,dword ptr [ESP + 0x18]
10001a8a  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
10001a92  885c2418             MOV byte ptr [ESP + 0x18],BL
10001a96  03542418             ADD EDX,dword ptr [ESP + 0x18]
10001a9a  c1ea02               SHR EDX,0x2
10001a9d  88540eff             MOV byte ptr [ESI + ECX*0x1 + -0x1],DL
10001aa1  8b542434             MOV EDX,dword ptr [ESP + 0x34]
10001aa5  2b542424             SUB EDX,dword ptr [ESP + 0x24]
10001aa9  83fa40               CMP EDX,0x40
10001aac  7c05                 JL 0x10001ab3
10001aae  ba40000000           MOV EDX,0x40
10001ab3  3bd1                 CMP EDX,ECX
10001ab5  7f85                 JG 0x10001a3c
10001ab7  81c680000000         ADD ESI,0x80
10001abd  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001ac1  2b442428             SUB EAX,dword ptr [ESP + 0x28]
10001ac5  ff44241c             INC dword ptr [ESP + 0x1c]
10001ac9  8344244002           ADD dword ptr [ESP + 0x40],0x2
10001ace  3d80000000           CMP EAX,0x80
10001ad3  7c05                 JL 0x10001ada
10001ad5  b880000000           MOV EAX,0x80
10001ada  3b44241c             CMP EAX,dword ptr [ESP + 0x1c]
10001ade  0f8f2cffffff         JG 0x10001a10
10001ae4  8b8500020000         MOV EAX,dword ptr [EBP + 0x200]
10001aea  8b4c2460             MOV ECX,dword ptr [ESP + 0x60]
10001aee  8b18                 MOV EBX,dword ptr [EAX]
10001af0  51                   PUSH ECX
10001af1  50                   PUSH EAX
10001af2  ff5324               CALL dword ptr [EBX + 0x24]
10001af5  85c0                 TEST EAX,EAX
10001af7  0f85ad000000         JNZ 0x10001baa
10001afd  8b8d00020000         MOV ECX,dword ptr [EBP + 0x200]
10001b03  8d442420             LEA EAX,[ESP + 0x20]
10001b07  8d542413             LEA EDX,[ESP + 0x13]
10001b0b  50                   PUSH EAX
10001b0c  c644241700           MOV byte ptr [ESP + 0x17],0x0
10001b11  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
10001b19  6a01                 PUSH 0x1
10001b1b  8b19                 MOV EBX,dword ptr [ECX]
10001b1d  52                   PUSH EDX
10001b1e  51                   PUSH ECX
10001b1f  ff531c               CALL dword ptr [EBX + 0x1c]
10001b22  85c0                 TEST EAX,EAX
10001b24  0f8580000000         JNZ 0x10001baa
10001b2a  8b8d00020000         MOV ECX,dword ptr [EBP + 0x200]
10001b30  8d442420             LEA EAX,[ESP + 0x20]
10001b34  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
10001b38  50                   PUSH EAX
10001b39  c744242400400000     MOV dword ptr [ESP + 0x24],0x4000
10001b41  6800400000           PUSH 0x4000
10001b46  8b19                 MOV EBX,dword ptr [ECX]
10001b48  52                   PUSH EDX
10001b49  51                   PUSH ECX
10001b4a  ff531c               CALL dword ptr [EBX + 0x1c]
10001b4d  85c0                 TEST EAX,EAX
10001b4f  7559                 JNZ 0x10001baa
10001b51  8144244c01400000     ADD dword ptr [ESP + 0x4c],0x4001
10001b59  ff442474             INC dword ptr [ESP + 0x74]
10001b5d  8b442474             MOV EAX,dword ptr [ESP + 0x74]
10001b61  394526               CMP dword ptr [EBP + 0x26],EAX
10001b64  0f8fcdf9ffff         JG 0x10001537
10001b6a  8344245002           ADD dword ptr [ESP + 0x50],0x2
10001b6f  8144242480000000     ADD dword ptr [ESP + 0x24],0x80
10001b77  ff442464             INC dword ptr [ESP + 0x64]
10001b7b  8b442464             MOV EAX,dword ptr [ESP + 0x64]
10001b7f  3b442468             CMP EAX,dword ptr [ESP + 0x68]
10001b83  0f8c5ff9ffff         JL 0x100014e8
10001b89  8344245402           ADD dword ptr [ESP + 0x54],0x2
10001b8e  8144242880000000     ADD dword ptr [ESP + 0x28],0x80
10001b96  ff44246c             INC dword ptr [ESP + 0x6c]
10001b9a  8b44246c             MOV EAX,dword ptr [ESP + 0x6c]
10001b9e  3b442478             CMP EAX,dword ptr [ESP + 0x78]
10001ba2  0f8c1df9ffff         JL 0x100014c5
10001ba8  eb04                 JMP 0x10001bae
10001baa  89442414             MOV dword ptr [ESP + 0x14],EAX
10001bae  837c245800           CMP dword ptr [ESP + 0x58],0x0
10001bb3  7429                 JZ 0x10001bde
10001bb5  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10001bba  7411                 JZ 0x10001bcd
10001bbc  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
10001bc2  8b4c2458             MOV ECX,dword ptr [ESP + 0x58]
10001bc6  8b18                 MOV EBX,dword ptr [EAX]
10001bc8  51                   PUSH ECX
10001bc9  50                   PUSH EAX
10001bca  ff5324               CALL dword ptr [EBX + 0x24]
10001bcd  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
10001bd3  8b4c2458             MOV ECX,dword ptr [ESP + 0x58]
10001bd7  8b18                 MOV EBX,dword ptr [EAX]
10001bd9  51                   PUSH ECX
10001bda  50                   PUSH EAX
10001bdb  ff5314               CALL dword ptr [EBX + 0x14]
10001bde  837c244400           CMP dword ptr [ESP + 0x44],0x0
10001be3  7429                 JZ 0x10001c0e
10001be5  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
10001bea  7411                 JZ 0x10001bfd
10001bec  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
10001bf2  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10001bf6  8b18                 MOV EBX,dword ptr [EAX]
10001bf8  51                   PUSH ECX
10001bf9  50                   PUSH EAX
10001bfa  ff5324               CALL dword ptr [EBX + 0x24]
10001bfd  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
10001c03  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10001c07  8b18                 MOV EBX,dword ptr [EAX]
10001c09  51                   PUSH ECX
10001c0a  50                   PUSH EAX
10001c0b  ff5314               CALL dword ptr [EBX + 0x14]
10001c0e  837c245c00           CMP dword ptr [ESP + 0x5c],0x0
10001c13  7413                 JZ 0x10001c28
10001c15  8b8d04020000         MOV ECX,dword ptr [EBP + 0x204]
10001c1b  8b8510020000         MOV EAX,dword ptr [EBP + 0x210]
10001c21  8b19                 MOV EBX,dword ptr [ECX]
10001c23  50                   PUSH EAX
10001c24  51                   PUSH ECX
10001c25  ff5324               CALL dword ptr [EBX + 0x24]
10001c28  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001c2c  5d                   POP EBP
10001c2d  5f                   POP EDI
10001c2e  5e                   POP ESI
10001c2f  5b                   POP EBX
10001c30  83c46c               ADD ESP,0x6c
10001c33  c20400               RET 0x4
; undefined 10 bytes at 10001c36

; ==== FUNCTION FUN_10001c40 entry=10001c40 sig=int __fastcall FUN_10001c40(int param_1)
10001c40  83ec10               SUB ESP,0x10
10001c43  53                   PUSH EBX
10001c44  56                   PUSH ESI
10001c45  57                   PUSH EDI
10001c46  33f6                 XOR ESI,ESI
10001c48  55                   PUSH EBP
10001c49  8bf9                 MOV EDI,ECX
10001c4b  33db                 XOR EBX,EBX
10001c4d  89742410             MOV dword ptr [ESP + 0x10],ESI
10001c51  8b8700020000         MOV EAX,dword ptr [EDI + 0x200]
10001c57  8d4c241c             LEA ECX,[ESP + 0x1c]
10001c5b  89742414             MOV dword ptr [ESP + 0x14],ESI
10001c5f  51                   PUSH ECX
10001c60  89742420             MOV dword ptr [ESP + 0x20],ESI
10001c64  50                   PUSH EAX
10001c65  8b28                 MOV EBP,dword ptr [EAX]
10001c67  ff5520               CALL dword ptr [EBP + 0x20]
10001c6a  85c0                 TEST EAX,EAX
10001c6c  0f85de000000         JNZ 0x10001d50
10001c72  8baf04020000         MOV EBP,dword ptr [EDI + 0x204]
10001c78  8b8710020000         MOV EAX,dword ptr [EDI + 0x210]
10001c7e  8b5d00               MOV EBX,dword ptr [EBP]
10001c81  50                   PUSH EAX
10001c82  55                   PUSH EBP
10001c83  ff5318               CALL dword ptr [EBX + 0x18]
10001c86  50                   PUSH EAX
10001c87  55                   PUSH EBP
10001c88  ff5310               CALL dword ptr [EBX + 0x10]
10001c8b  8bd8                 MOV EBX,EAX
10001c8d  85db                 TEST EBX,EBX
10001c8f  750a                 JNZ 0x10001c9b
10001c91  be02000480           MOV ESI,0x80040002
10001c96  e9b7000000           JMP 0x10001d52
10001c9b  8b8704020000         MOV EAX,dword ptr [EDI + 0x204]
10001ca1  8b8f10020000         MOV ECX,dword ptr [EDI + 0x210]
10001ca7  8b28                 MOV EBP,dword ptr [EAX]
10001ca9  51                   PUSH ECX
10001caa  50                   PUSH EAX
10001cab  ff5520               CALL dword ptr [EBP + 0x20]
10001cae  89442414             MOV dword ptr [ESP + 0x14],EAX
10001cb2  85c0                 TEST EAX,EAX
10001cb4  750a                 JNZ 0x10001cc0
10001cb6  be02000480           MOV ESI,0x80040002
10001cbb  e992000000           JMP 0x10001d52
10001cc0  8b8704020000         MOV EAX,dword ptr [EDI + 0x204]
10001cc6  53                   PUSH EBX
10001cc7  50                   PUSH EAX
10001cc8  8b28                 MOV EBP,dword ptr [EAX]
10001cca  ff5520               CALL dword ptr [EBP + 0x20]
10001ccd  89442410             MOV dword ptr [ESP + 0x10],EAX
10001cd1  85c0                 TEST EAX,EAX
10001cd3  7507                 JNZ 0x10001cdc
10001cd5  be02000480           MOV ESI,0x80040002
10001cda  eb76                 JMP 0x10001d52
10001cdc  8b8704020000         MOV EAX,dword ptr [EDI + 0x204]
10001ce2  8b8f10020000         MOV ECX,dword ptr [EDI + 0x210]
10001ce8  8b28                 MOV EBP,dword ptr [EAX]
10001cea  51                   PUSH ECX
10001ceb  50                   PUSH EAX
10001cec  ff5518               CALL dword ptr [EBP + 0x18]
10001cef  c1e802               SHR EAX,0x2
10001cf2  85c0                 TEST EAX,EAX
10001cf4  7e15                 JLE 0x10001d0b
10001cf6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001cfa  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001cfe  8b29                 MOV EBP,dword ptr [ECX]
10001d00  83c104               ADD ECX,0x4
10001d03  892a                 MOV dword ptr [EDX],EBP
10001d05  83c204               ADD EDX,0x4
10001d08  48                   DEC EAX
10001d09  75f3                 JNZ 0x10001cfe
10001d0b  8b8704020000         MOV EAX,dword ptr [EDI + 0x204]
10001d11  53                   PUSH EBX
10001d12  50                   PUSH EAX
10001d13  8b28                 MOV EBP,dword ptr [EAX]
10001d15  ff5518               CALL dword ptr [EBP + 0x18]
10001d18  89442418             MOV dword ptr [ESP + 0x18],EAX
10001d1c  6800020000           PUSH 0x200
10001d21  8b8700020000         MOV EAX,dword ptr [EDI + 0x200]
10001d27  50                   PUSH EAX
10001d28  8b28                 MOV EBP,dword ptr [EAX]
10001d2a  ff5524               CALL dword ptr [EBP + 0x24]
10001d2d  85c0                 TEST EAX,EAX
10001d2f  751f                 JNZ 0x10001d50
10001d31  8b8f00020000         MOV ECX,dword ptr [EDI + 0x200]
10001d37  8d442418             LEA EAX,[ESP + 0x18]
10001d3b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001d3f  50                   PUSH EAX
10001d40  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10001d44  52                   PUSH EDX
10001d45  55                   PUSH EBP
10001d46  8b01                 MOV EAX,dword ptr [ECX]
10001d48  51                   PUSH ECX
10001d49  ff501c               CALL dword ptr [EAX + 0x1c]
10001d4c  85c0                 TEST EAX,EAX
10001d4e  7402                 JZ 0x10001d52
10001d50  8bf0                 MOV ESI,EAX
10001d52  837c241400           CMP dword ptr [ESP + 0x14],0x0
10001d57  7413                 JZ 0x10001d6c
10001d59  8b8704020000         MOV EAX,dword ptr [EDI + 0x204]
10001d5f  8b8f10020000         MOV ECX,dword ptr [EDI + 0x210]
10001d65  8b28                 MOV EBP,dword ptr [EAX]
10001d67  51                   PUSH ECX
10001d68  50                   PUSH EAX
10001d69  ff5524               CALL dword ptr [EBP + 0x24]
10001d6c  85db                 TEST EBX,EBX
10001d6e  7421                 JZ 0x10001d91
10001d70  837c241000           CMP dword ptr [ESP + 0x10],0x0
10001d75  740d                 JZ 0x10001d84
10001d77  8b8704020000         MOV EAX,dword ptr [EDI + 0x204]
10001d7d  53                   PUSH EBX
10001d7e  50                   PUSH EAX
10001d7f  8b28                 MOV EBP,dword ptr [EAX]
10001d81  ff5524               CALL dword ptr [EBP + 0x24]
10001d84  8b8704020000         MOV EAX,dword ptr [EDI + 0x204]
10001d8a  53                   PUSH EBX
10001d8b  50                   PUSH EAX
10001d8c  8b18                 MOV EBX,dword ptr [EAX]
10001d8e  ff5314               CALL dword ptr [EBX + 0x14]
10001d91  8b8700020000         MOV EAX,dword ptr [EDI + 0x200]
10001d97  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10001d9b  8b18                 MOV EBX,dword ptr [EAX]
10001d9d  51                   PUSH ECX
10001d9e  50                   PUSH EAX
10001d9f  ff5324               CALL dword ptr [EBX + 0x24]
10001da2  8bc6                 MOV EAX,ESI
10001da4  5d                   POP EBP
10001da5  5f                   POP EDI
10001da6  5e                   POP ESI
10001da7  5b                   POP EBX
10001da8  83c410               ADD ESP,0x10
10001dab  c3                   RET
; undefined 4 bytes at 10001dac

; ==== FUNCTION FUN_10001db0 entry=10001db0 sig=undefined4 * __thiscall FUN_10001db0(void * this, undefined4 * param_1, int * param_2, int * param_3, int param_4)
10001db0  83ec04               SUB ESP,0x4
10001db3  53                   PUSH EBX
10001db4  56                   PUSH ESI
10001db5  57                   PUSH EDI
10001db6  8bf1                 MOV ESI,ECX
10001db8  33c9                 XOR ECX,ECX
10001dba  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001dbe  898e14020000         MOV dword ptr [ESI + 0x214],ECX
10001dc4  898e0c020000         MOV dword ptr [ESI + 0x20c],ECX
10001dca  898e10020000         MOV dword ptr [ESI + 0x210],ECX
10001dd0  898604020000         MOV dword ptr [ESI + 0x204],EAX
10001dd6  85c0                 TEST EAX,EAX
10001dd8  7406                 JZ 0x10001de0
10001dda  50                   PUSH EAX
10001ddb  8b00                 MOV EAX,dword ptr [EAX]
10001ddd  ff5004               CALL dword ptr [EAX + 0x4]
10001de0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001de4  898600020000         MOV dword ptr [ESI + 0x200],EAX
10001dea  85c0                 TEST EAX,EAX
10001dec  7406                 JZ 0x10001df4
10001dee  50                   PUSH EAX
10001def  8b00                 MOV EAX,dword ptr [EAX]
10001df1  ff5004               CALL dword ptr [EAX + 0x4]
10001df4  8bfe                 MOV EDI,ESI
10001df6  33c0                 XOR EAX,EAX
10001df8  b980000000           MOV ECX,0x80
10001dfd  f3ab                 STOSD.REP ES:EDI
10001dff  b930c00010           MOV ECX,0x1000c030
10001e04  a130c00010           MOV EAX,[0x1000c030]
10001e09  8906                 MOV dword ptr [ESI],EAX
10001e0b  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10001e0e  895604               MOV dword ptr [ESI + 0x4],EDX
10001e11  8b5908               MOV EBX,dword ptr [ECX + 0x8]
10001e14  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001e18  895e08               MOV dword ptr [ESI + 0x8],EBX
10001e1b  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001e1e  89460c               MOV dword ptr [ESI + 0xc],EAX
10001e21  668b4910             MOV CX,word ptr [ECX + 0x10]
10001e25  66894e10             MOV word ptr [ESI + 0x10],CX
10001e29  c7461264000000       MOV dword ptr [ESI + 0x12],0x64
10001e30  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001e33  894616               MOV dword ptr [ESI + 0x16],EAX
10001e36  8b0a                 MOV ECX,dword ptr [EDX]
10001e38  c7461e00000000       MOV dword ptr [ESI + 0x1e],0x0
10001e3f  894e1a               MOV dword ptr [ESI + 0x1a],ECX
10001e42  8b5a0c               MOV EBX,dword ptr [EDX + 0xc]
10001e45  8d049b               LEA EAX,[EBX + EBX*0x4]
10001e48  8d0c80               LEA ECX,[EAX + EAX*0x4]
10001e4b  8d0489               LEA EAX,[ECX + ECX*0x4]
10001e4e  c1e003               SHL EAX,0x3
10001e51  894622               MOV dword ptr [ESI + 0x22],EAX
10001e54  8b4214               MOV EAX,dword ptr [EDX + 0x14]
10001e57  85c0                 TEST EAX,EAX
10001e59  7463                 JZ 0x10001ebe
10001e5b  83f801               CMP EAX,0x1
10001e5e  0f8484000000         JZ 0x10001ee8
10001e64  83f804               CMP EAX,0x4
10001e67  0f848e000000         JZ 0x10001efb
10001e6d  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10001e71  33c9                 XOR ECX,ECX
10001e73  8b4626               MOV EAX,dword ptr [ESI + 0x26]
10001e76  3bc1                 CMP EAX,ECX
10001e78  7e0f                 JLE 0x10001e89
10001e7a  bb01000000           MOV EBX,0x1
10001e7f  d3e3                 SHL EBX,CL
10001e81  41                   INC ECX
10001e82  095e3a               OR dword ptr [ESI + 0x3a],EBX
10001e85  3bc8                 CMP ECX,EAX
10001e87  7cf1                 JL 0x10001e7a
10001e89  33c9                 XOR ECX,ECX
10001e8b  894e2e               MOV dword ptr [ESI + 0x2e],ECX
10001e8e  894e32               MOV dword ptr [ESI + 0x32],ECX
10001e91  894e36               MOV dword ptr [ESI + 0x36],ECX
10001e94  894e3e               MOV dword ptr [ESI + 0x3e],ECX
10001e97  894e42               MOV dword ptr [ESI + 0x42],ECX
10001e9a  8b4214               MOV EAX,dword ptr [EDX + 0x14]
10001e9d  3bc1                 CMP EAX,ECX
10001e9f  0f8c47010000         JL 0x10001fec
10001ea5  83f801               CMP EAX,0x1
10001ea8  7e64                 JLE 0x10001f0e
10001eaa  83f804               CMP EAX,0x4
10001ead  0f84d6000000         JZ 0x10001f89
10001eb3  8bc6                 MOV EAX,ESI
10001eb5  5f                   POP EDI
10001eb6  5e                   POP ESI
10001eb7  5b                   POP EBX
10001eb8  83c404               ADD ESP,0x4
10001ebb  c21000               RET 0x10
10001ebe  c7462603000000       MOV dword ptr [ESI + 0x26],0x3
10001ec5  c7462a00000000       MOV dword ptr [ESI + 0x2a],0x0
10001ecc  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10001ed0  83ff01               CMP EDI,0x1
10001ed3  759c                 JNZ 0x10001e71
10001ed5  c7462604000000       MOV dword ptr [ESI + 0x26],0x4
10001edc  c7861402000001000000 MOV dword ptr [ESI + 0x214],0x1
10001ee6  eb89                 JMP 0x10001e71
10001ee8  c7462604000000       MOV dword ptr [ESI + 0x26],0x4
10001eef  c7462a00000000       MOV dword ptr [ESI + 0x2a],0x0
10001ef6  e972ffffff           JMP 0x10001e6d
10001efb  c7462604000000       MOV dword ptr [ESI + 0x26],0x4
10001f02  c7462a01000000       MOV dword ptr [ESI + 0x2a],0x1
10001f09  e95fffffff           JMP 0x10001e6d
10001f0e  b8ffffffff           MOV EAX,0xffffffff
10001f13  884648               MOV byte ptr [ESI + 0x48],AL
10001f16  884647               MOV byte ptr [ESI + 0x47],AL
10001f19  884646               MOV byte ptr [ESI + 0x46],AL
10001f1c  8b4214               MOV EAX,dword ptr [EDX + 0x14]
10001f1f  85c0                 TEST EAX,EAX
10001f21  750a                 JNZ 0x10001f2d
10001f23  83ff01               CMP EDI,0x1
10001f26  7405                 JZ 0x10001f2d
10001f28  8d4649               LEA EAX,[ESI + 0x49]
10001f2b  eb17                 JMP 0x10001f44
10001f2d  83f801               CMP EAX,0x1
10001f30  7405                 JZ 0x10001f37
10001f32  83ff01               CMP EDI,0x1
10001f35  7509                 JNZ 0x10001f40
10001f37  c6464900             MOV byte ptr [ESI + 0x49],0x0
10001f3b  8d464a               LEA EAX,[ESI + 0x4a]
10001f3e  eb04                 JMP 0x10001f44
10001f40  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001f44  8d4808               LEA ECX,[EAX + 0x8]
10001f47  8d5010               LEA EDX,[EAX + 0x10]
10001f4a  bbff000000           MOV EBX,0xff
10001f4f  33ff                 XOR EDI,EDI
10001f51  668918               MOV word ptr [EAX],BX
10001f54  66897802             MOV word ptr [EAX + 0x2],DI
10001f58  66897804             MOV word ptr [EAX + 0x4],DI
10001f5c  66897806             MOV word ptr [EAX + 0x6],DI
10001f60  668939               MOV word ptr [ECX],DI
10001f63  66895902             MOV word ptr [ECX + 0x2],BX
10001f67  8bc6                 MOV EAX,ESI
10001f69  66897904             MOV word ptr [ECX + 0x4],DI
10001f6d  66897906             MOV word ptr [ECX + 0x6],DI
10001f71  66893a               MOV word ptr [EDX],DI
10001f74  66897a02             MOV word ptr [EDX + 0x2],DI
10001f78  66895a04             MOV word ptr [EDX + 0x4],BX
10001f7c  66897a06             MOV word ptr [EDX + 0x6],DI
10001f80  5f                   POP EDI
10001f81  5e                   POP ESI
10001f82  5b                   POP EBX
10001f83  83c404               ADD ESP,0x4
10001f86  c21000               RET 0x10
10001f89  b8ffffffff           MOV EAX,0xffffffff
10001f8e  884649               MOV byte ptr [ESI + 0x49],AL
10001f91  884648               MOV byte ptr [ESI + 0x48],AL
10001f94  884647               MOV byte ptr [ESI + 0x47],AL
10001f97  884646               MOV byte ptr [ESI + 0x46],AL
10001f9a  8d4e52               LEA ECX,[ESI + 0x52]
10001f9d  8d565a               LEA EDX,[ESI + 0x5a]
10001fa0  8d7e62               LEA EDI,[ESI + 0x62]
10001fa3  8d464a               LEA EAX,[ESI + 0x4a]
10001fa6  66c700ff00           MOV word ptr [EAX],0xff
10001fab  33db                 XOR EBX,EBX
10001fad  66895802             MOV word ptr [EAX + 0x2],BX
10001fb1  66895804             MOV word ptr [EAX + 0x4],BX
10001fb5  66895806             MOV word ptr [EAX + 0x6],BX
10001fb9  668919               MOV word ptr [ECX],BX
10001fbc  66c74102ff00         MOV word ptr [ECX + 0x2],0xff
10001fc2  66895904             MOV word ptr [ECX + 0x4],BX
10001fc6  66895906             MOV word ptr [ECX + 0x6],BX
10001fca  66891a               MOV word ptr [EDX],BX
10001fcd  66895a02             MOV word ptr [EDX + 0x2],BX
10001fd1  66c74204ff00         MOV word ptr [EDX + 0x4],0xff
10001fd7  66895a06             MOV word ptr [EDX + 0x6],BX
10001fdb  66891f               MOV word ptr [EDI],BX
10001fde  66895f02             MOV word ptr [EDI + 0x2],BX
10001fe2  66895f04             MOV word ptr [EDI + 0x4],BX
10001fe6  66c74706ff00         MOV word ptr [EDI + 0x6],0xff
10001fec  8bc6                 MOV EAX,ESI
10001fee  5f                   POP EDI
10001fef  5e                   POP ESI
10001ff0  5b                   POP EBX
10001ff1  83c404               ADD ESP,0x4
10001ff4  c21000               RET 0x10
; undefined 9 bytes at 10001ff7

; ==== FUNCTION FUN_10002000 entry=10002000 sig=undefined __fastcall FUN_10002000(int param_1)
10002000  56                   PUSH ESI
10002001  8bf1                 MOV ESI,ECX
10002003  8b8904020000         MOV ECX,dword ptr [ECX + 0x204]
10002009  85c9                 TEST ECX,ECX
1000200b  7452                 JZ 0x1000205f
1000200d  8b860c020000         MOV EAX,dword ptr [ESI + 0x20c]
10002013  85c0                 TEST EAX,EAX
10002015  7411                 JZ 0x10002028
10002017  50                   PUSH EAX
10002018  51                   PUSH ECX
10002019  8b01                 MOV EAX,dword ptr [ECX]
1000201b  ff5014               CALL dword ptr [EAX + 0x14]
1000201e  c7860c02000000000000 MOV dword ptr [ESI + 0x20c],0x0
10002028  8b8e10020000         MOV ECX,dword ptr [ESI + 0x210]
1000202e  85c9                 TEST ECX,ECX
10002030  7417                 JZ 0x10002049
10002032  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
10002038  51                   PUSH ECX
10002039  50                   PUSH EAX
1000203a  8b00                 MOV EAX,dword ptr [EAX]
1000203c  ff5014               CALL dword ptr [EAX + 0x14]
1000203f  c7861002000000000000 MOV dword ptr [ESI + 0x210],0x0
10002049  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
1000204f  50                   PUSH EAX
10002050  8b00                 MOV EAX,dword ptr [EAX]
10002052  ff5008               CALL dword ptr [EAX + 0x8]
10002055  c7860402000000000000 MOV dword ptr [ESI + 0x204],0x0
1000205f  8b8600020000         MOV EAX,dword ptr [ESI + 0x200]
10002065  85c0                 TEST EAX,EAX
10002067  7410                 JZ 0x10002079
10002069  50                   PUSH EAX
1000206a  8b00                 MOV EAX,dword ptr [EAX]
1000206c  ff5008               CALL dword ptr [EAX + 0x8]
1000206f  c7860002000000000000 MOV dword ptr [ESI + 0x200],0x0
10002079  5e                   POP ESI
1000207a  c3                   RET
; undefined 5 bytes at 1000207b

; ==== FUNCTION FUN_10002080 entry=10002080 sig=int __fastcall FUN_10002080(int * param_1)
10002080  81ec10020000         SUB ESP,0x210
10002086  53                   PUSH EBX
10002087  56                   PUSH ESI
10002088  57                   PUSH EDI
10002089  33db                 XOR EBX,EBX
1000208b  895c2414             MOV dword ptr [ESP + 0x14],EBX
1000208f  55                   PUSH EBP
10002090  8be9                 MOV EBP,ECX
10002092  8b4916               MOV ECX,dword ptr [ECX + 0x16]
10002095  8bc1                 MOV EAX,ECX
10002097  99                   CDQ
10002098  83e27f               AND EDX,0x7f
1000209b  03c2                 ADD EAX,EDX
1000209d  c1f807               SAR EAX,0x7
100020a0  89442410             MOV dword ptr [ESP + 0x10],EAX
100020a4  8bc1                 MOV EAX,ECX
100020a6  99                   CDQ
100020a7  33c2                 XOR EAX,EDX
100020a9  2bc2                 SUB EAX,EDX
100020ab  83e07f               AND EAX,0x7f
100020ae  33c2                 XOR EAX,EDX
100020b0  2bc2                 SUB EAX,EDX
100020b2  7404                 JZ 0x100020b8
100020b4  ff442410             INC dword ptr [ESP + 0x10]
100020b8  8b4526               MOV EAX,dword ptr [EBP + 0x26]
100020bb  8b8d04020000         MOV ECX,dword ptr [EBP + 0x204]
100020c1  0faf442410           IMUL EAX,dword ptr [ESP + 0x10]
100020c6  c1e00e               SHL EAX,0xe
100020c9  50                   PUSH EAX
100020ca  898508020000         MOV dword ptr [EBP + 0x208],EAX
100020d0  51                   PUSH ECX
100020d1  8b31                 MOV ESI,dword ptr [ECX]
100020d3  ff5610               CALL dword ptr [ESI + 0x10]
100020d6  89850c020000         MOV dword ptr [EBP + 0x20c],EAX
100020dc  85c0                 TEST EAX,EAX
100020de  750a                 JNZ 0x100020ea
100020e0  bb02000480           MOV EBX,0x80040002
100020e5  e9cc000000           JMP 0x100021b6
100020ea  8d7c2420             LEA EDI,[ESP + 0x20]
100020ee  8bf5                 MOV ESI,EBP
100020f0  b980000000           MOV ECX,0x80
100020f5  f3a5                 MOVSD.REP ES:EDI,ESI
100020f7  8b8d00020000         MOV ECX,dword ptr [EBP + 0x200]
100020fd  8d442414             LEA EAX,[ESP + 0x14]
10002101  8d542420             LEA EDX,[ESP + 0x20]
10002105  50                   PUSH EAX
10002106  c744241800020000     MOV dword ptr [ESP + 0x18],0x200
1000210e  6800020000           PUSH 0x200
10002113  8b31                 MOV ESI,dword ptr [ECX]
10002115  52                   PUSH EDX
10002116  51                   PUSH ECX
10002117  ff561c               CALL dword ptr [ESI + 0x1c]
1000211a  85c0                 TEST EAX,EAX
1000211c  0f8592000000         JNZ 0x100021b4
10002122  33f6                 XOR ESI,ESI
10002124  33ff                 XOR EDI,EDI
10002126  8d44241c             LEA EAX,[ESP + 0x1c]
1000212a  8d4c2410             LEA ECX,[ESP + 0x10]
1000212e  50                   PUSH EAX
1000212f  51                   PUSH ECX
10002130  57                   PUSH EDI
10002131  55                   PUSH EBP
10002132  47                   INC EDI
10002133  e8a8efffff           CALL 0x100010e0
10002138  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000213c  83c410               ADD ESP,0x10
1000213f  0faf442410           IMUL EAX,dword ptr [ESP + 0x10]
10002144  03f0                 ADD ESI,EAX
10002146  83ff07               CMP EDI,0x7
10002149  7cdb                 JL 0x10002126
1000214b  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
10002151  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10002158  8b38                 MOV EDI,dword ptr [EAX]
1000215a  51                   PUSH ECX
1000215b  50                   PUSH EAX
1000215c  ff5710               CALL dword ptr [EDI + 0x10]
1000215f  8bc8                 MOV ECX,EAX
10002161  898510020000         MOV dword ptr [EBP + 0x210],EAX
10002167  85c9                 TEST ECX,ECX
10002169  7507                 JNZ 0x10002172
1000216b  bb02000480           MOV EBX,0x80040002
10002170  eb44                 JMP 0x100021b6
10002172  8b8504020000         MOV EAX,dword ptr [EBP + 0x204]
10002178  51                   PUSH ECX
10002179  50                   PUSH EAX
1000217a  8b38                 MOV EDI,dword ptr [EAX]
1000217c  ff5720               CALL dword ptr [EDI + 0x20]
1000217f  89442418             MOV dword ptr [ESP + 0x18],EAX
10002183  85c0                 TEST EAX,EAX
10002185  7507                 JNZ 0x1000218e
10002187  bb02000480           MOV EBX,0x80040002
1000218c  eb28                 JMP 0x100021b6
1000218e  c1e602               SHL ESI,0x2
10002191  8b8d00020000         MOV ECX,dword ptr [EBP + 0x200]
10002197  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000219b  89742414             MOV dword ptr [ESP + 0x14],ESI
1000219f  8d742414             LEA ESI,[ESP + 0x14]
100021a3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100021a7  56                   PUSH ESI
100021a8  50                   PUSH EAX
100021a9  52                   PUSH EDX
100021aa  8b31                 MOV ESI,dword ptr [ECX]
100021ac  51                   PUSH ECX
100021ad  ff561c               CALL dword ptr [ESI + 0x1c]
100021b0  85c0                 TEST EAX,EAX
100021b2  7402                 JZ 0x100021b6
100021b4  8bd8                 MOV EBX,EAX
100021b6  837c241800           CMP dword ptr [ESP + 0x18],0x0
100021bb  7413                 JZ 0x100021d0
100021bd  8b8d04020000         MOV ECX,dword ptr [EBP + 0x204]
100021c3  8b8510020000         MOV EAX,dword ptr [EBP + 0x210]
100021c9  8b29                 MOV EBP,dword ptr [ECX]
100021cb  50                   PUSH EAX
100021cc  51                   PUSH ECX
100021cd  ff5524               CALL dword ptr [EBP + 0x24]
100021d0  8bc3                 MOV EAX,EBX
100021d2  5d                   POP EBP
100021d3  5f                   POP EDI
100021d4  5e                   POP ESI
100021d5  5b                   POP EBX
100021d6  81c410020000         ADD ESP,0x210
100021dc  c3                   RET
; undefined 3 bytes at 100021dd

; ==== FUNCTION FUN_100021e0 entry=100021e0 sig=int __thiscall FUN_100021e0(void * this, undefined4 param_1, undefined1 * param_2, int param_3)
100021e0  83ec28               SUB ESP,0x28
100021e3  53                   PUSH EBX
100021e4  56                   PUSH ESI
100021e5  57                   PUSH EDI
100021e6  8bf1                 MOV ESI,ECX
100021e8  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
100021ec  55                   PUSH EBP
100021ed  33ed                 XOR EBP,EBP
100021ef  897c241c             MOV dword ptr [ESP + 0x1c],EDI
100021f3  896c2418             MOV dword ptr [ESP + 0x18],EBP
100021f7  896c2428             MOV dword ptr [ESP + 0x28],EBP
100021fb  896c242c             MOV dword ptr [ESP + 0x2c],EBP
100021ff  39ae14020000         CMP dword ptr [ESI + 0x214],EBP
10002205  747c                 JZ 0x10002283
10002207  8b5c2444             MOV EBX,dword ptr [ESP + 0x44]
1000220b  b903000000           MOV ECX,0x3
10002210  8d049d00000000       LEA EAX,[EBX*0x4 + 0x0]
10002217  99                   CDQ
10002218  f7f9                 IDIV ECX
1000221a  50                   PUSH EAX
1000221b  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
10002221  50                   PUSH EAX
10002222  8b00                 MOV EAX,dword ptr [EAX]
10002224  ff500c               CALL dword ptr [EAX + 0xc]
10002227  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000222b  3bc5                 CMP EAX,EBP
1000222d  750f                 JNZ 0x1000223e
1000222f  b802000480           MOV EAX,0x80040002
10002234  5d                   POP EBP
10002235  5f                   POP EDI
10002236  5e                   POP ESI
10002237  5b                   POP EBX
10002238  83c428               ADD ESP,0x28
1000223b  c20c00               RET 0xc
1000223e  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
10002244  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10002248  8b28                 MOV EBP,dword ptr [EAX]
1000224a  51                   PUSH ECX
1000224b  50                   PUSH EAX
1000224c  ff5520               CALL dword ptr [EBP + 0x20]
1000224f  b903000000           MOV ECX,0x3
10002254  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10002258  8bc3                 MOV EAX,EBX
1000225a  99                   CDQ
1000225b  f7f9                 IDIV ECX
1000225d  85c0                 TEST EAX,EAX
1000225f  7e22                 JLE 0x10002283
10002261  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002265  8a0f                 MOV CL,byte ptr [EDI]
10002267  83c204               ADD EDX,0x4
1000226a  83c703               ADD EDI,0x3
1000226d  48                   DEC EAX
1000226e  884afc               MOV byte ptr [EDX + -0x4],CL
10002271  8a5ffe               MOV BL,byte ptr [EDI + -0x2]
10002274  885afd               MOV byte ptr [EDX + -0x3],BL
10002277  8a4fff               MOV CL,byte ptr [EDI + -0x1]
1000227a  884afe               MOV byte ptr [EDX + -0x2],CL
1000227d  c642ff01             MOV byte ptr [EDX + -0x1],0x1
10002281  75e2                 JNZ 0x10002265
10002283  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
10002289  8b8e0c020000         MOV ECX,dword ptr [ESI + 0x20c]
1000228f  8b18                 MOV EBX,dword ptr [EAX]
10002291  51                   PUSH ECX
10002292  50                   PUSH EAX
10002293  ff5320               CALL dword ptr [EBX + 0x20]
10002296  89442424             MOV dword ptr [ESP + 0x24],EAX
1000229a  85c0                 TEST EAX,EAX
1000229c  750d                 JNZ 0x100022ab
1000229e  c744241802000480     MOV dword ptr [ESP + 0x18],0x80040002
100022a6  e90b020000           JMP 0x100024b6
100022ab  8d442434             LEA EAX,[ESP + 0x34]
100022af  8d4c2420             LEA ECX,[ESP + 0x20]
100022b3  50                   PUSH EAX
100022b4  51                   PUSH ECX
100022b5  6a00                 PUSH 0x0
100022b7  56                   PUSH ESI
100022b8  e823eeffff           CALL 0x100010e0
100022bd  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
100022c5  83c410               ADD ESP,0x10
100022c8  837c242000           CMP dword ptr [ESP + 0x20],0x0
100022cd  0f8e8f000000         JLE 0x10002362
100022d3  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100022d7  99                   CDQ
100022d8  33c2                 XOR EAX,EDX
100022da  2bc2                 SUB EAX,EDX
100022dc  83e07f               AND EAX,0x7f
100022df  33c2                 XOR EAX,EDX
100022e1  2bc2                 SUB EAX,EDX
100022e3  ba80000000           MOV EDX,0x80
100022e8  c1e007               SHL EAX,0x7
100022eb  33ff                 XOR EDI,EDI
100022ed  397e26               CMP dword ptr [ESI + 0x26],EDI
100022f0  7e57                 JLE 0x10002349
100022f2  8b5e26               MOV EBX,dword ptr [ESI + 0x26]
100022f5  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100022f9  0faf5c2414           IMUL EBX,dword ptr [ESP + 0x14]
100022fe  03df                 ADD EBX,EDI
10002300  8d6a80               LEA EBP,[EDX + -0x80]
10002303  c1e30e               SHL EBX,0xe
10002306  03cb                 ADD ECX,EBX
10002308  8bdd                 MOV EBX,EBP
1000230a  8b6e16               MOV EBP,dword ptr [ESI + 0x16]
1000230d  894c2430             MOV dword ptr [ESP + 0x30],ECX
10002311  3bea                 CMP EBP,EDX
10002313  7c02                 JL 0x10002317
10002315  8bea                 MOV EBP,EDX
10002317  8d4a80               LEA ECX,[EDX + -0x80]
1000231a  3be9                 CMP EBP,ECX
1000231c  7e25                 JLE 0x10002343
1000231e  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
10002322  03e8                 ADD EBP,EAX
10002324  8b4e26               MOV ECX,dword ptr [ESI + 0x26]
10002327  0fafcb               IMUL ECX,EBX
1000232a  034c241c             ADD ECX,dword ptr [ESP + 0x1c]
1000232e  43                   INC EBX
1000232f  8a0c39               MOV CL,byte ptr [ECX + EDI*0x1]
10002332  884c2bff             MOV byte ptr [EBX + EBP*0x1 + -0x1],CL
10002336  8b4e16               MOV ECX,dword ptr [ESI + 0x16]
10002339  3bca                 CMP ECX,EDX
1000233b  7c02                 JL 0x1000233f
1000233d  8bca                 MOV ECX,EDX
1000233f  3bcb                 CMP ECX,EBX
10002341  7fe1                 JG 0x10002324
10002343  47                   INC EDI
10002344  397e26               CMP dword ptr [ESI + 0x26],EDI
10002347  7fa9                 JG 0x100022f2
10002349  2d80000000           SUB EAX,0x80
1000234e  81c280000000         ADD EDX,0x80
10002354  ff442414             INC dword ptr [ESP + 0x14]
10002358  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000235c  3b4c2420             CMP ECX,dword ptr [ESP + 0x20]
10002360  7c89                 JL 0x100022eb
10002362  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10002366  99                   CDQ
10002367  33c2                 XOR EAX,EDX
10002369  2bc2                 SUB EAX,EDX
1000236b  83e07f               AND EAX,0x7f
1000236e  33c2                 XOR EAX,EDX
10002370  2bc2                 SUB EAX,EDX
10002372  83f87f               CMP EAX,0x7f
10002375  7410                 JZ 0x10002387
10002377  8b461a               MOV EAX,dword ptr [ESI + 0x1a]
1000237a  2b44243c             SUB EAX,dword ptr [ESP + 0x3c]
1000237e  83f801               CMP EAX,0x1
10002381  0f852f010000         JNZ 0x100024b6
10002387  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
1000238b  8b8e10020000         MOV ECX,dword ptr [ESI + 0x210]
10002391  99                   CDQ
10002392  83e27f               AND EDX,0x7f
10002395  51                   PUSH ECX
10002396  03c2                 ADD EAX,EDX
10002398  c1f807               SAR EAX,0x7
1000239b  89442420             MOV dword ptr [ESP + 0x20],EAX
1000239f  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
100023a5  50                   PUSH EAX
100023a6  8b18                 MOV EBX,dword ptr [EAX]
100023a8  ff5320               CALL dword ptr [EBX + 0x20]
100023ab  89442428             MOV dword ptr [ESP + 0x28],EAX
100023af  85c0                 TEST EAX,EAX
100023b1  750d                 JNZ 0x100023c0
100023b3  c744241802000480     MOV dword ptr [ESP + 0x18],0x80040002
100023bb  e9f6000000           JMP 0x100024b6
100023c0  33ff                 XOR EDI,EDI
100023c2  397c2420             CMP dword ptr [ESP + 0x20],EDI
100023c6  0f8ea6000000         JLE 0x10002472
100023cc  8b8600020000         MOV EAX,dword ptr [ESI + 0x200]
100023d2  8d4c2430             LEA ECX,[ESP + 0x30]
100023d6  8b18                 MOV EBX,dword ptr [EAX]
100023d8  51                   PUSH ECX
100023d9  50                   PUSH EAX
100023da  ff5320               CALL dword ptr [EBX + 0x20]
100023dd  85c0                 TEST EAX,EAX
100023df  0f85cd000000         JNZ 0x100024b2
100023e5  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100023e9  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100023ed  0faf542420           IMUL EDX,dword ptr [ESP + 0x20]
100023f2  03d7                 ADD EDX,EDI
100023f4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100023f8  33db                 XOR EBX,EBX
100023fa  890c90               MOV dword ptr [EAX + EDX*0x4],ECX
100023fd  395e26               CMP dword ptr [ESI + 0x26],EBX
10002400  7e65                 JLE 0x10002467
10002402  bd01000000           MOV EBP,0x1
10002407  8b8e00020000         MOV ECX,dword ptr [ESI + 0x200]
1000240d  8d442414             LEA EAX,[ESP + 0x14]
10002411  8d542413             LEA EDX,[ESP + 0x13]
10002415  50                   PUSH EAX
10002416  896c2418             MOV dword ptr [ESP + 0x18],EBP
1000241a  55                   PUSH EBP
1000241b  c644241b00           MOV byte ptr [ESP + 0x1b],0x0
10002420  52                   PUSH EDX
10002421  8b01                 MOV EAX,dword ptr [ECX]
10002423  51                   PUSH ECX
10002424  ff501c               CALL dword ptr [EAX + 0x1c]
10002427  85c0                 TEST EAX,EAX
10002429  0f8583000000         JNZ 0x100024b2
1000242f  8b4626               MOV EAX,dword ptr [ESI + 0x26]
10002432  8b8e00020000         MOV ECX,dword ptr [ESI + 0x200]
10002438  c744241400400000     MOV dword ptr [ESP + 0x14],0x4000
10002440  0fafc7               IMUL EAX,EDI
10002443  03c3                 ADD EAX,EBX
10002445  8d542414             LEA EDX,[ESP + 0x14]
10002449  c1e00e               SHL EAX,0xe
1000244c  52                   PUSH EDX
1000244d  03442428             ADD EAX,dword ptr [ESP + 0x28]
10002451  6800400000           PUSH 0x4000
10002456  50                   PUSH EAX
10002457  51                   PUSH ECX
10002458  8b01                 MOV EAX,dword ptr [ECX]
1000245a  ff501c               CALL dword ptr [EAX + 0x1c]
1000245d  85c0                 TEST EAX,EAX
1000245f  7551                 JNZ 0x100024b2
10002461  43                   INC EBX
10002462  395e26               CMP dword ptr [ESI + 0x26],EBX
10002465  7fa0                 JG 0x10002407
10002467  47                   INC EDI
10002468  3b7c2420             CMP EDI,dword ptr [ESP + 0x20]
1000246c  0f8c5affffff         JL 0x100023cc
10002472  8b9608020000         MOV EDX,dword ptr [ESI + 0x208]
10002478  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000247c  33c0                 XOR EAX,EAX
1000247e  8bca                 MOV ECX,EDX
10002480  c1e902               SHR ECX,0x2
10002483  f3ab                 STOSD.REP ES:EDI
10002485  8bca                 MOV ECX,EDX
10002487  83e103               AND ECX,0x3
1000248a  f3aa                 STOSB.REP ES:EDI
1000248c  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
10002492  8b8e10020000         MOV ECX,dword ptr [ESI + 0x210]
10002498  8b18                 MOV EBX,dword ptr [EAX]
1000249a  51                   PUSH ECX
1000249b  50                   PUSH EAX
1000249c  ff5324               CALL dword ptr [EBX + 0x24]
1000249f  c744242800000000     MOV dword ptr [ESP + 0x28],0x0
100024a7  8bce                 MOV ECX,ESI
100024a9  e892f7ffff           CALL 0x10001c40
100024ae  85c0                 TEST EAX,EAX
100024b0  7404                 JZ 0x100024b6
100024b2  89442418             MOV dword ptr [ESP + 0x18],EAX
100024b6  837c242400           CMP dword ptr [ESP + 0x24],0x0
100024bb  7413                 JZ 0x100024d0
100024bd  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
100024c3  8b8e0c020000         MOV ECX,dword ptr [ESI + 0x20c]
100024c9  8b18                 MOV EBX,dword ptr [EAX]
100024cb  51                   PUSH ECX
100024cc  50                   PUSH EAX
100024cd  ff5324               CALL dword ptr [EBX + 0x24]
100024d0  837c242800           CMP dword ptr [ESP + 0x28],0x0
100024d5  7413                 JZ 0x100024ea
100024d7  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
100024dd  8b8e10020000         MOV ECX,dword ptr [ESI + 0x210]
100024e3  8b18                 MOV EBX,dword ptr [EAX]
100024e5  51                   PUSH ECX
100024e6  50                   PUSH EAX
100024e7  ff5324               CALL dword ptr [EBX + 0x24]
100024ea  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
100024ef  7411                 JZ 0x10002502
100024f1  8b8604020000         MOV EAX,dword ptr [ESI + 0x204]
100024f7  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100024fb  8b18                 MOV EBX,dword ptr [EAX]
100024fd  51                   PUSH ECX
100024fe  50                   PUSH EAX
100024ff  ff5314               CALL dword ptr [EBX + 0x14]
10002502  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002506  5d                   POP EBP
10002507  5f                   POP EDI
10002508  5e                   POP ESI
10002509  5b                   POP EBX
1000250a  83c428               ADD ESP,0x28
1000250d  c20c00               RET 0xc

; ==== FUNCTION FUN_10002510 entry=10002510 sig=int __fastcall FUN_10002510(int param_1)
10002510  53                   PUSH EBX
10002511  56                   PUSH ESI
10002512  57                   PUSH EDI
10002513  33db                 XOR EBX,EBX
10002515  8bf9                 MOV EDI,ECX
10002517  be01000000           MOV ESI,0x1
1000251c  56                   PUSH ESI
1000251d  8bcf                 MOV ECX,EDI
1000251f  e81ceeffff           CALL 0x10001340
10002524  85c0                 TEST EAX,EAX
10002526  7517                 JNZ 0x1000253f
10002528  8bcf                 MOV ECX,EDI
1000252a  e811f7ffff           CALL 0x10001c40
1000252f  85c0                 TEST EAX,EAX
10002531  7514                 JNZ 0x10002547
10002533  46                   INC ESI
10002534  83fe07               CMP ESI,0x7
10002537  7ce3                 JL 0x1000251c
10002539  8bc3                 MOV EAX,EBX
1000253b  5f                   POP EDI
1000253c  5e                   POP ESI
1000253d  5b                   POP EBX
1000253e  c3                   RET
1000253f  8bd8                 MOV EBX,EAX
10002541  5f                   POP EDI
10002542  8bc3                 MOV EAX,EBX
10002544  5e                   POP ESI
10002545  5b                   POP EBX
10002546  c3                   RET
10002547  8bd8                 MOV EBX,EAX
10002549  5f                   POP EDI
1000254a  8bc3                 MOV EAX,EBX
1000254c  5e                   POP ESI
1000254d  5b                   POP EBX
1000254e  c3                   RET
; undefined 1 bytes at 1000254f

; ==== FUNCTION FUN_10002550 entry=10002550 sig=undefined4 __stdcall FUN_10002550(undefined4 param_1)
10002550  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002554  a344c00010           MOV [0x1000c044],EAX
10002559  b801000000           MOV EAX,0x1
1000255e  c20c00               RET 0xc
; undefined 15 bytes at 10002561

; ==== FUNCTION FUN_10002570 entry=10002570 sig=undefined4 __stdcall FUN_10002570(int * param_1, int * param_2)
10002570  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002574  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002578  8b01                 MOV EAX,dword ptr [ECX]
1000257a  3902                 CMP dword ptr [EDX],EAX
1000257c  7520                 JNZ 0x1000259e
1000257e  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10002581  394204               CMP dword ptr [EDX + 0x4],EAX
10002584  7518                 JNZ 0x1000259e
10002586  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10002589  394208               CMP dword ptr [EDX + 0x8],EAX
1000258c  7510                 JNZ 0x1000259e
1000258e  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10002591  39420c               CMP dword ptr [EDX + 0xc],EAX
10002594  7508                 JNZ 0x1000259e
10002596  b801000000           MOV EAX,0x1
1000259b  c20800               RET 0x8
1000259e  33c0                 XOR EAX,EAX
100025a0  c20800               RET 0x8
; undefined 13 bytes at 100025a3

; ==== FUNCTION FUN_100025b0 entry=100025b0 sig=int __cdecl FUN_100025b0(undefined4 param_1, int * param_2)
100025b0  53                   PUSH EBX
100025b1  56                   PUSH ESI
100025b2  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100025b6  57                   PUSH EDI
100025b7  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100025bb  55                   PUSH EBP
100025bc  8b03                 MOV EAX,dword ptr [EBX]
100025be  8b680c               MOV EBP,dword ptr [EAX + 0xc]
100025c1  56                   PUSH ESI
100025c2  53                   PUSH EBX
100025c3  ffd5                 CALL EBP
100025c5  85c0                 TEST EAX,EAX
100025c7  7523                 JNZ 0x100025ec
100025c9  6a00                 PUSH 0x0
100025cb  e8602a0000           CALL 0x10005030
100025d0  83c404               ADD ESP,0x4
100025d3  8bf8                 MOV EDI,EAX
100025d5  57                   PUSH EDI
100025d6  e8552a0000           CALL 0x10005030
100025db  83c404               ADD ESP,0x4
100025de  85ff                 TEST EDI,EDI
100025e0  7408                 JZ 0x100025ea
100025e2  56                   PUSH ESI
100025e3  ffd7                 CALL EDI
100025e5  83c404               ADD ESP,0x4
100025e8  ebd7                 JMP 0x100025c1
100025ea  33c0                 XOR EAX,EAX
100025ec  5d                   POP EBP
100025ed  5f                   POP EDI
100025ee  5e                   POP ESI
100025ef  5b                   POP EBX
100025f0  c3                   RET
; undefined 15 bytes at 100025f1

; ==== FUNCTION FUN_10002600 entry=10002600 sig=undefined __cdecl FUN_10002600(undefined4 param_1, int * param_2)
10002600  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002604  50                   PUSH EAX
10002605  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002609  50                   PUSH EAX
1000260a  8b00                 MOV EAX,dword ptr [EAX]
1000260c  ff5010               CALL dword ptr [EAX + 0x10]
1000260f  c3                   RET

; ==== FUNCTION DllGetClassObject entry=10002610 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
10002610  b805000480           MOV EAX,0x80040005
10002615  c20c00               RET 0xc
; undefined 8 bytes at 10002618

; ==== FUNCTION DllCanUnloadNow entry=10002620 sig=HRESULT __stdcall DllCanUnloadNow(void)
10002620  833d48c0001001       CMP dword ptr [0x1000c048],0x1
10002627  b800000000           MOV EAX,0x0
1000262c  83d0ff               ADC EAX,-0x1
1000262f  2503000480           AND EAX,0x80040003
10002634  c3                   RET
; undefined 11 bytes at 10002635

; ==== FUNCTION FUN_10002640 entry=10002640 sig=undefined4 __stdcall FUN_10002640(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10002640  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002644  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002648  8b0a                 MOV ECX,dword ptr [EDX]
1000264a  8901                 MOV dword ptr [ECX],EAX
1000264c  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000264f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002653  8901                 MOV dword ptr [ECX],EAX
10002655  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10002658  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000265c  8901                 MOV dword ptr [ECX],EAX
1000265e  b801000000           MOV EAX,0x1
10002663  c6420c01             MOV byte ptr [EDX + 0xc],0x1
10002667  c21800               RET 0x18
; undefined 6 bytes at 1000266a

; ==== FUNCTION DllGetClassForm entry=10002670 sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10002670  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002674  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002678  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000267c  83ec10               SUB ESP,0x10
1000267f  89442400             MOV dword ptr [ESP],EAX
10002683  894c2404             MOV dword ptr [ESP + 0x4],ECX
10002687  8d442400             LEA EAX,[ESP]
1000268b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000268f  89542408             MOV dword ptr [ESP + 0x8],EDX
10002693  50                   PUSH EAX
10002694  c644241000           MOV byte ptr [ESP + 0x10],0x0
10002699  6a00                 PUSH 0x0
1000269b  6840260010           PUSH 0x10002640
100026a0  51                   PUSH ECX
100026a1  e81a000000           CALL 0x100026c0
100026a6  83c410               ADD ESP,0x10
100026a9  807c240c01           CMP byte ptr [ESP + 0xc],0x1
100026ae  1bc0                 SBB EAX,EAX
100026b0  83c410               ADD ESP,0x10
100026b3  2505000480           AND EAX,0x80040005
100026b8  c21000               RET 0x10
; undefined 5 bytes at 100026bb

; ==== FUNCTION FUN_100026c0 entry=100026c0 sig=int __cdecl FUN_100026c0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
100026c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100026c4  53                   PUSH EBX
100026c5  56                   PUSH ESI
100026c6  57                   PUSH EDI
100026c7  33ff                 XOR EDI,EDI
100026c9  3bc7                 CMP EAX,EDI
100026cb  741f                 JZ 0x100026ec
100026cd  6820b30010           PUSH 0x1000b320
100026d2  50                   PUSH EAX
100026d3  e898feffff           CALL 0x10002570
100026d8  85c0                 TEST EAX,EAX
100026da  7510                 JNZ 0x100026ec
100026dc  b820b30010           MOV EAX,0x1000b320
100026e1  3d10b00010           CMP EAX,0x1000b010
100026e6  0f85c8000000         JNZ 0x100027b4
100026ec  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100026f0  85c0                 TEST EAX,EAX
100026f2  741e                 JZ 0x10002712
100026f4  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100026f8  53                   PUSH EBX
100026f9  68102a0010           PUSH 0x10002a10
100026fe  68002a0010           PUSH 0x10002a00
10002703  6a20                 PUSH 0x20
10002705  6a01                 PUSH 0x1
10002707  6820b30010           PUSH 0x1000b320
1000270c  ffd0                 CALL EAX
1000270e  8bf8                 MOV EDI,EAX
10002710  eb06                 JMP 0x10002718
10002712  33ff                 XOR EDI,EDI
10002714  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10002718  85ff                 TEST EDI,EDI
1000271a  0f8594000000         JNZ 0x100027b4
10002720  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10002724  85f6                 TEST ESI,ESI
10002726  0f8488000000         JZ 0x100027b4
1000272c  53                   PUSH EBX
1000272d  68e02a0010           PUSH 0x10002ae0
10002732  6a01                 PUSH 0x1
10002734  68a0b00010           PUSH 0x1000b0a0
10002739  6a01                 PUSH 0x1
1000273b  6820b30010           PUSH 0x1000b320
10002740  ffd6                 CALL ESI
10002742  8bf8                 MOV EDI,EAX
10002744  85ff                 TEST EDI,EDI
10002746  756c                 JNZ 0x100027b4
10002748  53                   PUSH EBX
10002749  68102e0010           PUSH 0x10002e10
1000274e  6a01                 PUSH 0x1
10002750  6890b10010           PUSH 0x1000b190
10002755  6a01                 PUSH 0x1
10002757  6820b30010           PUSH 0x1000b320
1000275c  ffd6                 CALL ESI
1000275e  8bf8                 MOV EDI,EAX
10002760  85ff                 TEST EDI,EDI
10002762  7550                 JNZ 0x100027b4
10002764  53                   PUSH EBX
10002765  68302f0010           PUSH 0x10002f30
1000276a  6a01                 PUSH 0x1
1000276c  68a0b10010           PUSH 0x1000b1a0
10002771  6a01                 PUSH 0x1
10002773  6820b30010           PUSH 0x1000b320
10002778  ffd6                 CALL ESI
1000277a  8bf8                 MOV EDI,EAX
1000277c  85ff                 TEST EDI,EDI
1000277e  7534                 JNZ 0x100027b4
10002780  53                   PUSH EBX
10002781  6870360010           PUSH 0x10003670
10002786  6a01                 PUSH 0x1
10002788  68b0b10010           PUSH 0x1000b1b0
1000278d  6a01                 PUSH 0x1
1000278f  6820b30010           PUSH 0x1000b320
10002794  ffd6                 CALL ESI
10002796  8bf8                 MOV EDI,EAX
10002798  85ff                 TEST EDI,EDI
1000279a  7518                 JNZ 0x100027b4
1000279c  53                   PUSH EBX
1000279d  68903d0010           PUSH 0x10003d90
100027a2  6a01                 PUSH 0x1
100027a4  68f0b20010           PUSH 0x1000b2f0
100027a9  6a01                 PUSH 0x1
100027ab  6820b30010           PUSH 0x1000b320
100027b0  ffd6                 CALL ESI
100027b2  8bf8                 MOV EDI,EAX
100027b4  8bc7                 MOV EAX,EDI
100027b6  5f                   POP EDI
100027b7  5e                   POP ESI
100027b8  5b                   POP EBX
100027b9  c3                   RET
; undefined 6 bytes at 100027ba

; ==== FUNCTION FUN_100027c0 entry=100027c0 sig=undefined4 __stdcall FUN_100027c0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100027c0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100027c4  56                   PUSH ESI
100027c5  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100027c9  8b06                 MOV EAX,dword ptr [ESI]
100027cb  50                   PUSH EAX
100027cc  51                   PUSH ECX
100027cd  e89efdffff           CALL 0x10002570
100027d2  85c0                 TEST EAX,EAX
100027d4  7410                 JZ 0x100027e6
100027d6  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100027da  894604               MOV dword ptr [ESI + 0x4],EAX
100027dd  b801000000           MOV EAX,0x1
100027e2  5e                   POP ESI
100027e3  c21800               RET 0x18
100027e6  33c0                 XOR EAX,EAX
100027e8  5e                   POP ESI
100027e9  c21800               RET 0x18
; undefined 4 bytes at 100027ec

; ==== FUNCTION DllGetInterface entry=100027f0 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
100027f0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100027f4  83ec08               SUB ESP,0x8
100027f7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100027fb  89442400             MOV dword ptr [ESP],EAX
100027ff  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10002807  8d442400             LEA EAX,[ESP]
1000280b  50                   PUSH EAX
1000280c  68c0270010           PUSH 0x100027c0
10002811  6a00                 PUSH 0x0
10002813  51                   PUSH ECX
10002814  e8a7feffff           CALL 0x100026c0
10002819  83c410               ADD ESP,0x10
1000281c  837c240400           CMP dword ptr [ESP + 0x4],0x0
10002821  7414                 JZ 0x10002837
10002823  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002827  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000282b  50                   PUSH EAX
1000282c  51                   PUSH ECX
1000282d  ff54240c             CALL dword ptr [ESP + 0xc]
10002831  83c408               ADD ESP,0x8
10002834  c21000               RET 0x10
10002837  b804000480           MOV EAX,0x80040004
1000283c  83c408               ADD ESP,0x8
1000283f  c21000               RET 0x10
; undefined 14 bytes at 10002842

; ==== FUNCTION FUN_10002850 entry=10002850 sig=undefined4 __stdcall FUN_10002850(undefined4 * param_1, undefined4 param_2)
10002850  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002854  56                   PUSH ESI
10002855  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10002858  ff01                 INC dword ptr [ECX]
1000285a  85f6                 TEST ESI,ESI
1000285c  7454                 JZ 0x100028b2
1000285e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002862  8b02                 MOV EAX,dword ptr [EDX]
10002864  8906                 MOV dword ptr [ESI],EAX
10002866  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10002869  894604               MOV dword ptr [ESI + 0x4],EAX
1000286c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000286f  894608               MOV dword ptr [ESI + 0x8],EAX
10002872  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002876  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10002879  89560c               MOV dword ptr [ESI + 0xc],EDX
1000287c  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000287f  ba30b00010           MOV EDX,0x1000b030
10002884  894610               MOV dword ptr [ESI + 0x10],EAX
10002887  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000288a  8b02                 MOV EAX,dword ptr [EDX]
1000288c  894614               MOV dword ptr [ESI + 0x14],EAX
1000288f  83c614               ADD ESI,0x14
10002892  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10002895  894604               MOV dword ptr [ESI + 0x4],EAX
10002898  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000289b  894608               MOV dword ptr [ESI + 0x8],EAX
1000289e  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100028a1  89560c               MOV dword ptr [ESI + 0xc],EDX
100028a4  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100028a7  c7462401000000       MOV dword ptr [ESI + 0x24],0x1
100028ae  83410428             ADD dword ptr [ECX + 0x4],0x28
100028b2  33c0                 XOR EAX,EAX
100028b4  5e                   POP ESI
100028b5  c21800               RET 0x18
; undefined 8 bytes at 100028b8

; ==== FUNCTION FUN_100028c0 entry=100028c0 sig=undefined4 __stdcall FUN_100028c0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
100028c0  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100028c4  56                   PUSH ESI
100028c5  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100028c8  ff01                 INC dword ptr [ECX]
100028ca  85f6                 TEST ESI,ESI
100028cc  7453                 JZ 0x10002921
100028ce  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100028d2  8b02                 MOV EAX,dword ptr [EDX]
100028d4  8906                 MOV dword ptr [ESI],EAX
100028d6  8b4204               MOV EAX,dword ptr [EDX + 0x4]
100028d9  894604               MOV dword ptr [ESI + 0x4],EAX
100028dc  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100028df  894608               MOV dword ptr [ESI + 0x8],EAX
100028e2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100028e6  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100028e9  89560c               MOV dword ptr [ESI + 0xc],EDX
100028ec  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100028ef  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100028f3  894610               MOV dword ptr [ESI + 0x10],EAX
100028f6  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100028f9  8b02                 MOV EAX,dword ptr [EDX]
100028fb  894614               MOV dword ptr [ESI + 0x14],EAX
100028fe  83c614               ADD ESI,0x14
10002901  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10002904  894604               MOV dword ptr [ESI + 0x4],EAX
10002907  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000290a  894608               MOV dword ptr [ESI + 0x8],EAX
1000290d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002911  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10002914  89560c               MOV dword ptr [ESI + 0xc],EDX
10002917  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000291a  894624               MOV dword ptr [ESI + 0x24],EAX
1000291d  83410428             ADD dword ptr [ECX + 0x4],0x28
10002921  33c0                 XOR EAX,EAX
10002923  5e                   POP ESI
10002924  c21800               RET 0x18
; undefined 9 bytes at 10002927

; ==== FUNCTION DllGetClassInfo entry=10002930 sig=undefined4 __stdcall DllGetClassInfo(int * param_1)
10002930  83ec08               SUB ESP,0x8
10002933  8d442400             LEA EAX,[ESP]
10002937  56                   PUSH ESI
10002938  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10002940  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
10002948  50                   PUSH EAX
10002949  68c0280010           PUSH 0x100028c0
1000294e  6850280010           PUSH 0x10002850
10002953  6a00                 PUSH 0x0
10002955  e866fdffff           CALL 0x100026c0
1000295a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000295e  83c410               ADD ESP,0x10
10002961  8d448005             LEA EAX,[EAX + EAX*0x4 + 0x5]
10002965  c1e003               SHL EAX,0x3
10002968  50                   PUSH EAX
10002969  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000296d  50                   PUSH EAX
1000296e  8b30                 MOV ESI,dword ptr [EAX]
10002970  ff560c               CALL dword ptr [ESI + 0xc]
10002973  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002977  85c0                 TEST EAX,EAX
10002979  8901                 MOV dword ptr [ECX],EAX
1000297b  750c                 JNZ 0x10002989
1000297d  b802000480           MOV EAX,0x80040002
10002982  5e                   POP ESI
10002983  83c408               ADD ESP,0x8
10002986  c20800               RET 0x8
10002989  89442408             MOV dword ptr [ESP + 0x8],EAX
1000298d  8d442404             LEA EAX,[ESP + 0x4]
10002991  50                   PUSH EAX
10002992  68c0280010           PUSH 0x100028c0
10002997  6850280010           PUSH 0x10002850
1000299c  6a00                 PUSH 0x0
1000299e  e81dfdffff           CALL 0x100026c0
100029a3  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100029a7  a100b00010           MOV EAX,[0x1000b000]
100029ac  83c410               ADD ESP,0x10
100029af  b900b00010           MOV ECX,0x1000b000
100029b4  8902                 MOV dword ptr [EDX],EAX
100029b6  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100029b9  897204               MOV dword ptr [EDX + 0x4],ESI
100029bc  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100029bf  894208               MOV dword ptr [EDX + 0x8],EAX
100029c2  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100029c5  894a0c               MOV dword ptr [EDX + 0xc],ECX
100029c8  b900b00010           MOV ECX,0x1000b000
100029cd  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100029d1  8b01                 MOV EAX,dword ptr [ECX]
100029d3  894214               MOV dword ptr [EDX + 0x14],EAX
100029d6  83c214               ADD EDX,0x14
100029d9  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100029dc  897204               MOV dword ptr [EDX + 0x4],ESI
100029df  5e                   POP ESI
100029e0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100029e3  894208               MOV dword ptr [EDX + 0x8],EAX
100029e6  33c0                 XOR EAX,EAX
100029e8  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100029eb  894a0c               MOV dword ptr [EDX + 0xc],ECX
100029ee  83c408               ADD ESP,0x8
100029f1  c20800               RET 0x8
; undefined 12 bytes at 100029f4

; ==== FUNCTION FUN_10002a00 entry=10002a00 sig=undefined4 __stdcall FUN_10002a00(void)
10002a00  33c0                 XOR EAX,EAX
10002a02  c20400               RET 0x4
; undefined 11 bytes at 10002a05

; ==== FUNCTION FUN_10002a10 entry=10002a10 sig=undefined __stdcall FUN_10002a10(void)
10002a10  c20400               RET 0x4

; ==== FUNCTION FUN_10002a13 entry=10002a13 sig=undefined FUN_10002a13(void)
10002a13  cc                   INT3

; ==== FUNCTION FUN_10002a14 entry=10002a14 sig=undefined FUN_10002a14(void)
10002a14  cc                   INT3

; ==== FUNCTION FUN_10002a15 entry=10002a15 sig=undefined FUN_10002a15(void)
10002a15  cc                   INT3

; ==== FUNCTION FUN_10002a16 entry=10002a16 sig=undefined FUN_10002a16(void)
10002a16  cc                   INT3

; ==== FUNCTION FUN_10002a17 entry=10002a17 sig=undefined FUN_10002a17(void)
10002a17  cc                   INT3

; ==== FUNCTION FUN_10002a18 entry=10002a18 sig=undefined FUN_10002a18(void)
10002a18  cc                   INT3

; ==== FUNCTION FUN_10002a19 entry=10002a19 sig=undefined FUN_10002a19(void)
10002a19  cc                   INT3

; ==== FUNCTION FUN_10002a1a entry=10002a1a sig=undefined FUN_10002a1a(void)
10002a1a  cc                   INT3

; ==== FUNCTION FUN_10002a1b entry=10002a1b sig=undefined FUN_10002a1b(void)
10002a1b  cc                   INT3

; ==== FUNCTION FUN_10002a1c entry=10002a1c sig=undefined FUN_10002a1c(void)
10002a1c  cc                   INT3

; ==== FUNCTION FUN_10002a1d entry=10002a1d sig=undefined FUN_10002a1d(void)
10002a1d  cc                   INT3

; ==== FUNCTION FUN_10002a1e entry=10002a1e sig=undefined FUN_10002a1e(void)
10002a1e  cc                   INT3

; ==== FUNCTION FUN_10002a1f entry=10002a1f sig=undefined FUN_10002a1f(void)
10002a1f  cc                   INT3

; ==== FUNCTION FUN_10002a20 entry=10002a20 sig=undefined4 * __thiscall FUN_10002a20(void * this, undefined4 * param_1)
10002a20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002a24  c70130b30010         MOV dword ptr [ECX],0x1000b330
10002a2a  c70000000000         MOV dword ptr [EAX],0x0
10002a30  8bc1                 MOV EAX,ECX
10002a32  c20400               RET 0x4
; undefined 11 bytes at 10002a35

; ==== FUNCTION FUN_10002a40 entry=10002a40 sig=undefined __fastcall FUN_10002a40(undefined4 * param_1)
10002a40  c70130b30010         MOV dword ptr [ECX],0x1000b330
10002a46  c3                   RET
; undefined 9 bytes at 10002a47

; ==== FUNCTION FUN_10002a50 entry=10002a50 sig=undefined __stdcall FUN_10002a50(int param_1, undefined4 param_2, undefined4 param_3)
10002a50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002a54  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002a58  52                   PUSH EDX
10002a59  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002a5c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002a60  50                   PUSH EAX
10002a61  51                   PUSH ECX
10002a62  8b01                 MOV EAX,dword ptr [ECX]
10002a64  ff10                 CALL dword ptr [EAX]
10002a66  c20c00               RET 0xc
; undefined 7 bytes at 10002a69

; ==== FUNCTION FUN_10002a70 entry=10002a70 sig=undefined __stdcall FUN_10002a70(int param_1)
10002a70  56                   PUSH ESI
10002a71  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002a75  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002a78  50                   PUSH EAX
10002a79  8b00                 MOV EAX,dword ptr [EAX]
10002a7b  ff5004               CALL dword ptr [EAX + 0x4]
10002a7e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002a81  40                   INC EAX
10002a82  894608               MOV dword ptr [ESI + 0x8],EAX
10002a85  5e                   POP ESI
10002a86  c20400               RET 0x4
; undefined 7 bytes at 10002a89

; ==== FUNCTION FUN_10002a90 entry=10002a90 sig=int __stdcall FUN_10002a90(undefined4 * param_1)
10002a90  53                   PUSH EBX
10002a91  56                   PUSH ESI
10002a92  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002a96  57                   PUSH EDI
10002a97  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10002a9a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10002a9d  4e                   DEC ESI
10002a9e  897308               MOV dword ptr [EBX + 0x8],ESI
10002aa1  7524                 JNZ 0x10002ac7
10002aa3  85db                 TEST EBX,EBX
10002aa5  7407                 JZ 0x10002aae
10002aa7  8bcb                 MOV ECX,EBX
10002aa9  e892ffffff           CALL 0x10002a40
10002aae  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002ab1  50                   PUSH EAX
10002ab2  53                   PUSH EBX
10002ab3  e848fbffff           CALL 0x10002600
10002ab8  83c408               ADD ESP,0x8
10002abb  ff0d48c00010         DEC dword ptr [0x1000c048]
10002ac1  8b07                 MOV EAX,dword ptr [EDI]
10002ac3  57                   PUSH EDI
10002ac4  ff5008               CALL dword ptr [EAX + 0x8]
10002ac7  57                   PUSH EDI
10002ac8  8b07                 MOV EAX,dword ptr [EDI]
10002aca  ff5008               CALL dword ptr [EAX + 0x8]
10002acd  8bc6                 MOV EAX,ESI
10002acf  5f                   POP EDI
10002ad0  5e                   POP ESI
10002ad1  5b                   POP EBX
10002ad2  c20400               RET 0x4
; undefined 11 bytes at 10002ad5

; ==== FUNCTION FUN_10002ae0 entry=10002ae0 sig=int __stdcall FUN_10002ae0(int * param_1, undefined4 * param_2)
10002ae0  83ec04               SUB ESP,0x4
10002ae3  c744240000000000     MOV dword ptr [ESP],0x0
10002aeb  53                   PUSH EBX
10002aec  56                   PUSH ESI
10002aed  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10002af1  57                   PUSH EDI
10002af2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002af5  50                   PUSH EAX
10002af6  6a0c                 PUSH 0xc
10002af8  e8b3faffff           CALL 0x100025b0
10002afd  83c408               ADD ESP,0x8
10002b00  8bf8                 MOV EDI,EAX
10002b02  85ff                 TEST EDI,EDI
10002b04  742d                 JZ 0x10002b33
10002b06  56                   PUSH ESI
10002b07  897704               MOV dword ptr [EDI + 0x4],ESI
10002b0a  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10002b11  8b06                 MOV EAX,dword ptr [ESI]
10002b13  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002b16  ffd3                 CALL EBX
10002b18  56                   PUSH ESI
10002b19  ffd3                 CALL EBX
10002b1b  ff0548c00010         INC dword ptr [0x1000c048]
10002b21  85ff                 TEST EDI,EDI
10002b23  740e                 JZ 0x10002b33
10002b25  8d44240c             LEA EAX,[ESP + 0xc]
10002b29  8bcf                 MOV ECX,EDI
10002b2b  50                   PUSH EAX
10002b2c  e8effeffff           CALL 0x10002a20
10002b31  eb02                 JMP 0x10002b35
10002b33  33c0                 XOR EAX,EAX
10002b35  85c0                 TEST EAX,EAX
10002b37  7411                 JZ 0x10002b4a
10002b39  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10002b3e  7412                 JZ 0x10002b52
10002b40  50                   PUSH EAX
10002b41  8b00                 MOV EAX,dword ptr [EAX]
10002b43  ff5008               CALL dword ptr [EAX + 0x8]
10002b46  33c0                 XOR EAX,EAX
10002b48  eb08                 JMP 0x10002b52
10002b4a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002b52  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002b56  8901                 MOV dword ptr [ECX],EAX
10002b58  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002b5c  5f                   POP EDI
10002b5d  5e                   POP ESI
10002b5e  5b                   POP EBX
10002b5f  83c404               ADD ESP,0x4
10002b62  c20800               RET 0x8
; undefined 11 bytes at 10002b65

; ==== FUNCTION FUN_10002b70 entry=10002b70 sig=int __stdcall FUN_10002b70(undefined4 param_1, int * param_2, undefined4 param_3)
10002b70  83ec28               SUB ESP,0x28
10002b73  53                   PUSH EBX
10002b74  56                   PUSH ESI
10002b75  57                   PUSH EDI
10002b76  33f6                 XOR ESI,ESI
10002b78  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10002b7c  55                   PUSH EBP
10002b7d  8d4c2414             LEA ECX,[ESP + 0x14]
10002b81  8b6c2444             MOV EBP,dword ptr [ESP + 0x44]
10002b85  8b07                 MOV EAX,dword ptr [EDI]
10002b87  51                   PUSH ECX
10002b88  6890b10010           PUSH 0x1000b190
10002b8d  6820b30010           PUSH 0x1000b320
10002b92  8b581c               MOV EBX,dword ptr [EAX + 0x1c]
10002b95  55                   PUSH EBP
10002b96  57                   PUSH EDI
10002b97  ffd3                 CALL EBX
10002b99  85c0                 TEST EAX,EAX
10002b9b  0f8596010000         JNZ 0x10002d37
10002ba1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002ba5  68e8c00010           PUSH 0x1000c0e8
10002baa  6a00                 PUSH 0x0
10002bac  68f0c00010           PUSH 0x1000c0f0
10002bb1  6a09                 PUSH 0x9
10002bb3  50                   PUSH EAX
10002bb4  8b00                 MOV EAX,dword ptr [EAX]
10002bb6  ff5018               CALL dword ptr [EAX + 0x18]
10002bb9  85c0                 TEST EAX,EAX
10002bbb  0f8576010000         JNZ 0x10002d37
10002bc1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002bc5  68ccc00010           PUSH 0x1000c0cc
10002bca  6a00                 PUSH 0x0
10002bcc  68d4c00010           PUSH 0x1000c0d4
10002bd1  6a09                 PUSH 0x9
10002bd3  50                   PUSH EAX
10002bd4  8b00                 MOV EAX,dword ptr [EAX]
10002bd6  ff5018               CALL dword ptr [EAX + 0x18]
10002bd9  85c0                 TEST EAX,EAX
10002bdb  0f8556010000         JNZ 0x10002d37
10002be1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002be5  68b8c00010           PUSH 0x1000c0b8
10002bea  6a00                 PUSH 0x0
10002bec  68c4c00010           PUSH 0x1000c0c4
10002bf1  6a09                 PUSH 0x9
10002bf3  50                   PUSH EAX
10002bf4  8b00                 MOV EAX,dword ptr [EAX]
10002bf6  ff5018               CALL dword ptr [EAX + 0x18]
10002bf9  85c0                 TEST EAX,EAX
10002bfb  0f8536010000         JNZ 0x10002d37
10002c01  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002c05  68a4c00010           PUSH 0x1000c0a4
10002c0a  6a00                 PUSH 0x0
10002c0c  68b0c00010           PUSH 0x1000c0b0
10002c11  6a09                 PUSH 0x9
10002c13  50                   PUSH EAX
10002c14  8b00                 MOV EAX,dword ptr [EAX]
10002c16  ff5018               CALL dword ptr [EAX + 0x18]
10002c19  85c0                 TEST EAX,EAX
10002c1b  0f8516010000         JNZ 0x10002d37
10002c21  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002c25  6894c00010           PUSH 0x1000c094
10002c2a  6a00                 PUSH 0x0
10002c2c  68b0c00010           PUSH 0x1000c0b0
10002c31  6a09                 PUSH 0x9
10002c33  50                   PUSH EAX
10002c34  8b00                 MOV EAX,dword ptr [EAX]
10002c36  ff5018               CALL dword ptr [EAX + 0x18]
10002c39  85c0                 TEST EAX,EAX
10002c3b  0f85f6000000         JNZ 0x10002d37
10002c41  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002c45  6880c00010           PUSH 0x1000c080
10002c4a  6a00                 PUSH 0x0
10002c4c  688cc00010           PUSH 0x1000c08c
10002c51  6a09                 PUSH 0x9
10002c53  50                   PUSH EAX
10002c54  8b00                 MOV EAX,dword ptr [EAX]
10002c56  ff5018               CALL dword ptr [EAX + 0x18]
10002c59  85c0                 TEST EAX,EAX
10002c5b  0f85d6000000         JNZ 0x10002d37
10002c61  8d442414             LEA EAX,[ESP + 0x14]
10002c65  50                   PUSH EAX
10002c66  68a0b10010           PUSH 0x1000b1a0
10002c6b  6820b30010           PUSH 0x1000b320
10002c70  55                   PUSH EBP
10002c71  57                   PUSH EDI
10002c72  ffd3                 CALL EBX
10002c74  85c0                 TEST EAX,EAX
10002c76  0f85bb000000         JNZ 0x10002d37
10002c7c  8d4c2418             LEA ECX,[ESP + 0x18]
10002c80  8b15f0b20010         MOV EDX,dword ptr [0x1000b2f0]
10002c86  b8f0b20010           MOV EAX,0x1000b2f0
10002c8b  8911                 MOV dword ptr [ECX],EDX
10002c8d  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002c90  686cc00010           PUSH 0x1000c06c
10002c95  895104               MOV dword ptr [ECX + 0x4],EDX
10002c98  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10002c9b  6a10                 PUSH 0x10
10002c9d  8b400c               MOV EAX,dword ptr [EAX + 0xc]
10002ca0  895108               MOV dword ptr [ECX + 0x8],EDX
10002ca3  89410c               MOV dword ptr [ECX + 0xc],EAX
10002ca6  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002caa  8d4c2420             LEA ECX,[ESP + 0x20]
10002cae  51                   PUSH ECX
10002caf  6a08                 PUSH 0x8
10002cb1  50                   PUSH EAX
10002cb2  8b00                 MOV EAX,dword ptr [EAX]
10002cb4  ff5018               CALL dword ptr [EAX + 0x18]
10002cb7  85c0                 TEST EAX,EAX
10002cb9  757c                 JNZ 0x10002d37
10002cbb  8d442414             LEA EAX,[ESP + 0x14]
10002cbf  50                   PUSH EAX
10002cc0  68b0b10010           PUSH 0x1000b1b0
10002cc5  6820b30010           PUSH 0x1000b320
10002cca  55                   PUSH EBP
10002ccb  57                   PUSH EDI
10002ccc  ffd3                 CALL EBX
10002cce  85c0                 TEST EAX,EAX
10002cd0  7565                 JNZ 0x10002d37
10002cd2  a1f0b20010           MOV EAX,[0x1000b2f0]
10002cd7  8b1df4b20010         MOV EBX,dword ptr [0x1000b2f4]
10002cdd  8b2df8b20010         MOV EBP,dword ptr [0x1000b2f8]
10002ce3  b9f0b20010           MOV ECX,0x1000b2f0
10002ce8  8d542418             LEA EDX,[ESP + 0x18]
10002cec  6858c00010           PUSH 0x1000c058
10002cf1  6a10                 PUSH 0x10
10002cf3  8902                 MOV dword ptr [EDX],EAX
10002cf5  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10002cf8  895a04               MOV dword ptr [EDX + 0x4],EBX
10002cfb  896a08               MOV dword ptr [EDX + 0x8],EBP
10002cfe  89420c               MOV dword ptr [EDX + 0xc],EAX
10002d01  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002d05  8d542420             LEA EDX,[ESP + 0x20]
10002d09  8b18                 MOV EBX,dword ptr [EAX]
10002d0b  52                   PUSH EDX
10002d0c  6a08                 PUSH 0x8
10002d0e  50                   PUSH EAX
10002d0f  ff5318               CALL dword ptr [EBX + 0x18]
10002d12  85c0                 TEST EAX,EAX
10002d14  7521                 JNZ 0x10002d37
10002d16  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002d1a  6850c00010           PUSH 0x1000c050
10002d1f  8d4c2417             LEA ECX,[ESP + 0x17]
10002d23  6a01                 PUSH 0x1
10002d25  c644241b01           MOV byte ptr [ESP + 0x1b],0x1
10002d2a  51                   PUSH ECX
10002d2b  8b18                 MOV EBX,dword ptr [EAX]
10002d2d  6a06                 PUSH 0x6
10002d2f  50                   PUSH EAX
10002d30  ff5318               CALL dword ptr [EBX + 0x18]
10002d33  85c0                 TEST EAX,EAX
10002d35  7402                 JZ 0x10002d39
10002d37  8bf0                 MOV ESI,EAX
10002d39  8bc6                 MOV EAX,ESI
10002d3b  5d                   POP EBP
10002d3c  5f                   POP EDI
10002d3d  5e                   POP ESI
10002d3e  5b                   POP EBX
10002d3f  83c428               ADD ESP,0x28
10002d42  c20c00               RET 0xc
; undefined 11 bytes at 10002d45

; ==== FUNCTION FUN_10002d50 entry=10002d50 sig=undefined4 * __thiscall FUN_10002d50(void * this, undefined4 * param_1)
10002d50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002d54  c70140b30010         MOV dword ptr [ECX],0x1000b340
10002d5a  c70000000000         MOV dword ptr [EAX],0x0
10002d60  8bc1                 MOV EAX,ECX
10002d62  c20400               RET 0x4
; undefined 11 bytes at 10002d65

; ==== FUNCTION FUN_10002d70 entry=10002d70 sig=undefined __fastcall FUN_10002d70(undefined4 * param_1)
10002d70  c70140b30010         MOV dword ptr [ECX],0x1000b340
10002d76  c3                   RET
; undefined 9 bytes at 10002d77

; ==== FUNCTION FUN_10002d80 entry=10002d80 sig=undefined __stdcall FUN_10002d80(int param_1, undefined4 param_2, undefined4 param_3)
10002d80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002d84  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002d88  52                   PUSH EDX
10002d89  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002d8c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002d90  50                   PUSH EAX
10002d91  51                   PUSH ECX
10002d92  8b01                 MOV EAX,dword ptr [ECX]
10002d94  ff10                 CALL dword ptr [EAX]
10002d96  c20c00               RET 0xc
; undefined 7 bytes at 10002d99

; ==== FUNCTION FUN_10002da0 entry=10002da0 sig=undefined __stdcall FUN_10002da0(int param_1)
10002da0  56                   PUSH ESI
10002da1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002da5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002da8  50                   PUSH EAX
10002da9  8b00                 MOV EAX,dword ptr [EAX]
10002dab  ff5004               CALL dword ptr [EAX + 0x4]
10002dae  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002db1  40                   INC EAX
10002db2  894608               MOV dword ptr [ESI + 0x8],EAX
10002db5  5e                   POP ESI
10002db6  c20400               RET 0x4
; undefined 7 bytes at 10002db9

; ==== FUNCTION FUN_10002dc0 entry=10002dc0 sig=int __stdcall FUN_10002dc0(undefined4 * param_1)
10002dc0  53                   PUSH EBX
10002dc1  56                   PUSH ESI
10002dc2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002dc6  57                   PUSH EDI
10002dc7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10002dca  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10002dcd  4e                   DEC ESI
10002dce  897308               MOV dword ptr [EBX + 0x8],ESI
10002dd1  7524                 JNZ 0x10002df7
10002dd3  85db                 TEST EBX,EBX
10002dd5  7407                 JZ 0x10002dde
10002dd7  8bcb                 MOV ECX,EBX
10002dd9  e892ffffff           CALL 0x10002d70
10002dde  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002de1  50                   PUSH EAX
10002de2  53                   PUSH EBX
10002de3  e818f8ffff           CALL 0x10002600
10002de8  83c408               ADD ESP,0x8
10002deb  ff0d48c00010         DEC dword ptr [0x1000c048]
10002df1  8b07                 MOV EAX,dword ptr [EDI]
10002df3  57                   PUSH EDI
10002df4  ff5008               CALL dword ptr [EAX + 0x8]
10002df7  57                   PUSH EDI
10002df8  8b07                 MOV EAX,dword ptr [EDI]
10002dfa  ff5008               CALL dword ptr [EAX + 0x8]
10002dfd  8bc6                 MOV EAX,ESI
10002dff  5f                   POP EDI
10002e00  5e                   POP ESI
10002e01  5b                   POP EBX
10002e02  c20400               RET 0x4
; undefined 11 bytes at 10002e05

; ==== FUNCTION FUN_10002e10 entry=10002e10 sig=int __stdcall FUN_10002e10(int * param_1, undefined4 * param_2)
10002e10  83ec04               SUB ESP,0x4
10002e13  c744240000000000     MOV dword ptr [ESP],0x0
10002e1b  53                   PUSH EBX
10002e1c  56                   PUSH ESI
10002e1d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10002e21  57                   PUSH EDI
10002e22  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002e25  50                   PUSH EAX
10002e26  6a0c                 PUSH 0xc
10002e28  e883f7ffff           CALL 0x100025b0
10002e2d  83c408               ADD ESP,0x8
10002e30  8bf8                 MOV EDI,EAX
10002e32  85ff                 TEST EDI,EDI
10002e34  742d                 JZ 0x10002e63
10002e36  56                   PUSH ESI
10002e37  897704               MOV dword ptr [EDI + 0x4],ESI
10002e3a  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10002e41  8b06                 MOV EAX,dword ptr [ESI]
10002e43  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002e46  ffd3                 CALL EBX
10002e48  56                   PUSH ESI
10002e49  ffd3                 CALL EBX
10002e4b  ff0548c00010         INC dword ptr [0x1000c048]
10002e51  85ff                 TEST EDI,EDI
10002e53  740e                 JZ 0x10002e63
10002e55  8d44240c             LEA EAX,[ESP + 0xc]
10002e59  8bcf                 MOV ECX,EDI
10002e5b  50                   PUSH EAX
10002e5c  e8effeffff           CALL 0x10002d50
10002e61  eb02                 JMP 0x10002e65
10002e63  33c0                 XOR EAX,EAX
10002e65  85c0                 TEST EAX,EAX
10002e67  7411                 JZ 0x10002e7a
10002e69  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10002e6e  7412                 JZ 0x10002e82
10002e70  50                   PUSH EAX
10002e71  8b00                 MOV EAX,dword ptr [EAX]
10002e73  ff5008               CALL dword ptr [EAX + 0x8]
10002e76  33c0                 XOR EAX,EAX
10002e78  eb08                 JMP 0x10002e82
10002e7a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002e82  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002e86  8901                 MOV dword ptr [ECX],EAX
10002e88  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002e8c  5f                   POP EDI
10002e8d  5e                   POP ESI
10002e8e  5b                   POP EBX
10002e8f  83c404               ADD ESP,0x4
10002e92  c20800               RET 0x8
; undefined 11 bytes at 10002e95

; ==== FUNCTION FUN_10002ea0 entry=10002ea0 sig=undefined __stdcall FUN_10002ea0(int param_1, undefined4 param_2, undefined4 param_3)
10002ea0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002ea4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002ea8  52                   PUSH EDX
10002ea9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002eac  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002eb0  50                   PUSH EAX
10002eb1  51                   PUSH ECX
10002eb2  8b01                 MOV EAX,dword ptr [ECX]
10002eb4  ff10                 CALL dword ptr [EAX]
10002eb6  c20c00               RET 0xc
; undefined 7 bytes at 10002eb9

; ==== FUNCTION FUN_10002ec0 entry=10002ec0 sig=undefined __stdcall FUN_10002ec0(int param_1)
10002ec0  56                   PUSH ESI
10002ec1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002ec5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002ec8  50                   PUSH EAX
10002ec9  8b00                 MOV EAX,dword ptr [EAX]
10002ecb  ff5004               CALL dword ptr [EAX + 0x4]
10002ece  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002ed1  40                   INC EAX
10002ed2  894608               MOV dword ptr [ESI + 0x8],EAX
10002ed5  5e                   POP ESI
10002ed6  c20400               RET 0x4
; undefined 7 bytes at 10002ed9

; ==== FUNCTION FUN_10002ee0 entry=10002ee0 sig=int __stdcall FUN_10002ee0(undefined4 * param_1)
10002ee0  53                   PUSH EBX
10002ee1  56                   PUSH ESI
10002ee2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002ee6  57                   PUSH EDI
10002ee7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10002eea  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10002eed  4e                   DEC ESI
10002eee  897308               MOV dword ptr [EBX + 0x8],ESI
10002ef1  7524                 JNZ 0x10002f17
10002ef3  85db                 TEST EBX,EBX
10002ef5  7407                 JZ 0x10002efe
10002ef7  8bcb                 MOV ECX,EBX
10002ef9  e8e2000000           CALL 0x10002fe0
10002efe  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002f01  50                   PUSH EAX
10002f02  53                   PUSH EBX
10002f03  e8f8f6ffff           CALL 0x10002600
10002f08  83c408               ADD ESP,0x8
10002f0b  ff0d48c00010         DEC dword ptr [0x1000c048]
10002f11  8b07                 MOV EAX,dword ptr [EDI]
10002f13  57                   PUSH EDI
10002f14  ff5008               CALL dword ptr [EAX + 0x8]
10002f17  57                   PUSH EDI
10002f18  8b07                 MOV EAX,dword ptr [EDI]
10002f1a  ff5008               CALL dword ptr [EAX + 0x8]
10002f1d  8bc6                 MOV EAX,ESI
10002f1f  5f                   POP EDI
10002f20  5e                   POP ESI
10002f21  5b                   POP EBX
10002f22  c20400               RET 0x4
; undefined 11 bytes at 10002f25

; ==== FUNCTION FUN_10002f30 entry=10002f30 sig=int __stdcall FUN_10002f30(int * param_1, undefined4 * param_2)
10002f30  83ec04               SUB ESP,0x4
10002f33  c744240000000000     MOV dword ptr [ESP],0x0
10002f3b  53                   PUSH EBX
10002f3c  56                   PUSH ESI
10002f3d  57                   PUSH EDI
10002f3e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002f42  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002f45  50                   PUSH EAX
10002f46  6a10                 PUSH 0x10
10002f48  e863f6ffff           CALL 0x100025b0
10002f4d  83c408               ADD ESP,0x8
10002f50  8bf0                 MOV ESI,EAX
10002f52  85f6                 TEST ESI,ESI
10002f54  742d                 JZ 0x10002f83
10002f56  57                   PUSH EDI
10002f57  897e04               MOV dword ptr [ESI + 0x4],EDI
10002f5a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10002f61  8b07                 MOV EAX,dword ptr [EDI]
10002f63  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002f66  ffd3                 CALL EBX
10002f68  57                   PUSH EDI
10002f69  ffd3                 CALL EBX
10002f6b  ff0548c00010         INC dword ptr [0x1000c048]
10002f71  85f6                 TEST ESI,ESI
10002f73  740e                 JZ 0x10002f83
10002f75  8d44240c             LEA EAX,[ESP + 0xc]
10002f79  8bce                 MOV ECX,ESI
10002f7b  50                   PUSH EAX
10002f7c  e83f000000           CALL 0x10002fc0
10002f81  eb02                 JMP 0x10002f85
10002f83  33c0                 XOR EAX,EAX
10002f85  85c0                 TEST EAX,EAX
10002f87  7411                 JZ 0x10002f9a
10002f89  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10002f8e  7412                 JZ 0x10002fa2
10002f90  50                   PUSH EAX
10002f91  8b00                 MOV EAX,dword ptr [EAX]
10002f93  ff5008               CALL dword ptr [EAX + 0x8]
10002f96  33c0                 XOR EAX,EAX
10002f98  eb08                 JMP 0x10002fa2
10002f9a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002fa2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002fa6  8901                 MOV dword ptr [ECX],EAX
10002fa8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002fac  5f                   POP EDI
10002fad  5e                   POP ESI
10002fae  5b                   POP EBX
10002faf  83c404               ADD ESP,0x4
10002fb2  c20800               RET 0x8
; undefined 11 bytes at 10002fb5

; ==== FUNCTION FUN_10002fc0 entry=10002fc0 sig=undefined4 * __thiscall FUN_10002fc0(void * this, undefined4 * param_1)
10002fc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002fc4  c70150b30010         MOV dword ptr [ECX],0x1000b350
10002fca  c7410c00000000       MOV dword ptr [ECX + 0xc],0x0
10002fd1  c70000000000         MOV dword ptr [EAX],0x0
10002fd7  8bc1                 MOV EAX,ECX
10002fd9  c20400               RET 0x4
; undefined 4 bytes at 10002fdc

; ==== FUNCTION FUN_10002fe0 entry=10002fe0 sig=undefined __fastcall FUN_10002fe0(undefined4 * param_1)
10002fe0  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10002fe3  c70150b30010         MOV dword ptr [ECX],0x1000b350
10002fe9  85c0                 TEST EAX,EAX
10002feb  7406                 JZ 0x10002ff3
10002fed  50                   PUSH EAX
10002fee  8b00                 MOV EAX,dword ptr [EAX]
10002ff0  ff5008               CALL dword ptr [EAX + 0x8]
10002ff3  c3                   RET
; undefined 12 bytes at 10002ff4

; ==== FUNCTION FUN_10003000 entry=10003000 sig=undefined4 __stdcall FUN_10003000(void)
10003000  33c0                 XOR EAX,EAX
10003002  c20800               RET 0x8
; undefined 11 bytes at 10003005

; ==== FUNCTION FUN_10003010 entry=10003010 sig=int __stdcall FUN_10003010(int * param_1, undefined4 param_2)
10003010  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003014  56                   PUSH ESI
10003015  33f6                 XOR ESI,ESI
10003017  50                   PUSH EAX
10003018  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000301c  50                   PUSH EAX
1000301d  8b00                 MOV EAX,dword ptr [EAX]
1000301f  ff5020               CALL dword ptr [EAX + 0x20]
10003022  85c0                 TEST EAX,EAX
10003024  7402                 JZ 0x10003028
10003026  8bf0                 MOV ESI,EAX
10003028  8bc6                 MOV EAX,ESI
1000302a  5e                   POP ESI
1000302b  c20800               RET 0x8
; undefined 2 bytes at 1000302e

; ==== FUNCTION FUN_10003030 entry=10003030 sig=int __stdcall FUN_10003030(int param_1)
10003030  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003034  83ec04               SUB ESP,0x4
10003037  56                   PUSH ESI
10003038  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000303b  57                   PUSH EDI
1000303c  33f6                 XOR ESI,ESI
1000303e  8d542408             LEA EDX,[ESP + 0x8]
10003042  89742408             MOV dword ptr [ESP + 0x8],ESI
10003046  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10003049  52                   PUSH EDX
1000304a  68a0b20010           PUSH 0x1000b2a0
1000304f  68e0b10010           PUSH 0x1000b1e0
10003054  50                   PUSH EAX
10003055  8b38                 MOV EDI,dword ptr [EAX]
10003057  ff570c               CALL dword ptr [EDI + 0xc]
1000305a  85c0                 TEST EAX,EAX
1000305c  7408                 JZ 0x10003066
1000305e  8bf0                 MOV ESI,EAX
10003060  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003064  eb15                 JMP 0x1000307b
10003066  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000306a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000306e  57                   PUSH EDI
1000306f  50                   PUSH EAX
10003070  8b00                 MOV EAX,dword ptr [EAX]
10003072  ff500c               CALL dword ptr [EAX + 0xc]
10003075  85c0                 TEST EAX,EAX
10003077  7414                 JZ 0x1000308d
10003079  8bf0                 MOV ESI,EAX
1000307b  8b07                 MOV EAX,dword ptr [EDI]
1000307d  85c0                 TEST EAX,EAX
1000307f  7406                 JZ 0x10003087
10003081  50                   PUSH EAX
10003082  8b00                 MOV EAX,dword ptr [EAX]
10003084  ff5008               CALL dword ptr [EAX + 0x8]
10003087  c70700000000         MOV dword ptr [EDI],0x0
1000308d  837c240800           CMP dword ptr [ESP + 0x8],0x0
10003092  740a                 JZ 0x1000309e
10003094  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003098  50                   PUSH EAX
10003099  8b38                 MOV EDI,dword ptr [EAX]
1000309b  ff5708               CALL dword ptr [EDI + 0x8]
1000309e  8bc6                 MOV EAX,ESI
100030a0  5f                   POP EDI
100030a1  5e                   POP ESI
100030a2  83c404               ADD ESP,0x4
100030a5  c20800               RET 0x8
; undefined 8 bytes at 100030a8

; ==== FUNCTION FUN_100030b0 entry=100030b0 sig=undefined4 __stdcall FUN_100030b0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
100030b0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100030b4  c70000000000         MOV dword ptr [EAX],0x0
100030ba  b801000480           MOV EAX,0x80040001
100030bf  c20c00               RET 0xc
; undefined 14 bytes at 100030c2

; ==== FUNCTION FUN_100030d0 entry=100030d0 sig=undefined4 __stdcall FUN_100030d0(void)
100030d0  33c0                 XOR EAX,EAX
100030d2  c20c00               RET 0xc
; undefined 11 bytes at 100030d5

; ==== FUNCTION FUN_100030e0 entry=100030e0 sig=undefined4 __stdcall FUN_100030e0(int param_1, int * param_2)
100030e0  56                   PUSH ESI
100030e1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100030e5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100030e8  85c0                 TEST EAX,EAX
100030ea  7406                 JZ 0x100030f2
100030ec  50                   PUSH EAX
100030ed  8b00                 MOV EAX,dword ptr [EAX]
100030ef  ff5008               CALL dword ptr [EAX + 0x8]
100030f2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100030f6  89460c               MOV dword ptr [ESI + 0xc],EAX
100030f9  85c0                 TEST EAX,EAX
100030fb  7406                 JZ 0x10003103
100030fd  50                   PUSH EAX
100030fe  8b00                 MOV EAX,dword ptr [EAX]
10003100  ff5004               CALL dword ptr [EAX + 0x4]
10003103  33c0                 XOR EAX,EAX
10003105  5e                   POP ESI
10003106  c20800               RET 0x8
; undefined 7 bytes at 10003109

; ==== FUNCTION FUN_10003110 entry=10003110 sig=undefined4 __stdcall FUN_10003110(undefined4 param_1, undefined4 * param_2)
10003110  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003114  c70000000000         MOV dword ptr [EAX],0x0
1000311a  b801000480           MOV EAX,0x80040001
1000311f  c20800               RET 0x8
; undefined 14 bytes at 10003122

; ==== FUNCTION FUN_10003130 entry=10003130 sig=undefined4 __stdcall FUN_10003130(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
10003130  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003134  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003138  c60000               MOV byte ptr [EAX],0x0
1000313b  b801000480           MOV EAX,0x80040001
10003140  c70100000000         MOV dword ptr [ECX],0x0
10003146  c21000               RET 0x10
; undefined 7 bytes at 10003149

; ==== FUNCTION FUN_10003150 entry=10003150 sig=undefined4 __stdcall FUN_10003150(void)
10003150  b801000480           MOV EAX,0x80040001
10003155  c20800               RET 0x8
; undefined 8 bytes at 10003158

; ==== FUNCTION FUN_10003160 entry=10003160 sig=undefined4 __stdcall FUN_10003160(undefined4 param_1, undefined4 * param_2)
10003160  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003164  c70001000000         MOV dword ptr [EAX],0x1
1000316a  33c0                 XOR EAX,EAX
1000316c  c20800               RET 0x8
; undefined 1 bytes at 1000316f

; ==== FUNCTION FUN_10003170 entry=10003170 sig=undefined4 __stdcall FUN_10003170(undefined4 param_1, int param_2, undefined4 * param_3)
10003170  56                   PUSH ESI
10003171  33c0                 XOR EAX,EAX
10003173  3944240c             CMP dword ptr [ESP + 0xc],EAX
10003177  7409                 JZ 0x10003182
10003179  b801000480           MOV EAX,0x80040001
1000317e  5e                   POP ESI
1000317f  c20c00               RET 0xc
10003182  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003186  8b0df0b20010         MOV ECX,dword ptr [0x1000b2f0]
1000318c  baf0b20010           MOV EDX,0x1000b2f0
10003191  890e                 MOV dword ptr [ESI],ECX
10003193  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10003196  894e04               MOV dword ptr [ESI + 0x4],ECX
10003199  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
1000319c  894e08               MOV dword ptr [ESI + 0x8],ECX
1000319f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100031a2  89560c               MOV dword ptr [ESI + 0xc],EDX
100031a5  5e                   POP ESI
100031a6  c20c00               RET 0xc
; undefined 7 bytes at 100031a9

; ==== FUNCTION FUN_100031b0 entry=100031b0 sig=uint __stdcall FUN_100031b0(void * param_1, int * param_2, int * param_3)
100031b0  64a100000000         MOV EAX,FS:[0x0]
100031b6  55                   PUSH EBP
100031b7  8bec                 MOV EBP,ESP
100031b9  6aff                 PUSH -0x1
100031bb  6889340010           PUSH 0x10003489
100031c0  50                   PUSH EAX
100031c1  64892500000000       MOV dword ptr FS:[0x0],ESP
100031c8  81ecb4080000         SUB ESP,0x8b4
100031ce  66c745f00800         MOV word ptr [EBP + -0x10],0x8
100031d4  53                   PUSH EBX
100031d5  56                   PUSH ESI
100031d6  57                   PUSH EDI
100031d7  33db                 XOR EBX,EBX
100031d9  895de8               MOV dword ptr [EBP + -0x18],EBX
100031dc  895dcc               MOV dword ptr [EBP + -0x34],EBX
100031df  33ff                 XOR EDI,EDI
100031e1  895dd8               MOV dword ptr [EBP + -0x28],EBX
100031e4  68f0b20010           PUSH 0x1000b2f0
100031e9  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100031ec  50                   PUSH EAX
100031ed  895dec               MOV dword ptr [EBP + -0x14],EBX
100031f0  895de0               MOV dword ptr [EBP + -0x20],EBX
100031f3  885df3               MOV byte ptr [EBP + -0xd],BL
100031f6  e875f3ffff           CALL 0x10002570
100031fb  85c0                 TEST EAX,EAX
100031fd  750a                 JNZ 0x10003209
100031ff  bb01000480           MOV EBX,0x80040001
10003204  e9ed010000           JMP 0x100033f6
10003209  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000320c  8d4dec               LEA ECX,[EBP + -0x14]
1000320f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003212  51                   PUSH ECX
10003213  6870b00010           PUSH 0x1000b070
10003218  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000321b  50                   PUSH EAX
1000321c  8b00                 MOV EAX,dword ptr [EAX]
1000321e  ff10                 CALL dword ptr [EAX]
10003220  85c0                 TEST EAX,EAX
10003222  0f85cc010000         JNZ 0x100033f4
10003228  8d45e8               LEA EAX,[EBP + -0x18]
1000322b  8bce                 MOV ECX,ESI
1000322d  50                   PUSH EAX
1000322e  e86d020000           CALL 0x100034a0
10003233  85c0                 TEST EAX,EAX
10003235  0f85b9010000         JNZ 0x100033f4
1000323b  6814020000           PUSH 0x214
10003240  e85b220000           CALL 0x100054a0
10003245  8945dc               MOV dword ptr [EBP + -0x24],EAX
10003248  83c404               ADD ESP,0x4
1000324b  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10003252  8bf0                 MOV ESI,EAX
10003254  85f6                 TEST ESI,ESI
10003256  7414                 JZ 0x1000326c
10003258  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000325b  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
1000325e  50                   PUSH EAX
1000325f  51                   PUSH ECX
10003260  8bce                 MOV ECX,ESI
10003262  e8a90f0000           CALL 0x10004210
10003267  8945e4               MOV dword ptr [EBP + -0x1c],EAX
1000326a  eb07                 JMP 0x10003273
1000326c  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
10003273  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000327a  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
1000327d  8945d8               MOV dword ptr [EBP + -0x28],EAX
10003280  85c0                 TEST EAX,EAX
10003282  750a                 JNZ 0x1000328e
10003284  bb02000480           MOV EBX,0x80040002
10003289  e968010000           JMP 0x100033f6
1000328e  8d8568ffffff         LEA EAX,[EBP + 0xffffff68]
10003294  8d4dac               LEA ECX,[EBP + -0x54]
10003297  50                   PUSH EAX
10003298  8d55f0               LEA EDX,[EBP + -0x10]
1000329b  51                   PUSH ECX
1000329c  8d8540f7ffff         LEA EAX,[EBP + 0xfffff740]
100032a2  52                   PUSH EDX
100032a3  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
100032a6  50                   PUSH EAX
100032a7  e804100000           CALL 0x100042b0
100032ac  85c0                 TEST EAX,EAX
100032ae  0f8540010000         JNZ 0x100033f4
100032b4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100032b7  8d55cc               LEA EDX,[EBP + -0x34]
100032ba  52                   PUSH EDX
100032bb  6a01                 PUSH 0x1
100032bd  8b08                 MOV ECX,dword ptr [EAX]
100032bf  6a01                 PUSH 0x1
100032c1  8d856cffffff         LEA EAX,[EBP + 0xffffff6c]
100032c7  8d55ac               LEA EDX,[EBP + -0x54]
100032ca  50                   PUSH EAX
100032cb  894dd4               MOV dword ptr [EBP + -0x2c],ECX
100032ce  0fbf45f0             MOVSX EAX,word ptr [EBP + -0x10]
100032d2  8b8d68ffffff         MOV ECX,dword ptr [EBP + 0xffffff68]
100032d8  8b75d4               MOV ESI,dword ptr [EBP + -0x2c]
100032db  51                   PUSH ECX
100032dc  52                   PUSH EDX
100032dd  50                   PUSH EAX
100032de  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100032e1  51                   PUSH ECX
100032e2  ff5614               CALL dword ptr [ESI + 0x14]
100032e5  85c0                 TEST EAX,EAX
100032e7  0f8507010000         JNZ 0x100033f4
100032ed  8b45ac               MOV EAX,dword ptr [EBP + -0x54]
100032f0  8b956cffffff         MOV EDX,dword ptr [EBP + 0xffffff6c]
100032f6  8b8d70ffffff         MOV ECX,dword ptr [EBP + 0xffffff70]
100032fc  898554f7ffff         MOV dword ptr [EBP + 0xfffff754],EAX
10003302  899540f7ffff         MOV dword ptr [EBP + 0xfffff740],EDX
10003308  8d9540f7ffff         LEA EDX,[EBP + 0xfffff740]
1000330e  52                   PUSH EDX
1000330f  898d44f7ffff         MOV dword ptr [EBP + 0xfffff744],ECX
10003315  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10003318  e853120000           CALL 0x10004570
1000331d  85c0                 TEST EAX,EAX
1000331f  0f85cf000000         JNZ 0x100033f4
10003325  8b8550f7ffff         MOV EAX,dword ptr [EBP + 0xfffff750]
1000332b  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
1000332e  50                   PUSH EAX
1000332f  51                   PUSH ECX
10003330  8b01                 MOV EAX,dword ptr [ECX]
10003332  ff5010               CALL dword ptr [EAX + 0x10]
10003335  8945e0               MOV dword ptr [EBP + -0x20],EAX
10003338  85c0                 TEST EAX,EAX
1000333a  750a                 JNZ 0x10003346
1000333c  bb02000480           MOV EBX,0x80040002
10003341  e9b0000000           JMP 0x100033f6
10003346  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
10003349  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
1000334c  50                   PUSH EAX
1000334d  51                   PUSH ECX
1000334e  8b01                 MOV EAX,dword ptr [ECX]
10003350  ff5020               CALL dword ptr [EAX + 0x20]
10003353  8bf8                 MOV EDI,EAX
10003355  85ff                 TEST EDI,EDI
10003357  750a                 JNZ 0x10003363
10003359  bb02000480           MOV EBX,0x80040002
1000335e  e993000000           JMP 0x100033f6
10003363  8d8540f7ffff         LEA EAX,[EBP + 0xfffff740]
10003369  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
1000336c  50                   PUSH EAX
1000336d  8b75d4               MOV ESI,dword ptr [EBP + -0x2c]
10003370  51                   PUSH ECX
10003371  ff5618               CALL dword ptr [ESI + 0x18]
10003374  85c0                 TEST EAX,EAX
10003376  757c                 JNZ 0x100033f4
10003378  8d45d0               LEA EAX,[EBP + -0x30]
1000337b  8d8d40f7ffff         LEA ECX,[EBP + 0xfffff740]
10003381  c645f301             MOV byte ptr [EBP + -0xd],0x1
10003385  50                   PUSH EAX
10003386  51                   PUSH ECX
10003387  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
1000338a  e881110000           CALL 0x10004510
1000338f  85c0                 TEST EAX,EAX
10003391  7561                 JNZ 0x100033f4
10003393  83bd40f7ffff00       CMP dword ptr [EBP + 0xfffff740],0x0
1000339a  66c745de0000         MOV word ptr [EBP + -0x22],0x0
100033a0  7e44                 JLE 0x100033e6
100033a2  57                   PUSH EDI
100033a3  8d8540f7ffff         LEA EAX,[EBP + 0xfffff740]
100033a9  50                   PUSH EAX
100033aa  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
100033ad  0fbf75de             MOVSX ESI,word ptr [EBP + -0x22]
100033b1  51                   PUSH ECX
100033b2  56                   PUSH ESI
100033b3  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
100033b6  e835120000           CALL 0x100045f0
100033bb  85c0                 TEST EAX,EAX
100033bd  7535                 JNZ 0x100033f4
100033bf  8b8550f7ffff         MOV EAX,dword ptr [EBP + 0xfffff750]
100033c5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100033c8  50                   PUSH EAX
100033c9  57                   PUSH EDI
100033ca  56                   PUSH ESI
100033cb  51                   PUSH ECX
100033cc  8b75d4               MOV ESI,dword ptr [EBP + -0x2c]
100033cf  ff561c               CALL dword ptr [ESI + 0x1c]
100033d2  85c0                 TEST EAX,EAX
100033d4  751e                 JNZ 0x100033f4
100033d6  66ff45de             INC word ptr [EBP + -0x22]
100033da  0fbf45de             MOVSX EAX,word ptr [EBP + -0x22]
100033de  3b8540f7ffff         CMP EAX,dword ptr [EBP + 0xfffff740]
100033e4  7cbc                 JL 0x100033a2
100033e6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100033e9  8b75d4               MOV ESI,dword ptr [EBP + -0x2c]
100033ec  50                   PUSH EAX
100033ed  ff5620               CALL dword ptr [ESI + 0x20]
100033f0  85c0                 TEST EAX,EAX
100033f2  741b                 JZ 0x1000340f
100033f4  8bd8                 MOV EBX,EAX
100033f6  807df300             CMP byte ptr [EBP + -0xd],0x0
100033fa  7409                 JZ 0x10003405
100033fc  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100033ff  50                   PUSH EAX
10003400  8b30                 MOV ESI,dword ptr [EAX]
10003402  ff5620               CALL dword ptr [ESI + 0x20]
10003405  81fb54000480         CMP EBX,0x80040054
1000340b  7502                 JNZ 0x1000340f
1000340d  33db                 XOR EBX,EBX
1000340f  837de800             CMP dword ptr [EBP + -0x18],0x0
10003413  7412                 JZ 0x10003427
10003415  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
10003418  50                   PUSH EAX
10003419  8b30                 MOV ESI,dword ptr [EAX]
1000341b  ff5610               CALL dword ptr [ESI + 0x10]
1000341e  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10003421  51                   PUSH ECX
10003422  8b01                 MOV EAX,dword ptr [ECX]
10003424  ff5008               CALL dword ptr [EAX + 0x8]
10003427  837dd800             CMP dword ptr [EBP + -0x28],0x0
1000342b  7414                 JZ 0x10003441
1000342d  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
10003430  e82b0e0000           CALL 0x10004260
10003435  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10003438  50                   PUSH EAX
10003439  e8621c0000           CALL 0x100050a0
1000343e  83c404               ADD ESP,0x4
10003441  837dec00             CMP dword ptr [EBP + -0x14],0x0
10003445  742d                 JZ 0x10003474
10003447  837de000             CMP dword ptr [EBP + -0x20],0x0
1000344b  741e                 JZ 0x1000346b
1000344d  85ff                 TEST EDI,EDI
1000344f  740d                 JZ 0x1000345e
10003451  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
10003454  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
10003457  50                   PUSH EAX
10003458  51                   PUSH ECX
10003459  8b01                 MOV EAX,dword ptr [ECX]
1000345b  ff5024               CALL dword ptr [EAX + 0x24]
1000345e  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
10003461  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
10003464  50                   PUSH EAX
10003465  51                   PUSH ECX
10003466  8b01                 MOV EAX,dword ptr [ECX]
10003468  ff5014               CALL dword ptr [EAX + 0x14]
1000346b  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000346e  50                   PUSH EAX
1000346f  8b30                 MOV ESI,dword ptr [EAX]
10003471  ff5608               CALL dword ptr [ESI + 0x8]
10003474  8bc3                 MOV EAX,EBX
10003476  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10003479  64890d00000000       MOV dword ptr FS:[0x0],ECX
10003480  5f                   POP EDI
10003481  5e                   POP ESI
10003482  5b                   POP EBX
10003483  8be5                 MOV ESP,EBP
10003485  5d                   POP EBP
10003486  c20c00               RET 0xc

; ==== FUNCTION FUN_10003489 entry=10003489 sig=undefined __cdecl FUN_10003489(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10003489  b8b0b70010           MOV EAX,0x1000b7b0
1000348e  e9ed1c0000           JMP 0x10005180

; ==== FUNCTION FUN_10003493 entry=10003493 sig=undefined __stdcall FUN_10003493(void)
10003493  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10003496  50                   PUSH EAX
10003497  e8041c0000           CALL 0x100050a0
1000349c  83c404               ADD ESP,0x4
1000349f  c3                   RET

; ==== FUNCTION FUN_100034a0 entry=100034a0 sig=int __thiscall FUN_100034a0(void * this, undefined4 * param_1)
100034a0  83ec20               SUB ESP,0x20
100034a3  53                   PUSH EBX
100034a4  56                   PUSH ESI
100034a5  57                   PUSH EDI
100034a6  33f6                 XOR ESI,ESI
100034a8  39710c               CMP dword ptr [ECX + 0xc],ESI
100034ab  8bf9                 MOV EDI,ECX
100034ad  89742414             MOV dword ptr [ESP + 0x14],ESI
100034b1  89742410             MOV dword ptr [ESP + 0x10],ESI
100034b5  8974240c             MOV dword ptr [ESP + 0xc],ESI
100034b9  750a                 JNZ 0x100034c5
100034bb  be02000480           MOV ESI,0x80040002
100034c0  e9bb000000           JMP 0x10003580
100034c5  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100034c8  8d4c2414             LEA ECX,[ESP + 0x14]
100034cc  51                   PUSH ECX
100034cd  6880b20010           PUSH 0x1000b280
100034d2  8b4008               MOV EAX,dword ptr [EAX + 0x8]
100034d5  68e0b10010           PUSH 0x1000b1e0
100034da  50                   PUSH EAX
100034db  8b18                 MOV EBX,dword ptr [EAX]
100034dd  ff530c               CALL dword ptr [EBX + 0xc]
100034e0  85c0                 TEST EAX,EAX
100034e2  0f8596000000         JNZ 0x1000357e
100034e8  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100034eb  8d4c2410             LEA ECX,[ESP + 0x10]
100034ef  51                   PUSH ECX
100034f0  6840b20010           PUSH 0x1000b240
100034f5  8b4008               MOV EAX,dword ptr [EAX + 0x8]
100034f8  68e0b10010           PUSH 0x1000b1e0
100034fd  50                   PUSH EAX
100034fe  8b18                 MOV EBX,dword ptr [EAX]
10003500  ff530c               CALL dword ptr [EBX + 0xc]
10003503  85c0                 TEST EAX,EAX
10003505  7577                 JNZ 0x1000357e
10003507  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000350f  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
10003517  8d442418             LEA EAX,[ESP + 0x18]
1000351b  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000351f  c7442424ffffffff     MOV dword ptr [ESP + 0x24],0xffffffff
10003527  c7442428ffffff7f     MOV dword ptr [ESP + 0x28],0x7fffffff
1000352f  66c74424180000       MOV word ptr [ESP + 0x18],0x0
10003536  50                   PUSH EAX
10003537  68d4c00010           PUSH 0x1000c0d4
1000353c  51                   PUSH ECX
1000353d  8b01                 MOV EAX,dword ptr [ECX]
1000353f  ff500c               CALL dword ptr [EAX + 0xc]
10003542  85c0                 TEST EAX,EAX
10003544  7538                 JNZ 0x1000357e
10003546  8d44240c             LEA EAX,[ESP + 0xc]
1000354a  8d4c2418             LEA ECX,[ESP + 0x18]
1000354e  50                   PUSH EAX
1000354f  8b570c               MOV EDX,dword ptr [EDI + 0xc]
10003552  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003556  51                   PUSH ECX
10003557  8b18                 MOV EBX,dword ptr [EAX]
10003559  52                   PUSH EDX
1000355a  50                   PUSH EAX
1000355b  ff5324               CALL dword ptr [EBX + 0x24]
1000355e  85c0                 TEST EAX,EAX
10003560  751c                 JNZ 0x1000357e
10003562  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003566  50                   PUSH EAX
10003567  8b18                 MOV EBX,dword ptr [EAX]
10003569  ff5304               CALL dword ptr [EBX + 0x4]
1000356c  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003570  6a01                 PUSH 0x1
10003572  8b01                 MOV EAX,dword ptr [ECX]
10003574  6a00                 PUSH 0x0
10003576  51                   PUSH ECX
10003577  ff500c               CALL dword ptr [EAX + 0xc]
1000357a  85c0                 TEST EAX,EAX
1000357c  741f                 JZ 0x1000359d
1000357e  8bf0                 MOV ESI,EAX
10003580  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10003585  740a                 JZ 0x10003591
10003587  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000358b  50                   PUSH EAX
1000358c  8b18                 MOV EBX,dword ptr [EAX]
1000358e  ff5308               CALL dword ptr [EBX + 0x8]
10003591  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10003595  c70000000000         MOV dword ptr [EAX],0x0
1000359b  eb12                 JMP 0x100035af
1000359d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100035a1  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100035a5  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
100035ad  8908                 MOV dword ptr [EAX],ECX
100035af  837c241000           CMP dword ptr [ESP + 0x10],0x0
100035b4  740a                 JZ 0x100035c0
100035b6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100035ba  50                   PUSH EAX
100035bb  8b18                 MOV EBX,dword ptr [EAX]
100035bd  ff5308               CALL dword ptr [EBX + 0x8]
100035c0  837c241400           CMP dword ptr [ESP + 0x14],0x0
100035c5  740a                 JZ 0x100035d1
100035c7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100035cb  50                   PUSH EAX
100035cc  8b18                 MOV EBX,dword ptr [EAX]
100035ce  ff5308               CALL dword ptr [EBX + 0x8]
100035d1  8bc6                 MOV EAX,ESI
100035d3  5f                   POP EDI
100035d4  5e                   POP ESI
100035d5  5b                   POP EBX
100035d6  83c420               ADD ESP,0x20
100035d9  c20400               RET 0x4
; undefined 4 bytes at 100035dc

; ==== FUNCTION FUN_100035e0 entry=100035e0 sig=undefined __stdcall FUN_100035e0(int param_1, undefined4 param_2, undefined4 param_3)
100035e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100035e4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100035e8  52                   PUSH EDX
100035e9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100035ec  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100035f0  50                   PUSH EAX
100035f1  51                   PUSH ECX
100035f2  8b01                 MOV EAX,dword ptr [ECX]
100035f4  ff10                 CALL dword ptr [EAX]
100035f6  c20c00               RET 0xc
; undefined 7 bytes at 100035f9

; ==== FUNCTION FUN_10003600 entry=10003600 sig=undefined __stdcall FUN_10003600(int param_1)
10003600  56                   PUSH ESI
10003601  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003605  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003608  50                   PUSH EAX
10003609  8b00                 MOV EAX,dword ptr [EAX]
1000360b  ff5004               CALL dword ptr [EAX + 0x4]
1000360e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003611  40                   INC EAX
10003612  894608               MOV dword ptr [ESI + 0x8],EAX
10003615  5e                   POP ESI
10003616  c20400               RET 0x4
; undefined 7 bytes at 10003619

; ==== FUNCTION FUN_10003620 entry=10003620 sig=int __stdcall FUN_10003620(undefined4 * param_1)
10003620  53                   PUSH EBX
10003621  56                   PUSH ESI
10003622  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003626  57                   PUSH EDI
10003627  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000362a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000362d  4e                   DEC ESI
1000362e  897308               MOV dword ptr [EBX + 0x8],ESI
10003631  7524                 JNZ 0x10003657
10003633  85db                 TEST EBX,EBX
10003635  7407                 JZ 0x1000363e
10003637  8bcb                 MOV ECX,EBX
10003639  e8b2010000           CALL 0x100037f0
1000363e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003641  50                   PUSH EAX
10003642  53                   PUSH EBX
10003643  e8b8efffff           CALL 0x10002600
10003648  83c408               ADD ESP,0x8
1000364b  ff0d48c00010         DEC dword ptr [0x1000c048]
10003651  8b07                 MOV EAX,dword ptr [EDI]
10003653  57                   PUSH EDI
10003654  ff5008               CALL dword ptr [EAX + 0x8]
10003657  57                   PUSH EDI
10003658  8b07                 MOV EAX,dword ptr [EDI]
1000365a  ff5008               CALL dword ptr [EAX + 0x8]
1000365d  8bc6                 MOV EAX,ESI
1000365f  5f                   POP EDI
10003660  5e                   POP ESI
10003661  5b                   POP EBX
10003662  c20400               RET 0x4
; undefined 11 bytes at 10003665

; ==== FUNCTION FUN_10003670 entry=10003670 sig=int __stdcall FUN_10003670(int * param_1, undefined4 * param_2)
10003670  83ec04               SUB ESP,0x4
10003673  c744240000000000     MOV dword ptr [ESP],0x0
1000367b  53                   PUSH EBX
1000367c  56                   PUSH ESI
1000367d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003681  57                   PUSH EDI
10003682  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003685  50                   PUSH EAX
10003686  6a14                 PUSH 0x14
10003688  e823efffff           CALL 0x100025b0
1000368d  83c408               ADD ESP,0x8
10003690  8bf8                 MOV EDI,EAX
10003692  85ff                 TEST EDI,EDI
10003694  742d                 JZ 0x100036c3
10003696  56                   PUSH ESI
10003697  897704               MOV dword ptr [EDI + 0x4],ESI
1000369a  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
100036a1  8b06                 MOV EAX,dword ptr [ESI]
100036a3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100036a6  ffd3                 CALL EBX
100036a8  56                   PUSH ESI
100036a9  ffd3                 CALL EBX
100036ab  ff0548c00010         INC dword ptr [0x1000c048]
100036b1  85ff                 TEST EDI,EDI
100036b3  740e                 JZ 0x100036c3
100036b5  8d44240c             LEA EAX,[ESP + 0xc]
100036b9  8bcf                 MOV ECX,EDI
100036bb  50                   PUSH EAX
100036bc  e83f000000           CALL 0x10003700
100036c1  eb02                 JMP 0x100036c5
100036c3  33c0                 XOR EAX,EAX
100036c5  85c0                 TEST EAX,EAX
100036c7  7411                 JZ 0x100036da
100036c9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100036ce  7412                 JZ 0x100036e2
100036d0  50                   PUSH EAX
100036d1  8b00                 MOV EAX,dword ptr [EAX]
100036d3  ff5008               CALL dword ptr [EAX + 0x8]
100036d6  33c0                 XOR EAX,EAX
100036d8  eb08                 JMP 0x100036e2
100036da  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
100036e2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100036e6  8901                 MOV dword ptr [ECX],EAX
100036e8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100036ec  5f                   POP EDI
100036ed  5e                   POP ESI
100036ee  5b                   POP EBX
100036ef  83c404               ADD ESP,0x4
100036f2  c20800               RET 0x8
; undefined 11 bytes at 100036f5

; ==== FUNCTION FUN_10003700 entry=10003700 sig=undefined4 * __thiscall FUN_10003700(void * this, int * param_1)
10003700  56                   PUSH ESI
10003701  57                   PUSH EDI
10003702  8d4110               LEA EAX,[ECX + 0x10]
10003705  c70190b30010         MOV dword ptr [ECX],0x1000b390
1000370b  8bf1                 MOV ESI,ECX
1000370d  33ff                 XOR EDI,EDI
1000370f  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003712  897e0c               MOV dword ptr [ESI + 0xc],EDI
10003715  50                   PUSH EAX
10003716  8938                 MOV dword ptr [EAX],EDI
10003718  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000371b  52                   PUSH EDX
1000371c  e82f000000           CALL 0x10003750
10003721  83c408               ADD ESP,0x8
10003724  85c0                 TEST EAX,EAX
10003726  7404                 JZ 0x1000372c
10003728  8bf8                 MOV EDI,EAX
1000372a  eb0e                 JMP 0x1000373a
1000372c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000372f  33c9                 XOR ECX,ECX
10003731  894818               MOV dword ptr [EAX + 0x18],ECX
10003734  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003737  89481c               MOV dword ptr [EAX + 0x1c],ECX
1000373a  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000373e  8938                 MOV dword ptr [EAX],EDI
10003740  8bc6                 MOV EAX,ESI
10003742  5f                   POP EDI
10003743  5e                   POP ESI
10003744  c20400               RET 0x4
; undefined 9 bytes at 10003747

; ==== FUNCTION FUN_10003750 entry=10003750 sig=int __cdecl FUN_10003750(int * param_1)
10003750  83ec08               SUB ESP,0x8
10003753  8d442400             LEA EAX,[ESP]
10003757  56                   PUSH ESI
10003758  57                   PUSH EDI
10003759  33f6                 XOR ESI,ESI
1000375b  89742408             MOV dword ptr [ESP + 0x8],ESI
1000375f  50                   PUSH EAX
10003760  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003764  68a0b20010           PUSH 0x1000b2a0
10003769  c744241418000000     MOV dword ptr [ESP + 0x14],0x18
10003771  68e0b10010           PUSH 0x1000b1e0
10003776  8b38                 MOV EDI,dword ptr [EAX]
10003778  50                   PUSH EAX
10003779  ff570c               CALL dword ptr [EDI + 0xc]
1000377c  85c0                 TEST EAX,EAX
1000377e  7408                 JZ 0x10003788
10003780  8bf0                 MOV ESI,EAX
10003782  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10003786  eb2f                 JMP 0x100037b7
10003788  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000378c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003790  57                   PUSH EDI
10003791  50                   PUSH EAX
10003792  8b00                 MOV EAX,dword ptr [EAX]
10003794  ff500c               CALL dword ptr [EAX + 0xc]
10003797  85c0                 TEST EAX,EAX
10003799  751a                 JNZ 0x100037b5
1000379b  8b07                 MOV EAX,dword ptr [EDI]
1000379d  68fcc00010           PUSH 0x1000c0fc
100037a2  8d4c2410             LEA ECX,[ESP + 0x10]
100037a6  6a04                 PUSH 0x4
100037a8  51                   PUSH ECX
100037a9  6a03                 PUSH 0x3
100037ab  50                   PUSH EAX
100037ac  8b00                 MOV EAX,dword ptr [EAX]
100037ae  ff5018               CALL dword ptr [EAX + 0x18]
100037b1  85c0                 TEST EAX,EAX
100037b3  7414                 JZ 0x100037c9
100037b5  8bf0                 MOV ESI,EAX
100037b7  8b07                 MOV EAX,dword ptr [EDI]
100037b9  85c0                 TEST EAX,EAX
100037bb  7406                 JZ 0x100037c3
100037bd  50                   PUSH EAX
100037be  8b00                 MOV EAX,dword ptr [EAX]
100037c0  ff5008               CALL dword ptr [EAX + 0x8]
100037c3  c70700000000         MOV dword ptr [EDI],0x0
100037c9  837c240800           CMP dword ptr [ESP + 0x8],0x0
100037ce  740a                 JZ 0x100037da
100037d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100037d4  50                   PUSH EAX
100037d5  8b38                 MOV EDI,dword ptr [EAX]
100037d7  ff5708               CALL dword ptr [EDI + 0x8]
100037da  8bc6                 MOV EAX,ESI
100037dc  5f                   POP EDI
100037dd  5e                   POP ESI
100037de  83c408               ADD ESP,0x8
100037e1  c3                   RET
; undefined 14 bytes at 100037e2

; ==== FUNCTION FUN_100037f0 entry=100037f0 sig=undefined __fastcall FUN_100037f0(undefined4 * param_1)
100037f0  56                   PUSH ESI
100037f1  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100037f4  c70190b30010         MOV dword ptr [ECX],0x1000b390
100037fa  8bf1                 MOV ESI,ECX
100037fc  85c0                 TEST EAX,EAX
100037fe  7406                 JZ 0x10003806
10003800  50                   PUSH EAX
10003801  8b00                 MOV EAX,dword ptr [EAX]
10003803  ff5008               CALL dword ptr [EAX + 0x8]
10003806  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10003809  85c0                 TEST EAX,EAX
1000380b  7406                 JZ 0x10003813
1000380d  50                   PUSH EAX
1000380e  8b00                 MOV EAX,dword ptr [EAX]
10003810  ff5008               CALL dword ptr [EAX + 0x8]
10003813  5e                   POP ESI
10003814  c3                   RET
; undefined 11 bytes at 10003815

; ==== FUNCTION FUN_10003820 entry=10003820 sig=undefined4 __stdcall FUN_10003820(undefined4 param_1, undefined4 * param_2)
10003820  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003824  c70001000000         MOV dword ptr [EAX],0x1
1000382a  33c0                 XOR EAX,EAX
1000382c  c20800               RET 0x8
; undefined 1 bytes at 1000382f

; ==== FUNCTION FUN_10003830 entry=10003830 sig=undefined4 __stdcall FUN_10003830(undefined4 param_1, int param_2, undefined4 * param_3)
10003830  56                   PUSH ESI
10003831  33c0                 XOR EAX,EAX
10003833  3944240c             CMP dword ptr [ESP + 0xc],EAX
10003837  7409                 JZ 0x10003842
10003839  b801000480           MOV EAX,0x80040001
1000383e  5e                   POP ESI
1000383f  c20c00               RET 0xc
10003842  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003846  8b0df0b20010         MOV ECX,dword ptr [0x1000b2f0]
1000384c  baf0b20010           MOV EDX,0x1000b2f0
10003851  890e                 MOV dword ptr [ESI],ECX
10003853  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10003856  894e04               MOV dword ptr [ESI + 0x4],ECX
10003859  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
1000385c  894e08               MOV dword ptr [ESI + 0x8],ECX
1000385f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10003862  89560c               MOV dword ptr [ESI + 0xc],EDX
10003865  5e                   POP ESI
10003866  c20c00               RET 0xc
; undefined 7 bytes at 10003869

; ==== FUNCTION FUN_10003870 entry=10003870 sig=int __stdcall FUN_10003870(undefined4 param_1, int * param_2)
10003870  83ec18               SUB ESP,0x18
10003873  53                   PUSH EBX
10003874  56                   PUSH ESI
10003875  57                   PUSH EDI
10003876  33db                 XOR EBX,EBX
10003878  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
1000387c  55                   PUSH EBP
1000387d  885c2413             MOV byte ptr [ESP + 0x13],BL
10003881  3bf3                 CMP ESI,EBX
10003883  750a                 JNZ 0x1000388f
10003885  bbc3120480           MOV EBX,0x800412c3
1000388a  e981000000           JMP 0x10003910
1000388f  8d442414             LEA EAX,[ESP + 0x14]
10003893  8b2e                 MOV EBP,dword ptr [ESI]
10003895  50                   PUSH EAX
10003896  56                   PUSH ESI
10003897  ff550c               CALL dword ptr [EBP + 0xc]
1000389a  85c0                 TEST EAX,EAX
1000389c  7404                 JZ 0x100038a2
1000389e  8bd8                 MOV EBX,EAX
100038a0  eb6e                 JMP 0x10003910
100038a2  33ff                 XOR EDI,EDI
100038a4  397c2414             CMP dword ptr [ESP + 0x14],EDI
100038a8  7e37                 JLE 0x100038e1
100038aa  8b06                 MOV EAX,dword ptr [ESI]
100038ac  8b6810               MOV EBP,dword ptr [EAX + 0x10]
100038af  8d442418             LEA EAX,[ESP + 0x18]
100038b3  50                   PUSH EAX
100038b4  57                   PUSH EDI
100038b5  56                   PUSH ESI
100038b6  ffd5                 CALL EBP
100038b8  85c0                 TEST EAX,EAX
100038ba  751c                 JNZ 0x100038d8
100038bc  8d442418             LEA EAX,[ESP + 0x18]
100038c0  68f0b20010           PUSH 0x1000b2f0
100038c5  50                   PUSH EAX
100038c6  e8a5ecffff           CALL 0x10002570
100038cb  85c0                 TEST EAX,EAX
100038cd  750d                 JNZ 0x100038dc
100038cf  47                   INC EDI
100038d0  3b7c2414             CMP EDI,dword ptr [ESP + 0x14]
100038d4  7cd9                 JL 0x100038af
100038d6  eb09                 JMP 0x100038e1
100038d8  8bd8                 MOV EBX,EAX
100038da  eb34                 JMP 0x10003910
100038dc  c644241301           MOV byte ptr [ESP + 0x13],0x1
100038e1  807c241300           CMP byte ptr [ESP + 0x13],0x0
100038e6  7507                 JNZ 0x100038ef
100038e8  bbc3120480           MOV EBX,0x800412c3
100038ed  eb21                 JMP 0x10003910
100038ef  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
100038f3  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100038f6  85c0                 TEST EAX,EAX
100038f8  740d                 JZ 0x10003907
100038fa  50                   PUSH EAX
100038fb  8b00                 MOV EAX,dword ptr [EAX]
100038fd  ff5008               CALL dword ptr [EAX + 0x8]
10003900  c7470c00000000       MOV dword ptr [EDI + 0xc],0x0
10003907  56                   PUSH ESI
10003908  89770c               MOV dword ptr [EDI + 0xc],ESI
1000390b  8b06                 MOV EAX,dword ptr [ESI]
1000390d  ff5004               CALL dword ptr [EAX + 0x4]
10003910  8bc3                 MOV EAX,EBX
10003912  5d                   POP EBP
10003913  5f                   POP EDI
10003914  5e                   POP ESI
10003915  5b                   POP EBX
10003916  83c418               ADD ESP,0x18
10003919  c20800               RET 0x8
; undefined 4 bytes at 1000391c

; ==== FUNCTION FUN_10003920 entry=10003920 sig=int __stdcall FUN_10003920(int param_1, int * param_2)
10003920  83ec04               SUB ESP,0x4
10003923  53                   PUSH EBX
10003924  56                   PUSH ESI
10003925  57                   PUSH EDI
10003926  33f6                 XOR ESI,ESI
10003928  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000392c  55                   PUSH EBP
1000392d  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10003930  85c0                 TEST EAX,EAX
10003932  7406                 JZ 0x1000393a
10003934  50                   PUSH EAX
10003935  8b00                 MOV EAX,dword ptr [EAX]
10003937  ff5008               CALL dword ptr [EAX + 0x8]
1000393a  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000393e  53                   PUSH EBX
1000393f  895f10               MOV dword ptr [EDI + 0x10],EBX
10003942  8b2b                 MOV EBP,dword ptr [EBX]
10003944  ff5504               CALL dword ptr [EBP + 0x4]
10003947  8d442410             LEA EAX,[ESP + 0x10]
1000394b  68fcc00010           PUSH 0x1000c0fc
10003950  6a04                 PUSH 0x4
10003952  50                   PUSH EAX
10003953  6a03                 PUSH 0x3
10003955  53                   PUSH EBX
10003956  ff5514               CALL dword ptr [EBP + 0x14]
10003959  85c0                 TEST EAX,EAX
1000395b  7404                 JZ 0x10003961
1000395d  8bf0                 MOV ESI,EAX
1000395f  eb2c                 JMP 0x1000398d
10003961  837c241020           CMP dword ptr [ESP + 0x10],0x20
10003966  750f                 JNZ 0x10003977
10003968  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000396b  83c704               ADD EDI,0x4
1000396e  c7401801000000       MOV dword ptr [EAX + 0x18],0x1
10003975  eb0d                 JMP 0x10003984
10003977  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000397a  83c704               ADD EDI,0x4
1000397d  c7401800000000       MOV dword ptr [EAX + 0x18],0x0
10003984  8b07                 MOV EAX,dword ptr [EDI]
10003986  c7401c01000000       MOV dword ptr [EAX + 0x1c],0x1
1000398d  8bc6                 MOV EAX,ESI
1000398f  5d                   POP EBP
10003990  5f                   POP EDI
10003991  5e                   POP ESI
10003992  5b                   POP EBX
10003993  83c404               ADD ESP,0x4
10003996  c20800               RET 0x8
; undefined 7 bytes at 10003999

; ==== FUNCTION FUN_100039a0 entry=100039a0 sig=undefined4 __stdcall FUN_100039a0(int param_1, undefined4 * param_2)
100039a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100039a4  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100039a8  8b5110               MOV EDX,dword ptr [ECX + 0x10]
100039ab  8910                 MOV dword ptr [EAX],EDX
100039ad  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100039b0  50                   PUSH EAX
100039b1  8b00                 MOV EAX,dword ptr [EAX]
100039b3  ff5004               CALL dword ptr [EAX + 0x4]
100039b6  33c0                 XOR EAX,EAX
100039b8  c20800               RET 0x8
; undefined 5 bytes at 100039bb

; ==== FUNCTION FUN_100039c0 entry=100039c0 sig=int __stdcall FUN_100039c0(int param_1)
100039c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100039c4  56                   PUSH ESI
100039c5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100039c9  33f6                 XOR ESI,ESI
100039cb  50                   PUSH EAX
100039cc  8b5104               MOV EDX,dword ptr [ECX + 0x4]
100039cf  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100039d2  50                   PUSH EAX
100039d3  e878fdffff           CALL 0x10003750
100039d8  83c408               ADD ESP,0x8
100039db  85c0                 TEST EAX,EAX
100039dd  7402                 JZ 0x100039e1
100039df  8bf0                 MOV ESI,EAX
100039e1  8bc6                 MOV EAX,ESI
100039e3  5e                   POP ESI
100039e4  c20800               RET 0x8
; undefined 9 bytes at 100039e7

; ==== FUNCTION FUN_100039f0 entry=100039f0 sig=int __stdcall FUN_100039f0(int param_1, undefined4 param_2, int * param_3)
100039f0  83ec0c               SUB ESP,0xc
100039f3  53                   PUSH EBX
100039f4  56                   PUSH ESI
100039f5  57                   PUSH EDI
100039f6  33f6                 XOR ESI,ESI
100039f8  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
100039fc  55                   PUSH EBP
100039fd  89742410             MOV dword ptr [ESP + 0x10],ESI
10003a01  3bfe                 CMP EDI,ESI
10003a03  750a                 JNZ 0x10003a0f
10003a05  be01000480           MOV ESI,0x80040001
10003a0a  e9e5000000           JMP 0x10003af4
10003a0f  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
10003a13  8d4c2410             LEA ECX,[ESP + 0x10]
10003a17  51                   PUSH ECX
10003a18  68a0b20010           PUSH 0x1000b2a0
10003a1d  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10003a20  68e0b10010           PUSH 0x1000b1e0
10003a25  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10003a28  50                   PUSH EAX
10003a29  8b28                 MOV EBP,dword ptr [EAX]
10003a2b  ff550c               CALL dword ptr [EBP + 0xc]
10003a2e  85c0                 TEST EAX,EAX
10003a30  0f85bc000000         JNZ 0x10003af2
10003a36  833f00               CMP dword ptr [EDI],0x0
10003a39  7513                 JNZ 0x10003a4e
10003a3b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003a3f  57                   PUSH EDI
10003a40  50                   PUSH EAX
10003a41  8b28                 MOV EBP,dword ptr [EAX]
10003a43  ff550c               CALL dword ptr [EBP + 0xc]
10003a46  85c0                 TEST EAX,EAX
10003a48  0f85a4000000         JNZ 0x10003af2
10003a4e  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10003a51  8d542418             LEA EDX,[ESP + 0x18]
10003a55  52                   PUSH EDX
10003a56  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10003a59  a144c00010           MOV EAX,[0x1000c044]
10003a5e  8b29                 MOV EBP,dword ptr [ECX]
10003a60  50                   PUSH EAX
10003a61  51                   PUSH ECX
10003a62  ff5514               CALL dword ptr [EBP + 0x14]
10003a65  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10003a68  6a00                 PUSH 0x0
10003a6a  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10003a6e  6860110010           PUSH 0x10001160
10003a73  8b5118               MOV EDX,dword ptr [ECX + 0x18]
10003a76  55                   PUSH EBP
10003a77  6a65                 PUSH 0x65
10003a79  89154cc00010         MOV dword ptr [0x1000c04c],EDX
10003a7f  50                   PUSH EAX
10003a80  ff154cf20010         CALL dword ptr [0x1000f24c]
10003a86  8be8                 MOV EBP,EAX
10003a88  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003a8c  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10003a8f  52                   PUSH EDX
10003a90  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10003a93  a144c00010           MOV EAX,[0x1000c044]
10003a98  50                   PUSH EAX
10003a99  51                   PUSH ECX
10003a9a  8b01                 MOV EAX,dword ptr [ECX]
10003a9c  ff5018               CALL dword ptr [EAX + 0x18]
10003a9f  85ed                 TEST EBP,EBP
10003aa1  7407                 JZ 0x10003aaa
10003aa3  be08520480           MOV ESI,0x80045208
10003aa8  eb4a                 JMP 0x10003af4
10003aaa  a14cc00010           MOV EAX,[0x1000c04c]
10003aaf  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10003ab2  894118               MOV dword ptr [ECX + 0x18],EAX
10003ab5  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10003ab8  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10003abb  85c0                 TEST EAX,EAX
10003abd  7407                 JZ 0x10003ac6
10003abf  83f801               CMP EAX,0x1
10003ac2  740c                 JZ 0x10003ad0
10003ac4  eb12                 JMP 0x10003ad8
10003ac6  c744241418000000     MOV dword ptr [ESP + 0x14],0x18
10003ace  eb08                 JMP 0x10003ad8
10003ad0  c744241420000000     MOV dword ptr [ESP + 0x14],0x20
10003ad8  8b07                 MOV EAX,dword ptr [EDI]
10003ada  68fcc00010           PUSH 0x1000c0fc
10003adf  8d4c2418             LEA ECX,[ESP + 0x18]
10003ae3  6a04                 PUSH 0x4
10003ae5  51                   PUSH ECX
10003ae6  8b18                 MOV EBX,dword ptr [EAX]
10003ae8  6a03                 PUSH 0x3
10003aea  50                   PUSH EAX
10003aeb  ff5318               CALL dword ptr [EBX + 0x18]
10003aee  85c0                 TEST EAX,EAX
10003af0  7402                 JZ 0x10003af4
10003af2  8bf0                 MOV ESI,EAX
10003af4  837c241000           CMP dword ptr [ESP + 0x10],0x0
10003af9  740a                 JZ 0x10003b05
10003afb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003aff  50                   PUSH EAX
10003b00  8b18                 MOV EBX,dword ptr [EAX]
10003b02  ff5308               CALL dword ptr [EBX + 0x8]
10003b05  8bc6                 MOV EAX,ESI
10003b07  5d                   POP EBP
10003b08  5f                   POP EDI
10003b09  5e                   POP ESI
10003b0a  5b                   POP EBX
10003b0b  83c40c               ADD ESP,0xc
10003b0e  c20c00               RET 0xc
; undefined 15 bytes at 10003b11

; ==== FUNCTION FUN_10003b20 entry=10003b20 sig=undefined4 __stdcall FUN_10003b20(int param_1, undefined4 * param_2)
10003b20  33c0                 XOR EAX,EAX
10003b22  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003b26  39410c               CMP dword ptr [ECX + 0xc],EAX
10003b29  7508                 JNZ 0x10003b33
10003b2b  b801000480           MOV EAX,0x80040001
10003b30  c20800               RET 0x8
10003b33  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003b37  c701ffffffff         MOV dword ptr [ECX],0xffffffff
10003b3d  c20800               RET 0x8

; ==== FUNCTION FUN_10003b40 entry=10003b40 sig=int __stdcall FUN_10003b40(int * param_1)
10003b40  81ec0c010000         SUB ESP,0x10c
10003b46  53                   PUSH EBX
10003b47  56                   PUSH ESI
10003b48  57                   PUSH EDI
10003b49  33f6                 XOR ESI,ESI
10003b4b  8bbc241c010000       MOV EDI,dword ptr [ESP + 0x11c]
10003b52  8d4c2410             LEA ECX,[ESP + 0x10]
10003b56  89742410             MOV dword ptr [ESP + 0x10],ESI
10003b5a  51                   PUSH ECX
10003b5b  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10003b5e  6880b20010           PUSH 0x1000b280
10003b63  89742414             MOV dword ptr [ESP + 0x14],ESI
10003b67  68e0b10010           PUSH 0x1000b1e0
10003b6c  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10003b6f  50                   PUSH EAX
10003b70  8b18                 MOV EBX,dword ptr [EAX]
10003b72  ff530c               CALL dword ptr [EBX + 0xc]
10003b75  85c0                 TEST EAX,EAX
10003b77  0f8593000000         JNZ 0x10003c10
10003b7d  8b9c2420010000       MOV EBX,dword ptr [ESP + 0x120]
10003b84  833b02               CMP dword ptr [EBX],0x2
10003b87  7548                 JNZ 0x10003bd1
10003b89  8d442414             LEA EAX,[ESP + 0x14]
10003b8d  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10003b90  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003b94  50                   PUSH EAX
10003b95  6804010000           PUSH 0x104
10003b9a  51                   PUSH ECX
10003b9b  52                   PUSH EDX
10003b9c  8b02                 MOV EAX,dword ptr [EDX]
10003b9e  ff5038               CALL dword ptr [EAX + 0x38]
10003ba1  85c0                 TEST EAX,EAX
10003ba3  756b                 JNZ 0x10003c10
10003ba5  8d442414             LEA EAX,[ESP + 0x14]
10003ba9  50                   PUSH EAX
10003baa  e8011a0000           CALL 0x100055b0
10003baf  8d442418             LEA EAX,[ESP + 0x18]
10003bb3  83c404               ADD ESP,0x4
10003bb6  6818c10010           PUSH 0x1000c118
10003bbb  50                   PUSH EAX
10003bbc  e8cf190000           CALL 0x10005590
10003bc1  83c408               ADD ESP,0x8
10003bc4  85c0                 TEST EAX,EAX
10003bc6  7409                 JZ 0x10003bd1
10003bc8  50                   PUSH EAX
10003bc9  e8e2180000           CALL 0x100054b0
10003bce  83c404               ADD ESP,0x4
10003bd1  8d44240c             LEA EAX,[ESP + 0xc]
10003bd5  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003bd9  50                   PUSH EAX
10003bda  53                   PUSH EBX
10003bdb  51                   PUSH ECX
10003bdc  8b01                 MOV EAX,dword ptr [ECX]
10003bde  ff5028               CALL dword ptr [EAX + 0x28]
10003be1  85c0                 TEST EAX,EAX
10003be3  752b                 JNZ 0x10003c10
10003be5  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003be9  50                   PUSH EAX
10003bea  8b18                 MOV EBX,dword ptr [EAX]
10003bec  ff5304               CALL dword ptr [EBX + 0x4]
10003bef  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003bf3  6a02                 PUSH 0x2
10003bf5  8b01                 MOV EAX,dword ptr [ECX]
10003bf7  6a01                 PUSH 0x1
10003bf9  51                   PUSH ECX
10003bfa  ff500c               CALL dword ptr [EAX + 0xc]
10003bfd  85c0                 TEST EAX,EAX
10003bff  750f                 JNZ 0x10003c10
10003c01  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003c05  8b1f                 MOV EBX,dword ptr [EDI]
10003c07  50                   PUSH EAX
10003c08  57                   PUSH EDI
10003c09  ff5330               CALL dword ptr [EBX + 0x30]
10003c0c  85c0                 TEST EAX,EAX
10003c0e  7402                 JZ 0x10003c12
10003c10  8bf0                 MOV ESI,EAX
10003c12  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10003c17  741e                 JZ 0x10003c37
10003c19  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003c1d  50                   PUSH EAX
10003c1e  8b18                 MOV EBX,dword ptr [EAX]
10003c20  ff532c               CALL dword ptr [EBX + 0x2c]
10003c23  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003c27  51                   PUSH ECX
10003c28  8b01                 MOV EAX,dword ptr [ECX]
10003c2a  ff5010               CALL dword ptr [EAX + 0x10]
10003c2d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003c31  51                   PUSH ECX
10003c32  8b01                 MOV EAX,dword ptr [ECX]
10003c34  ff5008               CALL dword ptr [EAX + 0x8]
10003c37  837c241000           CMP dword ptr [ESP + 0x10],0x0
10003c3c  740a                 JZ 0x10003c48
10003c3e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003c42  50                   PUSH EAX
10003c43  8b18                 MOV EBX,dword ptr [EAX]
10003c45  ff5308               CALL dword ptr [EBX + 0x8]
10003c48  8bc6                 MOV EAX,ESI
10003c4a  5f                   POP EDI
10003c4b  5e                   POP ESI
10003c4c  5b                   POP EBX
10003c4d  81c40c010000         ADD ESP,0x10c
10003c53  c20800               RET 0x8
; undefined 10 bytes at 10003c56

; ==== FUNCTION FUN_10003c60 entry=10003c60 sig=int __stdcall FUN_10003c60(undefined4 * param_1, int * param_2)
10003c60  83ec10               SUB ESP,0x10
10003c63  53                   PUSH EBX
10003c64  56                   PUSH ESI
10003c65  57                   PUSH EDI
10003c66  33f6                 XOR ESI,ESI
10003c68  55                   PUSH EBP
10003c69  33ff                 XOR EDI,EDI
10003c6b  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10003c6f  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10003c73  89742410             MOV dword ptr [ESP + 0x10],ESI
10003c77  896c241c             MOV dword ptr [ESP + 0x1c],EBP
10003c7b  39730c               CMP dword ptr [EBX + 0xc],ESI
10003c7e  7507                 JNZ 0x10003c87
10003c80  be02000480           MOV ESI,0x80040002
10003c85  eb48                 JMP 0x10003ccf
10003c87  8d442410             LEA EAX,[ESP + 0x10]
10003c8b  50                   PUSH EAX
10003c8c  68f0b20010           PUSH 0x1000b2f0
10003c91  53                   PUSH EBX
10003c92  8b03                 MOV EAX,dword ptr [EBX]
10003c94  ff10                 CALL dword ptr [EAX]
10003c96  85c0                 TEST EAX,EAX
10003c98  7533                 JNZ 0x10003ccd
10003c9a  8d442414             LEA EAX,[ESP + 0x14]
10003c9e  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003ca2  50                   PUSH EAX
10003ca3  51                   PUSH ECX
10003ca4  8b01                 MOV EAX,dword ptr [ECX]
10003ca6  ff500c               CALL dword ptr [EAX + 0xc]
10003ca9  85c0                 TEST EAX,EAX
10003cab  7520                 JNZ 0x10003ccd
10003cad  8b4500               MOV EAX,dword ptr [EBP]
10003cb0  8bfd                 MOV EDI,EBP
10003cb2  55                   PUSH EBP
10003cb3  ff5004               CALL dword ptr [EAX + 0x4]
10003cb6  8b430c               MOV EAX,dword ptr [EBX + 0xc]
10003cb9  68f0b20010           PUSH 0x1000b2f0
10003cbe  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003cc2  8b18                 MOV EBX,dword ptr [EAX]
10003cc4  51                   PUSH ECX
10003cc5  50                   PUSH EAX
10003cc6  ff5338               CALL dword ptr [EBX + 0x38]
10003cc9  85c0                 TEST EAX,EAX
10003ccb  7402                 JZ 0x10003ccf
10003ccd  8bf0                 MOV ESI,EAX
10003ccf  837c241000           CMP dword ptr [ESP + 0x10],0x0
10003cd4  740a                 JZ 0x10003ce0
10003cd6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003cda  50                   PUSH EAX
10003cdb  8b18                 MOV EBX,dword ptr [EAX]
10003cdd  ff5308               CALL dword ptr [EBX + 0x8]
10003ce0  85ff                 TEST EDI,EDI
10003ce2  7406                 JZ 0x10003cea
10003ce4  57                   PUSH EDI
10003ce5  8b07                 MOV EAX,dword ptr [EDI]
10003ce7  ff5008               CALL dword ptr [EAX + 0x8]
10003cea  8bc6                 MOV EAX,ESI
10003cec  5d                   POP EBP
10003ced  5f                   POP EDI
10003cee  5e                   POP ESI
10003cef  5b                   POP EBX
10003cf0  83c410               ADD ESP,0x10
10003cf3  c20800               RET 0x8
; undefined 10 bytes at 10003cf6

; ==== FUNCTION FUN_10003d00 entry=10003d00 sig=undefined __stdcall FUN_10003d00(int param_1, undefined4 param_2, undefined4 param_3)
10003d00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003d04  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003d08  52                   PUSH EDX
10003d09  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003d0c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003d10  50                   PUSH EAX
10003d11  51                   PUSH ECX
10003d12  8b01                 MOV EAX,dword ptr [ECX]
10003d14  ff10                 CALL dword ptr [EAX]
10003d16  c20c00               RET 0xc
; undefined 7 bytes at 10003d19

; ==== FUNCTION FUN_10003d20 entry=10003d20 sig=undefined __stdcall FUN_10003d20(int param_1)
10003d20  56                   PUSH ESI
10003d21  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003d25  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003d28  50                   PUSH EAX
10003d29  8b00                 MOV EAX,dword ptr [EAX]
10003d2b  ff5004               CALL dword ptr [EAX + 0x4]
10003d2e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003d31  40                   INC EAX
10003d32  894608               MOV dword ptr [ESI + 0x8],EAX
10003d35  5e                   POP ESI
10003d36  c20400               RET 0x4
; undefined 7 bytes at 10003d39

; ==== FUNCTION FUN_10003d40 entry=10003d40 sig=int __stdcall FUN_10003d40(undefined4 * param_1)
10003d40  53                   PUSH EBX
10003d41  56                   PUSH ESI
10003d42  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003d46  57                   PUSH EDI
10003d47  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10003d4a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10003d4d  4e                   DEC ESI
10003d4e  897308               MOV dword ptr [EBX + 0x8],ESI
10003d51  7524                 JNZ 0x10003d77
10003d53  85db                 TEST EBX,EBX
10003d55  7407                 JZ 0x10003d5e
10003d57  8bcb                 MOV ECX,EBX
10003d59  e8e2000000           CALL 0x10003e40
10003d5e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003d61  50                   PUSH EAX
10003d62  53                   PUSH EBX
10003d63  e898e8ffff           CALL 0x10002600
10003d68  83c408               ADD ESP,0x8
10003d6b  ff0d48c00010         DEC dword ptr [0x1000c048]
10003d71  8b07                 MOV EAX,dword ptr [EDI]
10003d73  57                   PUSH EDI
10003d74  ff5008               CALL dword ptr [EAX + 0x8]
10003d77  57                   PUSH EDI
10003d78  8b07                 MOV EAX,dword ptr [EDI]
10003d7a  ff5008               CALL dword ptr [EAX + 0x8]
10003d7d  8bc6                 MOV EAX,ESI
10003d7f  5f                   POP EDI
10003d80  5e                   POP ESI
10003d81  5b                   POP EBX
10003d82  c20400               RET 0x4
; undefined 11 bytes at 10003d85

; ==== FUNCTION FUN_10003d90 entry=10003d90 sig=undefined4 __stdcall FUN_10003d90(int * param_1, undefined4 * param_2)
10003d90  83ec04               SUB ESP,0x4
10003d93  c744240000000000     MOV dword ptr [ESP],0x0
10003d9b  53                   PUSH EBX
10003d9c  56                   PUSH ESI
10003d9d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003da1  57                   PUSH EDI
10003da2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003da5  50                   PUSH EAX
10003da6  6848080000           PUSH 0x848
10003dab  e800e8ffff           CALL 0x100025b0
10003db0  83c408               ADD ESP,0x8
10003db3  8bf8                 MOV EDI,EAX
10003db5  85ff                 TEST EDI,EDI
10003db7  742d                 JZ 0x10003de6
10003db9  56                   PUSH ESI
10003dba  897704               MOV dword ptr [EDI + 0x4],ESI
10003dbd  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10003dc4  8b06                 MOV EAX,dword ptr [ESI]
10003dc6  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10003dc9  ffd3                 CALL EBX
10003dcb  56                   PUSH ESI
10003dcc  ffd3                 CALL EBX
10003dce  ff0548c00010         INC dword ptr [0x1000c048]
10003dd4  85ff                 TEST EDI,EDI
10003dd6  740e                 JZ 0x10003de6
10003dd8  8d44240c             LEA EAX,[ESP + 0xc]
10003ddc  8bcf                 MOV ECX,EDI
10003dde  50                   PUSH EAX
10003ddf  e83c000000           CALL 0x10003e20
10003de4  eb02                 JMP 0x10003de8
10003de6  33c0                 XOR EAX,EAX
10003de8  85c0                 TEST EAX,EAX
10003dea  7411                 JZ 0x10003dfd
10003dec  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10003df1  7412                 JZ 0x10003e05
10003df3  50                   PUSH EAX
10003df4  8b00                 MOV EAX,dword ptr [EAX]
10003df6  ff5008               CALL dword ptr [EAX + 0x8]
10003df9  33c0                 XOR EAX,EAX
10003dfb  eb08                 JMP 0x10003e05
10003dfd  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10003e05  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003e09  8901                 MOV dword ptr [ECX],EAX
10003e0b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003e0f  5f                   POP EDI
10003e10  5e                   POP ESI
10003e11  5b                   POP EBX
10003e12  83c404               ADD ESP,0x4
10003e15  c20800               RET 0x8
; undefined 8 bytes at 10003e18

; ==== FUNCTION FUN_10003e20 entry=10003e20 sig=undefined4 * __fastcall FUN_10003e20(undefined4 * param_1)
10003e20  33c0                 XOR EAX,EAX
10003e22  c701c8b30010         MOV dword ptr [ECX],0x1000b3c8
10003e28  894114               MOV dword ptr [ECX + 0x14],EAX
10003e2b  898144080000         MOV dword ptr [ECX + 0x844],EAX
10003e31  8bc1                 MOV EAX,ECX
10003e33  c20400               RET 0x4
; undefined 10 bytes at 10003e36

; ==== FUNCTION FUN_10003e40 entry=10003e40 sig=undefined __fastcall FUN_10003e40(undefined4 * param_1)
10003e40  56                   PUSH ESI
10003e41  8b4114               MOV EAX,dword ptr [ECX + 0x14]
10003e44  c701c8b30010         MOV dword ptr [ECX],0x1000b3c8
10003e4a  8bf1                 MOV ESI,ECX
10003e4c  85c0                 TEST EAX,EAX
10003e4e  7406                 JZ 0x10003e56
10003e50  50                   PUSH EAX
10003e51  8b00                 MOV EAX,dword ptr [EAX]
10003e53  ff5008               CALL dword ptr [EAX + 0x8]
10003e56  8bb644080000         MOV ESI,dword ptr [ESI + 0x844]
10003e5c  85f6                 TEST ESI,ESI
10003e5e  7410                 JZ 0x10003e70
10003e60  8bce                 MOV ECX,ESI
10003e62  e899e1ffff           CALL 0x10002000
10003e67  56                   PUSH ESI
10003e68  e833120000           CALL 0x100050a0
10003e6d  83c404               ADD ESP,0x4
10003e70  5e                   POP ESI
10003e71  c3                   RET
; undefined 14 bytes at 10003e72

; ==== FUNCTION FUN_10003e80 entry=10003e80 sig=undefined4 __stdcall FUN_10003e80(int param_1, int param_2, int * param_3, undefined4 param_4, int * param_5, undefined4 param_6, int param_7, int * param_8)
10003e80  83ec04               SUB ESP,0x4
10003e83  33c0                 XOR EAX,EAX
10003e85  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003e89  53                   PUSH EBX
10003e8a  88442406             MOV byte ptr [ESP + 0x6],AL
10003e8e  56                   PUSH ESI
10003e8f  57                   PUSH EDI
10003e90  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
10003e93  8844240f             MOV byte ptr [ESP + 0xf],AL
10003e97  55                   PUSH EBP
10003e98  39431c               CMP dword ptr [EBX + 0x1c],EAX
10003e9b  0f84ba000000         JZ 0x10003f5b
10003ea1  33ed                 XOR EBP,EBP
10003ea3  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10003ea7  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10003eab  3bf8                 CMP EDI,EAX
10003ead  7e22                 JLE 0x10003ed1
10003eaf  8bce                 MOV ECX,ESI
10003eb1  8b5b18               MOV EBX,dword ptr [EBX + 0x18]
10003eb4  85db                 TEST EBX,EBX
10003eb6  7507                 JNZ 0x10003ebf
10003eb8  833900               CMP dword ptr [ECX],0x0
10003ebb  750c                 JNZ 0x10003ec9
10003ebd  eb12                 JMP 0x10003ed1
10003ebf  83fb01               CMP EBX,0x1
10003ec2  7505                 JNZ 0x10003ec9
10003ec4  833901               CMP dword ptr [ECX],0x1
10003ec7  7408                 JZ 0x10003ed1
10003ec9  83c104               ADD ECX,0x4
10003ecc  45                   INC EBP
10003ecd  3bfd                 CMP EDI,EBP
10003ecf  7fe3                 JG 0x10003eb4
10003ed1  3bfd                 CMP EDI,EBP
10003ed3  7456                 JZ 0x10003f2b
10003ed5  8b0cae               MOV ECX,dword ptr [ESI + EBP*0x4]
10003ed8  890e                 MOV dword ptr [ESI],ECX
10003eda  8b0e                 MOV ECX,dword ptr [ESI]
10003edc  894a2c               MOV dword ptr [EDX + 0x2c],ECX
10003edf  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10003ee3  83790400             CMP dword ptr [ECX + 0x4],0x0
10003ee7  0f8ef0000000         JLE 0x10003fdd
10003eed  833900               CMP dword ptr [ECX],0x0
10003ef0  0f8ee7000000         JLE 0x10003fdd
10003ef6  8b39                 MOV EDI,dword ptr [ECX]
10003ef8  8b5904               MOV EBX,dword ptr [ECX + 0x4]
10003efb  8d7218               LEA ESI,[EDX + 0x18]
10003efe  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10003f02  893e                 MOV dword ptr [ESI],EDI
10003f04  895e04               MOV dword ptr [ESI + 0x4],EBX
10003f07  33f6                 XOR ESI,ESI
10003f09  3bce                 CMP ECX,ESI
10003f0b  0f8eb6000000         JLE 0x10003fc7
10003f11  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10003f15  833f00               CMP dword ptr [EDI],0x0
10003f18  0f849a000000         JZ 0x10003fb8
10003f1e  83c704               ADD EDI,0x4
10003f21  46                   INC ESI
10003f22  3bce                 CMP ECX,ESI
10003f24  7fef                 JG 0x10003f15
10003f26  e99c000000           JMP 0x10003fc7
10003f2b  33c9                 XOR ECX,ECX
10003f2d  85ff                 TEST EDI,EDI
10003f2f  7e0f                 JLE 0x10003f40
10003f31  8bde                 MOV EBX,ESI
10003f33  833b00               CMP dword ptr [EBX],0x0
10003f36  7408                 JZ 0x10003f40
10003f38  83c304               ADD EBX,0x4
10003f3b  41                   INC ECX
10003f3c  3bf9                 CMP EDI,ECX
10003f3e  7ff3                 JG 0x10003f33
10003f40  3bf9                 CMP EDI,ECX
10003f42  750f                 JNZ 0x10003f53
10003f44  b801000480           MOV EAX,0x80040001
10003f49  5d                   POP EBP
10003f4a  5f                   POP EDI
10003f4b  5e                   POP ESI
10003f4c  5b                   POP EBX
10003f4d  83c404               ADD ESP,0x4
10003f50  c22000               RET 0x20
10003f53  8b0c8e               MOV ECX,dword ptr [ESI + ECX*0x4]
10003f56  e97dffffff           JMP 0x10003ed8
10003f5b  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10003f5f  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10003f63  c74318ffffffff       MOV dword ptr [EBX + 0x18],0xffffffff
10003f6a  33db                 XOR EBX,EBX
10003f6c  3bfb                 CMP EDI,EBX
10003f6e  7e2e                 JLE 0x10003f9e
10003f70  8bee                 MOV EBP,ESI
10003f72  8b4d00               MOV ECX,dword ptr [EBP]
10003f75  83f901               CMP ECX,0x1
10003f78  7413                 JZ 0x10003f8d
10003f7a  83f904               CMP ECX,0x4
10003f7d  740e                 JZ 0x10003f8d
10003f7f  85c9                 TEST ECX,ECX
10003f81  740a                 JZ 0x10003f8d
10003f83  83c504               ADD EBP,0x4
10003f86  43                   INC EBX
10003f87  3bfb                 CMP EDI,EBX
10003f89  7fe7                 JG 0x10003f72
10003f8b  eb11                 JMP 0x10003f9e
10003f8d  8d0c9e               LEA ECX,[ESI + EBX*0x4]
10003f90  c644241201           MOV byte ptr [ESP + 0x12],0x1
10003f95  8b39                 MOV EDI,dword ptr [ECX]
10003f97  893e                 MOV dword ptr [ESI],EDI
10003f99  8b39                 MOV EDI,dword ptr [ECX]
10003f9b  897a2c               MOV dword ptr [EDX + 0x2c],EDI
10003f9e  807c241200           CMP byte ptr [ESP + 0x12],0x0
10003fa3  0f8531ffffff         JNZ 0x10003eda
10003fa9  b801000480           MOV EAX,0x80040001
10003fae  5d                   POP EBP
10003faf  5f                   POP EDI
10003fb0  5e                   POP ESI
10003fb1  5b                   POP EBX
10003fb2  83c404               ADD ESP,0x4
10003fb5  c22000               RET 0x20
10003fb8  c644241301           MOV byte ptr [ESP + 0x13],0x1
10003fbd  c7824008000000000000 MOV dword ptr [EDX + 0x840],0x0
10003fc7  807c241300           CMP byte ptr [ESP + 0x13],0x0
10003fcc  7514                 JNZ 0x10003fe2
10003fce  b801000480           MOV EAX,0x80040001
10003fd3  5d                   POP EBP
10003fd4  5f                   POP EDI
10003fd5  5e                   POP ESI
10003fd6  5b                   POP EBX
10003fd7  83c404               ADD ESP,0x4
10003fda  c22000               RET 0x20
10003fdd  b801000480           MOV EAX,0x80040001
10003fe2  5d                   POP EBP
10003fe3  5f                   POP EDI
10003fe4  5e                   POP ESI
10003fe5  5b                   POP EBX
10003fe6  83c404               ADD ESP,0x4
10003fe9  c22000               RET 0x20
; undefined 4 bytes at 10003fec

; ==== FUNCTION FUN_10003ff0 entry=10003ff0 sig=int __stdcall FUN_10003ff0(int param_1, undefined4 * param_2)
10003ff0  64a100000000         MOV EAX,FS:[0x0]
10003ff6  55                   PUSH EBP
10003ff7  8bec                 MOV EBP,ESP
10003ff9  6aff                 PUSH -0x1
10003ffb  6870410010           PUSH 0x10004170
10004000  50                   PUSH EAX
10004001  64892500000000       MOV dword ptr FS:[0x0],ESP
10004008  83ec08               SUB ESP,0x8
1000400b  53                   PUSH EBX
1000400c  56                   PUSH ESI
1000400d  57                   PUSH EDI
1000400e  33f6                 XOR ESI,ESI
10004010  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10004013  8d4df0               LEA ECX,[EBP + -0x10]
10004016  51                   PUSH ECX
10004017  8975f0               MOV dword ptr [EBP + -0x10],ESI
1000401a  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000401d  6870b00010           PUSH 0x1000b070
10004022  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10004025  50                   PUSH EAX
10004026  8b38                 MOV EDI,dword ptr [EAX]
10004028  ff17                 CALL dword ptr [EDI]
1000402a  85c0                 TEST EAX,EAX
1000402c  0f85f4000000         JNZ 0x10004126
10004032  8b532c               MOV EDX,dword ptr [EBX + 0x2c]
10004035  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004038  395114               CMP dword ptr [ECX + 0x14],EDX
1000403b  740a                 JZ 0x10004047
1000403d  be01000480           MOV ESI,0x80040001
10004042  e9e1000000           JMP 0x10004128
10004047  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000404a  89431c               MOV dword ptr [EBX + 0x1c],EAX
1000404d  8b39                 MOV EDI,dword ptr [ECX]
1000404f  897b18               MOV dword ptr [EBX + 0x18],EDI
10004052  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10004055  894324               MOV dword ptr [EBX + 0x24],EAX
10004058  8b7908               MOV EDI,dword ptr [ECX + 0x8]
1000405b  897b20               MOV dword ptr [EBX + 0x20],EDI
1000405e  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10004061  894328               MOV dword ptr [EBX + 0x28],EAX
10004064  83fa02               CMP EDX,0x2
10004067  668b7918             MOV DI,word ptr [ECX + 0x18]
1000406b  66897b30             MOV word ptr [EBX + 0x30],DI
1000406f  668b411a             MOV AX,word ptr [ECX + 0x1a]
10004073  66894332             MOV word ptr [EBX + 0x32],AX
10004077  668b791c             MOV DI,word ptr [ECX + 0x1c]
1000407b  66897b34             MOV word ptr [EBX + 0x34],DI
1000407f  7405                 JZ 0x10004086
10004081  83fa03               CMP EDX,0x3
10004084  7541                 JNZ 0x100040c7
10004086  6633d2               XOR DX,DX
10004089  8b7920               MOV EDI,dword ptr [ECX + 0x20]
1000408c  897b38               MOV dword ptr [EBX + 0x38],EDI
1000408f  85ff                 TEST EDI,EDI
10004091  8b4124               MOV EAX,dword ptr [ECX + 0x24]
10004094  89433c               MOV dword ptr [EBX + 0x3c],EAX
10004097  7e2e                 JLE 0x100040c7
10004099  0fbfc2               MOVSX EAX,DX
1000409c  6642                 INC DX
1000409e  c1e003               SHL EAX,0x3
100040a1  668b7c082a           MOV DI,word ptr [EAX + ECX*0x1 + 0x2a]
100040a6  66897c1842           MOV word ptr [EAX + EBX*0x1 + 0x42],DI
100040ab  668b7c082c           MOV DI,word ptr [EAX + ECX*0x1 + 0x2c]
100040b0  66897c1844           MOV word ptr [EAX + EBX*0x1 + 0x44],DI
100040b5  668b7c082e           MOV DI,word ptr [EAX + ECX*0x1 + 0x2e]
100040ba  66897c1846           MOV word ptr [EAX + EBX*0x1 + 0x46],DI
100040bf  0fbfc2               MOVSX EAX,DX
100040c2  3b4338               CMP EAX,dword ptr [EBX + 0x38]
100040c5  7cd2                 JL 0x10004099
100040c7  6818020000           PUSH 0x218
100040cc  e8cf130000           CALL 0x100054a0
100040d1  8945ec               MOV dword ptr [EBP + -0x14],EAX
100040d4  83c404               ADD ESP,0x4
100040d7  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100040de  8bf8                 MOV EDI,EAX
100040e0  b800000000           MOV EAX,0x0
100040e5  85ff                 TEST EDI,EDI
100040e7  741a                 JZ 0x10004103
100040e9  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100040ec  8b5314               MOV EDX,dword ptr [EBX + 0x14]
100040ef  8b4818               MOV ECX,dword ptr [EAX + 0x18]
100040f2  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100040f5  51                   PUSH ECX
100040f6  52                   PUSH EDX
100040f7  50                   PUSH EAX
100040f8  8d4b18               LEA ECX,[EBX + 0x18]
100040fb  51                   PUSH ECX
100040fc  8bcf                 MOV ECX,EDI
100040fe  e8addcffff           CALL 0x10001db0
10004103  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000410a  898344080000         MOV dword ptr [EBX + 0x844],EAX
10004110  85c0                 TEST EAX,EAX
10004112  7507                 JNZ 0x1000411b
10004114  be02000480           MOV ESI,0x80040002
10004119  eb0d                 JMP 0x10004128
1000411b  8bc8                 MOV ECX,EAX
1000411d  e85edfffff           CALL 0x10002080
10004122  85c0                 TEST EAX,EAX
10004124  7426                 JZ 0x1000414c
10004126  8bf0                 MOV ESI,EAX
10004128  8bbb44080000         MOV EDI,dword ptr [EBX + 0x844]
1000412e  85ff                 TEST EDI,EDI
10004130  741a                 JZ 0x1000414c
10004132  8bcf                 MOV ECX,EDI
10004134  e8c7deffff           CALL 0x10002000
10004139  57                   PUSH EDI
1000413a  e8610f0000           CALL 0x100050a0
1000413f  c7834408000000000000 MOV dword ptr [EBX + 0x844],0x0
10004149  83c404               ADD ESP,0x4
1000414c  837df000             CMP dword ptr [EBP + -0x10],0x0
10004150  7409                 JZ 0x1000415b
10004152  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10004155  50                   PUSH EAX
10004156  8b18                 MOV EBX,dword ptr [EAX]
10004158  ff5308               CALL dword ptr [EBX + 0x8]
1000415b  8bc6                 MOV EAX,ESI
1000415d  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10004160  64890d00000000       MOV dword ptr FS:[0x0],ECX
10004167  5f                   POP EDI
10004168  5e                   POP ESI
10004169  5b                   POP EBX
1000416a  8be5                 MOV ESP,EBP
1000416c  5d                   POP EBP
1000416d  c20800               RET 0x8

; ==== FUNCTION FUN_10004170 entry=10004170 sig=undefined __cdecl FUN_10004170(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10004170  b8d8b70010           MOV EAX,0x1000b7d8
10004175  e906100000           JMP 0x10005180

; ==== FUNCTION FUN_1000417a entry=1000417a sig=undefined __stdcall FUN_1000417a(void)
1000417a  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000417d  50                   PUSH EAX
1000417e  e81d0f0000           CALL 0x100050a0
10004183  83c404               ADD ESP,0x4
10004186  c3                   RET

; ==== FUNCTION FUN_10004187 entry=10004187 sig=undefined FUN_10004187(void)
10004187  cc                   INT3

; ==== FUNCTION FUN_10004188 entry=10004188 sig=undefined FUN_10004188(void)
10004188  cc                   INT3

; ==== FUNCTION FUN_10004189 entry=10004189 sig=undefined FUN_10004189(void)
10004189  cc                   INT3

; ==== FUNCTION FUN_1000418a entry=1000418a sig=undefined FUN_1000418a(void)
1000418a  cc                   INT3

; ==== FUNCTION FUN_1000418b entry=1000418b sig=undefined FUN_1000418b(void)
1000418b  cc                   INT3

; ==== FUNCTION FUN_1000418c entry=1000418c sig=undefined FUN_1000418c(void)
1000418c  cc                   INT3

; ==== FUNCTION FUN_1000418d entry=1000418d sig=undefined FUN_1000418d(void)
1000418d  cc                   INT3

; ==== FUNCTION FUN_1000418e entry=1000418e sig=undefined FUN_1000418e(void)
1000418e  cc                   INT3

; ==== FUNCTION FUN_1000418f entry=1000418f sig=undefined FUN_1000418f(void)
1000418f  cc                   INT3

; ==== FUNCTION FUN_10004190 entry=10004190 sig=int __stdcall FUN_10004190(int param_1, undefined4 param_2, undefined1 * param_3, int param_4)
10004190  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004194  56                   PUSH ESI
10004195  33f6                 XOR ESI,ESI
10004197  50                   PUSH EAX
10004198  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000419c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100041a0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100041a4  51                   PUSH ECX
100041a5  52                   PUSH EDX
100041a6  8b8844080000         MOV ECX,dword ptr [EAX + 0x844]
100041ac  e82fe0ffff           CALL 0x100021e0
100041b1  85c0                 TEST EAX,EAX
100041b3  7402                 JZ 0x100041b7
100041b5  8bf0                 MOV ESI,EAX
100041b7  8bc6                 MOV EAX,ESI
100041b9  5e                   POP ESI
100041ba  c21000               RET 0x10
; undefined 3 bytes at 100041bd

; ==== FUNCTION FUN_100041c0 entry=100041c0 sig=int __stdcall FUN_100041c0(int param_1)
100041c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100041c4  56                   PUSH ESI
100041c5  33f6                 XOR ESI,ESI
100041c7  8b8844080000         MOV ECX,dword ptr [EAX + 0x844]
100041cd  e83ee3ffff           CALL 0x10002510
100041d2  85c0                 TEST EAX,EAX
100041d4  7402                 JZ 0x100041d8
100041d6  8bf0                 MOV ESI,EAX
100041d8  8bc6                 MOV EAX,ESI
100041da  5e                   POP ESI
100041db  c20400               RET 0x4
; undefined 2 bytes at 100041de

; ==== FUNCTION FUN_100041e0 entry=100041e0 sig=undefined4 __stdcall FUN_100041e0(int param_1, undefined4 * param_2)
100041e0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100041e4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100041e8  83c20c               ADD EDX,0xc
100041eb  8b01                 MOV EAX,dword ptr [ECX]
100041ed  8902                 MOV dword ptr [EDX],EAX
100041ef  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100041f2  894204               MOV dword ptr [EDX + 0x4],EAX
100041f5  33c0                 XOR EAX,EAX
100041f7  8b4908               MOV ECX,dword ptr [ECX + 0x8]
100041fa  894a08               MOV dword ptr [EDX + 0x8],ECX
100041fd  c20800               RET 0x8

; ==== FUNCTION FUN_10004200 entry=10004200 sig=undefined4 __stdcall FUN_10004200(void)
10004200  33c0                 XOR EAX,EAX
10004202  c20800               RET 0x8
; undefined 11 bytes at 10004205

; ==== FUNCTION FUN_10004210 entry=10004210 sig=undefined4 * __thiscall FUN_10004210(void * this, int * param_1, int * param_2)
10004210  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004214  56                   PUSH ESI
10004215  8901                 MOV dword ptr [ECX],EAX
10004217  57                   PUSH EDI
10004218  8bf1                 MOV ESI,ECX
1000421a  85c0                 TEST EAX,EAX
1000421c  7406                 JZ 0x10004224
1000421e  50                   PUSH EAX
1000421f  8b00                 MOV EAX,dword ptr [EAX]
10004221  ff5004               CALL dword ptr [EAX + 0x4]
10004224  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004228  894604               MOV dword ptr [ESI + 0x4],EAX
1000422b  85c0                 TEST EAX,EAX
1000422d  7406                 JZ 0x10004235
1000422f  50                   PUSH EAX
10004230  8b00                 MOV EAX,dword ptr [EAX]
10004232  ff5004               CALL dword ptr [EAX + 0x4]
10004235  8d7e14               LEA EDI,[ESI + 0x14]
10004238  33c0                 XOR EAX,EAX
1000423a  b980000000           MOV ECX,0x80
1000423f  f3ab                 STOSD.REP ES:EDI
10004241  b8ffffffff           MOV EAX,0xffffffff
10004246  5f                   POP EDI
10004247  894608               MOV dword ptr [ESI + 0x8],EAX
1000424a  89460c               MOV dword ptr [ESI + 0xc],EAX
1000424d  c7461000000000       MOV dword ptr [ESI + 0x10],0x0
10004254  8bc6                 MOV EAX,ESI
10004256  5e                   POP ESI
10004257  c20800               RET 0x8
; undefined 6 bytes at 1000425a

; ==== FUNCTION FUN_10004260 entry=10004260 sig=undefined __fastcall FUN_10004260(int * param_1)
10004260  56                   PUSH ESI
10004261  8b01                 MOV EAX,dword ptr [ECX]
10004263  8bf1                 MOV ESI,ECX
10004265  85c0                 TEST EAX,EAX
10004267  7406                 JZ 0x1000426f
10004269  50                   PUSH EAX
1000426a  8b00                 MOV EAX,dword ptr [EAX]
1000426c  ff5008               CALL dword ptr [EAX + 0x8]
1000426f  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004272  85c9                 TEST ECX,ECX
10004274  7417                 JZ 0x1000428d
10004276  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004279  85c0                 TEST EAX,EAX
1000427b  7407                 JZ 0x10004284
1000427d  50                   PUSH EAX
1000427e  51                   PUSH ECX
1000427f  8b01                 MOV EAX,dword ptr [ECX]
10004281  ff5014               CALL dword ptr [EAX + 0x14]
10004284  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004287  50                   PUSH EAX
10004288  8b00                 MOV EAX,dword ptr [EAX]
1000428a  ff5008               CALL dword ptr [EAX + 0x8]
1000428d  c7461000000000       MOV dword ptr [ESI + 0x10],0x0
10004294  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000429b  c70600000000         MOV dword ptr [ESI],0x0
100042a1  5e                   POP ESI
100042a2  c3                   RET
; undefined 13 bytes at 100042a3

; ==== FUNCTION FUN_100042b0 entry=100042b0 sig=int __fastcall FUN_100042b0(undefined4 * param_1)
100042b0  83ec08               SUB ESP,0x8
100042b3  53                   PUSH EBX
100042b4  56                   PUSH ESI
100042b5  8b01                 MOV EAX,dword ptr [ECX]
100042b7  57                   PUSH EDI
100042b8  55                   PUSH EBP
100042b9  8bf1                 MOV ESI,ECX
100042bb  33db                 XOR EBX,EBX
100042bd  8b28                 MOV EBP,dword ptr [EAX]
100042bf  53                   PUSH EBX
100042c0  50                   PUSH EAX
100042c1  ff5524               CALL dword ptr [EBP + 0x24]
100042c4  85c0                 TEST EAX,EAX
100042c6  0f852c020000         JNZ 0x100044f8
100042cc  8b06                 MOV EAX,dword ptr [ESI]
100042ce  8d4c2410             LEA ECX,[ESP + 0x10]
100042d2  51                   PUSH ECX
100042d3  8d5614               LEA EDX,[ESI + 0x14]
100042d6  6800020000           PUSH 0x200
100042db  52                   PUSH EDX
100042dc  50                   PUSH EAX
100042dd  8b00                 MOV EAX,dword ptr [EAX]
100042df  ff5014               CALL dword ptr [EAX + 0x14]
100042e2  85c0                 TEST EAX,EAX
100042e4  0f850e020000         JNZ 0x100044f8
100042ea  817c241000020000     CMP dword ptr [ESP + 0x10],0x200
100042f2  740a                 JZ 0x100042fe
100042f4  bb02000480           MOV EBX,0x80040002
100042f9  e9fc010000           JMP 0x100044fa
100042fe  837e2664             CMP dword ptr [ESI + 0x26],0x64
10004302  740a                 JZ 0x1000430e
10004304  bbc3120480           MOV EBX,0x800412c3
10004309  e9ec010000           JMP 0x100044fa
1000430e  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10004312  33c0                 XOR EAX,EAX
10004314  b900020000           MOV ECX,0x200
10004319  8d7d28               LEA EDI,[EBP + 0x28]
1000431c  c7452000000000       MOV dword ptr [EBP + 0x20],0x0
10004323  c7452400010000       MOV dword ptr [EBP + 0x24],0x100
1000432a  f3ab                 STOSD.REP ES:EDI
1000432c  8b463e               MOV EAX,dword ptr [ESI + 0x3e]
1000432f  85c0                 TEST EAX,EAX
10004331  7418                 JZ 0x1000434b
10004333  83f801               CMP EAX,0x1
10004336  7458                 JZ 0x10004390
10004338  83f802               CMP EAX,0x2
1000433b  0f8495000000         JZ 0x100043d6
10004341  bbc3120480           MOV EBX,0x800412c3
10004346  e9af010000           JMP 0x100044fa
1000434b  837e3a03             CMP dword ptr [ESI + 0x3a],0x3
1000434f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004353  7e21                 JLE 0x10004376
10004355  66c7000200           MOV word ptr [EAX],0x2
1000435a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000435e  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
10004365  c70101000000         MOV dword ptr [ECX],0x1
1000436b  66c7451c0000         MOV word ptr [EBP + 0x1c],0x0
10004371  e9d7000000           JMP 0x1000444d
10004376  66c7000100           MOV word ptr [EAX],0x1
1000437b  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000437f  c70100000000         MOV dword ptr [ECX],0x0
10004385  66c7451c0000         MOV word ptr [EBP + 0x1c],0x0
1000438b  e9bd000000           JMP 0x1000444d
10004390  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10004394  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004398  c70104000000         MOV dword ptr [ECX],0x4
1000439e  837e3a04             CMP dword ptr [ESI + 0x3a],0x4
100043a2  7e1e                 JLE 0x100043c2
100043a4  66c7000300           MOV word ptr [EAX],0x3
100043a9  c7410401000000       MOV dword ptr [ECX + 0x4],0x1
100043b0  c7410800000000       MOV dword ptr [ECX + 0x8],0x0
100043b7  66c7451c0000         MOV word ptr [EBP + 0x1c],0x0
100043bd  e98b000000           JMP 0x1000444d
100043c2  66c7000200           MOV word ptr [EAX],0x2
100043c7  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
100043ce  66c7451c0000         MOV word ptr [EBP + 0x1c],0x0
100043d4  eb77                 JMP 0x1000444d
100043d6  837e3a01             CMP dword ptr [ESI + 0x3a],0x1
100043da  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100043de  7e26                 JLE 0x10004406
100043e0  66c7000400           MOV word ptr [EAX],0x4
100043e5  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100043e9  c7410402000000       MOV dword ptr [ECX + 0x4],0x2
100043f0  c7410800000000       MOV dword ptr [ECX + 0x8],0x0
100043f7  c7410c01000000       MOV dword ptr [ECX + 0xc],0x1
100043fe  c70103000000         MOV dword ptr [ECX],0x3
10004404  eb16                 JMP 0x1000441c
10004406  66c7000200           MOV word ptr [EAX],0x2
1000440b  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000440f  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
10004416  c70102000000         MOV dword ptr [ECX],0x2
1000441c  6633ff               XOR DI,DI
1000441f  33d2                 XOR EDX,EDX
10004421  c7452000010000       MOV dword ptr [EBP + 0x20],0x100
10004428  6689551c             MOV word ptr [EBP + 0x1c],DX
1000442c  0fb7c2               MOVZX EAX,DX
1000442f  6642                 INC DX
10004431  8d44c500             LEA EAX,[EBP + EAX*0x8]
10004435  6689782a             MOV word ptr [EAX + 0x2a],DI
10004439  6689782c             MOV word ptr [EAX + 0x2c],DI
1000443d  6689782e             MOV word ptr [EAX + 0x2e],DI
10004441  6681c70101           ADD DI,0x101
10004446  6681fa0001           CMP DX,0x100
1000444b  72df                 JC 0x1000442c
1000444d  8b463a               MOV EAX,dword ptr [ESI + 0x3a]
10004450  66c7451a0800         MOV word ptr [EBP + 0x1a],0x8
10004456  66894518             MOV word ptr [EBP + 0x18],AX
1000445a  8b09                 MOV ECX,dword ptr [ECX]
1000445c  894d14               MOV dword ptr [EBP + 0x14],ECX
1000445f  8b562a               MOV EDX,dword ptr [ESI + 0x2a]
10004462  895504               MOV dword ptr [EBP + 0x4],EDX
10004465  8b462e               MOV EAX,dword ptr [ESI + 0x2e]
10004468  894500               MOV dword ptr [EBP],EAX
1000446b  8b4632               MOV EAX,dword ptr [ESI + 0x32]
1000446e  85c0                 TEST EAX,EAX
10004470  740c                 JZ 0x1000447e
10004472  83f801               CMP EAX,0x1
10004475  7414                 JZ 0x1000448b
10004477  bbc3120480           MOV EBX,0x800412c3
1000447c  eb7c                 JMP 0x100044fa
1000447e  b9e8030000           MOV ECX,0x3e8
10004483  8b4636               MOV EAX,dword ptr [ESI + 0x36]
10004486  99                   CDQ
10004487  f7f9                 IDIV ECX
10004489  eb1e                 JMP 0x100044a9
1000448b  b9e8030000           MOV ECX,0x3e8
10004490  8b4636               MOV EAX,dword ptr [ESI + 0x36]
10004493  99                   CDQ
10004494  f7f9                 IDIV ECX
10004496  8bc8                 MOV ECX,EAX
10004498  bf64000000           MOV EDI,0x64
1000449d  c1e108               SHL ECX,0x8
100044a0  2bc8                 SUB ECX,EAX
100044a2  2bc8                 SUB ECX,EAX
100044a4  8bc1                 MOV EAX,ECX
100044a6  99                   CDQ
100044a7  f7ff                 IDIV EDI
100044a9  89450c               MOV dword ptr [EBP + 0xc],EAX
100044ac  894508               MOV dword ptr [EBP + 0x8],EAX
100044af  8b462a               MOV EAX,dword ptr [ESI + 0x2a]
100044b2  b911000000           MOV ECX,0x11
100044b7  0faf463a             IMUL EAX,dword ptr [ESI + 0x3a]
100044bb  894510               MOV dword ptr [EBP + 0x10],EAX
100044be  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
100044c2  8bfd                 MOV EDI,EBP
100044c4  33c0                 XOR EAX,EAX
100044c6  f3ab                 STOSD.REP ES:EDI
100044c8  6633ff               XOR DI,DI
100044cb  c7450007000000       MOV dword ptr [EBP],0x7
100044d2  0fb7c7               MOVZX EAX,DI
100044d5  8d4cc500             LEA ECX,[EBP + EAX*0x8]
100044d9  83c104               ADD ECX,0x4
100044dc  51                   PUSH ECX
100044dd  50                   PUSH EAX
100044de  8d4614               LEA EAX,[ESI + 0x14]
100044e1  50                   PUSH EAX
100044e2  e8b9cbffff           CALL 0x100010a0
100044e7  83c40c               ADD ESP,0xc
100044ea  85c0                 TEST EAX,EAX
100044ec  750a                 JNZ 0x100044f8
100044ee  6647                 INC DI
100044f0  6683ff07             CMP DI,0x7
100044f4  72dc                 JC 0x100044d2
100044f6  eb02                 JMP 0x100044fa
100044f8  8bd8                 MOV EBX,EAX
100044fa  8bc3                 MOV EAX,EBX
100044fc  5d                   POP EBP
100044fd  5f                   POP EDI
100044fe  5e                   POP ESI
100044ff  5b                   POP EBX
10004500  83c408               ADD ESP,0x8
10004503  c21000               RET 0x10
; undefined 10 bytes at 10004506

; ==== FUNCTION FUN_10004510 entry=10004510 sig=uint __thiscall FUN_10004510(void * this, int * param_1, int * param_2)
10004510  83ec08               SUB ESP,0x8
10004513  53                   PUSH EBX
10004514  56                   PUSH ESI
10004515  57                   PUSH EDI
10004516  33db                 XOR EBX,EBX
10004518  55                   PUSH EBP
10004519  33ff                 XOR EDI,EDI
1000451b  8d7114               LEA ESI,[ECX + 0x14]
1000451e  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10004522  8d442410             LEA EAX,[ESP + 0x10]
10004526  50                   PUSH EAX
10004527  57                   PUSH EDI
10004528  56                   PUSH ESI
10004529  e872cbffff           CALL 0x100010a0
1000452e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004532  83c40c               ADD ESP,0xc
10004535  394504               CMP dword ptr [EBP + 0x4],EAX
10004538  7509                 JNZ 0x10004543
1000453a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000453e  394500               CMP dword ptr [EBP],EAX
10004541  7408                 JZ 0x1000454b
10004543  47                   INC EDI
10004544  83ff07               CMP EDI,0x7
10004547  7cd9                 JL 0x10004522
10004549  eb08                 JMP 0x10004553
1000454b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000454f  b301                 MOV BL,0x1
10004551  8938                 MOV dword ptr [EAX],EDI
10004553  fecb                 DEC BL
10004555  b800000000           MOV EAX,0x0
1000455a  5d                   POP EBP
1000455b  80fb01               CMP BL,0x1
1000455e  83d0ff               ADC EAX,-0x1
10004561  5f                   POP EDI
10004562  25c3120480           AND EAX,0x800412c3
10004567  5e                   POP ESI
10004568  5b                   POP EBX
10004569  83c408               ADD ESP,0x8
1000456c  c20800               RET 0x8
; undefined 1 bytes at 1000456f

; ==== FUNCTION FUN_10004570 entry=10004570 sig=undefined4 __stdcall FUN_10004570(int param_1)
10004570  33c0                 XOR EAX,EAX
10004572  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10004576  8b4a14               MOV ECX,dword ptr [EDX + 0x14]
10004579  83f904               CMP ECX,0x4
1000457c  7707                 JA 0x10004585
switchD_1000457e::switchD:
1000457e  ff248dd8450010       JMP dword ptr [ECX*0x4 + 0x100045d8]
switchD_1000457e::default:
10004585  33c9                 XOR ECX,ECX
10004587  b8c3120480           MOV EAX,0x800412c3
1000458c  894a10               MOV dword ptr [EDX + 0x10],ECX
1000458f  c20400               RET 0x4
switchD_1000457e::caseD_0:
10004592  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10004595  66c742180300         MOV word ptr [EDX + 0x18],0x3
1000459b  8d0c49               LEA ECX,[ECX + ECX*0x2]
1000459e  894a10               MOV dword ptr [EDX + 0x10],ECX
100045a1  c20400               RET 0x4
switchD_1000457e::caseD_1:
100045a4  66c742180400         MOV word ptr [EDX + 0x18],0x4
100045aa  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100045ad  c1e102               SHL ECX,0x2
100045b0  894a10               MOV dword ptr [EDX + 0x10],ECX
100045b3  c20400               RET 0x4
switchD_1000457e::caseD_2:
100045b6  66c742180100         MOV word ptr [EDX + 0x18],0x1
100045bc  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100045bf  894a10               MOV dword ptr [EDX + 0x10],ECX
100045c2  c20400               RET 0x4
switchD_1000457e::caseD_3:
100045c5  66c742180200         MOV word ptr [EDX + 0x18],0x2
100045cb  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100045ce  03c9                 ADD ECX,ECX
100045d0  894a10               MOV dword ptr [EDX + 0x10],ECX
100045d3  c20400               RET 0x4

; ==== FUNCTION FUN_100045d6 entry=100045d6 sig=undefined __fastcall FUN_100045d6(undefined4 param_1, byte * param_2)
100045d6  8bff                 MOV EDI,EDI
switchD_1000457e::switchdataD_100045d8:
100045d8  addr 10004592
100045dc  addr 100045a4
100045e0  addr 100045b6
100045e4  addr 100045c5
100045e8  addr 100045a4
; undefined 4 bytes at 100045ec

; ==== FUNCTION FUN_100045f0 entry=100045f0 sig=int __thiscall FUN_100045f0(void * this, uint param_1, int param_2, int param_3, char * param_4)
100045f0  83ec14               SUB ESP,0x14
100045f3  53                   PUSH EBX
100045f4  56                   PUSH ESI
100045f5  57                   PUSH EDI
100045f6  33f6                 XOR ESI,ESI
100045f8  55                   PUSH EBP
100045f9  8bf9                 MOV EDI,ECX
100045fb  33db                 XOR EBX,EBX
100045fd  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10004601  99                   CDQ
10004602  83e27f               AND EDX,0x7f
10004605  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10004609  03c2                 ADD EAX,EDX
1000460b  8d5714               LEA EDX,[EDI + 0x14]
1000460e  c1f807               SAR EAX,0x7
10004611  89442414             MOV dword ptr [ESP + 0x14],EAX
10004615  8d442410             LEA EAX,[ESP + 0x10]
10004619  50                   PUSH EAX
1000461a  51                   PUSH ECX
1000461b  52                   PUSH EDX
1000461c  e8af010000           CALL 0x100047d0
10004621  83c40c               ADD ESP,0xc
10004624  85c0                 TEST EAX,EAX
10004626  0f857e010000         JNZ 0x100047aa
1000462c  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
1000462f  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
10004633  3be9                 CMP EBP,ECX
10004635  7517                 JNZ 0x1000464e
10004637  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000463b  39470c               CMP dword ptr [EDI + 0xc],EAX
1000463e  750a                 JNZ 0x1000464a
10004640  837f1000             CMP dword ptr [EDI + 0x10],0x0
10004644  0f85b5000000         JNZ 0x100046ff
1000464a  3be9                 CMP EBP,ECX
1000464c  7456                 JZ 0x100046a4
1000464e  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10004651  85c9                 TEST ECX,ECX
10004653  7411                 JZ 0x10004666
10004655  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10004658  51                   PUSH ECX
10004659  50                   PUSH EAX
1000465a  8b00                 MOV EAX,dword ptr [EAX]
1000465c  ff5014               CALL dword ptr [EAX + 0x14]
1000465f  c7471000000000       MOV dword ptr [EDI + 0x10],0x0
10004666  8d442420             LEA EAX,[ESP + 0x20]
1000466a  8d4c2418             LEA ECX,[ESP + 0x18]
1000466e  50                   PUSH EAX
1000466f  8d5714               LEA EDX,[EDI + 0x14]
10004672  51                   PUSH ECX
10004673  55                   PUSH EBP
10004674  52                   PUSH EDX
10004675  e866caffff           CALL 0x100010e0
1000467a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000467e  83c410               ADD ESP,0x10
10004681  0faf4c2418           IMUL ECX,dword ptr [ESP + 0x18]
10004686  c1e10e               SHL ECX,0xe
10004689  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000468c  51                   PUSH ECX
1000468d  50                   PUSH EAX
1000468e  8b00                 MOV EAX,dword ptr [EAX]
10004690  ff5010               CALL dword ptr [EAX + 0x10]
10004693  894710               MOV dword ptr [EDI + 0x10],EAX
10004696  85c0                 TEST EAX,EAX
10004698  750a                 JNZ 0x100046a4
1000469a  be02000480           MOV ESI,0x80040002
1000469f  e908010000           JMP 0x100047ac
100046a4  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100046a7  8b5710               MOV EDX,dword ptr [EDI + 0x10]
100046aa  8b19                 MOV EBX,dword ptr [ECX]
100046ac  52                   PUSH EDX
100046ad  51                   PUSH ECX
100046ae  ff5320               CALL dword ptr [EBX + 0x20]
100046b1  8bd8                 MOV EBX,EAX
100046b3  85db                 TEST EBX,EBX
100046b5  750a                 JNZ 0x100046c1
100046b7  be02000480           MOV ESI,0x80040002
100046bc  e9eb000000           JMP 0x100047ac
100046c1  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100046c4  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100046c8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100046cc  50                   PUSH EAX
100046cd  51                   PUSH ECX
100046ce  8b07                 MOV EAX,dword ptr [EDI]
100046d0  55                   PUSH EBP
100046d1  8d4f14               LEA ECX,[EDI + 0x14]
100046d4  52                   PUSH EDX
100046d5  53                   PUSH EBX
100046d6  50                   PUSH EAX
100046d7  51                   PUSH ECX
100046d8  e8b3010000           CALL 0x10004890
100046dd  83c41c               ADD ESP,0x1c
100046e0  85c0                 TEST EAX,EAX
100046e2  0f85c2000000         JNZ 0x100047aa
100046e8  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100046eb  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
100046ee  8b18                 MOV EBX,dword ptr [EAX]
100046f0  51                   PUSH ECX
100046f1  50                   PUSH EAX
100046f2  ff5324               CALL dword ptr [EBX + 0x24]
100046f5  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100046f9  896f08               MOV dword ptr [EDI + 0x8],EBP
100046fc  894f0c               MOV dword ptr [EDI + 0xc],ECX
100046ff  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10004702  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10004705  8b18                 MOV EBX,dword ptr [EAX]
10004707  51                   PUSH ECX
10004708  50                   PUSH EAX
10004709  ff5320               CALL dword ptr [EBX + 0x20]
1000470c  8bd8                 MOV EBX,EAX
1000470e  85db                 TEST EBX,EBX
10004710  750a                 JNZ 0x1000471c
10004712  be02000480           MOV ESI,0x80040002
10004717  e990000000           JMP 0x100047ac
1000471c  8b473e               MOV EAX,dword ptr [EDI + 0x3e]
1000471f  85c0                 TEST EAX,EAX
10004721  7411                 JZ 0x10004734
10004723  83f801               CMP EAX,0x1
10004726  7434                 JZ 0x1000475c
10004728  83f802               CMP EAX,0x2
1000472b  7457                 JZ 0x10004784
1000472d  bec3120480           MOV ESI,0x800412c3
10004732  eb78                 JMP 0x100047ac
10004734  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004738  8d4f14               LEA ECX,[EDI + 0x14]
1000473b  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000473f  50                   PUSH EAX
10004740  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10004744  51                   PUSH ECX
10004745  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10004749  52                   PUSH EDX
1000474a  53                   PUSH EBX
1000474b  50                   PUSH EAX
1000474c  55                   PUSH EBP
1000474d  51                   PUSH ECX
1000474e  e84d080000           CALL 0x10004fa0
10004753  83c41c               ADD ESP,0x1c
10004756  85c0                 TEST EAX,EAX
10004758  7452                 JZ 0x100047ac
1000475a  eb4e                 JMP 0x100047aa
1000475c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004760  8d4f14               LEA ECX,[EDI + 0x14]
10004763  8b542434             MOV EDX,dword ptr [ESP + 0x34]
10004767  50                   PUSH EAX
10004768  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000476c  51                   PUSH ECX
1000476d  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10004771  52                   PUSH EDX
10004772  53                   PUSH EBX
10004773  50                   PUSH EAX
10004774  55                   PUSH EBP
10004775  51                   PUSH ECX
10004776  e8e5050000           CALL 0x10004d60
1000477b  83c41c               ADD ESP,0x1c
1000477e  85c0                 TEST EAX,EAX
10004780  742a                 JZ 0x100047ac
10004782  eb26                 JMP 0x100047aa
10004784  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004788  8d4f14               LEA ECX,[EDI + 0x14]
1000478b  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000478f  50                   PUSH EAX
10004790  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10004794  51                   PUSH ECX
10004795  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10004799  52                   PUSH EDX
1000479a  53                   PUSH EBX
1000479b  50                   PUSH EAX
1000479c  55                   PUSH EBP
1000479d  51                   PUSH ECX
1000479e  e8fd060000           CALL 0x10004ea0
100047a3  83c41c               ADD ESP,0x1c
100047a6  85c0                 TEST EAX,EAX
100047a8  7402                 JZ 0x100047ac
100047aa  8bf0                 MOV ESI,EAX
100047ac  85db                 TEST EBX,EBX
100047ae  740d                 JZ 0x100047bd
100047b0  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100047b3  8b4710               MOV EAX,dword ptr [EDI + 0x10]
100047b6  8b19                 MOV EBX,dword ptr [ECX]
100047b8  50                   PUSH EAX
100047b9  51                   PUSH ECX
100047ba  ff5324               CALL dword ptr [EBX + 0x24]
100047bd  8bc6                 MOV EAX,ESI
100047bf  5d                   POP EBP
100047c0  5f                   POP EDI
100047c1  5e                   POP ESI
100047c2  5b                   POP EBX
100047c3  83c414               ADD ESP,0x14
100047c6  c21000               RET 0x10
; undefined 7 bytes at 100047c9

; ==== FUNCTION FUN_100047d0 entry=100047d0 sig=undefined4 __cdecl FUN_100047d0(int param_1, int param_2, undefined4 * param_3)
100047d0  33c0                 XOR EAX,EAX
100047d2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100047d6  8b492a               MOV ECX,dword ptr [ECX + 0x2a]
100047d9  85c9                 TEST ECX,ECX
100047db  752c                 JNZ 0x10004809
100047dd  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100047e1  8b4914               MOV ECX,dword ptr [ECX + 0x14]
100047e4  3bc8                 CMP ECX,EAX
100047e6  740b                 JZ 0x100047f3
100047e8  83f901               CMP ECX,0x1
100047eb  7411                 JZ 0x100047fe
100047ed  b8c3120480           MOV EAX,0x800412c3
100047f2  c3                   RET
100047f3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100047f7  c70103000000         MOV dword ptr [ECX],0x3
100047fd  c3                   RET
100047fe  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004802  c70104000000         MOV dword ptr [ECX],0x4
10004808  c3                   RET
10004809  83f901               CMP ECX,0x1
1000480c  7531                 JNZ 0x1000483f
1000480e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004812  8b4914               MOV ECX,dword ptr [ECX + 0x14]
10004815  85c9                 TEST ECX,ECX
10004817  7410                 JZ 0x10004829
10004819  83f901               CMP ECX,0x1
1000481c  7416                 JZ 0x10004834
1000481e  83f904               CMP ECX,0x4
10004821  7406                 JZ 0x10004829
10004823  b8c3120480           MOV EAX,0x800412c3
10004828  c3                   RET
10004829  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000482d  c70104000000         MOV dword ptr [ECX],0x4
10004833  c3                   RET
10004834  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004838  c70105000000         MOV dword ptr [ECX],0x5
1000483e  c3                   RET
1000483f  83f902               CMP ECX,0x2
10004842  752f                 JNZ 0x10004873
10004844  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004848  8b4914               MOV ECX,dword ptr [ECX + 0x14]
1000484b  83f903               CMP ECX,0x3
1000484e  7707                 JA 0x10004857
switchD_10004850::switchD:
10004850  ff248d7c480010       JMP dword ptr [ECX*0x4 + 0x1000487c]
switchD_10004850::default:
10004857  b8c3120480           MOV EAX,0x800412c3
1000485c  c3                   RET
switchD_10004850::caseD_0:
1000485d  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004861  c70101000000         MOV dword ptr [ECX],0x1
10004867  c3                   RET
switchD_10004850::caseD_1:
10004868  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000486c  c70102000000         MOV dword ptr [ECX],0x2
10004872  c3                   RET
10004873  b8c3120480           MOV EAX,0x800412c3
10004878  c3                   RET

; ==== FUNCTION FUN_10004879 entry=10004879 sig=undefined __fastcall FUN_10004879(undefined4 param_1, char param_2)
10004879  8d4900               LEA ECX,[ECX]
switchD_10004850::switchdataD_1000487c:
1000487c  addr 1000485d
10004880  addr 10004868
10004884  addr 1000485d
10004888  addr 10004868
; undefined 4 bytes at 1000488c

; ==== FUNCTION FUN_10004890 entry=10004890 sig=undefined4 __cdecl FUN_10004890(int param_1, int * param_2, int param_3, uint param_4, int param_5, int param_6, int * param_7)
10004890  83ec48               SUB ESP,0x48
10004893  53                   PUSH EBX
10004894  56                   PUSH ESI
10004895  57                   PUSH EDI
10004896  33f6                 XOR ESI,ESI
10004898  8d442450             LEA EAX,[ESP + 0x50]
1000489c  55                   PUSH EBP
1000489d  8d4c2428             LEA ECX,[ESP + 0x28]
100048a1  50                   PUSH EAX
100048a2  8b542470             MOV EDX,dword ptr [ESP + 0x70]
100048a6  51                   PUSH ECX
100048a7  8b442464             MOV EAX,dword ptr [ESP + 0x64]
100048ab  52                   PUSH EDX
100048ac  89742420             MOV dword ptr [ESP + 0x20],ESI
100048b0  50                   PUSH EAX
100048b1  89742428             MOV dword ptr [ESP + 0x28],ESI
100048b5  8974242c             MOV dword ptr [ESP + 0x2c],ESI
100048b9  e822c8ffff           CALL 0x100010e0
100048be  83c410               ADD ESP,0x10
100048c1  85c0                 TEST EAX,EAX
100048c3  0f85e4010000         JNZ 0x10004aad
100048c9  8d44244c             LEA EAX,[ESP + 0x4c]
100048cd  8b4c246c             MOV ECX,dword ptr [ESP + 0x6c]
100048d1  8b54245c             MOV EDX,dword ptr [ESP + 0x5c]
100048d5  50                   PUSH EAX
100048d6  51                   PUSH ECX
100048d7  52                   PUSH EDX
100048d8  e8c3c7ffff           CALL 0x100010a0
100048dd  83c40c               ADD ESP,0xc
100048e0  85c0                 TEST EAX,EAX
100048e2  0f85c5010000         JNZ 0x10004aad
100048e8  8b442474             MOV EAX,dword ptr [ESP + 0x74]
100048ec  6800400000           PUSH 0x4000
100048f1  50                   PUSH EAX
100048f2  8b30                 MOV ESI,dword ptr [EAX]
100048f4  ff5610               CALL dword ptr [ESI + 0x10]
100048f7  89442418             MOV dword ptr [ESP + 0x18],EAX
100048fb  85c0                 TEST EAX,EAX
100048fd  750d                 JNZ 0x1000490c
100048ff  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10004907  e9a5010000           JMP 0x10004ab1
1000490c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004910  8b4c2474             MOV ECX,dword ptr [ESP + 0x74]
10004914  50                   PUSH EAX
10004915  51                   PUSH ECX
10004916  ff5620               CALL dword ptr [ESI + 0x20]
10004919  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000491d  85c0                 TEST EAX,EAX
1000491f  750d                 JNZ 0x1000492e
10004921  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10004929  e983010000           JMP 0x10004ab1
1000492e  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
10004936  837c242800           CMP dword ptr [ESP + 0x28],0x0
1000493b  0f8e70010000         JLE 0x10004ab1
10004941  be80000000           MOV ESI,0x80
10004946  8b442470             MOV EAX,dword ptr [ESP + 0x70]
1000494a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000494e  8b54246c             MOV EDX,dword ptr [ESP + 0x6c]
10004952  50                   PUSH EAX
10004953  8b442464             MOV EAX,dword ptr [ESP + 0x64]
10004957  51                   PUSH ECX
10004958  8b4c2464             MOV ECX,dword ptr [ESP + 0x64]
1000495c  52                   PUSH EDX
1000495d  50                   PUSH EAX
1000495e  33ff                 XOR EDI,EDI
10004960  51                   PUSH ECX
10004961  e89ac6ffff           CALL 0x10001000
10004966  89442434             MOV dword ptr [ESP + 0x34],EAX
1000496a  83c414               ADD ESP,0x14
1000496d  397c2468             CMP dword ptr [ESP + 0x68],EDI
10004971  0f8412010000         JZ 0x10004a89
10004977  8b442460             MOV EAX,dword ptr [ESP + 0x60]
1000497b  8b08                 MOV ECX,dword ptr [EAX]
1000497d  894c242c             MOV dword ptr [ESP + 0x2c],ECX
10004981  8b4124               MOV EAX,dword ptr [ECX + 0x24]
10004984  8944243c             MOV dword ptr [ESP + 0x3c],EAX
10004988  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000498c  8b4c2460             MOV ECX,dword ptr [ESP + 0x60]
10004990  50                   PUSH EAX
10004991  33db                 XOR EBX,EBX
10004993  51                   PUSH ECX
10004994  ff542444             CALL dword ptr [ESP + 0x44]
10004998  85c0                 TEST EAX,EAX
1000499a  0f850d010000         JNZ 0x10004aad
100049a0  8d442430             LEA EAX,[ESP + 0x30]
100049a4  8d4c2413             LEA ECX,[ESP + 0x13]
100049a8  8b542460             MOV EDX,dword ptr [ESP + 0x60]
100049ac  50                   PUSH EAX
100049ad  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100049b1  6a01                 PUSH 0x1
100049b3  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
100049bb  51                   PUSH ECX
100049bc  52                   PUSH EDX
100049bd  ff5014               CALL dword ptr [EAX + 0x14]
100049c0  85c0                 TEST EAX,EAX
100049c2  0f85e5000000         JNZ 0x10004aad
100049c8  837c243001           CMP dword ptr [ESP + 0x30],0x1
100049cd  0f85d0000000         JNZ 0x10004aa3
100049d3  8b442474             MOV EAX,dword ptr [ESP + 0x74]
100049d7  8d4c2448             LEA ECX,[ESP + 0x48]
100049db  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100049df  50                   PUSH EAX
100049e0  8b442417             MOV EAX,dword ptr [ESP + 0x17]
100049e4  51                   PUSH ECX
100049e5  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
100049e9  52                   PUSH EDX
100049ea  ff44242c             INC dword ptr [ESP + 0x2c]
100049ee  50                   PUSH EAX
100049ef  51                   PUSH ECX
100049f0  e8fb000000           CALL 0x10004af0
100049f5  83c414               ADD ESP,0x14
100049f8  85c0                 TEST EAX,EAX
100049fa  0f85ad000000         JNZ 0x10004aad
10004a00  895c2438             MOV dword ptr [ESP + 0x38],EBX
10004a04  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
10004a08  895c2434             MOV dword ptr [ESP + 0x34],EBX
10004a0c  0faf4c2428           IMUL ECX,dword ptr [ESP + 0x28]
10004a11  0faf4c2438           IMUL ECX,dword ptr [ESP + 0x38]
10004a16  c1e107               SHL ECX,0x7
10004a19  8b542450             MOV EDX,dword ptr [ESP + 0x50]
10004a1d  034c2464             ADD ECX,dword ptr [ESP + 0x64]
10004a21  3bd6                 CMP EDX,ESI
10004a23  894c2440             MOV dword ptr [ESP + 0x40],ECX
10004a27  8d4e80               LEA ECX,[ESI + -0x80]
10004a2a  7c02                 JL 0x10004a2e
10004a2c  8bd6                 MOV EDX,ESI
10004a2e  8d4680               LEA EAX,[ESI + -0x80]
10004a31  3bd0                 CMP EDX,EAX
10004a33  7e2f                 JLE 0x10004a64
10004a35  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004a39  8b542434             MOV EDX,dword ptr [ESP + 0x34]
10004a3d  8b6c2468             MOV EBP,dword ptr [ESP + 0x68]
10004a41  ff442434             INC dword ptr [ESP + 0x34]
10004a45  0fafe9               IMUL EBP,ECX
10004a48  8a0402               MOV AL,byte ptr [EDX + EAX*0x1]
10004a4b  03ef                 ADD EBP,EDI
10004a4d  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10004a51  41                   INC ECX
10004a52  88441500             MOV byte ptr [EBP + EDX*0x1],AL
10004a56  8b442450             MOV EAX,dword ptr [ESP + 0x50]
10004a5a  3bc6                 CMP EAX,ESI
10004a5c  7c02                 JL 0x10004a60
10004a5e  8bc6                 MOV EAX,ESI
10004a60  3bc1                 CMP EAX,ECX
10004a62  7fd1                 JG 0x10004a35
10004a64  81c380000000         ADD EBX,0x80
10004a6a  ff442438             INC dword ptr [ESP + 0x38]
10004a6e  81fb00400000         CMP EBX,0x4000
10004a74  7c8e                 JL 0x10004a04
10004a76  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10004a7a  47                   INC EDI
10004a7b  01442420             ADD dword ptr [ESP + 0x20],EAX
10004a7f  397c2468             CMP dword ptr [ESP + 0x68],EDI
10004a83  0f87fffeffff         JA 0x10004988
10004a89  81c680000000         ADD ESI,0x80
10004a8f  ff442424             INC dword ptr [ESP + 0x24]
10004a93  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004a97  3b442428             CMP EAX,dword ptr [ESP + 0x28]
10004a9b  0f8ca5feffff         JL 0x10004946
10004aa1  eb0e                 JMP 0x10004ab1
10004aa3  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10004aab  eb04                 JMP 0x10004ab1
10004aad  89442414             MOV dword ptr [ESP + 0x14],EAX
10004ab1  837c241800           CMP dword ptr [ESP + 0x18],0x0
10004ab6  7425                 JZ 0x10004add
10004ab8  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10004abd  740f                 JZ 0x10004ace
10004abf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004ac3  8b4c2474             MOV ECX,dword ptr [ESP + 0x74]
10004ac7  50                   PUSH EAX
10004ac8  51                   PUSH ECX
10004ac9  8b01                 MOV EAX,dword ptr [ECX]
10004acb  ff5024               CALL dword ptr [EAX + 0x24]
10004ace  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004ad2  8b4c2474             MOV ECX,dword ptr [ESP + 0x74]
10004ad6  50                   PUSH EAX
10004ad7  51                   PUSH ECX
10004ad8  8b01                 MOV EAX,dword ptr [ECX]
10004ada  ff5014               CALL dword ptr [EAX + 0x14]
10004add  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004ae1  5d                   POP EBP
10004ae2  5f                   POP EDI
10004ae3  5e                   POP ESI
10004ae4  5b                   POP EBX
10004ae5  83c448               ADD ESP,0x48
10004ae8  c3                   RET
; undefined 7 bytes at 10004ae9

; ==== FUNCTION FUN_10004af0 entry=10004af0 sig=int __cdecl FUN_10004af0(int * param_1, char param_2, undefined4 * param_3, uint * param_4, int * param_5)
10004af0  83ec14               SUB ESP,0x14
10004af3  53                   PUSH EBX
10004af4  56                   PUSH ESI
10004af5  57                   PUSH EDI
10004af6  33c0                 XOR EAX,EAX
10004af8  8a442428             MOV AL,byte ptr [ESP + 0x28]
10004afc  55                   PUSH EBP
10004afd  33ed                 XOR EBP,EBP
10004aff  896c2414             MOV dword ptr [ESP + 0x14],EBP
10004b03  896c241c             MOV dword ptr [ESP + 0x1c],EBP
10004b07  3bc5                 CMP EAX,EBP
10004b09  741b                 JZ 0x10004b26
10004b0b  83f801               CMP EAX,0x1
10004b0e  7460                 JZ 0x10004b70
10004b10  83f802               CMP EAX,0x2
10004b13  0f849e010000         JZ 0x10004cb7
10004b19  c7442414c3120480     MOV dword ptr [ESP + 0x14],0x800412c3
10004b21  e900020000           JMP 0x10004d26
10004b26  b800400000           MOV EAX,0x4000
10004b2b  8d4c2410             LEA ECX,[ESP + 0x10]
10004b2f  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10004b33  51                   PUSH ECX
10004b34  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10004b38  50                   PUSH EAX
10004b39  89442420             MOV dword ptr [ESP + 0x20],EAX
10004b3d  52                   PUSH EDX
10004b3e  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10004b42  57                   PUSH EDI
10004b43  8b07                 MOV EAX,dword ptr [EDI]
10004b45  ff5014               CALL dword ptr [EAX + 0x14]
10004b48  85c0                 TEST EAX,EAX
10004b4a  7409                 JZ 0x10004b55
10004b4c  89442414             MOV dword ptr [ESP + 0x14],EAX
10004b50  e9d1010000           JMP 0x10004d26
10004b55  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004b59  39442410             CMP dword ptr [ESP + 0x10],EAX
10004b5d  0f84b9010000         JZ 0x10004d1c
10004b63  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10004b6b  e9b6010000           JMP 0x10004d26
10004b70  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
10004b74  8d4c2410             LEA ECX,[ESP + 0x10]
10004b78  c744241004000000     MOV dword ptr [ESP + 0x10],0x4
10004b80  8b07                 MOV EAX,dword ptr [EDI]
10004b82  51                   PUSH ECX
10004b83  6a04                 PUSH 0x4
10004b85  8b7014               MOV ESI,dword ptr [EAX + 0x14]
10004b88  8d442420             LEA EAX,[ESP + 0x20]
10004b8c  50                   PUSH EAX
10004b8d  57                   PUSH EDI
10004b8e  ffd6                 CALL ESI
10004b90  85c0                 TEST EAX,EAX
10004b92  7409                 JZ 0x10004b9d
10004b94  89442414             MOV dword ptr [ESP + 0x14],EAX
10004b98  e989010000           JMP 0x10004d26
10004b9d  837c241004           CMP dword ptr [ESP + 0x10],0x4
10004ba2  740d                 JZ 0x10004bb1
10004ba4  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10004bac  e975010000           JMP 0x10004d26
10004bb1  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10004bb5  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004bb9  8b18                 MOV EBX,dword ptr [EAX]
10004bbb  51                   PUSH ECX
10004bbc  50                   PUSH EAX
10004bbd  ff5310               CALL dword ptr [EBX + 0x10]
10004bc0  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10004bc4  85c0                 TEST EAX,EAX
10004bc6  750d                 JNZ 0x10004bd5
10004bc8  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10004bd0  e951010000           JMP 0x10004d26
10004bd5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004bd9  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10004bdd  50                   PUSH EAX
10004bde  51                   PUSH ECX
10004bdf  ff5320               CALL dword ptr [EBX + 0x20]
10004be2  8be8                 MOV EBP,EAX
10004be4  85ed                 TEST EBP,EBP
10004be6  750d                 JNZ 0x10004bf5
10004be8  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10004bf0  e931010000           JMP 0x10004d26
10004bf5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004bf9  89442410             MOV dword ptr [ESP + 0x10],EAX
10004bfd  8d442410             LEA EAX,[ESP + 0x10]
10004c01  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004c05  50                   PUSH EAX
10004c06  51                   PUSH ECX
10004c07  55                   PUSH EBP
10004c08  57                   PUSH EDI
10004c09  ffd6                 CALL ESI
10004c0b  85c0                 TEST EAX,EAX
10004c0d  7409                 JZ 0x10004c18
10004c0f  89442414             MOV dword ptr [ESP + 0x14],EAX
10004c13  e90e010000           JMP 0x10004d26
10004c18  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004c1c  39442410             CMP dword ptr [ESP + 0x10],EAX
10004c20  740d                 JZ 0x10004c2f
10004c22  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10004c2a  e9f7000000           JMP 0x10004d26
10004c2f  33d2                 XOR EDX,EDX
10004c31  33db                 XOR EBX,EBX
10004c33  8d342b               LEA ESI,[EBX + EBP*0x1]
10004c36  f60680               TEST byte ptr [ESI],0x80
10004c39  744b                 JZ 0x10004c86
10004c3b  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10004c3f  33c9                 XOR ECX,ECX
10004c41  83c202               ADD EDX,0x2
10004c44  8d3c03               LEA EDI,[EBX + EAX*0x1]
10004c47  47                   INC EDI
10004c48  8a442aff             MOV AL,byte ptr [EDX + EBP*0x1 + -0x1]
10004c4c  8847ff               MOV byte ptr [EDI + -0x1],AL
10004c4f  0fbec0               MOVSX EAX,AL
10004c52  8a0e                 MOV CL,byte ptr [ESI]
10004c54  83e17f               AND ECX,0x7f
10004c57  894c2420             MOV dword ptr [ESP + 0x20],ECX
10004c5b  8ac8                 MOV CL,AL
10004c5d  8ae9                 MOV CH,CL
10004c5f  8ac8                 MOV CL,AL
10004c61  8bc1                 MOV EAX,ECX
10004c63  c1e010               SHL EAX,0x10
10004c66  668bc1               MOV AX,CX
10004c69  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10004c6d  c1e902               SHR ECX,0x2
10004c70  f3ab                 STOSD.REP ES:EDI
10004c72  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10004c76  83e103               AND ECX,0x3
10004c79  f3aa                 STOSB.REP ES:EDI
10004c7b  33c0                 XOR EAX,EAX
10004c7d  8a06                 MOV AL,byte ptr [ESI]
10004c7f  83e07f               AND EAX,0x7f
10004c82  03d8                 ADD EBX,EAX
10004c84  eb24                 JMP 0x10004caa
10004c86  8d742a01             LEA ESI,[EDX + EBP*0x1 + 0x1]
10004c8a  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
10004c8e  0fbe042a             MOVSX EAX,byte ptr [EDX + EBP*0x1]
10004c92  8bc8                 MOV ECX,EAX
10004c94  c1e902               SHR ECX,0x2
10004c97  f3a5                 MOVSD.REP ES:EDI,ESI
10004c99  8bc8                 MOV ECX,EAX
10004c9b  83e103               AND ECX,0x3
10004c9e  f3a4                 MOVSB.REP ES:EDI,ESI
10004ca0  0fbe042a             MOVSX EAX,byte ptr [EDX + EBP*0x1]
10004ca4  03d8                 ADD EBX,EAX
10004ca6  8d541001             LEA EDX,[EAX + EDX*0x1 + 0x1]
10004caa  3b542418             CMP EDX,dword ptr [ESP + 0x18]
10004cae  7283                 JC 0x10004c33
10004cb0  8344241804           ADD dword ptr [ESP + 0x18],0x4
10004cb5  eb65                 JMP 0x10004d1c
10004cb7  b801000000           MOV EAX,0x1
10004cbc  8d4c2410             LEA ECX,[ESP + 0x10]
10004cc0  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10004cc4  51                   PUSH ECX
10004cc5  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10004cc9  50                   PUSH EAX
10004cca  89442420             MOV dword ptr [ESP + 0x20],EAX
10004cce  52                   PUSH EDX
10004ccf  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10004cd3  57                   PUSH EDI
10004cd4  8b07                 MOV EAX,dword ptr [EDI]
10004cd6  ff5014               CALL dword ptr [EAX + 0x14]
10004cd9  85c0                 TEST EAX,EAX
10004cdb  7406                 JZ 0x10004ce3
10004cdd  89442414             MOV dword ptr [ESP + 0x14],EAX
10004ce1  eb43                 JMP 0x10004d26
10004ce3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004ce7  39442410             CMP dword ptr [ESP + 0x10],EAX
10004ceb  740a                 JZ 0x10004cf7
10004ced  c744241402000480     MOV dword ptr [ESP + 0x14],0x80040002
10004cf5  eb2f                 JMP 0x10004d26
10004cf7  33c9                 XOR ECX,ECX
10004cf9  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10004cfd  8a08                 MOV CL,byte ptr [EAX]
10004cff  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
10004d03  8ad1                 MOV DL,CL
10004d05  47                   INC EDI
10004d06  8af2                 MOV DH,DL
10004d08  8ad1                 MOV DL,CL
10004d0a  b9ff0f0000           MOV ECX,0xfff
10004d0f  8bc2                 MOV EAX,EDX
10004d11  c1e010               SHL EAX,0x10
10004d14  668bc2               MOV AX,DX
10004d17  f3ab                 STOSD.REP ES:EDI
10004d19  66ab                 STOSW ES:EDI
10004d1b  aa                   STOSB ES:EDI
10004d1c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10004d20  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10004d24  8908                 MOV dword ptr [EAX],ECX
10004d26  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10004d2b  7422                 JZ 0x10004d4f
10004d2d  85ed                 TEST EBP,EBP
10004d2f  740f                 JZ 0x10004d40
10004d31  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004d35  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10004d39  50                   PUSH EAX
10004d3a  51                   PUSH ECX
10004d3b  8b01                 MOV EAX,dword ptr [ECX]
10004d3d  ff5024               CALL dword ptr [EAX + 0x24]
10004d40  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004d44  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10004d48  50                   PUSH EAX
10004d49  51                   PUSH ECX
10004d4a  8b01                 MOV EAX,dword ptr [ECX]
10004d4c  ff5014               CALL dword ptr [EAX + 0x14]
10004d4f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004d53  5d                   POP EBP
10004d54  5f                   POP EDI
10004d55  5e                   POP ESI
10004d56  5b                   POP EBX
10004d57  83c414               ADD ESP,0x14
10004d5a  c3                   RET
; undefined 5 bytes at 10004d5b

; ==== FUNCTION FUN_10004d60 entry=10004d60 sig=undefined4 __cdecl FUN_10004d60(uint param_1, int param_2, int param_3, int param_4, char * param_5, int param_6, int param_7)
10004d60  83ec14               SUB ESP,0x14
10004d63  8d442410             LEA EAX,[ESP + 0x10]
10004d67  53                   PUSH EBX
10004d68  8d4c2410             LEA ECX,[ESP + 0x10]
10004d6c  56                   PUSH ESI
10004d6d  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10004d71  57                   PUSH EDI
10004d72  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10004d7a  55                   PUSH EBP
10004d7b  50                   PUSH EAX
10004d7c  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10004d80  51                   PUSH ECX
10004d81  52                   PUSH EDX
10004d82  50                   PUSH EAX
10004d83  e858c3ffff           CALL 0x100010e0
10004d88  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10004d8c  83c410               ADD ESP,0x10
10004d8f  99                   CDQ
10004d90  33c2                 XOR EAX,EDX
10004d92  2bc2                 SUB EAX,EDX
10004d94  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10004d98  83e07f               AND EAX,0x7f
10004d9b  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
10004d9f  33c2                 XOR EAX,EDX
10004da1  2bc2                 SUB EAX,EDX
10004da3  0faf44241c           IMUL EAX,dword ptr [ESP + 0x1c]
10004da8  0faf442440           IMUL EAX,dword ptr [ESP + 0x40]
10004dad  c1e007               SHL EAX,0x7
10004db0  03f0                 ADD ESI,EAX
10004db2  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10004db5  85c0                 TEST EAX,EAX
10004db7  741f                 JZ 0x10004dd8
10004db9  83f801               CMP EAX,0x1
10004dbc  0f8482000000         JZ 0x10004e44
10004dc2  83f804               CMP EAX,0x4
10004dc5  0f84b0000000         JZ 0x10004e7b
10004dcb  c7442418c3120480     MOV dword ptr [ESP + 0x18],0x800412c3
10004dd3  e9b8000000           JMP 0x10004e90
10004dd8  33ff                 XOR EDI,EDI
10004dda  397d04               CMP dword ptr [EBP + 0x4],EDI
10004ddd  0f8ead000000         JLE 0x10004e90
10004de3  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10004de7  46                   INC ESI
10004de8  b2ff                 MOV DL,0xff
10004dea  b1ff                 MOV CL,0xff
10004dec  2a16                 SUB DL,byte ptr [ESI]
10004dee  2a4e01               SUB CL,byte ptr [ESI + 0x1]
10004df1  8a5eff               MOV BL,byte ptr [ESI + -0x1]
10004df4  884c2413             MOV byte ptr [ESP + 0x13],CL
10004df8  c6442414ff           MOV byte ptr [ESP + 0x14],0xff
10004dfd  33c9                 XOR ECX,ECX
10004dff  285c2414             SUB byte ptr [ESP + 0x14],BL
10004e03  8a4e02               MOV CL,byte ptr [ESI + 0x2]
10004e06  33db                 XOR EBX,EBX
10004e08  8a5c2414             MOV BL,byte ptr [ESP + 0x14]
10004e0c  2bd9                 SUB EBX,ECX
10004e0e  85db                 TEST EBX,EBX
10004e10  7f02                 JG 0x10004e14
10004e12  33db                 XOR EBX,EBX
10004e14  8818                 MOV byte ptr [EAX],BL
10004e16  33db                 XOR EBX,EBX
10004e18  8ada                 MOV BL,DL
10004e1a  2bd9                 SUB EBX,ECX
10004e1c  85db                 TEST EBX,EBX
10004e1e  7f02                 JG 0x10004e22
10004e20  33db                 XOR EBX,EBX
10004e22  33d2                 XOR EDX,EDX
10004e24  885801               MOV byte ptr [EAX + 0x1],BL
10004e27  8a542413             MOV DL,byte ptr [ESP + 0x13]
10004e2b  2bd1                 SUB EDX,ECX
10004e2d  85d2                 TEST EDX,EDX
10004e2f  7f02                 JG 0x10004e33
10004e31  33d2                 XOR EDX,EDX
10004e33  885002               MOV byte ptr [EAX + 0x2],DL
10004e36  83c003               ADD EAX,0x3
10004e39  83c604               ADD ESI,0x4
10004e3c  47                   INC EDI
10004e3d  397d04               CMP dword ptr [EBP + 0x4],EDI
10004e40  7fa6                 JG 0x10004de8
10004e42  eb4c                 JMP 0x10004e90
10004e44  33c0                 XOR EAX,EAX
10004e46  394504               CMP dword ptr [EBP + 0x4],EAX
10004e49  7e45                 JLE 0x10004e90
10004e4b  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10004e4f  b2ff                 MOV DL,0xff
10004e51  83c605               ADD ESI,0x5
10004e54  83c104               ADD ECX,0x4
10004e57  40                   INC EAX
10004e58  2a56fb               SUB DL,byte ptr [ESI + -0x5]
10004e5b  8851fc               MOV byte ptr [ECX + -0x4],DL
10004e5e  b2ff                 MOV DL,0xff
10004e60  2a56fc               SUB DL,byte ptr [ESI + -0x4]
10004e63  8851fd               MOV byte ptr [ECX + -0x3],DL
10004e66  b2ff                 MOV DL,0xff
10004e68  2a56fd               SUB DL,byte ptr [ESI + -0x3]
10004e6b  8851fe               MOV byte ptr [ECX + -0x2],DL
10004e6e  8a5eff               MOV BL,byte ptr [ESI + -0x1]
10004e71  8859ff               MOV byte ptr [ECX + -0x1],BL
10004e74  394504               CMP dword ptr [EBP + 0x4],EAX
10004e77  7fd6                 JG 0x10004e4f
10004e79  eb15                 JMP 0x10004e90
10004e7b  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10004e7e  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10004e82  8bc8                 MOV ECX,EAX
10004e84  c1e902               SHR ECX,0x2
10004e87  f3a5                 MOVSD.REP ES:EDI,ESI
10004e89  8bc8                 MOV ECX,EAX
10004e8b  83e103               AND ECX,0x3
10004e8e  f3a4                 MOVSB.REP ES:EDI,ESI
10004e90  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004e94  5d                   POP EBP
10004e95  5f                   POP EDI
10004e96  5e                   POP ESI
10004e97  5b                   POP EBX
10004e98  83c414               ADD ESP,0x14
10004e9b  c3                   RET
; undefined 4 bytes at 10004e9c

; ==== FUNCTION FUN_10004ea0 entry=10004ea0 sig=undefined4 __cdecl FUN_10004ea0(uint param_1, int param_2, int param_3, int param_4, undefined4 * param_5, int param_6, int param_7)
10004ea0  83ec08               SUB ESP,0x8
10004ea3  8d442404             LEA EAX,[ESP + 0x4]
10004ea7  53                   PUSH EBX
10004ea8  8d4c2404             LEA ECX,[ESP + 0x4]
10004eac  56                   PUSH ESI
10004ead  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10004eb1  57                   PUSH EDI
10004eb2  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10004eb6  55                   PUSH EBP
10004eb7  33ed                 XOR EBP,EBP
10004eb9  50                   PUSH EAX
10004eba  51                   PUSH ECX
10004ebb  52                   PUSH EDX
10004ebc  57                   PUSH EDI
10004ebd  e81ec2ffff           CALL 0x100010e0
10004ec2  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004ec6  83c410               ADD ESP,0x10
10004ec9  99                   CDQ
10004eca  33c2                 XOR EAX,EDX
10004ecc  2bc2                 SUB EAX,EDX
10004ece  8b742428             MOV ESI,dword ptr [ESP + 0x28]
10004ed2  83e07f               AND EAX,0x7f
10004ed5  33c2                 XOR EAX,EDX
10004ed7  2bc2                 SUB EAX,EDX
10004ed9  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10004edd  0faf442410           IMUL EAX,dword ptr [ESP + 0x10]
10004ee2  0faf442434           IMUL EAX,dword ptr [ESP + 0x34]
10004ee7  c1e007               SHL EAX,0x7
10004eea  03f0                 ADD ESI,EAX
10004eec  8b4214               MOV EAX,dword ptr [EDX + 0x14]
10004eef  83f803               CMP EAX,0x3
10004ef2  7707                 JA 0x10004efb
switchD_10004ef4::switchD:
10004ef4  ff2485904f0010       JMP dword ptr [EAX*0x4 + 0x10004f90]
switchD_10004ef4::default:
10004efb  bdc3120480           MOV EBP,0x800412c3
10004f00  8bc5                 MOV EAX,EBP
10004f02  5d                   POP EBP
10004f03  5f                   POP EDI
10004f04  5e                   POP ESI
10004f05  5b                   POP EBX
10004f06  83c408               ADD ESP,0x8
10004f09  c3                   RET
switchD_10004ef4::caseD_0:
10004f0a  33c9                 XOR ECX,ECX
10004f0c  394a04               CMP dword ptr [EDX + 0x4],ECX
10004f0f  7e75                 JLE 0x10004f86
10004f11  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10004f15  8d040e               LEA EAX,[ESI + ECX*0x1]
10004f18  83c703               ADD EDI,0x3
10004f1b  41                   INC ECX
10004f1c  8a18                 MOV BL,byte ptr [EAX]
10004f1e  885ffd               MOV byte ptr [EDI + -0x3],BL
10004f21  8a18                 MOV BL,byte ptr [EAX]
10004f23  885ffe               MOV byte ptr [EDI + -0x2],BL
10004f26  8a00                 MOV AL,byte ptr [EAX]
10004f28  8847ff               MOV byte ptr [EDI + -0x1],AL
10004f2b  394a04               CMP dword ptr [EDX + 0x4],ECX
10004f2e  7fe5                 JG 0x10004f15
10004f30  8bc5                 MOV EAX,EBP
10004f32  5d                   POP EBP
10004f33  5f                   POP EDI
10004f34  5e                   POP ESI
10004f35  5b                   POP EBX
10004f36  83c408               ADD ESP,0x8
10004f39  c3                   RET
switchD_10004ef4::caseD_1:
10004f3a  33c9                 XOR ECX,ECX
10004f3c  394a04               CMP dword ptr [EDX + 0x4],ECX
10004f3f  7e45                 JLE 0x10004f86
10004f41  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004f45  8a1e                 MOV BL,byte ptr [ESI]
10004f47  83c602               ADD ESI,0x2
10004f4a  8818                 MOV byte ptr [EAX],BL
10004f4c  83c004               ADD EAX,0x4
10004f4f  8a5efe               MOV BL,byte ptr [ESI + -0x2]
10004f52  41                   INC ECX
10004f53  8858fd               MOV byte ptr [EAX + -0x3],BL
10004f56  8a5efe               MOV BL,byte ptr [ESI + -0x2]
10004f59  8858fe               MOV byte ptr [EAX + -0x2],BL
10004f5c  8a5eff               MOV BL,byte ptr [ESI + -0x1]
10004f5f  8858ff               MOV byte ptr [EAX + -0x1],BL
10004f62  394a04               CMP dword ptr [EDX + 0x4],ECX
10004f65  7fde                 JG 0x10004f45
10004f67  8bc5                 MOV EAX,EBP
10004f69  5d                   POP EBP
10004f6a  5f                   POP EDI
10004f6b  5e                   POP ESI
10004f6c  5b                   POP EBX
10004f6d  83c408               ADD ESP,0x8
10004f70  c3                   RET
switchD_10004ef4::caseD_2:
10004f71  8b4716               MOV EAX,dword ptr [EDI + 0x16]
10004f74  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10004f78  8bc8                 MOV ECX,EAX
10004f7a  c1e902               SHR ECX,0x2
10004f7d  f3a5                 MOVSD.REP ES:EDI,ESI
10004f7f  8bc8                 MOV ECX,EAX
10004f81  83e103               AND ECX,0x3
10004f84  f3a4                 MOVSB.REP ES:EDI,ESI
10004f86  8bc5                 MOV EAX,EBP
10004f88  5d                   POP EBP
10004f89  5f                   POP EDI
10004f8a  5e                   POP ESI
10004f8b  5b                   POP EBX
10004f8c  83c408               ADD ESP,0x8
10004f8f  c3                   RET
switchD_10004ef4::switchdataD_10004f90:
10004f90  addr 10004f0a
10004f94  addr 10004f3a
10004f98  addr 10004f71
10004f9c  addr 10004f71

; ==== FUNCTION FUN_10004fa0 entry=10004fa0 sig=undefined4 __cdecl FUN_10004fa0(uint param_1, int param_2, int param_3, int param_4, undefined4 * param_5, int param_6, int param_7)
10004fa0  83ec08               SUB ESP,0x8
10004fa3  8d442404             LEA EAX,[ESP + 0x4]
10004fa7  53                   PUSH EBX
10004fa8  56                   PUSH ESI
10004fa9  33db                 XOR EBX,EBX
10004fab  8d4c2408             LEA ECX,[ESP + 0x8]
10004faf  57                   PUSH EDI
10004fb0  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10004fb4  50                   PUSH EAX
10004fb5  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10004fb9  51                   PUSH ECX
10004fba  52                   PUSH EDX
10004fbb  50                   PUSH EAX
10004fbc  e81fc1ffff           CALL 0x100010e0
10004fc1  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10004fc5  83c410               ADD ESP,0x10
10004fc8  99                   CDQ
10004fc9  33c2                 XOR EAX,EDX
10004fcb  2bc2                 SUB EAX,EDX
10004fcd  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10004fd1  83e07f               AND EAX,0x7f
10004fd4  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10004fd8  33c2                 XOR EAX,EDX
10004fda  2bc2                 SUB EAX,EDX
10004fdc  0faf44240c           IMUL EAX,dword ptr [ESP + 0xc]
10004fe1  0faf442430           IMUL EAX,dword ptr [ESP + 0x30]
10004fe6  c1e007               SHL EAX,0x7
10004fe9  03f0                 ADD ESI,EAX
10004feb  8b4114               MOV EAX,dword ptr [ECX + 0x14]
10004fee  3bc3                 CMP EAX,EBX
10004ff0  7c05                 JL 0x10004ff7
10004ff2  83f801               CMP EAX,0x1
10004ff5  7e0e                 JLE 0x10005005
10004ff7  bbc3120480           MOV EBX,0x800412c3
10004ffc  5f                   POP EDI
10004ffd  8bc3                 MOV EAX,EBX
10004fff  5e                   POP ESI
10005000  5b                   POP EBX
10005001  83c408               ADD ESP,0x8
10005004  c3                   RET
10005005  8b4110               MOV EAX,dword ptr [ECX + 0x10]
10005008  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000500c  8bc8                 MOV ECX,EAX
1000500e  c1e902               SHR ECX,0x2
10005011  f3a5                 MOVSD.REP ES:EDI,ESI
10005013  8bc8                 MOV ECX,EAX
10005015  83e103               AND ECX,0x3
10005018  f3a4                 MOVSB.REP ES:EDI,ESI
1000501a  8bc3                 MOV EAX,EBX
1000501c  5f                   POP EDI
1000501d  5e                   POP ESI
1000501e  5b                   POP EBX
1000501f  83c408               ADD ESP,0x8
10005022  c3                   RET
; undefined 13 bytes at 10005023

; ==== FUNCTION FUN_10005030 entry=10005030 sig=undefined4 __cdecl FUN_10005030(undefined4 param_1)
10005030  56                   PUSH ESI
10005031  6a09                 PUSH 0x9
10005033  e8a8080000           CALL 0x100058e0
10005038  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000503c  83c404               ADD ESP,0x4
1000503f  8b3540d20010         MOV ESI,dword ptr [0x1000d240]
10005045  6a09                 PUSH 0x9
10005047  a340d20010           MOV [0x1000d240],EAX
1000504c  e8ff080000           CALL 0x10005950
10005051  83c404               ADD ESP,0x4
10005054  8bc6                 MOV EAX,ESI
10005056  5e                   POP ESI
10005057  c3                   RET
; undefined 8 bytes at 10005058

; ==== FUNCTION __callnewh entry=10005060 sig=int __cdecl __callnewh(size_t _Size)
10005060  6a09                 PUSH 0x9
10005062  e879080000           CALL 0x100058e0
10005067  83c404               ADD ESP,0x4
1000506a  a140d20010           MOV EAX,[0x1000d240]
1000506f  85c0                 TEST EAX,EAX
10005071  741e                 JZ 0x10005091
10005073  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005077  51                   PUSH ECX
10005078  ffd0                 CALL EAX
1000507a  83c404               ADD ESP,0x4
1000507d  85c0                 TEST EAX,EAX
1000507f  7410                 JZ 0x10005091
10005081  6a09                 PUSH 0x9
10005083  e8c8080000           CALL 0x10005950
10005088  83c404               ADD ESP,0x4
1000508b  b801000000           MOV EAX,0x1
10005090  c3                   RET
10005091  6a09                 PUSH 0x9
10005093  e8b8080000           CALL 0x10005950
10005098  83c404               ADD ESP,0x4
1000509b  33c0                 XOR EAX,EAX
1000509d  c3                   RET
; undefined 2 bytes at 1000509e

; ==== FUNCTION FUN_100050a0 entry=100050a0 sig=undefined __cdecl FUN_100050a0(void * param_1)
100050a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100050a4  50                   PUSH EAX
100050a5  e8a6090000           CALL 0x10005a50
100050aa  83c404               ADD ESP,0x4
100050ad  c3                   RET
; undefined 2 bytes at 100050ae

; ==== FUNCTION _JumpToContinuation entry=100050b0 sig=void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
100050b0  55                   PUSH EBP
100050b1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100050b5  8bec                 MOV EBP,ESP
100050b7  83c00c               ADD EAX,0xc
100050ba  83ec04               SUB ESP,0x4
100050bd  8945fc               MOV dword ptr [EBP + -0x4],EAX
100050c0  53                   PUSH EBX
100050c1  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
100050c8  8b03                 MOV EAX,dword ptr [EBX]
100050ca  64a300000000         MOV FS:[0x0],EAX
100050d0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100050d3  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100050d6  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
100050d9  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
100050dc  ffe0                 JMP EAX

; ==== FUNCTION FUN_100050de entry=100050de sig=undefined __stdcall FUN_100050de(void)
100050de  5b                   POP EBX
100050df  8be5                 MOV ESP,EBP
100050e1  5d                   POP EBP
100050e2  c20800               RET 0x8

; ==== FUNCTION FUN_100050e5 entry=100050e5 sig=undefined FUN_100050e5(void)
100050e5  cc                   INT3

; ==== FUNCTION FUN_100050e6 entry=100050e6 sig=undefined FUN_100050e6(void)
100050e6  cc                   INT3

; ==== FUNCTION FUN_100050e7 entry=100050e7 sig=undefined FUN_100050e7(void)
100050e7  cc                   INT3

; ==== FUNCTION FUN_100050e8 entry=100050e8 sig=undefined FUN_100050e8(void)
100050e8  cc                   INT3

; ==== FUNCTION FUN_100050e9 entry=100050e9 sig=undefined FUN_100050e9(void)
100050e9  cc                   INT3

; ==== FUNCTION FUN_100050ea entry=100050ea sig=undefined FUN_100050ea(void)
100050ea  cc                   INT3

; ==== FUNCTION FUN_100050eb entry=100050eb sig=undefined FUN_100050eb(void)
100050eb  cc                   INT3

; ==== FUNCTION FUN_100050ec entry=100050ec sig=undefined FUN_100050ec(void)
100050ec  cc                   INT3

; ==== FUNCTION FUN_100050ed entry=100050ed sig=undefined FUN_100050ed(void)
100050ed  cc                   INT3

; ==== FUNCTION FUN_100050ee entry=100050ee sig=undefined FUN_100050ee(void)
100050ee  cc                   INT3

; ==== FUNCTION FUN_100050ef entry=100050ef sig=undefined FUN_100050ef(void)
100050ef  cc                   INT3

; ==== FUNCTION _CallMemberFunction0 entry=100050f0 sig=void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
100050f0  58                   POP EAX
100050f1  59                   POP ECX
100050f2  870424               XCHG dword ptr [ESP],EAX
100050f5  ffe0                 JMP EAX
; undefined 9 bytes at 100050f7

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10005100 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10005100  58                   POP EAX
10005101  59                   POP ECX
10005102  870424               XCHG dword ptr [ESP],EAX
10005105  ffe0                 JMP EAX
; undefined 9 bytes at 10005107

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10005110 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10005110  58                   POP EAX
10005111  59                   POP ECX
10005112  870424               XCHG dword ptr [ESP],EAX
10005115  ffe0                 JMP EAX
; undefined 9 bytes at 10005117

; ==== FUNCTION _UnwindNestedFrames entry=10005120 sig=void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
10005120  55                   PUSH EBP
10005121  8bec                 MOV EBP,ESP
10005123  83ec08               SUB ESP,0x8
10005126  53                   PUSH EBX
10005127  56                   PUSH ESI
10005128  57                   PUSH EDI
10005129  64a100000000         MOV EAX,FS:[0x0]
1000512f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005132  c745fc4c510010       MOV dword ptr [EBP + -0x4],0x1000514c
10005139  6a00                 PUSH 0x0
1000513b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000513e  50                   PUSH EAX
1000513f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10005142  50                   PUSH EAX
10005143  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005146  50                   PUSH EAX
10005147  e824510000           CALL 0x1000a270
1000514c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000514f  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
10005153  64a100000000         MOV EAX,FS:[0x0]
10005159  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
1000515c  8903                 MOV dword ptr [EBX],EAX
1000515e  64891d00000000       MOV dword ptr FS:[0x0],EBX
10005165  e900000000           JMP 0x1000516a
1000516a  5f                   POP EDI
1000516b  5e                   POP ESI
1000516c  5b                   POP EBX
1000516d  c9                   LEAVE
1000516e  c20800               RET 0x8
; undefined 15 bytes at 10005171

; ==== FUNCTION ___CxxFrameHandler entry=10005180 sig=undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10005180  55                   PUSH EBP
10005181  8bec                 MOV EBP,ESP
10005183  83ec08               SUB ESP,0x8
10005186  53                   PUSH EBX
10005187  56                   PUSH ESI
10005188  57                   PUSH EDI
10005189  fc                   CLD
1000518a  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000518d  6a00                 PUSH 0x0
1000518f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10005192  6a00                 PUSH 0x0
10005194  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10005197  6a00                 PUSH 0x0
10005199  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000519c  50                   PUSH EAX
1000519d  51                   PUSH ECX
1000519e  52                   PUSH EDX
1000519f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100051a2  50                   PUSH EAX
100051a3  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100051a6  51                   PUSH ECX
100051a7  e814090000           CALL 0x10005ac0
100051ac  83c420               ADD ESP,0x20
100051af  8945fc               MOV dword ptr [EBP + -0x4],EAX
100051b2  5f                   POP EDI
100051b3  5e                   POP ESI
100051b4  5b                   POP EBX
100051b5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100051b8  8be5                 MOV ESP,EBP
100051ba  5d                   POP EBP
100051bb  c3                   RET
; undefined 4 bytes at 100051bc

; ==== FUNCTION _CallCatchBlock2 entry=100051c0 sig=void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
100051c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100051c4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100051c8  83ec14               SUB ESP,0x14
100051cb  89442408             MOV dword ptr [ESP + 0x8],EAX
100051cf  894c240c             MOV dword ptr [ESP + 0xc],ECX
100051d3  c744240000000000     MOV dword ptr [ESP],0x0
100051db  c744240430520010     MOV dword ptr [ESP + 0x4],0x10005230
100051e3  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100051e7  40                   INC EAX
100051e8  89442410             MOV dword ptr [ESP + 0x10],EAX
100051ec  64a100000000         MOV EAX,FS:[0x0]
100051f2  89442400             MOV dword ptr [ESP],EAX
100051f6  8d442400             LEA EAX,[ESP]
100051fa  64a300000000         MOV FS:[0x0],EAX
10005200  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10005204  50                   PUSH EAX
10005205  51                   PUSH ECX
10005206  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000520a  51                   PUSH ECX
1000520b  e820130000           CALL 0x10006530
10005210  8bc8                 MOV ECX,EAX
10005212  8b442400             MOV EAX,dword ptr [ESP]
10005216  64a300000000         MOV FS:[0x0],EAX
1000521c  8bc1                 MOV EAX,ECX
1000521e  83c414               ADD ESP,0x14
10005221  c3                   RET
; undefined 14 bytes at 10005222

; ==== FUNCTION FUN_10005230 entry=10005230 sig=undefined __cdecl FUN_10005230(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
10005230  fc                   CLD
10005231  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005235  6a00                 PUSH 0x0
10005237  51                   PUSH ECX
10005238  8b4110               MOV EAX,dword ptr [ECX + 0x10]
1000523b  50                   PUSH EAX
1000523c  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000523f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005243  52                   PUSH EDX
10005244  6a00                 PUSH 0x0
10005246  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10005249  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000524d  50                   PUSH EAX
1000524e  51                   PUSH ECX
1000524f  52                   PUSH EDX
10005250  e86b080000           CALL 0x10005ac0
10005255  83c420               ADD ESP,0x20
10005258  c3                   RET
; undefined 7 bytes at 10005259

; ==== FUNCTION _CallSETranslator entry=10005260 sig=int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
10005260  55                   PUSH EBP
10005261  8bec                 MOV EBP,ESP
10005263  83ec34               SUB ESP,0x34
10005266  53                   PUSH EBX
10005267  56                   PUSH ESI
10005268  57                   PUSH EDI
10005269  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
10005270  c745dc40530010       MOV dword ptr [EBP + -0x24],0x10005340
10005277  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000527a  8945e0               MOV dword ptr [EBP + -0x20],EAX
1000527d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005280  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005283  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10005286  8945e8               MOV dword ptr [EBP + -0x18],EAX
10005289  8b4520               MOV EAX,dword ptr [EBP + 0x20]
1000528c  8945ec               MOV dword ptr [EBP + -0x14],EAX
1000528f  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
10005296  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
1000529d  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
100052a4  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100052ab  c745f0f9520010       MOV dword ptr [EBP + -0x10],0x100052f9
100052b2  8965f4               MOV dword ptr [EBP + -0xc],ESP
100052b5  896df8               MOV dword ptr [EBP + -0x8],EBP
100052b8  64a100000000         MOV EAX,FS:[0x0]
100052be  8945d8               MOV dword ptr [EBP + -0x28],EAX
100052c1  8d45d8               LEA EAX,[EBP + -0x28]
100052c4  64a300000000         MOV FS:[0x0],EAX
100052ca  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
100052d1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100052d4  8945d0               MOV dword ptr [EBP + -0x30],EAX
100052d7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100052da  8945d4               MOV dword ptr [EBP + -0x2c],EAX
100052dd  8d45d0               LEA EAX,[EBP + -0x30]
100052e0  50                   PUSH EAX
100052e1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100052e4  8b00                 MOV EAX,dword ptr [EAX]
100052e6  50                   PUSH EAX
100052e7  e844130000           CALL 0x10006630
100052ec  ff5068               CALL dword ptr [EAX + 0x68]
100052ef  83c408               ADD ESP,0x8
100052f2  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
100052f9  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100052fd  0f841a000000         JZ 0x1000531d
10005303  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
1000530a  8b03                 MOV EAX,dword ptr [EBX]
1000530c  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
1000530f  8903                 MOV dword ptr [EBX],EAX
10005311  64891d00000000       MOV dword ptr FS:[0x0],EBX
10005318  e909000000           JMP 0x10005326
1000531d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10005320  64a300000000         MOV FS:[0x0],EAX
10005326  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
10005329  e900000000           JMP 0x1000532e
1000532e  5f                   POP EDI
1000532f  5e                   POP ESI
10005330  5b                   POP EBX
10005331  c9                   LEAVE
10005332  c3                   RET
; undefined 13 bytes at 10005333

; ==== FUNCTION TranslatorGuardHandler entry=10005340 sig=_EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
10005340  55                   PUSH EBP
10005341  8bec                 MOV EBP,ESP
10005343  53                   PUSH EBX
10005344  56                   PUSH ESI
10005345  fc                   CLD
10005346  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10005349  f6460466             TEST byte ptr [ESI + 0x4],0x66
1000534d  7413                 JZ 0x10005362
1000534f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005352  5e                   POP ESI
10005353  5b                   POP EBX
10005354  5d                   POP EBP
10005355  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
1000535c  b801000000           MOV EAX,0x1
10005361  c3                   RET
10005362  6a01                 PUSH 0x1
10005364  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005367  8b4814               MOV ECX,dword ptr [EAX + 0x14]
1000536a  8b5010               MOV EDX,dword ptr [EAX + 0x10]
1000536d  51                   PUSH ECX
1000536e  52                   PUSH EDX
1000536f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10005372  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005375  51                   PUSH ECX
10005376  6a00                 PUSH 0x0
10005378  52                   PUSH EDX
10005379  8b480c               MOV ECX,dword ptr [EAX + 0xc]
1000537c  51                   PUSH ECX
1000537d  56                   PUSH ESI
1000537e  e83d070000           CALL 0x10005ac0
10005383  83c420               ADD ESP,0x20
10005386  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10005389  83792400             CMP dword ptr [ECX + 0x24],0x0
1000538d  7507                 JNZ 0x10005396
1000538f  56                   PUSH ESI
10005390  51                   PUSH ECX
10005391  e88afdffff           CALL 0x10005120
10005396  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005399  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
1000539c  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
1000539f  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_100053a2 entry=100053a2 sig=undefined4 __stdcall FUN_100053a2(void)
100053a2  b801000000           MOV EAX,0x1
100053a7  5e                   POP ESI
100053a8  5b                   POP EBX
100053a9  5d                   POP EBP
100053aa  c3                   RET

; ==== FUNCTION FUN_100053ab entry=100053ab sig=undefined FUN_100053ab(void)
100053ab  cc                   INT3

; ==== FUNCTION __global_unwind2 entry=100053ac sig=undefined __cdecl __global_unwind2(PVOID param_1)
100053ac  55                   PUSH EBP
100053ad  8bec                 MOV EBP,ESP
100053af  53                   PUSH EBX
100053b0  56                   PUSH ESI
100053b1  57                   PUSH EDI
100053b2  55                   PUSH EBP
100053b3  6a00                 PUSH 0x0
100053b5  6a00                 PUSH 0x0
100053b7  68c4530010           PUSH 0x100053c4
100053bc  ff7508               PUSH dword ptr [EBP + 0x8]
100053bf  e8ac4e0000           CALL 0x1000a270
100053c4  5d                   POP EBP
100053c5  5f                   POP EDI
100053c6  5e                   POP ESI
100053c7  5b                   POP EBX
100053c8  8be5                 MOV ESP,EBP
100053ca  5d                   POP EBP
100053cb  c3                   RET

; ==== FUNCTION FUN_100053cc entry=100053cc sig=undefined4 __cdecl FUN_100053cc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
100053cc  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100053d0  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
100053d7  b801000000           MOV EAX,0x1
100053dc  740f                 JZ 0x100053ed
100053de  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100053e2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100053e6  8902                 MOV dword ptr [EDX],EAX
100053e8  b803000000           MOV EAX,0x3
100053ed  c3                   RET

; ==== FUNCTION __local_unwind2 entry=100053ee sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
100053ee  53                   PUSH EBX
100053ef  56                   PUSH ESI
100053f0  57                   PUSH EDI
100053f1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100053f5  50                   PUSH EAX
100053f6  6afe                 PUSH -0x2
100053f8  68cc530010           PUSH 0x100053cc
100053fd  64ff3500000000       PUSH dword ptr FS:[0x0]
10005404  64892500000000       MOV dword ptr FS:[0x0],ESP
1000540b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000540f  8b5808               MOV EBX,dword ptr [EAX + 0x8]
10005412  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10005415  83feff               CMP ESI,-0x1
10005418  742e                 JZ 0x10005448
1000541a  3b742424             CMP ESI,dword ptr [ESP + 0x24]
1000541e  7428                 JZ 0x10005448
10005420  8d3476               LEA ESI,[ESI + ESI*0x2]
10005423  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
10005426  894c2408             MOV dword ptr [ESP + 0x8],ECX
1000542a  89480c               MOV dword ptr [EAX + 0xc],ECX
1000542d  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
10005432  7512                 JNZ 0x10005446
10005434  6801010000           PUSH 0x101
10005439  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
1000543d  e840000000           CALL 0x10005482
10005442  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
10005446  ebc3                 JMP 0x1000540b
10005448  648f0500000000       POP dword ptr FS:[0x0]
1000544f  83c40c               ADD ESP,0xc
10005452  5f                   POP EDI
10005453  5e                   POP ESI
10005454  5b                   POP EBX
10005455  c3                   RET

; ==== FUNCTION __abnormal_termination entry=10005456 sig=int __cdecl __abnormal_termination(void)
10005456  33c0                 XOR EAX,EAX
10005458  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
1000545f  817904cc530010       CMP dword ptr [ECX + 0x4],0x100053cc
10005466  7510                 JNZ 0x10005478
10005468  8b510c               MOV EDX,dword ptr [ECX + 0xc]
1000546b  8b520c               MOV EDX,dword ptr [EDX + 0xc]
1000546e  395108               CMP dword ptr [ECX + 0x8],EDX
10005471  7505                 JNZ 0x10005478
10005473  b801000000           MOV EAX,0x1
10005478  c3                   RET

; ==== FUNCTION FUN_10005479 entry=10005479 sig=undefined __fastcall FUN_10005479(undefined4 param_1)
10005479  53                   PUSH EBX
1000547a  51                   PUSH ECX
1000547b  bb1cc10010           MOV EBX,0x1000c11c
10005480  eb0a                 JMP 0x1000548c

; ==== FUNCTION FUN_10005482 entry=10005482 sig=undefined __stdcall FUN_10005482(void)
10005482  53                   PUSH EBX
10005483  51                   PUSH ECX
10005484  bb1cc10010           MOV EBX,0x1000c11c
10005489  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
1000548c  894b08               MOV dword ptr [EBX + 0x8],ECX
1000548f  894304               MOV dword ptr [EBX + 0x4],EAX
10005492  896b0c               MOV dword ptr [EBX + 0xc],EBP
10005495  59                   POP ECX
10005496  5b                   POP EBX
10005497  c20400               RET 0x4
; undefined 6 bytes at 1000549a

; ==== FUNCTION operator_new entry=100054a0 sig=void * __cdecl operator_new(uint param_1)
100054a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100054a4  6a01                 PUSH 0x1
100054a6  50                   PUSH EAX
100054a7  e8c4120000           CALL 0x10006770
100054ac  83c408               ADD ESP,0x8
100054af  c3                   RET

; ==== FUNCTION _fclose entry=100054b0 sig=int __cdecl _fclose(FILE * _File)
100054b0  56                   PUSH ESI
100054b1  57                   PUSH EDI
100054b2  bfffffffff           MOV EDI,0xffffffff
100054b7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100054bb  f6460c40             TEST byte ptr [ESI + 0xc],0x40
100054bf  740c                 JZ 0x100054cd
100054c1  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
100054c8  8bc7                 MOV EAX,EDI
100054ca  5f                   POP EDI
100054cb  5e                   POP ESI
100054cc  c3                   RET
100054cd  56                   PUSH ESI
100054ce  e89d040000           CALL 0x10005970
100054d3  83c404               ADD ESP,0x4
100054d6  56                   PUSH ESI
100054d7  e814000000           CALL 0x100054f0
100054dc  83c404               ADD ESP,0x4
100054df  8bf8                 MOV EDI,EAX
100054e1  56                   PUSH ESI
100054e2  e8f9040000           CALL 0x100059e0
100054e7  83c404               ADD ESP,0x4
100054ea  8bc7                 MOV EAX,EDI
100054ec  5f                   POP EDI
100054ed  5e                   POP ESI
100054ee  c3                   RET
; undefined 1 bytes at 100054ef

; ==== FUNCTION __fclose_lk entry=100054f0 sig=int __cdecl __fclose_lk(FILE * param_1)
100054f0  56                   PUSH ESI
100054f1  57                   PUSH EDI
100054f2  bfffffffff           MOV EDI,0xffffffff
100054f7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100054fb  f6460c83             TEST byte ptr [ESI + 0xc],0x83
100054ff  7442                 JZ 0x10005543
10005501  56                   PUSH ESI
10005502  e899140000           CALL 0x100069a0
10005507  83c404               ADD ESP,0x4
1000550a  8bf8                 MOV EDI,EAX
1000550c  56                   PUSH ESI
1000550d  e80e140000           CALL 0x10006920
10005512  83c404               ADD ESP,0x4
10005515  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10005518  50                   PUSH EAX
10005519  e802130000           CALL 0x10006820
1000551e  83c404               ADD ESP,0x4
10005521  85c0                 TEST EAX,EAX
10005523  7d07                 JGE 0x1000552c
10005525  bfffffffff           MOV EDI,0xffffffff
1000552a  eb17                 JMP 0x10005543
1000552c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000552f  85c0                 TEST EAX,EAX
10005531  7410                 JZ 0x10005543
10005533  50                   PUSH EAX
10005534  e817050000           CALL 0x10005a50
10005539  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
10005540  83c404               ADD ESP,0x4
10005543  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000554a  8bc7                 MOV EAX,EDI
1000554c  5f                   POP EDI
1000554d  5e                   POP ESI
1000554e  c3                   RET
; undefined 1 bytes at 1000554f

; ==== FUNCTION __fsopen entry=10005550 sig=FILE * __cdecl __fsopen(char * _Filename, char * _Mode, int _ShFlag)
10005550  56                   PUSH ESI
10005551  57                   PUSH EDI
10005552  e8a9170000           CALL 0x10006d00
10005557  8bf0                 MOV ESI,EAX
10005559  85f6                 TEST ESI,ESI
1000555b  7505                 JNZ 0x10005562
1000555d  33c0                 XOR EAX,EAX
1000555f  5f                   POP EDI
10005560  5e                   POP ESI
10005561  c3                   RET
10005562  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10005566  56                   PUSH ESI
10005567  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000556b  50                   PUSH EAX
1000556c  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10005570  51                   PUSH ECX
10005571  52                   PUSH EDX
10005572  e879150000           CALL 0x10006af0
10005577  83c410               ADD ESP,0x10
1000557a  8bf8                 MOV EDI,EAX
1000557c  56                   PUSH ESI
1000557d  e85e040000           CALL 0x100059e0
10005582  83c404               ADD ESP,0x4
10005585  8bc7                 MOV EAX,EDI
10005587  5f                   POP EDI
10005588  5e                   POP ESI
10005589  c3                   RET
; undefined 6 bytes at 1000558a

; ==== FUNCTION FID_conflict:__wfopen entry=10005590 sig=FILE * __cdecl FID_conflict:__wfopen(char * _Filename, char * _Mode)
10005590  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005594  6a40                 PUSH 0x40
10005596  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000559a  50                   PUSH EAX
1000559b  51                   PUSH ECX
1000559c  e8afffffff           CALL 0x10005550
100055a1  83c40c               ADD ESP,0xc
100055a4  c3                   RET
; undefined 11 bytes at 100055a5

; ==== FUNCTION FUN_100055b0 entry=100055b0 sig=undefined4 __cdecl FUN_100055b0(LPCSTR param_1)
100055b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100055b4  50                   PUSH EAX
100055b5  ff1598f10010         CALL dword ptr [0x1000f198]
100055bb  85c0                 TEST EAX,EAX
100055bd  b800000000           MOV EAX,0x0
100055c2  7506                 JNZ 0x100055ca
100055c4  ff1594f10010         CALL dword ptr [0x1000f194]
100055ca  85c0                 TEST EAX,EAX
100055cc  740f                 JZ 0x100055dd
100055ce  50                   PUSH EAX
100055cf  e81c180000           CALL 0x10006df0
100055d4  83c404               ADD ESP,0x4
100055d7  b8ffffffff           MOV EAX,0xffffffff
100055dc  c3                   RET
100055dd  33c0                 XOR EAX,EAX
100055df  c3                   RET

; ==== FUNCTION __CRT_INIT@12 entry=100055e0 sig=undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
100055e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100055e4  83f801               CMP EAX,0x1
100055e7  0f85fa000000         JNZ 0x100056e7
100055ed  ff15a8f10010         CALL dword ptr [0x1000f1a8]
100055f3  833d40c1001000       CMP dword ptr [0x1000c140],0x0
100055fa  a384c30010           MOV [0x1000c384],EAX
100055ff  753e                 JNZ 0x1000563f
10005601  3c03                 CMP AL,0x3
10005603  7511                 JNZ 0x10005616
10005605  a900000080           TEST EAX,0x80000000
1000560a  740a                 JZ 0x10005616
1000560c  6a02                 PUSH 0x2
1000560e  e8ad240000           CALL 0x10007ac0
10005613  83c404               ADD ESP,0x4
10005616  68f4b30010           PUSH 0x1000b3f4
1000561b  ff15a4f10010         CALL dword ptr [0x1000f1a4]
10005621  85c0                 TEST EAX,EAX
10005623  741a                 JZ 0x1000563f
10005625  68ecb30010           PUSH 0x1000b3ec
1000562a  50                   PUSH EAX
1000562b  ff15a0f10010         CALL dword ptr [0x1000f1a0]
10005631  85c0                 TEST EAX,EAX
10005633  740a                 JZ 0x1000563f
10005635  6a01                 PUSH 0x1
10005637  e884240000           CALL 0x10007ac0
1000563c  83c404               ADD ESP,0x4
1000563f  e8ac190000           CALL 0x10006ff0
10005644  85c0                 TEST EAX,EAX
10005646  7505                 JNZ 0x1000564d
10005648  33c0                 XOR EAX,EAX
1000564a  c20c00               RET 0xc
1000564d  33d2                 XOR EDX,EDX
1000564f  8b0d84c30010         MOV ECX,dword ptr [0x1000c384]
10005655  8ad5                 MOV DL,CH
10005657  8bc1                 MOV EAX,ECX
10005659  c1e910               SHR ECX,0x10
1000565c  25ff000000           AND EAX,0xff
10005661  891590c30010         MOV dword ptr [0x1000c390],EDX
10005667  a38cc30010           MOV [0x1000c38c],EAX
1000566c  c1e008               SHL EAX,0x8
1000566f  890d84c30010         MOV dword ptr [0x1000c384],ECX
10005675  03c2                 ADD EAX,EDX
10005677  a388c30010           MOV [0x1000c388],EAX
1000567c  e8ff0e0000           CALL 0x10006580
10005681  85c0                 TEST EAX,EAX
10005683  750a                 JNZ 0x1000568f
10005685  e8a6190000           CALL 0x10007030
1000568a  33c0                 XOR EAX,EAX
1000568c  c20c00               RET 0xc
1000568f  ff159cf10010         CALL dword ptr [0x1000f19c]
10005695  a3e4e40010           MOV [0x1000e4e4],EAX
1000569a  e891220000           CALL 0x10007930
1000569f  833de4e4001000       CMP dword ptr [0x1000e4e4],0x0
100056a6  a330c10010           MOV [0x1000c130],EAX
100056ab  742b                 JZ 0x100056d8
100056ad  85c0                 TEST EAX,EAX
100056af  7427                 JZ 0x100056d8
100056b1  e8ba190000           CALL 0x10007070
100056b6  e865220000           CALL 0x10007920
100056bb  e8e01c0000           CALL 0x100073a0
100056c0  e8eb1b0000           CALL 0x100072b0
100056c5  e8c6170000           CALL 0x10006e90
100056ca  b801000000           MOV EAX,0x1
100056cf  ff052cc10010         INC dword ptr [0x1000c12c]
100056d5  c20c00               RET 0xc
100056d8  e8030f0000           CALL 0x100065e0
100056dd  e84e190000           CALL 0x10007030
100056e2  33c0                 XOR EAX,EAX
100056e4  c20c00               RET 0xc
100056e7  85c0                 TEST EAX,EAX
100056e9  7539                 JNZ 0x10005724
100056eb  a12cc10010           MOV EAX,[0x1000c12c]
100056f0  85c0                 TEST EAX,EAX
100056f2  7e2b                 JLE 0x1000571f
100056f4  48                   DEC EAX
100056f5  833dbcc3001000       CMP dword ptr [0x1000c3bc],0x0
100056fc  a32cc10010           MOV [0x1000c12c],EAX
10005701  7505                 JNZ 0x10005708
10005703  e8d8170000           CALL 0x10006ee0
10005708  e8431b0000           CALL 0x10007250
1000570d  e8ce0e0000           CALL 0x100065e0
10005712  e819190000           CALL 0x10007030
10005717  b801000000           MOV EAX,0x1
1000571c  c20c00               RET 0xc
1000571f  33c0                 XOR EAX,EAX
10005721  c20c00               RET 0xc
10005724  83f803               CMP EAX,0x3
10005727  750a                 JNZ 0x10005733
10005729  6a00                 PUSH 0x0
1000572b  e8700f0000           CALL 0x100066a0
10005730  83c404               ADD ESP,0x4
10005733  b801000000           MOV EAX,0x1
10005738  c20c00               RET 0xc
; undefined 5 bytes at 1000573b

; ==== FUNCTION entry entry=10005740 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10005740  53                   PUSH EBX
10005741  b801000000           MOV EAX,0x1
10005746  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000574a  56                   PUSH ESI
1000574b  57                   PUSH EDI
1000574c  85db                 TEST EBX,EBX
1000574e  55                   PUSH EBP
1000574f  7512                 JNZ 0x10005763
10005751  833d2cc1001000       CMP dword ptr [0x1000c12c],0x0
10005758  7509                 JNZ 0x10005763
1000575a  33c0                 XOR EAX,EAX
1000575c  5d                   POP EBP
1000575d  5f                   POP EDI
1000575e  5e                   POP ESI
1000575f  5b                   POP EBX
10005760  c20c00               RET 0xc
10005763  83fb01               CMP EBX,0x1
10005766  7405                 JZ 0x1000576d
10005768  83fb02               CMP EBX,0x2
1000576b  753a                 JNZ 0x100057a7
1000576d  8b0de8e40010         MOV ECX,dword ptr [0x1000e4e8]
10005773  85c9                 TEST ECX,ECX
10005775  740f                 JZ 0x10005786
10005777  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000577b  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000577f  57                   PUSH EDI
10005780  53                   PUSH EBX
10005781  56                   PUSH ESI
10005782  ffd1                 CALL ECX
10005784  eb08                 JMP 0x1000578e
10005786  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000578a  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000578e  85c0                 TEST EAX,EAX
10005790  740c                 JZ 0x1000579e
10005792  57                   PUSH EDI
10005793  53                   PUSH EBX
10005794  56                   PUSH ESI
10005795  e846feffff           CALL 0x100055e0
1000579a  85c0                 TEST EAX,EAX
1000579c  7511                 JNZ 0x100057af
1000579e  33c0                 XOR EAX,EAX
100057a0  5d                   POP EBP
100057a1  5f                   POP EDI
100057a2  5e                   POP ESI
100057a3  5b                   POP EBX
100057a4  c20c00               RET 0xc
100057a7  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100057ab  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100057af  57                   PUSH EDI
100057b0  53                   PUSH EBX
100057b1  56                   PUSH ESI
100057b2  e899cdffff           CALL 0x10002550
100057b7  8be8                 MOV EBP,EAX
100057b9  83fb01               CMP EBX,0x1
100057bc  750d                 JNZ 0x100057cb
100057be  85ed                 TEST EBP,EBP
100057c0  7509                 JNZ 0x100057cb
100057c2  57                   PUSH EDI
100057c3  6a00                 PUSH 0x0
100057c5  56                   PUSH ESI
100057c6  e815feffff           CALL 0x100055e0
100057cb  85db                 TEST EBX,EBX
100057cd  7405                 JZ 0x100057d4
100057cf  83fb03               CMP EBX,0x3
100057d2  7522                 JNZ 0x100057f6
100057d4  57                   PUSH EDI
100057d5  53                   PUSH EBX
100057d6  56                   PUSH ESI
100057d7  e804feffff           CALL 0x100055e0
100057dc  85c0                 TEST EAX,EAX
100057de  7502                 JNZ 0x100057e2
100057e0  33ed                 XOR EBP,EBP
100057e2  85ed                 TEST EBP,EBP
100057e4  7410                 JZ 0x100057f6
100057e6  a1e8e40010           MOV EAX,[0x1000e4e8]
100057eb  85c0                 TEST EAX,EAX
100057ed  7407                 JZ 0x100057f6
100057ef  57                   PUSH EDI
100057f0  53                   PUSH EBX
100057f1  56                   PUSH ESI
100057f2  ffd0                 CALL EAX
100057f4  8be8                 MOV EBP,EAX
100057f6  8bc5                 MOV EAX,EBP
100057f8  5d                   POP EBP
100057f9  5f                   POP EDI
100057fa  5e                   POP ESI
100057fb  5b                   POP EBX
100057fc  c20c00               RET 0xc
; undefined 1 bytes at 100057ff

; ==== FUNCTION __amsg_exit entry=10005800 sig=void __cdecl __amsg_exit(int param_1)
10005800  a13cc10010           MOV EAX,[0x1000c13c]
10005805  83f801               CMP EAX,0x1
10005808  740d                 JZ 0x10005817
1000580a  85c0                 TEST EAX,EAX
1000580c  750e                 JNZ 0x1000581c
1000580e  833d40c1001001       CMP dword ptr [0x1000c140],0x1
10005815  7505                 JNZ 0x1000581c
10005817  e8b4220000           CALL 0x10007ad0
1000581c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005820  50                   PUSH EAX
10005821  e8ea220000           CALL 0x10007b10
10005826  83c404               ADD ESP,0x4
10005829  68ff000000           PUSH 0xff
1000582e  ff1538c10010         CALL dword ptr [0x1000c138]
10005834  83c404               ADD ESP,0x4
10005837  c3                   RET
; undefined 8 bytes at 10005838

; ==== FUNCTION __mtinitlocks entry=10005840 sig=int __cdecl __mtinitlocks(void)
10005840  56                   PUSH ESI
10005841  a18cc10010           MOV EAX,[0x1000c18c]
10005846  50                   PUSH EAX
10005847  8b35acf10010         MOV ESI,dword ptr [0x1000f1ac]
1000584d  ffd6                 CALL ESI
1000584f  8b0d7cc10010         MOV ECX,dword ptr [0x1000c17c]
10005855  51                   PUSH ECX
10005856  ffd6                 CALL ESI
10005858  a16cc10010           MOV EAX,[0x1000c16c]
1000585d  50                   PUSH EAX
1000585e  ffd6                 CALL ESI
10005860  a14cc10010           MOV EAX,[0x1000c14c]
10005865  50                   PUSH EAX
10005866  ffd6                 CALL ESI
10005868  5e                   POP ESI
10005869  c3                   RET
; undefined 6 bytes at 1000586a

; ==== FUNCTION __mtdeletelocks entry=10005870 sig=void __cdecl __mtdeletelocks(void)
10005870  53                   PUSH EBX
10005871  56                   PUSH ESI
10005872  57                   PUSH EDI
10005873  8b35b0f10010         MOV ESI,dword ptr [0x1000f1b0]
10005879  33ff                 XOR EDI,EDI
1000587b  8d1cbd48c10010       LEA EBX,[EDI*0x4 + 0x1000c148]
10005882  8b03                 MOV EAX,dword ptr [EBX]
10005884  85c0                 TEST EAX,EAX
10005886  7422                 JZ 0x100058aa
10005888  83ff11               CMP EDI,0x11
1000588b  741d                 JZ 0x100058aa
1000588d  83ff0d               CMP EDI,0xd
10005890  7418                 JZ 0x100058aa
10005892  83ff09               CMP EDI,0x9
10005895  7413                 JZ 0x100058aa
10005897  83ff01               CMP EDI,0x1
1000589a  740e                 JZ 0x100058aa
1000589c  50                   PUSH EAX
1000589d  ffd6                 CALL ESI
1000589f  8b03                 MOV EAX,dword ptr [EBX]
100058a1  50                   PUSH EAX
100058a2  e8a9010000           CALL 0x10005a50
100058a7  83c404               ADD ESP,0x4
100058aa  47                   INC EDI
100058ab  83ff30               CMP EDI,0x30
100058ae  7ccb                 JL 0x1000587b
100058b0  a16cc10010           MOV EAX,[0x1000c16c]
100058b5  50                   PUSH EAX
100058b6  ffd6                 CALL ESI
100058b8  a17cc10010           MOV EAX,[0x1000c17c]
100058bd  50                   PUSH EAX
100058be  ffd6                 CALL ESI
100058c0  a18cc10010           MOV EAX,[0x1000c18c]
100058c5  50                   PUSH EAX
100058c6  ffd6                 CALL ESI
100058c8  a14cc10010           MOV EAX,[0x1000c14c]
100058cd  50                   PUSH EAX
100058ce  ffd6                 CALL ESI
100058d0  5f                   POP EDI
100058d1  5e                   POP ESI
100058d2  5b                   POP EBX
100058d3  c3                   RET
; undefined 12 bytes at 100058d4

; ==== FUNCTION __lock entry=100058e0 sig=void __cdecl __lock(int _File)
100058e0  55                   PUSH EBP
100058e1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100058e5  8bec                 MOV EBP,ESP
100058e7  56                   PUSH ESI
100058e8  57                   PUSH EDI
100058e9  8d3c8548c10010       LEA EDI,[EAX*0x4 + 0x1000c148]
100058f0  833f00               CMP dword ptr [EDI],0x0
100058f3  7546                 JNZ 0x1000593b
100058f5  6a18                 PUSH 0x18
100058f7  e8540e0000           CALL 0x10006750
100058fc  83c404               ADD ESP,0x4
100058ff  8bf0                 MOV ESI,EAX
10005901  85f6                 TEST ESI,ESI
10005903  750a                 JNZ 0x1000590f
10005905  6a11                 PUSH 0x11
10005907  e8f4feffff           CALL 0x10005800
1000590c  83c404               ADD ESP,0x4
1000590f  6a11                 PUSH 0x11
10005911  e8caffffff           CALL 0x100058e0
10005916  83c404               ADD ESP,0x4
10005919  833f00               CMP dword ptr [EDI],0x0
1000591c  56                   PUSH ESI
1000591d  750a                 JNZ 0x10005929
1000591f  ff15acf10010         CALL dword ptr [0x1000f1ac]
10005925  8937                 MOV dword ptr [EDI],ESI
10005927  eb08                 JMP 0x10005931
10005929  e822010000           CALL 0x10005a50
1000592e  83c404               ADD ESP,0x4
10005931  6a11                 PUSH 0x11
10005933  e818000000           CALL 0x10005950
10005938  83c404               ADD ESP,0x4
1000593b  8b07                 MOV EAX,dword ptr [EDI]
1000593d  50                   PUSH EAX
1000593e  ff15b4f10010         CALL dword ptr [0x1000f1b4]
10005944  5f                   POP EDI
10005945  5e                   POP ESI
10005946  5d                   POP EBP
10005947  c3                   RET
; undefined 8 bytes at 10005948

; ==== FUNCTION FUN_10005950 entry=10005950 sig=undefined __cdecl FUN_10005950(int param_1)
10005950  55                   PUSH EBP
10005951  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005955  8bec                 MOV EBP,ESP
10005957  8b0c8548c10010       MOV ECX,dword ptr [EAX*0x4 + 0x1000c148]
1000595e  51                   PUSH ECX
1000595f  ff15b8f10010         CALL dword ptr [0x1000f1b8]
10005965  5d                   POP EBP
10005966  c3                   RET
; undefined 9 bytes at 10005967

; ==== FUNCTION __lock_file entry=10005970 sig=void __cdecl __lock_file(FILE * _File)
10005970  55                   PUSH EBP
10005971  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005975  8bec                 MOV EBP,ESP
10005977  3da8c60010           CMP EAX,0x1000c6a8
1000597c  721c                 JC 0x1000599a
1000597e  3d08c90010           CMP EAX,0x1000c908
10005983  7715                 JA 0x1000599a
10005985  2da8c60010           SUB EAX,0x1000c6a8
1000598a  c1f805               SAR EAX,0x5
1000598d  83c01c               ADD EAX,0x1c
10005990  50                   PUSH EAX
10005991  e84affffff           CALL 0x100058e0
10005996  8be5                 MOV ESP,EBP
10005998  5d                   POP EBP
10005999  c3                   RET
1000599a  83c020               ADD EAX,0x20
1000599d  50                   PUSH EAX
1000599e  ff15b4f10010         CALL dword ptr [0x1000f1b4]
100059a4  5d                   POP EBP
100059a5  c3                   RET
; undefined 10 bytes at 100059a6

; ==== FUNCTION FID_conflict:__lock_file2 entry=100059b0 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
100059b0  55                   PUSH EBP
100059b1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100059b5  8bec                 MOV EBP,ESP
100059b7  83f814               CMP EAX,0x14
100059ba  7d0d                 JGE 0x100059c9
100059bc  83c01c               ADD EAX,0x1c
100059bf  50                   PUSH EAX
100059c0  e81bffffff           CALL 0x100058e0
100059c5  8be5                 MOV ESP,EBP
100059c7  5d                   POP EBP
100059c8  c3                   RET
100059c9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100059cc  83c020               ADD EAX,0x20
100059cf  50                   PUSH EAX
100059d0  ff15b4f10010         CALL dword ptr [0x1000f1b4]
100059d6  5d                   POP EBP
100059d7  c3                   RET
; undefined 8 bytes at 100059d8

; ==== FUNCTION __unlock_file entry=100059e0 sig=void __cdecl __unlock_file(FILE * _File)
100059e0  55                   PUSH EBP
100059e1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100059e5  8bec                 MOV EBP,ESP
100059e7  3da8c60010           CMP EAX,0x1000c6a8
100059ec  721c                 JC 0x10005a0a
100059ee  3d08c90010           CMP EAX,0x1000c908
100059f3  7715                 JA 0x10005a0a
100059f5  2da8c60010           SUB EAX,0x1000c6a8
100059fa  c1f805               SAR EAX,0x5
100059fd  83c01c               ADD EAX,0x1c
10005a00  50                   PUSH EAX
10005a01  e84affffff           CALL 0x10005950
10005a06  8be5                 MOV ESP,EBP
10005a08  5d                   POP EBP
10005a09  c3                   RET
10005a0a  83c020               ADD EAX,0x20
10005a0d  50                   PUSH EAX
10005a0e  ff15b8f10010         CALL dword ptr [0x1000f1b8]
10005a14  5d                   POP EBP
10005a15  c3                   RET
; undefined 10 bytes at 10005a16

; ==== FUNCTION FID_conflict:__lock_file2 entry=10005a20 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10005a20  55                   PUSH EBP
10005a21  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005a25  8bec                 MOV EBP,ESP
10005a27  83f814               CMP EAX,0x14
10005a2a  7d0d                 JGE 0x10005a39
10005a2c  83c01c               ADD EAX,0x1c
10005a2f  50                   PUSH EAX
10005a30  e81bffffff           CALL 0x10005950
10005a35  8be5                 MOV ESP,EBP
10005a37  5d                   POP EBP
10005a38  c3                   RET
10005a39  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005a3c  83c020               ADD EAX,0x20
10005a3f  50                   PUSH EAX
10005a40  ff15b8f10010         CALL dword ptr [0x1000f1b8]
10005a46  5d                   POP EBP
10005a47  c3                   RET
; undefined 8 bytes at 10005a48

; ==== FUNCTION _free entry=10005a50 sig=void __cdecl _free(void * _Memory)
10005a50  83ec08               SUB ESP,0x8
10005a53  56                   PUSH ESI
10005a54  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10005a58  85f6                 TEST ESI,ESI
10005a5a  745c                 JZ 0x10005ab8
10005a5c  6a09                 PUSH 0x9
10005a5e  e87dfeffff           CALL 0x100058e0
10005a63  8d442408             LEA EAX,[ESP + 0x8]
10005a67  8d4c240c             LEA ECX,[ESP + 0xc]
10005a6b  83c404               ADD ESP,0x4
10005a6e  50                   PUSH EAX
10005a6f  51                   PUSH ECX
10005a70  56                   PUSH ESI
10005a71  e83a260000           CALL 0x100080b0
10005a76  83c40c               ADD ESP,0xc
10005a79  85c0                 TEST EAX,EAX
10005a7b  7422                 JZ 0x10005a9f
10005a7d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005a81  50                   PUSH EAX
10005a82  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005a86  50                   PUSH EAX
10005a87  51                   PUSH ECX
10005a88  e883260000           CALL 0x10008110
10005a8d  83c40c               ADD ESP,0xc
10005a90  6a09                 PUSH 0x9
10005a92  e8b9feffff           CALL 0x10005950
10005a97  83c404               ADD ESP,0x4
10005a9a  5e                   POP ESI
10005a9b  83c408               ADD ESP,0x8
10005a9e  c3                   RET
10005a9f  6a09                 PUSH 0x9
10005aa1  e8aafeffff           CALL 0x10005950
10005aa6  83c404               ADD ESP,0x4
10005aa9  a1d4e40010           MOV EAX,[0x1000e4d4]
10005aae  56                   PUSH ESI
10005aaf  6a00                 PUSH 0x0
10005ab1  50                   PUSH EAX
10005ab2  ff15c0f10010         CALL dword ptr [0x1000f1c0]
10005ab8  5e                   POP ESI
10005ab9  83c408               ADD ESP,0x8
10005abc  c3                   RET
; undefined 3 bytes at 10005abd

; ==== FUNCTION ___InternalCxxFrameHandler entry=10005ac0 sig=undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
10005ac0  56                   PUSH ESI
10005ac1  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10005ac5  813e20059319         CMP dword ptr [ESI],0x19930520
10005acb  7405                 JZ 0x10005ad2
10005acd  e87e2c0000           CALL 0x10008750
10005ad2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005ad6  f6410466             TEST byte ptr [ECX + 0x4],0x66
10005ada  7429                 JZ 0x10005b05
10005adc  837e0400             CMP dword ptr [ESI + 0x4],0x0
10005ae0  741c                 JZ 0x10005afe
10005ae2  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10005ae7  7515                 JNZ 0x10005afe
10005ae9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10005aed  6aff                 PUSH -0x1
10005aef  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005af3  56                   PUSH ESI
10005af4  50                   PUSH EAX
10005af5  51                   PUSH ECX
10005af6  e8a5040000           CALL 0x10005fa0
10005afb  83c410               ADD ESP,0x10
10005afe  b801000000           MOV EAX,0x1
10005b03  5e                   POP ESI
10005b04  c3                   RET
10005b05  837e0c00             CMP dword ptr [ESI + 0xc],0x0
10005b09  746a                 JZ 0x10005b75
10005b0b  813963736de0         CMP dword ptr [ECX],0xe06d7363
10005b11  753a                 JNZ 0x10005b4d
10005b13  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
10005b1a  7631                 JBE 0x10005b4d
10005b1c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10005b1f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10005b22  85d2                 TEST EDX,EDX
10005b24  7427                 JZ 0x10005b4d
10005b26  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10005b2a  50                   PUSH EAX
10005b2b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10005b2f  50                   PUSH EAX
10005b30  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10005b34  50                   PUSH EAX
10005b35  56                   PUSH ESI
10005b36  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10005b3a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005b3e  56                   PUSH ESI
10005b3f  50                   PUSH EAX
10005b40  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10005b44  56                   PUSH ESI
10005b45  51                   PUSH ECX
10005b46  ffd2                 CALL EDX
10005b48  83c420               ADD ESP,0x20
10005b4b  5e                   POP ESI
10005b4c  c3                   RET
10005b4d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005b51  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10005b55  50                   PUSH EAX
10005b56  52                   PUSH EDX
10005b57  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005b5b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10005b5f  50                   PUSH EAX
10005b60  56                   PUSH ESI
10005b61  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10005b65  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005b69  56                   PUSH ESI
10005b6a  52                   PUSH EDX
10005b6b  50                   PUSH EAX
10005b6c  51                   PUSH ECX
10005b6d  e80e000000           CALL 0x10005b80
10005b72  83c420               ADD ESP,0x20
10005b75  b801000000           MOV EAX,0x1
10005b7a  5e                   POP ESI
10005b7b  c3                   RET
; undefined 4 bytes at 10005b7c

; ==== FUNCTION FindHandler entry=10005b80 sig=void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
10005b80  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005b84  83ec18               SUB ESP,0x18
10005b87  53                   PUSH EBX
10005b88  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10005b8b  894c2408             MOV dword ptr [ESP + 0x8],ECX
10005b8f  56                   PUSH ESI
10005b90  57                   PUSH EDI
10005b91  83f9ff               CMP ECX,-0x1
10005b94  55                   PUSH EBP
10005b95  7c09                 JL 0x10005ba0
10005b97  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10005b9b  394804               CMP dword ptr [EAX + 0x4],ECX
10005b9e  7f05                 JG 0x10005ba5
10005ba0  e8ab2b0000           CALL 0x10008750
10005ba5  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005ba9  813863736de0         CMP dword ptr [EAX],0xe06d7363
10005baf  757a                 JNZ 0x10005c2b
10005bb1  83781003             CMP dword ptr [EAX + 0x10],0x3
10005bb5  7574                 JNZ 0x10005c2b
10005bb7  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005bbe  756b                 JNZ 0x10005c2b
10005bc0  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10005bc4  7565                 JNZ 0x10005c2b
10005bc6  e8650a0000           CALL 0x10006630
10005bcb  83786c00             CMP dword ptr [EAX + 0x6c],0x0
10005bcf  0f8441020000         JZ 0x10005e16
10005bd5  e8560a0000           CALL 0x10006630
10005bda  8b406c               MOV EAX,dword ptr [EAX + 0x6c]
10005bdd  8944242c             MOV dword ptr [ESP + 0x2c],EAX
10005be1  e84a0a0000           CALL 0x10006630
10005be6  8b4070               MOV EAX,dword ptr [EAX + 0x70]
10005be9  6a01                 PUSH 0x1
10005beb  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10005bef  89442438             MOV dword ptr [ESP + 0x38],EAX
10005bf3  51                   PUSH ECX
10005bf4  e8d72b0000           CALL 0x100087d0
10005bf9  83c408               ADD ESP,0x8
10005bfc  85c0                 TEST EAX,EAX
10005bfe  7505                 JNZ 0x10005c05
10005c00  e84b2b0000           CALL 0x10008750
10005c05  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005c09  813863736de0         CMP dword ptr [EAX],0xe06d7363
10005c0f  751a                 JNZ 0x10005c2b
10005c11  83781003             CMP dword ptr [EAX + 0x10],0x3
10005c15  7514                 JNZ 0x10005c2b
10005c17  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005c1e  750b                 JNZ 0x10005c2b
10005c20  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10005c24  7505                 JNZ 0x10005c2b
10005c26  e8252b0000           CALL 0x10008750
10005c2b  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005c2f  813863736de0         CMP dword ptr [EAX],0xe06d7363
10005c35  0f8597010000         JNZ 0x10005dd2
10005c3b  83781003             CMP dword ptr [EAX + 0x10],0x3
10005c3f  0f858d010000         JNZ 0x10005dd2
10005c45  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005c4c  0f8580010000         JNZ 0x10005dd2
10005c52  8d442420             LEA EAX,[ESP + 0x20]
10005c56  8d4c241c             LEA ECX,[ESP + 0x1c]
10005c5a  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10005c5e  50                   PUSH EAX
10005c5f  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10005c63  51                   PUSH ECX
10005c64  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10005c68  52                   PUSH EDX
10005c69  50                   PUSH EAX
10005c6a  51                   PUSH ECX
10005c6b  e890020000           CALL 0x10005f00
10005c70  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10005c74  89442424             MOV dword ptr [ESP + 0x24],EAX
10005c78  83c414               ADD ESP,0x14
10005c7b  394c2420             CMP dword ptr [ESP + 0x20],ECX
10005c7f  0f862f010000         JBE 0x10005db4
10005c85  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10005c89  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005c8d  3908                 CMP dword ptr [EAX],ECX
10005c8f  0f8f08010000         JG 0x10005d9d
10005c95  394804               CMP dword ptr [EAX + 0x4],ECX
10005c98  0f8cff000000         JL 0x10005d9d
10005c9e  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10005ca1  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10005ca4  89542418             MOV dword ptr [ESP + 0x18],EDX
10005ca8  85d2                 TEST EDX,EDX
10005caa  0f84ed000000         JZ 0x10005d9d
10005cb0  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005cb4  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
10005cb7  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10005cba  8d6804               LEA EBP,[EAX + 0x4]
10005cbd  8b10                 MOV EDX,dword ptr [EAX]
10005cbf  85d2                 TEST EDX,EDX
10005cc1  0f848d000000         JZ 0x10005d54
10005cc7  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005ccb  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10005cce  85f6                 TEST ESI,ESI
10005cd0  8b581c               MOV EBX,dword ptr [EAX + 0x1c]
10005cd3  8b4500               MOV EAX,dword ptr [EBP]
10005cd6  895c2424             MOV dword ptr [ESP + 0x24],EBX
10005cda  7463                 JZ 0x10005d3f
10005cdc  807e0800             CMP byte ptr [ESI + 0x8],0x0
10005ce0  745d                 JZ 0x10005d3f
10005ce2  3b7004               CMP ESI,dword ptr [EAX + 0x4]
10005ce5  7432                 JZ 0x10005d19
10005ce7  83c608               ADD ESI,0x8
10005cea  8b7804               MOV EDI,dword ptr [EAX + 0x4]
10005ced  83c708               ADD EDI,0x8
10005cf0  8a1e                 MOV BL,byte ptr [ESI]
10005cf2  3a1f                 CMP BL,byte ptr [EDI]
10005cf4  751a                 JNZ 0x10005d10
10005cf6  0adb                 OR BL,BL
10005cf8  7412                 JZ 0x10005d0c
10005cfa  8a5e01               MOV BL,byte ptr [ESI + 0x1]
10005cfd  3a5f01               CMP BL,byte ptr [EDI + 0x1]
10005d00  750e                 JNZ 0x10005d10
10005d02  83c602               ADD ESI,0x2
10005d05  83c702               ADD EDI,0x2
10005d08  0adb                 OR BL,BL
10005d0a  75e4                 JNZ 0x10005cf0
10005d0c  33f6                 XOR ESI,ESI
10005d0e  eb05                 JMP 0x10005d15
10005d10  1bf6                 SBB ESI,ESI
10005d12  83deff               SBB ESI,-0x1
10005d15  85f6                 TEST ESI,ESI
10005d17  7522                 JNZ 0x10005d3b
10005d19  f60002               TEST byte ptr [EAX],0x2
10005d1c  7405                 JZ 0x10005d23
10005d1e  f60108               TEST byte ptr [ECX],0x8
10005d21  7418                 JZ 0x10005d3b
10005d23  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10005d27  8b00                 MOV EAX,dword ptr [EAX]
10005d29  a801                 TEST AL,0x1
10005d2b  7405                 JZ 0x10005d32
10005d2d  f60101               TEST byte ptr [ECX],0x1
10005d30  7409                 JZ 0x10005d3b
10005d32  a802                 TEST AL,0x2
10005d34  7409                 JZ 0x10005d3f
10005d36  f60102               TEST byte ptr [ECX],0x2
10005d39  7504                 JNZ 0x10005d3f
10005d3b  33c0                 XOR EAX,EAX
10005d3d  eb05                 JMP 0x10005d44
10005d3f  b801000000           MOV EAX,0x1
10005d44  85c0                 TEST EAX,EAX
10005d46  7520                 JNZ 0x10005d68
10005d48  4a                   DEC EDX
10005d49  83c504               ADD EBP,0x4
10005d4c  85d2                 TEST EDX,EDX
10005d4e  0f8573ffffff         JNZ 0x10005cc7
10005d54  83c110               ADD ECX,0x10
10005d57  ff4c2418             DEC dword ptr [ESP + 0x18]
10005d5b  837c241800           CMP dword ptr [ESP + 0x18],0x0
10005d60  0f854affffff         JNZ 0x10005cb0
10005d66  eb35                 JMP 0x10005d9d
10005d68  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10005d6c  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10005d70  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10005d74  50                   PUSH EAX
10005d75  52                   PUSH EDX
10005d76  8b4500               MOV EAX,dword ptr [EBP]
10005d79  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10005d7d  53                   PUSH EBX
10005d7e  50                   PUSH EAX
10005d7f  51                   PUSH ECX
10005d80  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
10005d84  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10005d88  51                   PUSH ECX
10005d89  52                   PUSH EDX
10005d8a  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
10005d8e  50                   PUSH EAX
10005d8f  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10005d93  51                   PUSH ECX
10005d94  52                   PUSH EDX
10005d95  e8f6020000           CALL 0x10006090
10005d9a  83c428               ADD ESP,0x28
10005d9d  8344241014           ADD dword ptr [ESP + 0x10],0x14
10005da2  ff44241c             INC dword ptr [ESP + 0x1c]
10005da6  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005daa  39442420             CMP dword ptr [ESP + 0x20],EAX
10005dae  0f87d1feffff         JA 0x10005c85
10005db4  807c244000           CMP byte ptr [ESP + 0x40],0x0
10005db9  745b                 JZ 0x10005e16
10005dbb  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005dbf  6a01                 PUSH 0x1
10005dc1  50                   PUSH EAX
10005dc2  e8b9060000           CALL 0x10006480
10005dc7  83c408               ADD ESP,0x8
10005dca  5d                   POP EBP
10005dcb  5f                   POP EDI
10005dcc  5e                   POP ESI
10005dcd  5b                   POP EBX
10005dce  83c418               ADD ESP,0x18
10005dd1  c3                   RET
10005dd2  807c244000           CMP byte ptr [ESP + 0x40],0x0
10005dd7  7538                 JNZ 0x10005e11
10005dd9  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10005ddd  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10005de1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10005de5  50                   PUSH EAX
10005de6  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005dea  51                   PUSH ECX
10005deb  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10005def  52                   PUSH EDX
10005df0  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10005df4  50                   PUSH EAX
10005df5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005df9  51                   PUSH ECX
10005dfa  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10005dfe  52                   PUSH EDX
10005dff  50                   PUSH EAX
10005e00  51                   PUSH ECX
10005e01  e81a000000           CALL 0x10005e20
10005e06  83c420               ADD ESP,0x20
10005e09  5d                   POP EBP
10005e0a  5f                   POP EDI
10005e0b  5e                   POP ESI
10005e0c  5b                   POP EBX
10005e0d  83c418               ADD ESP,0x18
10005e10  c3                   RET
10005e11  e8ba280000           CALL 0x100086d0
10005e16  5d                   POP EBP
10005e17  5f                   POP EDI
10005e18  5e                   POP ESI
10005e19  5b                   POP EBX
10005e1a  83c418               ADD ESP,0x18
10005e1d  c3                   RET
; undefined 2 bytes at 10005e1e

; ==== FUNCTION FindHandlerForForeignException entry=10005e20 sig=void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
10005e20  83ec08               SUB ESP,0x8
10005e23  53                   PUSH EBX
10005e24  56                   PUSH ESI
10005e25  57                   PUSH EDI
10005e26  55                   PUSH EBP
10005e27  e804080000           CALL 0x10006630
10005e2c  83786800             CMP dword ptr [EAX + 0x68],0x0
10005e30  7435                 JZ 0x10005e67
10005e32  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10005e36  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10005e3a  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
10005e3e  50                   PUSH EAX
10005e3f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005e43  57                   PUSH EDI
10005e44  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10005e48  56                   PUSH ESI
10005e49  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10005e4d  50                   PUSH EAX
10005e4e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005e52  51                   PUSH ECX
10005e53  52                   PUSH EDX
10005e54  50                   PUSH EAX
10005e55  e806f4ffff           CALL 0x10005260
10005e5a  83c41c               ADD ESP,0x1c
10005e5d  85c0                 TEST EAX,EAX
10005e5f  0f858a000000         JNZ 0x10005eef
10005e65  eb08                 JMP 0x10005e6f
10005e67  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
10005e6b  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10005e6f  8d442414             LEA EAX,[ESP + 0x14]
10005e73  8d4c2410             LEA ECX,[ESP + 0x10]
10005e77  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10005e7b  50                   PUSH EAX
10005e7c  51                   PUSH ECX
10005e7d  53                   PUSH EBX
10005e7e  57                   PUSH EDI
10005e7f  56                   PUSH ESI
10005e80  e87b000000           CALL 0x10005f00
10005e85  83c414               ADD ESP,0x14
10005e88  8be8                 MOV EBP,EAX
10005e8a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005e8e  39442414             CMP dword ptr [ESP + 0x14],EAX
10005e92  765b                 JBE 0x10005eef
10005e94  395d00               CMP dword ptr [EBP],EBX
10005e97  7f45                 JG 0x10005ede
10005e99  395d04               CMP dword ptr [EBP + 0x4],EBX
10005e9c  7c40                 JL 0x10005ede
10005e9e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10005ea1  c1e104               SHL ECX,0x4
10005ea4  034d10               ADD ECX,dword ptr [EBP + 0x10]
10005ea7  8b41f4               MOV EAX,dword ptr [ECX + -0xc]
10005eaa  85c0                 TEST EAX,EAX
10005eac  7406                 JZ 0x10005eb4
10005eae  80780800             CMP byte ptr [EAX + 0x8],0x0
10005eb2  752a                 JNZ 0x10005ede
10005eb4  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10005eb8  83e910               SUB ECX,0x10
10005ebb  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10005ebf  50                   PUSH EAX
10005ec0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10005ec4  57                   PUSH EDI
10005ec5  55                   PUSH EBP
10005ec6  6a00                 PUSH 0x0
10005ec8  51                   PUSH ECX
10005ec9  56                   PUSH ESI
10005eca  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10005ece  52                   PUSH EDX
10005ecf  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10005ed3  50                   PUSH EAX
10005ed4  51                   PUSH ECX
10005ed5  52                   PUSH EDX
10005ed6  e8b5010000           CALL 0x10006090
10005edb  83c428               ADD ESP,0x28
10005ede  83c514               ADD EBP,0x14
10005ee1  ff442410             INC dword ptr [ESP + 0x10]
10005ee5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005ee9  39442414             CMP dword ptr [ESP + 0x14],EAX
10005eed  77a5                 JA 0x10005e94
10005eef  5d                   POP EBP
10005ef0  5f                   POP EDI
10005ef1  5e                   POP ESI
10005ef2  5b                   POP EBX
10005ef3  83c408               ADD ESP,0x8
10005ef6  c3                   RET
; undefined 9 bytes at 10005ef7

; ==== FUNCTION GetRangeOfTrysToCheck entry=10005f00 sig=_s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
10005f00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005f04  83ec0c               SUB ESP,0xc
10005f07  53                   PUSH EBX
10005f08  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10005f0b  894c240c             MOV dword ptr [ESP + 0xc],ECX
10005f0f  56                   PUSH ESI
10005f10  57                   PUSH EDI
10005f11  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10005f14  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10005f18  55                   PUSH EBP
10005f19  89742410             MOV dword ptr [ESP + 0x10],ESI
10005f1d  89742414             MOV dword ptr [ESP + 0x14],ESI
10005f21  85ff                 TEST EDI,EDI
10005f23  7c43                 JL 0x10005f68
10005f25  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10005f2c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005f30  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10005f34  8d1489               LEA EDX,[ECX + ECX*0x4]
10005f37  8d5c0204             LEA EBX,[EDX + EAX*0x1 + 0x4]
10005f3b  83feff               CMP ESI,-0x1
10005f3e  7505                 JNZ 0x10005f45
10005f40  e80b280000           CALL 0x10008750
10005f45  83eb14               SUB EBX,0x14
10005f48  4e                   DEC ESI
10005f49  392b                 CMP dword ptr [EBX],EBP
10005f4b  7d05                 JGE 0x10005f52
10005f4d  396b04               CMP dword ptr [EBX + 0x4],EBP
10005f50  7d05                 JGE 0x10005f57
10005f52  83feff               CMP ESI,-0x1
10005f55  750d                 JNZ 0x10005f64
10005f57  4f                   DEC EDI
10005f58  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10005f5c  894c2410             MOV dword ptr [ESP + 0x10],ECX
10005f60  89742414             MOV dword ptr [ESP + 0x14],ESI
10005f64  85ff                 TEST EDI,EDI
10005f66  7dd3                 JGE 0x10005f3b
10005f68  46                   INC ESI
10005f69  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005f6d  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10005f71  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005f75  8930                 MOV dword ptr [EAX],ESI
10005f77  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005f7b  890a                 MOV dword ptr [EDX],ECX
10005f7d  39480c               CMP dword ptr [EAX + 0xc],ECX
10005f80  7204                 JC 0x10005f86
10005f82  3bce                 CMP ECX,ESI
10005f84  7305                 JNC 0x10005f8b
10005f86  e8c5270000           CALL 0x10008750
10005f8b  c1e602               SHL ESI,0x2
10005f8e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005f92  5d                   POP EBP
10005f93  5f                   POP EDI
10005f94  8d0cb6               LEA ECX,[ESI + ESI*0x4]
10005f97  5e                   POP ESI
10005f98  03c1                 ADD EAX,ECX
10005f9a  5b                   POP EBX
10005f9b  83c40c               ADD ESP,0xc
10005f9e  c3                   RET
; undefined 1 bytes at 10005f9f

; ==== FUNCTION ___FrameUnwindToState entry=10005fa0 sig=undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
10005fa0  64a100000000         MOV EAX,FS:[0x0]
10005fa6  55                   PUSH EBP
10005fa7  8bec                 MOV EBP,ESP
10005fa9  6aff                 PUSH -0x1
10005fab  6808b40010           PUSH 0x1000b408
10005fb0  6834880010           PUSH 0x10008834
10005fb5  50                   PUSH EAX
10005fb6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005fb9  64892500000000       MOV dword ptr FS:[0x0],ESP
10005fc0  83c008               ADD EAX,0x8
10005fc3  83ec14               SUB ESP,0x14
10005fc6  8b08                 MOV ECX,dword ptr [EAX]
10005fc8  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005fcb  894de4               MOV dword ptr [EBP + -0x1c],ECX
10005fce  53                   PUSH EBX
10005fcf  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
10005fd2  56                   PUSH ESI
10005fd3  57                   PUSH EDI
10005fd4  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005fd7  7470                 JZ 0x10006049
10005fd9  837de4ff             CMP dword ptr [EBP + -0x1c],-0x1
10005fdd  7e0b                 JLE 0x10005fea
10005fdf  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005fe2  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10005fe5  394804               CMP dword ptr [EAX + 0x4],ECX
10005fe8  7f05                 JG 0x10005fef
10005fea  e861270000           CALL 0x10008750
10005fef  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005ff6  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10005ff9  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005ffc  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10005fff  8b44c804             MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
10006003  8945dc               MOV dword ptr [EBP + -0x24],EAX
10006006  85c0                 TEST EAX,EAX
10006008  7424                 JZ 0x1000602e
1000600a  6803010000           PUSH 0x103
1000600f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006012  50                   PUSH EAX
10006013  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10006016  50                   PUSH EAX
10006017  e814050000           CALL 0x10006530
1000601c  eb10                 JMP 0x1000602e

; ==== FUNCTION FUN_1000601e entry=1000601e sig=undefined __stdcall FUN_1000601e(void)
1000601e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10006021  50                   PUSH EAX
10006022  e849000000           CALL 0x10006070
10006027  83c404               ADD ESP,0x4
1000602a  c3                   RET

; ==== FUNCTION FUN_1000602b entry=1000602b sig=undefined __stdcall FUN_1000602b(void)
1000602b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000602e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10006035  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10006038  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000603b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000603e  8b0cca               MOV ECX,dword ptr [EDX + ECX*0x8]
10006041  894de4               MOV dword ptr [EBP + -0x1c],ECX
10006044  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
10006047  7590                 JNZ 0x10005fd9
10006049  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000604c  3945e4               CMP dword ptr [EBP + -0x1c],EAX
1000604f  7405                 JZ 0x10006056
10006051  e8fa260000           CALL 0x10008750
10006056  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10006059  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
1000605c  5f                   POP EDI
1000605d  5e                   POP ESI
1000605e  5b                   POP EBX
1000605f  8901                 MOV dword ptr [ECX],EAX
10006061  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10006064  8be5                 MOV ESP,EBP
10006066  64a300000000         MOV FS:[0x0],EAX
1000606c  5d                   POP EBP
1000606d  c3                   RET
; undefined 2 bytes at 1000606e

; ==== FUNCTION FUN_10006070 entry=10006070 sig=undefined4 __cdecl FUN_10006070(undefined4 * param_1)
10006070  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006074  8b08                 MOV ECX,dword ptr [EAX]
10006076  813963736de0         CMP dword ptr [ECX],0xe06d7363
1000607c  7505                 JNZ 0x10006083
1000607e  e84d260000           CALL 0x100086d0
10006083  33c0                 XOR EAX,EAX
10006085  c3                   RET
; undefined 10 bytes at 10006086

; ==== FUNCTION CatchIt entry=10006090 sig=void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
10006090  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006094  53                   PUSH EBX
10006095  56                   PUSH ESI
10006096  85c0                 TEST EAX,EAX
10006098  57                   PUSH EDI
10006099  55                   PUSH EBP
1000609a  741a                 JZ 0x100060b6
1000609c  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100060a0  50                   PUSH EAX
100060a1  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100060a5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100060a9  50                   PUSH EAX
100060aa  57                   PUSH EDI
100060ab  56                   PUSH ESI
100060ac  e8cf010000           CALL 0x10006280
100060b1  83c410               ADD ESP,0x10
100060b4  eb08                 JMP 0x100060be
100060b6  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100060ba  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100060be  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100060c2  56                   PUSH ESI
100060c3  85c0                 TEST EAX,EAX
100060c5  7503                 JNZ 0x100060ca
100060c7  57                   PUSH EDI
100060c8  eb01                 JMP 0x100060cb
100060ca  50                   PUSH EAX
100060cb  e850f0ffff           CALL 0x10005120
100060d0  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
100060d4  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
100060d8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100060dc  8b4500               MOV EAX,dword ptr [EBP]
100060df  50                   PUSH EAX
100060e0  53                   PUSH EBX
100060e1  51                   PUSH ECX
100060e2  57                   PUSH EDI
100060e3  e8b8feffff           CALL 0x10005fa0
100060e8  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100060ec  83c410               ADD ESP,0x10
100060ef  8b4504               MOV EAX,dword ptr [EBP + 0x4]
100060f2  6800010000           PUSH 0x100
100060f7  40                   INC EAX
100060f8  51                   PUSH ECX
100060f9  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100060fd  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10006101  894708               MOV dword ptr [EDI + 0x8],EAX
10006104  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10006107  50                   PUSH EAX
10006108  53                   PUSH EBX
10006109  51                   PUSH ECX
1000610a  57                   PUSH EDI
1000610b  56                   PUSH ESI
1000610c  e81f000000           CALL 0x10006130
10006111  83c41c               ADD ESP,0x1c
10006114  85c0                 TEST EAX,EAX
10006116  7407                 JZ 0x1000611f
10006118  57                   PUSH EDI
10006119  50                   PUSH EAX
1000611a  e891efffff           CALL 0x100050b0
1000611f  5d                   POP EBP
10006120  5f                   POP EDI
10006121  5e                   POP ESI
10006122  5b                   POP EBX
10006123  c3                   RET
; undefined 12 bytes at 10006124

; ==== FUNCTION CallCatchBlock entry=10006130 sig=void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
10006130  64a100000000         MOV EAX,FS:[0x0]
10006136  55                   PUSH EBP
10006137  8bec                 MOV EBP,ESP
10006139  6aff                 PUSH -0x1
1000613b  6818b40010           PUSH 0x1000b418
10006140  6834880010           PUSH 0x10008834
10006145  50                   PUSH EAX
10006146  64892500000000       MOV dword ptr FS:[0x0],ESP
1000614d  83ec20               SUB ESP,0x20
10006150  53                   PUSH EBX
10006151  56                   PUSH ESI
10006152  57                   PUSH EDI
10006153  8b5d18               MOV EBX,dword ptr [EBP + 0x18]
10006156  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10006159  8965e8               MOV dword ptr [EBP + -0x18],ESP
1000615c  895de4               MOV dword ptr [EBP + -0x1c],EBX
1000615f  8d46fc               LEA EAX,[ESI + -0x4]
10006162  8945e0               MOV dword ptr [EBP + -0x20],EAX
10006165  8b08                 MOV ECX,dword ptr [EAX]
10006167  894dd4               MOV dword ptr [EBP + -0x2c],ECX
1000616a  e8c1040000           CALL 0x10006630
1000616f  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
10006172  894dd8               MOV dword ptr [EBP + -0x28],ECX
10006175  e8b6040000           CALL 0x10006630
1000617a  8b4870               MOV ECX,dword ptr [EAX + 0x70]
1000617d  894ddc               MOV dword ptr [EBP + -0x24],ECX
10006180  e8ab040000           CALL 0x10006630
10006185  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10006188  89486c               MOV dword ptr [EAX + 0x6c],ECX
1000618b  e8a0040000           CALL 0x10006630
10006190  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10006193  894870               MOV dword ptr [EAX + 0x70],ECX
10006196  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000619d  8b4520               MOV EAX,dword ptr [EBP + 0x20]
100061a0  50                   PUSH EAX
100061a1  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
100061a4  50                   PUSH EAX
100061a5  53                   PUSH EBX
100061a6  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100061a9  50                   PUSH EAX
100061aa  56                   PUSH ESI
100061ab  e810f0ffff           CALL 0x100051c0
100061b0  83c414               ADD ESP,0x14
100061b3  8945e4               MOV dword ptr [EBP + -0x1c],EAX
100061b6  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100061bd  e83b000000           CALL 0x100061fd
100061c2  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
100061c5  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
100061c8  5f                   POP EDI
100061c9  64890d00000000       MOV dword ptr FS:[0x0],ECX
100061d0  5e                   POP ESI
100061d1  5b                   POP EBX
100061d2  8be5                 MOV ESP,EBP
100061d4  5d                   POP EBP
100061d5  c3                   RET

; ==== FUNCTION FUN_100061d6 entry=100061d6 sig=undefined __stdcall FUN_100061d6(void)
100061d6  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
100061d9  50                   PUSH EAX
100061da  e871000000           CALL 0x10006250
100061df  83c404               ADD ESP,0x4
100061e2  c3                   RET

; ==== FUNCTION FUN_100061e3 entry=100061e3 sig=undefined4 __stdcall FUN_100061e3(void)
100061e3  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
100061e6  33f6                 XOR ESI,ESI
100061e8  8975e4               MOV dword ptr [EBP + -0x1c],ESI
100061eb  6aff                 PUSH -0x1
100061ed  8d45f0               LEA EAX,[EBP + -0x10]
100061f0  50                   PUSH EAX
100061f1  e8f8f1ffff           CALL 0x100053ee
100061f6  83c408               ADD ESP,0x8
100061f9  8bc6                 MOV EAX,ESI
100061fb  ebc8                 JMP 0x100061c5

; ==== FUNCTION FUN_100061fd entry=100061fd sig=undefined __stdcall FUN_100061fd(void)
100061fd  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
10006200  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10006203  8901                 MOV dword ptr [ECX],EAX
10006205  e826040000           CALL 0x10006630
1000620a  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
1000620d  89486c               MOV dword ptr [EAX + 0x6c],ECX
10006210  e81b040000           CALL 0x10006630
10006215  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
10006218  894870               MOV dword ptr [EAX + 0x70],ECX
1000621b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000621e  813863736de0         CMP dword ptr [EAX],0xe06d7363
10006224  7527                 JNZ 0x1000624d
10006226  83781003             CMP dword ptr [EAX + 0x10],0x3
1000622a  7521                 JNZ 0x1000624d
1000622c  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10006233  7518                 JNZ 0x1000624d
10006235  837de400             CMP dword ptr [EBP + -0x1c],0x0
10006239  7412                 JZ 0x1000624d
1000623b  e816f2ffff           CALL 0x10005456
10006240  50                   PUSH EAX
10006241  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006244  50                   PUSH EAX
10006245  e836020000           CALL 0x10006480
1000624a  83c408               ADD ESP,0x8
1000624d  c3                   RET
; undefined 2 bytes at 1000624e

; ==== FUNCTION FUN_10006250 entry=10006250 sig=undefined4 __cdecl FUN_10006250(int * param_1)
10006250  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006254  8b00                 MOV EAX,dword ptr [EAX]
10006256  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000625c  751b                 JNZ 0x10006279
1000625e  83781003             CMP dword ptr [EAX + 0x10],0x3
10006262  7515                 JNZ 0x10006279
10006264  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000626b  750c                 JNZ 0x10006279
1000626d  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10006271  7506                 JNZ 0x10006279
10006273  b801000000           MOV EAX,0x1
10006278  c3                   RET
10006279  33c0                 XOR EAX,EAX
1000627b  c3                   RET
; undefined 4 bytes at 1000627c

; ==== FUNCTION BuildCatchObject entry=10006280 sig=void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
10006280  64a100000000         MOV EAX,FS:[0x0]
10006286  55                   PUSH EBP
10006287  8bec                 MOV EBP,ESP
10006289  6aff                 PUSH -0x1
1000628b  6830b40010           PUSH 0x1000b430
10006290  6834880010           PUSH 0x10008834
10006295  50                   PUSH EAX
10006296  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10006299  64892500000000       MOV dword ptr FS:[0x0],ESP
100062a0  8b4204               MOV EAX,dword ptr [EDX + 0x4]
100062a3  83ec08               SUB ESP,0x8
100062a6  85c0                 TEST EAX,EAX
100062a8  53                   PUSH EBX
100062a9  56                   PUSH ESI
100062aa  57                   PUSH EDI
100062ab  8965e8               MOV dword ptr [EBP + -0x18],ESP
100062ae  0f84ba010000         JZ 0x1000646e
100062b4  80780800             CMP byte ptr [EAX + 0x8],0x0
100062b8  0f84b0010000         JZ 0x1000646e
100062be  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
100062c1  85c9                 TEST ECX,ECX
100062c3  0f84a5010000         JZ 0x1000646e
100062c9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100062cc  8d74010c             LEA ESI,[ECX + EAX*0x1 + 0xc]
100062d0  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100062d7  f60208               TEST byte ptr [EDX],0x8
100062da  7448                 JZ 0x10006324
100062dc  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100062df  6a01                 PUSH 0x1
100062e1  8b4318               MOV EAX,dword ptr [EBX + 0x18]
100062e4  50                   PUSH EAX
100062e5  e8e6240000           CALL 0x100087d0
100062ea  83c408               ADD ESP,0x8
100062ed  85c0                 TEST EAX,EAX
100062ef  0f845d010000         JZ 0x10006452
100062f5  6a01                 PUSH 0x1
100062f7  56                   PUSH ESI
100062f8  e8f3240000           CALL 0x100087f0
100062fd  83c408               ADD ESP,0x8
10006300  85c0                 TEST EAX,EAX
10006302  0f844a010000         JZ 0x10006452
10006308  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000630b  8906                 MOV dword ptr [ESI],EAX
1000630d  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10006310  83c708               ADD EDI,0x8
10006313  57                   PUSH EDI
10006314  50                   PUSH EAX
10006315  e8e6010000           CALL 0x10006500
1000631a  83c408               ADD ESP,0x8
1000631d  8906                 MOV dword ptr [ESI],EAX
1000631f  e943010000           JMP 0x10006467
10006324  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10006327  f60701               TEST byte ptr [EDI],0x1
1000632a  7465                 JZ 0x10006391
1000632c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
1000632f  6a01                 PUSH 0x1
10006331  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10006334  50                   PUSH EAX
10006335  e896240000           CALL 0x100087d0
1000633a  83c408               ADD ESP,0x8
1000633d  85c0                 TEST EAX,EAX
1000633f  0f840d010000         JZ 0x10006452
10006345  6a01                 PUSH 0x1
10006347  56                   PUSH ESI
10006348  e8a3240000           CALL 0x100087f0
1000634d  83c408               ADD ESP,0x8
10006350  85c0                 TEST EAX,EAX
10006352  0f84fa000000         JZ 0x10006452
10006358  8b4714               MOV EAX,dword ptr [EDI + 0x14]
1000635b  50                   PUSH EAX
1000635c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000635f  50                   PUSH EAX
10006360  56                   PUSH ESI
10006361  e8aa250000           CALL 0x10008910
10006366  83c40c               ADD ESP,0xc
10006369  837f1404             CMP dword ptr [EDI + 0x14],0x4
1000636d  0f85f4000000         JNZ 0x10006467
10006373  8b06                 MOV EAX,dword ptr [ESI]
10006375  85c0                 TEST EAX,EAX
10006377  0f84ea000000         JZ 0x10006467
1000637d  83c708               ADD EDI,0x8
10006380  57                   PUSH EDI
10006381  50                   PUSH EAX
10006382  e879010000           CALL 0x10006500
10006387  83c408               ADD ESP,0x8
1000638a  8906                 MOV dword ptr [ESI],EAX
1000638c  e9d6000000           JMP 0x10006467
10006391  837f1800             CMP dword ptr [EDI + 0x18],0x0
10006395  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10006398  6a01                 PUSH 0x1
1000639a  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000639d  50                   PUSH EAX
1000639e  7546                 JNZ 0x100063e6
100063a0  e82b240000           CALL 0x100087d0
100063a5  83c408               ADD ESP,0x8
100063a8  85c0                 TEST EAX,EAX
100063aa  0f84a2000000         JZ 0x10006452
100063b0  6a01                 PUSH 0x1
100063b2  56                   PUSH ESI
100063b3  e838240000           CALL 0x100087f0
100063b8  83c408               ADD ESP,0x8
100063bb  85c0                 TEST EAX,EAX
100063bd  0f848f000000         JZ 0x10006452
100063c3  8b4714               MOV EAX,dword ptr [EDI + 0x14]
100063c6  50                   PUSH EAX
100063c7  83c708               ADD EDI,0x8
100063ca  57                   PUSH EDI
100063cb  8b4318               MOV EAX,dword ptr [EBX + 0x18]
100063ce  50                   PUSH EAX
100063cf  e82c010000           CALL 0x10006500
100063d4  83c408               ADD ESP,0x8
100063d7  50                   PUSH EAX
100063d8  56                   PUSH ESI
100063d9  e832250000           CALL 0x10008910
100063de  83c40c               ADD ESP,0xc
100063e1  e981000000           JMP 0x10006467
100063e6  e8e5230000           CALL 0x100087d0
100063eb  83c408               ADD ESP,0x8
100063ee  85c0                 TEST EAX,EAX
100063f0  7460                 JZ 0x10006452
100063f2  6a01                 PUSH 0x1
100063f4  56                   PUSH ESI
100063f5  e8f6230000           CALL 0x100087f0
100063fa  83c408               ADD ESP,0x8
100063fd  85c0                 TEST EAX,EAX
100063ff  7451                 JZ 0x10006452
10006401  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10006404  50                   PUSH EAX
10006405  e806240000           CALL 0x10008810
1000640a  83c404               ADD ESP,0x4
1000640d  85c0                 TEST EAX,EAX
1000640f  7441                 JZ 0x10006452
10006411  f60704               TEST byte ptr [EDI],0x4
10006414  741f                 JZ 0x10006435
10006416  6a01                 PUSH 0x1
10006418  8d4708               LEA EAX,[EDI + 0x8]
1000641b  50                   PUSH EAX
1000641c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000641f  50                   PUSH EAX
10006420  e8db000000           CALL 0x10006500
10006425  83c408               ADD ESP,0x8
10006428  50                   PUSH EAX
10006429  8b4718               MOV EAX,dword ptr [EDI + 0x18]
1000642c  50                   PUSH EAX
1000642d  56                   PUSH ESI
1000642e  e8ddecffff           CALL 0x10005110
10006433  eb32                 JMP 0x10006467
10006435  8d4708               LEA EAX,[EDI + 0x8]
10006438  50                   PUSH EAX
10006439  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000643c  50                   PUSH EAX
1000643d  e8be000000           CALL 0x10006500
10006442  83c408               ADD ESP,0x8
10006445  50                   PUSH EAX
10006446  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10006449  50                   PUSH EAX
1000644a  56                   PUSH ESI
1000644b  e8b0ecffff           CALL 0x10005100
10006450  eb15                 JMP 0x10006467
10006452  e8f9220000           CALL 0x10008750
10006457  eb0e                 JMP 0x10006467

; ==== FUNCTION FUN_10006459 entry=10006459 sig=undefined4 __stdcall FUN_10006459(void)
10006459  b801000000           MOV EAX,0x1
1000645e  c3                   RET

; ==== FUNCTION FUN_1000645f entry=1000645f sig=undefined __stdcall FUN_1000645f(void)
1000645f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10006462  e869220000           CALL 0x100086d0
10006467  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000646e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10006471  5f                   POP EDI
10006472  64a300000000         MOV FS:[0x0],EAX
10006478  5e                   POP ESI
10006479  5b                   POP EBX
1000647a  8be5                 MOV ESP,EBP
1000647c  5d                   POP EBP
1000647d  c3                   RET
; undefined 2 bytes at 1000647e

; ==== FUNCTION DestructExceptionObject entry=10006480 sig=void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
10006480  64a100000000         MOV EAX,FS:[0x0]
10006486  55                   PUSH EBP
10006487  8bec                 MOV EBP,ESP
10006489  6aff                 PUSH -0x1
1000648b  6840b40010           PUSH 0x1000b440
10006490  6834880010           PUSH 0x10008834
10006495  50                   PUSH EAX
10006496  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10006499  64892500000000       MOV dword ptr FS:[0x0],ESP
100064a0  83ec08               SUB ESP,0x8
100064a3  85c9                 TEST ECX,ECX
100064a5  53                   PUSH EBX
100064a6  56                   PUSH ESI
100064a7  57                   PUSH EDI
100064a8  8965e8               MOV dword ptr [EBP + -0x18],ESP
100064ab  7434                 JZ 0x100064e1
100064ad  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
100064b0  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100064b3  85c0                 TEST EAX,EAX
100064b5  742a                 JZ 0x100064e1
100064b7  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100064be  50                   PUSH EAX
100064bf  8b4118               MOV EAX,dword ptr [ECX + 0x18]
100064c2  50                   PUSH EAX
100064c3  e828ecffff           CALL 0x100050f0
100064c8  eb10                 JMP 0x100064da

; ==== FUNCTION FUN_100064ca entry=100064ca sig=bool __stdcall FUN_100064ca(void)
100064ca  807d0c01             CMP byte ptr [EBP + 0xc],0x1
100064ce  1bc0                 SBB EAX,EAX
100064d0  40                   INC EAX
100064d1  c3                   RET

; ==== FUNCTION FUN_100064d2 entry=100064d2 sig=undefined __stdcall FUN_100064d2(void)
100064d2  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
100064d5  e8f6210000           CALL 0x100086d0
100064da  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100064e1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100064e4  5f                   POP EDI
100064e5  64a300000000         MOV FS:[0x0],EAX
100064eb  5e                   POP ESI
100064ec  5b                   POP EBX
100064ed  8be5                 MOV ESP,EBP
100064ef  5d                   POP EBP
100064f0  c3                   RET
; undefined 15 bytes at 100064f1

; ==== FUNCTION AdjustPointer entry=10006500 sig=void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
10006500  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10006504  56                   PUSH ESI
10006505  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10006509  8b02                 MOV EAX,dword ptr [EDX]
1000650b  03c1                 ADD EAX,ECX
1000650d  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10006510  85f6                 TEST ESI,ESI
10006512  7c0b                 JL 0x1000651f
10006514  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
10006517  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000651a  030411               ADD EAX,dword ptr [ECX + EDX*0x1]
1000651d  03c6                 ADD EAX,ESI
1000651f  5e                   POP ESI
10006520  c3                   RET
; undefined 15 bytes at 10006521

; ==== FUNCTION __CallSettingFrame@12 entry=10006530 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10006530  55                   PUSH EBP
10006531  8bec                 MOV EBP,ESP
10006533  83ec04               SUB ESP,0x4
10006536  53                   PUSH EBX
10006537  51                   PUSH ECX
10006538  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000653b  83c00c               ADD EAX,0xc
1000653e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10006541  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006544  55                   PUSH EBP
10006545  ff7510               PUSH dword ptr [EBP + 0x10]
10006548  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000654b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
1000654e  e826efffff           CALL 0x10005479
10006553  ffd0                 CALL EAX
10006555  8bdd                 MOV EBX,EBP
10006557  5d                   POP EBP
10006558  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000655b  55                   PUSH EBP
1000655c  8beb                 MOV EBP,EBX
1000655e  81f900010000         CMP ECX,0x100
10006564  7505                 JNZ 0x1000656b
10006566  b902000000           MOV ECX,0x2
1000656b  51                   PUSH ECX
1000656c  e808efffff           CALL 0x10005479
10006571  5d                   POP EBP
10006572  59                   POP ECX
10006573  5b                   POP EBX
10006574  c9                   LEAVE
10006575  c20c00               RET 0xc
; undefined 8 bytes at 10006578

; ==== FUNCTION __mtinit entry=10006580 sig=int __cdecl __mtinit(void)
10006580  56                   PUSH ESI
10006581  e8baf2ffff           CALL 0x10005840
10006586  ff15ccf10010         CALL dword ptr [0x1000f1cc]
1000658c  a310c20010           MOV [0x1000c210],EAX
10006591  83f8ff               CMP EAX,-0x1
10006594  7504                 JNZ 0x1000659a
10006596  33c0                 XOR EAX,EAX
10006598  5e                   POP ESI
10006599  c3                   RET
1000659a  6a74                 PUSH 0x74
1000659c  6a01                 PUSH 0x1
1000659e  e8bd240000           CALL 0x10008a60
100065a3  83c408               ADD ESP,0x8
100065a6  8bf0                 MOV ESI,EAX
100065a8  85f6                 TEST ESI,ESI
100065aa  7430                 JZ 0x100065dc
100065ac  56                   PUSH ESI
100065ad  a110c20010           MOV EAX,[0x1000c210]
100065b2  50                   PUSH EAX
100065b3  ff15c8f10010         CALL dword ptr [0x1000f1c8]
100065b9  85c0                 TEST EAX,EAX
100065bb  741f                 JZ 0x100065dc
100065bd  56                   PUSH ESI
100065be  e84d000000           CALL 0x10006610
100065c3  83c404               ADD ESP,0x4
100065c6  ff15c4f10010         CALL dword ptr [0x1000f1c4]
100065cc  8906                 MOV dword ptr [ESI],EAX
100065ce  b801000000           MOV EAX,0x1
100065d3  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100065da  5e                   POP ESI
100065db  c3                   RET
100065dc  33c0                 XOR EAX,EAX
100065de  5e                   POP ESI
100065df  c3                   RET

; ==== FUNCTION __mtterm entry=100065e0 sig=void __cdecl __mtterm(void)
100065e0  e88bf2ffff           CALL 0x10005870
100065e5  a110c20010           MOV EAX,[0x1000c210]
100065ea  83f8ff               CMP EAX,-0x1
100065ed  7411                 JZ 0x10006600
100065ef  50                   PUSH EAX
100065f0  ff15d0f10010         CALL dword ptr [0x1000f1d0]
100065f6  c70510c20010ffffffff MOV dword ptr [0x1000c210],0xffffffff
10006600  c3                   RET
; undefined 15 bytes at 10006601

; ==== FUNCTION __initptd entry=10006610 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
10006610  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006614  c7405060d10010       MOV dword ptr [EAX + 0x50],0x1000d160
1000661b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10006622  c3                   RET
; undefined 13 bytes at 10006623

; ==== FUNCTION __getptd entry=10006630 sig=_ptiddata __cdecl __getptd(void)
10006630  56                   PUSH ESI
10006631  57                   PUSH EDI
10006632  ff1594f10010         CALL dword ptr [0x1000f194]
10006638  8bf0                 MOV ESI,EAX
1000663a  a110c20010           MOV EAX,[0x1000c210]
1000663f  50                   PUSH EAX
10006640  ff15d8f10010         CALL dword ptr [0x1000f1d8]
10006646  8bf8                 MOV EDI,EAX
10006648  85ff                 TEST EDI,EDI
1000664a  7547                 JNZ 0x10006693
1000664c  6a74                 PUSH 0x74
1000664e  6a01                 PUSH 0x1
10006650  e80b240000           CALL 0x10008a60
10006655  83c408               ADD ESP,0x8
10006658  8bf8                 MOV EDI,EAX
1000665a  85ff                 TEST EDI,EDI
1000665c  742b                 JZ 0x10006689
1000665e  57                   PUSH EDI
1000665f  a110c20010           MOV EAX,[0x1000c210]
10006664  50                   PUSH EAX
10006665  ff15c8f10010         CALL dword ptr [0x1000f1c8]
1000666b  85c0                 TEST EAX,EAX
1000666d  741a                 JZ 0x10006689
1000666f  57                   PUSH EDI
10006670  e89bffffff           CALL 0x10006610
10006675  83c404               ADD ESP,0x4
10006678  ff15c4f10010         CALL dword ptr [0x1000f1c4]
1000667e  8907                 MOV dword ptr [EDI],EAX
10006680  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
10006687  eb0a                 JMP 0x10006693
10006689  6a10                 PUSH 0x10
1000668b  e870f1ffff           CALL 0x10005800
10006690  83c404               ADD ESP,0x4
10006693  56                   PUSH ESI
10006694  ff15d4f10010         CALL dword ptr [0x1000f1d4]
1000669a  8bc7                 MOV EAX,EDI
1000669c  5f                   POP EDI
1000669d  5e                   POP ESI
1000669e  c3                   RET
; undefined 1 bytes at 1000669f

; ==== FUNCTION __freeptd entry=100066a0 sig=void __cdecl __freeptd(_ptiddata _Ptd)
100066a0  833d10c20010ff       CMP dword ptr [0x1000c210],-0x1
100066a7  56                   PUSH ESI
100066a8  0f8491000000         JZ 0x1000673f
100066ae  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100066b2  85f6                 TEST ESI,ESI
100066b4  7512                 JNZ 0x100066c8
100066b6  a110c20010           MOV EAX,[0x1000c210]
100066bb  50                   PUSH EAX
100066bc  ff15d8f10010         CALL dword ptr [0x1000f1d8]
100066c2  8bf0                 MOV ESI,EAX
100066c4  85f6                 TEST ESI,ESI
100066c6  7469                 JZ 0x10006731
100066c8  8b4624               MOV EAX,dword ptr [ESI + 0x24]
100066cb  85c0                 TEST EAX,EAX
100066cd  7409                 JZ 0x100066d8
100066cf  50                   PUSH EAX
100066d0  e87bf3ffff           CALL 0x10005a50
100066d5  83c404               ADD ESP,0x4
100066d8  8b4628               MOV EAX,dword ptr [ESI + 0x28]
100066db  85c0                 TEST EAX,EAX
100066dd  7409                 JZ 0x100066e8
100066df  50                   PUSH EAX
100066e0  e86bf3ffff           CALL 0x10005a50
100066e5  83c404               ADD ESP,0x4
100066e8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100066eb  85c0                 TEST EAX,EAX
100066ed  7409                 JZ 0x100066f8
100066ef  50                   PUSH EAX
100066f0  e85bf3ffff           CALL 0x10005a50
100066f5  83c404               ADD ESP,0x4
100066f8  8b4638               MOV EAX,dword ptr [ESI + 0x38]
100066fb  85c0                 TEST EAX,EAX
100066fd  7409                 JZ 0x10006708
100066ff  50                   PUSH EAX
10006700  e84bf3ffff           CALL 0x10005a50
10006705  83c404               ADD ESP,0x4
10006708  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000670b  85c0                 TEST EAX,EAX
1000670d  7409                 JZ 0x10006718
1000670f  50                   PUSH EAX
10006710  e83bf3ffff           CALL 0x10005a50
10006715  83c404               ADD ESP,0x4
10006718  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000671b  85c0                 TEST EAX,EAX
1000671d  7409                 JZ 0x10006728
1000671f  50                   PUSH EAX
10006720  e82bf3ffff           CALL 0x10005a50
10006725  83c404               ADD ESP,0x4
10006728  56                   PUSH ESI
10006729  e822f3ffff           CALL 0x10005a50
1000672e  83c404               ADD ESP,0x4
10006731  6a00                 PUSH 0x0
10006733  a110c20010           MOV EAX,[0x1000c210]
10006738  50                   PUSH EAX
10006739  ff15c8f10010         CALL dword ptr [0x1000f1c8]
1000673f  5e                   POP ESI
10006740  c3                   RET
; undefined 15 bytes at 10006741

; ==== FUNCTION _malloc entry=10006750 sig=void * __cdecl _malloc(size_t _Size)
10006750  a1e8d10010           MOV EAX,[0x1000d1e8]
10006755  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006759  50                   PUSH EAX
1000675a  51                   PUSH ECX
1000675b  e810000000           CALL 0x10006770
10006760  83c408               ADD ESP,0x8
10006763  c3                   RET
; undefined 12 bytes at 10006764

; ==== FUNCTION __nh_malloc entry=10006770 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
10006770  56                   PUSH ESI
10006771  57                   PUSH EDI
10006772  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006776  83fee0               CMP ESI,-0x20
10006779  7605                 JBE 0x10006780
1000677b  33c0                 XOR EAX,EAX
1000677d  5f                   POP EDI
1000677e  5e                   POP ESI
1000677f  c3                   RET
10006780  85f6                 TEST ESI,ESI
10006782  7505                 JNZ 0x10006789
10006784  be01000000           MOV ESI,0x1
10006789  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000678d  b800000000           MOV EAX,0x0
10006792  83fee0               CMP ESI,-0x20
10006795  7709                 JA 0x100067a0
10006797  56                   PUSH ESI
10006798  e823000000           CALL 0x100067c0
1000679d  83c404               ADD ESP,0x4
100067a0  85c0                 TEST EAX,EAX
100067a2  7513                 JNZ 0x100067b7
100067a4  85ff                 TEST EDI,EDI
100067a6  740f                 JZ 0x100067b7
100067a8  56                   PUSH ESI
100067a9  e8b2e8ffff           CALL 0x10005060
100067ae  83c404               ADD ESP,0x4
100067b1  85c0                 TEST EAX,EAX
100067b3  75d8                 JNZ 0x1000678d
100067b5  33c0                 XOR EAX,EAX
100067b7  5f                   POP EDI
100067b8  5e                   POP ESI
100067b9  c3                   RET
; undefined 6 bytes at 100067ba

; ==== FUNCTION __heap_alloc entry=100067c0 sig=void * __cdecl __heap_alloc(size_t _Size)
100067c0  56                   PUSH ESI
100067c1  57                   PUSH EDI
100067c2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
100067c6  83c70f               ADD EDI,0xf
100067c9  83e7f0               AND EDI,0xfffffff0
100067cc  393d4cd10010         CMP dword ptr [0x1000d14c],EDI
100067d2  722d                 JC 0x10006801
100067d4  6a09                 PUSH 0x9
100067d6  e805f1ffff           CALL 0x100058e0
100067db  83c404               ADD ESP,0x4
100067de  8bc7                 MOV EAX,EDI
100067e0  c1e804               SHR EAX,0x4
100067e3  50                   PUSH EAX
100067e4  e877190000           CALL 0x10008160
100067e9  83c404               ADD ESP,0x4
100067ec  8bf0                 MOV ESI,EAX
100067ee  6a09                 PUSH 0x9
100067f0  e85bf1ffff           CALL 0x10005950
100067f5  83c404               ADD ESP,0x4
100067f8  85f6                 TEST ESI,ESI
100067fa  7405                 JZ 0x10006801
100067fc  8bc6                 MOV EAX,ESI
100067fe  5f                   POP EDI
100067ff  5e                   POP ESI
10006800  c3                   RET
10006801  57                   PUSH EDI
10006802  a1d4e40010           MOV EAX,[0x1000e4d4]
10006807  6a00                 PUSH 0x0
10006809  50                   PUSH EAX
1000680a  ff15dcf10010         CALL dword ptr [0x1000f1dc]
10006810  5f                   POP EDI
10006811  5e                   POP ESI
10006812  c3                   RET
; undefined 13 bytes at 10006813

; ==== FUNCTION __close entry=10006820 sig=int __cdecl __close(int _FileHandle)
10006820  56                   PUSH ESI
10006821  57                   PUSH EDI
10006822  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006826  3935d0e40010         CMP dword ptr [0x1000e4d0],ESI
1000682c  7642                 JBE 0x10006870
1000682e  8bc6                 MOV EAX,ESI
10006830  8bce                 MOV ECX,ESI
10006832  83e0e7               AND EAX,0xffffffe7
10006835  83e11f               AND ECX,0x1f
10006838  c1f803               SAR EAX,0x3
1000683b  c1e102               SHL ECX,0x2
1000683e  8b90d0e30010         MOV EDX,dword ptr [EAX + 0x1000e3d0]
10006844  8d04c9               LEA EAX,[ECX + ECX*0x8]
10006847  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000684c  7422                 JZ 0x10006870
1000684e  56                   PUSH ESI
1000684f  e89c250000           CALL 0x10008df0
10006854  83c404               ADD ESP,0x4
10006857  56                   PUSH ESI
10006858  e833000000           CALL 0x10006890
1000685d  83c404               ADD ESP,0x4
10006860  8bf8                 MOV EDI,EAX
10006862  56                   PUSH ESI
10006863  e8f8250000           CALL 0x10008e60
10006868  83c404               ADD ESP,0x4
1000686b  8bc7                 MOV EAX,EDI
1000686d  5f                   POP EDI
1000686e  5e                   POP ESI
1000686f  c3                   RET
10006870  e8fb050000           CALL 0x10006e70
10006875  c70009000000         MOV dword ptr [EAX],0x9
1000687b  e800060000           CALL 0x10006e80
10006880  5f                   POP EDI
10006881  c70000000000         MOV dword ptr [EAX],0x0
10006887  b8ffffffff           MOV EAX,0xffffffff
1000688c  5e                   POP ESI
1000688d  c3                   RET
; undefined 2 bytes at 1000688e

; ==== FUNCTION __close_lk entry=10006890 sig=undefined4 __cdecl __close_lk(uint param_1)
10006890  56                   PUSH ESI
10006891  57                   PUSH EDI
10006892  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006896  83fe01               CMP ESI,0x1
10006899  7405                 JZ 0x100068a0
1000689b  83fe02               CMP ESI,0x2
1000689e  751a                 JNZ 0x100068ba
100068a0  6a02                 PUSH 0x2
100068a2  e8f9240000           CALL 0x10008da0
100068a7  83c404               ADD ESP,0x4
100068aa  8bf8                 MOV EDI,EAX
100068ac  6a01                 PUSH 0x1
100068ae  e8ed240000           CALL 0x10008da0
100068b3  83c404               ADD ESP,0x4
100068b6  3bf8                 CMP EDI,EAX
100068b8  741e                 JZ 0x100068d8
100068ba  56                   PUSH ESI
100068bb  e8e0240000           CALL 0x10008da0
100068c0  83c404               ADD ESP,0x4
100068c3  50                   PUSH EAX
100068c4  ff1564f10010         CALL dword ptr [0x1000f164]
100068ca  85c0                 TEST EAX,EAX
100068cc  750a                 JNZ 0x100068d8
100068ce  ff1594f10010         CALL dword ptr [0x1000f194]
100068d4  8bf8                 MOV EDI,EAX
100068d6  eb02                 JMP 0x100068da
100068d8  33ff                 XOR EDI,EDI
100068da  56                   PUSH ESI
100068db  e820240000           CALL 0x10008d00
100068e0  83c404               ADD ESP,0x4
100068e3  85ff                 TEST EDI,EDI
100068e5  7411                 JZ 0x100068f8
100068e7  57                   PUSH EDI
100068e8  e803050000           CALL 0x10006df0
100068ed  83c404               ADD ESP,0x4
100068f0  b8ffffffff           MOV EAX,0xffffffff
100068f5  5f                   POP EDI
100068f6  5e                   POP ESI
100068f7  c3                   RET
100068f8  8bc6                 MOV EAX,ESI
100068fa  83e61f               AND ESI,0x1f
100068fd  c1e602               SHL ESI,0x2
10006900  83e0e7               AND EAX,0xffffffe7
10006903  c1f803               SAR EAX,0x3
10006906  5f                   POP EDI
10006907  8b88d0e30010         MOV ECX,dword ptr [EAX + 0x1000e3d0]
1000690d  8d04f6               LEA EAX,[ESI + ESI*0x8]
10006910  5e                   POP ESI
10006911  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
10006916  33c0                 XOR EAX,EAX
10006918  c3                   RET
; undefined 7 bytes at 10006919

; ==== FUNCTION __freebuf entry=10006920 sig=void __cdecl __freebuf(FILE * _File)
10006920  56                   PUSH ESI
10006921  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006925  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10006928  a883                 TEST AL,0x83
1000692a  742b                 JZ 0x10006957
1000692c  a808                 TEST AL,0x8
1000692e  7427                 JZ 0x10006957
10006930  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10006933  50                   PUSH EAX
10006934  e817f1ffff           CALL 0x10005a50
10006939  83c404               ADD ESP,0x4
1000693c  c70600000000         MOV dword ptr [ESI],0x0
10006942  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
10006949  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10006950  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10006957  5e                   POP ESI
10006958  c3                   RET
; undefined 7 bytes at 10006959

; ==== FUNCTION __fflush_lk entry=10006960 sig=int __cdecl __fflush_lk(FILE * param_1)
10006960  56                   PUSH ESI
10006961  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006965  56                   PUSH ESI
10006966  e835000000           CALL 0x100069a0
1000696b  83c404               ADD ESP,0x4
1000696e  85c0                 TEST EAX,EAX
10006970  7407                 JZ 0x10006979
10006972  b8ffffffff           MOV EAX,0xffffffff
10006977  5e                   POP ESI
10006978  c3                   RET
10006979  f6460d40             TEST byte ptr [ESI + 0xd],0x40
1000697d  7419                 JZ 0x10006998
1000697f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10006982  50                   PUSH EAX
10006983  e808250000           CALL 0x10008e90
10006988  83c404               ADD ESP,0x4
1000698b  83f801               CMP EAX,0x1
1000698e  b800000000           MOV EAX,0x0
10006993  5e                   POP ESI
10006994  83d0ff               ADC EAX,-0x1
10006997  c3                   RET
10006998  33c0                 XOR EAX,EAX
1000699a  5e                   POP ESI
1000699b  c3                   RET
; undefined 4 bytes at 1000699c

; ==== FUNCTION __flush entry=100069a0 sig=int __cdecl __flush(FILE * _File)
100069a0  53                   PUSH EBX
100069a1  56                   PUSH ESI
100069a2  57                   PUSH EDI
100069a3  33f6                 XOR ESI,ESI
100069a5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100069a9  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100069ac  8bc8                 MOV ECX,EAX
100069ae  80e103               AND CL,0x3
100069b1  80f902               CMP CL,0x2
100069b4  753c                 JNZ 0x100069f2
100069b6  a908010000           TEST EAX,0x108
100069bb  7435                 JZ 0x100069f2
100069bd  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100069c0  8b1f                 MOV EBX,dword ptr [EDI]
100069c2  2bd8                 SUB EBX,EAX
100069c4  85db                 TEST EBX,EBX
100069c6  7e2a                 JLE 0x100069f2
100069c8  53                   PUSH EBX
100069c9  50                   PUSH EAX
100069ca  8b4710               MOV EAX,dword ptr [EDI + 0x10]
100069cd  50                   PUSH EAX
100069ce  e86d250000           CALL 0x10008f40
100069d3  83c40c               ADD ESP,0xc
100069d6  3bc3                 CMP EAX,EBX
100069d8  750f                 JNZ 0x100069e9
100069da  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100069dd  a880                 TEST AL,0x80
100069df  7411                 JZ 0x100069f2
100069e1  83e0fd               AND EAX,0xfffffffd
100069e4  89470c               MOV dword ptr [EDI + 0xc],EAX
100069e7  eb09                 JMP 0x100069f2
100069e9  834f0c20             OR dword ptr [EDI + 0xc],0x20
100069ed  beffffffff           MOV ESI,0xffffffff
100069f2  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100069f5  8907                 MOV dword ptr [EDI],EAX
100069f7  8bc6                 MOV EAX,ESI
100069f9  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
10006a00  5f                   POP EDI
10006a01  5e                   POP ESI
10006a02  5b                   POP EBX
10006a03  c3                   RET
; undefined 12 bytes at 10006a04

; ==== FUNCTION FUN_10006a10 entry=10006a10 sig=undefined __stdcall FUN_10006a10(void)
10006a10  6a01                 PUSH 0x1
10006a12  e809000000           CALL 0x10006a20
10006a17  83c404               ADD ESP,0x4
10006a1a  c3                   RET

; ==== FUNCTION FUN_10006a1b entry=10006a1b sig=undefined FUN_10006a1b(void)
10006a1b  cc                   INT3

; ==== FUNCTION FUN_10006a1c entry=10006a1c sig=undefined FUN_10006a1c(void)
10006a1c  cc                   INT3

; ==== FUNCTION FUN_10006a1d entry=10006a1d sig=undefined FUN_10006a1d(void)
10006a1d  cc                   INT3

; ==== FUNCTION FUN_10006a1e entry=10006a1e sig=undefined FUN_10006a1e(void)
10006a1e  cc                   INT3

; ==== FUNCTION FUN_10006a1f entry=10006a1f sig=undefined FUN_10006a1f(void)
10006a1f  cc                   INT3

; ==== FUNCTION flsall entry=10006a20 sig=int __cdecl flsall(int param_1)
10006a20  83ec04               SUB ESP,0x4
10006a23  53                   PUSH EBX
10006a24  56                   PUSH ESI
10006a25  57                   PUSH EDI
10006a26  33db                 XOR EBX,EBX
10006a28  55                   PUSH EBP
10006a29  33ff                 XOR EDI,EDI
10006a2b  895c2410             MOV dword ptr [ESP + 0x10],EBX
10006a2f  6a02                 PUSH 0x2
10006a31  e8aaeeffff           CALL 0x100058e0
10006a36  83c404               ADD ESP,0x4
10006a39  391dc0e30010         CMP dword ptr [0x1000e3c0],EBX
10006a3f  0f8e85000000         JLE 0x10006aca
10006a45  33ed                 XOR EBP,EBP
10006a47  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10006a4b  a1b0d30010           MOV EAX,[0x1000d3b0]
10006a50  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10006a53  85c0                 TEST EAX,EAX
10006a55  7465                 JZ 0x10006abc
10006a57  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10006a5b  745f                 JZ 0x10006abc
10006a5d  50                   PUSH EAX
10006a5e  57                   PUSH EDI
10006a5f  e84cefffff           CALL 0x100059b0
10006a64  83c408               ADD ESP,0x8
10006a67  a1b0d30010           MOV EAX,[0x1000d3b0]
10006a6c  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10006a6f  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10006a72  a883                 TEST AL,0x83
10006a74  7434                 JZ 0x10006aaa
10006a76  83fe01               CMP ESI,0x1
10006a79  7511                 JNZ 0x10006a8c
10006a7b  51                   PUSH ECX
10006a7c  e8dffeffff           CALL 0x10006960
10006a81  83c404               ADD ESP,0x4
10006a84  83f8ff               CMP EAX,-0x1
10006a87  7421                 JZ 0x10006aaa
10006a89  43                   INC EBX
10006a8a  eb1e                 JMP 0x10006aaa
10006a8c  85f6                 TEST ESI,ESI
10006a8e  751a                 JNZ 0x10006aaa
10006a90  a802                 TEST AL,0x2
10006a92  7416                 JZ 0x10006aaa
10006a94  51                   PUSH ECX
10006a95  e8c6feffff           CALL 0x10006960
10006a9a  83c404               ADD ESP,0x4
10006a9d  83f8ff               CMP EAX,-0x1
10006aa0  7508                 JNZ 0x10006aaa
10006aa2  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
10006aaa  a1b0d30010           MOV EAX,[0x1000d3b0]
10006aaf  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10006ab2  51                   PUSH ECX
10006ab3  57                   PUSH EDI
10006ab4  e867efffff           CALL 0x10005a20
10006ab9  83c408               ADD ESP,0x8
10006abc  83c504               ADD EBP,0x4
10006abf  47                   INC EDI
10006ac0  3b3dc0e30010         CMP EDI,dword ptr [0x1000e3c0]
10006ac6  7c83                 JL 0x10006a4b
10006ac8  eb04                 JMP 0x10006ace
10006aca  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10006ace  6a02                 PUSH 0x2
10006ad0  e87beeffff           CALL 0x10005950
10006ad5  83c404               ADD ESP,0x4
10006ad8  8bc3                 MOV EAX,EBX
10006ada  83fe01               CMP ESI,0x1
10006add  7404                 JZ 0x10006ae3
10006adf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006ae3  5d                   POP EBP
10006ae4  5f                   POP EDI
10006ae5  5e                   POP ESI
10006ae6  5b                   POP EBX
10006ae7  83c404               ADD ESP,0x4
10006aea  c3                   RET
; undefined 5 bytes at 10006aeb

; ==== FUNCTION __openfile entry=10006af0 sig=FILE * __cdecl __openfile(char * _Filename, char * _Mode, int _ShFlag, FILE * _File)
10006af0  83ec04               SUB ESP,0x4
10006af3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10006af7  53                   PUSH EBX
10006af8  56                   PUSH ESI
10006af9  33db                 XOR EBX,EBX
10006afb  0fbe01               MOVSX EAX,byte ptr [ECX]
10006afe  57                   PUSH EDI
10006aff  55                   PUSH EBP
10006b00  33ff                 XOR EDI,EDI
10006b02  83f861               CMP EAX,0x61
10006b05  7414                 JZ 0x10006b1b
10006b07  83f872               CMP EAX,0x72
10006b0a  7416                 JZ 0x10006b22
10006b0c  83f877               CMP EAX,0x77
10006b0f  741e                 JZ 0x10006b2f
10006b11  33c0                 XOR EAX,EAX
10006b13  5d                   POP EBP
10006b14  5f                   POP EDI
10006b15  5e                   POP ESI
10006b16  5b                   POP EBX
10006b17  83c404               ADD ESP,0x4
10006b1a  c3                   RET
10006b1b  ba09010000           MOV EDX,0x109
10006b20  eb12                 JMP 0x10006b34
10006b22  33d2                 XOR EDX,EDX
10006b24  8b35ecd10010         MOV ESI,dword ptr [0x1000d1ec]
10006b2a  83ce01               OR ESI,0x1
10006b2d  eb0e                 JMP 0x10006b3d
10006b2f  ba01030000           MOV EDX,0x301
10006b34  8b35ecd10010         MOV ESI,dword ptr [0x1000d1ec]
10006b3a  83ce02               OR ESI,0x2
10006b3d  bd01000000           MOV EBP,0x1
10006b42  03cd                 ADD ECX,EBP
10006b44  803900               CMP byte ptr [ECX],0x0
10006b47  0f84f1000000         JZ 0x10006c3e
10006b4d  85ed                 TEST EBP,EBP
10006b4f  0f84e9000000         JZ 0x10006c3e
10006b55  0fbe01               MOVSX EAX,byte ptr [ECX]
10006b58  83e82b               SUB EAX,0x2b
10006b5b  83f849               CMP EAX,0x49
10006b5e  771d                 JA 0x10006b7d
10006b60  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10006b68  8a80b46c0010         MOV AL,byte ptr [EAX + 0x10006cb4]
10006b6e  88442410             MOV byte ptr [ESP + 0x10],AL
10006b72  8b442410             MOV EAX,dword ptr [ESP + 0x10]
switchD_10006b76::switchD:
10006b76  ff24858c6c0010       JMP dword ptr [EAX*0x4 + 0x10006c8c]
switchD_10006b76::caseD_2c:
10006b7d  33ed                 XOR EBP,EBP
10006b7f  e9b0000000           JMP 0x10006c34
switchD_10006b76::caseD_2b:
10006b84  f6c202               TEST DL,0x2
10006b87  7407                 JZ 0x10006b90
10006b89  33ed                 XOR EBP,EBP
10006b8b  e9a4000000           JMP 0x10006c34
10006b90  83ca02               OR EDX,0x2
10006b93  81ce80000000         OR ESI,0x80
10006b99  83e2fe               AND EDX,0xfffffffe
10006b9c  83e6fc               AND ESI,0xfffffffc
10006b9f  e990000000           JMP 0x10006c34
switchD_10006b76::caseD_44:
10006ba4  f6c240               TEST DL,0x40
10006ba7  7407                 JZ 0x10006bb0
10006ba9  33ed                 XOR EBP,EBP
10006bab  e984000000           JMP 0x10006c34
10006bb0  83ca40               OR EDX,0x40
10006bb3  eb7f                 JMP 0x10006c34
switchD_10006b76::caseD_52:
10006bb5  85db                 TEST EBX,EBX
10006bb7  7404                 JZ 0x10006bbd
10006bb9  33ed                 XOR EBP,EBP
10006bbb  eb77                 JMP 0x10006c34
10006bbd  bb01000000           MOV EBX,0x1
10006bc2  83ca10               OR EDX,0x10
10006bc5  eb6d                 JMP 0x10006c34
switchD_10006b76::caseD_53:
10006bc7  85db                 TEST EBX,EBX
10006bc9  7404                 JZ 0x10006bcf
10006bcb  33ed                 XOR EBP,EBP
10006bcd  eb65                 JMP 0x10006c34
10006bcf  bb01000000           MOV EBX,0x1
10006bd4  83ca20               OR EDX,0x20
10006bd7  eb5b                 JMP 0x10006c34
switchD_10006b76::caseD_54:
10006bd9  f6c610               TEST DH,0x10
10006bdc  7404                 JZ 0x10006be2
10006bde  33ed                 XOR EBP,EBP
10006be0  eb52                 JMP 0x10006c34
10006be2  81ca00100000         OR EDX,0x1000
10006be8  eb4a                 JMP 0x10006c34
switchD_10006b76::caseD_62:
10006bea  f6c6c0               TEST DH,0xc0
10006bed  7404                 JZ 0x10006bf3
10006bef  33ed                 XOR EBP,EBP
10006bf1  eb41                 JMP 0x10006c34
10006bf3  81ca00800000         OR EDX,0x8000
10006bf9  eb39                 JMP 0x10006c34
switchD_10006b76::caseD_63:
10006bfb  85ff                 TEST EDI,EDI
10006bfd  7404                 JZ 0x10006c03
10006bff  33ed                 XOR EBP,EBP
10006c01  eb31                 JMP 0x10006c34
10006c03  bf01000000           MOV EDI,0x1
10006c08  81ce00400000         OR ESI,0x4000
10006c0e  eb24                 JMP 0x10006c34
switchD_10006b76::caseD_6e:
10006c10  85ff                 TEST EDI,EDI
10006c12  7404                 JZ 0x10006c18
10006c14  33ed                 XOR EBP,EBP
10006c16  eb1c                 JMP 0x10006c34
10006c18  bf01000000           MOV EDI,0x1
10006c1d  81e6ffbfffff         AND ESI,0xffffbfff
10006c23  eb0f                 JMP 0x10006c34
switchD_10006b76::caseD_74:
10006c25  f6c6c0               TEST DH,0xc0
10006c28  7404                 JZ 0x10006c2e
10006c2a  33ed                 XOR EBP,EBP
10006c2c  eb06                 JMP 0x10006c34
10006c2e  81ca00400000         OR EDX,0x4000
10006c34  41                   INC ECX
10006c35  803900               CMP byte ptr [ECX],0x0
10006c38  0f850fffffff         JNZ 0x10006b4d
10006c3e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10006c42  68a4010000           PUSH 0x1a4
10006c47  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10006c4b  50                   PUSH EAX
10006c4c  52                   PUSH EDX
10006c4d  51                   PUSH ECX
10006c4e  e86d250000           CALL 0x100091c0
10006c53  83c410               ADD ESP,0x10
10006c56  8bd0                 MOV EDX,EAX
10006c58  85d2                 TEST EDX,EDX
10006c5a  7d0a                 JGE 0x10006c66
10006c5c  33c0                 XOR EAX,EAX
10006c5e  5d                   POP EBP
10006c5f  5f                   POP EDI
10006c60  5e                   POP ESI
10006c61  5b                   POP EBX
10006c62  83c404               ADD ESP,0x4
10006c65  c3                   RET
10006c66  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10006c6a  33c9                 XOR ECX,ECX
10006c6c  ff0528c90010         INC dword ptr [0x1000c928]
10006c72  5d                   POP EBP
10006c73  5f                   POP EDI
10006c74  89700c               MOV dword ptr [EAX + 0xc],ESI
10006c77  5e                   POP ESI
10006c78  894804               MOV dword ptr [EAX + 0x4],ECX
10006c7b  5b                   POP EBX
10006c7c  8908                 MOV dword ptr [EAX],ECX
10006c7e  894808               MOV dword ptr [EAX + 0x8],ECX
10006c81  89481c               MOV dword ptr [EAX + 0x1c],ECX
10006c84  895010               MOV dword ptr [EAX + 0x10],EDX
10006c87  83c404               ADD ESP,0x4
10006c8a  c3                   RET
; undefined 1 bytes at 10006c8b
switchD_10006b76::switchdataD_10006c8c:
10006c8c  addr 10006b84
10006c90  addr 10006ba4
10006c94  addr 10006bb5
10006c98  addr 10006bc7
10006c9c  addr 10006bd9
10006ca0  addr 10006bea
10006ca4  addr 10006bfb
10006ca8  addr 10006c10
10006cac  addr 10006c25
10006cb0  addr 10006b7d
switchD_10006b76::switchdataD_10006cb4:
10006cb4  db 0h
10006cb5  db 9h
10006cb6  db 9h
10006cb7  db 9h
10006cb8  db 9h
10006cb9  db 9h
10006cba  db 9h
10006cbb  db 9h
10006cbc  db 9h
10006cbd  db 9h
10006cbe  db 9h
10006cbf  db 9h
10006cc0  db 9h
10006cc1  db 9h
10006cc2  db 9h
10006cc3  db 9h
10006cc4  db 9h
10006cc5  db 9h
10006cc6  db 9h
10006cc7  db 9h
10006cc8  db 9h
10006cc9  db 9h
10006cca  db 9h
10006ccb  db 9h
10006ccc  db 9h
10006ccd  db 1h
10006cce  db 9h
10006ccf  db 9h
10006cd0  db 9h
10006cd1  db 9h
10006cd2  db 9h
10006cd3  db 9h
10006cd4  db 9h
10006cd5  db 9h
10006cd6  db 9h
10006cd7  db 9h
10006cd8  db 9h
10006cd9  db 9h
10006cda  db 9h
10006cdb  db 2h
10006cdc  db 3h
10006cdd  db 4h
10006cde  db 9h
10006cdf  db 9h
10006ce0  db 9h
10006ce1  db 9h
10006ce2  db 9h
10006ce3  db 9h
10006ce4  db 9h
10006ce5  db 9h
10006ce6  db 9h
10006ce7  db 9h
10006ce8  db 9h
10006ce9  db 9h
10006cea  db 9h
10006ceb  db 5h
10006cec  db 6h
10006ced  db 9h
10006cee  db 9h
10006cef  db 9h
10006cf0  db 9h
10006cf1  db 9h
10006cf2  db 9h
10006cf3  db 9h
10006cf4  db 9h
10006cf5  db 9h
10006cf6  db 9h
10006cf7  db 7h
10006cf8  db 9h
10006cf9  db 9h
10006cfa  db 9h
10006cfb  db 9h
10006cfc  db 9h
10006cfd  db 8h
; undefined 2 bytes at 10006cfe

; ==== FUNCTION __getstream entry=10006d00 sig=FILE * __cdecl __getstream(void)
10006d00  53                   PUSH EBX
10006d01  56                   PUSH ESI
10006d02  57                   PUSH EDI
10006d03  33f6                 XOR ESI,ESI
10006d05  55                   PUSH EBP
10006d06  33ff                 XOR EDI,EDI
10006d08  6a02                 PUSH 0x2
10006d0a  e8d1ebffff           CALL 0x100058e0
10006d0f  83c404               ADD ESP,0x4
10006d12  393dc0e30010         CMP dword ptr [0x1000e3c0],EDI
10006d18  0f8e97000000         JLE 0x10006db5
10006d1e  33db                 XOR EBX,EBX
10006d20  bd83000000           MOV EBP,0x83
10006d25  a1b0d30010           MOV EAX,[0x1000d3b0]
10006d2a  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
10006d2d  85c0                 TEST EAX,EAX
10006d2f  743e                 JZ 0x10006d6f
10006d31  85680c               TEST dword ptr [EAX + 0xc],EBP
10006d34  7521                 JNZ 0x10006d57
10006d36  50                   PUSH EAX
10006d37  56                   PUSH ESI
10006d38  e873ecffff           CALL 0x100059b0
10006d3d  83c408               ADD ESP,0x8
10006d40  a1b0d30010           MOV EAX,[0x1000d3b0]
10006d45  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
10006d48  85680c               TEST dword ptr [EAX + 0xc],EBP
10006d4b  7418                 JZ 0x10006d65
10006d4d  50                   PUSH EAX
10006d4e  56                   PUSH ESI
10006d4f  e8ccecffff           CALL 0x10005a20
10006d54  83c408               ADD ESP,0x8
10006d57  83c304               ADD EBX,0x4
10006d5a  46                   INC ESI
10006d5b  3b35c0e30010         CMP ESI,dword ptr [0x1000e3c0]
10006d61  7cc2                 JL 0x10006d25
10006d63  eb50                 JMP 0x10006db5
10006d65  a1b0d30010           MOV EAX,[0x1000d3b0]
10006d6a  8b3cb0               MOV EDI,dword ptr [EAX + ESI*0x4]
10006d6d  eb46                 JMP 0x10006db5
10006d6f  6a38                 PUSH 0x38
10006d71  e8daf9ffff           CALL 0x10006750
10006d76  83c404               ADD ESP,0x4
10006d79  8b0db0d30010         MOV ECX,dword ptr [0x1000d3b0]
10006d7f  8904b1               MOV dword ptr [ECX + ESI*0x4],EAX
10006d82  8b0db0d30010         MOV ECX,dword ptr [0x1000d3b0]
10006d88  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
10006d8b  85c0                 TEST EAX,EAX
10006d8d  7426                 JZ 0x10006db5
10006d8f  83c020               ADD EAX,0x20
10006d92  50                   PUSH EAX
10006d93  ff15acf10010         CALL dword ptr [0x1000f1ac]
10006d99  8b0db0d30010         MOV ECX,dword ptr [0x1000d3b0]
10006d9f  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
10006da2  83c020               ADD EAX,0x20
10006da5  50                   PUSH EAX
10006da6  ff15b4f10010         CALL dword ptr [0x1000f1b4]
10006dac  8b0db0d30010         MOV ECX,dword ptr [0x1000d3b0]
10006db2  8b3cb1               MOV EDI,dword ptr [ECX + ESI*0x4]
10006db5  33c0                 XOR EAX,EAX
10006db7  85ff                 TEST EDI,EDI
10006db9  7415                 JZ 0x10006dd0
10006dbb  894704               MOV dword ptr [EDI + 0x4],EAX
10006dbe  89470c               MOV dword ptr [EDI + 0xc],EAX
10006dc1  894708               MOV dword ptr [EDI + 0x8],EAX
10006dc4  8907                 MOV dword ptr [EDI],EAX
10006dc6  89471c               MOV dword ptr [EDI + 0x1c],EAX
10006dc9  c74710ffffffff       MOV dword ptr [EDI + 0x10],0xffffffff
10006dd0  6a02                 PUSH 0x2
10006dd2  e879ebffff           CALL 0x10005950
10006dd7  83c404               ADD ESP,0x4
10006dda  8bc7                 MOV EAX,EDI
10006ddc  5d                   POP EBP
10006ddd  5f                   POP EDI
10006dde  5e                   POP ESI
10006ddf  5b                   POP EBX
10006de0  c3                   RET
; undefined 15 bytes at 10006de1

; ==== FUNCTION __dosmaperr entry=10006df0 sig=void __cdecl __dosmaperr(ulong param_1)
10006df0  56                   PUSH ESI
10006df1  e88a000000           CALL 0x10006e80
10006df6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10006dfa  33f6                 XOR ESI,ESI
10006dfc  8908                 MOV dword ptr [EAX],ECX
10006dfe  b818c20010           MOV EAX,0x1000c218
10006e03  3908                 CMP dword ptr [EAX],ECX
10006e05  7422                 JZ 0x10006e29
10006e07  83c008               ADD EAX,0x8
10006e0a  46                   INC ESI
10006e0b  3d80c30010           CMP EAX,0x1000c380
10006e10  72f1                 JC 0x10006e03
10006e12  83f913               CMP ECX,0x13
10006e15  7222                 JC 0x10006e39
10006e17  83f924               CMP ECX,0x24
10006e1a  771d                 JA 0x10006e39
10006e1c  e84f000000           CALL 0x10006e70
10006e21  5e                   POP ESI
10006e22  c7000d000000         MOV dword ptr [EAX],0xd
10006e28  c3                   RET
10006e29  e842000000           CALL 0x10006e70
10006e2e  8b0cf51cc20010       MOV ECX,dword ptr [ESI*0x8 + 0x1000c21c]
10006e35  5e                   POP ESI
10006e36  8908                 MOV dword ptr [EAX],ECX
10006e38  c3                   RET
10006e39  81f9bc000000         CMP ECX,0xbc
10006e3f  7215                 JC 0x10006e56
10006e41  81f9ca000000         CMP ECX,0xca
10006e47  770d                 JA 0x10006e56
10006e49  e822000000           CALL 0x10006e70
10006e4e  5e                   POP ESI
10006e4f  c70008000000         MOV dword ptr [EAX],0x8
10006e55  c3                   RET
10006e56  e815000000           CALL 0x10006e70
10006e5b  5e                   POP ESI
10006e5c  c70016000000         MOV dword ptr [EAX],0x16
10006e62  c3                   RET
; undefined 13 bytes at 10006e63

; ==== FUNCTION FUN_10006e70 entry=10006e70 sig=int * __stdcall FUN_10006e70(void)
10006e70  e8bbf7ffff           CALL 0x10006630
10006e75  83c008               ADD EAX,0x8
10006e78  c3                   RET
; undefined 7 bytes at 10006e79

; ==== FUNCTION FUN_10006e80 entry=10006e80 sig=ulong * __stdcall FUN_10006e80(void)
10006e80  e8abf7ffff           CALL 0x10006630
10006e85  83c00c               ADD EAX,0xc
10006e88  c3                   RET
; undefined 7 bytes at 10006e89

; ==== FUNCTION __cinit entry=10006e90 sig=int __cdecl __cinit(int param_1)
10006e90  a1e0e40010           MOV EAX,[0x1000e4e0]
10006e95  85c0                 TEST EAX,EAX
10006e97  7402                 JZ 0x10006e9b
10006e99  ffd0                 CALL EAX
10006e9b  6818c00010           PUSH 0x1000c018
10006ea0  680cc00010           PUSH 0x1000c00c
10006ea5  e826010000           CALL 0x10006fd0
10006eaa  83c408               ADD ESP,0x8
10006ead  6808c00010           PUSH 0x1000c008
10006eb2  6800c00010           PUSH 0x1000c000
10006eb7  e814010000           CALL 0x10006fd0
10006ebc  83c408               ADD ESP,0x8
10006ebf  c3                   RET

; ==== FUNCTION __exit entry=10006ec0 sig=noreturn void __cdecl __exit(int _Code)
10006ec0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006ec4  6a00                 PUSH 0x0
10006ec6  6a01                 PUSH 0x1
10006ec8  50                   PUSH EAX
10006ec9  e822000000           CALL 0x10006ef0
10006ece  83c40c               ADD ESP,0xc
10006ed1  c3                   RET
; undefined 14 bytes at 10006ed2

; ==== FUNCTION __cexit entry=10006ee0 sig=void __cdecl __cexit(void)
10006ee0  6a01                 PUSH 0x1
10006ee2  6a00                 PUSH 0x0
10006ee4  6a00                 PUSH 0x0
10006ee6  e805000000           CALL 0x10006ef0
10006eeb  83c40c               ADD ESP,0xc
10006eee  c3                   RET
; undefined 1 bytes at 10006eef

; ==== FUNCTION doexit entry=10006ef0 sig=undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
10006ef0  53                   PUSH EBX
10006ef1  56                   PUSH ESI
10006ef2  57                   PUSH EDI
10006ef3  e8b8000000           CALL 0x10006fb0
10006ef8  833dc0c3001001       CMP dword ptr [0x1000c3c0],0x1
10006eff  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10006f03  750e                 JNZ 0x10006f13
10006f05  56                   PUSH ESI
10006f06  ff1568f10010         CALL dword ptr [0x1000f168]
10006f0c  50                   PUSH EAX
10006f0d  ff156cf10010         CALL dword ptr [0x1000f16c]
10006f13  c705bcc3001001000000 MOV dword ptr [0x1000c3bc],0x1
10006f1d  837c241400           CMP dword ptr [ESP + 0x14],0x0
10006f22  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10006f26  881db8c30010         MOV byte ptr [0x1000c3b8],BL
10006f2c  753f                 JNZ 0x10006f6d
10006f2e  833ddce4001000       CMP dword ptr [0x1000e4dc],0x0
10006f35  7424                 JZ 0x10006f5b
10006f37  8b3dd8e40010         MOV EDI,dword ptr [0x1000e4d8]
10006f3d  83ef04               SUB EDI,0x4
10006f40  3b3ddce40010         CMP EDI,dword ptr [0x1000e4dc]
10006f46  7213                 JC 0x10006f5b
10006f48  8b07                 MOV EAX,dword ptr [EDI]
10006f4a  85c0                 TEST EAX,EAX
10006f4c  7402                 JZ 0x10006f50
10006f4e  ffd0                 CALL EAX
10006f50  83ef04               SUB EDI,0x4
10006f53  3b3ddce40010         CMP EDI,dword ptr [0x1000e4dc]
10006f59  73ed                 JNC 0x10006f48
10006f5b  6824c00010           PUSH 0x1000c024
10006f60  681cc00010           PUSH 0x1000c01c
10006f65  e866000000           CALL 0x10006fd0
10006f6a  83c408               ADD ESP,0x8
10006f6d  682cc00010           PUSH 0x1000c02c
10006f72  6828c00010           PUSH 0x1000c028
10006f77  e854000000           CALL 0x10006fd0
10006f7c  83c408               ADD ESP,0x8
10006f7f  85db                 TEST EBX,EBX
10006f81  7409                 JZ 0x10006f8c
10006f83  e838000000           CALL 0x10006fc0
10006f88  5f                   POP EDI
10006f89  5e                   POP ESI
10006f8a  5b                   POP EBX
10006f8b  c3                   RET
10006f8c  c705c0c3001001000000 MOV dword ptr [0x1000c3c0],0x1
10006f96  56                   PUSH ESI
10006f97  ff15bcf10010         CALL dword ptr [0x1000f1bc]
10006f9d  5f                   POP EDI
10006f9e  5e                   POP ESI
10006f9f  5b                   POP EBX
10006fa0  c3                   RET
; undefined 15 bytes at 10006fa1

; ==== FUNCTION FID_conflict:__lockexit entry=10006fb0 sig=void __cdecl FID_conflict:__lockexit(void)
10006fb0  6a0d                 PUSH 0xd
10006fb2  e829e9ffff           CALL 0x100058e0
10006fb7  83c404               ADD ESP,0x4
10006fba  c3                   RET
; undefined 5 bytes at 10006fbb

; ==== FUNCTION FID_conflict:__lockexit entry=10006fc0 sig=void __cdecl FID_conflict:__lockexit(void)
10006fc0  6a0d                 PUSH 0xd
10006fc2  e889e9ffff           CALL 0x10005950
10006fc7  83c404               ADD ESP,0x4
10006fca  c3                   RET
; undefined 5 bytes at 10006fcb

; ==== FUNCTION __initterm entry=10006fd0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10006fd0  56                   PUSH ESI
10006fd1  57                   PUSH EDI
10006fd2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10006fd6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006fda  3bfe                 CMP EDI,ESI
10006fdc  760f                 JBE 0x10006fed
10006fde  8b06                 MOV EAX,dword ptr [ESI]
10006fe0  85c0                 TEST EAX,EAX
10006fe2  7402                 JZ 0x10006fe6
10006fe4  ffd0                 CALL EAX
10006fe6  83c604               ADD ESI,0x4
10006fe9  3bfe                 CMP EDI,ESI
10006feb  77f1                 JA 0x10006fde
10006fed  5f                   POP EDI
10006fee  5e                   POP ESI
10006fef  c3                   RET

; ==== FUNCTION __heap_init entry=10006ff0 sig=int __cdecl __heap_init(void)
10006ff0  6a00                 PUSH 0x0
10006ff2  6800100000           PUSH 0x1000
10006ff7  6a00                 PUSH 0x0
10006ff9  ff15ecf10010         CALL dword ptr [0x1000f1ec]
10006fff  a3d4e40010           MOV [0x1000e4d4],EAX
10007004  85c0                 TEST EAX,EAX
10007006  7503                 JNZ 0x1000700b
10007008  33c0                 XOR EAX,EAX
1000700a  c3                   RET
1000700b  e8f00d0000           CALL 0x10007e00
10007010  85c0                 TEST EAX,EAX
10007012  750f                 JNZ 0x10007023
10007014  a1d4e40010           MOV EAX,[0x1000e4d4]
10007019  50                   PUSH EAX
1000701a  ff15e8f10010         CALL dword ptr [0x1000f1e8]
10007020  33c0                 XOR EAX,EAX
10007022  c3                   RET
10007023  b801000000           MOV EAX,0x1
10007028  c3                   RET
; undefined 7 bytes at 10007029

; ==== FUNCTION __heap_term entry=10007030 sig=void __cdecl __heap_term(void)
10007030  56                   PUSH ESI
10007031  57                   PUSH EDI
10007032  be30c90010           MOV ESI,0x1000c930
10007037  8b3df0f10010         MOV EDI,dword ptr [0x1000f1f0]
1000703d  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007043  85c0                 TEST EAX,EAX
10007045  740a                 JZ 0x10007051
10007047  6800800000           PUSH 0x8000
1000704c  6a00                 PUSH 0x0
1000704e  50                   PUSH EAX
1000704f  ffd7                 CALL EDI
10007051  8b36                 MOV ESI,dword ptr [ESI]
10007053  81fe30c90010         CMP ESI,0x1000c930
10007059  75e2                 JNZ 0x1000703d
1000705b  a1d4e40010           MOV EAX,[0x1000e4d4]
10007060  50                   PUSH EAX
10007061  ff15e8f10010         CALL dword ptr [0x1000f1e8]
10007067  5f                   POP EDI
10007068  5e                   POP ESI
10007069  c3                   RET
; undefined 6 bytes at 1000706a

; ==== FUNCTION __ioinit entry=10007070 sig=int __cdecl __ioinit(void)
10007070  83ec44               SUB ESP,0x44
10007073  53                   PUSH EBX
10007074  56                   PUSH ESI
10007075  57                   PUSH EDI
10007076  55                   PUSH EBP
10007077  6880040000           PUSH 0x480
1000707c  e8cff6ffff           CALL 0x10006750
10007081  83c404               ADD ESP,0x4
10007084  8bf0                 MOV ESI,EAX
10007086  85f6                 TEST ESI,ESI
10007088  750a                 JNZ 0x10007094
1000708a  6a1b                 PUSH 0x1b
1000708c  e86fe7ffff           CALL 0x10005800
10007091  83c404               ADD ESP,0x4
10007094  8d8680040000         LEA EAX,[ESI + 0x480]
1000709a  8935d0e30010         MOV dword ptr [0x1000e3d0],ESI
100070a0  c705d0e4001020000000 MOV dword ptr [0x1000e4d0],0x20
100070aa  3bc6                 CMP EAX,ESI
100070ac  7628                 JBE 0x100070d6
100070ae  33c9                 XOR ECX,ECX
100070b0  ba0a000000           MOV EDX,0xa
100070b5  884e04               MOV byte ptr [ESI + 0x4],CL
100070b8  83c624               ADD ESI,0x24
100070bb  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
100070c2  8856e1               MOV byte ptr [ESI + -0x1f],DL
100070c5  894ee4               MOV dword ptr [ESI + -0x1c],ECX
100070c8  a1d0e30010           MOV EAX,[0x1000e3d0]
100070cd  0580040000           ADD EAX,0x480
100070d2  3bc6                 CMP EAX,ESI
100070d4  77df                 JA 0x100070b5
100070d6  8d442410             LEA EAX,[ESP + 0x10]
100070da  50                   PUSH EAX
100070db  ff1500f20010         CALL dword ptr [0x1000f200]
100070e1  66837c244200         CMP word ptr [ESP + 0x42],0x0
100070e7  0f84da000000         JZ 0x100071c7
100070ed  837c244400           CMP dword ptr [ESP + 0x44],0x0
100070f2  0f84cf000000         JZ 0x100071c7
100070f8  8b442444             MOV EAX,dword ptr [ESP + 0x44]
100070fc  8b28                 MOV EBP,dword ptr [EAX]
100070fe  8d5804               LEA EBX,[EAX + 0x4]
10007101  81fd00080000         CMP EBP,0x800
10007107  8d741d00             LEA ESI,[EBP + EBX*0x1]
1000710b  7c05                 JL 0x10007112
1000710d  bd00080000           MOV EBP,0x800
10007112  392dd0e40010         CMP dword ptr [0x1000e4d0],EBP
10007118  7d5e                 JGE 0x10007178
1000711a  bfd4e30010           MOV EDI,0x1000e3d4
1000711f  6880040000           PUSH 0x480
10007124  e827f6ffff           CALL 0x10006750
10007129  83c404               ADD ESP,0x4
1000712c  85c0                 TEST EAX,EAX
1000712e  7442                 JZ 0x10007172
10007130  8d8880040000         LEA ECX,[EAX + 0x480]
10007136  8907                 MOV dword ptr [EDI],EAX
10007138  8305d0e4001020       ADD dword ptr [0x1000e4d0],0x20
1000713f  3bc8                 CMP ECX,EAX
10007141  7622                 JBE 0x10007165
10007143  33c9                 XOR ECX,ECX
10007145  884804               MOV byte ptr [EAX + 0x4],CL
10007148  83c024               ADD EAX,0x24
1000714b  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10007152  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10007156  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10007159  8b17                 MOV EDX,dword ptr [EDI]
1000715b  81c280040000         ADD EDX,0x480
10007161  3bd0                 CMP EDX,EAX
10007163  77e0                 JA 0x10007145
10007165  83c704               ADD EDI,0x4
10007168  392dd0e40010         CMP dword ptr [0x1000e4d0],EBP
1000716e  7caf                 JL 0x1000711f
10007170  eb06                 JMP 0x10007178
10007172  8b2dd0e40010         MOV EBP,dword ptr [0x1000e4d0]
10007178  33ff                 XOR EDI,EDI
1000717a  85ed                 TEST EBP,EBP
1000717c  7e49                 JLE 0x100071c7
1000717e  8b0e                 MOV ECX,dword ptr [ESI]
10007180  83f9ff               CMP ECX,-0x1
10007183  7439                 JZ 0x100071be
10007185  8a03                 MOV AL,byte ptr [EBX]
10007187  a801                 TEST AL,0x1
10007189  7433                 JZ 0x100071be
1000718b  a808                 TEST AL,0x8
1000718d  750b                 JNZ 0x1000719a
1000718f  51                   PUSH ECX
10007190  ff15f8f10010         CALL dword ptr [0x1000f1f8]
10007196  85c0                 TEST EAX,EAX
10007198  7424                 JZ 0x100071be
1000719a  8bc7                 MOV EAX,EDI
1000719c  8bcf                 MOV ECX,EDI
1000719e  83e0e7               AND EAX,0xffffffe7
100071a1  83e11f               AND ECX,0x1f
100071a4  c1f803               SAR EAX,0x3
100071a7  c1e102               SHL ECX,0x2
100071aa  8b90d0e30010         MOV EDX,dword ptr [EAX + 0x1000e3d0]
100071b0  8b06                 MOV EAX,dword ptr [ESI]
100071b2  8d0cc9               LEA ECX,[ECX + ECX*0x8]
100071b5  03ca                 ADD ECX,EDX
100071b7  8901                 MOV dword ptr [ECX],EAX
100071b9  8a13                 MOV DL,byte ptr [EBX]
100071bb  885104               MOV byte ptr [ECX + 0x4],DL
100071be  47                   INC EDI
100071bf  43                   INC EBX
100071c0  83c604               ADD ESI,0x4
100071c3  3bfd                 CMP EDI,EBP
100071c5  7cb7                 JL 0x1000717e
100071c7  33f6                 XOR ESI,ESI
100071c9  33ff                 XOR EDI,EDI
100071cb  8b1dd0e30010         MOV EBX,dword ptr [0x1000e3d0]
100071d1  03de                 ADD EBX,ESI
100071d3  833bff               CMP dword ptr [EBX],-0x1
100071d6  7557                 JNZ 0x1000722f
100071d8  b8f6ffffff           MOV EAX,0xfffffff6
100071dd  85f6                 TEST ESI,ESI
100071df  c6430481             MOV byte ptr [EBX + 0x4],0x81
100071e3  740e                 JZ 0x100071f3
100071e5  8d47ff               LEA EAX,[EDI + -0x1]
100071e8  83f801               CMP EAX,0x1
100071eb  b8f5ffffff           MOV EAX,0xfffffff5
100071f0  83d0ff               ADC EAX,-0x1
100071f3  50                   PUSH EAX
100071f4  ff15fcf10010         CALL dword ptr [0x1000f1fc]
100071fa  83f8ff               CMP EAX,-0x1
100071fd  8be8                 MOV EBP,EAX
100071ff  7428                 JZ 0x10007229
10007201  55                   PUSH EBP
10007202  ff15f8f10010         CALL dword ptr [0x1000f1f8]
10007208  85c0                 TEST EAX,EAX
1000720a  741d                 JZ 0x10007229
1000720c  25ff000000           AND EAX,0xff
10007211  892b                 MOV dword ptr [EBX],EBP
10007213  83f802               CMP EAX,0x2
10007216  7506                 JNZ 0x1000721e
10007218  804b0440             OR byte ptr [EBX + 0x4],0x40
1000721c  eb15                 JMP 0x10007233
1000721e  83f803               CMP EAX,0x3
10007221  7510                 JNZ 0x10007233
10007223  804b0408             OR byte ptr [EBX + 0x4],0x8
10007227  eb0a                 JMP 0x10007233
10007229  804b0440             OR byte ptr [EBX + 0x4],0x40
1000722d  eb04                 JMP 0x10007233
1000722f  804b0480             OR byte ptr [EBX + 0x4],0x80
10007233  83c624               ADD ESI,0x24
10007236  47                   INC EDI
10007237  83fe6c               CMP ESI,0x6c
1000723a  7c8f                 JL 0x100071cb
1000723c  a1d0e40010           MOV EAX,[0x1000e4d0]
10007241  50                   PUSH EAX
10007242  ff15f4f10010         CALL dword ptr [0x1000f1f4]
10007248  5d                   POP EBP
10007249  5f                   POP EDI
1000724a  5e                   POP ESI
1000724b  5b                   POP EBX
1000724c  83c444               ADD ESP,0x44
1000724f  c3                   RET

; ==== FUNCTION __ioterm entry=10007250 sig=void __cdecl __ioterm(void)
10007250  53                   PUSH EBX
10007251  56                   PUSH ESI
10007252  57                   PUSH EDI
10007253  bed0e30010           MOV ESI,0x1000e3d0
10007258  55                   PUSH EBP
10007259  8b3db0f10010         MOV EDI,dword ptr [0x1000f1b0]
1000725f  8b1e                 MOV EBX,dword ptr [ESI]
10007261  85db                 TEST EBX,EBX
10007263  7430                 JZ 0x10007295
10007265  8d8380040000         LEA EAX,[EBX + 0x480]
1000726b  3bc3                 CMP EAX,EBX
1000726d  761b                 JBE 0x1000728a
1000726f  33ed                 XOR EBP,EBP
10007271  396b08               CMP dword ptr [EBX + 0x8],EBP
10007274  7406                 JZ 0x1000727c
10007276  8d430c               LEA EAX,[EBX + 0xc]
10007279  50                   PUSH EAX
1000727a  ffd7                 CALL EDI
1000727c  83c324               ADD EBX,0x24
1000727f  8b06                 MOV EAX,dword ptr [ESI]
10007281  0580040000           ADD EAX,0x480
10007286  3bc3                 CMP EAX,EBX
10007288  77e7                 JA 0x10007271
1000728a  8b06                 MOV EAX,dword ptr [ESI]
1000728c  50                   PUSH EAX
1000728d  e8bee7ffff           CALL 0x10005a50
10007292  83c404               ADD ESP,0x4
10007295  83c604               ADD ESI,0x4
10007298  81fed0e40010         CMP ESI,0x1000e4d0
1000729e  72bf                 JC 0x1000725f
100072a0  5d                   POP EBP
100072a1  5f                   POP EDI
100072a2  5e                   POP ESI
100072a3  5b                   POP EBX
100072a4  c3                   RET
; undefined 11 bytes at 100072a5

; ==== FUNCTION __setenvp entry=100072b0 sig=int __cdecl __setenvp(void)
100072b0  83ec04               SUB ESP,0x4
100072b3  8b1530c10010         MOV EDX,dword ptr [0x1000c130]
100072b9  53                   PUSH EBX
100072ba  56                   PUSH ESI
100072bb  57                   PUSH EDI
100072bc  33f6                 XOR ESI,ESI
100072be  55                   PUSH EBP
100072bf  803a00               CMP byte ptr [EDX],0x0
100072c2  741a                 JZ 0x100072de
100072c4  803a3d               CMP byte ptr [EDX],0x3d
100072c7  7401                 JZ 0x100072ca
100072c9  46                   INC ESI
100072ca  8bfa                 MOV EDI,EDX
100072cc  b9ffffffff           MOV ECX,0xffffffff
100072d1  2bc0                 SUB EAX,EAX
100072d3  f2ae                 SCASB.REPNE ES:EDI
100072d5  f7d1                 NOT ECX
100072d7  03d1                 ADD EDX,ECX
100072d9  803a00               CMP byte ptr [EDX],0x0
100072dc  75e6                 JNZ 0x100072c4
100072de  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
100072e5  50                   PUSH EAX
100072e6  e865f4ffff           CALL 0x10006750
100072eb  a3a0c30010           MOV [0x1000c3a0],EAX
100072f0  83c404               ADD ESP,0x4
100072f3  8bd8                 MOV EBX,EAX
100072f5  85db                 TEST EBX,EBX
100072f7  750a                 JNZ 0x10007303
100072f9  6a09                 PUSH 0x9
100072fb  e800e5ffff           CALL 0x10005800
10007300  83c404               ADD ESP,0x4
10007303  8b2d30c10010         MOV EBP,dword ptr [0x1000c130]
10007309  8bc5                 MOV EAX,EBP
1000730b  807d0000             CMP byte ptr [EBP],0x0
1000730f  745e                 JZ 0x1000736f
10007311  8bfd                 MOV EDI,EBP
10007313  b9ffffffff           MOV ECX,0xffffffff
10007318  2bc0                 SUB EAX,EAX
1000731a  f2ae                 SCASB.REPNE ES:EDI
1000731c  f7d1                 NOT ECX
1000731e  894c2410             MOV dword ptr [ESP + 0x10],ECX
10007322  807d003d             CMP byte ptr [EBP],0x3d
10007326  743d                 JZ 0x10007365
10007328  51                   PUSH ECX
10007329  e822f4ffff           CALL 0x10006750
1000732e  83c404               ADD ESP,0x4
10007331  8903                 MOV dword ptr [EBX],EAX
10007333  85c0                 TEST EAX,EAX
10007335  750a                 JNZ 0x10007341
10007337  6a09                 PUSH 0x9
10007339  e8c2e4ffff           CALL 0x10005800
1000733e  83c404               ADD ESP,0x4
10007341  8bfd                 MOV EDI,EBP
10007343  b9ffffffff           MOV ECX,0xffffffff
10007348  2bc0                 SUB EAX,EAX
1000734a  f2ae                 SCASB.REPNE ES:EDI
1000734c  f7d1                 NOT ECX
1000734e  2bf9                 SUB EDI,ECX
10007350  8bc1                 MOV EAX,ECX
10007352  c1e902               SHR ECX,0x2
10007355  8bf7                 MOV ESI,EDI
10007357  8b3b                 MOV EDI,dword ptr [EBX]
10007359  83c304               ADD EBX,0x4
1000735c  f3a5                 MOVSD.REP ES:EDI,ESI
1000735e  8bc8                 MOV ECX,EAX
10007360  83e103               AND ECX,0x3
10007363  f3a4                 MOVSB.REP ES:EDI,ESI
10007365  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10007369  807d0000             CMP byte ptr [EBP],0x0
1000736d  75a2                 JNZ 0x10007311
1000736f  a130c10010           MOV EAX,[0x1000c130]
10007374  50                   PUSH EAX
10007375  e8d6e6ffff           CALL 0x10005a50
1000737a  c70530c1001000000000 MOV dword ptr [0x1000c130],0x0
10007384  83c404               ADD ESP,0x4
10007387  c70300000000         MOV dword ptr [EBX],0x0
1000738d  5d                   POP EBP
1000738e  5f                   POP EDI
1000738f  5e                   POP ESI
10007390  5b                   POP EBX
10007391  83c404               ADD ESP,0x4
10007394  c3                   RET
; undefined 11 bytes at 10007395

; ==== FUNCTION __setargv entry=100073a0 sig=int __cdecl __setargv(void)
100073a0  83ec08               SUB ESP,0x8
100073a3  56                   PUSH ESI
100073a4  57                   PUSH EDI
100073a5  6804010000           PUSH 0x104
100073aa  bea8d20010           MOV ESI,0x1000d2a8
100073af  56                   PUSH ESI
100073b0  6a00                 PUSH 0x0
100073b2  ff1504f20010         CALL dword ptr [0x1000f204]
100073b8  a1e4e40010           MOV EAX,[0x1000e4e4]
100073bd  8935b0c30010         MOV dword ptr [0x1000c3b0],ESI
100073c3  803800               CMP byte ptr [EAX],0x0
100073c6  7406                 JZ 0x100073ce
100073c8  8b35e4e40010         MOV ESI,dword ptr [0x1000e4e4]
100073ce  8d44240c             LEA EAX,[ESP + 0xc]
100073d2  8d4c2408             LEA ECX,[ESP + 0x8]
100073d6  50                   PUSH EAX
100073d7  51                   PUSH ECX
100073d8  6a00                 PUSH 0x0
100073da  6a00                 PUSH 0x0
100073dc  56                   PUSH ESI
100073dd  e85e000000           CALL 0x10007440
100073e2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100073e6  83c414               ADD ESP,0x14
100073e9  c1e002               SHL EAX,0x2
100073ec  0344240c             ADD EAX,dword ptr [ESP + 0xc]
100073f0  50                   PUSH EAX
100073f1  e85af3ffff           CALL 0x10006750
100073f6  83c404               ADD ESP,0x4
100073f9  8bf8                 MOV EDI,EAX
100073fb  85ff                 TEST EDI,EDI
100073fd  750a                 JNZ 0x10007409
100073ff  6a08                 PUSH 0x8
10007401  e8fae3ffff           CALL 0x10005800
10007406  83c404               ADD ESP,0x4
10007409  8d44240c             LEA EAX,[ESP + 0xc]
1000740d  8d4c2408             LEA ECX,[ESP + 0x8]
10007411  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007415  50                   PUSH EAX
10007416  51                   PUSH ECX
10007417  8d0497               LEA EAX,[EDI + EDX*0x4]
1000741a  50                   PUSH EAX
1000741b  57                   PUSH EDI
1000741c  56                   PUSH ESI
1000741d  e81e000000           CALL 0x10007440
10007422  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007426  83c414               ADD ESP,0x14
10007429  48                   DEC EAX
1000742a  893d98c30010         MOV dword ptr [0x1000c398],EDI
10007430  5f                   POP EDI
10007431  a394c30010           MOV [0x1000c394],EAX
10007436  5e                   POP ESI
10007437  83c408               ADD ESP,0x8
1000743a  c3                   RET
; undefined 5 bytes at 1000743b

; ==== FUNCTION parse_cmdline entry=10007440 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10007440  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10007444  53                   PUSH EBX
10007445  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10007449  56                   PUSH ESI
1000744a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000744e  57                   PUSH EDI
1000744f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007453  55                   PUSH EBP
10007454  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007459  c70100000000         MOV dword ptr [ECX],0x0
1000745f  c70201000000         MOV dword ptr [EDX],0x1
10007465  740b                 JZ 0x10007472
10007467  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000746b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10007470  8902                 MOV dword ptr [EDX],EAX
10007472  803e22               CMP byte ptr [ESI],0x22
10007475  7446                 JZ 0x100074bd
10007477  ff01                 INC dword ptr [ECX]
10007479  85c0                 TEST EAX,EAX
1000747b  7405                 JZ 0x10007482
1000747d  8a16                 MOV DL,byte ptr [ESI]
1000747f  8810                 MOV byte ptr [EAX],DL
10007481  40                   INC EAX
10007482  8a16                 MOV DL,byte ptr [ESI]
10007484  46                   INC ESI
10007485  33db                 XOR EBX,EBX
10007487  8ada                 MOV BL,DL
10007489  f683f1c3001004       TEST byte ptr [EBX + 0x1000c3f1],0x4
10007490  740c                 JZ 0x1000749e
10007492  ff01                 INC dword ptr [ECX]
10007494  85c0                 TEST EAX,EAX
10007496  7405                 JZ 0x1000749d
10007498  8a1e                 MOV BL,byte ptr [ESI]
1000749a  8818                 MOV byte ptr [EAX],BL
1000749c  40                   INC EAX
1000749d  46                   INC ESI
1000749e  80fa20               CMP DL,0x20
100074a1  7409                 JZ 0x100074ac
100074a3  84d2                 TEST DL,DL
100074a5  7409                 JZ 0x100074b0
100074a7  80fa09               CMP DL,0x9
100074aa  75cb                 JNZ 0x10007477
100074ac  84d2                 TEST DL,DL
100074ae  7503                 JNZ 0x100074b3
100074b0  4e                   DEC ESI
100074b1  eb50                 JMP 0x10007503
100074b3  85c0                 TEST EAX,EAX
100074b5  744c                 JZ 0x10007503
100074b7  c640ff00             MOV byte ptr [EAX + -0x1],0x0
100074bb  eb46                 JMP 0x10007503
100074bd  46                   INC ESI
100074be  803e22               CMP byte ptr [ESI],0x22
100074c1  7430                 JZ 0x100074f3
100074c3  8a1e                 MOV BL,byte ptr [ESI]
100074c5  84db                 TEST BL,BL
100074c7  742a                 JZ 0x100074f3
100074c9  33d2                 XOR EDX,EDX
100074cb  8ad3                 MOV DL,BL
100074cd  f682f1c3001004       TEST byte ptr [EDX + 0x1000c3f1],0x4
100074d4  740c                 JZ 0x100074e2
100074d6  ff01                 INC dword ptr [ECX]
100074d8  85c0                 TEST EAX,EAX
100074da  7406                 JZ 0x100074e2
100074dc  8a16                 MOV DL,byte ptr [ESI]
100074de  46                   INC ESI
100074df  8810                 MOV byte ptr [EAX],DL
100074e1  40                   INC EAX
100074e2  ff01                 INC dword ptr [ECX]
100074e4  85c0                 TEST EAX,EAX
100074e6  7405                 JZ 0x100074ed
100074e8  8a16                 MOV DL,byte ptr [ESI]
100074ea  8810                 MOV byte ptr [EAX],DL
100074ec  40                   INC EAX
100074ed  46                   INC ESI
100074ee  803e22               CMP byte ptr [ESI],0x22
100074f1  75d0                 JNZ 0x100074c3
100074f3  ff01                 INC dword ptr [ECX]
100074f5  85c0                 TEST EAX,EAX
100074f7  7404                 JZ 0x100074fd
100074f9  c60000               MOV byte ptr [EAX],0x0
100074fc  40                   INC EAX
100074fd  803e22               CMP byte ptr [ESI],0x22
10007500  7501                 JNZ 0x10007503
10007502  46                   INC ESI
10007503  33ff                 XOR EDI,EDI
10007505  803e00               CMP byte ptr [ESI],0x0
10007508  0f84e6000000         JZ 0x100075f4
1000750e  8a16                 MOV DL,byte ptr [ESI]
10007510  80fa20               CMP DL,0x20
10007513  7405                 JZ 0x1000751a
10007515  80fa09               CMP DL,0x9
10007518  7503                 JNZ 0x1000751d
1000751a  46                   INC ESI
1000751b  ebf1                 JMP 0x1000750e
1000751d  803e00               CMP byte ptr [ESI],0x0
10007520  0f84ce000000         JZ 0x100075f4
10007526  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000752b  740b                 JZ 0x10007538
1000752d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10007531  8344241804           ADD dword ptr [ESP + 0x18],0x4
10007536  8902                 MOV dword ptr [EDX],EAX
10007538  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000753c  ff02                 INC dword ptr [EDX]
1000753e  bb01000000           MOV EBX,0x1
10007543  33d2                 XOR EDX,EDX
10007545  803e5c               CMP byte ptr [ESI],0x5c
10007548  7507                 JNZ 0x10007551
1000754a  46                   INC ESI
1000754b  42                   INC EDX
1000754c  803e5c               CMP byte ptr [ESI],0x5c
1000754f  74f9                 JZ 0x1000754a
10007551  803e22               CMP byte ptr [ESI],0x22
10007554  7522                 JNZ 0x10007578
10007556  f6c201               TEST DL,0x1
10007559  751a                 JNZ 0x10007575
1000755b  85ff                 TEST EDI,EDI
1000755d  740d                 JZ 0x1000756c
1000755f  8d6e01               LEA EBP,[ESI + 0x1]
10007562  807d0022             CMP byte ptr [EBP],0x22
10007566  7504                 JNZ 0x1000756c
10007568  8bf5                 MOV ESI,EBP
1000756a  eb02                 JMP 0x1000756e
1000756c  33db                 XOR EBX,EBX
1000756e  83ff01               CMP EDI,0x1
10007571  1bff                 SBB EDI,EDI
10007573  f7df                 NEG EDI
10007575  c1ea01               SHR EDX,0x1
10007578  8bea                 MOV EBP,EDX
1000757a  4a                   DEC EDX
1000757b  85ed                 TEST EBP,EBP
1000757d  7411                 JZ 0x10007590
1000757f  85c0                 TEST EAX,EAX
10007581  7404                 JZ 0x10007587
10007583  c6005c               MOV byte ptr [EAX],0x5c
10007586  40                   INC EAX
10007587  8bea                 MOV EBP,EDX
10007589  ff01                 INC dword ptr [ECX]
1000758b  4a                   DEC EDX
1000758c  85ed                 TEST EBP,EBP
1000758e  75ef                 JNZ 0x1000757f
10007590  8a16                 MOV DL,byte ptr [ESI]
10007592  84d2                 TEST DL,DL
10007594  744f                 JZ 0x100075e5
10007596  85ff                 TEST EDI,EDI
10007598  750a                 JNZ 0x100075a4
1000759a  80fa20               CMP DL,0x20
1000759d  7446                 JZ 0x100075e5
1000759f  80fa09               CMP DL,0x9
100075a2  7441                 JZ 0x100075e5
100075a4  85db                 TEST EBX,EBX
100075a6  7437                 JZ 0x100075df
100075a8  85c0                 TEST EAX,EAX
100075aa  7421                 JZ 0x100075cd
100075ac  33db                 XOR EBX,EBX
100075ae  8ada                 MOV BL,DL
100075b0  f683f1c3001004       TEST byte ptr [EBX + 0x1000c3f1],0x4
100075b7  7406                 JZ 0x100075bf
100075b9  8810                 MOV byte ptr [EAX],DL
100075bb  46                   INC ESI
100075bc  40                   INC EAX
100075bd  ff01                 INC dword ptr [ECX]
100075bf  8a16                 MOV DL,byte ptr [ESI]
100075c1  40                   INC EAX
100075c2  46                   INC ESI
100075c3  8850ff               MOV byte ptr [EAX + -0x1],DL
100075c6  ff01                 INC dword ptr [ECX]
100075c8  e971ffffff           JMP 0x1000753e
100075cd  33db                 XOR EBX,EBX
100075cf  8ada                 MOV BL,DL
100075d1  f683f1c3001004       TEST byte ptr [EBX + 0x1000c3f1],0x4
100075d8  7403                 JZ 0x100075dd
100075da  46                   INC ESI
100075db  ff01                 INC dword ptr [ECX]
100075dd  ff01                 INC dword ptr [ECX]
100075df  46                   INC ESI
100075e0  e959ffffff           JMP 0x1000753e
100075e5  85c0                 TEST EAX,EAX
100075e7  7404                 JZ 0x100075ed
100075e9  c60000               MOV byte ptr [EAX],0x0
100075ec  40                   INC EAX
100075ed  ff01                 INC dword ptr [ECX]
100075ef  e911ffffff           JMP 0x10007505
100075f4  837c241800           CMP dword ptr [ESP + 0x18],0x0
100075f9  740a                 JZ 0x10007605
100075fb  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100075ff  c70200000000         MOV dword ptr [EDX],0x0
10007605  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10007609  5d                   POP EBP
1000760a  5f                   POP EDI
1000760b  5e                   POP ESI
1000760c  5b                   POP EBX
1000760d  ff02                 INC dword ptr [EDX]
1000760f  c3                   RET

; ==== FUNCTION __setmbcp entry=10007610 sig=int __cdecl __setmbcp(int _CodePage)
10007610  83ec18               SUB ESP,0x18
10007613  53                   PUSH EBX
10007614  56                   PUSH ESI
10007615  57                   PUSH EDI
10007616  55                   PUSH EBP
10007617  6a19                 PUSH 0x19
10007619  e8c2e2ffff           CALL 0x100058e0
1000761e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10007622  83c404               ADD ESP,0x4
10007625  50                   PUSH EAX
10007626  e815020000           CALL 0x10007840
1000762b  83c404               ADD ESP,0x4
1000762e  8be8                 MOV EBP,EAX
10007630  392df4c40010         CMP dword ptr [0x1000c4f4],EBP
10007636  7514                 JNZ 0x1000764c
10007638  6a19                 PUSH 0x19
1000763a  e811e3ffff           CALL 0x10005950
1000763f  83c404               ADD ESP,0x4
10007642  33c0                 XOR EAX,EAX
10007644  5d                   POP EBP
10007645  5f                   POP EDI
10007646  5e                   POP ESI
10007647  5b                   POP EBX
10007648  83c418               ADD ESP,0x18
1000764b  c3                   RET
1000764c  85ed                 TEST EBP,EBP
1000764e  7519                 JNZ 0x10007669
10007650  e89b020000           CALL 0x100078f0
10007655  6a19                 PUSH 0x19
10007657  e8f4e2ffff           CALL 0x10005950
1000765c  83c404               ADD ESP,0x4
1000765f  33c0                 XOR EAX,EAX
10007661  5d                   POP EBP
10007662  5f                   POP EDI
10007663  5e                   POP ESI
10007664  5b                   POP EBX
10007665  83c418               ADD ESP,0x18
10007668  c3                   RET
10007669  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10007671  b818c50010           MOV EAX,0x1000c518
10007676  3928                 CMP dword ptr [EAX],EBP
10007678  0f849b000000         JZ 0x10007719
1000767e  83c030               ADD EAX,0x30
10007681  ff442410             INC dword ptr [ESP + 0x10]
10007685  3d08c60010           CMP EAX,0x1000c608
1000768a  72ea                 JC 0x10007676
1000768c  8d442414             LEA EAX,[ESP + 0x14]
10007690  50                   PUSH EAX
10007691  55                   PUSH EBP
10007692  ff1508f20010         CALL dword ptr [0x1000f208]
10007698  83f801               CMP EAX,0x1
1000769b  0f8559010000         JNZ 0x100077fa
100076a1  bff0c30010           MOV EDI,0x1000c3f0
100076a6  33c0                 XOR EAX,EAX
100076a8  b940000000           MOV ECX,0x40
100076ad  f3ab                 STOSD.REP ES:EDI
100076af  aa                   STOSB ES:EDI
100076b0  837c241401           CMP dword ptr [ESP + 0x14],0x1
100076b5  0f8610010000         JBE 0x100077cb
100076bb  8d74241a             LEA ESI,[ESP + 0x1a]
100076bf  3844241a             CMP byte ptr [ESP + 0x1a],AL
100076c3  742c                 JZ 0x100076f1
100076c5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
100076c8  84c9                 TEST CL,CL
100076ca  7425                 JZ 0x100076f1
100076cc  33c0                 XOR EAX,EAX
100076ce  33d2                 XOR EDX,EDX
100076d0  8a06                 MOV AL,byte ptr [ESI]
100076d2  8ad1                 MOV DL,CL
100076d4  3bd0                 CMP EDX,EAX
100076d6  7211                 JC 0x100076e9
100076d8  8088f1c3001004       OR byte ptr [EAX + 0x1000c3f1],0x4
100076df  40                   INC EAX
100076e0  33c9                 XOR ECX,ECX
100076e2  8a4e01               MOV CL,byte ptr [ESI + 0x1]
100076e5  3bc8                 CMP ECX,EAX
100076e7  73ef                 JNC 0x100076d8
100076e9  83c602               ADD ESI,0x2
100076ec  803e00               CMP byte ptr [ESI],0x0
100076ef  75d4                 JNZ 0x100076c5
100076f1  b801000000           MOV EAX,0x1
100076f6  8088f1c3001008       OR byte ptr [EAX + 0x1000c3f1],0x8
100076fd  40                   INC EAX
100076fe  3dff000000           CMP EAX,0xff
10007703  72f1                 JC 0x100076f6
10007705  55                   PUSH EBP
10007706  892df4c40010         MOV dword ptr [0x1000c4f4],EBP
1000770c  e87f010000           CALL 0x10007890
10007711  83c404               ADD ESP,0x4
10007714  e9b9000000           JMP 0x100077d2
10007719  bff0c30010           MOV EDI,0x1000c3f0
1000771e  33c0                 XOR EAX,EAX
10007720  b940000000           MOV ECX,0x40
10007725  f3ab                 STOSD.REP ES:EDI
10007727  aa                   STOSB ES:EDI
10007728  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000772c  8d1449               LEA EDX,[ECX + ECX*0x2]
1000772f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10007736  8d0c07               LEA ECX,[EDI + EAX*0x1]
10007739  8d34cd28c50010       LEA ESI,[ECX*0x8 + 0x1000c528]
10007740  803e00               CMP byte ptr [ESI],0x0
10007743  7431                 JZ 0x10007776
10007745  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10007748  84c9                 TEST CL,CL
1000774a  742a                 JZ 0x10007776
1000774c  33d2                 XOR EDX,EDX
1000774e  33db                 XOR EBX,EBX
10007750  8a16                 MOV DL,byte ptr [ESI]
10007752  8ad9                 MOV BL,CL
10007754  3bda                 CMP EBX,EDX
10007756  7216                 JC 0x1000776e
10007758  8a8810c50010         MOV CL,byte ptr [EAX + 0x1000c510]
1000775e  088af1c30010         OR byte ptr [EDX + 0x1000c3f1],CL
10007764  42                   INC EDX
10007765  33db                 XOR EBX,EBX
10007767  8a5e01               MOV BL,byte ptr [ESI + 0x1]
1000776a  3bda                 CMP EBX,EDX
1000776c  73f0                 JNC 0x1000775e
1000776e  83c602               ADD ESI,0x2
10007771  803e00               CMP byte ptr [ESI],0x0
10007774  75cf                 JNZ 0x10007745
10007776  40                   INC EAX
10007777  83f804               CMP EAX,0x4
1000777a  72ba                 JC 0x10007736
1000777c  55                   PUSH EBP
1000777d  892df4c40010         MOV dword ptr [0x1000c4f4],EBP
10007783  e808010000           CALL 0x10007890
10007788  83c404               ADD ESP,0x4
1000778b  ba00c50010           MOV EDX,0x1000c500
10007790  a3f8c40010           MOV [0x1000c4f8],EAX
10007795  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007799  c1e004               SHL EAX,0x4
1000779c  8b9c4020c50010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x1000c520]
100077a3  6a19                 PUSH 0x19
100077a5  8d8c401cc50010       LEA ECX,[EAX + EAX*0x2 + 0x1000c51c]
100077ac  8b01                 MOV EAX,dword ptr [ECX]
100077ae  8b4908               MOV ECX,dword ptr [ECX + 0x8]
100077b1  8902                 MOV dword ptr [EDX],EAX
100077b3  895a04               MOV dword ptr [EDX + 0x4],EBX
100077b6  894a08               MOV dword ptr [EDX + 0x8],ECX
100077b9  e892e1ffff           CALL 0x10005950
100077be  83c404               ADD ESP,0x4
100077c1  33c0                 XOR EAX,EAX
100077c3  5d                   POP EBP
100077c4  5f                   POP EDI
100077c5  5e                   POP ESI
100077c6  5b                   POP EBX
100077c7  83c418               ADD ESP,0x18
100077ca  c3                   RET
100077cb  33c0                 XOR EAX,EAX
100077cd  a3f4c40010           MOV [0x1000c4f4],EAX
100077d2  b900c50010           MOV ECX,0x1000c500
100077d7  6a19                 PUSH 0x19
100077d9  a3f8c40010           MOV [0x1000c4f8],EAX
100077de  33c0                 XOR EAX,EAX
100077e0  8901                 MOV dword ptr [ECX],EAX
100077e2  894104               MOV dword ptr [ECX + 0x4],EAX
100077e5  894108               MOV dword ptr [ECX + 0x8],EAX
100077e8  e863e1ffff           CALL 0x10005950
100077ed  83c404               ADD ESP,0x4
100077f0  33c0                 XOR EAX,EAX
100077f2  5d                   POP EBP
100077f3  5f                   POP EDI
100077f4  5e                   POP ESI
100077f5  5b                   POP EBX
100077f6  83c418               ADD ESP,0x18
100077f9  c3                   RET
100077fa  833d0cc5001000       CMP dword ptr [0x1000c50c],0x0
10007801  7419                 JZ 0x1000781c
10007803  e8e8000000           CALL 0x100078f0
10007808  6a19                 PUSH 0x19
1000780a  e841e1ffff           CALL 0x10005950
1000780f  83c404               ADD ESP,0x4
10007812  33c0                 XOR EAX,EAX
10007814  5d                   POP EBP
10007815  5f                   POP EDI
10007816  5e                   POP ESI
10007817  5b                   POP EBX
10007818  83c418               ADD ESP,0x18
1000781b  c3                   RET
1000781c  6a19                 PUSH 0x19
1000781e  e82de1ffff           CALL 0x10005950
10007823  83c404               ADD ESP,0x4
10007826  b8ffffffff           MOV EAX,0xffffffff
1000782b  5d                   POP EBP
1000782c  5f                   POP EDI
1000782d  5e                   POP ESI
1000782e  5b                   POP EBX
1000782f  83c418               ADD ESP,0x18
10007832  c3                   RET
; undefined 13 bytes at 10007833

; ==== FUNCTION getSystemCP entry=10007840 sig=int __cdecl getSystemCP(int param_1)
10007840  c7050cc5001000000000 MOV dword ptr [0x1000c50c],0x0
1000784a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000784e  83f8fe               CMP EAX,-0x2
10007851  7510                 JNZ 0x10007863
10007853  c7050cc5001001000000 MOV dword ptr [0x1000c50c],0x1
1000785d  ff25e0f10010         JMP dword ptr [0x1000f1e0]
10007863  83f8fd               CMP EAX,-0x3
10007866  7510                 JNZ 0x10007878
10007868  c7050cc5001001000000 MOV dword ptr [0x1000c50c],0x1
10007872  ff250cf20010         JMP dword ptr [0x1000f20c]
10007878  83f8fc               CMP EAX,-0x4
1000787b  750f                 JNZ 0x1000788c
1000787d  c7050cc5001001000000 MOV dword ptr [0x1000c50c],0x1
10007887  a108d20010           MOV EAX,[0x1000d208]
1000788c  c3                   RET
; undefined 3 bytes at 1000788d

; ==== FUNCTION _CPtoLCID entry=10007890 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10007890  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007894  2da4030000           SUB EAX,0x3a4
10007899  83f812               CMP EAX,0x12
1000789c  770f                 JA 0x100078ad
1000789e  33c9                 XOR ECX,ECX
100078a0  8a88dc780010         MOV CL,byte ptr [EAX + 0x100078dc]
switchD_100078a6::switchD:
100078a6  ff248dc8780010       JMP dword ptr [ECX*0x4 + 0x100078c8]
switchD_100078a6::caseD_3a5:
100078ad  33c0                 XOR EAX,EAX
100078af  c3                   RET
switchD_100078a6::caseD_3a4:
100078b0  b811040000           MOV EAX,0x411
100078b5  c3                   RET
switchD_100078a6::caseD_3a8:
100078b6  b804080000           MOV EAX,0x804
100078bb  c3                   RET
switchD_100078a6::caseD_3b5:
100078bc  b812040000           MOV EAX,0x412
100078c1  c3                   RET
switchD_100078a6::caseD_3b6:
100078c2  b804040000           MOV EAX,0x404
100078c7  c3                   RET
switchD_100078a6::switchdataD_100078c8:
100078c8  addr 100078b0
100078cc  addr 100078b6
100078d0  addr 100078bc
100078d4  addr 100078c2
100078d8  addr 100078ad
switchD_100078a6::switchdataD_100078dc:
100078dc  db 0h
100078dd  db 4h
100078de  db 4h
100078df  db 4h
100078e0  db 1h
100078e1  db 4h
100078e2  db 4h
100078e3  db 4h
100078e4  db 4h
100078e5  db 4h
100078e6  db 4h
100078e7  db 4h
100078e8  db 4h
100078e9  db 4h
100078ea  db 4h
100078eb  db 4h
100078ec  db 4h
100078ed  db 2h
100078ee  db 3h
; undefined 1 bytes at 100078ef

; ==== FUNCTION setSBCS entry=100078f0 sig=undefined __cdecl setSBCS(void)
100078f0  57                   PUSH EDI
100078f1  33c0                 XOR EAX,EAX
100078f3  bff0c30010           MOV EDI,0x1000c3f0
100078f8  b940000000           MOV ECX,0x40
100078fd  f3ab                 STOSD.REP ES:EDI
100078ff  aa                   STOSB ES:EDI
10007900  a300c50010           MOV [0x1000c500],EAX
10007905  b900c50010           MOV ECX,0x1000c500
1000790a  5f                   POP EDI
1000790b  a3f4c40010           MOV [0x1000c4f4],EAX
10007910  a3f8c40010           MOV [0x1000c4f8],EAX
10007915  894104               MOV dword ptr [ECX + 0x4],EAX
10007918  894108               MOV dword ptr [ECX + 0x8],EAX
1000791b  c3                   RET
; undefined 4 bytes at 1000791c

; ==== FUNCTION ___initmbctable entry=10007920 sig=undefined __stdcall ___initmbctable(void)
10007920  6afd                 PUSH -0x3
10007922  e8e9fcffff           CALL 0x10007610
10007927  83c404               ADD ESP,0x4
1000792a  c3                   RET
; undefined 5 bytes at 1000792b

; ==== FUNCTION ___crtGetEnvironmentStringsA entry=10007930 sig=LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
10007930  83ec04               SUB ESP,0x4
10007933  53                   PUSH EBX
10007934  56                   PUSH ESI
10007935  57                   PUSH EDI
10007936  33db                 XOR EBX,EBX
10007938  55                   PUSH EBP
10007939  33ff                 XOR EDI,EDI
1000793b  8b3520f20010         MOV ESI,dword ptr [0x1000f220]
10007941  391d0cc60010         CMP dword ptr [0x1000c60c],EBX
10007947  7536                 JNZ 0x1000797f
10007949  ffd6                 CALL ESI
1000794b  3bc3                 CMP EAX,EBX
1000794d  8bf8                 MOV EDI,EAX
1000794f  740c                 JZ 0x1000795d
10007951  c7050cc6001001000000 MOV dword ptr [0x1000c60c],0x1
1000795b  eb22                 JMP 0x1000797f
1000795d  ff1518f20010         CALL dword ptr [0x1000f218]
10007963  8bd8                 MOV EBX,EAX
10007965  85db                 TEST EBX,EBX
10007967  740c                 JZ 0x10007975
10007969  c7050cc6001002000000 MOV dword ptr [0x1000c60c],0x2
10007973  eb0a                 JMP 0x1000797f
10007975  33c0                 XOR EAX,EAX
10007977  5d                   POP EBP
10007978  5f                   POP EDI
10007979  5e                   POP ESI
1000797a  5b                   POP EBX
1000797b  83c404               ADD ESP,0x4
1000797e  c3                   RET
1000797f  833d0cc6001001       CMP dword ptr [0x1000c60c],0x1
10007986  0f85a2000000         JNZ 0x10007a2e
1000798c  85ff                 TEST EDI,EDI
1000798e  7512                 JNZ 0x100079a2
10007990  ffd6                 CALL ESI
10007992  8bf8                 MOV EDI,EAX
10007994  85ff                 TEST EDI,EDI
10007996  750a                 JNZ 0x100079a2
10007998  33c0                 XOR EAX,EAX
1000799a  5d                   POP EBP
1000799b  5f                   POP EDI
1000799c  5e                   POP ESI
1000799d  5b                   POP EBX
1000799e  83c404               ADD ESP,0x4
100079a1  c3                   RET
100079a2  66833f00             CMP word ptr [EDI],0x0
100079a6  8bf7                 MOV ESI,EDI
100079a8  7412                 JZ 0x100079bc
100079aa  83c602               ADD ESI,0x2
100079ad  66833e00             CMP word ptr [ESI],0x0
100079b1  75f7                 JNZ 0x100079aa
100079b3  83c602               ADD ESI,0x2
100079b6  66833e00             CMP word ptr [ESI],0x0
100079ba  75ee                 JNZ 0x100079aa
100079bc  2bf7                 SUB ESI,EDI
100079be  6a00                 PUSH 0x0
100079c0  c1fe01               SAR ESI,0x1
100079c3  6a00                 PUSH 0x0
100079c5  46                   INC ESI
100079c6  6a00                 PUSH 0x0
100079c8  6a00                 PUSH 0x0
100079ca  56                   PUSH ESI
100079cb  57                   PUSH EDI
100079cc  6a00                 PUSH 0x0
100079ce  6a00                 PUSH 0x0
100079d0  ff1510f20010         CALL dword ptr [0x1000f210]
100079d6  8be8                 MOV EBP,EAX
100079d8  85ed                 TEST EBP,EBP
100079da  7441                 JZ 0x10007a1d
100079dc  55                   PUSH EBP
100079dd  e86eedffff           CALL 0x10006750
100079e2  83c404               ADD ESP,0x4
100079e5  8bd8                 MOV EBX,EAX
100079e7  85db                 TEST EBX,EBX
100079e9  7432                 JZ 0x10007a1d
100079eb  6a00                 PUSH 0x0
100079ed  6a00                 PUSH 0x0
100079ef  55                   PUSH EBP
100079f0  53                   PUSH EBX
100079f1  56                   PUSH ESI
100079f2  57                   PUSH EDI
100079f3  6a00                 PUSH 0x0
100079f5  6a00                 PUSH 0x0
100079f7  ff1510f20010         CALL dword ptr [0x1000f210]
100079fd  85c0                 TEST EAX,EAX
100079ff  750b                 JNZ 0x10007a0c
10007a01  53                   PUSH EBX
10007a02  e849e0ffff           CALL 0x10005a50
10007a07  83c404               ADD ESP,0x4
10007a0a  33db                 XOR EBX,EBX
10007a0c  57                   PUSH EDI
10007a0d  ff151cf20010         CALL dword ptr [0x1000f21c]
10007a13  8bc3                 MOV EAX,EBX
10007a15  5d                   POP EBP
10007a16  5f                   POP EDI
10007a17  5e                   POP ESI
10007a18  5b                   POP EBX
10007a19  83c404               ADD ESP,0x4
10007a1c  c3                   RET
10007a1d  57                   PUSH EDI
10007a1e  ff151cf20010         CALL dword ptr [0x1000f21c]
10007a24  33c0                 XOR EAX,EAX
10007a26  5d                   POP EBP
10007a27  5f                   POP EDI
10007a28  5e                   POP ESI
10007a29  5b                   POP EBX
10007a2a  83c404               ADD ESP,0x4
10007a2d  c3                   RET
10007a2e  833d0cc6001002       CMP dword ptr [0x1000c60c],0x2
10007a35  757b                 JNZ 0x10007ab2
10007a37  85db                 TEST EBX,EBX
10007a39  7516                 JNZ 0x10007a51
10007a3b  ff1518f20010         CALL dword ptr [0x1000f218]
10007a41  8bd8                 MOV EBX,EAX
10007a43  85db                 TEST EBX,EBX
10007a45  750a                 JNZ 0x10007a51
10007a47  33c0                 XOR EAX,EAX
10007a49  5d                   POP EBP
10007a4a  5f                   POP EDI
10007a4b  5e                   POP ESI
10007a4c  5b                   POP EBX
10007a4d  83c404               ADD ESP,0x4
10007a50  c3                   RET
10007a51  8beb                 MOV EBP,EBX
10007a53  803b00               CMP byte ptr [EBX],0x0
10007a56  740e                 JZ 0x10007a66
10007a58  45                   INC EBP
10007a59  807d0000             CMP byte ptr [EBP],0x0
10007a5d  75f9                 JNZ 0x10007a58
10007a5f  45                   INC EBP
10007a60  807d0000             CMP byte ptr [EBP],0x0
10007a64  75f2                 JNZ 0x10007a58
10007a66  2beb                 SUB EBP,EBX
10007a68  45                   INC EBP
10007a69  55                   PUSH EBP
10007a6a  e8e1ecffff           CALL 0x10006750
10007a6f  89442414             MOV dword ptr [ESP + 0x14],EAX
10007a73  83c404               ADD ESP,0x4
10007a76  85c0                 TEST EAX,EAX
10007a78  7511                 JNZ 0x10007a8b
10007a7a  53                   PUSH EBX
10007a7b  ff1514f20010         CALL dword ptr [0x1000f214]
10007a81  33c0                 XOR EAX,EAX
10007a83  5d                   POP EBP
10007a84  5f                   POP EDI
10007a85  5e                   POP ESI
10007a86  5b                   POP EBX
10007a87  83c404               ADD ESP,0x4
10007a8a  c3                   RET
10007a8b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10007a8f  8bf3                 MOV ESI,EBX
10007a91  8bcd                 MOV ECX,EBP
10007a93  c1e902               SHR ECX,0x2
10007a96  f3a5                 MOVSD.REP ES:EDI,ESI
10007a98  8bcd                 MOV ECX,EBP
10007a9a  53                   PUSH EBX
10007a9b  83e103               AND ECX,0x3
10007a9e  f3a4                 MOVSB.REP ES:EDI,ESI
10007aa0  ff1514f20010         CALL dword ptr [0x1000f214]
10007aa6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007aaa  5d                   POP EBP
10007aab  5f                   POP EDI
10007aac  5e                   POP ESI
10007aad  5b                   POP EBX
10007aae  83c404               ADD ESP,0x4
10007ab1  c3                   RET
10007ab2  33c0                 XOR EAX,EAX
10007ab4  5d                   POP EBP
10007ab5  5f                   POP EDI
10007ab6  5e                   POP ESI
10007ab7  5b                   POP EBX
10007ab8  83c404               ADD ESP,0x4
10007abb  c3                   RET
; undefined 4 bytes at 10007abc

; ==== FUNCTION FUN_10007ac0 entry=10007ac0 sig=undefined __cdecl FUN_10007ac0(undefined4 param_1)
10007ac0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007ac4  a340c10010           MOV [0x1000c140],EAX
10007ac9  c3                   RET
; undefined 6 bytes at 10007aca

; ==== FUNCTION __FF_MSGBANNER entry=10007ad0 sig=void __cdecl __FF_MSGBANNER(void)
10007ad0  a13cc10010           MOV EAX,[0x1000c13c]
10007ad5  83f801               CMP EAX,0x1
10007ad8  740d                 JZ 0x10007ae7
10007ada  85c0                 TEST EAX,EAX
10007adc  752e                 JNZ 0x10007b0c
10007ade  833d40c1001001       CMP dword ptr [0x1000c140],0x1
10007ae5  7525                 JNZ 0x10007b0c
10007ae7  68fc000000           PUSH 0xfc
10007aec  e81f000000           CALL 0x10007b10
10007af1  83c404               ADD ESP,0x4
10007af4  a1a0c60010           MOV EAX,[0x1000c6a0]
10007af9  85c0                 TEST EAX,EAX
10007afb  7402                 JZ 0x10007aff
10007afd  ffd0                 CALL EAX
10007aff  68ff000000           PUSH 0xff
10007b04  e807000000           CALL 0x10007b10
10007b09  83c404               ADD ESP,0x4
10007b0c  c3                   RET
; undefined 3 bytes at 10007b0d

; ==== FUNCTION __NMSG_WRITE entry=10007b10 sig=void __cdecl __NMSG_WRITE(int param_1)
10007b10  81eca8010000         SUB ESP,0x1a8
10007b16  33c9                 XOR ECX,ECX
10007b18  b810c60010           MOV EAX,0x1000c610
10007b1d  53                   PUSH EBX
10007b1e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10007b25  56                   PUSH ESI
10007b26  57                   PUSH EDI
10007b27  55                   PUSH EBP
10007b28  3910                 CMP dword ptr [EAX],EDX
10007b2a  740b                 JZ 0x10007b37
10007b2c  83c008               ADD EAX,0x8
10007b2f  41                   INC ECX
10007b30  3da0c60010           CMP EAX,0x1000c6a0
10007b35  72f1                 JC 0x10007b28
10007b37  3914cd10c60010       CMP dword ptr [ECX*0x8 + 0x1000c610],EDX
10007b3e  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10007b45  0f85b0010000         JNZ 0x10007cfb
10007b4b  833d3cc1001001       CMP dword ptr [0x1000c13c],0x1
10007b52  0f845f010000         JZ 0x10007cb7
10007b58  833d3cc1001000       CMP dword ptr [0x1000c13c],0x0
10007b5f  750d                 JNZ 0x10007b6e
10007b61  833d40c1001001       CMP dword ptr [0x1000c140],0x1
10007b68  0f8449010000         JZ 0x10007cb7
10007b6e  81fafc000000         CMP EDX,0xfc
10007b74  0f8481010000         JZ 0x10007cfb
10007b7a  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10007b81  6804010000           PUSH 0x104
10007b86  50                   PUSH EAX
10007b87  8b2d04f20010         MOV EBP,dword ptr [0x1000f204]
10007b8d  6a00                 PUSH 0x0
10007b8f  ffd5                 CALL EBP
10007b91  85c0                 TEST EAX,EAX
10007b93  7516                 JNZ 0x10007bab
10007b95  be24b70010           MOV ESI,0x1000b724
10007b9a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10007ba1  b905000000           MOV ECX,0x5
10007ba6  f3a5                 MOVSD.REP ES:EDI,ESI
10007ba8  66a5                 MOVSW ES:EDI,ESI
10007baa  a4                   MOVSB ES:EDI,ESI
10007bab  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10007bb2  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10007bb9  b9ffffffff           MOV ECX,0xffffffff
10007bbe  2bc0                 SUB EAX,EAX
10007bc0  f2ae                 SCASB.REPNE ES:EDI
10007bc2  f7d1                 NOT ECX
10007bc4  83f93c               CMP ECX,0x3c
10007bc7  7626                 JBE 0x10007bef
10007bc9  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10007bd0  b9ffffffff           MOV ECX,0xffffffff
10007bd5  2bc0                 SUB EAX,EAX
10007bd7  6a03                 PUSH 0x3
10007bd9  f2ae                 SCASB.REPNE ES:EDI
10007bdb  f7d1                 NOT ECX
10007bdd  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10007be1  6820b70010           PUSH 0x1000b720
10007be6  55                   PUSH EBP
10007be7  e8d41a0000           CALL 0x100096c0
10007bec  83c40c               ADD ESP,0xc
10007bef  be04b70010           MOV ESI,0x1000b704
10007bf4  8d7c2414             LEA EDI,[ESP + 0x14]
10007bf8  b906000000           MOV ECX,0x6
10007bfd  f3a5                 MOVSD.REP ES:EDI,ESI
10007bff  66a5                 MOVSW ES:EDI,ESI
10007c01  8bfd                 MOV EDI,EBP
10007c03  b9ffffffff           MOV ECX,0xffffffff
10007c08  2bc0                 SUB EAX,EAX
10007c0a  f2ae                 SCASB.REPNE ES:EDI
10007c0c  f7d1                 NOT ECX
10007c0e  2bf9                 SUB EDI,ECX
10007c10  8bd1                 MOV EDX,ECX
10007c12  8bf7                 MOV ESI,EDI
10007c14  b9ffffffff           MOV ECX,0xffffffff
10007c19  8d7c2414             LEA EDI,[ESP + 0x14]
10007c1d  2bc0                 SUB EAX,EAX
10007c1f  f2ae                 SCASB.REPNE ES:EDI
10007c21  4f                   DEC EDI
10007c22  8bca                 MOV ECX,EDX
10007c24  c1e902               SHR ECX,0x2
10007c27  f3a5                 MOVSD.REP ES:EDI,ESI
10007c29  8bca                 MOV ECX,EDX
10007c2b  83e103               AND ECX,0x3
10007c2e  f3a4                 MOVSB.REP ES:EDI,ESI
10007c30  bf00b70010           MOV EDI,0x1000b700
10007c35  b9ffffffff           MOV ECX,0xffffffff
10007c3a  2bc0                 SUB EAX,EAX
10007c3c  f2ae                 SCASB.REPNE ES:EDI
10007c3e  f7d1                 NOT ECX
10007c40  2bf9                 SUB EDI,ECX
10007c42  8bd1                 MOV EDX,ECX
10007c44  8bf7                 MOV ESI,EDI
10007c46  b9ffffffff           MOV ECX,0xffffffff
10007c4b  8d7c2414             LEA EDI,[ESP + 0x14]
10007c4f  2bc0                 SUB EAX,EAX
10007c51  f2ae                 SCASB.REPNE ES:EDI
10007c53  4f                   DEC EDI
10007c54  8bca                 MOV ECX,EDX
10007c56  c1e902               SHR ECX,0x2
10007c59  f3a5                 MOVSD.REP ES:EDI,ESI
10007c5b  8bca                 MOV ECX,EDX
10007c5d  83e103               AND ECX,0x3
10007c60  f3a4                 MOVSB.REP ES:EDI,ESI
10007c62  8bbb14c60010         MOV EDI,dword ptr [EBX + 0x1000c614]
10007c68  b9ffffffff           MOV ECX,0xffffffff
10007c6d  2bc0                 SUB EAX,EAX
10007c6f  f2ae                 SCASB.REPNE ES:EDI
10007c71  f7d1                 NOT ECX
10007c73  2bf9                 SUB EDI,ECX
10007c75  8bf7                 MOV ESI,EDI
10007c77  8bd1                 MOV EDX,ECX
10007c79  8d7c2414             LEA EDI,[ESP + 0x14]
10007c7d  b9ffffffff           MOV ECX,0xffffffff
10007c82  2bc0                 SUB EAX,EAX
10007c84  f2ae                 SCASB.REPNE ES:EDI
10007c86  4f                   DEC EDI
10007c87  8bca                 MOV ECX,EDX
10007c89  c1e902               SHR ECX,0x2
10007c8c  f3a5                 MOVSD.REP ES:EDI,ESI
10007c8e  8bca                 MOV ECX,EDX
10007c90  6810200100           PUSH 0x12010
10007c95  83e103               AND ECX,0x3
10007c98  68d8b60010           PUSH 0x1000b6d8
10007c9d  f3a4                 MOVSB.REP ES:EDI,ESI
10007c9f  8d44241c             LEA EAX,[ESP + 0x1c]
10007ca3  50                   PUSH EAX
10007ca4  e877190000           CALL 0x10009620
10007ca9  83c40c               ADD ESP,0xc
10007cac  5d                   POP EBP
10007cad  5f                   POP EDI
10007cae  5e                   POP ESI
10007caf  5b                   POP EBX
10007cb0  81c4a8010000         ADD ESP,0x1a8
10007cb6  c3                   RET
10007cb7  833dd0e3001000       CMP dword ptr [0x1000e3d0],0x0
10007cbe  740d                 JZ 0x10007ccd
10007cc0  a1d0e30010           MOV EAX,[0x1000e3d0]
10007cc5  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10007cc8  83feff               CMP ESI,-0x1
10007ccb  750a                 JNZ 0x10007cd7
10007ccd  6af4                 PUSH -0xc
10007ccf  ff15fcf10010         CALL dword ptr [0x1000f1fc]
10007cd5  8bf0                 MOV ESI,EAX
10007cd7  8b9314c60010         MOV EDX,dword ptr [EBX + 0x1000c614]
10007cdd  6a00                 PUSH 0x0
10007cdf  8d442414             LEA EAX,[ESP + 0x14]
10007ce3  8bfa                 MOV EDI,EDX
10007ce5  50                   PUSH EAX
10007ce6  b9ffffffff           MOV ECX,0xffffffff
10007ceb  2bc0                 SUB EAX,EAX
10007ced  f2ae                 SCASB.REPNE ES:EDI
10007cef  f7d1                 NOT ECX
10007cf1  49                   DEC ECX
10007cf2  51                   PUSH ECX
10007cf3  52                   PUSH EDX
10007cf4  56                   PUSH ESI
10007cf5  ff1524f20010         CALL dword ptr [0x1000f224]
10007cfb  5d                   POP EBP
10007cfc  5f                   POP EDI
10007cfd  5e                   POP ESI
10007cfe  5b                   POP EBX
10007cff  81c4a8010000         ADD ESP,0x1a8
10007d05  c3                   RET
; undefined 10 bytes at 10007d06

; ==== FUNCTION FUN_10007d10 entry=10007d10 sig=undefined __stdcall FUN_10007d10(void)
10007d10  833dc0e3001000       CMP dword ptr [0x1000e3c0],0x0
10007d17  56                   PUSH ESI
10007d18  750c                 JNZ 0x10007d26
10007d1a  c705c0e3001000020000 MOV dword ptr [0x1000e3c0],0x200
10007d24  eb13                 JMP 0x10007d39
10007d26  833dc0e3001014       CMP dword ptr [0x1000e3c0],0x14
10007d2d  7d0a                 JGE 0x10007d39
10007d2f  c705c0e3001014000000 MOV dword ptr [0x1000e3c0],0x14
10007d39  6a04                 PUSH 0x4
10007d3b  a1c0e30010           MOV EAX,[0x1000e3c0]
10007d40  50                   PUSH EAX
10007d41  e81a0d0000           CALL 0x10008a60
10007d46  83c408               ADD ESP,0x8
10007d49  a3b0d30010           MOV [0x1000d3b0],EAX
10007d4e  85c0                 TEST EAX,EAX
10007d50  7529                 JNZ 0x10007d7b
10007d52  c705c0e3001014000000 MOV dword ptr [0x1000e3c0],0x14
10007d5c  6a04                 PUSH 0x4
10007d5e  6a14                 PUSH 0x14
10007d60  e8fb0c0000           CALL 0x10008a60
10007d65  83c408               ADD ESP,0x8
10007d68  a3b0d30010           MOV [0x1000d3b0],EAX
10007d6d  85c0                 TEST EAX,EAX
10007d6f  750a                 JNZ 0x10007d7b
10007d71  6a1a                 PUSH 0x1a
10007d73  e888daffff           CALL 0x10005800
10007d78  83c404               ADD ESP,0x4
10007d7b  b9a8c60010           MOV ECX,0x1000c6a8
10007d80  33c0                 XOR EAX,EAX
10007d82  8b15b0d30010         MOV EDX,dword ptr [0x1000d3b0]
10007d88  83c004               ADD EAX,0x4
10007d8b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
10007d8f  83c120               ADD ECX,0x20
10007d92  83f850               CMP EAX,0x50
10007d95  7ceb                 JL 0x10007d82
10007d97  33d2                 XOR EDX,EDX
10007d99  beb8c60010           MOV ESI,0x1000c6b8
10007d9e  8bc2                 MOV EAX,EDX
10007da0  8bca                 MOV ECX,EDX
10007da2  83e0e7               AND EAX,0xffffffe7
10007da5  83e11f               AND ECX,0x1f
10007da8  c1f803               SAR EAX,0x3
10007dab  c1e102               SHL ECX,0x2
10007dae  8b80d0e30010         MOV EAX,dword ptr [EAX + 0x1000e3d0]
10007db4  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10007db7  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
10007dba  83f8ff               CMP EAX,-0x1
10007dbd  7404                 JZ 0x10007dc3
10007dbf  85c0                 TEST EAX,EAX
10007dc1  7506                 JNZ 0x10007dc9
10007dc3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10007dc9  83c620               ADD ESI,0x20
10007dcc  42                   INC EDX
10007dcd  81fe18c70010         CMP ESI,0x1000c718
10007dd3  72c9                 JC 0x10007d9e
10007dd5  5e                   POP ESI
10007dd6  c3                   RET
; undefined 9 bytes at 10007dd7

; ==== FUNCTION FUN_10007de0 entry=10007de0 sig=undefined __stdcall FUN_10007de0(void)
10007de0  e82becffff           CALL 0x10006a10
10007de5  803db8c3001000       CMP byte ptr [0x1000c3b8],0x0
10007dec  7405                 JZ 0x10007df3
10007dee  e9cd190000           JMP 0x100097c0
10007df3  c3                   RET

; ==== FUNCTION FUN_10007df4 entry=10007df4 sig=undefined FUN_10007df4(void)
10007df4  cc                   INT3

; ==== FUNCTION FUN_10007df5 entry=10007df5 sig=undefined FUN_10007df5(void)
10007df5  cc                   INT3

; ==== FUNCTION FUN_10007df6 entry=10007df6 sig=undefined FUN_10007df6(void)
10007df6  cc                   INT3

; ==== FUNCTION FUN_10007df7 entry=10007df7 sig=undefined FUN_10007df7(void)
10007df7  cc                   INT3

; ==== FUNCTION FUN_10007df8 entry=10007df8 sig=undefined FUN_10007df8(void)
10007df8  cc                   INT3

; ==== FUNCTION FUN_10007df9 entry=10007df9 sig=undefined FUN_10007df9(void)
10007df9  cc                   INT3

; ==== FUNCTION FUN_10007dfa entry=10007dfa sig=undefined FUN_10007dfa(void)
10007dfa  cc                   INT3

; ==== FUNCTION FUN_10007dfb entry=10007dfb sig=undefined FUN_10007dfb(void)
10007dfb  cc                   INT3

; ==== FUNCTION FUN_10007dfc entry=10007dfc sig=undefined FUN_10007dfc(void)
10007dfc  cc                   INT3

; ==== FUNCTION FUN_10007dfd entry=10007dfd sig=undefined FUN_10007dfd(void)
10007dfd  cc                   INT3

; ==== FUNCTION FUN_10007dfe entry=10007dfe sig=undefined FUN_10007dfe(void)
10007dfe  cc                   INT3

; ==== FUNCTION FUN_10007dff entry=10007dff sig=undefined FUN_10007dff(void)
10007dff  cc                   INT3

; ==== FUNCTION ___sbh_new_region entry=10007e00 sig=undefined * * __stdcall ___sbh_new_region(void)
10007e00  833d40d1001000       CMP dword ptr [0x1000d140],0x0
10007e07  53                   PUSH EBX
10007e08  56                   PUSH ESI
10007e09  57                   PUSH EDI
10007e0a  55                   PUSH EBP
10007e0b  756c                 JNZ 0x10007e79
10007e0d  be30c90010           MOV ESI,0x1000c930
10007e12  6a04                 PUSH 0x4
10007e14  8b3d28f20010         MOV EDI,dword ptr [0x1000f228]
10007e1a  6800200000           PUSH 0x2000
10007e1f  6800004000           PUSH 0x400000
10007e24  6a00                 PUSH 0x0
10007e26  ffd7                 CALL EDI
10007e28  8bd8                 MOV EBX,EAX
10007e2a  85db                 TEST EBX,EBX
10007e2c  0f8420010000         JZ 0x10007f52
10007e32  6a04                 PUSH 0x4
10007e34  6800100000           PUSH 0x1000
10007e39  6800000100           PUSH 0x10000
10007e3e  53                   PUSH EBX
10007e3f  ffd7                 CALL EDI
10007e41  85c0                 TEST EAX,EAX
10007e43  0f84fb000000         JZ 0x10007f44
10007e49  81fe30c90010         CMP ESI,0x1000c930
10007e4f  754c                 JNZ 0x10007e9d
10007e51  833d30c9001000       CMP dword ptr [0x1000c930],0x0
10007e58  750a                 JNZ 0x10007e64
10007e5a  c70530c9001030c90010 MOV dword ptr [0x1000c930],0x1000c930
10007e64  833d34c9001000       CMP dword ptr [0x1000c934],0x0
10007e6b  7549                 JNZ 0x10007eb6
10007e6d  c70534c9001030c90010 MOV dword ptr [0x1000c934],0x1000c930
10007e77  eb3d                 JMP 0x10007eb6
10007e79  6814080000           PUSH 0x814
10007e7e  a1d4e40010           MOV EAX,[0x1000e4d4]
10007e83  6a00                 PUSH 0x0
10007e85  50                   PUSH EAX
10007e86  ff15dcf10010         CALL dword ptr [0x1000f1dc]
10007e8c  8bf0                 MOV ESI,EAX
10007e8e  85f6                 TEST ESI,ESI
10007e90  0f857cffffff         JNZ 0x10007e12
10007e96  33c0                 XOR EAX,EAX
10007e98  5d                   POP EBP
10007e99  5f                   POP EDI
10007e9a  5e                   POP ESI
10007e9b  5b                   POP EBX
10007e9c  c3                   RET
10007e9d  c70630c90010         MOV dword ptr [ESI],0x1000c930
10007ea3  a134c90010           MOV EAX,[0x1000c934]
10007ea8  894604               MOV dword ptr [ESI + 0x4],EAX
10007eab  893534c90010         MOV dword ptr [0x1000c934],ESI
10007eb1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007eb4  8930                 MOV dword ptr [EAX],ESI
10007eb6  33ed                 XOR EBP,EBP
10007eb8  b8f0000000           MOV EAX,0xf0
10007ebd  b9ff000000           MOV ECX,0xff
10007ec2  baf1000000           MOV EDX,0xf1
10007ec7  899e10080000         MOV dword ptr [ESI + 0x810],EBX
10007ecd  896e08               MOV dword ptr [ESI + 0x8],EBP
10007ed0  c7460c10000000       MOV dword ptr [ESI + 0xc],0x10
10007ed7  8d3c2e               LEA EDI,[ESI + EBP*0x1]
10007eda  83fd10               CMP EBP,0x10
10007edd  7d05                 JGE 0x10007ee4
10007edf  884710               MOV byte ptr [EDI + 0x10],AL
10007ee2  eb03                 JMP 0x10007ee7
10007ee4  884f10               MOV byte ptr [EDI + 0x10],CL
10007ee7  45                   INC EBP
10007ee8  889710040000         MOV byte ptr [EDI + 0x410],DL
10007eee  81fd00040000         CMP EBP,0x400
10007ef4  7ce1                 JL 0x10007ed7
10007ef6  8bfb                 MOV EDI,EBX
10007ef8  33c0                 XOR EAX,EAX
10007efa  b900400000           MOV ECX,0x4000
10007eff  f3ab                 STOSD.REP ES:EDI
10007f01  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007f07  0500000100           ADD EAX,0x10000
10007f0c  3bc3                 CMP EAX,EBX
10007f0e  762d                 JBE 0x10007f3d
10007f10  baf0000000           MOV EDX,0xf0
10007f15  b9ff000000           MOV ECX,0xff
10007f1a  8d4308               LEA EAX,[EBX + 0x8]
10007f1d  8903                 MOV dword ptr [EBX],EAX
10007f1f  895304               MOV dword ptr [EBX + 0x4],EDX
10007f22  888bf8000000         MOV byte ptr [EBX + 0xf8],CL
10007f28  81c300100000         ADD EBX,0x1000
10007f2e  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007f34  0500000100           ADD EAX,0x10000
10007f39  3bc3                 CMP EAX,EBX
10007f3b  77dd                 JA 0x10007f1a
10007f3d  8bc6                 MOV EAX,ESI
10007f3f  5d                   POP EBP
10007f40  5f                   POP EDI
10007f41  5e                   POP ESI
10007f42  5b                   POP EBX
10007f43  c3                   RET
10007f44  6800800000           PUSH 0x8000
10007f49  6a00                 PUSH 0x0
10007f4b  53                   PUSH EBX
10007f4c  ff15f0f10010         CALL dword ptr [0x1000f1f0]
10007f52  81fe30c90010         CMP ESI,0x1000c930
10007f58  740f                 JZ 0x10007f69
10007f5a  56                   PUSH ESI
10007f5b  a1d4e40010           MOV EAX,[0x1000e4d4]
10007f60  6a00                 PUSH 0x0
10007f62  50                   PUSH EAX
10007f63  ff15c0f10010         CALL dword ptr [0x1000f1c0]
10007f69  33c0                 XOR EAX,EAX
10007f6b  5d                   POP EBP
10007f6c  5f                   POP EDI
10007f6d  5e                   POP ESI
10007f6e  5b                   POP EBX
10007f6f  c3                   RET

; ==== FUNCTION ___sbh_release_region entry=10007f70 sig=undefined __cdecl ___sbh_release_region(undefined * * param_1)
10007f70  56                   PUSH ESI
10007f71  6800800000           PUSH 0x8000
10007f76  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007f7a  6a00                 PUSH 0x0
10007f7c  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007f82  50                   PUSH EAX
10007f83  ff15f0f10010         CALL dword ptr [0x1000f1f0]
10007f89  393544d10010         CMP dword ptr [0x1000d144],ESI
10007f8f  7508                 JNZ 0x10007f99
10007f91  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007f94  a344d10010           MOV [0x1000d144],EAX
10007f99  81fe30c90010         CMP ESI,0x1000c930
10007f9f  7421                 JZ 0x10007fc2
10007fa1  8b06                 MOV EAX,dword ptr [ESI]
10007fa3  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10007fa6  56                   PUSH ESI
10007fa7  6a00                 PUSH 0x0
10007fa9  8901                 MOV dword ptr [ECX],EAX
10007fab  8b06                 MOV EAX,dword ptr [ESI]
10007fad  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10007fb0  895004               MOV dword ptr [EAX + 0x4],EDX
10007fb3  8b0dd4e40010         MOV ECX,dword ptr [0x1000e4d4]
10007fb9  51                   PUSH ECX
10007fba  ff15c0f10010         CALL dword ptr [0x1000f1c0]
10007fc0  5e                   POP ESI
10007fc1  c3                   RET
10007fc2  c70540d1001000000000 MOV dword ptr [0x1000d140],0x0
10007fcc  5e                   POP ESI
10007fcd  c3                   RET
; undefined 2 bytes at 10007fce

; ==== FUNCTION ___sbh_decommit_pages entry=10007fd0 sig=undefined __cdecl ___sbh_decommit_pages(int param_1)
10007fd0  83ec04               SUB ESP,0x4
10007fd3  53                   PUSH EBX
10007fd4  56                   PUSH ESI
10007fd5  57                   PUSH EDI
10007fd6  8b3534c90010         MOV ESI,dword ptr [0x1000c934]
10007fdc  55                   PUSH EBP
10007fdd  83be1008000000       CMP dword ptr [ESI + 0x810],0x0
10007fe4  0f84a2000000         JZ 0x1000808c
10007fea  bdff030000           MOV EBP,0x3ff
10007fef  8d9e0f040000         LEA EBX,[ESI + 0x40f]
10007ff5  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10007ffd  bf00f03f00           MOV EDI,0x3ff000
10008002  803bf0               CMP byte ptr [EBX],0xf0
10008005  753f                 JNZ 0x10008046
10008007  6800400000           PUSH 0x4000
1000800c  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10008012  6800100000           PUSH 0x1000
10008017  03c7                 ADD EAX,EDI
10008019  50                   PUSH EAX
1000801a  ff15f0f10010         CALL dword ptr [0x1000f1f0]
10008020  85c0                 TEST EAX,EAX
10008022  7422                 JZ 0x10008046
10008024  c603ff               MOV byte ptr [EBX],0xff
10008027  ff0d48d10010         DEC dword ptr [0x1000d148]
1000802d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10008030  83f8ff               CMP EAX,-0x1
10008033  7404                 JZ 0x10008039
10008035  3be8                 CMP EBP,EAX
10008037  7d03                 JGE 0x1000803c
10008039  896e0c               MOV dword ptr [ESI + 0xc],EBP
1000803c  ff442410             INC dword ptr [ESP + 0x10]
10008040  ff4c2418             DEC dword ptr [ESP + 0x18]
10008044  740c                 JZ 0x10008052
10008046  81ef00100000         SUB EDI,0x1000
1000804c  4d                   DEC EBP
1000804d  4b                   DEC EBX
1000804e  85ff                 TEST EDI,EDI
10008050  7db0                 JGE 0x10008002
10008052  837c241000           CMP dword ptr [ESP + 0x10],0x0
10008057  8bc6                 MOV EAX,ESI
10008059  8b7604               MOV ESI,dword ptr [ESI + 0x4]
1000805c  742e                 JZ 0x1000808c
1000805e  807810ff             CMP byte ptr [EAX + 0x10],0xff
10008062  7528                 JNZ 0x1000808c
10008064  ba01000000           MOV EDX,0x1
10008069  8d4811               LEA ECX,[EAX + 0x11]
1000806c  8039ff               CMP byte ptr [ECX],0xff
1000806f  750a                 JNZ 0x1000807b
10008071  42                   INC EDX
10008072  41                   INC ECX
10008073  81fa00040000         CMP EDX,0x400
10008079  7cf1                 JL 0x1000806c
1000807b  81fa00040000         CMP EDX,0x400
10008081  7509                 JNZ 0x1000808c
10008083  50                   PUSH EAX
10008084  e8e7feffff           CALL 0x10007f70
10008089  83c404               ADD ESP,0x4
1000808c  3b3534c90010         CMP ESI,dword ptr [0x1000c934]
10008092  740b                 JZ 0x1000809f
10008094  837c241800           CMP dword ptr [ESP + 0x18],0x0
10008099  0f8f3effffff         JG 0x10007fdd
1000809f  5d                   POP EBP
100080a0  5f                   POP EDI
100080a1  5e                   POP ESI
100080a2  5b                   POP EBX
100080a3  83c404               ADD ESP,0x4
100080a6  c3                   RET
; undefined 9 bytes at 100080a7

; ==== FUNCTION ___sbh_find_block entry=100080b0 sig=int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
100080b0  b930c90010           MOV ECX,0x1000c930
100080b5  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100080b9  8b8110080000         MOV EAX,dword ptr [ECX + 0x810]
100080bf  85c0                 TEST EAX,EAX
100080c1  740d                 JZ 0x100080d0
100080c3  3bd0                 CMP EDX,EAX
100080c5  7609                 JBE 0x100080d0
100080c7  0500004000           ADD EAX,0x400000
100080cc  3bc2                 CMP EAX,EDX
100080ce  770d                 JA 0x100080dd
100080d0  8b09                 MOV ECX,dword ptr [ECX]
100080d2  81f930c90010         CMP ECX,0x1000c930
100080d8  75df                 JNZ 0x100080b9
100080da  33c0                 XOR EAX,EAX
100080dc  c3                   RET
100080dd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100080e1  8908                 MOV dword ptr [EAX],ECX
100080e3  8bca                 MOV ECX,EDX
100080e5  81e100f0ffff         AND ECX,0xfffff000
100080eb  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100080ef  2bd1                 SUB EDX,ECX
100080f1  8908                 MOV dword ptr [EAX],ECX
100080f3  81ea00010000         SUB EDX,0x100
100080f9  c1fa04               SAR EDX,0x4
100080fc  8d440a08             LEA EAX,[EDX + ECX*0x1 + 0x8]
10008100  c3                   RET
; undefined 15 bytes at 10008101

; ==== FUNCTION ___sbh_free_block entry=10008110 sig=undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
10008110  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008114  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008118  2b8810080000         SUB ECX,dword ptr [EAX + 0x810]
1000811e  c1f90c               SAR ECX,0xc
10008121  03c1                 ADD EAX,ECX
10008123  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10008127  8a11                 MOV DL,byte ptr [ECX]
10008129  005010               ADD byte ptr [EAX + 0x10],DL
1000812c  c60100               MOV byte ptr [ECX],0x0
1000812f  c68010040000f1       MOV byte ptr [EAX + 0x410],0xf1
10008136  807810f0             CMP byte ptr [EAX + 0x10],0xf0
1000813a  7519                 JNZ 0x10008155
1000813c  ff0548d10010         INC dword ptr [0x1000d148]
10008142  833d48d1001020       CMP dword ptr [0x1000d148],0x20
10008149  750a                 JNZ 0x10008155
1000814b  6a10                 PUSH 0x10
1000814d  e87efeffff           CALL 0x10007fd0
10008152  83c404               ADD ESP,0x4
10008155  c3                   RET
; undefined 10 bytes at 10008156

; ==== FUNCTION ___sbh_alloc_block entry=10008160 sig=undefined * __cdecl ___sbh_alloc_block(uint param_1)
10008160  53                   PUSH EBX
10008161  56                   PUSH ESI
10008162  57                   PUSH EDI
10008163  8b3544d10010         MOV ESI,dword ptr [0x1000d144]
10008169  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000816d  55                   PUSH EBP
1000816e  83be1008000000       CMP dword ptr [ESI + 0x810],0x0
10008175  0f84b4000000         JZ 0x1000822f
1000817b  8b7e08               MOV EDI,dword ptr [ESI + 0x8]
1000817e  81ff00040000         CMP EDI,0x400
10008184  7d54                 JGE 0x100081da
10008186  8bef                 MOV EBP,EDI
10008188  c1e50c               SHL EBP,0xc
1000818b  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
1000818f  33c0                 XOR EAX,EAX
10008191  8ac1                 MOV AL,CL
10008193  3bd8                 CMP EBX,EAX
10008195  7734                 JA 0x100081cb
10008197  80f9ff               CMP CL,0xff
1000819a  742f                 JZ 0x100081cb
1000819c  33c9                 XOR ECX,ECX
1000819e  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
100081a5  3bcb                 CMP ECX,EBX
100081a7  7622                 JBE 0x100081cb
100081a9  53                   PUSH EBX
100081aa  50                   PUSH EAX
100081ab  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100081b1  03c5                 ADD EAX,EBP
100081b3  50                   PUSH EAX
100081b4  e827020000           CALL 0x100083e0
100081b9  83c40c               ADD ESP,0xc
100081bc  85c0                 TEST EAX,EAX
100081be  0f85dc000000         JNZ 0x100082a0
100081c4  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
100081cb  81c500100000         ADD EBP,0x1000
100081d1  47                   INC EDI
100081d2  81fd00004000         CMP EBP,0x400000
100081d8  7cb1                 JL 0x1000818b
100081da  33ed                 XOR EBP,EBP
100081dc  33ff                 XOR EDI,EDI
100081de  396e08               CMP dword ptr [ESI + 0x8],EBP
100081e1  7e4c                 JLE 0x1000822f
100081e3  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
100081e7  33c0                 XOR EAX,EAX
100081e9  8ac1                 MOV AL,CL
100081eb  3bd8                 CMP EBX,EAX
100081ed  7734                 JA 0x10008223
100081ef  80f9ff               CMP CL,0xff
100081f2  742f                 JZ 0x10008223
100081f4  33c9                 XOR ECX,ECX
100081f6  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
100081fd  3bcb                 CMP ECX,EBX
100081ff  7622                 JBE 0x10008223
10008201  53                   PUSH EBX
10008202  50                   PUSH EAX
10008203  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10008209  03c5                 ADD EAX,EBP
1000820b  50                   PUSH EAX
1000820c  e8cf010000           CALL 0x100083e0
10008211  83c40c               ADD ESP,0xc
10008214  85c0                 TEST EAX,EAX
10008216  0f8596000000         JNZ 0x100082b2
1000821c  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
10008223  81c500100000         ADD EBP,0x1000
10008229  47                   INC EDI
1000822a  397e08               CMP dword ptr [ESI + 0x8],EDI
1000822d  7fb4                 JG 0x100081e3
1000822f  8b36                 MOV ESI,dword ptr [ESI]
10008231  3b3544d10010         CMP ESI,dword ptr [0x1000d144]
10008237  0f8531ffffff         JNZ 0x1000816e
1000823d  be30c90010           MOV ESI,0x1000c930
10008242  33c0                 XOR EAX,EAX
10008244  b9ffffffff           MOV ECX,0xffffffff
10008249  398610080000         CMP dword ptr [ESI + 0x810],EAX
1000824f  7405                 JZ 0x10008256
10008251  394e0c               CMP dword ptr [ESI + 0xc],ECX
10008254  756e                 JNZ 0x100082c4
10008256  8b36                 MOV ESI,dword ptr [ESI]
10008258  81fe30c90010         CMP ESI,0x1000c930
1000825e  75e9                 JNZ 0x10008249
10008260  e89bfbffff           CALL 0x10007e00
10008265  85c0                 TEST EAX,EAX
10008267  0f8466010000         JZ 0x100083d3
1000826d  8b9010080000         MOV EDX,dword ptr [EAX + 0x810]
10008273  8d0c13               LEA ECX,[EBX + EDX*0x1]
10008276  885a08               MOV byte ptr [EDX + 0x8],BL
10008279  83c108               ADD ECX,0x8
1000827c  a344d10010           MOV [0x1000d144],EAX
10008281  890a                 MOV dword ptr [EDX],ECX
10008283  b9f0000000           MOV ECX,0xf0
10008288  2bcb                 SUB ECX,EBX
1000828a  5d                   POP EBP
1000828b  5f                   POP EDI
1000828c  894a04               MOV dword ptr [EDX + 0x4],ECX
1000828f  5e                   POP ESI
10008290  285810               SUB byte ptr [EAX + 0x10],BL
10008293  8b8010080000         MOV EAX,dword ptr [EAX + 0x810]
10008299  5b                   POP EBX
1000829a  0500010000           ADD EAX,0x100
1000829f  c3                   RET
100082a0  5d                   POP EBP
100082a1  893544d10010         MOV dword ptr [0x1000d144],ESI
100082a7  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
100082ab  897e08               MOV dword ptr [ESI + 0x8],EDI
100082ae  5f                   POP EDI
100082af  5e                   POP ESI
100082b0  5b                   POP EBX
100082b1  c3                   RET
100082b2  5d                   POP EBP
100082b3  893544d10010         MOV dword ptr [0x1000d144],ESI
100082b9  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
100082bd  897e08               MOV dword ptr [ESI + 0x8],EDI
100082c0  5f                   POP EDI
100082c1  5e                   POP ESI
100082c2  5b                   POP EBX
100082c3  c3                   RET
100082c4  8b560c               MOV EDX,dword ptr [ESI + 0xc]
100082c7  8bfa                 MOV EDI,EDX
100082c9  8d4a10               LEA ECX,[EDX + 0x10]
100082cc  81f900040000         CMP ECX,0x400
100082d2  7c05                 JL 0x100082d9
100082d4  b900040000           MOV ECX,0x400
100082d9  47                   INC EDI
100082da  3bcf                 CMP ECX,EDI
100082dc  7e10                 JLE 0x100082ee
100082de  b8ff000000           MOV EAX,0xff
100082e3  38443710             CMP byte ptr [EDI + ESI*0x1 + 0x10],AL
100082e7  7505                 JNZ 0x100082ee
100082e9  47                   INC EDI
100082ea  3bcf                 CMP ECX,EDI
100082ec  7ff5                 JG 0x100082e3
100082ee  8bea                 MOV EBP,EDX
100082f0  6a04                 PUSH 0x4
100082f2  c1e50c               SHL EBP,0xc
100082f5  6800100000           PUSH 0x1000
100082fa  8bc7                 MOV EAX,EDI
100082fc  2bc2                 SUB EAX,EDX
100082fe  c1e00c               SHL EAX,0xc
10008301  50                   PUSH EAX
10008302  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10008308  03c5                 ADD EAX,EBP
1000830a  50                   PUSH EAX
1000830b  ff1528f20010         CALL dword ptr [0x1000f228]
10008311  03ae10080000         ADD EBP,dword ptr [ESI + 0x810]
10008317  3bc5                 CMP EAX,EBP
10008319  0f85ad000000         JNZ 0x100083cc
1000831f  8b6e0c               MOV EBP,dword ptr [ESI + 0xc]
10008322  8bd5                 MOV EDX,EBP
10008324  c1e20c               SHL EDX,0xc
10008327  039610080000         ADD EDX,dword ptr [ESI + 0x810]
1000832d  3bef                 CMP EBP,EDI
1000832f  7d30                 JGE 0x10008361
10008331  b8f0000000           MOV EAX,0xf0
10008336  8d4a08               LEA ECX,[EDX + 0x8]
10008339  45                   INC EBP
1000833a  890a                 MOV dword ptr [EDX],ECX
1000833c  81c200100000         ADD EDX,0x1000
10008342  8d4c35ff             LEA ECX,[EBP + ESI*0x1 + -0x1]
10008346  3bef                 CMP EBP,EDI
10008348  898204f0ffff         MOV dword ptr [EDX + 0xfffff004],EAX
1000834e  c682f8f0ffffff       MOV byte ptr [EDX + 0xfffff0f8],0xff
10008355  884110               MOV byte ptr [ECX + 0x10],AL
10008358  c68110040000f1       MOV byte ptr [ECX + 0x410],0xf1
1000835f  7cd5                 JL 0x10008336
10008361  893544d10010         MOV dword ptr [0x1000d144],ESI
10008367  81ff00040000         CMP EDI,0x400
1000836d  7d14                 JGE 0x10008383
1000836f  b8ff000000           MOV EAX,0xff
10008374  38443710             CMP byte ptr [EDI + ESI*0x1 + 0x10],AL
10008378  7409                 JZ 0x10008383
1000837a  47                   INC EDI
1000837b  81ff00040000         CMP EDI,0x400
10008381  7cf1                 JL 0x10008374
10008383  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10008386  81ff00040000         CMP EDI,0x400
1000838c  c7460cffffffff       MOV dword ptr [ESI + 0xc],0xffffffff
10008393  7d03                 JGE 0x10008398
10008395  897e0c               MOV dword ptr [ESI + 0xc],EDI
10008398  8bd1                 MOV EDX,ECX
1000839a  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100083a0  c1e20c               SHL EDX,0xc
100083a3  03c2                 ADD EAX,EDX
100083a5  885808               MOV byte ptr [EAX + 0x8],BL
100083a8  894e08               MOV dword ptr [ESI + 0x8],ECX
100083ab  285c3110             SUB byte ptr [ECX + ESI*0x1 + 0x10],BL
100083af  8d0c03               LEA ECX,[EBX + EAX*0x1]
100083b2  83c108               ADD ECX,0x8
100083b5  5d                   POP EBP
100083b6  5f                   POP EDI
100083b7  8908                 MOV dword ptr [EAX],ECX
100083b9  295804               SUB dword ptr [EAX + 0x4],EBX
100083bc  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100083c2  5e                   POP ESI
100083c3  5b                   POP EBX
100083c4  8d841000010000       LEA EAX,[EAX + EDX*0x1 + 0x100]
100083cb  c3                   RET
100083cc  33c0                 XOR EAX,EAX
100083ce  5d                   POP EBP
100083cf  5f                   POP EDI
100083d0  5e                   POP ESI
100083d1  5b                   POP EBX
100083d2  c3                   RET
100083d3  33c0                 XOR EAX,EAX
100083d5  5d                   POP EBP
100083d6  5f                   POP EDI
100083d7  5e                   POP ESI
100083d8  5b                   POP EBX
100083d9  c3                   RET
; undefined 6 bytes at 100083da

; ==== FUNCTION ___sbh_alloc_block_from_page entry=100083e0 sig=int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
100083e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100083e4  53                   PUSH EBX
100083e5  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100083e9  56                   PUSH ESI
100083ea  57                   PUSH EDI
100083eb  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100083ee  55                   PUSH EBP
100083ef  8b38                 MOV EDI,dword ptr [EAX]
100083f1  8bef                 MOV EBP,EDI
100083f3  3bca                 CMP ECX,EDX
100083f5  7233                 JC 0x1000842a
100083f7  8d88f8000000         LEA ECX,[EAX + 0xf8]
100083fd  8d343a               LEA ESI,[EDX + EDI*0x1]
10008400  8817                 MOV byte ptr [EDI],DL
10008402  3bf1                 CMP ESI,ECX
10008404  7307                 JNC 0x1000840d
10008406  0110                 ADD dword ptr [EAX],EDX
10008408  295004               SUB dword ptr [EAX + 0x4],EDX
1000840b  eb0c                 JMP 0x10008419
1000840d  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10008414  8d4808               LEA ECX,[EAX + 0x8]
10008417  8908                 MOV dword ptr [EAX],ECX
10008419  2bf8                 SUB EDI,EAX
1000841b  5d                   POP EBP
1000841c  c1e704               SHL EDI,0x4
1000841f  8d840780000000       LEA EAX,[EDI + EAX*0x1 + 0x80]
10008426  5f                   POP EDI
10008427  5e                   POP ESI
10008428  5b                   POP EBX
10008429  c3                   RET
1000842a  03cf                 ADD ECX,EDI
1000842c  803900               CMP byte ptr [ECX],0x0
1000842f  7402                 JZ 0x10008433
10008431  8be9                 MOV EBP,ECX
10008433  8d342a               LEA ESI,[EDX + EBP*0x1]
10008436  8d88f8000000         LEA ECX,[EAX + 0xf8]
1000843c  3bf1                 CMP ESI,ECX
1000843e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10008442  0f8386000000         JNC 0x100084ce
10008448  8a4d00               MOV CL,byte ptr [EBP]
1000844b  84c9                 TEST CL,CL
1000844d  752d                 JNZ 0x1000847c
1000844f  8d4d01               LEA ECX,[EBP + 0x1]
10008452  bb01000000           MOV EBX,0x1
10008457  803900               CMP byte ptr [ECX],0x0
1000845a  7507                 JNZ 0x10008463
1000845c  41                   INC ECX
1000845d  43                   INC EBX
1000845e  803900               CMP byte ptr [ECX],0x0
10008461  74f9                 JZ 0x1000845c
10008463  3bda                 CMP EBX,EDX
10008465  7331                 JNC 0x10008498
10008467  3bfd                 CMP EDI,EBP
10008469  7507                 JNZ 0x10008472
1000846b  8be9                 MOV EBP,ECX
1000846d  895804               MOV dword ptr [EAX + 0x4],EBX
10008470  eb10                 JMP 0x10008482
10008472  2bf3                 SUB ESI,EBX
10008474  3bd6                 CMP EDX,ESI
10008476  7719                 JA 0x10008491
10008478  8be9                 MOV EBP,ECX
1000847a  eb06                 JMP 0x10008482
1000847c  33db                 XOR EBX,EBX
1000847e  8ad9                 MOV BL,CL
10008480  03eb                 ADD EBP,EBX
10008482  8d1c2a               LEA EBX,[EDX + EBP*0x1]
10008485  8d88f8000000         LEA ECX,[EAX + 0xf8]
1000848b  3bd9                 CMP EBX,ECX
1000848d  72b9                 JC 0x10008448
1000848f  eb3d                 JMP 0x100084ce
10008491  33c0                 XOR EAX,EAX
10008493  5d                   POP EBP
10008494  5f                   POP EDI
10008495  5e                   POP ESI
10008496  5b                   POP EBX
10008497  c3                   RET
10008498  8d342a               LEA ESI,[EDX + EBP*0x1]
1000849b  8d88f8000000         LEA ECX,[EAX + 0xf8]
100084a1  3bf1                 CMP ESI,ECX
100084a3  7309                 JNC 0x100084ae
100084a5  2bda                 SUB EBX,EDX
100084a7  8930                 MOV dword ptr [EAX],ESI
100084a9  895804               MOV dword ptr [EAX + 0x4],EBX
100084ac  eb0c                 JMP 0x100084ba
100084ae  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
100084b5  8d4808               LEA ECX,[EAX + 0x8]
100084b8  8908                 MOV dword ptr [EAX],ECX
100084ba  885500               MOV byte ptr [EBP],DL
100084bd  2be8                 SUB EBP,EAX
100084bf  c1e504               SHL EBP,0x4
100084c2  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
100084c9  5d                   POP EBP
100084ca  5f                   POP EDI
100084cb  5e                   POP ESI
100084cc  5b                   POP EBX
100084cd  c3                   RET
100084ce  8d6808               LEA EBP,[EAX + 0x8]
100084d1  8d5808               LEA EBX,[EAX + 0x8]
100084d4  3bfb                 CMP EDI,EBX
100084d6  7640                 JBE 0x10008518
100084d8  8d1c2a               LEA EBX,[EDX + EBP*0x1]
100084db  8d88f7000000         LEA ECX,[EAX + 0xf7]
100084e1  3bd9                 CMP EBX,ECX
100084e3  7733                 JA 0x10008518
100084e5  8a4d00               MOV CL,byte ptr [EBP]
100084e8  84c9                 TEST CL,CL
100084ea  7522                 JNZ 0x1000850e
100084ec  8d4d01               LEA ECX,[EBP + 0x1]
100084ef  bb01000000           MOV EBX,0x1
100084f4  803900               CMP byte ptr [ECX],0x0
100084f7  7507                 JNZ 0x10008500
100084f9  41                   INC ECX
100084fa  43                   INC EBX
100084fb  803900               CMP byte ptr [ECX],0x0
100084fe  74f9                 JZ 0x100084f9
10008500  3bda                 CMP EBX,EDX
10008502  7322                 JNC 0x10008526
10008504  2bf3                 SUB ESI,EBX
10008506  3bd6                 CMP EDX,ESI
10008508  7715                 JA 0x1000851f
1000850a  8be9                 MOV EBP,ECX
1000850c  eb06                 JMP 0x10008514
1000850e  33db                 XOR EBX,EBX
10008510  8ad9                 MOV BL,CL
10008512  03eb                 ADD EBP,EBX
10008514  3bfd                 CMP EDI,EBP
10008516  77c0                 JA 0x100084d8
10008518  33c0                 XOR EAX,EAX
1000851a  5d                   POP EBP
1000851b  5f                   POP EDI
1000851c  5e                   POP ESI
1000851d  5b                   POP EBX
1000851e  c3                   RET
1000851f  33c0                 XOR EAX,EAX
10008521  5d                   POP EBP
10008522  5f                   POP EDI
10008523  5e                   POP ESI
10008524  5b                   POP EBX
10008525  c3                   RET
10008526  8d342a               LEA ESI,[EDX + EBP*0x1]
10008529  8d88f8000000         LEA ECX,[EAX + 0xf8]
1000852f  3bf1                 CMP ESI,ECX
10008531  7309                 JNC 0x1000853c
10008533  2bda                 SUB EBX,EDX
10008535  8930                 MOV dword ptr [EAX],ESI
10008537  895804               MOV dword ptr [EAX + 0x4],EBX
1000853a  eb0c                 JMP 0x10008548
1000853c  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10008543  8d4808               LEA ECX,[EAX + 0x8]
10008546  8908                 MOV dword ptr [EAX],ECX
10008548  885500               MOV byte ptr [EBP],DL
1000854b  2be8                 SUB EBP,EAX
1000854d  c1e504               SHL EBP,0x4
10008550  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
10008557  5d                   POP EBP
10008558  5f                   POP EDI
10008559  5e                   POP ESI
1000855a  5b                   POP EBX
1000855b  c3                   RET
; undefined 4 bytes at 1000855c

; ==== FUNCTION FUN_10008560 entry=10008560 sig=undefined4 __cdecl FUN_10008560(int param_1, int * param_2, byte * param_3, uint param_4)
10008560  53                   PUSH EBX
10008561  33c0                 XOR EAX,EAX
10008563  56                   PUSH ESI
10008564  33d2                 XOR EDX,EDX
10008566  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000856a  57                   PUSH EDI
1000856b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000856f  55                   PUSH EBP
10008570  8a13                 MOV DL,byte ptr [EBX]
10008572  3bd1                 CMP EDX,ECX
10008574  7636                 JBE 0x100085ac
10008576  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000857a  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000857e  8bfe                 MOV EDI,ESI
10008580  2ad1                 SUB DL,CL
10008582  880b                 MOV byte ptr [EBX],CL
10008584  2bb810080000         SUB EDI,dword ptr [EAX + 0x810]
1000858a  5d                   POP EBP
1000858b  c1ff0c               SAR EDI,0xc
1000858e  00540710             ADD byte ptr [EDI + EAX*0x1 + 0x10],DL
10008592  5f                   POP EDI
10008593  2bb010080000         SUB ESI,dword ptr [EAX + 0x810]
10008599  c1fe0c               SAR ESI,0xc
1000859c  c6840610040000f1     MOV byte ptr [ESI + EAX*0x1 + 0x410],0xf1
100085a4  b801000000           MOV EAX,0x1
100085a9  5e                   POP ESI
100085aa  5b                   POP EBX
100085ab  c3                   RET
100085ac  7375                 JNC 0x10008623
100085ae  8d3c0b               LEA EDI,[EBX + ECX*0x1]
100085b1  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100085b5  8daef8000000         LEA EBP,[ESI + 0xf8]
100085bb  3bfd                 CMP EDI,EBP
100085bd  7764                 JA 0x10008623
100085bf  8d2c13               LEA EBP,[EBX + EDX*0x1]
100085c2  3bef                 CMP EBP,EDI
100085c4  730d                 JNC 0x100085d3
100085c6  807d0000             CMP byte ptr [EBP],0x0
100085ca  7505                 JNZ 0x100085d1
100085cc  45                   INC EBP
100085cd  3bef                 CMP EBP,EDI
100085cf  72f5                 JC 0x100085c6
100085d1  3bef                 CMP EBP,EDI
100085d3  754e                 JNZ 0x10008623
100085d5  880b                 MOV byte ptr [EBX],CL
100085d7  8b06                 MOV EAX,dword ptr [ESI]
100085d9  3bd8                 CMP EBX,EAX
100085db  772e                 JA 0x1000860b
100085dd  3bc7                 CMP EAX,EDI
100085df  732a                 JNC 0x1000860b
100085e1  8daef8000000         LEA EBP,[ESI + 0xf8]
100085e7  3bef                 CMP EBP,EDI
100085e9  7614                 JBE 0x100085ff
100085eb  33c0                 XOR EAX,EAX
100085ed  893e                 MOV dword ptr [ESI],EDI
100085ef  3807                 CMP byte ptr [EDI],AL
100085f1  7507                 JNZ 0x100085fa
100085f3  40                   INC EAX
100085f4  47                   INC EDI
100085f5  803f00               CMP byte ptr [EDI],0x0
100085f8  74f9                 JZ 0x100085f3
100085fa  894604               MOV dword ptr [ESI + 0x4],EAX
100085fd  eb0c                 JMP 0x1000860b
100085ff  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10008606  8d4608               LEA EAX,[ESI + 0x8]
10008609  8906                 MOV dword ptr [ESI],EAX
1000860b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000860f  2ad1                 SUB DL,CL
10008611  2bb010080000         SUB ESI,dword ptr [EAX + 0x810]
10008617  c1fe0c               SAR ESI,0xc
1000861a  00540610             ADD byte ptr [ESI + EAX*0x1 + 0x10],DL
1000861e  b801000000           MOV EAX,0x1
10008623  5d                   POP EBP
10008624  5f                   POP EDI
10008625  5e                   POP ESI
10008626  5b                   POP EBX
10008627  c3                   RET

; ==== FUNCTION FUN_10008628 entry=10008628 sig=undefined FUN_10008628(void)
10008628  cc                   INT3

; ==== FUNCTION FUN_10008629 entry=10008629 sig=undefined FUN_10008629(void)
10008629  cc                   INT3

; ==== FUNCTION FUN_1000862a entry=1000862a sig=undefined FUN_1000862a(void)
1000862a  cc                   INT3

; ==== FUNCTION FUN_1000862b entry=1000862b sig=undefined FUN_1000862b(void)
1000862b  cc                   INT3

; ==== FUNCTION FUN_1000862c entry=1000862c sig=undefined FUN_1000862c(void)
1000862c  cc                   INT3

; ==== FUNCTION FUN_1000862d entry=1000862d sig=undefined FUN_1000862d(void)
1000862d  cc                   INT3

; ==== FUNCTION FUN_1000862e entry=1000862e sig=undefined FUN_1000862e(void)
1000862e  cc                   INT3

; ==== FUNCTION FUN_1000862f entry=1000862f sig=undefined FUN_1000862f(void)
1000862f  cc                   INT3

; ==== FUNCTION thunk_FUN_10008640 entry=10008630 sig=undefined thunk_FUN_10008640(void)
10008630  e90b000000           JMP 0x10008640

; ==== FUNCTION FUN_10008635 entry=10008635 sig=undefined FUN_10008635(void)
10008635  cc                   INT3

; ==== FUNCTION FUN_10008636 entry=10008636 sig=undefined FUN_10008636(void)
10008636  cc                   INT3

; ==== FUNCTION FUN_10008637 entry=10008637 sig=undefined FUN_10008637(void)
10008637  cc                   INT3

; ==== FUNCTION FUN_10008638 entry=10008638 sig=undefined FUN_10008638(void)
10008638  cc                   INT3

; ==== FUNCTION FUN_10008639 entry=10008639 sig=undefined FUN_10008639(void)
10008639  cc                   INT3

; ==== FUNCTION FUN_1000863a entry=1000863a sig=undefined FUN_1000863a(void)
1000863a  cc                   INT3

; ==== FUNCTION FUN_1000863b entry=1000863b sig=undefined FUN_1000863b(void)
1000863b  cc                   INT3

; ==== FUNCTION FUN_1000863c entry=1000863c sig=undefined FUN_1000863c(void)
1000863c  cc                   INT3

; ==== FUNCTION FUN_1000863d entry=1000863d sig=undefined FUN_1000863d(void)
1000863d  cc                   INT3

; ==== FUNCTION FUN_1000863e entry=1000863e sig=undefined FUN_1000863e(void)
1000863e  cc                   INT3

; ==== FUNCTION FUN_1000863f entry=1000863f sig=undefined FUN_1000863f(void)
1000863f  cc                   INT3

; ==== FUNCTION FUN_10008640 entry=10008640 sig=undefined FUN_10008640(void)
10008640  68c0860010           PUSH 0x100086c0
10008645  e8a6120000           CALL 0x100098f0
1000864a  83c404               ADD ESP,0x4
1000864d  6860860010           PUSH 0x10008660
10008652  ff152cf20010         CALL dword ptr [0x1000f22c]
10008658  a3acd30010           MOV [0x1000d3ac],EAX
1000865d  c3                   RET

; ==== FUNCTION FUN_1000865e entry=1000865e sig=undefined FUN_1000865e(void)
1000865e  cc                   INT3

; ==== FUNCTION FUN_1000865f entry=1000865f sig=undefined FUN_1000865f(void)
1000865f  cc                   INT3

; ==== FUNCTION FUN_10008660 entry=10008660 sig=int __stdcall FUN_10008660(int * param_1)
10008660  56                   PUSH ESI
10008661  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10008665  8b06                 MOV EAX,dword ptr [ESI]
10008667  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000866d  751d                 JNZ 0x1000868c
1000866f  83781003             CMP dword ptr [EAX + 0x10],0x3
10008673  7517                 JNZ 0x1000868c
10008675  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000867c  750e                 JNZ 0x1000868c
1000867e  e84d000000           CALL 0x100086d0
10008683  b801000000           MOV EAX,0x1
10008688  5e                   POP ESI
10008689  c20400               RET 0x4
1000868c  833dacd3001000       CMP dword ptr [0x1000d3ac],0x0
10008693  741d                 JZ 0x100086b2
10008695  a1acd30010           MOV EAX,[0x1000d3ac]
1000869a  50                   PUSH EAX
1000869b  e870010000           CALL 0x10008810
100086a0  83c404               ADD ESP,0x4
100086a3  85c0                 TEST EAX,EAX
100086a5  740b                 JZ 0x100086b2
100086a7  56                   PUSH ESI
100086a8  ff15acd30010         CALL dword ptr [0x1000d3ac]
100086ae  5e                   POP ESI
100086af  c20400               RET 0x4
100086b2  33c0                 XOR EAX,EAX
100086b4  5e                   POP ESI
100086b5  c20400               RET 0x4

; ==== FUNCTION FUN_100086b8 entry=100086b8 sig=undefined FUN_100086b8(void)
100086b8  cc                   INT3

; ==== FUNCTION FUN_100086b9 entry=100086b9 sig=undefined FUN_100086b9(void)
100086b9  cc                   INT3

; ==== FUNCTION FUN_100086ba entry=100086ba sig=undefined FUN_100086ba(void)
100086ba  cc                   INT3

; ==== FUNCTION FUN_100086bb entry=100086bb sig=undefined FUN_100086bb(void)
100086bb  cc                   INT3

; ==== FUNCTION FUN_100086bc entry=100086bc sig=undefined FUN_100086bc(void)
100086bc  cc                   INT3

; ==== FUNCTION FUN_100086bd entry=100086bd sig=undefined FUN_100086bd(void)
100086bd  cc                   INT3

; ==== FUNCTION FUN_100086be entry=100086be sig=undefined FUN_100086be(void)
100086be  cc                   INT3

; ==== FUNCTION FUN_100086bf entry=100086bf sig=undefined FUN_100086bf(void)
100086bf  cc                   INT3

; ==== FUNCTION FUN_100086c0 entry=100086c0 sig=undefined FUN_100086c0(void)
100086c0  a1acd30010           MOV EAX,[0x1000d3ac]
100086c5  50                   PUSH EAX
100086c6  ff152cf20010         CALL dword ptr [0x1000f22c]
100086cc  c3                   RET

; ==== FUNCTION FUN_100086cd entry=100086cd sig=undefined FUN_100086cd(void)
100086cd  cc                   INT3

; ==== FUNCTION FUN_100086ce entry=100086ce sig=undefined FUN_100086ce(void)
100086ce  cc                   INT3

; ==== FUNCTION FUN_100086cf entry=100086cf sig=undefined FUN_100086cf(void)
100086cf  cc                   INT3

; ==== FUNCTION terminate entry=100086d0 sig=void __cdecl terminate(void)
100086d0  64a100000000         MOV EAX,FS:[0x0]
100086d6  55                   PUSH EBP
100086d7  8bec                 MOV EBP,ESP
100086d9  6aff                 PUSH -0x1
100086db  6840b70010           PUSH 0x1000b740
100086e0  6834880010           PUSH 0x10008834
100086e5  50                   PUSH EAX
100086e6  64892500000000       MOV dword ptr FS:[0x0],ESP
100086ed  83ec08               SUB ESP,0x8
100086f0  53                   PUSH EBX
100086f1  56                   PUSH ESI
100086f2  57                   PUSH EDI
100086f3  8965e8               MOV dword ptr [EBP + -0x18],ESP
100086f6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100086fd  e82edfffff           CALL 0x10006630
10008702  83786000             CMP dword ptr [EAX + 0x60],0x0
10008706  7421                 JZ 0x10008729
10008708  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000870f  e81cdfffff           CALL 0x10006630
10008714  ff5060               CALL dword ptr [EAX + 0x60]
10008717  eb09                 JMP 0x10008722

; ==== FUNCTION FUN_10008719 entry=10008719 sig=undefined4 __stdcall FUN_10008719(void)
10008719  b801000000           MOV EAX,0x1
1000871e  c3                   RET

; ==== FUNCTION FUN_1000871f entry=1000871f sig=undefined __stdcall FUN_1000871f(void)
1000871f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]

; ==== FUNCTION FUN_10008722 entry=10008722 sig=undefined __stdcall FUN_10008722(void)
10008722  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10008729  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10008730  e810000000           CALL 0x10008745
10008735  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10008738  5f                   POP EDI
10008739  64a300000000         MOV FS:[0x0],EAX
1000873f  5e                   POP ESI
10008740  5b                   POP EBX
10008741  8be5                 MOV ESP,EBP
10008743  5d                   POP EBP
10008744  c3                   RET

; ==== FUNCTION _abort entry=10008745 sig=noreturn void __cdecl _abort(void)
10008745  e906120000           JMP 0x10009950

; ==== FUNCTION FUN_1000874a entry=1000874a sig=undefined __stdcall FUN_1000874a(void)
1000874a  c3                   RET

; ==== FUNCTION FUN_1000874b entry=1000874b sig=undefined FUN_1000874b(void)
1000874b  cc                   INT3

; ==== FUNCTION FUN_1000874c entry=1000874c sig=undefined FUN_1000874c(void)
1000874c  cc                   INT3

; ==== FUNCTION FUN_1000874d entry=1000874d sig=undefined FUN_1000874d(void)
1000874d  cc                   INT3

; ==== FUNCTION FUN_1000874e entry=1000874e sig=undefined FUN_1000874e(void)
1000874e  cc                   INT3

; ==== FUNCTION FUN_1000874f entry=1000874f sig=undefined FUN_1000874f(void)
1000874f  cc                   INT3

; ==== FUNCTION _inconsistency entry=10008750 sig=void __cdecl _inconsistency(void)
10008750  64a100000000         MOV EAX,FS:[0x0]
10008756  55                   PUSH EBP
10008757  8bec                 MOV EBP,ESP
10008759  6aff                 PUSH -0x1
1000875b  6858b70010           PUSH 0x1000b758
10008760  6834880010           PUSH 0x10008834
10008765  50                   PUSH EAX
10008766  64892500000000       MOV dword ptr FS:[0x0],ESP
1000876d  83ec08               SUB ESP,0x8
10008770  53                   PUSH EBX
10008771  56                   PUSH ESI
10008772  57                   PUSH EDI
10008773  8965e8               MOV dword ptr [EBP + -0x18],ESP
10008776  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000877d  a150d10010           MOV EAX,[0x1000d150]
10008782  85c0                 TEST EAX,EAX
10008784  741b                 JZ 0x100087a1
10008786  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000878d  ffd0                 CALL EAX
1000878f  eb09                 JMP 0x1000879a

; ==== FUNCTION FUN_10008791 entry=10008791 sig=undefined4 __stdcall FUN_10008791(void)
10008791  b801000000           MOV EAX,0x1
10008796  c3                   RET

; ==== FUNCTION FUN_10008797 entry=10008797 sig=undefined __stdcall FUN_10008797(void)
10008797  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000879a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100087a1  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100087a8  e810000000           CALL 0x100087bd
100087ad  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100087b0  5f                   POP EDI
100087b1  64a300000000         MOV FS:[0x0],EAX
100087b7  5e                   POP ESI
100087b8  5b                   POP EBX
100087b9  8be5                 MOV ESP,EBP
100087bb  5d                   POP EBP
100087bc  c3                   RET

; ==== FUNCTION terminate entry=100087bd sig=void __cdecl terminate(void)
100087bd  e90effffff           JMP 0x100086d0

; ==== FUNCTION FUN_100087c2 entry=100087c2 sig=undefined __stdcall FUN_100087c2(void)
100087c2  c3                   RET

; ==== FUNCTION FUN_100087c3 entry=100087c3 sig=undefined FUN_100087c3(void)
100087c3  cc                   INT3

; ==== FUNCTION FUN_100087c4 entry=100087c4 sig=undefined FUN_100087c4(void)
100087c4  cc                   INT3

; ==== FUNCTION FUN_100087c5 entry=100087c5 sig=undefined FUN_100087c5(void)
100087c5  cc                   INT3

; ==== FUNCTION FUN_100087c6 entry=100087c6 sig=undefined FUN_100087c6(void)
100087c6  cc                   INT3

; ==== FUNCTION FUN_100087c7 entry=100087c7 sig=undefined FUN_100087c7(void)
100087c7  cc                   INT3

; ==== FUNCTION FUN_100087c8 entry=100087c8 sig=undefined FUN_100087c8(void)
100087c8  cc                   INT3

; ==== FUNCTION FUN_100087c9 entry=100087c9 sig=undefined FUN_100087c9(void)
100087c9  cc                   INT3

; ==== FUNCTION FUN_100087ca entry=100087ca sig=undefined FUN_100087ca(void)
100087ca  cc                   INT3

; ==== FUNCTION FUN_100087cb entry=100087cb sig=undefined FUN_100087cb(void)
100087cb  cc                   INT3

; ==== FUNCTION FUN_100087cc entry=100087cc sig=undefined FUN_100087cc(void)
100087cc  cc                   INT3

; ==== FUNCTION FUN_100087cd entry=100087cd sig=undefined FUN_100087cd(void)
100087cd  cc                   INT3

; ==== FUNCTION FUN_100087ce entry=100087ce sig=undefined FUN_100087ce(void)
100087ce  cc                   INT3

; ==== FUNCTION FUN_100087cf entry=100087cf sig=undefined FUN_100087cf(void)
100087cf  cc                   INT3

; ==== FUNCTION _ValidateRead entry=100087d0 sig=int __cdecl _ValidateRead(void * param_1, uint param_2)
100087d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100087d4  56                   PUSH ESI
100087d5  be01000000           MOV ESI,0x1
100087da  50                   PUSH EAX
100087db  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100087df  51                   PUSH ECX
100087e0  ff1530f20010         CALL dword ptr [0x1000f230]
100087e6  85c0                 TEST EAX,EAX
100087e8  7402                 JZ 0x100087ec
100087ea  33f6                 XOR ESI,ESI
100087ec  8bc6                 MOV EAX,ESI
100087ee  5e                   POP ESI
100087ef  c3                   RET

; ==== FUNCTION _ValidateWrite entry=100087f0 sig=int __cdecl _ValidateWrite(void * param_1, uint param_2)
100087f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100087f4  56                   PUSH ESI
100087f5  be01000000           MOV ESI,0x1
100087fa  50                   PUSH EAX
100087fb  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100087ff  51                   PUSH ECX
10008800  ff1534f20010         CALL dword ptr [0x1000f234]
10008806  85c0                 TEST EAX,EAX
10008808  7402                 JZ 0x1000880c
1000880a  33f6                 XOR ESI,ESI
1000880c  8bc6                 MOV EAX,ESI
1000880e  5e                   POP ESI
1000880f  c3                   RET

; ==== FUNCTION _ValidateExecute entry=10008810 sig=int __cdecl _ValidateExecute(_func_int * param_1)
10008810  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008814  56                   PUSH ESI
10008815  be01000000           MOV ESI,0x1
1000881a  50                   PUSH EAX
1000881b  ff1538f20010         CALL dword ptr [0x1000f238]
10008821  85c0                 TEST EAX,EAX
10008823  7402                 JZ 0x10008827
10008825  33f6                 XOR ESI,ESI
10008827  8bc6                 MOV EAX,ESI
10008829  5e                   POP ESI
1000882a  c3                   RET
; undefined 9 bytes at 1000882b

; ==== FUNCTION FUN_10008834 entry=10008834 sig=undefined4 __cdecl FUN_10008834(int param_1, PVOID param_2, undefined4 param_3)
10008834  55                   PUSH EBP
10008835  8bec                 MOV EBP,ESP
10008837  83ec08               SUB ESP,0x8
1000883a  53                   PUSH EBX
1000883b  56                   PUSH ESI
1000883c  57                   PUSH EDI
1000883d  55                   PUSH EBP
1000883e  fc                   CLD
1000883f  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10008842  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008845  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
1000884c  0f8582000000         JNZ 0x100088d4
10008852  8945f8               MOV dword ptr [EBP + -0x8],EAX
10008855  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10008858  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000885b  8d45f8               LEA EAX,[EBP + -0x8]
1000885e  8943fc               MOV dword ptr [EBX + -0x4],EAX
10008861  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10008864  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10008867  83feff               CMP ESI,-0x1
1000886a  7461                 JZ 0x100088cd
1000886c  8d0c76               LEA ECX,[ESI + ESI*0x2]
1000886f  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
10008874  7445                 JZ 0x100088bb
10008876  56                   PUSH ESI
10008877  55                   PUSH EBP
10008878  8d6b10               LEA EBP,[EBX + 0x10]
1000887b  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
1000887f  5d                   POP EBP
10008880  5e                   POP ESI
10008881  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10008884  0bc0                 OR EAX,EAX
10008886  7433                 JZ 0x100088bb
10008888  783c                 JS 0x100088c6
1000888a  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000888d  53                   PUSH EBX
1000888e  e819cbffff           CALL 0x100053ac
10008893  83c404               ADD ESP,0x4
10008896  8d6b10               LEA EBP,[EBX + 0x10]
10008899  56                   PUSH ESI
1000889a  53                   PUSH EBX
1000889b  e84ecbffff           CALL 0x100053ee
100088a0  83c408               ADD ESP,0x8
100088a3  8d0c76               LEA ECX,[ESI + ESI*0x2]
100088a6  6a01                 PUSH 0x1
100088a8  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
100088ac  e8d1cbffff           CALL 0x10005482
100088b1  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
100088b4  89430c               MOV dword ptr [EBX + 0xc],EAX
100088b7  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
100088bb  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
100088be  8d0c76               LEA ECX,[ESI + ESI*0x2]
100088c1  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
100088c4  eba1                 JMP 0x10008867
100088c6  b800000000           MOV EAX,0x0
100088cb  eb1c                 JMP 0x100088e9
100088cd  b801000000           MOV EAX,0x1
100088d2  eb15                 JMP 0x100088e9
100088d4  55                   PUSH EBP
100088d5  8d6b10               LEA EBP,[EBX + 0x10]
100088d8  6aff                 PUSH -0x1
100088da  53                   PUSH EBX
100088db  e80ecbffff           CALL 0x100053ee
100088e0  83c408               ADD ESP,0x8
100088e3  5d                   POP EBP
100088e4  b801000000           MOV EAX,0x1
100088e9  5d                   POP EBP
100088ea  5f                   POP EDI
100088eb  5e                   POP ESI
100088ec  5b                   POP EBX
100088ed  8be5                 MOV ESP,EBP
100088ef  5d                   POP EBP
100088f0  c3                   RET

; ==== FUNCTION FUN_100088f1 entry=100088f1 sig=undefined __stdcall FUN_100088f1(int param_1)
100088f1  55                   PUSH EBP
100088f2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100088f6  8b29                 MOV EBP,dword ptr [ECX]
100088f8  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
100088fb  50                   PUSH EAX
100088fc  8b4118               MOV EAX,dword ptr [ECX + 0x18]
100088ff  50                   PUSH EAX
10008900  e8e9caffff           CALL 0x100053ee
10008905  83c408               ADD ESP,0x8
10008908  5d                   POP EBP
10008909  c20400               RET 0x4
; undefined 4 bytes at 1000890c

; ==== FUNCTION FID_conflict:_memcpy entry=10008910 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10008910  55                   PUSH EBP
10008911  8bec                 MOV EBP,ESP
10008913  57                   PUSH EDI
10008914  56                   PUSH ESI
10008915  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10008918  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000891b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000891e  3bfe                 CMP EDI,ESI
10008920  760c                 JBE 0x1000892e
10008922  8bc6                 MOV EAX,ESI
10008924  03c1                 ADD EAX,ECX
10008926  3bf8                 CMP EDI,EAX
10008928  0f828e000000         JC 0x100089bc
1000892e  f7c703000000         TEST EDI,0x3
10008934  7552                 JNZ 0x10008988
10008936  8bd1                 MOV EDX,ECX
10008938  83e203               AND EDX,0x3
1000893b  c1e902               SHR ECX,0x2
1000893e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10008940::switchD:
10008940  ff249548890010       JMP dword ptr [EDX*0x4 + 0x10008948]
; undefined 1 bytes at 10008947
switchD_10008940::switchdataD_10008948:
10008948  addr 10008980
1000894c  addr 1000897c
10008950  addr 1000896c
10008954  addr 10008958
switchD_10008940::caseD_3:
10008958  668b06               MOV AX,word ptr [ESI]
1000895b  668907               MOV word ptr [EDI],AX
1000895e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10008961  884702               MOV byte ptr [EDI + 0x2],AL
10008964  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008967  5e                   POP ESI
10008968  5f                   POP EDI
10008969  c9                   LEAVE
1000896a  c3                   RET
; undefined 1 bytes at 1000896b
switchD_10008940::caseD_2:
1000896c  668b06               MOV AX,word ptr [ESI]
1000896f  668907               MOV word ptr [EDI],AX
10008972  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008975  5e                   POP ESI
10008976  5f                   POP EDI
10008977  c9                   LEAVE
10008978  c3                   RET

; ==== FUNCTION FUN_10008979 entry=10008979 sig=undefined4 __stdcall FUN_10008979(void)
10008979  2e8bc0               MOV EAX,EAX
switchD_10008940::caseD_1:
1000897c  8a06                 MOV AL,byte ptr [ESI]
1000897e  8807                 MOV byte ptr [EDI],AL
switchD_10008940::caseD_0:
10008980  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008983  5e                   POP ESI
10008984  5f                   POP EDI
10008985  c9                   LEAVE
10008986  c3                   RET
; undefined 1 bytes at 10008987
10008988  83f90c               CMP ECX,0xc
1000898b  7623                 JBE 0x100089b0
1000898d  8bd7                 MOV EDX,EDI
1000898f  f7da                 NEG EDX
10008991  83e203               AND EDX,0x3
10008994  2bca                 SUB ECX,EDX
10008996  8bc1                 MOV EAX,ECX
10008998  8bca                 MOV ECX,EDX
1000899a  f3a4                 MOVSB.REP ES:EDI,ESI
1000899c  8bc8                 MOV ECX,EAX
1000899e  83e003               AND EAX,0x3
100089a1  c1e902               SHR ECX,0x2
100089a4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100089a6::switchD:
100089a6  ff248548890010       JMP dword ptr [EAX*0x4 + 0x10008948]

; ==== FUNCTION FUN_100089ad entry=100089ad sig=undefined4 __fastcall FUN_100089ad(int param_1)
100089ad  2e8bc0               MOV EAX,EAX
100089b0  f3a4                 MOVSB.REP ES:EDI,ESI
100089b2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100089b5  5e                   POP ESI
100089b6  5f                   POP EDI
100089b7  c9                   LEAVE
100089b8  c3                   RET

; ==== FUNCTION FUN_100089b9 entry=100089b9 sig=undefined4 __fastcall FUN_100089b9(uint param_1, int param_2)
100089b9  2e8bc0               MOV EAX,EAX
100089bc  fd                   STD
100089bd  03f1                 ADD ESI,ECX
100089bf  03f9                 ADD EDI,ECX
100089c1  f7c703000000         TEST EDI,0x3
100089c7  755f                 JNZ 0x10008a28
100089c9  8bd1                 MOV EDX,ECX
100089cb  83e203               AND EDX,0x3
100089ce  83ee04               SUB ESI,0x4
100089d1  83ef04               SUB EDI,0x4
100089d4  c1e902               SHR ECX,0x2
100089d7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100089d9::switchD:
100089d9  ff2495e0890010       JMP dword ptr [EDX*0x4 + 0x100089e0]
switchD_100089d9::switchdataD_100089e0:
100089e0  addr 10008a1e
100089e4  addr 10008a18
100089e8  addr 10008a08
100089ec  addr 100089f0
switchD_100089d9::caseD_3:
100089f0  668b4602             MOV AX,word ptr [ESI + 0x2]
100089f4  66894702             MOV word ptr [EDI + 0x2],AX
100089f8  8a4601               MOV AL,byte ptr [ESI + 0x1]
100089fb  884701               MOV byte ptr [EDI + 0x1],AL
100089fe  fc                   CLD
100089ff  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008a02  5e                   POP ESI
10008a03  5f                   POP EDI
10008a04  c9                   LEAVE
10008a05  c3                   RET

; ==== FUNCTION FUN_10008a06 entry=10008a06 sig=undefined4 __stdcall FUN_10008a06(void)
10008a06  8bc0                 MOV EAX,EAX
switchD_100089d9::caseD_2:
10008a08  668b4602             MOV AX,word ptr [ESI + 0x2]
10008a0c  66894702             MOV word ptr [EDI + 0x2],AX
10008a10  fc                   CLD
10008a11  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008a14  5e                   POP ESI
10008a15  5f                   POP EDI
10008a16  c9                   LEAVE
10008a17  c3                   RET
switchD_100089d9::caseD_1:
10008a18  8a4603               MOV AL,byte ptr [ESI + 0x3]
10008a1b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_100089d9::caseD_0:
10008a1e  fc                   CLD
10008a1f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008a22  5e                   POP ESI
10008a23  5f                   POP EDI
10008a24  c9                   LEAVE
10008a25  c3                   RET

; ==== FUNCTION FUN_10008a26 entry=10008a26 sig=undefined4 __fastcall FUN_10008a26(uint param_1, int param_2)
10008a26  8bc0                 MOV EAX,EAX
10008a28  4e                   DEC ESI
10008a29  4f                   DEC EDI
10008a2a  83f90c               CMP ECX,0xc
10008a2d  7625                 JBE 0x10008a54
10008a2f  f7da                 NEG EDX
10008a31  83e203               AND EDX,0x3
10008a34  2bca                 SUB ECX,EDX
10008a36  8bc1                 MOV EAX,ECX
10008a38  8bca                 MOV ECX,EDX
10008a3a  f3a4                 MOVSB.REP ES:EDI,ESI
10008a3c  8bc8                 MOV ECX,EAX
10008a3e  83e003               AND EAX,0x3
10008a41  83ee03               SUB ESI,0x3
10008a44  83ef03               SUB EDI,0x3
10008a47  c1e902               SHR ECX,0x2
10008a4a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10008a4c::switchD:
10008a4c  ff2485e0890010       JMP dword ptr [EAX*0x4 + 0x100089e0]
; undefined 1 bytes at 10008a53
10008a54  f3a4                 MOVSB.REP ES:EDI,ESI
10008a56  fc                   CLD
10008a57  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008a5a  5e                   POP ESI
10008a5b  5f                   POP EDI
10008a5c  c9                   LEAVE
10008a5d  c3                   RET
; undefined 2 bytes at 10008a5e

; ==== FUNCTION _calloc entry=10008a60 sig=void * __cdecl _calloc(size_t _Count, size_t _Size)
10008a60  53                   PUSH EBX
10008a61  56                   PUSH ESI
10008a62  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10008a66  57                   PUSH EDI
10008a67  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
10008a6c  55                   PUSH EBP
10008a6d  83fee0               CMP ESI,-0x20
10008a70  7711                 JA 0x10008a83
10008a72  85f6                 TEST ESI,ESI
10008a74  7408                 JZ 0x10008a7e
10008a76  83c60f               ADD ESI,0xf
10008a79  83e6f0               AND ESI,0xfffffff0
10008a7c  eb05                 JMP 0x10008a83
10008a7e  be10000000           MOV ESI,0x10
10008a83  8b1ddcf10010         MOV EBX,dword ptr [0x1000f1dc]
10008a89  33ed                 XOR EBP,EBP
10008a8b  83fee0               CMP ESI,-0x20
10008a8e  7753                 JA 0x10008ae3
10008a90  3b354cd10010         CMP ESI,dword ptr [0x1000d14c]
10008a96  773a                 JA 0x10008ad2
10008a98  6a09                 PUSH 0x9
10008a9a  e841ceffff           CALL 0x100058e0
10008a9f  83c404               ADD ESP,0x4
10008aa2  8bc6                 MOV EAX,ESI
10008aa4  c1e804               SHR EAX,0x4
10008aa7  50                   PUSH EAX
10008aa8  e8b3f6ffff           CALL 0x10008160
10008aad  83c404               ADD ESP,0x4
10008ab0  8be8                 MOV EBP,EAX
10008ab2  6a09                 PUSH 0x9
10008ab4  e897ceffff           CALL 0x10005950
10008ab9  83c404               ADD ESP,0x4
10008abc  85ed                 TEST EBP,EBP
10008abe  7416                 JZ 0x10008ad6
10008ac0  8bfd                 MOV EDI,EBP
10008ac2  33c0                 XOR EAX,EAX
10008ac4  8bce                 MOV ECX,ESI
10008ac6  c1e902               SHR ECX,0x2
10008ac9  f3ab                 STOSD.REP ES:EDI
10008acb  8bce                 MOV ECX,ESI
10008acd  83e103               AND ECX,0x3
10008ad0  f3aa                 STOSB.REP ES:EDI
10008ad2  85ed                 TEST EBP,EBP
10008ad4  752e                 JNZ 0x10008b04
10008ad6  56                   PUSH ESI
10008ad7  a1d4e40010           MOV EAX,[0x1000e4d4]
10008adc  6a08                 PUSH 0x8
10008ade  50                   PUSH EAX
10008adf  ffd3                 CALL EBX
10008ae1  8be8                 MOV EBP,EAX
10008ae3  85ed                 TEST EBP,EBP
10008ae5  751d                 JNZ 0x10008b04
10008ae7  833de8d1001000       CMP dword ptr [0x1000d1e8],0x0
10008aee  7414                 JZ 0x10008b04
10008af0  56                   PUSH ESI
10008af1  e86ac5ffff           CALL 0x10005060
10008af6  83c404               ADD ESP,0x4
10008af9  85c0                 TEST EAX,EAX
10008afb  758c                 JNZ 0x10008a89
10008afd  33c0                 XOR EAX,EAX
10008aff  5d                   POP EBP
10008b00  5f                   POP EDI
10008b01  5e                   POP ESI
10008b02  5b                   POP EBX
10008b03  c3                   RET
10008b04  8bc5                 MOV EAX,EBP
10008b06  5d                   POP EBP
10008b07  5f                   POP EDI
10008b08  5e                   POP ESI
10008b09  5b                   POP EBX
10008b0a  c3                   RET
; undefined 5 bytes at 10008b0b

; ==== FUNCTION __alloc_osfhnd entry=10008b10 sig=int __cdecl __alloc_osfhnd(void)
10008b10  83ec04               SUB ESP,0x4
10008b13  53                   PUSH EBX
10008b14  56                   PUSH ESI
10008b15  57                   PUSH EDI
10008b16  bbffffffff           MOV EBX,0xffffffff
10008b1b  55                   PUSH EBP
10008b1c  33ff                 XOR EDI,EDI
10008b1e  6a12                 PUSH 0x12
10008b20  bed0e30010           MOV ESI,0x1000e3d0
10008b25  e8b6cdffff           CALL 0x100058e0
10008b2a  897c2414             MOV dword ptr [ESP + 0x14],EDI
10008b2e  83c404               ADD ESP,0x4
10008b31  8b2e                 MOV EBP,dword ptr [ESI]
10008b33  85ed                 TEST EBP,EBP
10008b35  0f849a000000         JZ 0x10008bd5
10008b3b  8d8580040000         LEA EAX,[EBP + 0x480]
10008b41  3bc5                 CMP EAX,EBP
10008b43  7673                 JBE 0x10008bb8
10008b45  f6450401             TEST byte ptr [EBP + 0x4],0x1
10008b49  7547                 JNZ 0x10008b92
10008b4b  837d0800             CMP dword ptr [EBP + 0x8],0x0
10008b4f  7527                 JNZ 0x10008b78
10008b51  6a11                 PUSH 0x11
10008b53  e888cdffff           CALL 0x100058e0
10008b58  83c404               ADD ESP,0x4
10008b5b  837d0800             CMP dword ptr [EBP + 0x8],0x0
10008b5f  750d                 JNZ 0x10008b6e
10008b61  8d450c               LEA EAX,[EBP + 0xc]
10008b64  50                   PUSH EAX
10008b65  ff15acf10010         CALL dword ptr [0x1000f1ac]
10008b6b  ff4508               INC dword ptr [EBP + 0x8]
10008b6e  6a11                 PUSH 0x11
10008b70  e8dbcdffff           CALL 0x10005950
10008b75  83c404               ADD ESP,0x4
10008b78  8d450c               LEA EAX,[EBP + 0xc]
10008b7b  50                   PUSH EAX
10008b7c  ff15b4f10010         CALL dword ptr [0x1000f1b4]
10008b82  f6450401             TEST byte ptr [EBP + 0x4],0x1
10008b86  741a                 JZ 0x10008ba2
10008b88  8d450c               LEA EAX,[EBP + 0xc]
10008b8b  50                   PUSH EAX
10008b8c  ff15b8f10010         CALL dword ptr [0x1000f1b8]
10008b92  83c524               ADD EBP,0x24
10008b95  8b06                 MOV EAX,dword ptr [ESI]
10008b97  0580040000           ADD EAX,0x480
10008b9c  3bc5                 CMP EAX,EBP
10008b9e  77a5                 JA 0x10008b45
10008ba0  eb16                 JMP 0x10008bb8
10008ba2  8bc5                 MOV EAX,EBP
10008ba4  b924000000           MOV ECX,0x24
10008ba9  c74500ffffffff       MOV dword ptr [EBP],0xffffffff
10008bb0  2b06                 SUB EAX,dword ptr [ESI]
10008bb2  99                   CDQ
10008bb3  f7f9                 IDIV ECX
10008bb5  8d1c07               LEA EBX,[EDI + EAX*0x1]
10008bb8  83fbff               CMP EBX,-0x1
10008bbb  757d                 JNZ 0x10008c3a
10008bbd  83c720               ADD EDI,0x20
10008bc0  83c604               ADD ESI,0x4
10008bc3  ff442410             INC dword ptr [ESP + 0x10]
10008bc7  81fed0e40010         CMP ESI,0x1000e4d0
10008bcd  0f825effffff         JC 0x10008b31
10008bd3  eb65                 JMP 0x10008c3a
10008bd5  6880040000           PUSH 0x480
10008bda  e871dbffff           CALL 0x10006750
10008bdf  83c404               ADD ESP,0x4
10008be2  85c0                 TEST EAX,EAX
10008be4  7454                 JZ 0x10008c3a
10008be6  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10008bea  8d9080040000         LEA EDX,[EAX + 0x480]
10008bf0  8305d0e4001020       ADD dword ptr [0x1000e4d0],0x20
10008bf7  8d348dd0e30010       LEA ESI,[ECX*0x4 + 0x1000e3d0]
10008bfe  3bd0                 CMP EDX,EAX
10008c00  8906                 MOV dword ptr [ESI],EAX
10008c02  7626                 JBE 0x10008c2a
10008c04  33d2                 XOR EDX,EDX
10008c06  bb0a000000           MOV EBX,0xa
10008c0b  885004               MOV byte ptr [EAX + 0x4],DL
10008c0e  83c024               ADD EAX,0x24
10008c11  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10008c18  8858e1               MOV byte ptr [EAX + -0x1f],BL
10008c1b  8950e4               MOV dword ptr [EAX + -0x1c],EDX
10008c1e  8b0e                 MOV ECX,dword ptr [ESI]
10008c20  81c180040000         ADD ECX,0x480
10008c26  3bc8                 CMP ECX,EAX
10008c28  77e1                 JA 0x10008c0b
10008c2a  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10008c2e  c1e305               SHL EBX,0x5
10008c31  53                   PUSH EBX
10008c32  e8b9010000           CALL 0x10008df0
10008c37  83c404               ADD ESP,0x4
10008c3a  6a12                 PUSH 0x12
10008c3c  e80fcdffff           CALL 0x10005950
10008c41  83c404               ADD ESP,0x4
10008c44  8bc3                 MOV EAX,EBX
10008c46  5d                   POP EBP
10008c47  5f                   POP EDI
10008c48  5e                   POP ESI
10008c49  5b                   POP EBX
10008c4a  83c404               ADD ESP,0x4
10008c4d  c3                   RET
; undefined 2 bytes at 10008c4e

; ==== FUNCTION __set_osfhnd entry=10008c50 sig=int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
10008c50  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008c54  53                   PUSH EBX
10008c55  56                   PUSH ESI
10008c56  390dd0e40010         CMP dword ptr [0x1000e4d0],ECX
10008c5c  57                   PUSH EDI
10008c5d  7676                 JBE 0x10008cd5
10008c5f  8bc1                 MOV EAX,ECX
10008c61  83e0e7               AND EAX,0xffffffe7
10008c64  c1f803               SAR EAX,0x3
10008c67  8db8d0e30010         LEA EDI,[EAX + 0x1000e3d0]
10008c6d  8bc1                 MOV EAX,ECX
10008c6f  83e01f               AND EAX,0x1f
10008c72  8b17                 MOV EDX,dword ptr [EDI]
10008c74  c1e002               SHL EAX,0x2
10008c77  8d34c0               LEA ESI,[EAX + EAX*0x8]
10008c7a  833c32ff             CMP dword ptr [EDX + ESI*0x1],-0x1
10008c7e  7555                 JNZ 0x10008cd5
10008c80  833d40c1001001       CMP dword ptr [0x1000c140],0x1
10008c87  753d                 JNZ 0x10008cc6
10008c89  85c9                 TEST ECX,ECX
10008c8b  740c                 JZ 0x10008c99
10008c8d  83f901               CMP ECX,0x1
10008c90  7416                 JZ 0x10008ca8
10008c92  83f902               CMP ECX,0x2
10008c95  7420                 JZ 0x10008cb7
10008c97  eb2d                 JMP 0x10008cc6
10008c99  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10008c9d  53                   PUSH EBX
10008c9e  6af6                 PUSH -0xa
10008ca0  ff15e4f10010         CALL dword ptr [0x1000f1e4]
10008ca6  eb22                 JMP 0x10008cca
10008ca8  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10008cac  53                   PUSH EBX
10008cad  6af5                 PUSH -0xb
10008caf  ff15e4f10010         CALL dword ptr [0x1000f1e4]
10008cb5  eb13                 JMP 0x10008cca
10008cb7  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10008cbb  53                   PUSH EBX
10008cbc  6af4                 PUSH -0xc
10008cbe  ff15e4f10010         CALL dword ptr [0x1000f1e4]
10008cc4  eb04                 JMP 0x10008cca
10008cc6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10008cca  8b07                 MOV EAX,dword ptr [EDI]
10008ccc  5f                   POP EDI
10008ccd  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
10008cd0  33c0                 XOR EAX,EAX
10008cd2  5e                   POP ESI
10008cd3  5b                   POP EBX
10008cd4  c3                   RET
10008cd5  e896e1ffff           CALL 0x10006e70
10008cda  c70009000000         MOV dword ptr [EAX],0x9
10008ce0  e89be1ffff           CALL 0x10006e80
10008ce5  5f                   POP EDI
10008ce6  c70000000000         MOV dword ptr [EAX],0x0
10008cec  b8ffffffff           MOV EAX,0xffffffff
10008cf1  5e                   POP ESI
10008cf2  5b                   POP EBX
10008cf3  c3                   RET
; undefined 12 bytes at 10008cf4

; ==== FUNCTION __free_osfhnd entry=10008d00 sig=int __cdecl __free_osfhnd(int param_1)
10008d00  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008d04  56                   PUSH ESI
10008d05  57                   PUSH EDI
10008d06  390dd0e40010         CMP dword ptr [0x1000e4d0],ECX
10008d0c  7665                 JBE 0x10008d73
10008d0e  8bc1                 MOV EAX,ECX
10008d10  83e0e7               AND EAX,0xffffffe7
10008d13  c1f803               SAR EAX,0x3
10008d16  8db8d0e30010         LEA EDI,[EAX + 0x1000e3d0]
10008d1c  8bc1                 MOV EAX,ECX
10008d1e  83e01f               AND EAX,0x1f
10008d21  c1e002               SHL EAX,0x2
10008d24  8d34c0               LEA ESI,[EAX + EAX*0x8]
10008d27  8b07                 MOV EAX,dword ptr [EDI]
10008d29  03c6                 ADD EAX,ESI
10008d2b  f6400401             TEST byte ptr [EAX + 0x4],0x1
10008d2f  7442                 JZ 0x10008d73
10008d31  8338ff               CMP dword ptr [EAX],-0x1
10008d34  743d                 JZ 0x10008d73
10008d36  833d40c1001001       CMP dword ptr [0x1000c140],0x1
10008d3d  7526                 JNZ 0x10008d65
10008d3f  85c9                 TEST ECX,ECX
10008d41  740c                 JZ 0x10008d4f
10008d43  83f901               CMP ECX,0x1
10008d46  740d                 JZ 0x10008d55
10008d48  83f902               CMP ECX,0x2
10008d4b  740e                 JZ 0x10008d5b
10008d4d  eb16                 JMP 0x10008d65
10008d4f  6a00                 PUSH 0x0
10008d51  6af6                 PUSH -0xa
10008d53  eb0a                 JMP 0x10008d5f
10008d55  6a00                 PUSH 0x0
10008d57  6af5                 PUSH -0xb
10008d59  eb04                 JMP 0x10008d5f
10008d5b  6a00                 PUSH 0x0
10008d5d  6af4                 PUSH -0xc
10008d5f  ff15e4f10010         CALL dword ptr [0x1000f1e4]
10008d65  8b07                 MOV EAX,dword ptr [EDI]
10008d67  5f                   POP EDI
10008d68  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
10008d6f  33c0                 XOR EAX,EAX
10008d71  5e                   POP ESI
10008d72  c3                   RET
10008d73  e8f8e0ffff           CALL 0x10006e70
10008d78  c70009000000         MOV dword ptr [EAX],0x9
10008d7e  e8fde0ffff           CALL 0x10006e80
10008d83  5f                   POP EDI
10008d84  c70000000000         MOV dword ptr [EAX],0x0
10008d8a  b8ffffffff           MOV EAX,0xffffffff
10008d8f  5e                   POP ESI
10008d90  c3                   RET
; undefined 15 bytes at 10008d91

; ==== FUNCTION __get_osfhandle entry=10008da0 sig=intptr_t __cdecl __get_osfhandle(int _FileHandle)
10008da0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008da4  3b0dd0e40010         CMP ECX,dword ptr [0x1000e4d0]
10008daa  7322                 JNC 0x10008dce
10008dac  8bc1                 MOV EAX,ECX
10008dae  83e11f               AND ECX,0x1f
10008db1  c1e102               SHL ECX,0x2
10008db4  83e0e7               AND EAX,0xffffffe7
10008db7  c1f803               SAR EAX,0x3
10008dba  8d14c9               LEA EDX,[ECX + ECX*0x8]
10008dbd  8b80d0e30010         MOV EAX,dword ptr [EAX + 0x1000e3d0]
10008dc3  03c2                 ADD EAX,EDX
10008dc5  f6400401             TEST byte ptr [EAX + 0x4],0x1
10008dc9  7403                 JZ 0x10008dce
10008dcb  8b00                 MOV EAX,dword ptr [EAX]
10008dcd  c3                   RET
10008dce  e89de0ffff           CALL 0x10006e70
10008dd3  c70009000000         MOV dword ptr [EAX],0x9
10008dd9  e8a2e0ffff           CALL 0x10006e80
10008dde  c70000000000         MOV dword ptr [EAX],0x0
10008de4  b8ffffffff           MOV EAX,0xffffffff
10008de9  c3                   RET
; undefined 6 bytes at 10008dea

; ==== FUNCTION __lock_fhandle entry=10008df0 sig=int __cdecl __lock_fhandle(int _Filehandle)
10008df0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008df4  53                   PUSH EBX
10008df5  56                   PUSH ESI
10008df6  8bc8                 MOV ECX,EAX
10008df8  57                   PUSH EDI
10008df9  83e1e7               AND ECX,0xffffffe7
10008dfc  c1f903               SAR ECX,0x3
10008dff  83e01f               AND EAX,0x1f
10008e02  c1e002               SHL EAX,0x2
10008e05  8db9d0e30010         LEA EDI,[ECX + 0x1000e3d0]
10008e0b  8d34c0               LEA ESI,[EAX + EAX*0x8]
10008e0e  8b1f                 MOV EBX,dword ptr [EDI]
10008e10  03de                 ADD EBX,ESI
10008e12  837b0800             CMP dword ptr [EBX + 0x8],0x0
10008e16  7527                 JNZ 0x10008e3f
10008e18  6a11                 PUSH 0x11
10008e1a  e8c1caffff           CALL 0x100058e0
10008e1f  83c404               ADD ESP,0x4
10008e22  837b0800             CMP dword ptr [EBX + 0x8],0x0
10008e26  750d                 JNZ 0x10008e35
10008e28  8d430c               LEA EAX,[EBX + 0xc]
10008e2b  50                   PUSH EAX
10008e2c  ff15acf10010         CALL dword ptr [0x1000f1ac]
10008e32  ff4308               INC dword ptr [EBX + 0x8]
10008e35  6a11                 PUSH 0x11
10008e37  e814cbffff           CALL 0x10005950
10008e3c  83c404               ADD ESP,0x4
10008e3f  8b07                 MOV EAX,dword ptr [EDI]
10008e41  03c6                 ADD EAX,ESI
10008e43  83c00c               ADD EAX,0xc
10008e46  50                   PUSH EAX
10008e47  ff15b4f10010         CALL dword ptr [0x1000f1b4]
10008e4d  5f                   POP EDI
10008e4e  5e                   POP ESI
10008e4f  5b                   POP EBX
10008e50  c3                   RET
; undefined 15 bytes at 10008e51

; ==== FUNCTION __unlock_fhandle entry=10008e60 sig=void __cdecl __unlock_fhandle(int _Filehandle)
10008e60  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008e64  8bc1                 MOV EAX,ECX
10008e66  83e11f               AND ECX,0x1f
10008e69  c1e102               SHL ECX,0x2
10008e6c  83e0e7               AND EAX,0xffffffe7
10008e6f  c1f803               SAR EAX,0x3
10008e72  8d14c9               LEA EDX,[ECX + ECX*0x8]
10008e75  8b80d0e30010         MOV EAX,dword ptr [EAX + 0x1000e3d0]
10008e7b  03c2                 ADD EAX,EDX
10008e7d  83c00c               ADD EAX,0xc
10008e80  50                   PUSH EAX
10008e81  ff15b8f10010         CALL dword ptr [0x1000f1b8]
10008e87  c3                   RET
; undefined 8 bytes at 10008e88

; ==== FUNCTION __commit entry=10008e90 sig=int __cdecl __commit(int _FileHandle)
10008e90  53                   PUSH EBX
10008e91  56                   PUSH ESI
10008e92  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10008e96  57                   PUSH EDI
10008e97  3b35d0e40010         CMP ESI,dword ptr [0x1000e4d0]
10008e9d  737f                 JNC 0x10008f1e
10008e9f  8bc6                 MOV EAX,ESI
10008ea1  83e0e7               AND EAX,0xffffffe7
10008ea4  c1f803               SAR EAX,0x3
10008ea7  8d98d0e30010         LEA EBX,[EAX + 0x1000e3d0]
10008ead  8bc6                 MOV EAX,ESI
10008eaf  83e01f               AND EAX,0x1f
10008eb2  8b0b                 MOV ECX,dword ptr [EBX]
10008eb4  c1e002               SHL EAX,0x2
10008eb7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
10008eba  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
10008ebf  745d                 JZ 0x10008f1e
10008ec1  56                   PUSH ESI
10008ec2  e829ffffff           CALL 0x10008df0
10008ec7  83c404               ADD ESP,0x4
10008eca  8b03                 MOV EAX,dword ptr [EBX]
10008ecc  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
10008ed1  742c                 JZ 0x10008eff
10008ed3  56                   PUSH ESI
10008ed4  bf00000000           MOV EDI,0x0
10008ed9  e8c2feffff           CALL 0x10008da0
10008ede  83c404               ADD ESP,0x4
10008ee1  50                   PUSH EAX
10008ee2  ff158cf10010         CALL dword ptr [0x1000f18c]
10008ee8  85c0                 TEST EAX,EAX
10008eea  7508                 JNZ 0x10008ef4
10008eec  ff1594f10010         CALL dword ptr [0x1000f194]
10008ef2  8bf8                 MOV EDI,EAX
10008ef4  85ff                 TEST EDI,EDI
10008ef6  7417                 JZ 0x10008f0f
10008ef8  e883dfffff           CALL 0x10006e80
10008efd  8938                 MOV dword ptr [EAX],EDI
10008eff  bfffffffff           MOV EDI,0xffffffff
10008f04  e867dfffff           CALL 0x10006e70
10008f09  c70009000000         MOV dword ptr [EAX],0x9
10008f0f  56                   PUSH ESI
10008f10  e84bffffff           CALL 0x10008e60
10008f15  83c404               ADD ESP,0x4
10008f18  8bc7                 MOV EAX,EDI
10008f1a  5f                   POP EDI
10008f1b  5e                   POP ESI
10008f1c  5b                   POP EBX
10008f1d  c3                   RET
10008f1e  e84ddfffff           CALL 0x10006e70
10008f23  5f                   POP EDI
10008f24  c70009000000         MOV dword ptr [EAX],0x9
10008f2a  b8ffffffff           MOV EAX,0xffffffff
10008f2f  5e                   POP ESI
10008f30  5b                   POP EBX
10008f31  c3                   RET
; undefined 14 bytes at 10008f32

; ==== FUNCTION __write entry=10008f40 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
10008f40  56                   PUSH ESI
10008f41  57                   PUSH EDI
10008f42  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10008f46  3935d0e40010         CMP dword ptr [0x1000e4d0],ESI
10008f4c  764c                 JBE 0x10008f9a
10008f4e  8bc6                 MOV EAX,ESI
10008f50  8bce                 MOV ECX,ESI
10008f52  83e0e7               AND EAX,0xffffffe7
10008f55  83e11f               AND ECX,0x1f
10008f58  c1f803               SAR EAX,0x3
10008f5b  c1e102               SHL ECX,0x2
10008f5e  8b90d0e30010         MOV EDX,dword ptr [EAX + 0x1000e3d0]
10008f64  8d04c9               LEA EAX,[ECX + ECX*0x8]
10008f67  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
10008f6c  742c                 JZ 0x10008f9a
10008f6e  56                   PUSH ESI
10008f6f  e87cfeffff           CALL 0x10008df0
10008f74  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10008f78  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10008f7c  83c404               ADD ESP,0x4
10008f7f  50                   PUSH EAX
10008f80  51                   PUSH ECX
10008f81  56                   PUSH ESI
10008f82  e839000000           CALL 0x10008fc0
10008f87  83c40c               ADD ESP,0xc
10008f8a  8bf8                 MOV EDI,EAX
10008f8c  56                   PUSH ESI
10008f8d  e8cefeffff           CALL 0x10008e60
10008f92  83c404               ADD ESP,0x4
10008f95  8bc7                 MOV EAX,EDI
10008f97  5f                   POP EDI
10008f98  5e                   POP ESI
10008f99  c3                   RET
10008f9a  e8d1deffff           CALL 0x10006e70
10008f9f  c70009000000         MOV dword ptr [EAX],0x9
10008fa5  e8d6deffff           CALL 0x10006e80
10008faa  5f                   POP EDI
10008fab  c70000000000         MOV dword ptr [EAX],0x0
10008fb1  b8ffffffff           MOV EAX,0xffffffff
10008fb6  5e                   POP ESI
10008fb7  c3                   RET
; undefined 8 bytes at 10008fb8

; ==== FUNCTION __write_lk entry=10008fc0 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
10008fc0  81ec18040000         SUB ESP,0x418
10008fc6  53                   PUSH EBX
10008fc7  56                   PUSH ESI
10008fc8  57                   PUSH EDI
10008fc9  55                   PUSH EBP
10008fca  33ff                 XOR EDI,EDI
10008fcc  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
10008fd3  897c2420             MOV dword ptr [ESP + 0x20],EDI
10008fd7  3bef                 CMP EBP,EDI
10008fd9  750d                 JNZ 0x10008fe8
10008fdb  33c0                 XOR EAX,EAX
10008fdd  5d                   POP EBP
10008fde  5f                   POP EDI
10008fdf  5e                   POP ESI
10008fe0  5b                   POP EBX
10008fe1  81c418040000         ADD ESP,0x418
10008fe7  c3                   RET
10008fe8  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
10008fef  8bc2                 MOV EAX,EDX
10008ff1  83e0e7               AND EAX,0xffffffe7
10008ff4  c1f803               SAR EAX,0x3
10008ff7  05d0e30010           ADD EAX,0x1000e3d0
10008ffc  89442418             MOV dword ptr [ESP + 0x18],EAX
10009000  8bc2                 MOV EAX,EDX
10009002  83e01f               AND EAX,0x1f
10009005  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10009009  c1e002               SHL EAX,0x2
1000900c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
1000900f  8b03                 MOV EAX,dword ptr [EBX]
10009011  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10009015  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
1000901a  740d                 JZ 0x10009029
1000901c  6a02                 PUSH 0x2
1000901e  6a00                 PUSH 0x0
10009020  52                   PUSH EDX
10009021  e84a090000           CALL 0x10009970
10009026  83c40c               ADD ESP,0xc
10009029  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000902d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009031  0308                 ADD ECX,dword ptr [EAX]
10009033  f6410480             TEST byte ptr [ECX + 0x4],0x80
10009037  0f8488000000         JZ 0x100090c5
1000903d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10009045  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
1000904c  8bc3                 MOV EAX,EBX
1000904e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10009055  3bc5                 CMP EAX,EBP
10009057  0f83a1000000         JNC 0x100090fe
1000905d  8d742424             LEA ESI,[ESP + 0x24]
10009061  8bc3                 MOV EAX,EBX
10009063  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000906a  3bc5                 CMP EAX,EBP
1000906c  731e                 JNC 0x1000908c
1000906e  8a03                 MOV AL,byte ptr [EBX]
10009070  43                   INC EBX
10009071  3c0a                 CMP AL,0xa
10009073  7505                 JNZ 0x1000907a
10009075  c6060d               MOV byte ptr [ESI],0xd
10009078  47                   INC EDI
10009079  46                   INC ESI
1000907a  8806                 MOV byte ptr [ESI],AL
1000907c  46                   INC ESI
1000907d  8bc6                 MOV EAX,ESI
1000907f  8d4c2424             LEA ECX,[ESP + 0x24]
10009083  2bc1                 SUB EAX,ECX
10009085  3d00040000           CMP EAX,0x400
1000908a  7cd5                 JL 0x10009061
1000908c  8d442424             LEA EAX,[ESP + 0x24]
10009090  6a00                 PUSH 0x0
10009092  2bf0                 SUB ESI,EAX
10009094  8d4c2428             LEA ECX,[ESP + 0x28]
10009098  8d442418             LEA EAX,[ESP + 0x18]
1000909c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100090a0  50                   PUSH EAX
100090a1  56                   PUSH ESI
100090a2  51                   PUSH ECX
100090a3  8b02                 MOV EAX,dword ptr [EDX]
100090a5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100090a9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
100090ac  52                   PUSH EDX
100090ad  ff1524f20010         CALL dword ptr [0x1000f224]
100090b3  85c0                 TEST EAX,EAX
100090b5  743d                 JZ 0x100090f4
100090b7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100090bb  01442420             ADD dword ptr [ESP + 0x20],EAX
100090bf  3bc6                 CMP EAX,ESI
100090c1  7d89                 JGE 0x1000904c
100090c3  eb39                 JMP 0x100090fe
100090c5  8d442414             LEA EAX,[ESP + 0x14]
100090c9  6a00                 PUSH 0x0
100090cb  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
100090d2  50                   PUSH EAX
100090d3  55                   PUSH EBP
100090d4  8b09                 MOV ECX,dword ptr [ECX]
100090d6  52                   PUSH EDX
100090d7  51                   PUSH ECX
100090d8  ff1524f20010         CALL dword ptr [0x1000f224]
100090de  85c0                 TEST EAX,EAX
100090e0  7412                 JZ 0x100090f4
100090e2  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100090ea  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100090ee  89442420             MOV dword ptr [ESP + 0x20],EAX
100090f2  eb0a                 JMP 0x100090fe
100090f4  ff1594f10010         CALL dword ptr [0x1000f194]
100090fa  89442410             MOV dword ptr [ESP + 0x10],EAX
100090fe  837c242000           CMP dword ptr [ESP + 0x20],0x0
10009103  0f85a1000000         JNZ 0x100091aa
10009109  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000910e  744a                 JZ 0x1000915a
10009110  837c241005           CMP dword ptr [ESP + 0x10],0x5
10009115  7526                 JNZ 0x1000913d
10009117  e854ddffff           CALL 0x10006e70
1000911c  c70009000000         MOV dword ptr [EAX],0x9
10009122  e859ddffff           CALL 0x10006e80
10009127  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000912b  5d                   POP EBP
1000912c  5f                   POP EDI
1000912d  8908                 MOV dword ptr [EAX],ECX
1000912f  b8ffffffff           MOV EAX,0xffffffff
10009134  5e                   POP ESI
10009135  5b                   POP EBX
10009136  81c418040000         ADD ESP,0x418
1000913c  c3                   RET
1000913d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10009141  51                   PUSH ECX
10009142  e8a9dcffff           CALL 0x10006df0
10009147  83c404               ADD ESP,0x4
1000914a  b8ffffffff           MOV EAX,0xffffffff
1000914f  5d                   POP EBP
10009150  5f                   POP EDI
10009151  5e                   POP ESI
10009152  5b                   POP EBX
10009153  81c418040000         ADD ESP,0x418
10009159  c3                   RET
1000915a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000915e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009162  8b10                 MOV EDX,dword ptr [EAX]
10009164  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
10009169  7419                 JZ 0x10009184
1000916b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
10009172  80381a               CMP byte ptr [EAX],0x1a
10009175  750d                 JNZ 0x10009184
10009177  33c0                 XOR EAX,EAX
10009179  5d                   POP EBP
1000917a  5f                   POP EDI
1000917b  5e                   POP ESI
1000917c  5b                   POP EBX
1000917d  81c418040000         ADD ESP,0x418
10009183  c3                   RET
10009184  e8e7dcffff           CALL 0x10006e70
10009189  c7001c000000         MOV dword ptr [EAX],0x1c
1000918f  e8ecdcffff           CALL 0x10006e80
10009194  5d                   POP EBP
10009195  c70000000000         MOV dword ptr [EAX],0x0
1000919b  b8ffffffff           MOV EAX,0xffffffff
100091a0  5f                   POP EDI
100091a1  5e                   POP ESI
100091a2  5b                   POP EBX
100091a3  81c418040000         ADD ESP,0x418
100091a9  c3                   RET
100091aa  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100091ae  5d                   POP EBP
100091af  2bc7                 SUB EAX,EDI
100091b1  5f                   POP EDI
100091b2  5e                   POP ESI
100091b3  5b                   POP EBX
100091b4  81c418040000         ADD ESP,0x418
100091ba  c3                   RET
; undefined 5 bytes at 100091bb

; ==== FUNCTION __sopen entry=100091c0 sig=int __cdecl __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)
100091c0  83ec1c               SUB ESP,0x1c
100091c3  33c0                 XOR EAX,EAX
100091c5  89442414             MOV dword ptr [ESP + 0x14],EAX
100091c9  53                   PUSH EBX
100091ca  c74424140c000000     MOV dword ptr [ESP + 0x14],0xc
100091d2  56                   PUSH ESI
100091d3  57                   PUSH EDI
100091d4  8b742430             MOV ESI,dword ptr [ESP + 0x30]
100091d8  55                   PUSH EBP
100091d9  f7c680000000         TEST ESI,0x80
100091df  7408                 JZ 0x100091e9
100091e1  b310                 MOV BL,0x10
100091e3  89442428             MOV dword ptr [ESP + 0x28],EAX
100091e7  eb0a                 JMP 0x100091f3
100091e9  c744242801000000     MOV dword ptr [ESP + 0x28],0x1
100091f1  32db                 XOR BL,BL
100091f3  f7c600800000         TEST ESI,0x8000
100091f9  7517                 JNZ 0x10009212
100091fb  f7c600400000         TEST ESI,0x4000
10009201  750c                 JNZ 0x1000920f
10009203  813d20d2001000800000 CMP dword ptr [0x1000d220],0x8000
1000920d  7403                 JZ 0x10009212
1000920f  80cb80               OR BL,0x80
10009212  8bc6                 MOV EAX,ESI
10009214  83e003               AND EAX,0x3
10009217  742d                 JZ 0x10009246
10009219  83f801               CMP EAX,0x1
1000921c  7432                 JZ 0x10009250
1000921e  83f802               CMP EAX,0x2
10009221  7437                 JZ 0x1000925a
10009223  e848dcffff           CALL 0x10006e70
10009228  c70016000000         MOV dword ptr [EAX],0x16
1000922e  e84ddcffff           CALL 0x10006e80
10009233  5d                   POP EBP
10009234  c70000000000         MOV dword ptr [EAX],0x0
1000923a  b8ffffffff           MOV EAX,0xffffffff
1000923f  5f                   POP EDI
10009240  5e                   POP ESI
10009241  5b                   POP EBX
10009242  83c41c               ADD ESP,0x1c
10009245  c3                   RET
10009246  c744241800000080     MOV dword ptr [ESP + 0x18],0x80000000
1000924e  eb12                 JMP 0x10009262
10009250  c744241800000040     MOV dword ptr [ESP + 0x18],0x40000000
10009258  eb08                 JMP 0x10009262
1000925a  c7442418000000c0     MOV dword ptr [ESP + 0x18],0xc0000000
10009262  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10009266  83e810               SUB EAX,0x10
10009269  83f830               CMP EAX,0x30
1000926c  770f                 JA 0x1000927d
1000926e  33c9                 XOR ECX,ECX
10009270  8a88e8950010         MOV CL,byte ptr [EAX + 0x100095e8]
switchD_10009276::switchD:
10009276  ff248dd4950010       JMP dword ptr [ECX*0x4 + 0x100095d4]
switchD_10009276::caseD_11:
1000927d  e8eedbffff           CALL 0x10006e70
10009282  c70016000000         MOV dword ptr [EAX],0x16
10009288  e8f3dbffff           CALL 0x10006e80
1000928d  5d                   POP EBP
1000928e  c70000000000         MOV dword ptr [EAX],0x0
10009294  b8ffffffff           MOV EAX,0xffffffff
10009299  5f                   POP EDI
1000929a  5e                   POP ESI
1000929b  5b                   POP EBX
1000929c  83c41c               ADD ESP,0x1c
1000929f  c3                   RET
switchD_10009276::caseD_10:
100092a0  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
100092a8  eb1c                 JMP 0x100092c6
switchD_10009276::caseD_20:
100092aa  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
100092b2  eb12                 JMP 0x100092c6
switchD_10009276::caseD_30:
100092b4  c744241402000000     MOV dword ptr [ESP + 0x14],0x2
100092bc  eb08                 JMP 0x100092c6
switchD_10009276::caseD_40:
100092be  c744241403000000     MOV dword ptr [ESP + 0x14],0x3
100092c6  8bc6                 MOV EAX,ESI
100092c8  2500070000           AND EAX,0x700
100092cd  3d00010000           CMP EAX,0x100
100092d2  7f08                 JG 0x100092dc
100092d4  7465                 JZ 0x1000933b
100092d6  85c0                 TEST EAX,EAX
100092d8  7457                 JZ 0x10009331
100092da  eb32                 JMP 0x1000930e
100092dc  3d00030000           CMP EAX,0x300
100092e1  7f0b                 JG 0x100092ee
100092e3  746a                 JZ 0x1000934f
100092e5  3d00020000           CMP EAX,0x200
100092ea  7459                 JZ 0x10009345
100092ec  eb20                 JMP 0x1000930e
100092ee  3d00050000           CMP EAX,0x500
100092f3  7f0b                 JG 0x10009300
100092f5  7462                 JZ 0x10009359
100092f7  3d00040000           CMP EAX,0x400
100092fc  7433                 JZ 0x10009331
100092fe  eb0e                 JMP 0x1000930e
10009300  3d00060000           CMP EAX,0x600
10009305  743e                 JZ 0x10009345
10009307  3d00070000           CMP EAX,0x700
1000930c  744b                 JZ 0x10009359
1000930e  e85ddbffff           CALL 0x10006e70
10009313  c70016000000         MOV dword ptr [EAX],0x16
10009319  e862dbffff           CALL 0x10006e80
1000931e  5d                   POP EBP
1000931f  c70000000000         MOV dword ptr [EAX],0x0
10009325  b8ffffffff           MOV EAX,0xffffffff
1000932a  5f                   POP EDI
1000932b  5e                   POP ESI
1000932c  5b                   POP EBX
1000932d  83c41c               ADD ESP,0x1c
10009330  c3                   RET
10009331  c744241c03000000     MOV dword ptr [ESP + 0x1c],0x3
10009339  eb26                 JMP 0x10009361
1000933b  c744241c04000000     MOV dword ptr [ESP + 0x1c],0x4
10009343  eb1c                 JMP 0x10009361
10009345  c744241c05000000     MOV dword ptr [ESP + 0x1c],0x5
1000934d  eb12                 JMP 0x10009361
1000934f  c744241c02000000     MOV dword ptr [ESP + 0x1c],0x2
10009357  eb08                 JMP 0x10009361
10009359  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
10009361  f7c600010000         TEST ESI,0x100
10009367  bd80000000           MOV EBP,0x80
1000936c  7414                 JZ 0x10009382
1000936e  a180c30010           MOV EAX,[0x1000c380]
10009373  f7d0                 NOT EAX
10009375  2344243c             AND EAX,dword ptr [ESP + 0x3c]
10009379  85c5                 TEST EBP,EAX
1000937b  7505                 JNZ 0x10009382
1000937d  bd01000000           MOV EBP,0x1
10009382  f7c640000000         TEST ESI,0x40
10009388  740e                 JZ 0x10009398
1000938a  814c241800000100     OR dword ptr [ESP + 0x18],0x10000
10009392  81cd00000004         OR EBP,0x4000000
10009398  f7c600100000         TEST ESI,0x1000
1000939e  7406                 JZ 0x100093a6
100093a0  81cd00010000         OR EBP,0x100
100093a6  f7c620000000         TEST ESI,0x20
100093ac  7408                 JZ 0x100093b6
100093ae  81cd00000008         OR EBP,0x8000000
100093b4  eb0e                 JMP 0x100093c4
100093b6  f7c610000000         TEST ESI,0x10
100093bc  7406                 JZ 0x100093c4
100093be  81cd00000010         OR EBP,0x10000000
100093c4  e847f7ffff           CALL 0x10008b10
100093c9  83f8ff               CMP EAX,-0x1
100093cc  8bf8                 MOV EDI,EAX
100093ce  7523                 JNZ 0x100093f3
100093d0  e89bdaffff           CALL 0x10006e70
100093d5  c70018000000         MOV dword ptr [EAX],0x18
100093db  e8a0daffff           CALL 0x10006e80
100093e0  5d                   POP EBP
100093e1  c70000000000         MOV dword ptr [EAX],0x0
100093e7  b8ffffffff           MOV EAX,0xffffffff
100093ec  5f                   POP EDI
100093ed  5e                   POP ESI
100093ee  5b                   POP EBX
100093ef  83c41c               ADD ESP,0x1c
100093f2  c3                   RET
100093f3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100093f7  6a00                 PUSH 0x0
100093f9  8d4c2424             LEA ECX,[ESP + 0x24]
100093fd  55                   PUSH EBP
100093fe  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10009402  50                   PUSH EAX
10009403  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009407  51                   PUSH ECX
10009408  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000940c  52                   PUSH EDX
1000940d  50                   PUSH EAX
1000940e  8b2d88f10010         MOV EBP,dword ptr [0x1000f188]
10009414  51                   PUSH ECX
10009415  ffd5                 CALL EBP
10009417  83f8ff               CMP EAX,-0x1
1000941a  8be8                 MOV EBP,EAX
1000941c  7525                 JNZ 0x10009443
1000941e  ff1594f10010         CALL dword ptr [0x1000f194]
10009424  50                   PUSH EAX
10009425  e8c6d9ffff           CALL 0x10006df0
1000942a  83c404               ADD ESP,0x4
1000942d  57                   PUSH EDI
1000942e  e82dfaffff           CALL 0x10008e60
10009433  83c404               ADD ESP,0x4
10009436  b8ffffffff           MOV EAX,0xffffffff
1000943b  5d                   POP EBP
1000943c  5f                   POP EDI
1000943d  5e                   POP ESI
1000943e  5b                   POP EBX
1000943f  83c41c               ADD ESP,0x1c
10009442  c3                   RET
10009443  55                   PUSH EBP
10009444  ff15f8f10010         CALL dword ptr [0x1000f1f8]
1000944a  85c0                 TEST EAX,EAX
1000944c  752c                 JNZ 0x1000947a
1000944e  55                   PUSH EBP
1000944f  ff1564f10010         CALL dword ptr [0x1000f164]
10009455  ff1594f10010         CALL dword ptr [0x1000f194]
1000945b  50                   PUSH EAX
1000945c  e88fd9ffff           CALL 0x10006df0
10009461  83c404               ADD ESP,0x4
10009464  57                   PUSH EDI
10009465  e8f6f9ffff           CALL 0x10008e60
1000946a  83c404               ADD ESP,0x4
1000946d  b8ffffffff           MOV EAX,0xffffffff
10009472  5d                   POP EBP
10009473  5f                   POP EDI
10009474  5e                   POP ESI
10009475  5b                   POP EBX
10009476  83c41c               ADD ESP,0x1c
10009479  c3                   RET
1000947a  83f802               CMP EAX,0x2
1000947d  7505                 JNZ 0x10009484
1000947f  80cb40               OR BL,0x40
10009482  eb08                 JMP 0x1000948c
10009484  83f803               CMP EAX,0x3
10009487  7503                 JNZ 0x1000948c
10009489  80cb08               OR BL,0x8
1000948c  55                   PUSH EBP
1000948d  80cb01               OR BL,0x1
10009490  57                   PUSH EDI
10009491  e8baf7ffff           CALL 0x10008c50
10009496  83c408               ADD ESP,0x8
10009499  8bc7                 MOV EAX,EDI
1000949b  83e0e7               AND EAX,0xffffffe7
1000949e  c1f803               SAR EAX,0x3
100094a1  8da8d0e30010         LEA EBP,[EAX + 0x1000e3d0]
100094a7  8bc7                 MOV EAX,EDI
100094a9  83e01f               AND EAX,0x1f
100094ac  8b5500               MOV EDX,dword ptr [EBP]
100094af  c1e002               SHL EAX,0x2
100094b2  8d0cc0               LEA ECX,[EAX + EAX*0x8]
100094b5  8ac3                 MOV AL,BL
100094b7  2448                 AND AL,0x48
100094b9  894c2418             MOV dword ptr [ESP + 0x18],ECX
100094bd  885c0a04             MOV byte ptr [EDX + ECX*0x1 + 0x4],BL
100094c1  88442414             MOV byte ptr [ESP + 0x14],AL
100094c5  0f85d8000000         JNZ 0x100095a3
100094cb  f6c380               TEST BL,0x80
100094ce  0f84cf000000         JZ 0x100095a3
100094d4  f7c602000000         TEST ESI,0x2
100094da  0f84c3000000         JZ 0x100095a3
100094e0  6a02                 PUSH 0x2
100094e2  6aff                 PUSH -0x1
100094e4  57                   PUSH EDI
100094e5  e886040000           CALL 0x10009970
100094ea  83c40c               ADD ESP,0xc
100094ed  8bd8                 MOV EBX,EAX
100094ef  83fbff               CMP EBX,-0x1
100094f2  7530                 JNZ 0x10009524
100094f4  e887d9ffff           CALL 0x10006e80
100094f9  813883000000         CMP dword ptr [EAX],0x83
100094ff  0f849e000000         JZ 0x100095a3
10009505  57                   PUSH EDI
10009506  e815d3ffff           CALL 0x10006820
1000950b  83c404               ADD ESP,0x4
1000950e  57                   PUSH EDI
1000950f  e84cf9ffff           CALL 0x10008e60
10009514  83c404               ADD ESP,0x4
10009517  b8ffffffff           MOV EAX,0xffffffff
1000951c  5d                   POP EBP
1000951d  5f                   POP EDI
1000951e  5e                   POP ESI
1000951f  5b                   POP EBX
10009520  83c41c               ADD ESP,0x1c
10009523  c3                   RET
10009524  8d442413             LEA EAX,[ESP + 0x13]
10009528  6a01                 PUSH 0x1
1000952a  c644241700           MOV byte ptr [ESP + 0x17],0x0
1000952f  50                   PUSH EAX
10009530  57                   PUSH EDI
10009531  e80a060000           CALL 0x10009b40
10009536  83c40c               ADD ESP,0xc
10009539  85c0                 TEST EAX,EAX
1000953b  7535                 JNZ 0x10009572
1000953d  807c24131a           CMP byte ptr [ESP + 0x13],0x1a
10009542  752e                 JNZ 0x10009572
10009544  53                   PUSH EBX
10009545  57                   PUSH EDI
10009546  e8b5040000           CALL 0x10009a00
1000954b  83c408               ADD ESP,0x8
1000954e  83f8ff               CMP EAX,-0x1
10009551  751f                 JNZ 0x10009572
10009553  57                   PUSH EDI
10009554  e8c7d2ffff           CALL 0x10006820
10009559  83c404               ADD ESP,0x4
1000955c  57                   PUSH EDI
1000955d  e8fef8ffff           CALL 0x10008e60
10009562  83c404               ADD ESP,0x4
10009565  b8ffffffff           MOV EAX,0xffffffff
1000956a  5d                   POP EBP
1000956b  5f                   POP EDI
1000956c  5e                   POP ESI
1000956d  5b                   POP EBX
1000956e  83c41c               ADD ESP,0x1c
10009571  c3                   RET
10009572  6a00                 PUSH 0x0
10009574  6a00                 PUSH 0x0
10009576  57                   PUSH EDI
10009577  e8f4030000           CALL 0x10009970
1000957c  83c40c               ADD ESP,0xc
1000957f  83f8ff               CMP EAX,-0x1
10009582  751f                 JNZ 0x100095a3
10009584  57                   PUSH EDI
10009585  e896d2ffff           CALL 0x10006820
1000958a  83c404               ADD ESP,0x4
1000958d  57                   PUSH EDI
1000958e  e8cdf8ffff           CALL 0x10008e60
10009593  83c404               ADD ESP,0x4
10009596  b8ffffffff           MOV EAX,0xffffffff
1000959b  5d                   POP EBP
1000959c  5f                   POP EDI
1000959d  5e                   POP ESI
1000959e  5b                   POP EBX
1000959f  83c41c               ADD ESP,0x1c
100095a2  c3                   RET
100095a3  807c241400           CMP byte ptr [ESP + 0x14],0x0
100095a8  7514                 JNZ 0x100095be
100095aa  f7c608000000         TEST ESI,0x8
100095b0  740c                 JZ 0x100095be
100095b2  8b4500               MOV EAX,dword ptr [EBP]
100095b5  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100095b9  804c080420           OR byte ptr [EAX + ECX*0x1 + 0x4],0x20
100095be  57                   PUSH EDI
100095bf  e89cf8ffff           CALL 0x10008e60
100095c4  83c404               ADD ESP,0x4
100095c7  8bc7                 MOV EAX,EDI
100095c9  5d                   POP EBP
100095ca  5f                   POP EDI
100095cb  5e                   POP ESI
100095cc  5b                   POP EBX
100095cd  83c41c               ADD ESP,0x1c
100095d0  c3                   RET

; ==== FUNCTION FUN_100095d1 entry=100095d1 sig=undefined __fastcall FUN_100095d1(undefined4 param_1, char * param_2)
100095d1  8d4900               LEA ECX,[ECX]
switchD_10009276::switchdataD_100095d4:
100095d4  addr 100092a0
100095d8  addr 100092aa
100095dc  addr 100092b4
100095e0  addr 100092be
100095e4  addr 1000927d
switchD_10009276::switchdataD_100095e8:
100095e8  db 0h
100095e9  db 4h
100095ea  db 4h
100095eb  db 4h
100095ec  db 4h
100095ed  db 4h
100095ee  db 4h
100095ef  db 4h
100095f0  db 4h
100095f1  db 4h
100095f2  db 4h
100095f3  db 4h
100095f4  db 4h
100095f5  db 4h
100095f6  db 4h
100095f7  db 4h
100095f8  db 1h
100095f9  db 4h
100095fa  db 4h
100095fb  db 4h
100095fc  db 4h
100095fd  db 4h
100095fe  db 4h
100095ff  db 4h
10009600  db 4h
10009601  db 4h
10009602  db 4h
10009603  db 4h
10009604  db 4h
10009605  db 4h
10009606  db 4h
10009607  db 4h
10009608  db 2h
10009609  db 4h
1000960a  db 4h
1000960b  db 4h
1000960c  db 4h
1000960d  db 4h
1000960e  db 4h
1000960f  db 4h
10009610  db 4h
10009611  db 4h
10009612  db 4h
10009613  db 4h
10009614  db 4h
10009615  db 4h
10009616  db 4h
10009617  db 4h
10009618  db 3h
; undefined 7 bytes at 10009619

; ==== FUNCTION ___crtMessageBoxA entry=10009620 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10009620  53                   PUSH EBX
10009621  56                   PUSH ESI
10009622  57                   PUSH EDI
10009623  33f6                 XOR ESI,ESI
10009625  39350cd20010         CMP dword ptr [0x1000d20c],ESI
1000962b  7542                 JNZ 0x1000966f
1000962d  68a0b70010           PUSH 0x1000b7a0
10009632  ff1584f10010         CALL dword ptr [0x1000f184]
10009638  8bd8                 MOV EBX,EAX
1000963a  85db                 TEST EBX,EBX
1000963c  746e                 JZ 0x100096ac
1000963e  6894b70010           PUSH 0x1000b794
10009643  8b3da0f10010         MOV EDI,dword ptr [0x1000f1a0]
10009649  53                   PUSH EBX
1000964a  ffd7                 CALL EDI
1000964c  a30cd20010           MOV [0x1000d20c],EAX
10009651  85c0                 TEST EAX,EAX
10009653  7457                 JZ 0x100096ac
10009655  6884b70010           PUSH 0x1000b784
1000965a  53                   PUSH EBX
1000965b  ffd7                 CALL EDI
1000965d  6870b70010           PUSH 0x1000b770
10009662  a310d20010           MOV [0x1000d210],EAX
10009667  53                   PUSH EBX
10009668  ffd7                 CALL EDI
1000966a  a314d20010           MOV [0x1000d214],EAX
1000966f  a110d20010           MOV EAX,[0x1000d210]
10009674  85c0                 TEST EAX,EAX
10009676  7404                 JZ 0x1000967c
10009678  ffd0                 CALL EAX
1000967a  8bf0                 MOV ESI,EAX
1000967c  85f6                 TEST ESI,ESI
1000967e  7412                 JZ 0x10009692
10009680  833d14d2001000       CMP dword ptr [0x1000d214],0x0
10009687  7409                 JZ 0x10009692
10009689  56                   PUSH ESI
1000968a  ff1514d20010         CALL dword ptr [0x1000d214]
10009690  8bf0                 MOV ESI,EAX
10009692  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009696  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000969a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000969e  50                   PUSH EAX
1000969f  51                   PUSH ECX
100096a0  52                   PUSH EDX
100096a1  56                   PUSH ESI
100096a2  ff150cd20010         CALL dword ptr [0x1000d20c]
100096a8  5f                   POP EDI
100096a9  5e                   POP ESI
100096aa  5b                   POP EBX
100096ab  c3                   RET
100096ac  33c0                 XOR EAX,EAX
100096ae  5f                   POP EDI
100096af  5e                   POP ESI
100096b0  5b                   POP EBX
100096b1  c3                   RET
; undefined 14 bytes at 100096b2

; ==== FUNCTION _strncpy entry=100096c0 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
100096c0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100096c4  57                   PUSH EDI
100096c5  85c9                 TEST ECX,ECX
100096c7  747a                 JZ 0x10009743
100096c9  56                   PUSH ESI
100096ca  53                   PUSH EBX
100096cb  8bd9                 MOV EBX,ECX
100096cd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100096d1  f7c603000000         TEST ESI,0x3
100096d7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100096db  7507                 JNZ 0x100096e4
100096dd  c1e902               SHR ECX,0x2
100096e0  756f                 JNZ 0x10009751
100096e2  eb21                 JMP 0x10009705
100096e4  8a06                 MOV AL,byte ptr [ESI]
100096e6  46                   INC ESI
100096e7  8807                 MOV byte ptr [EDI],AL
100096e9  47                   INC EDI
100096ea  49                   DEC ECX
100096eb  7425                 JZ 0x10009712
100096ed  84c0                 TEST AL,AL
100096ef  7429                 JZ 0x1000971a
100096f1  f7c603000000         TEST ESI,0x3
100096f7  75eb                 JNZ 0x100096e4
100096f9  8bd9                 MOV EBX,ECX
100096fb  c1e902               SHR ECX,0x2
100096fe  7551                 JNZ 0x10009751
10009700  83e303               AND EBX,0x3
10009703  740d                 JZ 0x10009712
10009705  8a06                 MOV AL,byte ptr [ESI]
10009707  46                   INC ESI
10009708  8807                 MOV byte ptr [EDI],AL
1000970a  47                   INC EDI
1000970b  84c0                 TEST AL,AL
1000970d  742f                 JZ 0x1000973e
1000970f  4b                   DEC EBX
10009710  75f3                 JNZ 0x10009705
10009712  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009716  5b                   POP EBX
10009717  5e                   POP ESI
10009718  5f                   POP EDI
10009719  c3                   RET
1000971a  f7c703000000         TEST EDI,0x3
10009720  7412                 JZ 0x10009734
10009722  8807                 MOV byte ptr [EDI],AL
10009724  47                   INC EDI
10009725  49                   DEC ECX
10009726  0f848a000000         JZ 0x100097b6
1000972c  f7c703000000         TEST EDI,0x3
10009732  75ee                 JNZ 0x10009722
10009734  8bd9                 MOV EBX,ECX
10009736  c1e902               SHR ECX,0x2
10009739  756c                 JNZ 0x100097a7
1000973b  8807                 MOV byte ptr [EDI],AL
1000973d  47                   INC EDI
1000973e  4b                   DEC EBX
1000973f  75fa                 JNZ 0x1000973b
10009741  5b                   POP EBX
10009742  5e                   POP ESI
10009743  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009747  5f                   POP EDI
10009748  c3                   RET
10009749  8917                 MOV dword ptr [EDI],EDX
1000974b  83c704               ADD EDI,0x4
1000974e  49                   DEC ECX
1000974f  74af                 JZ 0x10009700
10009751  bafffefe7e           MOV EDX,0x7efefeff
10009756  8b06                 MOV EAX,dword ptr [ESI]
10009758  03d0                 ADD EDX,EAX
1000975a  83f0ff               XOR EAX,0xffffffff
1000975d  33c2                 XOR EAX,EDX
1000975f  8b16                 MOV EDX,dword ptr [ESI]
10009761  83c604               ADD ESI,0x4
10009764  a900010181           TEST EAX,0x81010100
10009769  74de                 JZ 0x10009749
1000976b  84d2                 TEST DL,DL
1000976d  742c                 JZ 0x1000979b
1000976f  84f6                 TEST DH,DH
10009771  741e                 JZ 0x10009791
10009773  f7c20000ff00         TEST EDX,0xff0000
10009779  740c                 JZ 0x10009787
1000977b  f7c2000000ff         TEST EDX,0xff000000
10009781  75c6                 JNZ 0x10009749
10009783  8917                 MOV dword ptr [EDI],EDX
10009785  eb18                 JMP 0x1000979f
10009787  81e2ffff0000         AND EDX,0xffff
1000978d  8917                 MOV dword ptr [EDI],EDX
1000978f  eb0e                 JMP 0x1000979f
10009791  81e2ff000000         AND EDX,0xff
10009797  8917                 MOV dword ptr [EDI],EDX
10009799  eb04                 JMP 0x1000979f
1000979b  33d2                 XOR EDX,EDX
1000979d  8917                 MOV dword ptr [EDI],EDX
1000979f  83c704               ADD EDI,0x4
100097a2  33c0                 XOR EAX,EAX
100097a4  49                   DEC ECX
100097a5  740a                 JZ 0x100097b1
100097a7  33c0                 XOR EAX,EAX
100097a9  8907                 MOV dword ptr [EDI],EAX
100097ab  83c704               ADD EDI,0x4
100097ae  49                   DEC ECX
100097af  75f8                 JNZ 0x100097a9
100097b1  83e303               AND EBX,0x3
100097b4  7585                 JNZ 0x1000973b
100097b6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100097ba  5b                   POP EBX
100097bb  5e                   POP ESI
100097bc  5f                   POP EDI
100097bd  c3                   RET
; undefined 2 bytes at 100097be

; ==== FUNCTION __fcloseall entry=100097c0 sig=int __cdecl __fcloseall(void)
100097c0  53                   PUSH EBX
100097c1  56                   PUSH ESI
100097c2  57                   PUSH EDI
100097c3  33db                 XOR EBX,EBX
100097c5  55                   PUSH EBP
100097c6  6a02                 PUSH 0x2
100097c8  bd03000000           MOV EBP,0x3
100097cd  e80ec1ffff           CALL 0x100058e0
100097d2  83c404               ADD ESP,0x4
100097d5  392dc0e30010         CMP dword ptr [0x1000e3c0],EBP
100097db  7e6a                 JLE 0x10009847
100097dd  bf0c000000           MOV EDI,0xc
100097e2  8b35b0f10010         MOV ESI,dword ptr [0x1000f1b0]
100097e8  a1b0d30010           MOV EAX,[0x1000d3b0]
100097ed  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
100097f0  85c0                 TEST EAX,EAX
100097f2  7447                 JZ 0x1000983b
100097f4  f6400c83             TEST byte ptr [EAX + 0xc],0x83
100097f8  740f                 JZ 0x10009809
100097fa  50                   PUSH EAX
100097fb  e8b0bcffff           CALL 0x100054b0
10009800  83c404               ADD ESP,0x4
10009803  83f8ff               CMP EAX,-0x1
10009806  7401                 JZ 0x10009809
10009808  43                   INC EBX
10009809  83ff50               CMP EDI,0x50
1000980c  7c2d                 JL 0x1000983b
1000980e  a1b0d30010           MOV EAX,[0x1000d3b0]
10009813  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
10009816  83c020               ADD EAX,0x20
10009819  50                   PUSH EAX
1000981a  ffd6                 CALL ESI
1000981c  8b0db0d30010         MOV ECX,dword ptr [0x1000d3b0]
10009822  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
10009825  52                   PUSH EDX
10009826  e825c2ffff           CALL 0x10005a50
1000982b  83c404               ADD ESP,0x4
1000982e  8b0db0d30010         MOV ECX,dword ptr [0x1000d3b0]
10009834  c7043900000000       MOV dword ptr [ECX + EDI*0x1],0x0
1000983b  83c704               ADD EDI,0x4
1000983e  45                   INC EBP
1000983f  3b2dc0e30010         CMP EBP,dword ptr [0x1000e3c0]
10009845  7ca1                 JL 0x100097e8
10009847  6a02                 PUSH 0x2
10009849  e802c1ffff           CALL 0x10005950
1000984e  83c404               ADD ESP,0x4
10009851  8bc3                 MOV EAX,EBX
10009853  5d                   POP EBP
10009854  5f                   POP EDI
10009855  5e                   POP ESI
10009856  5b                   POP EBX
10009857  c3                   RET
; undefined 8 bytes at 10009858

; ==== FUNCTION FUN_10009860 entry=10009860 sig=undefined4 __cdecl FUN_10009860(undefined4 param_1)
10009860  56                   PUSH ESI
10009861  e84ad7ffff           CALL 0x10006fb0
10009866  a1dce40010           MOV EAX,[0x1000e4dc]
1000986b  50                   PUSH EAX
1000986c  e8cf060000           CALL 0x10009f40
10009871  83c404               ADD ESP,0x4
10009874  8b0dd8e40010         MOV ECX,dword ptr [0x1000e4d8]
1000987a  2b0ddce40010         SUB ECX,dword ptr [0x1000e4dc]
10009880  83c104               ADD ECX,0x4
10009883  3bc1                 CMP EAX,ECX
10009885  734a                 JNC 0x100098d1
10009887  a1dce40010           MOV EAX,[0x1000e4dc]
1000988c  50                   PUSH EAX
1000988d  e8ae060000           CALL 0x10009f40
10009892  83c404               ADD ESP,0x4
10009895  83c010               ADD EAX,0x10
10009898  8b0ddce40010         MOV ECX,dword ptr [0x1000e4dc]
1000989e  50                   PUSH EAX
1000989f  51                   PUSH ECX
100098a0  e8cb040000           CALL 0x10009d70
100098a5  83c408               ADD ESP,0x8
100098a8  85c0                 TEST EAX,EAX
100098aa  7509                 JNZ 0x100098b5
100098ac  e80fd7ffff           CALL 0x10006fc0
100098b1  33c0                 XOR EAX,EAX
100098b3  5e                   POP ESI
100098b4  c3                   RET
100098b5  8b0dd8e40010         MOV ECX,dword ptr [0x1000e4d8]
100098bb  2b0ddce40010         SUB ECX,dword ptr [0x1000e4dc]
100098c1  83e1fc               AND ECX,0xfffffffc
100098c4  a3dce40010           MOV [0x1000e4dc],EAX
100098c9  03c8                 ADD ECX,EAX
100098cb  890dd8e40010         MOV dword ptr [0x1000e4d8],ECX
100098d1  a1d8e40010           MOV EAX,[0x1000e4d8]
100098d6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100098da  8930                 MOV dword ptr [EAX],ESI
100098dc  8305d8e4001004       ADD dword ptr [0x1000e4d8],0x4
100098e3  e8d8d6ffff           CALL 0x10006fc0
100098e8  8bc6                 MOV EAX,ESI
100098ea  5e                   POP ESI
100098eb  c3                   RET

; ==== FUNCTION FUN_100098ec entry=100098ec sig=undefined FUN_100098ec(void)
100098ec  cc                   INT3

; ==== FUNCTION FUN_100098ed entry=100098ed sig=undefined FUN_100098ed(void)
100098ed  cc                   INT3

; ==== FUNCTION FUN_100098ee entry=100098ee sig=undefined FUN_100098ee(void)
100098ee  cc                   INT3

; ==== FUNCTION FUN_100098ef entry=100098ef sig=undefined FUN_100098ef(void)
100098ef  cc                   INT3

; ==== FUNCTION FUN_100098f0 entry=100098f0 sig=int __stdcall FUN_100098f0(undefined4 param_1)
100098f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_100098f4 entry=100098f4 sig=undefined FUN_100098f4(void)
100098f4  50                   PUSH EAX
100098f5  e866ffffff           CALL 0x10009860
100098fa  83c404               ADD ESP,0x4
100098fd  83f801               CMP EAX,0x1
10009900  1bc0                 SBB EAX,EAX
10009902  c3                   RET

; ==== FUNCTION FUN_10009903 entry=10009903 sig=undefined FUN_10009903(void)
10009903  cc                   INT3

; ==== FUNCTION FUN_10009904 entry=10009904 sig=undefined FUN_10009904(void)
10009904  cc                   INT3

; ==== FUNCTION FUN_10009905 entry=10009905 sig=undefined FUN_10009905(void)
10009905  cc                   INT3

; ==== FUNCTION FUN_10009906 entry=10009906 sig=undefined FUN_10009906(void)
10009906  cc                   INT3

; ==== FUNCTION FUN_10009907 entry=10009907 sig=undefined FUN_10009907(void)
10009907  cc                   INT3

; ==== FUNCTION FUN_10009908 entry=10009908 sig=undefined FUN_10009908(void)
10009908  cc                   INT3

; ==== FUNCTION FUN_10009909 entry=10009909 sig=undefined FUN_10009909(void)
10009909  cc                   INT3

; ==== FUNCTION FUN_1000990a entry=1000990a sig=undefined FUN_1000990a(void)
1000990a  cc                   INT3

; ==== FUNCTION FUN_1000990b entry=1000990b sig=undefined FUN_1000990b(void)
1000990b  cc                   INT3

; ==== FUNCTION FUN_1000990c entry=1000990c sig=undefined FUN_1000990c(void)
1000990c  cc                   INT3

; ==== FUNCTION FUN_1000990d entry=1000990d sig=undefined FUN_1000990d(void)
1000990d  cc                   INT3

; ==== FUNCTION FUN_1000990e entry=1000990e sig=undefined FUN_1000990e(void)
1000990e  cc                   INT3

; ==== FUNCTION FUN_1000990f entry=1000990f sig=undefined FUN_1000990f(void)
1000990f  cc                   INT3

; ==== FUNCTION FUN_10009910 entry=10009910 sig=undefined __stdcall FUN_10009910(void)
10009910  6880000000           PUSH 0x80
10009915  e836ceffff           CALL 0x10006750
1000991a  83c404               ADD ESP,0x4
1000991d  a3dce40010           MOV [0x1000e4dc],EAX
10009922  85c0                 TEST EAX,EAX
10009924  750a                 JNZ 0x10009930
10009926  6a18                 PUSH 0x18
10009928  e8d3beffff           CALL 0x10005800
1000992d  83c404               ADD ESP,0x4
10009930  a1dce40010           MOV EAX,[0x1000e4dc]
10009935  c70000000000         MOV dword ptr [EAX],0x0
1000993b  a1dce40010           MOV EAX,[0x1000e4dc]
10009940  a3d8e40010           MOV [0x1000e4d8],EAX
10009945  c3                   RET
; undefined 10 bytes at 10009946

; ==== FUNCTION _abort entry=10009950 sig=noreturn void __cdecl _abort(void)
10009950  6a0a                 PUSH 0xa
10009952  e8b9e1ffff           CALL 0x10007b10
10009957  83c404               ADD ESP,0x4
1000995a  6a16                 PUSH 0x16
1000995c  e84f060000           CALL 0x10009fb0
10009961  83c404               ADD ESP,0x4
10009964  6a03                 PUSH 0x3
10009966  e855d5ffff           CALL 0x10006ec0
1000996b  83c404               ADD ESP,0x4
1000996e  c3                   RET
; undefined 1 bytes at 1000996f

; ==== FUNCTION __lseek_lk entry=10009970 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
10009970  56                   PUSH ESI
10009971  57                   PUSH EDI
10009972  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009976  56                   PUSH ESI
10009977  e824f4ffff           CALL 0x10008da0
1000997c  83c404               ADD ESP,0x4
1000997f  83f8ff               CMP EAX,-0x1
10009982  7513                 JNZ 0x10009997
10009984  e8e7d4ffff           CALL 0x10006e70
10009989  5f                   POP EDI
1000998a  c70009000000         MOV dword ptr [EAX],0x9
10009990  b8ffffffff           MOV EAX,0xffffffff
10009995  5e                   POP ESI
10009996  c3                   RET
10009997  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000999b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000999f  51                   PUSH ECX
100099a0  6a00                 PUSH 0x0
100099a2  52                   PUSH EDX
100099a3  50                   PUSH EAX
100099a4  ff1580f10010         CALL dword ptr [0x1000f180]
100099aa  83f8ff               CMP EAX,-0x1
100099ad  8bf8                 MOV EDI,EAX
100099af  b800000000           MOV EAX,0x0
100099b4  7506                 JNZ 0x100099bc
100099b6  ff1594f10010         CALL dword ptr [0x1000f194]
100099bc  85c0                 TEST EAX,EAX
100099be  7411                 JZ 0x100099d1
100099c0  50                   PUSH EAX
100099c1  e82ad4ffff           CALL 0x10006df0
100099c6  83c404               ADD ESP,0x4
100099c9  b8ffffffff           MOV EAX,0xffffffff
100099ce  5f                   POP EDI
100099cf  5e                   POP ESI
100099d0  c3                   RET
100099d1  8bc6                 MOV EAX,ESI
100099d3  83e61f               AND ESI,0x1f
100099d6  c1e602               SHL ESI,0x2
100099d9  83e0e7               AND EAX,0xffffffe7
100099dc  c1f803               SAR EAX,0x3
100099df  8b88d0e30010         MOV ECX,dword ptr [EAX + 0x1000e3d0]
100099e5  8d04f6               LEA EAX,[ESI + ESI*0x8]
100099e8  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
100099ed  8bc7                 MOV EAX,EDI
100099ef  5f                   POP EDI
100099f0  5e                   POP ESI
100099f1  c3                   RET
; undefined 14 bytes at 100099f2

; ==== FUNCTION __chsize_lk entry=10009a00 sig=int __stdcall __chsize_lk(void)
10009a00  b808100000           MOV EAX,0x1008
10009a05  e836080000           CALL 0x1000a240
10009a0a  53                   PUSH EBX
10009a0b  56                   PUSH ESI
10009a0c  57                   PUSH EDI
10009a0d  33db                 XOR EBX,EBX
10009a0f  8bb42418100000       MOV ESI,dword ptr [ESP + 0x1018]
10009a16  55                   PUSH EBP
10009a17  6a01                 PUSH 0x1
10009a19  53                   PUSH EBX
10009a1a  56                   PUSH ESI
10009a1b  e850ffffff           CALL 0x10009970
10009a20  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10009a24  83c40c               ADD ESP,0xc
10009a27  83f8ff               CMP EAX,-0x1
10009a2a  0f84f2000000         JZ 0x10009b22
10009a30  6a02                 PUSH 0x2
10009a32  53                   PUSH EBX
10009a33  56                   PUSH ESI
10009a34  e837ffffff           CALL 0x10009970
10009a39  83c40c               ADD ESP,0xc
10009a3c  83f8ff               CMP EAX,-0x1
10009a3f  0f84dd000000         JZ 0x10009b22
10009a45  8b8c2420100000       MOV ECX,dword ptr [ESP + 0x1020]
10009a4c  8be9                 MOV EBP,ECX
10009a4e  2be8                 SUB EBP,EAX
10009a50  85ed                 TEST EBP,EBP
10009a52  7e6f                 JLE 0x10009ac3
10009a54  8d7c2418             LEA EDI,[ESP + 0x18]
10009a58  33c0                 XOR EAX,EAX
10009a5a  b900040000           MOV ECX,0x400
10009a5f  6800800000           PUSH 0x8000
10009a64  f3ab                 STOSD.REP ES:EDI
10009a66  56                   PUSH ESI
10009a67  e864070000           CALL 0x1000a1d0
10009a6c  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10009a70  83c408               ADD ESP,0x8
10009a73  b800100000           MOV EAX,0x1000
10009a78  3be8                 CMP EBP,EAX
10009a7a  7d02                 JGE 0x10009a7e
10009a7c  8bc5                 MOV EAX,EBP
10009a7e  50                   PUSH EAX
10009a7f  8d44241c             LEA EAX,[ESP + 0x1c]
10009a83  50                   PUSH EAX
10009a84  56                   PUSH ESI
10009a85  e836f5ffff           CALL 0x10008fc0
10009a8a  83c40c               ADD ESP,0xc
10009a8d  8bf8                 MOV EDI,EAX
10009a8f  83ffff               CMP EDI,-0x1
10009a92  7408                 JZ 0x10009a9c
10009a94  2bef                 SUB EBP,EDI
10009a96  85ed                 TEST EBP,EBP
10009a98  7fd9                 JG 0x10009a73
10009a9a  eb17                 JMP 0x10009ab3
10009a9c  e8dfd3ffff           CALL 0x10006e80
10009aa1  833805               CMP dword ptr [EAX],0x5
10009aa4  750b                 JNZ 0x10009ab1
10009aa6  e8c5d3ffff           CALL 0x10006e70
10009aab  c7000d000000         MOV dword ptr [EAX],0xd
10009ab1  8bdf                 MOV EBX,EDI
10009ab3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009ab7  50                   PUSH EAX
10009ab8  56                   PUSH ESI
10009ab9  e812070000           CALL 0x1000a1d0
10009abe  83c408               ADD ESP,0x8
10009ac1  eb42                 JMP 0x10009b05
10009ac3  7d40                 JGE 0x10009b05
10009ac5  6a00                 PUSH 0x0
10009ac7  51                   PUSH ECX
10009ac8  56                   PUSH ESI
10009ac9  e8a2feffff           CALL 0x10009970
10009ace  83c40c               ADD ESP,0xc
10009ad1  56                   PUSH ESI
10009ad2  e8c9f2ffff           CALL 0x10008da0
10009ad7  83c404               ADD ESP,0x4
10009ada  50                   PUSH EAX
10009adb  ff157cf10010         CALL dword ptr [0x1000f17c]
10009ae1  83f801               CMP EAX,0x1
10009ae4  1bdb                 SBB EBX,EBX
10009ae6  83fbff               CMP EBX,-0x1
10009ae9  751a                 JNZ 0x10009b05
10009aeb  e880d3ffff           CALL 0x10006e70
10009af0  c7000d000000         MOV dword ptr [EAX],0xd
10009af6  e885d3ffff           CALL 0x10006e80
10009afb  8bf8                 MOV EDI,EAX
10009afd  ff1594f10010         CALL dword ptr [0x1000f194]
10009b03  8907                 MOV dword ptr [EDI],EAX
10009b05  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009b09  6a00                 PUSH 0x0
10009b0b  50                   PUSH EAX
10009b0c  56                   PUSH ESI
10009b0d  e85efeffff           CALL 0x10009970
10009b12  83c40c               ADD ESP,0xc
10009b15  8bc3                 MOV EAX,EBX
10009b17  5d                   POP EBP
10009b18  5f                   POP EDI
10009b19  5e                   POP ESI
10009b1a  5b                   POP EBX
10009b1b  81c408100000         ADD ESP,0x1008
10009b21  c3                   RET
10009b22  b8ffffffff           MOV EAX,0xffffffff
10009b27  5d                   POP EBP
10009b28  5f                   POP EDI
10009b29  5e                   POP ESI
10009b2a  5b                   POP EBX
10009b2b  81c408100000         ADD ESP,0x1008
10009b31  c3                   RET
; undefined 14 bytes at 10009b32

; ==== FUNCTION __read_lk entry=10009b40 sig=int __cdecl __read_lk(uint param_1, char * param_2, DWORD param_3)
10009b40  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10009b44  83ec10               SUB ESP,0x10
10009b47  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009b4b  53                   PUSH EBX
10009b4c  56                   PUSH ESI
10009b4d  85c9                 TEST ECX,ECX
10009b4f  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10009b57  57                   PUSH EDI
10009b58  55                   PUSH EBP
10009b59  0f8407020000         JZ 0x10009d66
10009b5f  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009b63  83e0e7               AND EAX,0xffffffe7
10009b66  c1f803               SAR EAX,0x3
10009b69  8da8d0e30010         LEA EBP,[EAX + 0x1000e3d0]
10009b6f  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009b73  83e01f               AND EAX,0x1f
10009b76  c1e002               SHL EAX,0x2
10009b79  8d1cc0               LEA EBX,[EAX + EAX*0x8]
10009b7c  8b4500               MOV EAX,dword ptr [EBP]
10009b7f  03c3                 ADD EAX,EBX
10009b81  f6400402             TEST byte ptr [EAX + 0x4],0x2
10009b85  0f85db010000         JNZ 0x10009d66
10009b8b  f6400448             TEST byte ptr [EAX + 0x4],0x48
10009b8f  741b                 JZ 0x10009bac
10009b91  8a4005               MOV AL,byte ptr [EAX + 0x5]
10009b94  3c0a                 CMP AL,0xa
10009b96  7414                 JZ 0x10009bac
10009b98  8802                 MOV byte ptr [EDX],AL
10009b9a  42                   INC EDX
10009b9b  49                   DEC ECX
10009b9c  8b4500               MOV EAX,dword ptr [EBP]
10009b9f  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10009ba7  c64418050a           MOV byte ptr [EAX + EBX*0x1 + 0x5],0xa
10009bac  8d442418             LEA EAX,[ESP + 0x18]
10009bb0  6a00                 PUSH 0x0
10009bb2  50                   PUSH EAX
10009bb3  51                   PUSH ECX
10009bb4  52                   PUSH EDX
10009bb5  8b4d00               MOV ECX,dword ptr [EBP]
10009bb8  8b1419               MOV EDX,dword ptr [ECX + EBX*0x1]
10009bbb  52                   PUSH EDX
10009bbc  ff1578f10010         CALL dword ptr [0x1000f178]
10009bc2  85c0                 TEST EAX,EAX
10009bc4  7551                 JNZ 0x10009c17
10009bc6  ff1594f10010         CALL dword ptr [0x1000f194]
10009bcc  83f805               CMP EAX,0x5
10009bcf  8bf0                 MOV ESI,EAX
10009bd1  751f                 JNZ 0x10009bf2
10009bd3  e898d2ffff           CALL 0x10006e70
10009bd8  c70009000000         MOV dword ptr [EAX],0x9
10009bde  e89dd2ffff           CALL 0x10006e80
10009be3  5d                   POP EBP
10009be4  8930                 MOV dword ptr [EAX],ESI
10009be6  b8ffffffff           MOV EAX,0xffffffff
10009beb  5f                   POP EDI
10009bec  5e                   POP ESI
10009bed  5b                   POP EBX
10009bee  83c410               ADD ESP,0x10
10009bf1  c3                   RET
10009bf2  83fe6d               CMP ESI,0x6d
10009bf5  750a                 JNZ 0x10009c01
10009bf7  33c0                 XOR EAX,EAX
10009bf9  5d                   POP EBP
10009bfa  5f                   POP EDI
10009bfb  5e                   POP ESI
10009bfc  5b                   POP EBX
10009bfd  83c410               ADD ESP,0x10
10009c00  c3                   RET
10009c01  56                   PUSH ESI
10009c02  e8e9d1ffff           CALL 0x10006df0
10009c07  83c404               ADD ESP,0x4
10009c0a  b8ffffffff           MOV EAX,0xffffffff
10009c0f  5d                   POP EBP
10009c10  5f                   POP EDI
10009c11  5e                   POP ESI
10009c12  5b                   POP EBX
10009c13  83c410               ADD ESP,0x10
10009c16  c3                   RET
10009c17  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009c1b  8b4d00               MOV ECX,dword ptr [EBP]
10009c1e  01442414             ADD dword ptr [ESP + 0x14],EAX
10009c22  8d441904             LEA EAX,[ECX + EBX*0x1 + 0x4]
10009c26  8a08                 MOV CL,byte ptr [EAX]
10009c28  f6c180               TEST CL,0x80
10009c2b  0f8429010000         JZ 0x10009d5a
10009c31  837c241800           CMP dword ptr [ESP + 0x18],0x0
10009c36  740e                 JZ 0x10009c46
10009c38  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10009c3c  803a0a               CMP byte ptr [EDX],0xa
10009c3f  7505                 JNZ 0x10009c46
10009c41  80c904               OR CL,0x4
10009c44  eb03                 JMP 0x10009c49
10009c46  80e1fb               AND CL,0xfb
10009c49  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
10009c4d  8808                 MOV byte ptr [EAX],CL
10009c4f  8bf7                 MOV ESI,EDI
10009c51  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009c55  03c7                 ADD EAX,EDI
10009c57  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10009c5b  3bf8                 CMP EDI,EAX
10009c5d  0f83ef000000         JNC 0x10009d52
10009c63  8a06                 MOV AL,byte ptr [ESI]
10009c65  3c1a                 CMP AL,0x1a
10009c67  0f84d2000000         JZ 0x10009d3f
10009c6d  3c0d                 CMP AL,0xd
10009c6f  7408                 JZ 0x10009c79
10009c71  46                   INC ESI
10009c72  8807                 MOV byte ptr [EDI],AL
10009c74  e9b9000000           JMP 0x10009d32
10009c79  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009c7d  49                   DEC ECX
10009c7e  3bce                 CMP ECX,ESI
10009c80  761c                 JBE 0x10009c9e
10009c82  8d4e01               LEA ECX,[ESI + 0x1]
10009c85  80390a               CMP byte ptr [ECX],0xa
10009c88  750b                 JNZ 0x10009c95
10009c8a  83c602               ADD ESI,0x2
10009c8d  c6070a               MOV byte ptr [EDI],0xa
10009c90  e99d000000           JMP 0x10009d32
10009c95  8bf1                 MOV ESI,ECX
10009c97  8807                 MOV byte ptr [EDI],AL
10009c99  e994000000           JMP 0x10009d32
10009c9e  46                   INC ESI
10009c9f  6a00                 PUSH 0x0
10009ca1  8d44241c             LEA EAX,[ESP + 0x1c]
10009ca5  8d4c2417             LEA ECX,[ESP + 0x17]
10009ca9  50                   PUSH EAX
10009caa  8b5500               MOV EDX,dword ptr [EBP]
10009cad  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
10009cb5  6a01                 PUSH 0x1
10009cb7  8b041a               MOV EAX,dword ptr [EDX + EBX*0x1]
10009cba  51                   PUSH ECX
10009cbb  50                   PUSH EAX
10009cbc  ff1578f10010         CALL dword ptr [0x1000f178]
10009cc2  85c0                 TEST EAX,EAX
10009cc4  750a                 JNZ 0x10009cd0
10009cc6  ff1594f10010         CALL dword ptr [0x1000f194]
10009ccc  89442414             MOV dword ptr [ESP + 0x14],EAX
10009cd0  837c241400           CMP dword ptr [ESP + 0x14],0x0
10009cd5  7558                 JNZ 0x10009d2f
10009cd7  837c241800           CMP dword ptr [ESP + 0x18],0x0
10009cdc  7451                 JZ 0x10009d2f
10009cde  8b4500               MOV EAX,dword ptr [EBP]
10009ce1  f644180448           TEST byte ptr [EAX + EBX*0x1 + 0x4],0x48
10009ce6  741d                 JZ 0x10009d05
10009ce8  807c24130a           CMP byte ptr [ESP + 0x13],0xa
10009ced  7505                 JNZ 0x10009cf4
10009cef  c6070a               MOV byte ptr [EDI],0xa
10009cf2  eb3e                 JMP 0x10009d32
10009cf4  c6070d               MOV byte ptr [EDI],0xd
10009cf7  47                   INC EDI
10009cf8  8a442413             MOV AL,byte ptr [ESP + 0x13]
10009cfc  8b4d00               MOV ECX,dword ptr [EBP]
10009cff  88441905             MOV byte ptr [ECX + EBX*0x1 + 0x5],AL
10009d03  eb2e                 JMP 0x10009d33
10009d05  3b7c2428             CMP EDI,dword ptr [ESP + 0x28]
10009d09  750c                 JNZ 0x10009d17
10009d0b  807c24130a           CMP byte ptr [ESP + 0x13],0xa
10009d10  7505                 JNZ 0x10009d17
10009d12  c6070a               MOV byte ptr [EDI],0xa
10009d15  eb1b                 JMP 0x10009d32
10009d17  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009d1b  6a01                 PUSH 0x1
10009d1d  6aff                 PUSH -0x1
10009d1f  50                   PUSH EAX
10009d20  e84bfcffff           CALL 0x10009970
10009d25  83c40c               ADD ESP,0xc
10009d28  807c24130a           CMP byte ptr [ESP + 0x13],0xa
10009d2d  7404                 JZ 0x10009d33
10009d2f  c6070d               MOV byte ptr [EDI],0xd
10009d32  47                   INC EDI
10009d33  3b74241c             CMP ESI,dword ptr [ESP + 0x1c]
10009d37  0f8226ffffff         JC 0x10009c63
10009d3d  eb13                 JMP 0x10009d52
10009d3f  8b4500               MOV EAX,dword ptr [EBP]
10009d42  8d441804             LEA EAX,[EAX + EBX*0x1 + 0x4]
10009d46  8a08                 MOV CL,byte ptr [EAX]
10009d48  f6c140               TEST CL,0x40
10009d4b  7505                 JNZ 0x10009d52
10009d4d  80c902               OR CL,0x2
10009d50  8808                 MOV byte ptr [EAX],CL
10009d52  2b7c2428             SUB EDI,dword ptr [ESP + 0x28]
10009d56  897c2414             MOV dword ptr [ESP + 0x14],EDI
10009d5a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009d5e  5d                   POP EBP
10009d5f  5f                   POP EDI
10009d60  5e                   POP ESI
10009d61  5b                   POP EBX
10009d62  83c410               ADD ESP,0x10
10009d65  c3                   RET
10009d66  33c0                 XOR EAX,EAX
10009d68  5d                   POP EBP
10009d69  5f                   POP EDI
10009d6a  5e                   POP ESI
10009d6b  5b                   POP EBX
10009d6c  83c410               ADD ESP,0x10
10009d6f  c3                   RET

; ==== FUNCTION FUN_10009d70 entry=10009d70 sig=undefined4 * __cdecl FUN_10009d70(undefined4 * param_1, uint param_2)
10009d70  83ec0c               SUB ESP,0xc
10009d73  837c241000           CMP dword ptr [ESP + 0x10],0x0
10009d78  53                   PUSH EBX
10009d79  56                   PUSH ESI
10009d7a  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10009d7e  57                   PUSH EDI
10009d7f  55                   PUSH EBP
10009d80  7511                 JNZ 0x10009d93
10009d82  53                   PUSH EBX
10009d83  e8c8c9ffff           CALL 0x10006750
10009d88  83c404               ADD ESP,0x4
10009d8b  5d                   POP EBP
10009d8c  5f                   POP EDI
10009d8d  5e                   POP ESI
10009d8e  5b                   POP EBX
10009d8f  83c40c               ADD ESP,0xc
10009d92  c3                   RET
10009d93  85db                 TEST EBX,EBX
10009d95  7517                 JNZ 0x10009dae
10009d97  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10009d9b  50                   PUSH EAX
10009d9c  e8afbcffff           CALL 0x10005a50
10009da1  83c404               ADD ESP,0x4
10009da4  33c0                 XOR EAX,EAX
10009da6  5d                   POP EBP
10009da7  5f                   POP EDI
10009da8  5e                   POP ESI
10009da9  5b                   POP EBX
10009daa  83c40c               ADD ESP,0xc
10009dad  c3                   RET
10009dae  83fbe0               CMP EBX,-0x20
10009db1  7711                 JA 0x10009dc4
10009db3  85db                 TEST EBX,EBX
10009db5  7408                 JZ 0x10009dbf
10009db7  83c30f               ADD EBX,0xf
10009dba  83e3f0               AND EBX,0xfffffff0
10009dbd  eb05                 JMP 0x10009dc4
10009dbf  bb10000000           MOV EBX,0x10
10009dc4  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10009dcc  83fbe0               CMP EBX,-0x20
10009dcf  0f8726010000         JA 0x10009efb
10009dd5  6a09                 PUSH 0x9
10009dd7  e804bbffff           CALL 0x100058e0
10009ddc  8d442418             LEA EAX,[ESP + 0x18]
10009de0  8d4c241c             LEA ECX,[ESP + 0x1c]
10009de4  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10009de8  83c404               ADD ESP,0x4
10009deb  50                   PUSH EAX
10009dec  51                   PUSH ECX
10009ded  52                   PUSH EDX
10009dee  e8bde2ffff           CALL 0x100080b0
10009df3  83c40c               ADD ESP,0xc
10009df6  8be8                 MOV EBP,EAX
10009df8  85ed                 TEST EBP,EBP
10009dfa  0f84d8000000         JZ 0x10009ed8
10009e00  3b1d4cd10010         CMP EBX,dword ptr [0x1000d14c]
10009e06  736f                 JNC 0x10009e77
10009e08  8bf3                 MOV ESI,EBX
10009e0a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009e0e  c1ee04               SHR ESI,0x4
10009e11  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10009e15  56                   PUSH ESI
10009e16  55                   PUSH EBP
10009e17  50                   PUSH EAX
10009e18  51                   PUSH ECX
10009e19  e842e7ffff           CALL 0x10008560
10009e1e  83c410               ADD ESP,0x10
10009e21  85c0                 TEST EAX,EAX
10009e23  740a                 JZ 0x10009e2f
10009e25  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10009e29  89442410             MOV dword ptr [ESP + 0x10],EAX
10009e2d  eb48                 JMP 0x10009e77
10009e2f  56                   PUSH ESI
10009e30  e82be3ffff           CALL 0x10008160
10009e35  89442414             MOV dword ptr [ESP + 0x14],EAX
10009e39  83c404               ADD ESP,0x4
10009e3c  85c0                 TEST EAX,EAX
10009e3e  7437                 JZ 0x10009e77
10009e40  33c0                 XOR EAX,EAX
10009e42  8a4500               MOV AL,byte ptr [EBP]
10009e45  c1e004               SHL EAX,0x4
10009e48  3bc3                 CMP EAX,EBX
10009e4a  7202                 JC 0x10009e4e
10009e4c  8bc3                 MOV EAX,EBX
10009e4e  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10009e52  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10009e56  8bc8                 MOV ECX,EAX
10009e58  55                   PUSH EBP
10009e59  c1e902               SHR ECX,0x2
10009e5c  f3a5                 MOVSD.REP ES:EDI,ESI
10009e5e  8bc8                 MOV ECX,EAX
10009e60  83e103               AND ECX,0x3
10009e63  f3a4                 MOVSB.REP ES:EDI,ESI
10009e65  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009e69  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009e6d  50                   PUSH EAX
10009e6e  51                   PUSH ECX
10009e6f  e89ce2ffff           CALL 0x10008110
10009e74  83c40c               ADD ESP,0xc
10009e77  837c241000           CMP dword ptr [ESP + 0x10],0x0
10009e7c  754e                 JNZ 0x10009ecc
10009e7e  53                   PUSH EBX
10009e7f  a1d4e40010           MOV EAX,[0x1000e4d4]
10009e84  6a00                 PUSH 0x0
10009e86  50                   PUSH EAX
10009e87  ff15dcf10010         CALL dword ptr [0x1000f1dc]
10009e8d  89442410             MOV dword ptr [ESP + 0x10],EAX
10009e91  85c0                 TEST EAX,EAX
10009e93  7437                 JZ 0x10009ecc
10009e95  33c0                 XOR EAX,EAX
10009e97  8a4500               MOV AL,byte ptr [EBP]
10009e9a  c1e004               SHL EAX,0x4
10009e9d  3bc3                 CMP EAX,EBX
10009e9f  7202                 JC 0x10009ea3
10009ea1  8bc3                 MOV EAX,EBX
10009ea3  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10009ea7  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10009eab  8bc8                 MOV ECX,EAX
10009ead  55                   PUSH EBP
10009eae  c1e902               SHR ECX,0x2
10009eb1  f3a5                 MOVSD.REP ES:EDI,ESI
10009eb3  8bc8                 MOV ECX,EAX
10009eb5  83e103               AND ECX,0x3
10009eb8  f3a4                 MOVSB.REP ES:EDI,ESI
10009eba  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009ebe  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10009ec2  50                   PUSH EAX
10009ec3  51                   PUSH ECX
10009ec4  e847e2ffff           CALL 0x10008110
10009ec9  83c40c               ADD ESP,0xc
10009ecc  6a09                 PUSH 0x9
10009ece  e87dbaffff           CALL 0x10005950
10009ed3  83c404               ADD ESP,0x4
10009ed6  eb23                 JMP 0x10009efb
10009ed8  6a09                 PUSH 0x9
10009eda  e871baffff           CALL 0x10005950
10009edf  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009ee3  83c404               ADD ESP,0x4
10009ee6  8b0dd4e40010         MOV ECX,dword ptr [0x1000e4d4]
10009eec  53                   PUSH EBX
10009eed  50                   PUSH EAX
10009eee  6a00                 PUSH 0x0
10009ef0  51                   PUSH ECX
10009ef1  ff1574f10010         CALL dword ptr [0x1000f174]
10009ef7  89442410             MOV dword ptr [ESP + 0x10],EAX
10009efb  837c241000           CMP dword ptr [ESP + 0x10],0x0
10009f00  7524                 JNZ 0x10009f26
10009f02  833de8d1001000       CMP dword ptr [0x1000d1e8],0x0
10009f09  741b                 JZ 0x10009f26
10009f0b  53                   PUSH EBX
10009f0c  e84fb1ffff           CALL 0x10005060
10009f11  83c404               ADD ESP,0x4
10009f14  85c0                 TEST EAX,EAX
10009f16  0f85a8feffff         JNZ 0x10009dc4
10009f1c  33c0                 XOR EAX,EAX
10009f1e  5d                   POP EBP
10009f1f  5f                   POP EDI
10009f20  5e                   POP ESI
10009f21  5b                   POP EBX
10009f22  83c40c               ADD ESP,0xc
10009f25  c3                   RET
10009f26  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009f2a  5d                   POP EBP
10009f2b  5f                   POP EDI
10009f2c  5e                   POP ESI
10009f2d  5b                   POP EBX
10009f2e  83c40c               ADD ESP,0xc
10009f31  c3                   RET
; undefined 14 bytes at 10009f32

; ==== FUNCTION __msize entry=10009f40 sig=size_t __cdecl __msize(void * _Memory)
10009f40  83ec08               SUB ESP,0x8
10009f43  53                   PUSH EBX
10009f44  56                   PUSH ESI
10009f45  6a09                 PUSH 0x9
10009f47  e894b9ffff           CALL 0x100058e0
10009f4c  8d442410             LEA EAX,[ESP + 0x10]
10009f50  8d4c240c             LEA ECX,[ESP + 0xc]
10009f54  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10009f58  83c404               ADD ESP,0x4
10009f5b  50                   PUSH EAX
10009f5c  51                   PUSH ECX
10009f5d  56                   PUSH ESI
10009f5e  e84de1ffff           CALL 0x100080b0
10009f63  83c40c               ADD ESP,0xc
10009f66  85c0                 TEST EAX,EAX
10009f68  7419                 JZ 0x10009f83
10009f6a  33db                 XOR EBX,EBX
10009f6c  6a09                 PUSH 0x9
10009f6e  8a18                 MOV BL,byte ptr [EAX]
10009f70  e8dbb9ffff           CALL 0x10005950
10009f75  c1e304               SHL EBX,0x4
10009f78  83c404               ADD ESP,0x4
10009f7b  8bc3                 MOV EAX,EBX
10009f7d  5e                   POP ESI
10009f7e  5b                   POP EBX
10009f7f  83c408               ADD ESP,0x8
10009f82  c3                   RET
10009f83  6a09                 PUSH 0x9
10009f85  e8c6b9ffff           CALL 0x10005950
10009f8a  83c404               ADD ESP,0x4
10009f8d  a1d4e40010           MOV EAX,[0x1000e4d4]
10009f92  56                   PUSH ESI
10009f93  6a00                 PUSH 0x0
10009f95  50                   PUSH EAX
10009f96  ff1570f10010         CALL dword ptr [0x1000f170]
10009f9c  8bd8                 MOV EBX,EAX
10009f9e  5e                   POP ESI
10009f9f  8bc3                 MOV EAX,EBX
10009fa1  5b                   POP EBX
10009fa2  83c408               ADD ESP,0x8
10009fa5  c3                   RET
; undefined 10 bytes at 10009fa6

; ==== FUNCTION _raise entry=10009fb0 sig=int __cdecl _raise(int _SigNum)
10009fb0  83ec0c               SUB ESP,0xc
10009fb3  53                   PUSH EBX
10009fb4  56                   PUSH ESI
10009fb5  57                   PUSH EDI
10009fb6  33db                 XOR EBX,EBX
10009fb8  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10009fbc  55                   PUSH EBP
10009fbd  8d47fe               LEA EAX,[EDI + -0x2]
10009fc0  83f814               CMP EAX,0x14
10009fc3  770f                 JA 0x10009fd4
10009fc5  33c9                 XOR ECX,ECX
10009fc7  8a8878a10010         MOV CL,byte ptr [EAX + 0x1000a178]
switchD_10009fcd::switchD:
10009fcd  ff248d58a10010       JMP dword ptr [ECX*0x4 + 0x1000a158]
switchD_10009fcd::caseD_3:
10009fd4  b8ffffffff           MOV EAX,0xffffffff
10009fd9  5d                   POP EBP
10009fda  5f                   POP EDI
10009fdb  5e                   POP ESI
10009fdc  5b                   POP EBX
10009fdd  83c40c               ADD ESP,0xc
10009fe0  c3                   RET
switchD_10009fcd::caseD_2:
10009fe1  c744241024d20010     MOV dword ptr [ESP + 0x10],0x1000d224
10009fe9  8b3524d20010         MOV ESI,dword ptr [0x1000d224]
10009fef  eb4e                 JMP 0x1000a03f
switchD_10009fcd::caseD_4:
10009ff1  e83ac6ffff           CALL 0x10006630
10009ff6  8be8                 MOV EBP,EAX
10009ff8  8b4050               MOV EAX,dword ptr [EAX + 0x50]
10009ffb  50                   PUSH EAX
10009ffc  57                   PUSH EDI
10009ffd  e88e010000           CALL 0x1000a190
1000a002  8b7008               MOV ESI,dword ptr [EAX + 0x8]
1000a005  83c408               ADD ESP,0x8
1000a008  83c008               ADD EAX,0x8
1000a00b  89442410             MOV dword ptr [ESP + 0x10],EAX
1000a00f  eb37                 JMP 0x1000a048
switchD_10009fcd::caseD_f:
1000a011  c744241030d20010     MOV dword ptr [ESP + 0x10],0x1000d230
1000a019  8b3530d20010         MOV ESI,dword ptr [0x1000d230]
1000a01f  eb1e                 JMP 0x1000a03f
switchD_10009fcd::caseD_15:
1000a021  c744241028d20010     MOV dword ptr [ESP + 0x10],0x1000d228
1000a029  8b3528d20010         MOV ESI,dword ptr [0x1000d228]
1000a02f  eb0e                 JMP 0x1000a03f
switchD_10009fcd::caseD_16:
1000a031  c74424102cd20010     MOV dword ptr [ESP + 0x10],0x1000d22c
1000a039  8b352cd20010         MOV ESI,dword ptr [0x1000d22c]
1000a03f  bb01000000           MOV EBX,0x1
1000a044  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000a048  85db                 TEST EBX,EBX
1000a04a  740a                 JZ 0x1000a056
1000a04c  6a01                 PUSH 0x1
1000a04e  e88db8ffff           CALL 0x100058e0
1000a053  83c404               ADD ESP,0x4
1000a056  83fe01               CMP ESI,0x1
1000a059  7518                 JNZ 0x1000a073
1000a05b  85db                 TEST EBX,EBX
1000a05d  740a                 JZ 0x1000a069
1000a05f  6a01                 PUSH 0x1
1000a061  e8eab8ffff           CALL 0x10005950
1000a066  83c404               ADD ESP,0x4
1000a069  33c0                 XOR EAX,EAX
1000a06b  5d                   POP EBP
1000a06c  5f                   POP EDI
1000a06d  5e                   POP ESI
1000a06e  5b                   POP EBX
1000a06f  83c40c               ADD ESP,0xc
1000a072  c3                   RET
1000a073  85f6                 TEST ESI,ESI
1000a075  7518                 JNZ 0x1000a08f
1000a077  85db                 TEST EBX,EBX
1000a079  740a                 JZ 0x1000a085
1000a07b  6a01                 PUSH 0x1
1000a07d  e8ceb8ffff           CALL 0x10005950
1000a082  83c404               ADD ESP,0x4
1000a085  6a03                 PUSH 0x3
1000a087  e834ceffff           CALL 0x10006ec0
1000a08c  83c404               ADD ESP,0x4
1000a08f  83ff08               CMP EDI,0x8
1000a092  740a                 JZ 0x1000a09e
1000a094  83ff0b               CMP EDI,0xb
1000a097  7405                 JZ 0x1000a09e
1000a099  83ff04               CMP EDI,0x4
1000a09c  7521                 JNZ 0x1000a0bf
1000a09e  8b4554               MOV EAX,dword ptr [EBP + 0x54]
1000a0a1  83ff08               CMP EDI,0x8
1000a0a4  c7455400000000       MOV dword ptr [EBP + 0x54],0x0
1000a0ab  89442414             MOV dword ptr [ESP + 0x14],EAX
1000a0af  754b                 JNZ 0x1000a0fc
1000a0b1  8b4558               MOV EAX,dword ptr [EBP + 0x58]
1000a0b4  c745588c000000       MOV dword ptr [EBP + 0x58],0x8c
1000a0bb  89442418             MOV dword ptr [ESP + 0x18],EAX
1000a0bf  83ff08               CMP EDI,0x8
1000a0c2  7538                 JNZ 0x1000a0fc
1000a0c4  8b0dd8d10010         MOV ECX,dword ptr [0x1000d1d8]
1000a0ca  a1dcd10010           MOV EAX,[0x1000d1dc]
1000a0cf  03c1                 ADD EAX,ECX
1000a0d1  3bc1                 CMP EAX,ECX
1000a0d3  7e31                 JLE 0x1000a106
1000a0d5  8d0449               LEA EAX,[ECX + ECX*0x2]
1000a0d8  c1e002               SHL EAX,0x2
1000a0db  8b5550               MOV EDX,dword ptr [EBP + 0x50]
1000a0de  83c00c               ADD EAX,0xc
1000a0e1  41                   INC ECX
1000a0e2  c74402fc00000000     MOV dword ptr [EDX + EAX*0x1 + -0x4],0x0
1000a0ea  8b15dcd10010         MOV EDX,dword ptr [0x1000d1dc]
1000a0f0  0315d8d10010         ADD EDX,dword ptr [0x1000d1d8]
1000a0f6  3bd1                 CMP EDX,ECX
1000a0f8  7fe1                 JG 0x1000a0db
1000a0fa  eb0a                 JMP 0x1000a106
1000a0fc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a100  c70000000000         MOV dword ptr [EAX],0x0
1000a106  85db                 TEST EBX,EBX
1000a108  740a                 JZ 0x1000a114
1000a10a  6a01                 PUSH 0x1
1000a10c  e83fb8ffff           CALL 0x10005950
1000a111  83c404               ADD ESP,0x4
1000a114  83ff08               CMP EDI,0x8
1000a117  750d                 JNZ 0x1000a126
1000a119  8b4558               MOV EAX,dword ptr [EBP + 0x58]
1000a11c  50                   PUSH EAX
1000a11d  6a08                 PUSH 0x8
1000a11f  ffd6                 CALL ESI
1000a121  83c408               ADD ESP,0x8
1000a124  eb06                 JMP 0x1000a12c
1000a126  57                   PUSH EDI
1000a127  ffd6                 CALL ESI
1000a129  83c404               ADD ESP,0x4
1000a12c  83ff08               CMP EDI,0x8
1000a12f  740a                 JZ 0x1000a13b
1000a131  83ff0b               CMP EDI,0xb
1000a134  7405                 JZ 0x1000a13b
1000a136  83ff04               CMP EDI,0x4
1000a139  7513                 JNZ 0x1000a14e
1000a13b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a13f  83ff08               CMP EDI,0x8
1000a142  894554               MOV dword ptr [EBP + 0x54],EAX
1000a145  7507                 JNZ 0x1000a14e
1000a147  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a14b  894558               MOV dword ptr [EBP + 0x58],EAX
1000a14e  33c0                 XOR EAX,EAX
1000a150  5d                   POP EBP
1000a151  5f                   POP EDI
1000a152  5e                   POP ESI
1000a153  5b                   POP EBX
1000a154  83c40c               ADD ESP,0xc
1000a157  c3                   RET
switchD_10009fcd::switchdataD_1000a158:
1000a158  addr 10009fe1
1000a15c  addr 10009ff1
1000a160  addr 10009ff1
1000a164  addr 10009ff1
1000a168  addr 1000a011
1000a16c  addr 1000a021
1000a170  addr 1000a031
1000a174  addr 10009fd4
switchD_10009fcd::switchdataD_1000a178:
1000a178  db 0h
1000a179  db 7h
1000a17a  db 1h
1000a17b  db 7h
1000a17c  db 7h
1000a17d  db 7h
1000a17e  db 2h
1000a17f  db 7h
1000a180  db 7h
1000a181  db 3h
1000a182  db 7h
1000a183  db 7h
1000a184  db 7h
1000a185  db 4h
1000a186  db 7h
1000a187  db 7h
1000a188  db 7h
1000a189  db 7h
1000a18a  db 7h
1000a18b  db 5h
1000a18c  db 6h
; undefined 3 bytes at 1000a18d

; ==== FUNCTION siglookup entry=1000a190 sig=uint __cdecl siglookup(int param_1, uint param_2)
1000a190  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a194  56                   PUSH ESI
1000a195  8bf0                 MOV ESI,EAX
1000a197  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000a19b  395604               CMP dword ptr [ESI + 0x4],EDX
1000a19e  7413                 JZ 0x1000a1b3
1000a1a0  83c60c               ADD ESI,0xc
1000a1a3  8b0de4d10010         MOV ECX,dword ptr [0x1000d1e4]
1000a1a9  8d0c49               LEA ECX,[ECX + ECX*0x2]
1000a1ac  8d0c88               LEA ECX,[EAX + ECX*0x4]
1000a1af  3bce                 CMP ECX,ESI
1000a1b1  77e8                 JA 0x1000a19b
1000a1b3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000a1b6  2bc2                 SUB EAX,EDX
1000a1b8  83f801               CMP EAX,0x1
1000a1bb  1bc0                 SBB EAX,EAX
1000a1bd  23c6                 AND EAX,ESI
1000a1bf  5e                   POP ESI
1000a1c0  c3                   RET
; undefined 15 bytes at 1000a1c1

; ==== FUNCTION __setmode_lk entry=1000a1d0 sig=int __cdecl __setmode_lk(uint param_1, int param_2)
1000a1d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000a1d4  53                   PUSH EBX
1000a1d5  8bc1                 MOV EAX,ECX
1000a1d7  83e11f               AND ECX,0x1f
1000a1da  c1e102               SHL ECX,0x2
1000a1dd  83e0e7               AND EAX,0xffffffe7
1000a1e0  c1f803               SAR EAX,0x3
1000a1e3  8b90d0e30010         MOV EDX,dword ptr [EAX + 0x1000e3d0]
1000a1e9  8d04c9               LEA EAX,[ECX + ECX*0x8]
1000a1ec  8d4c0204             LEA ECX,[EDX + EAX*0x1 + 0x4]
1000a1f0  33d2                 XOR EDX,EDX
1000a1f2  8a19                 MOV BL,byte ptr [ECX]
1000a1f4  8ac3                 MOV AL,BL
1000a1f6  2480                 AND AL,0x80
1000a1f8  8ad0                 MOV DL,AL
1000a1fa  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a1fe  3d00800000           CMP EAX,0x8000
1000a203  7505                 JNZ 0x1000a20a
1000a205  80e37f               AND BL,0x7f
1000a208  eb0a                 JMP 0x1000a214
1000a20a  3d00400000           CMP EAX,0x4000
1000a20f  7516                 JNZ 0x1000a227
1000a211  80cb80               OR BL,0x80
1000a214  8819                 MOV byte ptr [ECX],BL
1000a216  83fa01               CMP EDX,0x1
1000a219  1bc0                 SBB EAX,EAX
1000a21b  5b                   POP EBX
1000a21c  2500400000           AND EAX,0x4000
1000a221  0500400000           ADD EAX,0x4000
1000a226  c3                   RET
1000a227  e844ccffff           CALL 0x10006e70
1000a22c  5b                   POP EBX
1000a22d  c70016000000         MOV dword ptr [EAX],0x16
1000a233  b8ffffffff           MOV EAX,0xffffffff
1000a238  c3                   RET
; undefined 7 bytes at 1000a239

; ==== FUNCTION FUN_1000a240 entry=1000a240 sig=undefined __stdcall FUN_1000a240(void)
1000a240  51                   PUSH ECX
1000a241  3d00100000           CMP EAX,0x1000
1000a246  8d4c2408             LEA ECX,[ESP + 0x8]
1000a24a  7214                 JC 0x1000a260
1000a24c  81e900100000         SUB ECX,0x1000
1000a252  2d00100000           SUB EAX,0x1000
1000a257  8501                 TEST dword ptr [ECX],EAX
1000a259  3d00100000           CMP EAX,0x1000
1000a25e  73ec                 JNC 0x1000a24c
1000a260  2bc8                 SUB ECX,EAX
1000a262  8bc4                 MOV EAX,ESP
1000a264  8501                 TEST dword ptr [ECX],EAX
1000a266  8be1                 MOV ESP,ECX
1000a268  8b08                 MOV ECX,dword ptr [EAX]
1000a26a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
1000a26d  50                   PUSH EAX
1000a26e  c3                   RET
; undefined 1 bytes at 1000a26f

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=1000a270 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
1000a270  ff2590f10010         JMP dword ptr [0x1000f190]
; undefined 394 bytes at 1000a276
1000b000  undefined4 00000000h
1000b004  undefined4 00000000h
1000b008  undefined4 00000000h
1000b00c  undefined4 00000000h
; undefined 32 bytes at 1000b010
1000b030  undefined4 00000001h
1000b034  undefined4 00000000h
1000b038  undefined4 000000C0h
1000b03c  undefined4 46000000h
; undefined 688 bytes at 1000b040
1000b2f0  undefined4 BCC00E6Ah
1000b2f4  undefined4 11CFB303h
1000b2f8  undefined4 00083294h
1000b2fc  undefined4 C30D1607h
; undefined 48 bytes at 1000b300
1000b330  addr 10002a50
1000b334  addr 10002a70
1000b338  addr 10002a90
1000b33c  addr 10002b70
1000b340  addr 10002d80
1000b344  addr 10002da0
1000b348  addr 10002dc0
; undefined 4 bytes at 1000b34c
1000b350  addr 10002ea0
1000b354  addr 10002ec0
1000b358  addr 10002ee0
1000b35c  addr 10003160
1000b360  addr 10003170
1000b364  addr 100030e0
1000b368  addr 10003000
1000b36c  addr 10003010
1000b370  addr 10003030
1000b374  addr 100030b0
1000b378  addr 100030d0
1000b37c  addr 10003110
1000b380  addr 10003130
1000b384  addr 10003150
1000b388  addr 100031b0
; undefined 4 bytes at 1000b38c
1000b390  addr 100035e0
1000b394  addr 10003600
1000b398  addr 10003620
1000b39c  addr 10003820
1000b3a0  addr 10003830
1000b3a4  addr 10003870
1000b3a8  addr 10003920
1000b3ac  addr 100039a0
1000b3b0  addr 100039c0
1000b3b4  addr 100039f0
1000b3b8  addr 10003b20
1000b3bc  addr 10003b40
1000b3c0  addr 10003c60
; undefined 4 bytes at 1000b3c4
1000b3c8  addr 10003d00
1000b3cc  addr 10003d20
1000b3d0  addr 10003d40
1000b3d4  addr 100041e0
1000b3d8  addr 10004200
1000b3dc  addr 10003e80
1000b3e0  addr 10003ff0
1000b3e4  addr 10004190
1000b3e8  addr 100041c0
1000b3ec  ds "IsTNT"
; undefined 2 bytes at 1000b3f2
1000b3f4  ds "kernel32.dll"
; undefined 11 bytes at 1000b401
1000b40c  addr 1000601e
1000b410  addr 1000602b
; undefined 20 bytes at 1000b414
1000b428  addr 100061d6
1000b42c  addr 100061e3
; undefined 4 bytes at 1000b430
1000b434  addr 10006459
1000b438  addr 1000645f
; undefined 8 bytes at 1000b43c
1000b444  addr 100064ca
1000b448  addr 100064d2
1000b44c  ds "runtime error "
; undefined 4 bytes at 1000b45c
1000b460  ds "TLOSS error\r\n"
1000b470  ds "SING error\r\n"
1000b480  ds "DOMAIN error\r\n"
1000b490  ds "R6028\r\n- unable to initialize heap\r\n"
1000b4b8  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000b4f0  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000b528  ds "R6025\r\n- pure virtual function call\r\n"
1000b550  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000b588  ds "R6019\r\n- unable to open console device\r\n"
1000b5b4  ds "R6018\r\n- unexpected heap error\r\n"
1000b5d8  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000b608  ds "R6016\r\n- not enough space for thread data\r\n"
1000b634  ds "\r\nabnormal program termination\r\n"
1000b658  ds "R6009\r\n- not enough space for environment\r\n"
1000b684  ds "R6008\r\n- not enough space for arguments\r\n"
1000b6b0  ds "R6002\r\n- floating point not loaded\r\n"
1000b6d8  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000b6fd
1000b700  undefined4 00000A0Ah
1000b704  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000b720
1000b724  ds "<program name unknown>"
; undefined 20 bytes at 1000b73c
1000b750  addr 10008719
1000b754  addr 1000871f
; undefined 16 bytes at 1000b758
1000b768  addr 10008791
1000b76c  addr 10008797
1000b770  ds "GetLastActivePopup"
; undefined 1 bytes at 1000b783
1000b784  ds "GetActiveWindow"
1000b794  ds "MessageBoxA"
1000b7a0  ds "user32.dll"
; undefined 85 bytes at 1000b7ab
1000b800  IMAGE_DIRECTORY_ENTRY_EXPORT 
1000b828  ibo32 10002620
1000b82c  ibo32 10002670
1000b830  ibo32 10002930
1000b834  ibo32 10002610
1000b838  ibo32 100027f0
1000b83c  ibo32 1000b867
1000b840  ibo32 1000b877
1000b844  ibo32 1000b887
1000b848  ibo32 1000b897
1000b84c  ibo32 1000b8a9
1000b850  dw 0h
1000b852  dw 1h
1000b854  dw 2h
1000b856  dw 3h
1000b858  dw 4h
1000b85a  ds "lrgagent.x32"
1000b867  ds "DllCanUnloadNow"
1000b877  ds "DllGetClassForm"
1000b887  ds "DllGetClassInfo"
1000b897  ds "DllGetClassObject"
1000b8a9  ds "DllGetInterface"
; undefined 343 bytes at 1000b8b9
1000c010  addr 10007d10
1000c014  addr 10009910
; undefined 24 bytes at 1000c018
1000c030  undefined4 53455258h
1000c034  undefined4 52414C20h
1000c038  undefined4 46204547h
1000c03c  undefined4 414D524Fh
1000c040  undefined2 1A54h
; undefined 2 bytes at 1000c042
1000c044  undefined4 00000000h
1000c048  undefined4 00000000h
1000c04c  undefined4 00000000h
1000c050  ds "HasUI"
; undefined 2 bytes at 1000c056
1000c058  ds "ProvidedReceptors"
; undefined 2 bytes at 1000c06a
1000c06c  ds "UnderstoodReceptors"
1000c080  ds "FileExts"
; undefined 3 bytes at 1000c089
1000c08c  ds "*.lrg"
; undefined 2 bytes at 1000c092
1000c094  ds "MacScrapTypes"
; undefined 2 bytes at 1000c0a2
1000c0a4  ds "FileTypes"
; undefined 10 bytes at 1000c0ae
1000c0b8  ds "FileCreator"
; undefined 8 bytes at 1000c0c4
1000c0cc  ds "Format"
; undefined 1 bytes at 1000c0d3
1000c0d4  ds "kMoaCfFormat_LRG"
; undefined 11 bytes at 1000c0e5
1000c0f0  ds "xRes LRG"
; undefined 3 bytes at 1000c0f9
1000c0fc  ds "PixelFormat_BitsPerPixel"
; undefined 11 bytes at 1000c115
1000c120  undefined4 00000000h
1000c124  undefined4 00000000h
1000c128  undefined4 00000000h
1000c12c  undefined4 00000000h
1000c130  undefined4 00000000h
; undefined 4 bytes at 1000c134
1000c138  addr 10006ec0
1000c13c  undefined4 00000000h
1000c140  undefined4 00000000h
; undefined 4 bytes at 1000c144
1000c148  undefined4 00000000h
1000c14c  addr 1000d248
; undefined 28 bytes at 1000c150
1000c16c  addr 1000d278
; undefined 12 bytes at 1000c170
1000c17c  addr 1000d290
; undefined 12 bytes at 1000c180
1000c18c  addr 1000d260
; undefined 128 bytes at 1000c190
1000c210  undefined4 FFFFFFFFh
; undefined 4 bytes at 1000c214
1000c218  undefined4 00000001h
; undefined 4 bytes at 1000c21c
1000c220  undefined4 00000002h
1000c224  undefined4 00000002h
; undefined 344 bytes at 1000c228
1000c380  undefined4 00000000h
1000c384  undefined4 00000000h
; undefined 48 bytes at 1000c388
1000c3b8  undefined1 00h
; undefined 3 bytes at 1000c3b9
1000c3bc  undefined4 00000000h
1000c3c0  undefined4 00000000h
; undefined 44 bytes at 1000c3c4
1000c3f0  undefined4 00000000h
1000c3f4  undefined1 00h
; undefined 255 bytes at 1000c3f5
1000c4f4  undefined4 00000000h
; undefined 8 bytes at 1000c4f8
1000c500  undefined4 00000000h
1000c504  undefined4 00000000h
1000c508  undefined4 00000000h
1000c50c  undefined4 00000000h
1000c510  undefined1 01h
1000c511  undefined1 02h
; undefined 6 bytes at 1000c512
1000c518  undefined4 000003A4h
; undefined 44 bytes at 1000c51c
1000c548  undefined4 000003A8h
; undefined 192 bytes at 1000c54c
1000c60c  undefined4 00000000h
1000c610  undefined4 00000002h
; undefined 4 bytes at 1000c614
1000c618  undefined4 00000008h
; undefined 4 bytes at 1000c61c
1000c620  undefined4 00000009h
1000c624  addr 1000b658
; undefined 120 bytes at 1000c628
1000c6a0  undefined4 00000000h
; undefined 4 bytes at 1000c6a4
1000c6a8  addr 1000d3c0
; undefined 12 bytes at 1000c6ac
1000c6b8  undefined4 00000000h
; undefined 28 bytes at 1000c6bc
1000c6d8  undefined4 00000001h
; undefined 596 bytes at 1000c6dc
1000c930  addr 1000c930
1000c934  addr 1000c930
1000c938  undefined4 00000000h
1000c93c  undefined4 00000000h
1000c940  undefined1 FFh
1000c941  undefined1 00h
1000c942  undefined1 00h
; undefined 1019 bytes at 1000c943
1000cd3e  undefined1 00h
1000cd3f  undefined1 00h
1000cd40  undefined1 FFh
1000cd41  undefined1 00h
; undefined 1022 bytes at 1000cd42
1000d140  undefined4 00000000h
1000d144  addr 1000c930
1000d148  undefined4 00000000h
1000d14c  undefined4 000001E0h
1000d150  addr 100086d0
; undefined 132 bytes at 1000d154
1000d1d8  undefined4 00000003h
1000d1dc  undefined4 00000007h
; undefined 4 bytes at 1000d1e0
1000d1e4  undefined4 0000000Ah
1000d1e8  undefined4 00000000h
1000d1ec  undefined4 00000000h
; undefined 24 bytes at 1000d1f0
1000d208  undefined4 00000000h
1000d20c  undefined4 00000000h
1000d210  undefined4 00000000h
1000d214  undefined4 00000000h
; undefined 8 bytes at 1000d218
1000d220  undefined4 00000000h
1000d224  undefined4 00000000h
1000d228  undefined4 00000000h
1000d22c  undefined4 00000000h
1000d230  undefined4 00000000h
; undefined 12 bytes at 1000d234
1000d240  undefined4 00000000h
; undefined 360 bytes at 1000d244
1000d3ac  undefined4 00000000h
1000d3b0  undefined4 00000000h
; undefined 4108 bytes at 1000d3b4
1000e3c0  undefined4 00000000h
; undefined 12 bytes at 1000e3c4
1000e3d0  undefined4 00000000h
1000e3d4  undefined4 00000000h
; undefined 248 bytes at 1000e3d8
1000e4d0  undefined4 00000000h
1000e4d4  undefined4 00000000h
1000e4d8  undefined4 00000000h
1000e4dc  undefined4 00000000h
1000e4e0  undefined4 00000000h
1000e4e4  undefined4 00000000h
1000e4e8  undefined4 00000000h
1000f000  ddw F134h
1000f004  ddw 0h
1000f008  ddw 0h
1000f00c  ddw F2F0h
1000f010  ddw F240h
1000f014  ddw F050h
1000f018  ddw 0h
1000f01c  ddw 0h
1000f020  ddw F30Ch
1000f024  ddw F15Ch
1000f028  ddw F058h
1000f02c  ddw 0h
1000f030  ddw 0h
1000f034  ddw F6B2h
1000f038  ddw F164h
; undefined 20 bytes at 1000f03c
1000f050  ddw F2FCh
; undefined 4 bytes at 1000f054
1000f058  ddw F468h
1000f05c  ddw F48Ah
1000f060  ddw F476h
1000f064  ddw F6A6h
1000f068  ddw F698h
1000f06c  ddw F68Ch
1000f070  ddw F67Ch
1000f074  ddw F66Ah
1000f078  ddw F65Ah
1000f07c  ddw F64Ch
1000f080  ddw F638h
1000f084  ddw F316h
1000f088  ddw F322h
1000f08c  ddw F332h
1000f090  ddw F340h
1000f094  ddw F352h
1000f098  ddw F364h
1000f09c  ddw F378h
1000f0a0  ddw F386h
1000f0a4  ddw F3A2h
1000f0a8  ddw F3BAh
1000f0ac  ddw F3D2h
1000f0b0  ddw F3EAh
1000f0b4  ddw F3F8h
1000f0b8  ddw F404h
1000f0bc  ddw F41Ah
1000f0c0  ddw F428h
1000f0c4  ddw F434h
1000f0c8  ddw F43Eh
1000f0cc  ddw F44Eh
1000f0d0  ddw F45Ch
1000f0d4  ddw F536h
1000f0d8  ddw F628h
1000f0dc  ddw F49Eh
1000f0e0  ddw F4ACh
1000f0e4  ddw F4BAh
1000f0e8  ddw F4C8h
1000f0ec  ddw F4DAh
1000f0f0  ddw F4E8h
1000f0f4  ddw F4F8h
1000f0f8  ddw F50Ah
1000f0fc  ddw F520h
1000f100  ddw F52Ch
1000f104  ddw F5A8h
1000f108  ddw F542h
1000f10c  ddw F55Ch
1000f110  ddw F574h
1000f114  ddw F58Eh
1000f118  ddw F5BEh
1000f11c  ddw F5CAh
1000f120  ddw F5DAh
1000f124  ddw F5F8h
1000f128  ddw F608h
1000f12c  ddw F618h
; undefined 4 bytes at 1000f130
1000f134  ddw F268h
1000f138  ddw F274h
1000f13c  ddw F28Ah
1000f140  ddw F2DEh
1000f144  ddw F2CEh
1000f148  ddw F2C6h
1000f14c  ddw F2BAh
1000f150  ddw F2AAh
1000f154  ddw F296h
; undefined 4 bytes at 1000f158
1000f15c  addr 0000f2fc
; undefined 4 bytes at 1000f160
1000f164  addr 0000f468
1000f168  addr 0000f48a
1000f16c  addr 0000f476
1000f170  addr 0000f6a6
1000f174  addr 0000f698
1000f178  addr 0000f68c
1000f17c  addr 0000f67c
1000f180  addr 0000f66a
1000f184  addr 0000f65a
1000f188  addr 0000f64c
1000f18c  addr 0000f638
1000f190  addr 0000f316
1000f194  addr 0000f322
1000f198  addr 0000f332
1000f19c  addr 0000f340
1000f1a0  addr 0000f352
1000f1a4  addr 0000f364
1000f1a8  addr 0000f378
1000f1ac  addr 0000f386
1000f1b0  addr 0000f3a2
1000f1b4  addr 0000f3ba
1000f1b8  addr 0000f3d2
1000f1bc  addr 0000f3ea
1000f1c0  addr 0000f3f8
1000f1c4  addr 0000f404
1000f1c8  addr 0000f41a
1000f1cc  addr 0000f428
1000f1d0  addr 0000f434
1000f1d4  addr 0000f43e
1000f1d8  addr 0000f44e
1000f1dc  addr 0000f45c
1000f1e0  addr 0000f536
1000f1e4  addr 0000f628
1000f1e8  addr 0000f49e
1000f1ec  addr 0000f4ac
1000f1f0  addr 0000f4ba
1000f1f4  addr 0000f4c8
1000f1f8  addr 0000f4da
1000f1fc  addr 0000f4e8
1000f200  addr 0000f4f8
1000f204  addr 0000f50a
1000f208  addr 0000f520
1000f20c  addr 0000f52c
1000f210  addr 0000f5a8
1000f214  addr 0000f542
1000f218  addr 0000f55c
1000f21c  addr 0000f574
1000f220  addr 0000f58e
1000f224  addr 0000f5be
1000f228  addr 0000f5ca
1000f22c  addr 0000f5da
1000f230  addr 0000f5f8
1000f234  addr 0000f608
1000f238  addr 0000f618
; undefined 4 bytes at 1000f23c
1000f240  addr 0000f268
1000f244  addr 0000f274
1000f248  addr 0000f28a
1000f24c  addr 0000f2de
1000f250  addr 0000f2ce
1000f254  addr 0000f2c6
1000f258  addr 0000f2ba
1000f25c  addr 0000f2aa
1000f260  addr 0000f296
; undefined 4 bytes at 1000f264
1000f268  dw B4h
1000f26a  ds "EndDialog"
1000f274  dw 162h
1000f276  ds "IsDlgButtonChecked"
; undefined 1 bytes at 1000f289
1000f28a  dw 137h
1000f28c  ds "GetWindow"
1000f296  dw 32h
1000f298  ds "CheckRadioButton"
; undefined 1 bytes at 1000f2a9
1000f2aa  dw 21Dh
1000f2ac  ds "SetWindowPos"
; undefined 1 bytes at 1000f2b9
1000f2ba  dw 1CCh
1000f2bc  ds "ReleaseDC"
1000f2c6  dw EEh
1000f2c8  ds "GetDC"
1000f2ce  dw 13Dh
1000f2d0  ds "GetWindowRect"
1000f2de  dw 8Eh
1000f2e0  ds "DialogBoxParamA"
1000f2f0  ds "USER32.dll"
; undefined 1 bytes at 1000f2fb
1000f2fc  dw C8h
1000f2fe  ds "GetDeviceCaps"
1000f30c  ds "GDI32.dll"
1000f316  dw 1E1h
1000f318  ds "RtlUnwind"
1000f322  dw F3h
1000f324  ds "GetLastError"
; undefined 1 bytes at 1000f331
1000f332  dw 4Dh
1000f334  ds "DeleteFileA"
1000f340  dw A9h
1000f342  ds "GetCommandLineA"
1000f352  dw 115h
1000f354  ds "GetProcAddress"
; undefined 1 bytes at 1000f363
1000f364  dw FDh
1000f366  ds "GetModuleHandleA"
; undefined 1 bytes at 1000f377
1000f378  dw 14Bh
1000f37a  ds "GetVersion"
; undefined 1 bytes at 1000f385
1000f386  dw 178h
1000f388  ds "InitializeCriticalSection"
1000f3a2  dw 4Bh
1000f3a4  ds "DeleteCriticalSection"
1000f3ba  dw 57h
1000f3bc  ds "EnterCriticalSection"
; undefined 1 bytes at 1000f3d1
1000f3d2  dw 18Dh
1000f3d4  ds "LeaveCriticalSection"
; undefined 1 bytes at 1000f3e9
1000f3ea  dw 6Ah
1000f3ec  ds "ExitProcess"
1000f3f8  dw 16Dh
1000f3fa  ds "HeapFree"
; undefined 1 bytes at 1000f403
1000f404  dw D5h
1000f406  ds "GetCurrentThreadId"
; undefined 1 bytes at 1000f419
1000f41a  dw 246h
1000f41c  ds "TlsSetValue"
1000f428  dw 243h
1000f42a  ds "TlsAlloc"
; undefined 1 bytes at 1000f433
1000f434  dw 244h
1000f436  ds "TlsFree"
1000f43e  dw 219h
1000f440  ds "SetLastError"
; undefined 1 bytes at 1000f44d
1000f44e  dw 245h
1000f450  ds "TlsGetValue"
1000f45c  dw 167h
1000f45e  ds "HeapAlloc"
1000f468  dw 17h
1000f46a  ds "CloseHandle"
1000f476  dw 241h
1000f478  ds "TerminateProcess"
; undefined 1 bytes at 1000f489
1000f48a  dw D2h
1000f48c  ds "GetCurrentProcess"
1000f49e  dw 16Bh
1000f4a0  ds "HeapDestroy"
1000f4ac  dw 169h
1000f4ae  ds "HeapCreate"
; undefined 1 bytes at 1000f4b9
1000f4ba  dw 259h
1000f4bc  ds "VirtualFree"
1000f4c8  dw 216h
1000f4ca  ds "SetHandleCount"
; undefined 1 bytes at 1000f4d9
1000f4da  dw EEh
1000f4dc  ds "GetFileType"
1000f4e8  dw 129h
1000f4ea  ds "GetStdHandle"
; undefined 1 bytes at 1000f4f7
1000f4f8  dw 127h
1000f4fa  ds "GetStartupInfoA"
1000f50a  dw FBh
1000f50c  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000f51f
1000f520  dw A2h
1000f522  ds "GetCPInfo"
1000f52c  dw 9Ch
1000f52e  ds "GetACP"
; undefined 1 bytes at 1000f535
1000f536  dw 108h
1000f538  ds "GetOEMCP"
; undefined 1 bytes at 1000f541
1000f542  dw 95h
1000f544  ds "FreeEnvironmentStringsA"
1000f55c  dw E0h
1000f55e  ds "GetEnvironmentStrings"
1000f574  dw 96h
1000f576  ds "FreeEnvironmentStringsW"
1000f58e  dw E2h
1000f590  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 1000f5a7
1000f5a8  dw 269h
1000f5aa  ds "WideCharToMultiByte"
1000f5be  dw 276h
1000f5c0  ds "WriteFile"
1000f5ca  dw 256h
1000f5cc  ds "VirtualAlloc"
; undefined 1 bytes at 1000f5d9
1000f5da  dw 231h
1000f5dc  ds "SetUnhandledExceptionFilter"
1000f5f8  dw 182h
1000f5fa  ds "IsBadReadPtr"
; undefined 1 bytes at 1000f607
1000f608  dw 185h
1000f60a  ds "IsBadWritePtr"
1000f618  dw 17Fh
1000f61a  ds "IsBadCodePtr"
; undefined 1 bytes at 1000f627
1000f628  dw 224h
1000f62a  ds "SetStdHandle"
; undefined 1 bytes at 1000f637
1000f638  dw 8Dh
1000f63a  ds "FlushFileBuffers"
; undefined 1 bytes at 1000f64b
1000f64c  dw 30h
1000f64e  ds "CreateFileA"
1000f65a  dw 18Eh
1000f65c  ds "LoadLibraryA"
; undefined 1 bytes at 1000f669
1000f66a  dw 214h
1000f66c  ds "SetFilePointer"
; undefined 1 bytes at 1000f67b
1000f67c  dw 20Bh
1000f67e  ds "SetEndOfFile"
; undefined 1 bytes at 1000f68b
1000f68c  dw 1D2h
1000f68e  ds "ReadFile"
; undefined 1 bytes at 1000f697
1000f698  dw 170h
1000f69a  ds "HeapReAlloc"
1000f6a6  dw 171h
1000f6a8  ds "HeapSize"
; undefined 1 bytes at 1000f6b1
1000f6b2  ds "KERNEL32.dll"
; undefined 321 bytes at 1000f6bf
10010000  IMAGE_RESOURCE_DIRECTORY 
10010010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10010018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10010020  IMAGE_RESOURCE_DIRECTORY 
10010030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10010038  IMAGE_RESOURCE_DIRECTORY 
10010048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10010050  IMAGE_RESOURCE_DIRECTORY 
10010060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10010068  IMAGE_RESOURCE_DIRECTORY 
10010078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10010080  IMAGE_RESOURCE_DATA_ENTRY 
10010090  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Dialog_65_409:
100100a0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1001021a
Rsrc_Version_1_409:
1001021c  VS_VERSION_INFO 
10010278  StringFileInfo 
1001027e  unicode u"StringFileInfo"
1001029c  StringTable 
100102a2  unicode u"040904b0"
100102b4  StringInfo 
100102ba  unicode u"CompanyName"
; undefined 2 bytes at 100102d2
100102d4  unicode u"Macromedia, Inc."
; undefined 2 bytes at 100102f6
100102f8  StringInfo 
100102fe  unicode u"FileDescription"
; undefined 2 bytes at 1001031e
10010320  unicode u"xResª LRG Import Export"
10010350  StringInfo 
10010356  unicode u"FileVersion"
; undefined 2 bytes at 1001036e
10010370  unicode u"1.0.7"
1001037c  StringInfo 
10010382  unicode u"InternalName"
1001039c  unicode u"LRG Import Export"
100103c0  StringInfo 
100103c6  unicode u"LegalCopyright"
100103e4  unicode u"Copyright © 1996 Macromedia, Inc. All rights reserved."
; undefined 2 bytes at 10010452
10010454  StringInfo 
1001045a  unicode u"LegalTrademarks"
; undefined 2 bytes at 1001047a
1001047c  unicode u"Copyright © 1996, Macromedia Inc. All rights reserved."
; undefined 2 bytes at 100104ea
100104ec  StringInfo 
100104f2  unicode u"OriginalFilename"
10010514  unicode u"LRG Import Export.x32"
10010540  StringInfo 
10010546  unicode u"ProductName"
; undefined 2 bytes at 1001055e
10010560  unicode u"Macromedia Studios"
; undefined 2 bytes at 10010586
10010588  StringInfo 
1001058e  unicode u"ProductVersion"
100105ac  unicode u"1.0.7"
100105b8  VarFileInfo 
100105be  unicode u"VarFileInfo"
; undefined 2 bytes at 100105d6
100105d8  Var 
100105de  unicode u"Translation"
; undefined 2 bytes at 100105f6
100105f8  ddw 4B00409h
; undefined 4 bytes at 100105fc
10011000  IMAGE_BASE_RELOCATION 
10011008  dw 319Ah
1001100a  dw 31A6h
1001100c  dw 31D3h
1001100e  dw 31DCh
10011010  dw 321Bh
10011012  dw 3227h
10011014  dw 323Fh
10011016  dw 324Ch
10011018  dw 326Dh
1001101a  dw 3292h
1001101c  dw 32B8h
1001101e  dw 32C5h
10011020  dw 32D2h
10011022  dw 32DEh
10011024  dw 3331h
10011026  dw 3E00h
10011028  dw 3E05h
1001102a  dw 0h
1001102c  IMAGE_BASE_RELOCATION 
10011034  dw 3555h
10011036  dw 3622h
10011038  dw 369Ch
1001103a  dw 36CEh
1001103c  dw 36DDh
1001103e  dw 36E2h
10011040  dw 36FAh
10011042  dw 36FFh
10011044  dw 3708h
10011046  dw 372Eh
10011048  dw 3735h
1001104a  dw 373Ch
1001104c  dw 374Ah
1001104e  dw 3751h
10011050  dw 3758h
10011052  dw 3766h
10011054  dw 376Dh
10011056  dw 3774h
10011058  dw 3782h
1001105a  dw 3789h
1001105c  dw 3790h
1001105e  dw 379Eh
10011060  dw 37A5h
10011062  dw 37ACh
10011064  dw 380Dh
10011066  dw 3880h
10011068  dw 394Ah
1001106a  dw 394Fh
1001106c  dw 3993h
1001106e  dw 3998h
10011070  dw 39A8h
10011072  dw 39B0h
10011074  dw 39C9h
10011076  dw 3A26h
10011078  dw 3A42h
1001107a  dw 3ABDh
1001107c  dw 3B1Dh
1001107e  dw 3B89h
10011080  dw 3B8Eh
10011082  dw 3BA6h
10011084  dw 3BADh
10011086  dw 3BC6h
10011088  dw 3BCDh
1001108a  dw 3BE6h
1001108c  dw 3BEDh
1001108e  dw 3C06h
10011090  dw 3C0Dh
10011092  dw 3C26h
10011094  dw 3C2Dh
10011096  dw 3C46h
10011098  dw 3C4Dh
1001109a  dw 3C67h
1001109c  dw 3C6Ch
1001109e  dw 3C82h
100110a0  dw 3C87h
100110a2  dw 3C91h
100110a4  dw 3CC1h
100110a6  dw 3CC6h
100110a8  dw 3CD3h
100110aa  dw 3CD9h
100110ac  dw 3CDFh
100110ae  dw 3CE4h
100110b0  dw 3CEDh
100110b2  dw 3D1Bh
100110b4  dw 3D56h
100110b6  dw 3D72h
100110b8  dw 3DEDh
100110ba  dw 3E4Dh
100110bc  dw 3F0Dh
100110be  dw 3F6Dh
100110c0  dw 3FC6h
100110c2  dw 3FE5h
100110c4  IMAGE_BASE_RELOCATION 
100110cc  dw 304Bh
100110ce  dw 3050h
100110d0  dw 3188h
100110d2  dw 318Dh
100110d4  dw 31BCh
100110d6  dw 31E5h
100110d8  dw 3214h
100110da  dw 348Ah
100110dc  dw 34CEh
100110de  dw 34D6h
100110e0  dw 34F1h
100110e2  dw 34F9h
100110e4  dw 3538h
100110e6  dw 364Dh
100110e8  dw 36ADh
100110ea  dw 3707h
100110ec  dw 3765h
100110ee  dw 3772h
100110f0  dw 379Eh
100110f2  dw 37F6h
100110f4  dw 3848h
100110f6  dw 384Dh
100110f8  dw 38C1h
100110fa  dw 394Ch
100110fc  dw 3A19h
100110fe  dw 3A21h
10011100  dw 3A5Ah
10011102  dw 3A6Fh
10011104  dw 3A7Bh
10011106  dw 3A82h
10011108  dw 3A94h
1001110a  dw 3AABh
1001110c  dw 3ADBh
1001110e  dw 3B5Fh
10011110  dw 3B68h
10011112  dw 3BB7h
10011114  dw 3C8Dh
10011116  dw 3CBAh
10011118  dw 3D6Dh
1001111a  dw 3DD0h
1001111c  dw 3E24h
1001111e  dw 3E46h
10011120  dw 3FFCh
10011122  dw 0h
10011124  IMAGE_BASE_RELOCATION 
1001112c  dw 301Eh
1001112e  dw 3171h
10011130  dw 3581h
10011132  dw 35D8h
10011134  dw 35DCh
10011136  dw 35E0h
10011138  dw 35E4h
1001113a  dw 35E8h
1001113c  dw 3853h
1001113e  dw 387Ch
10011140  dw 3880h
10011142  dw 3884h
10011144  dw 3888h
10011146  dw 3EF7h
10011148  dw 3F90h
1001114a  dw 3F94h
1001114c  dw 3F98h
1001114e  dw 3F9Ch
10011150  IMAGE_BASE_RELOCATION 
10011158  dw 3041h
1001115a  dw 3048h
1001115c  dw 306Bh
1001115e  dw 3135h
10011160  dw 31DFh
10011162  dw 3273h
10011164  dw 32AEh
10011166  dw 33B8h
10011168  dw 33F9h
1001116a  dw 3462h
1001116c  dw 347Ch
1001116e  dw 3485h
10011170  dw 35B7h
10011172  dw 35C6h
10011174  dw 35EFh
10011176  dw 35F5h
10011178  dw 35FBh
1001117a  dw 3617h
1001117c  dw 361Dh
1001117e  dw 3626h
10011180  dw 362Dh
10011182  dw 3651h
10011184  dw 3663h
10011186  dw 3668h
10011188  dw 3671h
1001118a  dw 3678h
1001118c  dw 3691h
1001118e  dw 3696h
10011190  dw 36A1h
10011192  dw 36A7h
10011194  dw 36D1h
10011196  dw 36ECh
10011198  dw 36F7h
1001119a  dw 36FDh
1001119c  dw 3753h
1001119e  dw 376Fh
100111a0  dw 37E7h
100111a2  dw 3801h
100111a4  dw 3810h
100111a6  dw 3830h
100111a8  dw 3842h
100111aa  dw 3849h
100111ac  dw 3851h
100111ae  dw 3859h
100111b0  dw 3861h
100111b2  dw 3875h
100111b4  dw 387Eh
100111b6  dw 38B1h
100111b8  dw 38B9h
100111ba  dw 38C1h
100111bc  dw 38C9h
100111be  dw 38ECh
100111c0  dw 3921h
100111c2  dw 3940h
100111c4  dw 395Ah
100111c6  dw 3961h
100111c8  dw 3978h
100111ca  dw 397Fh
100111cc  dw 3986h
100111ce  dw 39A0h
100111d0  dw 39D2h
100111d2  dw 39E8h
100111d4  dw 39EFh
100111d6  dw 39F6h
100111d8  dw 3A10h
100111da  dw 3A42h
100111dc  dw 3AAAh
100111de  dw 3AB4h
100111e0  dw 3FACh
100111e2  dw 3FB1h
100111e4  IMAGE_BASE_RELOCATION 
100111ec  dw 313Ch
100111ee  dw 3141h
100111f0  dw 328Ch
100111f2  dw 3291h
100111f4  dw 348Ch
100111f6  dw 3491h
100111f8  dw 3588h
100111fa  dw 358Dh
100111fc  dw 35AEh
100111fe  dw 35B5h
10011200  dw 35C8h
10011202  dw 35E6h
10011204  dw 35F2h
10011206  dw 35F8h
10011208  dw 3617h
1001120a  dw 3634h
1001120c  dw 363Bh
1001120e  dw 3642h
10011210  dw 3660h
10011212  dw 3667h
10011214  dw 367Ah
10011216  dw 3696h
10011218  dw 36A2h
1001121a  dw 36B7h
1001121c  dw 36BEh
1001121e  dw 3734h
10011220  dw 373Bh
10011222  dw 3751h
10011224  dw 37CEh
10011226  dw 3803h
10011228  dw 380Ch
1001122a  dw 3828h
1001122c  dw 3840h
1001122e  dw 38C6h
10011230  dw 38D0h
10011232  dw 3909h
10011234  dw 3A3Bh
10011236  dw 3A4Ch
10011238  dw 3A68h
1001123a  dw 3AABh
1001123c  dw 3AC2h
1001123e  dw 3B26h
10011240  dw 3B36h
10011242  dw 3B6Ah
10011244  dw 3B79h
10011246  dw 3C6Eh
10011248  dw 3C8Ch
1001124a  dw 3C90h
1001124c  dw 3C94h
1001124e  dw 3C98h
10011250  dw 3C9Ch
10011252  dw 3CA0h
10011254  dw 3CA4h
10011256  dw 3CA8h
10011258  dw 3CACh
1001125a  dw 3CB0h
1001125c  dw 3D14h
1001125e  dw 3D26h
10011260  dw 3D41h
10011262  dw 3D5Dh
10011264  dw 3D66h
10011266  dw 3D7Bh
10011268  dw 3D84h
1001126a  dw 3D95h
1001126c  dw 3D9Bh
1001126e  dw 3DA8h
10011270  dw 3DAEh
10011272  dw 3DFFh
10011274  dw 3E0Ch
10011276  dw 3E31h
10011278  dw 3E91h
1001127a  dw 3E9Ch
1001127c  dw 3EA1h
1001127e  dw 3EAEh
10011280  dw 3EB3h
10011282  dw 3EFAh
10011284  dw 3F08h
10011286  dw 3F0Fh
10011288  dw 3F15h
1001128a  dw 3F28h
1001128c  dw 3F30h
1001128e  dw 3F39h
10011290  dw 3F42h
10011292  dw 3F55h
10011294  dw 3F5Ch
10011296  dw 3F61h
10011298  dw 3F6Eh
1001129a  dw 3F73h
1001129c  dw 3F8Eh
1001129e  dw 3F99h
100112a0  dw 3FFBh
100112a2  dw 0h
100112a4  IMAGE_BASE_RELOCATION 
100112ac  dw 3000h
100112ae  dw 3015h
100112b0  dw 301Ch
100112b2  dw 3033h
100112b4  dw 3039h
100112b6  dw 3055h
100112b8  dw 305Ch
100112ba  dw 3063h
100112bc  dw 309Ch
100112be  dw 30A2h
100112c0  dw 30C9h
100112c2  dw 30DDh
100112c4  dw 3114h
100112c6  dw 311Bh
100112c8  dw 313Ah
100112ca  dw 316Ah
100112cc  dw 3174h
100112ce  dw 3192h
100112d0  dw 31ACh
100112d2  dw 31CDh
100112d4  dw 31F6h
100112d6  dw 3204h
100112d8  dw 323Dh
100112da  dw 3244h
100112dc  dw 3254h
100112de  dw 325Bh
100112e0  dw 329Ah
100112e2  dw 32B5h
100112e4  dw 32ECh
100112e6  dw 3305h
100112e8  dw 3370h
100112ea  dw 337Ch
100112ec  dw 33ABh
100112ee  dw 33B4h
100112f0  dw 33B9h
100112f2  dw 33BFh
100112f4  dw 33CAh
100112f6  dw 342Ch
100112f8  dw 3432h
100112fa  dw 348Bh
100112fc  dw 34CFh
100112fe  dw 35B2h
10011300  dw 35D3h
10011302  dw 3632h
10011304  dw 3672h
10011306  dw 3686h
10011308  dw 3694h
1001130a  dw 36A2h
1001130c  dw 36DAh
1001130e  dw 36F8h
10011310  dw 3708h
10011312  dw 371Ah
10011314  dw 373Ch
10011316  dw 375Ah
10011318  dw 3760h
1001131a  dw 377Fh
1001131c  dw 378Ch
1001131e  dw 3791h
10011320  dw 379Fh
10011322  dw 37A8h
10011324  dw 37CEh
10011326  dw 37D3h
10011328  dw 37DAh
1001132a  dw 37FCh
1001132c  dw 3842h
1001132e  dw 3855h
10011330  dw 385Fh
10011332  dw 386Ah
10011334  dw 3874h
10011336  dw 387Fh
10011338  dw 3888h
1001133a  dw 38A2h
1001133c  dw 38A9h
1001133e  dw 38C8h
10011340  dw 38CCh
10011342  dw 38D0h
10011344  dw 38D4h
10011346  dw 38D8h
10011348  dw 38F4h
1001134a  dw 3901h
1001134c  dw 3906h
1001134e  dw 390Ch
10011350  dw 3911h
10011352  dw 393Dh
10011354  dw 3943h
10011356  dw 3953h
10011358  dw 395Fh
1001135a  dw 396Bh
1001135c  dw 3981h
1001135e  dw 39D2h
10011360  dw 39F9h
10011362  dw 3A0Fh
10011364  dw 3A20h
10011366  dw 3A30h
10011368  dw 3A3Dh
1001136a  dw 3A7Dh
1001136c  dw 3AA2h
1001136e  dw 3AC5h
10011370  dw 3AD1h
10011372  dw 3AE0h
10011374  dw 3AF5h
10011376  dw 3B19h
10011378  dw 3B31h
1001137a  dw 3B3Ah
1001137c  dw 3B4Dh
1001137e  dw 3B5Ah
10011380  dw 3B63h
10011382  dw 3B89h
10011384  dw 3B96h
10011386  dw 3BE2h
10011388  dw 3BF0h
1001138a  dw 3C31h
1001138c  dw 3C64h
1001138e  dw 3C99h
10011390  dw 3CB9h
10011392  dw 3CC1h
10011394  dw 3CD1h
10011396  dw 3CD9h
10011398  dw 3CF7h
1001139a  dw 3D12h
1001139c  dw 3D1Ch
1001139e  dw 3D28h
100113a0  dw 3D31h
100113a2  dw 3D3Ch
100113a4  dw 3D4Ah
100113a6  dw 3D54h
100113a8  dw 3D69h
100113aa  dw 3D7Ch
100113ac  dw 3D84h
100113ae  dw 3D9Ah
100113b0  dw 3DB0h
100113b2  dw 3DCFh
100113b4  dw 3DE7h
100113b6  dw 3E02h
100113b8  dw 3E0Eh
100113ba  dw 3E16h
100113bc  dw 3E4Bh
100113be  dw 3E53h
100113c0  dw 3E5Ch
100113c2  dw 3E60h
100113c4  dw 3E66h
100113c6  dw 3E6Fh
100113c8  dw 3E73h
100113ca  dw 3E7Fh
100113cc  dw 3E88h
100113ce  dw 3E9Fh
100113d0  dw 3EA4h
100113d2  dw 3EADh
100113d4  dw 3F4Eh
100113d6  dw 3F54h
100113d8  dw 3F5Ch
100113da  dw 3F65h
100113dc  dw 3F85h
100113de  dw 3F8Bh
100113e0  dw 3F95h
100113e2  dw 3F9Bh
100113e4  dw 3FB5h
100113e6  dw 3FBCh
100113e8  dw 3FC4h
100113ea  dw 3FD8h
100113ec  IMAGE_BASE_RELOCATION 
100113f4  dw 301Ch
100113f6  dw 3029h
100113f8  dw 308Eh
100113fa  dw 30B1h
100113fc  dw 30D4h
100113fe  dw 313Eh
10011400  dw 3144h
10011402  dw 3165h
10011404  dw 3233h
10011406  dw 323Eh
10011408  dw 325Ah
1001140a  dw 327Dh
1001140c  dw 32A3h
1001140e  dw 32B5h
10011410  dw 330Dh
10011412  dw 3363h
10011414  dw 3641h
10011416  dw 364Eh
10011418  dw 3654h
1001141a  dw 3659h
1001141c  dw 368Eh
1001141e  dw 3696h
10011420  dw 36AAh
10011422  dw 36C1h
10011424  dw 36C8h
10011426  dw 36DCh
10011428  dw 36E1h
1001142a  dw 375Ch
1001142c  dw 3761h
1001142e  dw 377Eh
10011430  dw 37E2h
10011432  dw 3802h
10011434  dw 381Dh
10011436  dw 3943h
10011438  dw 3948h
1001143a  dw 394Ch
1001143c  dw 3950h
1001143e  dw 3954h
10011440  dw 39A9h
10011442  dw 39DCh
10011444  dw 39E0h
10011446  dw 39E4h
10011448  dw 39E8h
1001144a  dw 39ECh
1001144c  dw 3A4Fh
1001144e  dw 3A85h
10011450  dw 3A92h
10011452  dw 3AD8h
10011454  dw 3AE9h
10011456  dw 3B21h
10011458  dw 3B67h
1001145a  dw 3B7Eh
1001145c  dw 3B8Eh
1001145e  dw 3BC9h
10011460  dw 3BF2h
10011462  dw 3BFAh
10011464  dw 3C58h
10011466  dw 3C69h
10011468  dw 3C82h
1001146a  dw 3CA2h
1001146c  dw 3CB1h
1001146e  dw 3CC0h
10011470  dw 3D08h
10011472  dw 3D18h
10011474  dw 3D38h
10011476  dw 3D61h
10011478  dw 3DA6h
1001147a  dw 3DBFh
1001147c  dw 3E07h
1001147e  dw 3E2Eh
10011480  dw 3E49h
10011482  dw 3E77h
10011484  dw 3E83h
10011486  dw 3E99h
10011488  dw 3EA9h
1001148a  dw 3EE4h
1001148c  dw 3EEEh
1001148e  dw 3F48h
10011490  dw 3F60h
10011492  dw 3FF8h
10011494  IMAGE_BASE_RELOCATION 
1001149c  dw 30AFh
1001149e  dw 30DAh
100114a0  dw 30F6h
100114a2  dw 3205h
100114a4  dw 3272h
100114a6  dw 3279h
100114a8  dw 336Fh
100114aa  dw 3410h
100114ac  dw 3420h
100114ae  dw 3446h
100114b0  dw 3451h
100114b2  dw 3457h
100114b4  dw 34A3h
100114b6  dw 35D4h
100114b8  dw 35D8h
100114ba  dw 35DCh
100114bc  dw 35E0h
100114be  dw 35E4h
100114c0  dw 3627h
100114c2  dw 362Eh
100114c4  dw 3634h
100114c6  dw 363Fh
100114c8  dw 3645h
100114ca  dw 364Dh
100114cc  dw 3656h
100114ce  dw 365Eh
100114d0  dw 3663h
100114d2  dw 366Bh
100114d4  dw 3670h
100114d6  dw 3682h
100114d8  dw 368Ch
100114da  dw 36A4h
100114dc  dw 37D7h
100114de  dw 37E4h
100114e0  dw 37E9h
100114e2  dw 380Fh
100114e4  dw 381Eh
100114e6  dw 3830h
100114e8  dw 3841h
100114ea  dw 3867h
100114ec  dw 3876h
100114ee  dw 387Ch
100114f0  dw 3888h
100114f2  dw 389Ah
100114f4  dw 38B7h
100114f6  dw 38BDh
100114f8  dw 38C5h
100114fa  dw 38CDh
100114fc  dw 38D2h
100114fe  dw 38DEh
10011500  dw 391Eh
10011502  dw 3931h
10011504  dw 393Ch
10011506  dw 3941h
10011508  dw 39A6h
1001150a  dw 39B8h
1001150c  dw 39E1h
1001150e  dw 3ADDh
10011510  dw 3AFFh
10011512  dw 3B6Bh
10011514  dw 3BBEh
10011516  dw 3BC8h
10011518  dw 3CBEh
1001151a  dw 3CC8h
1001151c  dw 3E02h
1001151e  dw 3E80h
10011520  dw 3E89h
10011522  dw 3EE8h
10011524  dw 3EF3h
10011526  dw 3F04h
10011528  dw 3F8Eh
1001152a  dw 3F98h
1001152c  dw 3FC9h
1001152e  dw 3FD0h
10011530  dw 3FE5h
10011532  dw 3FEBh
10011534  IMAGE_BASE_RELOCATION 
1001153c  dw 3015h
1001153e  dw 301Bh
10011540  dw 3025h
10011542  dw 302Bh
10011544  dw 3035h
10011546  dw 303Bh
10011548  dw 30C6h
1001154a  dw 30CBh
1001154c  dw 30ECh
1001154e  dw 30F2h
10011550  dw 3158h
10011552  dw 315Ch
10011554  dw 3160h
10011556  dw 3164h
10011558  dw 3168h
1001155a  dw 316Ch
1001155c  dw 3170h
1001155e  dw 3174h
10011560  dw 31A5h
10011562  dw 31E5h
10011564  dw 3272h
10011566  dw 0h
10011568  IMAGE_BASE_RELOCATION 
10011570  dw 3330h
10011572  dw 3334h
10011574  dw 3338h
10011576  dw 333Ch
10011578  dw 3340h
1001157a  dw 3344h
1001157c  dw 3348h
1001157e  dw 3350h
10011580  dw 3354h
10011582  dw 3358h
10011584  dw 335Ch
10011586  dw 3360h
10011588  dw 3364h
1001158a  dw 3368h
1001158c  dw 336Ch
1001158e  dw 3370h
10011590  dw 3374h
10011592  dw 3378h
10011594  dw 337Ch
10011596  dw 3380h
10011598  dw 3384h
1001159a  dw 3388h
1001159c  dw 3390h
1001159e  dw 3394h
100115a0  dw 3398h
100115a2  dw 339Ch
100115a4  dw 33A0h
100115a6  dw 33A4h
100115a8  dw 33A8h
100115aa  dw 33ACh
100115ac  dw 33B0h
100115ae  dw 33B4h
100115b0  dw 33B8h
100115b2  dw 33BCh
100115b4  dw 33C0h
100115b6  dw 33C8h
100115b8  dw 33CCh
100115ba  dw 33D0h
100115bc  dw 33D4h
100115be  dw 33D8h
100115c0  dw 33DCh
100115c2  dw 33E0h
100115c4  dw 33E4h
100115c6  dw 33E8h
100115c8  dw 340Ch
100115ca  dw 3410h
100115cc  dw 3420h
100115ce  dw 3428h
100115d0  dw 342Ch
100115d2  dw 3434h
100115d4  dw 3438h
100115d6  dw 3444h
100115d8  dw 3448h
100115da  dw 3748h
100115dc  dw 3750h
100115de  dw 3754h
100115e0  dw 3760h
100115e2  dw 3768h
100115e4  dw 376Ch
100115e6  dw 37B8h
100115e8  dw 37D4h
100115ea  dw 37E0h
100115ec  dw 37FCh
100115ee  dw 0h
100115f0  IMAGE_BASE_RELOCATION 
100115f8  dw 3004h
100115fa  dw 3010h
100115fc  dw 3014h
100115fe  dw 3020h
10011600  dw 3138h
10011602  dw 314Ch
10011604  dw 316Ch
10011606  dw 317Ch
10011608  dw 318Ch
1001160a  dw 3208h
1001160c  dw 3614h
1001160e  dw 361Ch
10011610  dw 3624h
10011612  dw 362Ch
10011614  dw 3634h
10011616  dw 363Ch
10011618  dw 3644h
1001161a  dw 364Ch
1001161c  dw 3654h
1001161e  dw 365Ch
10011620  dw 3664h
10011622  dw 366Ch
10011624  dw 3674h
10011626  dw 367Ch
10011628  dw 3684h
1001162a  dw 368Ch
1001162c  dw 3694h
1001162e  dw 369Ch
10011630  dw 36A8h
10011632  dw 36B0h
10011634  dw 3930h
10011636  dw 3934h
10011638  IMAGE_BASE_RELOCATION 
10011640  dw 3144h
10011642  dw 3150h
; undefined 444 bytes at 10011644
