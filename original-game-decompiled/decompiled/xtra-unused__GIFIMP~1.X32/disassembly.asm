; Ghidra listing for GIFIMP~1.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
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
10001030  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001034  56                   PUSH ESI
10001035  57                   PUSH EDI
10001036  8b7008               MOV ESI,dword ptr [EAX + 0x8]
10001039  4e                   DEC ESI
1000103a  8b7804               MOV EDI,dword ptr [EAX + 0x4]
1000103d  897008               MOV dword ptr [EAX + 0x8],ESI
10001040  7522                 JNZ 0x10001064
10001042  85c0                 TEST EAX,EAX
10001044  7406                 JZ 0x1000104c
10001046  c70000d00010         MOV dword ptr [EAX],0x1000d000
1000104c  ff770c               PUSH dword ptr [EDI + 0xc]
1000104f  50                   PUSH EAX
10001050  e847090000           CALL 0x1000199c
10001055  83c408               ADD ESP,0x8
10001058  ff0d1cf10010         DEC dword ptr [0x1000f11c]
1000105e  8b07                 MOV EAX,dword ptr [EDI]
10001060  57                   PUSH EDI
10001061  ff5008               CALL dword ptr [EAX + 0x8]
10001064  57                   PUSH EDI
10001065  8b07                 MOV EAX,dword ptr [EDI]
10001067  ff5008               CALL dword ptr [EAX + 0x8]
1000106a  8bc6                 MOV EAX,ESI
1000106c  5f                   POP EDI
1000106d  5e                   POP ESI
1000106e  c20400               RET 0x4

; ==== FUNCTION FUN_10001071 entry=10001071 sig=undefined4 __stdcall FUN_10001071(int * param_1, undefined4 * param_2)
10001071  53                   PUSH EBX
10001072  56                   PUSH ESI
10001073  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001077  57                   PUSH EDI
10001078  55                   PUSH EBP
10001079  33ff                 XOR EDI,EDI
1000107b  ff730c               PUSH dword ptr [EBX + 0xc]
1000107e  6a0c                 PUSH 0xc
10001080  e8d6080000           CALL 0x1000195b
10001085  83c408               ADD ESP,0x8
10001088  8bf0                 MOV ESI,EAX
1000108a  3bf7                 CMP ESI,EDI
1000108c  741b                 JZ 0x100010a9
1000108e  53                   PUSH EBX
1000108f  895e04               MOV dword ptr [ESI + 0x4],EBX
10001092  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001099  8b03                 MOV EAX,dword ptr [EBX]
1000109b  8b6804               MOV EBP,dword ptr [EAX + 0x4]
1000109e  ffd5                 CALL EBP
100010a0  53                   PUSH EBX
100010a1  ffd5                 CALL EBP
100010a3  ff051cf10010         INC dword ptr [0x1000f11c]
100010a9  85f6                 TEST ESI,ESI
100010ab  7408                 JZ 0x100010b5
100010ad  c70600d00010         MOV dword ptr [ESI],0x1000d000
100010b3  eb02                 JMP 0x100010b7
100010b5  33f6                 XOR ESI,ESI
100010b7  85f6                 TEST ESI,ESI
100010b9  7505                 JNZ 0x100010c0
100010bb  bf02000480           MOV EDI,0x80040002
100010c0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100010c4  5d                   POP EBP
100010c5  8930                 MOV dword ptr [EAX],ESI
100010c7  8bc7                 MOV EAX,EDI
100010c9  5f                   POP EDI
100010ca  5e                   POP ESI
100010cb  5b                   POP EBX
100010cc  c20800               RET 0x8

; ==== FUNCTION FUN_100010cf entry=100010cf sig=undefined __stdcall FUN_100010cf(int param_1, undefined4 param_2, undefined4 param_3)
100010cf  ff74240c             PUSH dword ptr [ESP + 0xc]
100010d3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100010d7  ff74240c             PUSH dword ptr [ESP + 0xc]
100010db  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100010de  51                   PUSH ECX
100010df  8b01                 MOV EAX,dword ptr [ECX]
100010e1  ff10                 CALL dword ptr [EAX]
100010e3  c20c00               RET 0xc

; ==== FUNCTION FUN_100010e6 entry=100010e6 sig=undefined __stdcall FUN_100010e6(int param_1)
100010e6  56                   PUSH ESI
100010e7  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100010eb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100010ee  50                   PUSH EAX
100010ef  8b00                 MOV EAX,dword ptr [EAX]
100010f1  ff5004               CALL dword ptr [EAX + 0x4]
100010f4  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100010f7  40                   INC EAX
100010f8  894608               MOV dword ptr [ESI + 0x8],EAX
100010fb  5e                   POP ESI
100010fc  c20400               RET 0x4

; ==== FUNCTION FUN_100010ff entry=100010ff sig=int __stdcall FUN_100010ff(undefined4 * param_1)
100010ff  53                   PUSH EBX
10001100  56                   PUSH ESI
10001101  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001105  57                   PUSH EDI
10001106  55                   PUSH EBP
10001107  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000110a  4e                   DEC ESI
1000110b  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000110e  897308               MOV dword ptr [EBX + 0x8],ESI
10001111  754b                 JNZ 0x1000115e
10001113  85db                 TEST EBX,EBX
10001115  742f                 JZ 0x10001146
10001117  c70310d00010         MOV dword ptr [EBX],0x1000d010
1000111d  833d8801011000       CMP dword ptr [0x10010188],0x0
10001124  7420                 JZ 0x10001146
10001126  8b2d88010110         MOV EBP,dword ptr [0x10010188]
1000112c  8bcd                 MOV ECX,EBP
1000112e  e8300d0000           CALL 0x10001e63
10001133  55                   PUSH EBP
10001134  e8d7340000           CALL 0x10004610
10001139  c7058801011000000000 MOV dword ptr [0x10010188],0x0
10001143  83c404               ADD ESP,0x4
10001146  ff770c               PUSH dword ptr [EDI + 0xc]
10001149  53                   PUSH EBX
1000114a  e84d080000           CALL 0x1000199c
1000114f  83c408               ADD ESP,0x8
10001152  ff0d1cf10010         DEC dword ptr [0x1000f11c]
10001158  8b07                 MOV EAX,dword ptr [EDI]
1000115a  57                   PUSH EDI
1000115b  ff5008               CALL dword ptr [EAX + 0x8]
1000115e  57                   PUSH EDI
1000115f  8b07                 MOV EAX,dword ptr [EDI]
10001161  ff5008               CALL dword ptr [EAX + 0x8]
10001164  8bc6                 MOV EAX,ESI
10001166  5d                   POP EBP
10001167  5f                   POP EDI
10001168  5e                   POP ESI
10001169  5b                   POP EBX
1000116a  c20400               RET 0x4

; ==== FUNCTION FUN_1000116d entry=1000116d sig=undefined4 __stdcall FUN_1000116d(int * param_1, undefined4 * param_2)
1000116d  53                   PUSH EBX
1000116e  56                   PUSH ESI
1000116f  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001173  57                   PUSH EDI
10001174  55                   PUSH EBP
10001175  33ff                 XOR EDI,EDI
10001177  ff760c               PUSH dword ptr [ESI + 0xc]
1000117a  6a0c                 PUSH 0xc
1000117c  e8da070000           CALL 0x1000195b
10001181  83c408               ADD ESP,0x8
10001184  8bd8                 MOV EBX,EAX
10001186  3bdf                 CMP EBX,EDI
10001188  741b                 JZ 0x100011a5
1000118a  56                   PUSH ESI
1000118b  897304               MOV dword ptr [EBX + 0x4],ESI
1000118e  c7430801000000       MOV dword ptr [EBX + 0x8],0x1
10001195  8b06                 MOV EAX,dword ptr [ESI]
10001197  8b6804               MOV EBP,dword ptr [EAX + 0x4]
1000119a  ffd5                 CALL EBP
1000119c  56                   PUSH ESI
1000119d  ffd5                 CALL EBP
1000119f  ff051cf10010         INC dword ptr [0x1000f11c]
100011a5  33c0                 XOR EAX,EAX
100011a7  85db                 TEST EBX,EBX
100011a9  7417                 JZ 0x100011c2
100011ab  c70310d00010         MOV dword ptr [EBX],0x1000d010
100011b1  a284010110           MOV [0x10010184],AL
100011b6  a380010110           MOV [0x10010180],EAX
100011bb  a388010110           MOV [0x10010188],EAX
100011c0  eb02                 JMP 0x100011c4
100011c2  33db                 XOR EBX,EBX
100011c4  85db                 TEST EBX,EBX
100011c6  7505                 JNZ 0x100011cd
100011c8  bf02000480           MOV EDI,0x80040002
100011cd  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100011d1  5d                   POP EBP
100011d2  8918                 MOV dword ptr [EAX],EBX
100011d4  8bc7                 MOV EAX,EDI
100011d6  5f                   POP EDI
100011d7  5e                   POP ESI
100011d8  5b                   POP EBX
100011d9  c20800               RET 0x8

; ==== FUNCTION FUN_100011dc entry=100011dc sig=undefined __stdcall FUN_100011dc(int param_1, undefined4 param_2, undefined4 param_3)
100011dc  ff74240c             PUSH dword ptr [ESP + 0xc]
100011e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100011e4  ff74240c             PUSH dword ptr [ESP + 0xc]
100011e8  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100011eb  51                   PUSH ECX
100011ec  8b01                 MOV EAX,dword ptr [ECX]
100011ee  ff10                 CALL dword ptr [EAX]
100011f0  c20c00               RET 0xc

; ==== FUNCTION FUN_100011f3 entry=100011f3 sig=undefined __stdcall FUN_100011f3(int param_1)
100011f3  56                   PUSH ESI
100011f4  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100011f8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100011fb  50                   PUSH EAX
100011fc  8b00                 MOV EAX,dword ptr [EAX]
100011fe  ff5004               CALL dword ptr [EAX + 0x4]
10001201  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001204  40                   INC EAX
10001205  894608               MOV dword ptr [ESI + 0x8],EAX
10001208  5e                   POP ESI
10001209  c20400               RET 0x4

; ==== FUNCTION FUN_1000120c entry=1000120c sig=int __stdcall FUN_1000120c(undefined4 * param_1)
1000120c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001210  56                   PUSH ESI
10001211  57                   PUSH EDI
10001212  8b7008               MOV ESI,dword ptr [EAX + 0x8]
10001215  4e                   DEC ESI
10001216  8b7804               MOV EDI,dword ptr [EAX + 0x4]
10001219  897008               MOV dword ptr [EAX + 0x8],ESI
1000121c  7522                 JNZ 0x10001240
1000121e  85c0                 TEST EAX,EAX
10001220  7406                 JZ 0x10001228
10001222  c70050d00010         MOV dword ptr [EAX],0x1000d050
10001228  ff770c               PUSH dword ptr [EDI + 0xc]
1000122b  50                   PUSH EAX
1000122c  e86b070000           CALL 0x1000199c
10001231  83c408               ADD ESP,0x8
10001234  ff0d1cf10010         DEC dword ptr [0x1000f11c]
1000123a  8b07                 MOV EAX,dword ptr [EDI]
1000123c  57                   PUSH EDI
1000123d  ff5008               CALL dword ptr [EAX + 0x8]
10001240  57                   PUSH EDI
10001241  8b07                 MOV EAX,dword ptr [EDI]
10001243  ff5008               CALL dword ptr [EAX + 0x8]
10001246  8bc6                 MOV EAX,ESI
10001248  5f                   POP EDI
10001249  5e                   POP ESI
1000124a  c20400               RET 0x4

; ==== FUNCTION FUN_1000124d entry=1000124d sig=undefined4 __stdcall FUN_1000124d(int * param_1, undefined4 * param_2)
1000124d  53                   PUSH EBX
1000124e  56                   PUSH ESI
1000124f  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001253  57                   PUSH EDI
10001254  55                   PUSH EBP
10001255  33ff                 XOR EDI,EDI
10001257  ff730c               PUSH dword ptr [EBX + 0xc]
1000125a  6a0c                 PUSH 0xc
1000125c  e8fa060000           CALL 0x1000195b
10001261  83c408               ADD ESP,0x8
10001264  8bf0                 MOV ESI,EAX
10001266  3bf7                 CMP ESI,EDI
10001268  741b                 JZ 0x10001285
1000126a  53                   PUSH EBX
1000126b  895e04               MOV dword ptr [ESI + 0x4],EBX
1000126e  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001275  8b03                 MOV EAX,dword ptr [EBX]
10001277  8b6804               MOV EBP,dword ptr [EAX + 0x4]
1000127a  ffd5                 CALL EBP
1000127c  53                   PUSH EBX
1000127d  ffd5                 CALL EBP
1000127f  ff051cf10010         INC dword ptr [0x1000f11c]
10001285  85f6                 TEST ESI,ESI
10001287  7408                 JZ 0x10001291
10001289  c70650d00010         MOV dword ptr [ESI],0x1000d050
1000128f  eb02                 JMP 0x10001293
10001291  33f6                 XOR ESI,ESI
10001293  85f6                 TEST ESI,ESI
10001295  7505                 JNZ 0x1000129c
10001297  bf02000480           MOV EDI,0x80040002
1000129c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100012a0  5d                   POP EBP
100012a1  8930                 MOV dword ptr [EAX],ESI
100012a3  8bc7                 MOV EAX,EDI
100012a5  5f                   POP EDI
100012a6  5e                   POP ESI
100012a7  5b                   POP EBX
100012a8  c20800               RET 0x8

; ==== FUNCTION FUN_100012ab entry=100012ab sig=undefined4 __stdcall FUN_100012ab(int param_1)
100012ab  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100012af  33c9                 XOR ECX,ECX
100012b1  894818               MOV dword ptr [EAX + 0x18],ECX
100012b4  8988ec0b0000         MOV dword ptr [EAX + 0xbec],ECX
100012ba  8988e00b0000         MOV dword ptr [EAX + 0xbe0],ECX
100012c0  8888e40b0000         MOV byte ptr [EAX + 0xbe4],CL
100012c6  88481d               MOV byte ptr [EAX + 0x1d],CL
100012c9  88481c               MOV byte ptr [EAX + 0x1c],CL
100012cc  8988fc0b0000         MOV dword ptr [EAX + 0xbfc],ECX
100012d2  8988000c0000         MOV dword ptr [EAX + 0xc00],ECX
100012d8  894820               MOV dword ptr [EAX + 0x20],ECX
100012db  8988040c0000         MOV dword ptr [EAX + 0xc04],ECX
100012e1  c7804008000020000000 MOV dword ptr [EAX + 0x840],0x20
100012eb  c6401e01             MOV byte ptr [EAX + 0x1e],0x1
100012ef  c780f40b000005000000 MOV dword ptr [EAX + 0xbf4],0x5
100012f9  8988080c0000         MOV dword ptr [EAX + 0xc08],ECX
100012ff  33c0                 XOR EAX,EAX
10001301  c20400               RET 0x4

; ==== FUNCTION FUN_10001304 entry=10001304 sig=undefined __stdcall FUN_10001304(int param_1)
10001304  56                   PUSH ESI
10001305  57                   PUSH EDI
10001306  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000130a  8dbee00b0000         LEA EDI,[ESI + 0xbe0]
10001310  8b07                 MOV EAX,dword ptr [EDI]
10001312  85c0                 TEST EAX,EAX
10001314  740f                 JZ 0x10001325
10001316  80bee40b000000       CMP byte ptr [ESI + 0xbe4],0x0
1000131d  7406                 JZ 0x10001325
1000131f  50                   PUSH EAX
10001320  8b00                 MOV EAX,dword ptr [EAX]
10001322  ff5008               CALL dword ptr [EAX + 0x8]
10001325  33c0                 XOR EAX,EAX
10001327  8907                 MOV dword ptr [EDI],EAX
10001329  8886e40b0000         MOV byte ptr [ESI + 0xbe4],AL
1000132f  5f                   POP EDI
10001330  5e                   POP ESI
10001331  c20400               RET 0x4

; ==== FUNCTION FUN_10001334 entry=10001334 sig=undefined __stdcall FUN_10001334(void)
10001334  b8c9130010           MOV EAX,0x100013c9
10001339  e8e2360000           CALL 0x10004a20
1000133e  83ec04               SUB ESP,0x4
10001341  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001344  53                   PUSH EBX
10001345  56                   PUSH ESI
10001346  57                   PUSH EDI
10001347  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000134a  33db                 XOR EBX,EBX
1000134c  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000134f  894118               MOV dword ptr [ECX + 0x18],EAX
10001352  391d88010110         CMP dword ptr [0x10010188],EBX
10001358  7531                 JNZ 0x1000138b
1000135a  68080a0000           PUSH 0xa08
1000135f  e8ac360000           CALL 0x10004a10
10001364  8945f0               MOV dword ptr [EBP + -0x10],EAX
10001367  83c404               ADD ESP,0x4
1000136a  8bf8                 MOV EDI,EAX
1000136c  895dfc               MOV dword ptr [EBP + -0x4],EBX
1000136f  b800000000           MOV EAX,0x0
10001374  85ff                 TEST EDI,EDI
10001376  7407                 JZ 0x1000137f
10001378  8bcf                 MOV ECX,EDI
1000137a  e8640a0000           CALL 0x10001de3
1000137f  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10001386  a388010110           MOV [0x10010188],EAX
1000138b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000138e  8b0d88010110         MOV ECX,dword ptr [0x10010188]
10001394  ff7008               PUSH dword ptr [EAX + 0x8]
10001397  e8610a0000           CALL 0x10001dfd
1000139c  ff750c               PUSH dword ptr [EBP + 0xc]
1000139f  8b0d88010110         MOV ECX,dword ptr [0x10010188]
100013a5  e8070b0000           CALL 0x10001eb1
100013aa  33c0                 XOR EAX,EAX
100013ac  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
100013af  64890d00000000       MOV dword ptr FS:[0x0],ECX
100013b6  5f                   POP EDI
100013b7  5e                   POP ESI
100013b8  a284010110           MOV [0x10010184],AL
100013bd  5b                   POP EBX
100013be  a380010110           MOV [0x10010180],EAX
100013c3  8be5                 MOV ESP,EBP
100013c5  5d                   POP EBP
100013c6  c20800               RET 0x8

; ==== FUNCTION FUN_100013c9 entry=100013c9 sig=undefined __cdecl FUN_100013c9(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
100013c9  b828df0010           MOV EAX,0x1000df28
100013ce  e91d330000           JMP 0x100046f0

; ==== FUNCTION FUN_100013d3 entry=100013d3 sig=undefined __stdcall FUN_100013d3(void)
100013d3  ff75f0               PUSH dword ptr [EBP + -0x10]
100013d6  e835320000           CALL 0x10004610
100013db  83c404               ADD ESP,0x4
100013de  c3                   RET

; ==== FUNCTION FUN_100013df entry=100013df sig=int __stdcall FUN_100013df(int param_1, undefined4 param_2)
100013df  55                   PUSH EBP
100013e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100013e4  8bec                 MOV EBP,ESP
100013e6  83ec14               SUB ESP,0x14
100013e9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100013ec  56                   PUSH ESI
100013ed  8d55f8               LEA EDX,[EBP + -0x8]
100013f0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100013f3  52                   PUSH EDX
100013f4  68e0d20010           PUSH 0x1000d2e0
100013f9  6840d20010           PUSH 0x1000d240
100013fe  8b30                 MOV ESI,dword ptr [EAX]
10001400  50                   PUSH EAX
10001401  ff560c               CALL dword ptr [ESI + 0xc]
10001404  85c0                 TEST EAX,EAX
10001406  0f85c1000000         JNZ 0x100014cd
1000140c  8d45fc               LEA EAX,[EBP + -0x4]
1000140f  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10001412  50                   PUSH EAX
10001413  8b02                 MOV EAX,dword ptr [EDX]
10001415  ff750c               PUSH dword ptr [EBP + 0xc]
10001418  ff75f8               PUSH dword ptr [EBP + -0x8]
1000141b  ff5028               CALL dword ptr [EAX + 0x28]
1000141e  8bf0                 MOV ESI,EAX
10001420  85f6                 TEST ESI,ESI
10001422  740d                 JZ 0x10001431
10001424  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001427  ff75f8               PUSH dword ptr [EBP + -0x8]
1000142a  8b00                 MOV EAX,dword ptr [EAX]
1000142c  e997000000           JMP 0x100014c8
10001431  6a02                 PUSH 0x2
10001433  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001436  6a00                 PUSH 0x0
10001438  8b30                 MOV ESI,dword ptr [EAX]
1000143a  ff75fc               PUSH dword ptr [EBP + -0x4]
1000143d  ff560c               CALL dword ptr [ESI + 0xc]
10001440  8bf0                 MOV ESI,EAX
10001442  85f6                 TEST ESI,ESI
10001444  740a                 JZ 0x10001450
10001446  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001449  ff75fc               PUSH dword ptr [EBP + -0x4]
1000144c  8b00                 MOV EAX,dword ptr [EAX]
1000144e  eb6d                 JMP 0x100014bd
10001450  8d45ec               LEA EAX,[EBP + -0x14]
10001453  8d4df0               LEA ECX,[EBP + -0x10]
10001456  50                   PUSH EAX
10001457  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
1000145a  6a06                 PUSH 0x6
1000145c  51                   PUSH ECX
1000145d  8b02                 MOV EAX,dword ptr [EDX]
1000145f  ff75fc               PUSH dword ptr [EBP + -0x4]
10001462  ff5014               CALL dword ptr [EAX + 0x14]
10001465  837dec06             CMP dword ptr [EBP + -0x14],0x6
10001469  8bf0                 MOV ESI,EAX
1000146b  7405                 JZ 0x10001472
1000146d  be01000480           MOV ESI,0x80040001
10001472  85f6                 TEST ESI,ESI
10001474  7534                 JNZ 0x100014aa
10001476  807df047             CMP byte ptr [EBP + -0x10],0x47
1000147a  7529                 JNZ 0x100014a5
1000147c  807df149             CMP byte ptr [EBP + -0xf],0x49
10001480  7523                 JNZ 0x100014a5
10001482  807df246             CMP byte ptr [EBP + -0xe],0x46
10001486  751d                 JNZ 0x100014a5
10001488  807df338             CMP byte ptr [EBP + -0xd],0x38
1000148c  7517                 JNZ 0x100014a5
1000148e  807df437             CMP byte ptr [EBP + -0xc],0x37
10001492  7406                 JZ 0x1000149a
10001494  807df439             CMP byte ptr [EBP + -0xc],0x39
10001498  750b                 JNZ 0x100014a5
1000149a  807df561             CMP byte ptr [EBP + -0xb],0x61
1000149e  be00000000           MOV ESI,0x0
100014a3  7405                 JZ 0x100014aa
100014a5  be01000000           MOV ESI,0x1
100014aa  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014ad  ff75fc               PUSH dword ptr [EBP + -0x4]
100014b0  8b00                 MOV EAX,dword ptr [EAX]
100014b2  ff5010               CALL dword ptr [EAX + 0x10]
100014b5  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100014b8  ff75fc               PUSH dword ptr [EBP + -0x4]
100014bb  8b01                 MOV EAX,dword ptr [ECX]
100014bd  ff5008               CALL dword ptr [EAX + 0x8]
100014c0  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100014c3  ff75f8               PUSH dword ptr [EBP + -0x8]
100014c6  8b01                 MOV EAX,dword ptr [ECX]
100014c8  ff5008               CALL dword ptr [EAX + 0x8]
100014cb  8bc6                 MOV EAX,ESI
100014cd  5e                   POP ESI
100014ce  8be5                 MOV ESP,EBP
100014d0  5d                   POP EBP
100014d1  c20c00               RET 0xc

; ==== FUNCTION FUN_100014d4 entry=100014d4 sig=undefined4 __stdcall FUN_100014d4(void)
100014d4  33c0                 XOR EAX,EAX
100014d6  c20800               RET 0x8

; ==== FUNCTION FUN_100014d9 entry=100014d9 sig=undefined4 __stdcall FUN_100014d9(undefined4 param_1, undefined4 * param_2)
100014d9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100014dd  33c9                 XOR ECX,ECX
100014df  85c0                 TEST EAX,EAX
100014e1  7402                 JZ 0x100014e5
100014e3  8908                 MOV dword ptr [EAX],ECX
100014e5  33c0                 XOR EAX,EAX
100014e7  c20800               RET 0x8

; ==== FUNCTION FUN_100014ea entry=100014ea sig=undefined4 __stdcall FUN_100014ea(undefined4 param_1, undefined4 * param_2)
100014ea  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100014ee  33c9                 XOR ECX,ECX
100014f0  85c0                 TEST EAX,EAX
100014f2  7402                 JZ 0x100014f6
100014f4  8908                 MOV dword ptr [EAX],ECX
100014f6  33c0                 XOR EAX,EAX
100014f8  c20800               RET 0x8

; ==== FUNCTION FUN_100014fb entry=100014fb sig=undefined4 __stdcall FUN_100014fb(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
100014fb  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100014ff  33c9                 XOR ECX,ECX
10001501  85c0                 TEST EAX,EAX
10001503  7402                 JZ 0x10001507
10001505  8908                 MOV dword ptr [EAX],ECX
10001507  33c0                 XOR EAX,EAX
10001509  c20c00               RET 0xc

; ==== FUNCTION FUN_1000150c entry=1000150c sig=undefined4 __stdcall FUN_1000150c(void)
1000150c  b8cc120480           MOV EAX,0x800412cc
10001511  c20800               RET 0x8

; ==== FUNCTION FUN_10001514 entry=10001514 sig=uint __stdcall FUN_10001514(void)
10001514  b8cf150010           MOV EAX,0x100015cf
10001519  e802350000           CALL 0x10004a20
1000151e  83ec0c               SUB ESP,0xc
10001521  53                   PUSH EBX
10001522  56                   PUSH ESI
10001523  57                   PUSH EDI
10001524  33db                 XOR EBX,EBX
10001526  8b7514               MOV ESI,dword ptr [EBP + 0x14]
10001529  895df0               MOV dword ptr [EBP + -0x10],EBX
1000152c  3bf3                 CMP ESI,EBX
1000152e  0f8492010000         JZ 0x100016c6
10001534  381d84010110         CMP byte ptr [0x10010184],BL
1000153a  0f8586010000         JNZ 0x100016c6
10001540  395d10               CMP dword ptr [EBP + 0x10],EBX
10001543  0f847d010000         JZ 0x100016c6
10001549  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000154c  390580010110         CMP dword ptr [0x10010180],EAX
10001552  0f856e010000         JNZ 0x100016c6
10001558  891d20f10010         MOV dword ptr [0x1000f120],EBX
1000155e  391d88010110         CMP dword ptr [0x10010188],EBX
10001564  7531                 JNZ 0x10001597
10001566  68080a0000           PUSH 0xa08
1000156b  e8a0340000           CALL 0x10004a10
10001570  8945e8               MOV dword ptr [EBP + -0x18],EAX
10001573  83c404               ADD ESP,0x4
10001576  8bf8                 MOV EDI,EAX
10001578  895dfc               MOV dword ptr [EBP + -0x4],EBX
1000157b  b800000000           MOV EAX,0x0
10001580  85ff                 TEST EDI,EDI
10001582  7407                 JZ 0x1000158b
10001584  8bcf                 MOV ECX,EDI
10001586  e858080000           CALL 0x10001de3
1000158b  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10001592  a388010110           MOV [0x10010188],EAX
10001597  8b0d88010110         MOV ECX,dword ptr [0x10010188]
1000159d  e81e090000           CALL 0x10001ec0
100015a2  85c0                 TEST EAX,EAX
100015a4  0f8521010000         JNZ 0x100016cb
100015aa  8b0d88010110         MOV ECX,dword ptr [0x10010188]
100015b0  e8250b0000           CALL 0x100020da
100015b5  c6058401011001       MOV byte ptr [0x10010184],0x1
100015bc  833d20f1001000       CMP dword ptr [0x1000f120],0x0
100015c3  7420                 JZ 0x100015e5
100015c5  b8ca120480           MOV EAX,0x800412ca
100015ca  e9fc000000           JMP 0x100016cb

; ==== FUNCTION FUN_100015cf entry=100015cf sig=undefined __cdecl FUN_100015cf(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
100015cf  b850df0010           MOV EAX,0x1000df50
100015d4  e917310000           JMP 0x100046f0

; ==== FUNCTION FUN_100015d9 entry=100015d9 sig=undefined __stdcall FUN_100015d9(void)
100015d9  ff75e8               PUSH dword ptr [EBP + -0x18]
100015dc  e82f300000           CALL 0x10004610
100015e1  83c404               ADD ESP,0x4
100015e4  c3                   RET
100015e5  6870f00010           PUSH 0x1000f070
100015ea  ff7510               PUSH dword ptr [EBP + 0x10]
100015ed  e84e340000           CALL 0x10004a40
100015f2  83c408               ADD ESP,0x8
100015f5  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100015f8  83c304               ADD EBX,0x4
100015fb  8d4df0               LEA ECX,[EBP + -0x10]
100015fe  51                   PUSH ECX
100015ff  6800d30010           PUSH 0x1000d300
10001604  8b03                 MOV EAX,dword ptr [EBX]
10001606  6840d20010           PUSH 0x1000d240
1000160b  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000160e  50                   PUSH EAX
1000160f  8b38                 MOV EDI,dword ptr [EAX]
10001611  ff570c               CALL dword ptr [EDI + 0xc]
10001614  85c0                 TEST EAX,EAX
10001616  0f85af000000         JNZ 0x100016cb
1000161c  833e00               CMP dword ptr [ESI],0x0
1000161f  7524                 JNZ 0x10001645
10001621  56                   PUSH ESI
10001622  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001625  8b38                 MOV EDI,dword ptr [EAX]
10001627  ff75f0               PUSH dword ptr [EBP + -0x10]
1000162a  ff570c               CALL dword ptr [EDI + 0xc]
1000162d  8bf8                 MOV EDI,EAX
1000162f  85ff                 TEST EDI,EDI
10001631  7412                 JZ 0x10001645
10001633  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001636  ff75f0               PUSH dword ptr [EBP + -0x10]
10001639  8b18                 MOV EBX,dword ptr [EAX]
1000163b  ff5308               CALL dword ptr [EBX + 0x8]
1000163e  8bc7                 MOV EAX,EDI
10001640  e986000000           JMP 0x100016cb
10001645  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001648  ff75f0               PUSH dword ptr [EBP + -0x10]
1000164b  8b38                 MOV EDI,dword ptr [EAX]
1000164d  ff5708               CALL dword ptr [EDI + 0x8]
10001650  8b0b                 MOV ECX,dword ptr [EBX]
10001652  685cf00010           PUSH 0x1000f05c
10001657  6a04                 PUSH 0x4
10001659  8b819c0a0000         MOV EAX,dword ptr [ECX + 0xa9c]
1000165f  8d4dec               LEA ECX,[EBP + -0x14]
10001662  8945ec               MOV dword ptr [EBP + -0x14],EAX
10001665  8b06                 MOV EAX,dword ptr [ESI]
10001667  51                   PUSH ECX
10001668  8b38                 MOV EDI,dword ptr [EAX]
1000166a  6a03                 PUSH 0x3
1000166c  50                   PUSH EAX
1000166d  ff5718               CALL dword ptr [EDI + 0x18]
10001670  85c0                 TEST EAX,EAX
10001672  7557                 JNZ 0x100016cb
10001674  8b03                 MOV EAX,dword ptr [EBX]
10001676  6848f00010           PUSH 0x1000f048
1000167b  6a04                 PUSH 0x4
1000167d  8b88a00a0000         MOV ECX,dword ptr [EAX + 0xaa0]
10001683  8b06                 MOV EAX,dword ptr [ESI]
10001685  894dec               MOV dword ptr [EBP + -0x14],ECX
10001688  8d4dec               LEA ECX,[EBP + -0x14]
1000168b  8b18                 MOV EBX,dword ptr [EAX]
1000168d  51                   PUSH ECX
1000168e  6a03                 PUSH 0x3
10001690  50                   PUSH EAX
10001691  ff5318               CALL dword ptr [EBX + 0x18]
10001694  85c0                 TEST EAX,EAX
10001696  7533                 JNZ 0x100016cb
10001698  a180010110           MOV EAX,[0x10010180]
1000169d  6830f00010           PUSH 0x1000f030
100016a2  6a04                 PUSH 0x4
100016a4  8d4dec               LEA ECX,[EBP + -0x14]
100016a7  51                   PUSH ECX
100016a8  8945ec               MOV dword ptr [EBP + -0x14],EAX
100016ab  8b06                 MOV EAX,dword ptr [ESI]
100016ad  6a03                 PUSH 0x3
100016af  50                   PUSH EAX
100016b0  8b18                 MOV EBX,dword ptr [EAX]
100016b2  ff5318               CALL dword ptr [EBX + 0x18]
100016b5  83f801               CMP EAX,0x1
100016b8  8bc8                 MOV ECX,EAX
100016ba  b800000000           MOV EAX,0x0
100016bf  83d0ff               ADC EAX,-0x1
100016c2  23c1                 AND EAX,ECX
100016c4  eb05                 JMP 0x100016cb
100016c6  b801000480           MOV EAX,0x80040001
100016cb  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
100016ce  5f                   POP EDI
100016cf  64890d00000000       MOV dword ptr FS:[0x0],ECX
100016d6  5e                   POP ESI
100016d7  5b                   POP EBX
100016d8  8be5                 MOV ESP,EBP
100016da  5d                   POP EBP
100016db  c21000               RET 0x10

; ==== FUNCTION FUN_100016de entry=100016de sig=uint __stdcall FUN_100016de(undefined4 param_1, int * param_2)
100016de  83ec04               SUB ESP,0x4
100016e1  8d442400             LEA EAX,[ESP]
100016e5  6830f00010           PUSH 0x1000f030
100016ea  6a04                 PUSH 0x4
100016ec  50                   PUSH EAX
100016ed  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100016f1  6a03                 PUSH 0x3
100016f3  50                   PUSH EAX
100016f4  8b00                 MOV EAX,dword ptr [EAX]
100016f6  ff5014               CALL dword ptr [EAX + 0x14]
100016f9  85c0                 TEST EAX,EAX
100016fb  7519                 JNZ 0x10001716
100016fd  a180010110           MOV EAX,[0x10010180]
10001702  2b442400             SUB EAX,dword ptr [ESP]
10001706  83f801               CMP EAX,0x1
10001709  b800000000           MOV EAX,0x0
1000170e  83d0ff               ADC EAX,-0x1
10001711  2501000480           AND EAX,0x80040001
10001716  83c404               ADD ESP,0x4
10001719  c20800               RET 0x8

; ==== FUNCTION FUN_1000171c entry=1000171c sig=undefined4 __stdcall FUN_1000171c(undefined4 param_1, undefined4 * param_2)
1000171c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001720  85c0                 TEST EAX,EAX
10001722  7406                 JZ 0x1000172a
10001724  c70001000000         MOV dword ptr [EAX],0x1
1000172a  33c0                 XOR EAX,EAX
1000172c  c20800               RET 0x8

; ==== FUNCTION FUN_1000172f entry=1000172f sig=undefined4 __stdcall FUN_1000172f(undefined4 param_1, int param_2, undefined4 * param_3)
1000172f  837c240800           CMP dword ptr [ESP + 0x8],0x0
10001734  56                   PUSH ESI
10001735  57                   PUSH EDI
10001736  7515                 JNZ 0x1000174d
10001738  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000173c  85ff                 TEST EDI,EDI
1000173e  740d                 JZ 0x1000174d
10001740  be80d30010           MOV ESI,0x1000d380
10001745  33c0                 XOR EAX,EAX
10001747  a5                   MOVSD ES:EDI,ESI
10001748  a5                   MOVSD ES:EDI,ESI
10001749  a5                   MOVSD ES:EDI,ESI
1000174a  a5                   MOVSD ES:EDI,ESI
1000174b  eb05                 JMP 0x10001752
1000174d  b801000480           MOV EAX,0x80040001
10001752  5f                   POP EDI
10001753  5e                   POP ESI
10001754  c20c00               RET 0xc

; ==== FUNCTION FUN_10001757 entry=10001757 sig=int __stdcall FUN_10001757(undefined4 param_1, int * param_2, int * param_3)
10001757  56                   PUSH ESI
10001758  6880d30010           PUSH 0x1000d380
1000175d  ff742414             PUSH dword ptr [ESP + 0x14]
10001761  e8c5010000           CALL 0x1000192b
10001766  85c0                 TEST EAX,EAX
10001768  744a                 JZ 0x100017b4
1000176a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000176e  85f6                 TEST ESI,ESI
10001770  7442                 JZ 0x100017b4
10001772  8b0d88010110         MOV ECX,dword ptr [0x10010188]
10001778  e843070000           CALL 0x10001ec0
1000177d  85c0                 TEST EAX,EAX
1000177f  7538                 JNZ 0x100017b9
10001781  803d8401011000       CMP byte ptr [0x10010184],0x0
10001788  750b                 JNZ 0x10001795
1000178a  8b0d88010110         MOV ECX,dword ptr [0x10010188]
10001790  e845090000           CALL 0x100020da
10001795  85c0                 TEST EAX,EAX
10001797  7520                 JNZ 0x100017b9
10001799  56                   PUSH ESI
1000179a  8b0d88010110         MOV ECX,dword ptr [0x10010188]
100017a0  e8c3090000           CALL 0x10002168
100017a5  c6058401011000       MOV byte ptr [0x10010184],0x0
100017ac  ff0580010110         INC dword ptr [0x10010180]
100017b2  eb05                 JMP 0x100017b9
100017b4  b801000480           MOV EAX,0x80040001
100017b9  5e                   POP ESI
100017ba  c20c00               RET 0xc

; ==== FUNCTION FUN_100017bd entry=100017bd sig=uint __stdcall FUN_100017bd(undefined4 param_1, int * param_2, undefined4 param_3)
100017bd  55                   PUSH EBP
100017be  8bec                 MOV EBP,ESP
100017c0  83ec18               SUB ESP,0x18
100017c3  56                   PUSH ESI
100017c4  57                   PUSH EDI
100017c5  be80d30010           MOV ESI,0x1000d380
100017ca  8d7de8               LEA EDI,[EBP + -0x18]
100017cd  a5                   MOVSD ES:EDI,ESI
100017ce  a5                   MOVSD ES:EDI,ESI
100017cf  a5                   MOVSD ES:EDI,ESI
100017d0  a5                   MOVSD ES:EDI,ESI
100017d1  8b750c               MOV ESI,dword ptr [EBP + 0xc]
100017d4  8d4df8               LEA ECX,[EBP + -0x8]
100017d7  51                   PUSH ECX
100017d8  68f0d10010           PUSH 0x1000d1f0
100017dd  8b06                 MOV EAX,dword ptr [ESI]
100017df  68c0d30010           PUSH 0x1000d3c0
100017e4  ff7510               PUSH dword ptr [EBP + 0x10]
100017e7  56                   PUSH ESI
100017e8  8b781c               MOV EDI,dword ptr [EAX + 0x1c]
100017eb  ffd7                 CALL EDI
100017ed  85c0                 TEST EAX,EAX
100017ef  0f851d010000         JNZ 0x10001912
100017f5  6810f10010           PUSH 0x1000f110
100017fa  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100017fd  6a00                 PUSH 0x0
100017ff  680cf10010           PUSH 0x1000f10c
10001804  6a09                 PUSH 0x9
10001806  8b00                 MOV EAX,dword ptr [EAX]
10001808  ff75f8               PUSH dword ptr [EBP + -0x8]
1000180b  ff5018               CALL dword ptr [EAX + 0x18]
1000180e  85c0                 TEST EAX,EAX
10001810  0f85fc000000         JNZ 0x10001912
10001816  6800f10010           PUSH 0x1000f100
1000181b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000181e  6a00                 PUSH 0x0
10001820  68f8f00010           PUSH 0x1000f0f8
10001825  6a09                 PUSH 0x9
10001827  8b00                 MOV EAX,dword ptr [EAX]
10001829  ff75f8               PUSH dword ptr [EBP + -0x8]
1000182c  ff5018               CALL dword ptr [EAX + 0x18]
1000182f  85c0                 TEST EAX,EAX
10001831  0f85db000000         JNZ 0x10001912
10001837  68ecf00010           PUSH 0x1000f0ec
1000183c  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000183f  6a00                 PUSH 0x0
10001841  68e0f00010           PUSH 0x1000f0e0
10001846  6a09                 PUSH 0x9
10001848  8b00                 MOV EAX,dword ptr [EAX]
1000184a  ff75f8               PUSH dword ptr [EBP + -0x8]
1000184d  ff5018               CALL dword ptr [EAX + 0x18]
10001850  85c0                 TEST EAX,EAX
10001852  0f85ba000000         JNZ 0x10001912
10001858  68d4f00010           PUSH 0x1000f0d4
1000185d  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001860  6a00                 PUSH 0x0
10001862  68c8f00010           PUSH 0x1000f0c8
10001867  6a09                 PUSH 0x9
10001869  8b00                 MOV EAX,dword ptr [EAX]
1000186b  ff75f8               PUSH dword ptr [EBP + -0x8]
1000186e  ff5018               CALL dword ptr [EAX + 0x18]
10001871  85c0                 TEST EAX,EAX
10001873  0f8599000000         JNZ 0x10001912
10001879  68b8f00010           PUSH 0x1000f0b8
1000187e  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001881  6a00                 PUSH 0x0
10001883  68e0f00010           PUSH 0x1000f0e0
10001888  6a09                 PUSH 0x9
1000188a  8b00                 MOV EAX,dword ptr [EAX]
1000188c  ff75f8               PUSH dword ptr [EBP + -0x8]
1000188f  ff5018               CALL dword ptr [EAX + 0x18]
10001892  85c0                 TEST EAX,EAX
10001894  757c                 JNZ 0x10001912
10001896  68b0f00010           PUSH 0x1000f0b0
1000189b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000189e  6a00                 PUSH 0x0
100018a0  689cf00010           PUSH 0x1000f09c
100018a5  6a09                 PUSH 0x9
100018a7  8b00                 MOV EAX,dword ptr [EAX]
100018a9  ff75f8               PUSH dword ptr [EBP + -0x8]
100018ac  ff5018               CALL dword ptr [EAX + 0x18]
100018af  85c0                 TEST EAX,EAX
100018b1  755f                 JNZ 0x10001912
100018b3  8d45f8               LEA EAX,[EBP + -0x8]
100018b6  50                   PUSH EAX
100018b7  6800d20010           PUSH 0x1000d200
100018bc  68c0d30010           PUSH 0x1000d3c0
100018c1  ff7510               PUSH dword ptr [EBP + 0x10]
100018c4  56                   PUSH ESI
100018c5  ffd7                 CALL EDI
100018c7  85c0                 TEST EAX,EAX
100018c9  7547                 JNZ 0x10001912
100018cb  6888f00010           PUSH 0x1000f088
100018d0  8d45e8               LEA EAX,[EBP + -0x18]
100018d3  6a10                 PUSH 0x10
100018d5  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100018d8  50                   PUSH EAX
100018d9  6a08                 PUSH 0x8
100018db  8b01                 MOV EAX,dword ptr [ECX]
100018dd  ff75f8               PUSH dword ptr [EBP + -0x8]
100018e0  ff5018               CALL dword ptr [EAX + 0x18]
100018e3  85c0                 TEST EAX,EAX
100018e5  752b                 JNZ 0x10001912
100018e7  6878f00010           PUSH 0x1000f078
100018ec  8d45ff               LEA EAX,[EBP + -0x1]
100018ef  6a01                 PUSH 0x1
100018f1  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100018f4  c645ff01             MOV byte ptr [EBP + -0x1],0x1
100018f8  50                   PUSH EAX
100018f9  6a06                 PUSH 0x6
100018fb  8b01                 MOV EAX,dword ptr [ECX]
100018fd  ff75f8               PUSH dword ptr [EBP + -0x8]
10001900  ff5018               CALL dword ptr [EAX + 0x18]
10001903  83f801               CMP EAX,0x1
10001906  8bc8                 MOV ECX,EAX
10001908  b800000000           MOV EAX,0x0
1000190d  83d0ff               ADC EAX,-0x1
10001910  23c1                 AND EAX,ECX
10001912  5f                   POP EDI
10001913  5e                   POP ESI
10001914  8be5                 MOV ESP,EBP
10001916  5d                   POP EBP
10001917  c20c00               RET 0xc

; ==== FUNCTION FUN_1000191a entry=1000191a sig=undefined4 __stdcall FUN_1000191a(undefined4 param_1)
1000191a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000191e  a318f10010           MOV [0x1000f118],EAX
10001923  b801000000           MOV EAX,0x1
10001928  c20c00               RET 0xc

; ==== FUNCTION FUN_1000192b entry=1000192b sig=undefined4 __stdcall FUN_1000192b(int * param_1, int * param_2)
1000192b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000192f  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001933  8b01                 MOV EAX,dword ptr [ECX]
10001935  3902                 CMP dword ptr [EDX],EAX
10001937  751d                 JNZ 0x10001956
10001939  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000193c  394204               CMP dword ptr [EDX + 0x4],EAX
1000193f  7515                 JNZ 0x10001956
10001941  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001944  394208               CMP dword ptr [EDX + 0x8],EAX
10001947  750d                 JNZ 0x10001956
10001949  8b410c               MOV EAX,dword ptr [ECX + 0xc]
1000194c  39420c               CMP dword ptr [EDX + 0xc],EAX
1000194f  b801000000           MOV EAX,0x1
10001954  7402                 JZ 0x10001958
10001956  33c0                 XOR EAX,EAX
10001958  c20800               RET 0x8

; ==== FUNCTION FUN_1000195b entry=1000195b sig=int __cdecl FUN_1000195b(undefined4 param_1, int * param_2)
1000195b  53                   PUSH EBX
1000195c  56                   PUSH ESI
1000195d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001961  57                   PUSH EDI
10001962  8b06                 MOV EAX,dword ptr [ESI]
10001964  8b780c               MOV EDI,dword ptr [EAX + 0xc]
10001967  ff742410             PUSH dword ptr [ESP + 0x10]
1000196b  56                   PUSH ESI
1000196c  ffd7                 CALL EDI
1000196e  85c0                 TEST EAX,EAX
10001970  7526                 JNZ 0x10001998
10001972  6a00                 PUSH 0x0
10001974  e8b7310000           CALL 0x10004b30
10001979  83c404               ADD ESP,0x4
1000197c  8bd8                 MOV EBX,EAX
1000197e  53                   PUSH EBX
1000197f  e8ac310000           CALL 0x10004b30
10001984  83c404               ADD ESP,0x4
10001987  85db                 TEST EBX,EBX
10001989  740b                 JZ 0x10001996
1000198b  ff742410             PUSH dword ptr [ESP + 0x10]
1000198f  ffd3                 CALL EBX
10001991  83c404               ADD ESP,0x4
10001994  ebd1                 JMP 0x10001967
10001996  33c0                 XOR EAX,EAX
10001998  5f                   POP EDI
10001999  5e                   POP ESI
1000199a  5b                   POP EBX
1000199b  c3                   RET

; ==== FUNCTION FUN_1000199c entry=1000199c sig=undefined __cdecl FUN_1000199c(undefined4 param_1, int * param_2)
1000199c  ff742404             PUSH dword ptr [ESP + 0x4]
100019a0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100019a4  50                   PUSH EAX
100019a5  8b00                 MOV EAX,dword ptr [EAX]
100019a7  ff5010               CALL dword ptr [EAX + 0x10]
100019aa  c3                   RET

; ==== FUNCTION DllGetClassObject entry=100019ab sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
100019ab  b805000480           MOV EAX,0x80040005
100019b0  c20c00               RET 0xc

; ==== FUNCTION DllCanUnloadNow entry=100019b3 sig=HRESULT __stdcall DllCanUnloadNow(void)
100019b3  833d1cf1001001       CMP dword ptr [0x1000f11c],0x1
100019ba  b800000000           MOV EAX,0x0
100019bf  83d0ff               ADC EAX,-0x1
100019c2  2503000480           AND EAX,0x80040003
100019c7  c3                   RET

; ==== FUNCTION FUN_100019c8 entry=100019c8 sig=undefined4 __stdcall FUN_100019c8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100019c8  55                   PUSH EBP
100019c9  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100019cd  8bec                 MOV EBP,ESP
100019cf  8b0a                 MOV ECX,dword ptr [EDX]
100019d1  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100019d4  8901                 MOV dword ptr [ECX],EAX
100019d6  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100019d9  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100019dc  8901                 MOV dword ptr [ECX],EAX
100019de  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
100019e1  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100019e4  5d                   POP EBP
100019e5  8901                 MOV dword ptr [ECX],EAX
100019e7  b801000000           MOV EAX,0x1
100019ec  c6420c01             MOV byte ptr [EDX + 0xc],0x1
100019f0  c21800               RET 0x18

; ==== FUNCTION DllGetClassForm entry=100019f3 sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
100019f3  55                   PUSH EBP
100019f4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100019f8  8bec                 MOV EBP,ESP
100019fa  83ec10               SUB ESP,0x10
100019fd  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10001a00  8b5514               MOV EDX,dword ptr [EBP + 0x14]
10001a03  8945f0               MOV dword ptr [EBP + -0x10],EAX
10001a06  894df4               MOV dword ptr [EBP + -0xc],ECX
10001a09  8d45f0               LEA EAX,[EBP + -0x10]
10001a0c  8955f8               MOV dword ptr [EBP + -0x8],EDX
10001a0f  c645fc00             MOV byte ptr [EBP + -0x4],0x0
10001a13  50                   PUSH EAX
10001a14  6a00                 PUSH 0x0
10001a16  68c8190010           PUSH 0x100019c8
10001a1b  ff7508               PUSH dword ptr [EBP + 0x8]
10001a1e  e814000000           CALL 0x10001a37
10001a23  83c410               ADD ESP,0x10
10001a26  807dfc01             CMP byte ptr [EBP + -0x4],0x1
10001a2a  1bc0                 SBB EAX,EAX
10001a2c  8be5                 MOV ESP,EBP
10001a2e  2505000480           AND EAX,0x80040005
10001a33  5d                   POP EBP
10001a34  c21000               RET 0x10

; ==== FUNCTION FUN_10001a37 entry=10001a37 sig=undefined __cdecl FUN_10001a37(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
10001a37  55                   PUSH EBP
10001a38  33c0                 XOR EAX,EAX
10001a3a  8bec                 MOV EBP,ESP
10001a3c  53                   PUSH EBX
10001a3d  57                   PUSH EDI
10001a3e  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10001a41  3bd0                 CMP EDX,EAX
10001a43  7438                 JZ 0x10001a7d
10001a45  8b0dc0d30010         MOV ECX,dword ptr [0x1000d3c0]
10001a4b  390a                 CMP dword ptr [EDX],ECX
10001a4d  7521                 JNZ 0x10001a70
10001a4f  8b0dc4d30010         MOV ECX,dword ptr [0x1000d3c4]
10001a55  394a04               CMP dword ptr [EDX + 0x4],ECX
10001a58  7516                 JNZ 0x10001a70
10001a5a  8b0dc8d30010         MOV ECX,dword ptr [0x1000d3c8]
10001a60  394a08               CMP dword ptr [EDX + 0x8],ECX
10001a63  750b                 JNZ 0x10001a70
10001a65  8b0dccd30010         MOV ECX,dword ptr [0x1000d3cc]
10001a6b  394a0c               CMP dword ptr [EDX + 0xc],ECX
10001a6e  740d                 JZ 0x10001a7d
10001a70  b9c0d30010           MOV ECX,0x1000d3c0
10001a75  81f970d00010         CMP ECX,0x1000d070
10001a7b  757a                 JNZ 0x10001af7
10001a7d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001a80  85c0                 TEST EAX,EAX
10001a82  741d                 JZ 0x10001aa1
10001a84  ff7514               PUSH dword ptr [EBP + 0x14]
10001a87  6804130010           PUSH 0x10001304
10001a8c  68ab120010           PUSH 0x100012ab
10001a91  68100c0000           PUSH 0xc10
10001a96  6a01                 PUSH 0x1
10001a98  68c0d30010           PUSH 0x1000d3c0
10001a9d  ffd0                 CALL EAX
10001a9f  eb02                 JMP 0x10001aa3
10001aa1  33c0                 XOR EAX,EAX
10001aa3  85c0                 TEST EAX,EAX
10001aa5  7550                 JNZ 0x10001af7
10001aa7  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
10001aaa  85ff                 TEST EDI,EDI
10001aac  7449                 JZ 0x10001af7
10001aae  ff7514               PUSH dword ptr [EBP + 0x14]
10001ab1  6871100010           PUSH 0x10001071
10001ab6  6a01                 PUSH 0x1
10001ab8  bbc0d30010           MOV EBX,0x1000d3c0
10001abd  68f0d10010           PUSH 0x1000d1f0
10001ac2  6a01                 PUSH 0x1
10001ac4  53                   PUSH EBX
10001ac5  ffd7                 CALL EDI
10001ac7  85c0                 TEST EAX,EAX
10001ac9  752c                 JNZ 0x10001af7
10001acb  ff7514               PUSH dword ptr [EBP + 0x14]
10001ace  686d110010           PUSH 0x1000116d
10001ad3  6a01                 PUSH 0x1
10001ad5  6800d20010           PUSH 0x1000d200
10001ada  6a01                 PUSH 0x1
10001adc  53                   PUSH EBX
10001add  ffd7                 CALL EDI
10001adf  85c0                 TEST EAX,EAX
10001ae1  7514                 JNZ 0x10001af7
10001ae3  ff7514               PUSH dword ptr [EBP + 0x14]
10001ae6  684d120010           PUSH 0x1000124d
10001aeb  6a01                 PUSH 0x1
10001aed  6800d10010           PUSH 0x1000d100
10001af2  6a01                 PUSH 0x1
10001af4  53                   PUSH EBX
10001af5  ffd7                 CALL EDI
10001af7  5f                   POP EDI
10001af8  5b                   POP EBX
10001af9  5d                   POP EBP
10001afa  c3                   RET

; ==== FUNCTION FUN_10001afb entry=10001afb sig=undefined4 __stdcall FUN_10001afb(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, int param_5, int * param_6)
10001afb  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001aff  56                   PUSH ESI
10001b00  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001b04  8b0a                 MOV ECX,dword ptr [EDX]
10001b06  8b01                 MOV EAX,dword ptr [ECX]
10001b08  3906                 CMP dword ptr [ESI],EAX
10001b0a  7526                 JNZ 0x10001b32
10001b0c  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001b0f  394604               CMP dword ptr [ESI + 0x4],EAX
10001b12  751e                 JNZ 0x10001b32
10001b14  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001b17  394608               CMP dword ptr [ESI + 0x8],EAX
10001b1a  7516                 JNZ 0x10001b32
10001b1c  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001b1f  39460c               CMP dword ptr [ESI + 0xc],EAX
10001b22  750e                 JNZ 0x10001b32
10001b24  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001b28  894204               MOV dword ptr [EDX + 0x4],EAX
10001b2b  b801000000           MOV EAX,0x1
10001b30  eb02                 JMP 0x10001b34
10001b32  33c0                 XOR EAX,EAX
10001b34  5e                   POP ESI
10001b35  c21800               RET 0x18

; ==== FUNCTION DllGetInterface entry=10001b38 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
10001b38  55                   PUSH EBP
10001b39  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001b3d  8bec                 MOV EBP,ESP
10001b3f  83ec08               SUB ESP,0x8
10001b42  56                   PUSH ESI
10001b43  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001b46  33f6                 XOR ESI,ESI
10001b48  8d45f8               LEA EAX,[EBP + -0x8]
10001b4b  50                   PUSH EAX
10001b4c  8975fc               MOV dword ptr [EBP + -0x4],ESI
10001b4f  68fb1a0010           PUSH 0x10001afb
10001b54  56                   PUSH ESI
10001b55  ff750c               PUSH dword ptr [EBP + 0xc]
10001b58  e8dafeffff           CALL 0x10001a37
10001b5d  83c410               ADD ESP,0x10
10001b60  b804000480           MOV EAX,0x80040004
10001b65  3975fc               CMP dword ptr [EBP + -0x4],ESI
10001b68  7409                 JZ 0x10001b73
10001b6a  ff7514               PUSH dword ptr [EBP + 0x14]
10001b6d  ff7508               PUSH dword ptr [EBP + 0x8]
10001b70  ff55fc               CALL dword ptr [EBP + -0x4]
10001b73  5e                   POP ESI
10001b74  8be5                 MOV ESP,EBP
10001b76  5d                   POP EBP
10001b77  c21000               RET 0x10

; ==== FUNCTION FUN_10001b7a entry=10001b7a sig=undefined4 __stdcall FUN_10001b7a(undefined4 * param_1, undefined4 param_2)
10001b7a  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001b7e  56                   PUSH ESI
10001b7f  57                   PUSH EDI
10001b80  ff02                 INC dword ptr [EDX]
10001b82  83c204               ADD EDX,0x4
10001b85  8b3a                 MOV EDI,dword ptr [EDX]
10001b87  85ff                 TEST EDI,EDI
10001b89  742b                 JZ 0x10001bb6
10001b8b  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001b8f  a5                   MOVSD ES:EDI,ESI
10001b90  a5                   MOVSD ES:EDI,ESI
10001b91  a5                   MOVSD ES:EDI,ESI
10001b92  a5                   MOVSD ES:EDI,ESI
10001b93  8b0a                 MOV ECX,dword ptr [EDX]
10001b95  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001b99  be90d00010           MOV ESI,0x1000d090
10001b9e  894110               MOV dword ptr [ECX + 0x10],EAX
10001ba1  8b3a                 MOV EDI,dword ptr [EDX]
10001ba3  83c714               ADD EDI,0x14
10001ba6  a5                   MOVSD ES:EDI,ESI
10001ba7  a5                   MOVSD ES:EDI,ESI
10001ba8  a5                   MOVSD ES:EDI,ESI
10001ba9  a5                   MOVSD ES:EDI,ESI
10001baa  8b0a                 MOV ECX,dword ptr [EDX]
10001bac  c7412401000000       MOV dword ptr [ECX + 0x24],0x1
10001bb3  830228               ADD dword ptr [EDX],0x28
10001bb6  33c0                 XOR EAX,EAX
10001bb8  5f                   POP EDI
10001bb9  5e                   POP ESI
10001bba  c21800               RET 0x18

; ==== FUNCTION FUN_10001bbd entry=10001bbd sig=undefined4 __stdcall FUN_10001bbd(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
10001bbd  55                   PUSH EBP
10001bbe  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001bc2  8bec                 MOV EBP,ESP
10001bc4  56                   PUSH ESI
10001bc5  57                   PUSH EDI
10001bc6  ff02                 INC dword ptr [EDX]
10001bc8  83c204               ADD EDX,0x4
10001bcb  8b3a                 MOV EDI,dword ptr [EDX]
10001bcd  85ff                 TEST EDI,EDI
10001bcf  7426                 JZ 0x10001bf7
10001bd1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001bd4  a5                   MOVSD ES:EDI,ESI
10001bd5  a5                   MOVSD ES:EDI,ESI
10001bd6  a5                   MOVSD ES:EDI,ESI
10001bd7  a5                   MOVSD ES:EDI,ESI
10001bd8  8b0a                 MOV ECX,dword ptr [EDX]
10001bda  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001bdd  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10001be0  894110               MOV dword ptr [ECX + 0x10],EAX
10001be3  8b3a                 MOV EDI,dword ptr [EDX]
10001be5  83c714               ADD EDI,0x14
10001be8  a5                   MOVSD ES:EDI,ESI
10001be9  a5                   MOVSD ES:EDI,ESI
10001bea  a5                   MOVSD ES:EDI,ESI
10001beb  a5                   MOVSD ES:EDI,ESI
10001bec  8b0a                 MOV ECX,dword ptr [EDX]
10001bee  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10001bf1  894124               MOV dword ptr [ECX + 0x24],EAX
10001bf4  830228               ADD dword ptr [EDX],0x28
10001bf7  33c0                 XOR EAX,EAX
10001bf9  5f                   POP EDI
10001bfa  5e                   POP ESI
10001bfb  5d                   POP EBP
10001bfc  c21800               RET 0x18

; ==== FUNCTION DllGetClassInfo entry=10001bff sig=undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
10001bff  55                   PUSH EBP
10001c00  8bec                 MOV EBP,ESP
10001c02  83ec08               SUB ESP,0x8
10001c05  56                   PUSH ESI
10001c06  8d45f8               LEA EAX,[EBP + -0x8]
10001c09  57                   PUSH EDI
10001c0a  33f6                 XOR ESI,ESI
10001c0c  50                   PUSH EAX
10001c0d  8975f8               MOV dword ptr [EBP + -0x8],ESI
10001c10  68bd1b0010           PUSH 0x10001bbd
10001c15  8975fc               MOV dword ptr [EBP + -0x4],ESI
10001c18  687a1b0010           PUSH 0x10001b7a
10001c1d  56                   PUSH ESI
10001c1e  e814feffff           CALL 0x10001a37
10001c23  83c410               ADD ESP,0x10
10001c26  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001c29  40                   INC EAX
10001c2a  6bc028               IMUL EAX,EAX,0x28
10001c2d  50                   PUSH EAX
10001c2e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001c31  50                   PUSH EAX
10001c32  8b00                 MOV EAX,dword ptr [EAX]
10001c34  ff500c               CALL dword ptr [EAX + 0xc]
10001c37  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001c3a  85c0                 TEST EAX,EAX
10001c3c  8901                 MOV dword ptr [ECX],EAX
10001c3e  7507                 JNZ 0x10001c47
10001c40  b802000480           MOV EAX,0x80040002
10001c45  eb37                 JMP 0x10001c7e
10001c47  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001c4a  8d45f8               LEA EAX,[EBP + -0x8]
10001c4d  50                   PUSH EAX
10001c4e  68bd1b0010           PUSH 0x10001bbd
10001c53  687a1b0010           PUSH 0x10001b7a
10001c58  6a00                 PUSH 0x0
10001c5a  e8d8fdffff           CALL 0x10001a37
10001c5f  83c410               ADD ESP,0x10
10001c62  b860d00010           MOV EAX,0x1000d060
10001c67  8bf0                 MOV ESI,EAX
10001c69  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10001c6c  a5                   MOVSD ES:EDI,ESI
10001c6d  a5                   MOVSD ES:EDI,ESI
10001c6e  a5                   MOVSD ES:EDI,ESI
10001c6f  a5                   MOVSD ES:EDI,ESI
10001c70  8bf0                 MOV ESI,EAX
10001c72  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10001c75  83c714               ADD EDI,0x14
10001c78  33c0                 XOR EAX,EAX
10001c7a  a5                   MOVSD ES:EDI,ESI
10001c7b  a5                   MOVSD ES:EDI,ESI
10001c7c  a5                   MOVSD ES:EDI,ESI
10001c7d  a5                   MOVSD ES:EDI,ESI
10001c7e  5f                   POP EDI
10001c7f  5e                   POP ESI
10001c80  8be5                 MOV ESP,EBP
10001c82  5d                   POP EBP
10001c83  c20800               RET 0x8

; ==== FUNCTION FUN_10001c86 entry=10001c86 sig=int * __cdecl FUN_10001c86(int * param_1, undefined4 * param_2)
10001c86  55                   PUSH EBP
10001c87  8bec                 MOV EBP,ESP
10001c89  83ec08               SUB ESP,0x8
10001c8c  56                   PUSH ESI
10001c8d  8d4dfc               LEA ECX,[EBP + -0x4]
10001c90  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10001c93  51                   PUSH ECX
10001c94  6860d30010           PUSH 0x1000d360
10001c99  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001c9c  6870d30010           PUSH 0x1000d370
10001ca1  c70600000000         MOV dword ptr [ESI],0x0
10001ca7  50                   PUSH EAX
10001ca8  8b00                 MOV EAX,dword ptr [EAX]
10001caa  ff500c               CALL dword ptr [EAX + 0xc]
10001cad  85c0                 TEST EAX,EAX
10001caf  0f85b4000000         JNZ 0x10001d69
10001cb5  6a00                 PUSH 0x0
10001cb7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001cba  8b00                 MOV EAX,dword ptr [EAX]
10001cbc  ff75fc               PUSH dword ptr [EBP + -0x4]
10001cbf  ff5010               CALL dword ptr [EAX + 0x10]
10001cc2  85c0                 TEST EAX,EAX
10001cc4  0f8594000000         JNZ 0x10001d5e
10001cca  8d45f8               LEA EAX,[EBP + -0x8]
10001ccd  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10001cd0  50                   PUSH EAX
10001cd1  6800100000           PUSH 0x1000
10001cd6  8b01                 MOV EAX,dword ptr [ECX]
10001cd8  ff75fc               PUSH dword ptr [EBP + -0x4]
10001cdb  ff5060               CALL dword ptr [EAX + 0x60]
10001cde  85c0                 TEST EAX,EAX
10001ce0  757c                 JNZ 0x10001d5e
10001ce2  837df800             CMP dword ptr [EBP + -0x8],0x0
10001ce6  7476                 JZ 0x10001d5e
10001ce8  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001ceb  ff75fc               PUSH dword ptr [EBP + -0x4]
10001cee  8b00                 MOV EAX,dword ptr [EAX]
10001cf0  ff5024               CALL dword ptr [EAX + 0x24]
10001cf3  85c0                 TEST EAX,EAX
10001cf5  7432                 JZ 0x10001d29
10001cf7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001cfa  ff75fc               PUSH dword ptr [EBP + -0x4]
10001cfd  8b00                 MOV EAX,dword ptr [EAX]
10001cff  ff502c               CALL dword ptr [EAX + 0x2c]
10001d02  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10001d05  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d08  8b01                 MOV EAX,dword ptr [ECX]
10001d0a  ff5024               CALL dword ptr [EAX + 0x24]
10001d0d  85c0                 TEST EAX,EAX
10001d0f  7418                 JZ 0x10001d29
10001d11  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001d14  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d17  8b30                 MOV ESI,dword ptr [EAX]
10001d19  ff5608               CALL dword ptr [ESI + 0x8]
10001d1c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10001d1f  ff75f8               PUSH dword ptr [EBP + -0x8]
10001d22  8b01                 MOV EAX,dword ptr [ECX]
10001d24  ff5008               CALL dword ptr [EAX + 0x8]
10001d27  eb40                 JMP 0x10001d69
10001d29  6a02                 PUSH 0x2
10001d2b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001d2e  6a01                 PUSH 0x1
10001d30  8b00                 MOV EAX,dword ptr [EAX]
10001d32  ff75f8               PUSH dword ptr [EBP + -0x8]
10001d35  ff500c               CALL dword ptr [EAX + 0xc]
10001d38  85c0                 TEST EAX,EAX
10001d3a  7418                 JZ 0x10001d54
10001d3c  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001d3f  ff75f8               PUSH dword ptr [EBP + -0x8]
10001d42  8b30                 MOV ESI,dword ptr [EAX]
10001d44  ff5608               CALL dword ptr [ESI + 0x8]
10001d47  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10001d4a  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d4d  8b01                 MOV EAX,dword ptr [ECX]
10001d4f  ff5008               CALL dword ptr [EAX + 0x8]
10001d52  eb15                 JMP 0x10001d69
10001d54  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001d57  8906                 MOV dword ptr [ESI],EAX
10001d59  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001d5c  eb0d                 JMP 0x10001d6b
10001d5e  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001d61  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d64  8b30                 MOV ESI,dword ptr [EAX]
10001d66  ff5608               CALL dword ptr [ESI + 0x8]
10001d69  33c0                 XOR EAX,EAX
10001d6b  5e                   POP ESI
10001d6c  8be5                 MOV ESP,EBP
10001d6e  5d                   POP EBP
10001d6f  c3                   RET

; ==== FUNCTION FUN_10001d70 entry=10001d70 sig=undefined __cdecl FUN_10001d70(int * param_1)
10001d70  56                   PUSH ESI
10001d71  57                   PUSH EDI
10001d72  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10001d76  85ff                 TEST EDI,EDI
10001d78  740a                 JZ 0x10001d84
10001d7a  8b37                 MOV ESI,dword ptr [EDI]
10001d7c  57                   PUSH EDI
10001d7d  ff562c               CALL dword ptr [ESI + 0x2c]
10001d80  57                   PUSH EDI
10001d81  ff5608               CALL dword ptr [ESI + 0x8]
10001d84  5f                   POP EDI
10001d85  5e                   POP ESI
10001d86  c3                   RET

; ==== FUNCTION FUN_10001d87 entry=10001d87 sig=undefined __stdcall FUN_10001d87(int * param_1)
10001d87  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001d8b  50                   PUSH EAX
10001d8c  8b00                 MOV EAX,dword ptr [EAX]
10001d8e  ff5008               CALL dword ptr [EAX + 0x8]
10001d91  83c404               ADD ESP,0x4
10001d94  c70520f1001001000480 MOV dword ptr [0x1000f120],0x80040001
10001d9e  6a01                 PUSH 0x1
10001da0  68d0010110           PUSH 0x100101d0
10001da5  e8b62d0000           CALL 0x10004b60
10001daa  83c408               ADD ESP,0x8
10001dad  c3                   RET

; ==== FUNCTION FUN_10001dae entry=10001dae sig=undefined __cdecl FUN_10001dae(int param_1)
10001dae  ff742404             PUSH dword ptr [ESP + 0x4]
10001db2  e8e1060000           CALL 0x10002498
10001db7  83c404               ADD ESP,0x4
10001dba  33c0                 XOR EAX,EAX
10001dbc  c70520f10010c3120480 MOV dword ptr [0x1000f120],0x800412c3
10001dc6  390524f10010         CMP dword ptr [0x1000f124],EAX
10001dcc  7414                 JZ 0x10001de2
10001dce  6aff                 PUSH -0x1
10001dd0  a324f10010           MOV [0x1000f124],EAX
10001dd5  6890010110           PUSH 0x10010190
10001dda  e8812d0000           CALL 0x10004b60
10001ddf  83c408               ADD ESP,0x8
10001de2  c3                   RET

; ==== FUNCTION FUN_10001de3 entry=10001de3 sig=int __fastcall FUN_10001de3(int param_1)
10001de3  33c0                 XOR EAX,EAX
10001de5  894114               MOV dword ptr [ECX + 0x14],EAX
10001de8  8881f4010000         MOV byte ptr [ECX + 0x1f4],AL
10001dee  8981f8010000         MOV dword ptr [ECX + 0x1f8],EAX
10001df4  8981040a0000         MOV dword ptr [ECX + 0xa04],EAX
10001dfa  8bc1                 MOV EAX,ECX
10001dfc  c3                   RET

; ==== FUNCTION FUN_10001dfd entry=10001dfd sig=undefined __thiscall FUN_10001dfd(void * this, int param_1)
10001dfd  56                   PUSH ESI
10001dfe  33c0                 XOR EAX,EAX
10001e00  394114               CMP dword ptr [ECX + 0x14],EAX
10001e03  8bf1                 MOV ESI,ECX
10001e05  7558                 JNZ 0x10001e5f
10001e07  8886f4010000         MOV byte ptr [ESI + 0x1f4],AL
10001e0d  8986f8010000         MOV dword ptr [ESI + 0x1f8],EAX
10001e13  8986040a0000         MOV dword ptr [ESI + 0xa04],EAX
10001e19  8d8668010000         LEA EAX,[ESI + 0x168]
10001e1f  50                   PUSH EAX
10001e20  e85b190000           CALL 0x10003780
10001e25  83c404               ADD ESP,0x4
10001e28  8906                 MOV dword ptr [ESI],EAX
10001e2a  c700ae1d0010         MOV dword ptr [EAX],0x10001dae
10001e30  56                   PUSH ESI
10001e31  e8d7180000           CALL 0x1000370d
10001e36  83c404               ADD ESP,0x4
10001e39  c7463002000000       MOV dword ptr [ESI + 0x30],0x2
10001e40  56                   PUSH ESI
10001e41  e8c4130000           CALL 0x1000320a
10001e46  83c404               ADD ESP,0x4
10001e49  56                   PUSH ESI
10001e4a  e882060000           CALL 0x100024d1
10001e4f  83c404               ADD ESP,0x4
10001e52  8986ec010000         MOV dword ptr [ESI + 0x1ec],EAX
10001e58  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001e5c  894614               MOV dword ptr [ESI + 0x14],EAX
10001e5f  5e                   POP ESI
10001e60  c20400               RET 0x4

; ==== FUNCTION FUN_10001e63 entry=10001e63 sig=undefined __fastcall FUN_10001e63(int param_1)
10001e63  56                   PUSH ESI
10001e64  57                   PUSH EDI
10001e65  83791400             CMP dword ptr [ECX + 0x14],0x0
10001e69  8bf1                 MOV ESI,ECX
10001e6b  7441                 JZ 0x10001eae
10001e6d  80bef401000000       CMP byte ptr [ESI + 0x1f4],0x0
10001e74  740e                 JZ 0x10001e84
10001e76  8b86ec010000         MOV EAX,dword ptr [ESI + 0x1ec]
10001e7c  50                   PUSH EAX
10001e7d  56                   PUSH ESI
10001e7e  ff500c               CALL dword ptr [EAX + 0xc]
10001e81  83c408               ADD ESP,0x8
10001e84  56                   PUSH ESI
10001e85  8dbe040a0000         LEA EDI,[ESI + 0xa04]
10001e8b  e8e3180000           CALL 0x10003773
10001e90  83c404               ADD ESP,0x4
10001e93  8b07                 MOV EAX,dword ptr [EDI]
10001e95  85c0                 TEST EAX,EAX
10001e97  740e                 JZ 0x10001ea7
10001e99  50                   PUSH EAX
10001e9a  8b00                 MOV EAX,dword ptr [EAX]
10001e9c  ff5010               CALL dword ptr [EAX + 0x10]
10001e9f  8b07                 MOV EAX,dword ptr [EDI]
10001ea1  50                   PUSH EAX
10001ea2  8b38                 MOV EDI,dword ptr [EAX]
10001ea4  ff5708               CALL dword ptr [EDI + 0x8]
10001ea7  c7461400000000       MOV dword ptr [ESI + 0x14],0x0
10001eae  5f                   POP EDI
10001eaf  5e                   POP ESI
10001eb0  c3                   RET

; ==== FUNCTION FUN_10001eb1 entry=10001eb1 sig=undefined4 __thiscall FUN_10001eb1(void * this, undefined4 param_1)
10001eb1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001eb5  8981f0010000         MOV dword ptr [ECX + 0x1f0],EAX
10001ebb  33c0                 XOR EAX,EAX
10001ebd  c20400               RET 0x4

; ==== FUNCTION FUN_10001ec0 entry=10001ec0 sig=undefined4 __fastcall FUN_10001ec0(undefined4 * param_1)
10001ec0  55                   PUSH EBP
10001ec1  8bec                 MOV EBP,ESP
10001ec3  83ec2c               SUB ESP,0x2c
10001ec6  80b9f401000000       CMP byte ptr [ECX + 0x1f4],0x0
10001ecd  56                   PUSH ESI
10001ece  894df8               MOV dword ptr [EBP + -0x8],ECX
10001ed1  7407                 JZ 0x10001eda
10001ed3  33c0                 XOR EAX,EAX
10001ed5  e9fb010000           JMP 0x100020d5
10001eda  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001edd  8d4df4               LEA ECX,[EBP + -0xc]
10001ee0  51                   PUSH ECX
10001ee1  68e0d20010           PUSH 0x1000d2e0
10001ee6  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001ee9  6840d20010           PUSH 0x1000d240
10001eee  50                   PUSH EAX
10001eef  8b30                 MOV ESI,dword ptr [EAX]
10001ef1  ff560c               CALL dword ptr [ESI + 0xc]
10001ef4  85c0                 TEST EAX,EAX
10001ef6  740a                 JZ 0x10001f02
10001ef8  b801000480           MOV EAX,0x80040001
10001efd  e9d3010000           JMP 0x100020d5
10001f02  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001f05  8d4df0               LEA ECX,[EBP + -0x10]
10001f08  51                   PUSH ECX
10001f09  68a0d20010           PUSH 0x1000d2a0
10001f0e  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001f11  6840d20010           PUSH 0x1000d240
10001f16  50                   PUSH EAX
10001f17  8b30                 MOV ESI,dword ptr [EAX]
10001f19  ff560c               CALL dword ptr [ESI + 0xc]
10001f1c  85c0                 TEST EAX,EAX
10001f1e  7415                 JZ 0x10001f35
10001f20  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10001f23  ff75f4               PUSH dword ptr [EBP + -0xc]
10001f26  8b30                 MOV ESI,dword ptr [EAX]
10001f28  ff5608               CALL dword ptr [ESI + 0x8]
10001f2b  b801000480           MOV EAX,0x80040001
10001f30  e9a0010000           JMP 0x100020d5
10001f35  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001f38  33f6                 XOR ESI,ESI
10001f3a  8d4dfe               LEA ECX,[EBP + -0x2]
10001f3d  89b0040a0000         MOV dword ptr [EAX + 0xa04],ESI
10001f43  51                   PUSH ECX
10001f44  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001f47  689cf00010           PUSH 0x1000f09c
10001f4c  8b00                 MOV EAX,dword ptr [EAX]
10001f4e  ff75f0               PUSH dword ptr [EBP + -0x10]
10001f51  ff500c               CALL dword ptr [EAX + 0xc]
10001f54  3bc6                 CMP EAX,ESI
10001f56  7420                 JZ 0x10001f78
10001f58  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001f5b  ff75f0               PUSH dword ptr [EBP + -0x10]
10001f5e  8b30                 MOV ESI,dword ptr [EAX]
10001f60  ff5608               CALL dword ptr [ESI + 0x8]
10001f63  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10001f66  ff75f4               PUSH dword ptr [EBP + -0xc]
10001f69  8b01                 MOV EAX,dword ptr [ECX]
10001f6b  ff5008               CALL dword ptr [EAX + 0x8]
10001f6e  b801000480           MOV EAX,0x80040001
10001f73  e95d010000           JMP 0x100020d5
10001f78  668b45fe             MOV AX,word ptr [EBP + -0x2]
10001f7c  33f6                 XOR ESI,ESI
10001f7e  668945d4             MOV word ptr [EBP + -0x2c],AX
10001f82  8975d8               MOV dword ptr [EBP + -0x28],ESI
10001f85  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001f88  8d4dd4               LEA ECX,[EBP + -0x2c]
10001f8b  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
10001f92  c745e0ffffffff       MOV dword ptr [EBP + -0x20],0xffffffff
10001f99  05040a0000           ADD EAX,0xa04
10001f9e  50                   PUSH EAX
10001f9f  51                   PUSH ECX
10001fa0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001fa3  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10001fa6  c745e402000000       MOV dword ptr [EBP + -0x1c],0x2
10001fad  ffb0f0010000         PUSH dword ptr [EAX + 0x1f0]
10001fb3  8b01                 MOV EAX,dword ptr [ECX]
10001fb5  ff75f4               PUSH dword ptr [EBP + -0xc]
10001fb8  ff5024               CALL dword ptr [EAX + 0x24]
10001fbb  3bc6                 CMP EAX,ESI
10001fbd  7420                 JZ 0x10001fdf
10001fbf  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001fc2  ff75f0               PUSH dword ptr [EBP + -0x10]
10001fc5  8b30                 MOV ESI,dword ptr [EAX]
10001fc7  ff5608               CALL dword ptr [ESI + 0x8]
10001fca  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10001fcd  ff75f4               PUSH dword ptr [EBP + -0xc]
10001fd0  8b01                 MOV EAX,dword ptr [ECX]
10001fd2  ff5008               CALL dword ptr [EAX + 0x8]
10001fd5  b801000480           MOV EAX,0x80040001
10001fda  e9f6000000           JMP 0x100020d5
10001fdf  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001fe2  6a02                 PUSH 0x2
10001fe4  33f6                 XOR ESI,ESI
10001fe6  8b80040a0000         MOV EAX,dword ptr [EAX + 0xa04]
10001fec  56                   PUSH ESI
10001fed  50                   PUSH EAX
10001fee  8b00                 MOV EAX,dword ptr [EAX]
10001ff0  ff500c               CALL dword ptr [EAX + 0xc]
10001ff3  3bc6                 CMP EAX,ESI
10001ff5  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001ff8  7435                 JZ 0x1000202f
10001ffa  8b80040a0000         MOV EAX,dword ptr [EAX + 0xa04]
10002000  50                   PUSH EAX
10002001  8b00                 MOV EAX,dword ptr [EAX]
10002003  ff5008               CALL dword ptr [EAX + 0x8]
10002006  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002009  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
1000200c  89b1040a0000         MOV dword ptr [ECX + 0xa04],ESI
10002012  8b02                 MOV EAX,dword ptr [EDX]
10002014  ff75f0               PUSH dword ptr [EBP + -0x10]
10002017  ff5008               CALL dword ptr [EAX + 0x8]
1000201a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
1000201d  ff75f4               PUSH dword ptr [EBP + -0xc]
10002020  8b01                 MOV EAX,dword ptr [ECX]
10002022  ff5008               CALL dword ptr [EAX + 0x8]
10002025  b801000480           MOV EAX,0x80040001
1000202a  e9a6000000           JMP 0x100020d5
1000202f  8b88040a0000         MOV ECX,dword ptr [EAX + 0xa04]
10002035  8b90ec010000         MOV EDX,dword ptr [EAX + 0x1ec]
1000203b  894a10               MOV dword ptr [EDX + 0x10],ECX
1000203e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10002041  8b01                 MOV EAX,dword ptr [ECX]
10002043  ff75f4               PUSH dword ptr [EBP + -0xc]
10002046  ff5008               CALL dword ptr [EAX + 0x8]
10002049  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
1000204c  ff75f0               PUSH dword ptr [EBP + -0x10]
1000204f  8b01                 MOV EAX,dword ptr [ECX]
10002051  ff5008               CALL dword ptr [EAX + 0x8]
10002054  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002057  6a00                 PUSH 0x0
10002059  68d0010110           PUSH 0x100101d0
1000205e  8b11                 MOV EDX,dword ptr [ECX]
10002060  c702871d0010         MOV dword ptr [EDX],0x10001d87
10002066  e8712b0000           CALL 0x10004bdc
1000206b  83c408               ADD ESP,0x8
1000206e  85c0                 TEST EAX,EAX
10002070  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002073  7528                 JNZ 0x1000209d
10002075  8b80ec010000         MOV EAX,dword ptr [EAX + 0x1ec]
1000207b  50                   PUSH EAX
1000207c  ff75f8               PUSH dword ptr [EBP + -0x8]
1000207f  ff10                 CALL dword ptr [EAX]
10002081  83c408               ADD ESP,0x8
10002084  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002087  33c0                 XOR EAX,EAX
10002089  8b11                 MOV EDX,dword ptr [ECX]
1000208b  c702ae1d0010         MOV dword ptr [EDX],0x10001dae
10002091  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002094  c681f401000001       MOV byte ptr [ECX + 0x1f4],0x1
1000209b  eb38                 JMP 0x100020d5
1000209d  8b08                 MOV ECX,dword ptr [EAX]
1000209f  c701ae1d0010         MOV dword ptr [ECX],0x10001dae
100020a5  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100020a8  8b80040a0000         MOV EAX,dword ptr [EAX + 0xa04]
100020ae  50                   PUSH EAX
100020af  8b30                 MOV ESI,dword ptr [EAX]
100020b1  ff5610               CALL dword ptr [ESI + 0x10]
100020b4  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100020b7  8b81040a0000         MOV EAX,dword ptr [ECX + 0xa04]
100020bd  50                   PUSH EAX
100020be  8b30                 MOV ESI,dword ptr [EAX]
100020c0  ff5608               CALL dword ptr [ESI + 0x8]
100020c3  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100020c6  b8c3120480           MOV EAX,0x800412c3
100020cb  c781040a000000000000 MOV dword ptr [ECX + 0xa04],0x0
100020d5  5e                   POP ESI
100020d6  8be5                 MOV ESP,EBP
100020d8  5d                   POP EBP
100020d9  c3                   RET

; ==== FUNCTION FUN_100020da entry=100020da sig=undefined4 __fastcall FUN_100020da(undefined4 * param_1)
100020da  55                   PUSH EBP
100020db  8bec                 MOV EBP,ESP
100020dd  83ec08               SUB ESP,0x8
100020e0  56                   PUSH ESI
100020e1  894dfc               MOV dword ptr [EBP + -0x4],ECX
100020e4  33f6                 XOR ESI,ESI
100020e6  56                   PUSH ESI
100020e7  893520f10010         MOV dword ptr [0x1000f120],ESI
100020ed  8b01                 MOV EAX,dword ptr [ECX]
100020ef  68d0010110           PUSH 0x100101d0
100020f4  c700871d0010         MOV dword ptr [EAX],0x10001d87
100020fa  e8dd2a0000           CALL 0x10004bdc
100020ff  83c408               ADD ESP,0x8
10002102  3bc6                 CMP EAX,ESI
10002104  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002107  7522                 JNZ 0x1000212b
10002109  8b80ec010000         MOV EAX,dword ptr [EAX + 0x1ec]
1000210f  50                   PUSH EAX
10002110  ff75fc               PUSH dword ptr [EBP + -0x4]
10002113  ff5004               CALL dword ptr [EAX + 0x4]
10002116  83c408               ADD ESP,0x8
10002119  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
1000211c  8b11                 MOV EDX,dword ptr [ECX]
1000211e  c702ae1d0010         MOV dword ptr [EDX],0x10001dae
10002124  a120f10010           MOV EAX,[0x1000f120]
10002129  eb38                 JMP 0x10002163
1000212b  8b08                 MOV ECX,dword ptr [EAX]
1000212d  c701ae1d0010         MOV dword ptr [ECX],0x10001dae
10002133  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002136  8b80040a0000         MOV EAX,dword ptr [EAX + 0xa04]
1000213c  50                   PUSH EAX
1000213d  8b30                 MOV ESI,dword ptr [EAX]
1000213f  ff5610               CALL dword ptr [ESI + 0x10]
10002142  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002145  8b81040a0000         MOV EAX,dword ptr [ECX + 0xa04]
1000214b  50                   PUSH EAX
1000214c  8b30                 MOV ESI,dword ptr [EAX]
1000214e  ff5608               CALL dword ptr [ESI + 0x8]
10002151  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002154  b8ca120480           MOV EAX,0x800412ca
10002159  c781040a000000000000 MOV dword ptr [ECX + 0xa04],0x0
10002163  5e                   POP ESI
10002164  8be5                 MOV ESP,EBP
10002166  5d                   POP EBP
10002167  c3                   RET

; ==== FUNCTION FUN_10002168 entry=10002168 sig=int __thiscall FUN_10002168(void * this, int * param_1)
10002168  55                   PUSH EBP
10002169  8bec                 MOV EBP,ESP
1000216b  81ec70080000         SUB ESP,0x870
10002171  53                   PUSH EBX
10002172  894df8               MOV dword ptr [EBP + -0x8],ECX
10002175  837d0800             CMP dword ptr [EBP + 0x8],0x0
10002179  56                   PUSH ESI
1000217a  57                   PUSH EDI
1000217b  750a                 JNZ 0x10002187
1000217d  b801000480           MOV EAX,0x80040001
10002182  e9f9020000           JMP 0x10002480
10002187  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000218a  c745d802000000       MOV dword ptr [EBP + -0x28],0x2
10002191  ffb0ec010000         PUSH dword ptr [EAX + 0x1ec]
10002197  e858100000           CALL 0x100031f4
1000219c  83c404               ADD ESP,0x4
1000219f  8845fe               MOV byte ptr [EBP + -0x2],AL
100021a2  33c0                 XOR EAX,EAX
100021a4  3845fe               CMP byte ptr [EBP + -0x2],AL
100021a7  7413                 JZ 0x100021bc
100021a9  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
100021b0  c745d003000000       MOV dword ptr [EBP + -0x30],0x3
100021b7  8945e0               MOV dword ptr [EBP + -0x20],EAX
100021ba  eb0e                 JMP 0x100021ca
100021bc  c745dc00000000       MOV dword ptr [EBP + -0x24],0x0
100021c3  c745d002000000       MOV dword ptr [EBP + -0x30],0x2
100021ca  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100021cd  33f6                 XOR ESI,ESI
100021cf  8975b8               MOV dword ptr [EBP + -0x48],ESI
100021d2  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
100021d5  8b5020               MOV EDX,dword ptr [EAX + 0x20]
100021d8  894dcc               MOV dword ptr [EBP + -0x34],ECX
100021db  8d45b8               LEA EAX,[EBP + -0x48]
100021de  8955c8               MOV dword ptr [EBP + -0x38],EDX
100021e1  50                   PUSH EAX
100021e2  8d55c8               LEA EDX,[EBP + -0x38]
100021e5  6a01                 PUSH 0x1
100021e7  8d4dd8               LEA ECX,[EBP + -0x28]
100021ea  56                   PUSH ESI
100021eb  52                   PUSH EDX
100021ec  6a01                 PUSH 0x1
100021ee  8b5508               MOV EDX,dword ptr [EBP + 0x8]
100021f1  51                   PUSH ECX
100021f2  8b02                 MOV EAX,dword ptr [EDX]
100021f4  ff75d0               PUSH dword ptr [EBP + -0x30]
100021f7  ff7508               PUSH dword ptr [EBP + 0x8]
100021fa  ff5014               CALL dword ptr [EAX + 0x14]
100021fd  8945f4               MOV dword ptr [EBP + -0xc],EAX
10002200  3bc6                 CMP EAX,ESI
10002202  0f8578020000         JNZ 0x10002480
10002208  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
1000220b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000220e  8b90ec010000         MOV EDX,dword ptr [EAX + 0x1ec]
10002214  b848000000           MOV EAX,0x48
10002219  894a14               MOV dword ptr [EDX + 0x14],ECX
1000221c  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
1000221f  8b5dc8               MOV EBX,dword ptr [EBP + -0x38]
10002222  33f6                 XOR ESI,ESI
10002224  899d90f7ffff         MOV dword ptr [EBP + 0xfffff790],EBX
1000222a  89859cf7ffff         MOV dword ptr [EBP + 0xfffff79c],EAX
10002230  898d94f7ffff         MOV dword ptr [EBP + 0xfffff794],ECX
10002236  898598f7ffff         MOV dword ptr [EBP + 0xfffff798],EAX
1000223c  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
1000223f  89b5a0f7ffff         MOV dword ptr [EBP + 0xfffff7a0],ESI
10002245  898da4f7ffff         MOV dword ptr [EBP + 0xfffff7a4],ECX
1000224b  83f902               CMP ECX,0x2
1000224e  0f85ac000000         JNZ 0x10002300
10002254  b800010000           MOV EAX,0x100
10002259  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
1000225c  8985b0f7ffff         MOV dword ptr [EBP + 0xfffff7b0],EAX
10002262  8985b4f7ffff         MOV dword ptr [EBP + 0xfffff7b4],EAX
10002268  ffb1ec010000         PUSH dword ptr [ECX + 0x1ec]
1000226e  66c785a8f7ffff0100   MOV word ptr [EBP + 0xfffff7a8],0x1
10002277  8dbdb8f7ffff         LEA EDI,[EBP + 0xfffff7b8]
1000227d  e86a0f0000           CALL 0x100031ec
10002282  83c404               ADD ESP,0x4
10002285  8d5004               LEA EDX,[EAX + 0x4]
10002288  8d4808               LEA ECX,[EAX + 0x8]
1000228b  8945e4               MOV dword ptr [EBP + -0x1c],EAX
1000228e  8975e8               MOV dword ptr [EBP + -0x18],ESI
10002291  668937               MOV word ptr [EDI],SI
10002294  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10002297  8b5de8               MOV EBX,dword ptr [EBP + -0x18]
1000229a  83c708               ADD EDI,0x8
1000229d  8b00                 MOV EAX,dword ptr [EAX]
1000229f  660fb60418           MOVZX AX,byte ptr [EAX + EBX*0x1]
100022a4  668945fc             MOV word ptr [EBP + -0x4],AX
100022a8  66c1e008             SHL AX,0x8
100022ac  660945fc             OR word ptr [EBP + -0x4],AX
100022b0  668b45fc             MOV AX,word ptr [EBP + -0x4]
100022b4  668947fa             MOV word ptr [EDI + -0x6],AX
100022b8  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
100022bb  8b1a                 MOV EBX,dword ptr [EDX]
100022bd  660fb60403           MOVZX AX,byte ptr [EBX + EAX*0x1]
100022c2  668945fc             MOV word ptr [EBP + -0x4],AX
100022c6  66c1e008             SHL AX,0x8
100022ca  660945fc             OR word ptr [EBP + -0x4],AX
100022ce  668b45fc             MOV AX,word ptr [EBP + -0x4]
100022d2  668947fc             MOV word ptr [EDI + -0x4],AX
100022d6  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
100022d9  8b19                 MOV EBX,dword ptr [ECX]
100022db  660fb60403           MOVZX AX,byte ptr [EBX + EAX*0x1]
100022e0  668945fc             MOV word ptr [EBP + -0x4],AX
100022e4  8d5db8               LEA EBX,[EBP + -0x48]
100022e7  66c1e008             SHL AX,0x8
100022eb  ff45e8               INC dword ptr [EBP + -0x18]
100022ee  660945fc             OR word ptr [EBP + -0x4],AX
100022f2  3bfb                 CMP EDI,EBX
100022f4  668b45fc             MOV AX,word ptr [EBP + -0x4]
100022f8  668947fe             MOV word ptr [EDI + -0x2],AX
100022fc  7293                 JC 0x10002291
100022fe  eb18                 JMP 0x10002318
10002300  837dd800             CMP dword ptr [EBP + -0x28],0x0
10002304  66c785a8f7ffff0300   MOV word ptr [EBP + 0xfffff7a8],0x3
1000230d  7409                 JZ 0x10002318
1000230f  66c785a8f7ffff0400   MOV word ptr [EBP + 0xfffff7a8],0x4
10002318  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000231b  66c785aaf7ffff0800   MOV word ptr [EBP + 0xfffff7aa],0x8
10002324  ffb0ec010000         PUSH dword ptr [EAX + 0x1ec]
1000232a  e8c50e0000           CALL 0x100031f4
1000232f  83c404               ADD ESP,0x4
10002332  84c0                 TEST AL,AL
10002334  7423                 JZ 0x10002359
10002336  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002339  66c785aef7ffff0100   MOV word ptr [EBP + 0xfffff7ae],0x1
10002342  ffb0ec010000         PUSH dword ptr [EAX + 0x1ec]
10002348  e8b20e0000           CALL 0x100031ff
1000234d  668985acf7ffff       MOV word ptr [EBP + 0xfffff7ac],AX
10002354  83c404               ADD ESP,0x4
10002357  eb09                 JMP 0x10002362
10002359  66c785aef7ffff0000   MOV word ptr [EBP + 0xfffff7ae],0x0
10002362  8d8590f7ffff         LEA EAX,[EBP + 0xfffff790]
10002368  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
1000236b  50                   PUSH EAX
1000236c  8b01                 MOV EAX,dword ptr [ECX]
1000236e  ff7508               PUSH dword ptr [EBP + 0x8]
10002371  ff5018               CALL dword ptr [EAX + 0x18]
10002374  8945f4               MOV dword ptr [EBP + -0xc],EAX
10002377  85c0                 TEST EAX,EAX
10002379  0f8501010000         JNZ 0x10002480
1000237f  33f6                 XOR ESI,ESI
10002381  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002384  8975f0               MOV dword ptr [EBP + -0x10],ESI
10002387  397020               CMP dword ptr [EAX + 0x20],ESI
1000238a  0f86d6000000         JBE 0x10002466
10002390  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002393  56                   PUSH ESI
10002394  68d0010110           PUSH 0x100101d0
10002399  8b08                 MOV ECX,dword ptr [EAX]
1000239b  c701871d0010         MOV dword ptr [ECX],0x10001d87
100023a1  e836280000           CALL 0x10004bdc
100023a6  83c408               ADD ESP,0x8
100023a9  3bc6                 CMP EAX,ESI
100023ab  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100023ae  0f85d5000000         JNZ 0x10002489
100023b4  8b80ec010000         MOV EAX,dword ptr [EAX + 0x1ec]
100023ba  50                   PUSH EAX
100023bb  ff75f8               PUSH dword ptr [EBP + -0x8]
100023be  ff5008               CALL dword ptr [EAX + 0x8]
100023c1  83c408               ADD ESP,0x8
100023c4  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100023c7  8945d4               MOV dword ptr [EBP + -0x2c],EAX
100023ca  8b11                 MOV EDX,dword ptr [ECX]
100023cc  c702ae1d0010         MOV dword ptr [EDX],0x10001dae
100023d2  8975ec               MOV dword ptr [EBP + -0x14],ESI
100023d5  3975d4               CMP dword ptr [EBP + -0x2c],ESI
100023d8  7e7a                 JLE 0x10002454
100023da  3975d8               CMP dword ptr [EBP + -0x28],ESI
100023dd  751e                 JNZ 0x100023fd
100023df  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100023e2  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100023e5  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
100023e8  8b91ec010000         MOV EDX,dword ptr [ECX + 0x1ec]
100023ee  6bc003               IMUL EAX,EAX,0x3
100023f1  50                   PUSH EAX
100023f2  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
100023f5  8b4218               MOV EAX,dword ptr [EDX + 0x18]
100023f8  ff3488               PUSH dword ptr [EAX + ECX*0x4]
100023fb  eb36                 JMP 0x10002433
100023fd  837dd801             CMP dword ptr [EBP + -0x28],0x1
10002401  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002404  751b                 JNZ 0x10002421
10002406  8b401c               MOV EAX,dword ptr [EAX + 0x1c]
10002409  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
1000240c  c1e002               SHL EAX,0x2
1000240f  8b91ec010000         MOV EDX,dword ptr [ECX + 0x1ec]
10002415  50                   PUSH EAX
10002416  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
10002419  8b4218               MOV EAX,dword ptr [EDX + 0x18]
1000241c  ff3488               PUSH dword ptr [EAX + ECX*0x4]
1000241f  eb12                 JMP 0x10002433
10002421  8b90ec010000         MOV EDX,dword ptr [EAX + 0x1ec]
10002427  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
1000242a  8b5a18               MOV EBX,dword ptr [EDX + 0x18]
1000242d  ff701c               PUSH dword ptr [EAX + 0x1c]
10002430  ff348b               PUSH dword ptr [EBX + ECX*0x4]
10002433  ff75f0               PUSH dword ptr [EBP + -0x10]
10002436  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002439  ff7508               PUSH dword ptr [EBP + 0x8]
1000243c  8b01                 MOV EAX,dword ptr [ECX]
1000243e  ff501c               CALL dword ptr [EAX + 0x1c]
10002441  8945f4               MOV dword ptr [EBP + -0xc],EAX
10002444  3975f4               CMP dword ptr [EBP + -0xc],ESI
10002447  7534                 JNZ 0x1000247d
10002449  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
1000244c  ff45ec               INC dword ptr [EBP + -0x14]
1000244f  3945ec               CMP dword ptr [EBP + -0x14],EAX
10002452  7c86                 JL 0x100023da
10002454  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002457  ff45f0               INC dword ptr [EBP + -0x10]
1000245a  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
1000245d  394820               CMP dword ptr [EAX + 0x20],ECX
10002460  0f872affffff         JA 0x10002390
10002466  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002469  ff7508               PUSH dword ptr [EBP + 0x8]
1000246c  8b18                 MOV EBX,dword ptr [EAX]
1000246e  ff5320               CALL dword ptr [EBX + 0x20]
10002471  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002474  8945f4               MOV dword ptr [EBP + -0xc],EAX
10002477  ff81f8010000         INC dword ptr [ECX + 0x1f8]
1000247d  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10002480  5f                   POP EDI
10002481  5e                   POP ESI
10002482  5b                   POP EBX
10002483  8be5                 MOV ESP,EBP
10002485  5d                   POP EBP
10002486  c20400               RET 0x4
10002489  8b08                 MOV ECX,dword ptr [EAX]
1000248b  b8c3120480           MOV EAX,0x800412c3
10002490  c701ae1d0010         MOV dword ptr [ECX],0x10001dae
10002496  ebe8                 JMP 0x10002480

; ==== FUNCTION FUN_10002498 entry=10002498 sig=undefined __cdecl FUN_10002498(int param_1)
10002498  56                   PUSH ESI
10002499  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000249d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100024a0  85c0                 TEST EAX,EAX
100024a2  7407                 JZ 0x100024ab
100024a4  56                   PUSH ESI
100024a5  ff5028               CALL dword ptr [EAX + 0x28]
100024a8  83c404               ADD ESP,0x4
100024ab  33c0                 XOR EAX,EAX
100024ad  894604               MOV dword ptr [ESI + 0x4],EAX
100024b0  894610               MOV dword ptr [ESI + 0x10],EAX
100024b3  5e                   POP ESI
100024b4  c3                   RET

; ==== FUNCTION FUN_100024b5 entry=100024b5 sig=undefined __cdecl FUN_100024b5(int param_1)
100024b5  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100024b9  6812010000           PUSH 0x112
100024be  6a00                 PUSH 0x0
100024c0  50                   PUSH EAX
100024c1  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100024c4  ff10                 CALL dword ptr [EAX]
100024c6  c6801101000000       MOV byte ptr [EAX + 0x111],0x0
100024cd  83c40c               ADD ESP,0xc
100024d0  c3                   RET

; ==== FUNCTION FUN_100024d1 entry=100024d1 sig=undefined __cdecl FUN_100024d1(int param_1)
100024d1  56                   PUSH ESI
100024d2  688c010000           PUSH 0x18c
100024d7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100024db  6a01                 PUSH 0x1
100024dd  56                   PUSH ESI
100024de  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100024e1  ff10                 CALL dword ptr [EAX]
100024e3  83c40c               ADD ESP,0xc
100024e6  33c9                 XOR ECX,ECX
100024e8  888855010000         MOV byte ptr [EAX + 0x155],CL
100024ee  898858010000         MOV dword ptr [EAX + 0x158],ECX
100024f4  897020               MOV dword ptr [EAX + 0x20],ESI
100024f7  5e                   POP ESI
100024f8  c7000d250010         MOV dword ptr [EAX],0x1000250d
100024fe  c740045b270010       MOV dword ptr [EAX + 0x4],0x1000275b
10002505  c7400ceb310010       MOV dword ptr [EAX + 0xc],0x100031eb
1000250c  c3                   RET

; ==== FUNCTION FUN_1000250d entry=1000250d sig=undefined __cdecl FUN_1000250d(int * param_1, int param_2)
1000250d  55                   PUSH EBP
1000250e  8bec                 MOV EBP,ESP
10002510  83ec28               SUB ESP,0x28
10002513  53                   PUSH EBX
10002514  56                   PUSH ESI
10002515  57                   PUSH EDI
10002516  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10002519  6a03                 PUSH 0x3
1000251b  6800010000           PUSH 0x100
10002520  6a01                 PUSH 0x1
10002522  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002525  56                   PUSH ESI
10002526  ff5008               CALL dword ptr [EAX + 0x8]
10002529  83c410               ADD ESP,0x10
1000252c  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
1000252f  6a06                 PUSH 0x6
10002531  894124               MOV dword ptr [ECX + 0x24],EAX
10002534  8d45f0               LEA EAX,[EBP + -0x10]
10002537  50                   PUSH EAX
10002538  ff7110               PUSH dword ptr [ECX + 0x10]
1000253b  e8c9130000           CALL 0x10003909
10002540  83c40c               ADD ESP,0xc
10002543  83f806               CMP EAX,0x6
10002546  7411                 JZ 0x10002559
10002548  8b06                 MOV EAX,dword ptr [ESI]
1000254a  56                   PUSH ESI
1000254b  c74014f8030000       MOV dword ptr [EAX + 0x14],0x3f8
10002552  8b06                 MOV EAX,dword ptr [ESI]
10002554  ff10                 CALL dword ptr [EAX]
10002556  83c404               ADD ESP,0x4
10002559  807df047             CMP byte ptr [EBP + -0x10],0x47
1000255d  750c                 JNZ 0x1000256b
1000255f  807df149             CMP byte ptr [EBP + -0xf],0x49
10002563  7506                 JNZ 0x1000256b
10002565  807df246             CMP byte ptr [EBP + -0xe],0x46
10002569  7411                 JZ 0x1000257c
1000256b  8b06                 MOV EAX,dword ptr [ESI]
1000256d  56                   PUSH ESI
1000256e  c74014f8030000       MOV dword ptr [EAX + 0x14],0x3f8
10002575  8b06                 MOV EAX,dword ptr [ESI]
10002577  ff10                 CALL dword ptr [EAX]
10002579  83c404               ADD ESP,0x4
1000257c  807df338             CMP byte ptr [EBP + -0xd],0x38
10002580  751e                 JNZ 0x100025a0
10002582  807df437             CMP byte ptr [EBP + -0xc],0x37
10002586  7506                 JNZ 0x1000258e
10002588  807df561             CMP byte ptr [EBP + -0xb],0x61
1000258c  743f                 JZ 0x100025cd
1000258e  807df338             CMP byte ptr [EBP + -0xd],0x38
10002592  750c                 JNZ 0x100025a0
10002594  807df439             CMP byte ptr [EBP + -0xc],0x39
10002598  7506                 JNZ 0x100025a0
1000259a  807df561             CMP byte ptr [EBP + -0xb],0x61
1000259e  742d                 JZ 0x100025cd
100025a0  8b0e                 MOV ECX,dword ptr [ESI]
100025a2  83c118               ADD ECX,0x18
100025a5  0fbe45f3             MOVSX EAX,byte ptr [EBP + -0xd]
100025a9  8901                 MOV dword ptr [ECX],EAX
100025ab  6a01                 PUSH 0x1
100025ad  0fbe55f4             MOVSX EDX,byte ptr [EBP + -0xc]
100025b1  56                   PUSH ESI
100025b2  895104               MOV dword ptr [ECX + 0x4],EDX
100025b5  0fbe5df5             MOVSX EBX,byte ptr [EBP + -0xb]
100025b9  895908               MOV dword ptr [ECX + 0x8],EBX
100025bc  8b06                 MOV EAX,dword ptr [ESI]
100025be  c74014fa030000       MOV dword ptr [EAX + 0x14],0x3fa
100025c5  8b06                 MOV EAX,dword ptr [ESI]
100025c7  ff5004               CALL dword ptr [EAX + 0x4]
100025ca  83c408               ADD ESP,0x8
100025cd  6a07                 PUSH 0x7
100025cf  8d45f0               LEA EAX,[EBP + -0x10]
100025d2  50                   PUSH EAX
100025d3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100025d6  ff7110               PUSH dword ptr [ECX + 0x10]
100025d9  e82b130000           CALL 0x10003909
100025de  83c40c               ADD ESP,0xc
100025e1  83f807               CMP EAX,0x7
100025e4  7411                 JZ 0x100025f7
100025e6  8b06                 MOV EAX,dword ptr [ESI]
100025e8  56                   PUSH ESI
100025e9  c740140a000000       MOV dword ptr [EAX + 0x14],0xa
100025f0  8b06                 MOV EAX,dword ptr [ESI]
100025f2  ff10                 CALL dword ptr [EAX]
100025f4  83c404               ADD ESP,0x4
100025f7  0fb645f1             MOVZX EAX,byte ptr [EBP + -0xf]
100025fb  0fb64df0             MOVZX ECX,byte ptr [EBP + -0x10]
100025ff  c1e008               SHL EAX,0x8
10002602  0bc1                 OR EAX,ECX
10002604  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10002607  0fb64df2             MOVZX ECX,byte ptr [EBP + -0xe]
1000260b  0fb645f3             MOVZX EAX,byte ptr [EBP + -0xd]
1000260f  c1e008               SHL EAX,0x8
10002612  0bc1                 OR EAX,ECX
10002614  8a4df4               MOV CL,byte ptr [EBP + -0xc]
10002617  80e107               AND CL,0x7
1000261a  8945e8               MOV dword ptr [EBP + -0x18],EAX
1000261d  b802000000           MOV EAX,0x2
10002622  d3e0                 SHL EAX,CL
10002624  8945ec               MOV dword ptr [EBP + -0x14],EAX
10002627  0fb645f6             MOVZX EAX,byte ptr [EBP + -0xa]
1000262b  85c0                 TEST EAX,EAX
1000262d  7419                 JZ 0x10002648
1000262f  83f831               CMP EAX,0x31
10002632  7414                 JZ 0x10002648
10002634  8b06                 MOV EAX,dword ptr [ESI]
10002636  6a01                 PUSH 0x1
10002638  c74014fc030000       MOV dword ptr [EAX + 0x14],0x3fc
1000263f  8b06                 MOV EAX,dword ptr [ESI]
10002641  56                   PUSH ESI
10002642  ff5004               CALL dword ptr [EAX + 0x4]
10002645  83c408               ADD ESP,0x8
10002648  f645f480             TEST byte ptr [EBP + -0xc],0x80
1000264c  0f84af000000         JZ 0x10002701
10002652  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10002655  33db                 XOR EBX,EBX
10002657  395dec               CMP dword ptr [EBP + -0x14],EBX
1000265a  8b7924               MOV EDI,dword ptr [ECX + 0x24]
1000265d  0f8e9e000000         JLE 0x10002701
10002663  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10002666  8d45d8               LEA EAX,[EBP + -0x28]
10002669  50                   PUSH EAX
1000266a  8d55fd               LEA EDX,[EBP + -0x3]
1000266d  c645fd00             MOV byte ptr [EBP + -0x3],0x0
10002671  8b4910               MOV ECX,dword ptr [ECX + 0x10]
10002674  6a01                 PUSH 0x1
10002676  8b01                 MOV EAX,dword ptr [ECX]
10002678  52                   PUSH EDX
10002679  51                   PUSH ECX
1000267a  ff5014               CALL dword ptr [EAX + 0x14]
1000267d  837dd801             CMP dword ptr [EBP + -0x28],0x1
10002681  7408                 JZ 0x1000268b
10002683  8b07                 MOV EAX,dword ptr [EDI]
10002685  c6041800             MOV byte ptr [EAX + EBX*0x1],0x0
10002689  eb08                 JMP 0x10002693
1000268b  8a45fd               MOV AL,byte ptr [EBP + -0x3]
1000268e  8b0f                 MOV ECX,dword ptr [EDI]
10002690  880419               MOV byte ptr [ECX + EBX*0x1],AL
10002693  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10002696  8d45dc               LEA EAX,[EBP + -0x24]
10002699  50                   PUSH EAX
1000269a  8d55fe               LEA EDX,[EBP + -0x2]
1000269d  c645fe00             MOV byte ptr [EBP + -0x2],0x0
100026a1  8b4910               MOV ECX,dword ptr [ECX + 0x10]
100026a4  6a01                 PUSH 0x1
100026a6  8b01                 MOV EAX,dword ptr [ECX]
100026a8  52                   PUSH EDX
100026a9  51                   PUSH ECX
100026aa  ff5014               CALL dword ptr [EAX + 0x14]
100026ad  837ddc01             CMP dword ptr [EBP + -0x24],0x1
100026b1  7409                 JZ 0x100026bc
100026b3  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100026b6  c6041800             MOV byte ptr [EAX + EBX*0x1],0x0
100026ba  eb09                 JMP 0x100026c5
100026bc  8a45fe               MOV AL,byte ptr [EBP + -0x2]
100026bf  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100026c2  880419               MOV byte ptr [ECX + EBX*0x1],AL
100026c5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100026c8  8d45e0               LEA EAX,[EBP + -0x20]
100026cb  50                   PUSH EAX
100026cc  8d55ff               LEA EDX,[EBP + -0x1]
100026cf  c645ff00             MOV byte ptr [EBP + -0x1],0x0
100026d3  8b4910               MOV ECX,dword ptr [ECX + 0x10]
100026d6  6a01                 PUSH 0x1
100026d8  8b01                 MOV EAX,dword ptr [ECX]
100026da  52                   PUSH EDX
100026db  51                   PUSH ECX
100026dc  ff5014               CALL dword ptr [EAX + 0x14]
100026df  837de001             CMP dword ptr [EBP + -0x20],0x1
100026e3  7409                 JZ 0x100026ee
100026e5  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100026e8  c6041800             MOV byte ptr [EAX + EBX*0x1],0x0
100026ec  eb09                 JMP 0x100026f7
100026ee  8a45ff               MOV AL,byte ptr [EBP + -0x1]
100026f1  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
100026f4  880419               MOV byte ptr [ECX + EBX*0x1],AL
100026f7  43                   INC EBX
100026f8  395dec               CMP dword ptr [EBP + -0x14],EBX
100026fb  0f8f62ffffff         JG 0x10002663
10002701  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10002704  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10002707  89461c               MOV dword ptr [ESI + 0x1c],EAX
1000270a  894e20               MOV dword ptr [ESI + 0x20],ECX
1000270d  33c0                 XOR EAX,EAX
1000270f  8b0e                 MOV ECX,dword ptr [ESI]
10002711  894624               MOV dword ptr [ESI + 0x24],EAX
10002714  894628               MOV dword ptr [ESI + 0x28],EAX
10002717  83c118               ADD ECX,0x18
1000271a  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
1000271d  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
10002720  8b5dec               MOV EBX,dword ptr [EBP + -0x14]
10002723  c7463002000000       MOV dword ptr [ESI + 0x30],0x2
1000272a  c7462c03000000       MOV dword ptr [ESI + 0x2c],0x3
10002731  c7464008000000       MOV dword ptr [ESI + 0x40],0x8
10002738  6a01                 PUSH 0x1
1000273a  8901                 MOV dword ptr [ECX],EAX
1000273c  56                   PUSH ESI
1000273d  895104               MOV dword ptr [ECX + 0x4],EDX
10002740  895908               MOV dword ptr [ECX + 0x8],EBX
10002743  8b06                 MOV EAX,dword ptr [ESI]
10002745  c74014f9030000       MOV dword ptr [EAX + 0x14],0x3f9
1000274c  8b06                 MOV EAX,dword ptr [ESI]
1000274e  ff5004               CALL dword ptr [EAX + 0x4]
10002751  83c408               ADD ESP,0x8
10002754  5f                   POP EDI
10002755  5e                   POP ESI
10002756  5b                   POP EBX
10002757  8be5                 MOV ESP,EBP
10002759  5d                   POP EBP
1000275a  c3                   RET

; ==== FUNCTION FUN_1000275b entry=1000275b sig=undefined __cdecl FUN_1000275b(int * param_1, int param_2)
1000275b  55                   PUSH EBP
1000275c  8bec                 MOV EBP,ESP
1000275e  81ec4c010000         SUB ESP,0x14c
10002764  53                   PUSH EBX
10002765  56                   PUSH ESI
10002766  57                   PUSH EDI
10002767  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
1000276a  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
1000276d  8d45c4               LEA EAX,[EBP + -0x3c]
10002770  8d55f3               LEA EDX,[EBP + -0xd]
10002773  c645f300             MOV byte ptr [EBP + -0xd],0x0
10002777  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
1000277a  50                   PUSH EAX
1000277b  6a01                 PUSH 0x1
1000277d  be00000000           MOV ESI,0x0
10002782  52                   PUSH EDX
10002783  8b01                 MOV EAX,dword ptr [ECX]
10002785  51                   PUSH ECX
10002786  ff5014               CALL dword ptr [EAX + 0x14]
10002789  837dc401             CMP dword ptr [EBP + -0x3c],0x1
1000278d  7504                 JNZ 0x10002793
1000278f  0fb675f3             MOVZX ESI,byte ptr [EBP + -0xd]
10002793  83fe3b               CMP ESI,0x3b
10002796  7511                 JNZ 0x100027a9
10002798  8b03                 MOV EAX,dword ptr [EBX]
1000279a  53                   PUSH EBX
1000279b  c74014f7030000       MOV dword ptr [EAX + 0x14],0x3f7
100027a2  8b03                 MOV EAX,dword ptr [EBX]
100027a4  ff10                 CALL dword ptr [EAX]
100027a6  83c404               ADD ESP,0x4
100027a9  83fe21               CMP ESI,0x21
100027ac  0f8555010000         JNZ 0x10002907
100027b2  8d45c8               LEA EAX,[EBP + -0x38]
100027b5  8d55fb               LEA EDX,[EBP + -0x5]
100027b8  c645fb00             MOV byte ptr [EBP + -0x5],0x0
100027bc  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
100027bf  50                   PUSH EAX
100027c0  6a01                 PUSH 0x1
100027c2  52                   PUSH EDX
100027c3  51                   PUSH ECX
100027c4  8b01                 MOV EAX,dword ptr [ECX]
100027c6  ff5014               CALL dword ptr [EAX + 0x14]
100027c9  837dc801             CMP dword ptr [EBP + -0x38],0x1
100027cd  b000                 MOV AL,0x0
100027cf  7503                 JNZ 0x100027d4
100027d1  8a45fb               MOV AL,byte ptr [EBP + -0x5]
100027d4  3cf9                 CMP AL,0xf9
100027d6  0f85c8000000         JNZ 0x100028a4
100027dc  8d45c0               LEA EAX,[EBP + -0x40]
100027df  8d55d7               LEA EDX,[EBP + -0x29]
100027e2  c645d700             MOV byte ptr [EBP + -0x29],0x0
100027e6  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
100027e9  50                   PUSH EAX
100027ea  6a01                 PUSH 0x1
100027ec  52                   PUSH EDX
100027ed  51                   PUSH ECX
100027ee  8b01                 MOV EAX,dword ptr [ECX]
100027f0  ff5014               CALL dword ptr [EAX + 0x14]
100027f3  8d45cc               LEA EAX,[EBP + -0x34]
100027f6  8d55fe               LEA EDX,[EBP + -0x2]
100027f9  c645fe00             MOV byte ptr [EBP + -0x2],0x0
100027fd  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10002800  50                   PUSH EAX
10002801  6a01                 PUSH 0x1
10002803  52                   PUSH EDX
10002804  51                   PUSH ECX
10002805  8b01                 MOV EAX,dword ptr [ECX]
10002807  ff5014               CALL dword ptr [EAX + 0x14]
1000280a  837dcc01             CMP dword ptr [EBP + -0x34],0x1
1000280e  7406                 JZ 0x10002816
10002810  c645ff00             MOV byte ptr [EBP + -0x1],0x0
10002814  eb06                 JMP 0x1000281c
10002816  8a45fe               MOV AL,byte ptr [EBP + -0x2]
10002819  8845ff               MOV byte ptr [EBP + -0x1],AL
1000281c  8d45bc               LEA EAX,[EBP + -0x44]
1000281f  8d55db               LEA EDX,[EBP + -0x25]
10002822  c645db00             MOV byte ptr [EBP + -0x25],0x0
10002826  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10002829  50                   PUSH EAX
1000282a  6a01                 PUSH 0x1
1000282c  52                   PUSH EDX
1000282d  51                   PUSH ECX
1000282e  8b01                 MOV EAX,dword ptr [ECX]
10002830  ff5014               CALL dword ptr [EAX + 0x14]
10002833  8d45b8               LEA EAX,[EBP + -0x48]
10002836  8d55eb               LEA EDX,[EBP + -0x15]
10002839  c645eb00             MOV byte ptr [EBP + -0x15],0x0
1000283d  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10002840  50                   PUSH EAX
10002841  6a01                 PUSH 0x1
10002843  52                   PUSH EDX
10002844  51                   PUSH ECX
10002845  8b01                 MOV EAX,dword ptr [ECX]
10002847  ff5014               CALL dword ptr [EAX + 0x14]
1000284a  8d45d0               LEA EAX,[EBP + -0x30]
1000284d  8d55f7               LEA EDX,[EBP + -0x9]
10002850  c645f700             MOV byte ptr [EBP + -0x9],0x0
10002854  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10002857  50                   PUSH EAX
10002858  6a01                 PUSH 0x1
1000285a  52                   PUSH EDX
1000285b  51                   PUSH ECX
1000285c  8b01                 MOV EAX,dword ptr [ECX]
1000285e  ff5014               CALL dword ptr [EAX + 0x14]
10002861  837dd001             CMP dword ptr [EBP + -0x30],0x1
10002865  740c                 JZ 0x10002873
10002867  c7875801000000000000 MOV dword ptr [EDI + 0x158],0x0
10002871  eb0a                 JMP 0x1000287d
10002873  0fb645f7             MOVZX EAX,byte ptr [EBP + -0x9]
10002877  898758010000         MOV dword ptr [EDI + 0x158],EAX
1000287d  8d45b4               LEA EAX,[EBP + -0x4c]
10002880  8d55ef               LEA EDX,[EBP + -0x11]
10002883  c645ef00             MOV byte ptr [EBP + -0x11],0x0
10002887  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
1000288a  50                   PUSH EAX
1000288b  6a01                 PUSH 0x1
1000288d  52                   PUSH EDX
1000288e  51                   PUSH ECX
1000288f  8b01                 MOV EAX,dword ptr [ECX]
10002891  ff5014               CALL dword ptr [EAX + 0x14]
10002894  8a45ff               MOV AL,byte ptr [EBP + -0x1]
10002897  2401                 AND AL,0x1
10002899  888755010000         MOV byte ptr [EDI + 0x155],AL
1000289f  e9c9feffff           JMP 0x1000276d
100028a4  8d4f20               LEA ECX,[EDI + 0x20]
100028a7  8b11                 MOV EDX,dword ptr [ECX]
100028a9  8b32                 MOV ESI,dword ptr [EDX]
100028ab  6a01                 PUSH 0x1
100028ad  0fb6d0               MOVZX EDX,AL
100028b0  c74614fb030000       MOV dword ptr [ESI + 0x14],0x3fb
100028b7  8b01                 MOV EAX,dword ptr [ECX]
100028b9  8b30                 MOV ESI,dword ptr [EAX]
100028bb  895618               MOV dword ptr [ESI + 0x18],EDX
100028be  8b01                 MOV EAX,dword ptr [ECX]
100028c0  50                   PUSH EAX
100028c1  8b30                 MOV ESI,dword ptr [EAX]
100028c3  ff5604               CALL dword ptr [ESI + 0x4]
100028c6  83c408               ADD ESP,0x8
100028c9  57                   PUSH EDI
100028ca  e822030000           CALL 0x10002bf1
100028cf  83c404               ADD ESP,0x4
100028d2  8bf0                 MOV ESI,EAX
100028d4  85f6                 TEST ESI,ESI
100028d6  0f8e91feffff         JLE 0x1000276d
100028dc  56                   PUSH ESI
100028dd  8d8db4feffff         LEA ECX,[EBP + 0xfffffeb4]
100028e3  51                   PUSH ECX
100028e4  ff7710               PUSH dword ptr [EDI + 0x10]
100028e7  e81d100000           CALL 0x10003909
100028ec  83c40c               ADD ESP,0xc
100028ef  3bc6                 CMP EAX,ESI
100028f1  740a                 JZ 0x100028fd
100028f3  85f6                 TEST ESI,ESI
100028f5  0f8e72feffff         JLE 0x1000276d
100028fb  ebcc                 JMP 0x100028c9
100028fd  85f6                 TEST ESI,ESI
100028ff  0f8e68feffff         JLE 0x1000276d
10002905  ebc2                 JMP 0x100028c9
10002907  83fe2c               CMP ESI,0x2c
1000290a  741e                 JZ 0x1000292a
1000290c  8b03                 MOV EAX,dword ptr [EBX]
1000290e  6aff                 PUSH -0x1
10002910  c74014fe030000       MOV dword ptr [EAX + 0x14],0x3fe
10002917  8b03                 MOV EAX,dword ptr [EBX]
10002919  53                   PUSH EBX
1000291a  897018               MOV dword ptr [EAX + 0x18],ESI
1000291d  8b03                 MOV EAX,dword ptr [EBX]
1000291f  ff5004               CALL dword ptr [EAX + 0x4]
10002922  83c408               ADD ESP,0x8
10002925  e943feffff           JMP 0x1000276d
1000292a  6a09                 PUSH 0x9
1000292c  8d45dc               LEA EAX,[EBP + -0x24]
1000292f  50                   PUSH EAX
10002930  ff7710               PUSH dword ptr [EDI + 0x10]
10002933  e8d10f0000           CALL 0x10003909
10002938  83c40c               ADD ESP,0xc
1000293b  83f809               CMP EAX,0x9
1000293e  7411                 JZ 0x10002951
10002940  8b03                 MOV EAX,dword ptr [EBX]
10002942  53                   PUSH EBX
10002943  c740140a000000       MOV dword ptr [EAX + 0x14],0xa
1000294a  8b03                 MOV EAX,dword ptr [EBX]
1000294c  ff10                 CALL dword ptr [EAX]
1000294e  83c404               ADD ESP,0x4
10002951  0fb64ddd             MOVZX ECX,byte ptr [EBP + -0x23]
10002955  0fb645dc             MOVZX EAX,byte ptr [EBP + -0x24]
10002959  c1e108               SHL ECX,0x8
1000295c  0bc8                 OR ECX,EAX
1000295e  0fb645df             MOVZX EAX,byte ptr [EBP + -0x21]
10002962  c1e008               SHL EAX,0x8
10002965  894dd4               MOV dword ptr [EBP + -0x2c],ECX
10002968  0fb64dde             MOVZX ECX,byte ptr [EBP + -0x22]
1000296c  0bc1                 OR EAX,ECX
1000296e  8945d8               MOV dword ptr [EBP + -0x28],EAX
10002971  0fb64de0             MOVZX ECX,byte ptr [EBP + -0x20]
10002975  0fb645e1             MOVZX EAX,byte ptr [EBP + -0x1f]
10002979  c1e008               SHL EAX,0x8
1000297c  0bc1                 OR EAX,ECX
1000297e  8945f0               MOV dword ptr [EBP + -0x10],EAX
10002981  0fb64de2             MOVZX ECX,byte ptr [EBP + -0x1e]
10002985  0fb645e3             MOVZX EAX,byte ptr [EBP + -0x1d]
10002989  c1e008               SHL EAX,0x8
1000298c  0bc1                 OR EAX,ECX
1000298e  8945ec               MOV dword ptr [EBP + -0x14],EAX
10002991  8a45e4               MOV AL,byte ptr [EBP + -0x1c]
10002994  2440                 AND AL,0x40
10002996  888774010000         MOV byte ptr [EDI + 0x174],AL
1000299c  f645e480             TEST byte ptr [EBP + -0x1c],0x80
100029a0  0f84c7000000         JZ 0x10002a6d
100029a6  b802000000           MOV EAX,0x2
100029ab  8a4de4               MOV CL,byte ptr [EBP + -0x1c]
100029ae  80e107               AND CL,0x7
100029b1  8b5724               MOV EDX,dword ptr [EDI + 0x24]
100029b4  33f6                 XOR ESI,ESI
100029b6  8955f8               MOV dword ptr [EBP + -0x8],EDX
100029b9  d3e0                 SHL EAX,CL
100029bb  8945e8               MOV dword ptr [EBP + -0x18],EAX
100029be  3bc6                 CMP EAX,ESI
100029c0  0f8ea7000000         JLE 0x10002a6d
100029c6  8d45c8               LEA EAX,[EBP + -0x38]
100029c9  8d55fe               LEA EDX,[EBP + -0x2]
100029cc  c645fe00             MOV byte ptr [EBP + -0x2],0x0
100029d0  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
100029d3  50                   PUSH EAX
100029d4  6a01                 PUSH 0x1
100029d6  52                   PUSH EDX
100029d7  51                   PUSH ECX
100029d8  8b01                 MOV EAX,dword ptr [ECX]
100029da  ff5014               CALL dword ptr [EAX + 0x14]
100029dd  837dc801             CMP dword ptr [EBP + -0x38],0x1
100029e1  740b                 JZ 0x100029ee
100029e3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100029e6  8b08                 MOV ECX,dword ptr [EAX]
100029e8  c6043100             MOV byte ptr [ECX + ESI*0x1],0x0
100029ec  eb0b                 JMP 0x100029f9
100029ee  8a4dfe               MOV CL,byte ptr [EBP + -0x2]
100029f1  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100029f4  8b10                 MOV EDX,dword ptr [EAX]
100029f6  880c32               MOV byte ptr [EDX + ESI*0x1],CL
100029f9  8d45cc               LEA EAX,[EBP + -0x34]
100029fc  8d55f7               LEA EDX,[EBP + -0x9]
100029ff  c645f700             MOV byte ptr [EBP + -0x9],0x0
10002a03  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10002a06  50                   PUSH EAX
10002a07  6a01                 PUSH 0x1
10002a09  52                   PUSH EDX
10002a0a  51                   PUSH ECX
10002a0b  8b01                 MOV EAX,dword ptr [ECX]
10002a0d  ff5014               CALL dword ptr [EAX + 0x14]
10002a10  837dcc01             CMP dword ptr [EBP + -0x34],0x1
10002a14  740c                 JZ 0x10002a22
10002a16  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002a19  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002a1c  c6043100             MOV byte ptr [ECX + ESI*0x1],0x0
10002a20  eb0c                 JMP 0x10002a2e
10002a22  8a4df7               MOV CL,byte ptr [EBP + -0x9]
10002a25  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002a28  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002a2b  880c32               MOV byte ptr [EDX + ESI*0x1],CL
10002a2e  8d45d0               LEA EAX,[EBP + -0x30]
10002a31  8d55ff               LEA EDX,[EBP + -0x1]
10002a34  c645ff00             MOV byte ptr [EBP + -0x1],0x0
10002a38  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10002a3b  50                   PUSH EAX
10002a3c  6a01                 PUSH 0x1
10002a3e  52                   PUSH EDX
10002a3f  51                   PUSH ECX
10002a40  8b01                 MOV EAX,dword ptr [ECX]
10002a42  ff5014               CALL dword ptr [EAX + 0x14]
10002a45  837dd001             CMP dword ptr [EBP + -0x30],0x1
10002a49  740c                 JZ 0x10002a57
10002a4b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002a4e  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002a51  c6043100             MOV byte ptr [ECX + ESI*0x1],0x0
10002a55  eb0c                 JMP 0x10002a63
10002a57  8a4dff               MOV CL,byte ptr [EBP + -0x1]
10002a5a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10002a5d  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10002a60  880c32               MOV byte ptr [EDX + ESI*0x1],CL
10002a63  46                   INC ESI
10002a64  3975e8               CMP dword ptr [EBP + -0x18],ESI
10002a67  0f8f59ffffff         JG 0x100029c6
10002a6d  8d45f4               LEA EAX,[EBP + -0xc]
10002a70  8d55ff               LEA EDX,[EBP + -0x1]
10002a73  c645ff00             MOV byte ptr [EBP + -0x1],0x0
10002a77  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10002a7a  50                   PUSH EAX
10002a7b  6a01                 PUSH 0x1
10002a7d  8db73c010000         LEA ESI,[EDI + 0x13c]
10002a83  52                   PUSH EDX
10002a84  8b01                 MOV EAX,dword ptr [ECX]
10002a86  51                   PUSH ECX
10002a87  ff5014               CALL dword ptr [EAX + 0x14]
10002a8a  837df401             CMP dword ptr [EBP + -0xc],0x1
10002a8e  7408                 JZ 0x10002a98
10002a90  c70600000000         MOV dword ptr [ESI],0x0
10002a96  eb06                 JMP 0x10002a9e
10002a98  0fb645ff             MOVZX EAX,byte ptr [EBP + -0x1]
10002a9c  8906                 MOV dword ptr [ESI],EAX
10002a9e  8b06                 MOV EAX,dword ptr [ESI]
10002aa0  83f802               CMP EAX,0x2
10002aa3  7c05                 JL 0x10002aaa
10002aa5  83f80c               CMP EAX,0xc
10002aa8  7c18                 JL 0x10002ac2
10002aaa  8b03                 MOV EAX,dword ptr [EBX]
10002aac  53                   PUSH EBX
10002aad  c74014f5030000       MOV dword ptr [EAX + 0x14],0x3f5
10002ab4  8b16                 MOV EDX,dword ptr [ESI]
10002ab6  8b03                 MOV EAX,dword ptr [EBX]
10002ab8  895018               MOV dword ptr [EAX + 0x18],EDX
10002abb  8b03                 MOV EAX,dword ptr [EBX]
10002abd  ff10                 CALL dword ptr [EAX]
10002abf  83c404               ADD ESP,0x4
10002ac2  6800200000           PUSH 0x2000
10002ac7  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002aca  6a01                 PUSH 0x1
10002acc  53                   PUSH EBX
10002acd  ff5004               CALL dword ptr [EAX + 0x4]
10002ad0  83c40c               ADD ESP,0xc
10002ad3  898764010000         MOV dword ptr [EDI + 0x164],EAX
10002ad9  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002adc  6800100000           PUSH 0x1000
10002ae1  6a01                 PUSH 0x1
10002ae3  53                   PUSH EBX
10002ae4  ff5004               CALL dword ptr [EAX + 0x4]
10002ae7  83c40c               ADD ESP,0xc
10002aea  898768010000         MOV dword ptr [EDI + 0x168],EAX
10002af0  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002af3  6800100000           PUSH 0x1000
10002af8  6a01                 PUSH 0x1
10002afa  53                   PUSH EBX
10002afb  ff5004               CALL dword ptr [EAX + 0x4]
10002afe  83c40c               ADD ESP,0xc
10002b01  8d9740010000         LEA EDX,[EDI + 0x140]
10002b07  89876c010000         MOV dword ptr [EDI + 0x16c],EAX
10002b0d  b801000000           MOV EAX,0x1
10002b12  c7872c01000002000000 MOV dword ptr [EDI + 0x12c],0x2
10002b1c  c7873001000000000000 MOV dword ptr [EDI + 0x130],0x0
10002b26  c7873401000000000000 MOV dword ptr [EDI + 0x134],0x0
10002b30  c6873801000000       MOV byte ptr [EDI + 0x138],0x0
10002b37  8a0e                 MOV CL,byte ptr [ESI]
10002b39  d3e0                 SHL EAX,CL
10002b3b  8902                 MOV dword ptr [EDX],EAX
10002b3d  40                   INC EAX
10002b3e  898744010000         MOV dword ptr [EDI + 0x144],EAX
10002b44  c6875401000001       MOV byte ptr [EDI + 0x154],0x1
10002b4b  8b06                 MOV EAX,dword ptr [ESI]
10002b4d  40                   INC EAX
10002b4e  898748010000         MOV dword ptr [EDI + 0x148],EAX
10002b54  8b02                 MOV EAX,dword ptr [EDX]
10002b56  03c0                 ADD EAX,EAX
10002b58  89874c010000         MOV dword ptr [EDI + 0x14c],EAX
10002b5e  8b02                 MOV EAX,dword ptr [EDX]
10002b60  83c002               ADD EAX,0x2
10002b63  898750010000         MOV dword ptr [EDI + 0x150],EAX
10002b69  8b8f6c010000         MOV ECX,dword ptr [EDI + 0x16c]
10002b6f  898f70010000         MOV dword ptr [EDI + 0x170],ECX
10002b75  80bf7401000000       CMP byte ptr [EDI + 0x174],0x0
10002b7c  742f                 JZ 0x10002bad
10002b7e  6a01                 PUSH 0x1
10002b80  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002b83  ff75ec               PUSH dword ptr [EBP + -0x14]
10002b86  ff75f0               PUSH dword ptr [EBP + -0x10]
10002b89  6a00                 PUSH 0x0
10002b8b  6a01                 PUSH 0x1
10002b8d  53                   PUSH EBX
10002b8e  ff5010               CALL dword ptr [EAX + 0x10]
10002b91  83c418               ADD ESP,0x18
10002b94  898778010000         MOV dword ptr [EDI + 0x178],EAX
10002b9a  8b4308               MOV EAX,dword ptr [EBX + 0x8]
10002b9d  85c0                 TEST EAX,EAX
10002b9f  7403                 JZ 0x10002ba4
10002ba1  ff4018               INC dword ptr [EAX + 0x18]
10002ba4  c7470824300010       MOV dword ptr [EDI + 0x8],0x10003024
10002bab  eb07                 JMP 0x10002bb4
10002bad  c74708252c0010       MOV dword ptr [EDI + 0x8],0x10002c25
10002bb4  be01000000           MOV ESI,0x1
10002bb9  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10002bbc  c1e002               SHL EAX,0x2
10002bbf  56                   PUSH ESI
10002bc0  50                   PUSH EAX
10002bc1  56                   PUSH ESI
10002bc2  53                   PUSH EBX
10002bc3  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002bc6  ff5008               CALL dword ptr [EAX + 0x8]
10002bc9  83c410               ADD ESP,0x10
10002bcc  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
10002bcf  8b55d4               MOV EDX,dword ptr [EBP + -0x2c]
10002bd2  894718               MOV dword ptr [EDI + 0x18],EAX
10002bd5  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10002bd8  89771c               MOV dword ptr [EDI + 0x1c],ESI
10002bdb  5f                   POP EDI
10002bdc  89431c               MOV dword ptr [EBX + 0x1c],EAX
10002bdf  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10002be2  5e                   POP ESI
10002be3  894b20               MOV dword ptr [EBX + 0x20],ECX
10002be6  895324               MOV dword ptr [EBX + 0x24],EDX
10002be9  894328               MOV dword ptr [EBX + 0x28],EAX
10002bec  5b                   POP EBX
10002bed  8be5                 MOV ESP,EBP
10002bef  5d                   POP EBP
10002bf0  c3                   RET

; ==== FUNCTION FUN_10002bf1 entry=10002bf1 sig=undefined1 __cdecl FUN_10002bf1(int param_1)
10002bf1  55                   PUSH EBP
10002bf2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002bf6  8bec                 MOV EBP,ESP
10002bf8  83ec08               SUB ESP,0x8
10002bfb  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10002bfe  8d55f8               LEA EDX,[EBP + -0x8]
10002c01  52                   PUSH EDX
10002c02  8d45ff               LEA EAX,[EBP + -0x1]
10002c05  c645ff00             MOV byte ptr [EBP + -0x1],0x0
10002c09  6a01                 PUSH 0x1
10002c0b  50                   PUSH EAX
10002c0c  51                   PUSH ECX
10002c0d  8b01                 MOV EAX,dword ptr [ECX]
10002c0f  ff5014               CALL dword ptr [EAX + 0x14]
10002c12  837df801             CMP dword ptr [EBP + -0x8],0x1
10002c16  b800000000           MOV EAX,0x0
10002c1b  7504                 JNZ 0x10002c21
10002c1d  0fb645ff             MOVZX EAX,byte ptr [EBP + -0x1]
10002c21  8be5                 MOV ESP,EBP
10002c23  5d                   POP EBP
10002c24  c3                   RET

; ==== FUNCTION FUN_10002c25 entry=10002c25 sig=undefined4 __cdecl FUN_10002c25(int param_1, int param_2)
10002c25  53                   PUSH EBX
10002c26  56                   PUSH ESI
10002c27  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10002c2b  57                   PUSH EDI
10002c2c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002c30  55                   PUSH EBP
10002c31  8b5e24               MOV EBX,dword ptr [ESI + 0x24]
10002c34  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002c37  8b691c               MOV EBP,dword ptr [ECX + 0x1c]
10002c3a  8b38                 MOV EDI,dword ptr [EAX]
10002c3c  85ed                 TEST EBP,EBP
10002c3e  746e                 JZ 0x10002cae
10002c40  56                   PUSH ESI
10002c41  e872000000           CALL 0x10002cb8
10002c46  83c404               ADD ESP,0x4
10002c49  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
10002c4c  85c9                 TEST ECX,ECX
10002c4e  7519                 JNZ 0x10002c69
10002c50  8b0b                 MOV ECX,dword ptr [EBX]
10002c52  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
10002c55  880f                 MOV byte ptr [EDI],CL
10002c57  47                   INC EDI
10002c58  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002c5b  8a0c02               MOV CL,byte ptr [EDX + EAX*0x1]
10002c5e  880f                 MOV byte ptr [EDI],CL
10002c60  47                   INC EDI
10002c61  8b5308               MOV EDX,dword ptr [EBX + 0x8]
10002c64  8a0402               MOV AL,byte ptr [EDX + EAX*0x1]
10002c67  eb3f                 JMP 0x10002ca8
10002c69  83f901               CMP ECX,0x1
10002c6c  753a                 JNZ 0x10002ca8
10002c6e  8b0b                 MOV ECX,dword ptr [EBX]
10002c70  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
10002c73  880f                 MOV byte ptr [EDI],CL
10002c75  47                   INC EDI
10002c76  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10002c79  8a0c02               MOV CL,byte ptr [EDX + EAX*0x1]
10002c7c  880f                 MOV byte ptr [EDI],CL
10002c7e  47                   INC EDI
10002c7f  8b5308               MOV EDX,dword ptr [EBX + 0x8]
10002c82  8a0c02               MOV CL,byte ptr [EDX + EAX*0x1]
10002c85  880f                 MOV byte ptr [EDI],CL
10002c87  47                   INC EDI
10002c88  80be5501000000       CMP byte ptr [ESI + 0x155],0x0
10002c8f  7412                 JZ 0x10002ca3
10002c91  398658010000         CMP dword ptr [ESI + 0x158],EAX
10002c97  7505                 JNZ 0x10002c9e
10002c99  c60700               MOV byte ptr [EDI],0x0
10002c9c  eb0c                 JMP 0x10002caa
10002c9e  c607ff               MOV byte ptr [EDI],0xff
10002ca1  eb07                 JMP 0x10002caa
10002ca3  c607ff               MOV byte ptr [EDI],0xff
10002ca6  eb02                 JMP 0x10002caa
10002ca8  8807                 MOV byte ptr [EDI],AL
10002caa  47                   INC EDI
10002cab  4d                   DEC EBP
10002cac  7592                 JNZ 0x10002c40
10002cae  b801000000           MOV EAX,0x1
10002cb3  5d                   POP EBP
10002cb4  5f                   POP EDI
10002cb5  5e                   POP ESI
10002cb6  5b                   POP EBX
10002cb7  c3                   RET

; ==== FUNCTION FUN_10002cb8 entry=10002cb8 sig=uint __cdecl FUN_10002cb8(int param_1)
10002cb8  81ec08010000         SUB ESP,0x108
10002cbe  53                   PUSH EBX
10002cbf  56                   PUSH ESI
10002cc0  8bb42414010000       MOV ESI,dword ptr [ESP + 0x114]
10002cc7  57                   PUSH EDI
10002cc8  55                   PUSH EBP
10002cc9  8d8654010000         LEA EAX,[ESI + 0x154]
10002ccf  803800               CMP byte ptr [EAX],0x0
10002cd2  740b                 JZ 0x10002cdf
10002cd4  c60000               MOV byte ptr [EAX],0x0
10002cd7  8b8640010000         MOV EAX,dword ptr [ESI + 0x140]
10002cdd  eb24                 JMP 0x10002d03
10002cdf  8d8670010000         LEA EAX,[ESI + 0x170]
10002ce5  8b08                 MOV ECX,dword ptr [EAX]
10002ce7  398e6c010000         CMP dword ptr [ESI + 0x16c],ECX
10002ced  730b                 JNC 0x10002cfa
10002cef  49                   DEC ECX
10002cf0  8908                 MOV dword ptr [EAX],ECX
10002cf2  0fb601               MOVZX EAX,byte ptr [ECX]
10002cf5  e9d2010000           JMP 0x10002ecc
10002cfa  56                   PUSH ESI
10002cfb  e8d7010000           CALL 0x10002ed7
10002d00  83c404               ADD ESP,0x4
10002d03  8dbe40010000         LEA EDI,[ESI + 0x140]
10002d09  8b0f                 MOV ECX,dword ptr [EDI]
10002d0b  3bc1                 CMP EAX,ECX
10002d0d  756b                 JNZ 0x10002d7a
10002d0f  8b863c010000         MOV EAX,dword ptr [ESI + 0x13c]
10002d15  8d144d00000000       LEA EDX,[ECX*0x2 + 0x0]
10002d1c  40                   INC EAX
10002d1d  83c102               ADD ECX,0x2
10002d20  898648010000         MOV dword ptr [ESI + 0x148],EAX
10002d26  89964c010000         MOV dword ptr [ESI + 0x14c],EDX
10002d2c  8b866c010000         MOV EAX,dword ptr [ESI + 0x16c]
10002d32  898e50010000         MOV dword ptr [ESI + 0x150],ECX
10002d38  898670010000         MOV dword ptr [ESI + 0x170],EAX
10002d3e  56                   PUSH ESI
10002d3f  e893010000           CALL 0x10002ed7
10002d44  83c404               ADD ESP,0x4
10002d47  3907                 CMP dword ptr [EDI],EAX
10002d49  74f3                 JZ 0x10002d3e
10002d4b  7d1c                 JGE 0x10002d69
10002d4d  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10002d50  6aff                 PUSH -0x1
10002d52  8b08                 MOV ECX,dword ptr [EAX]
10002d54  c74114fd030000       MOV dword ptr [ECX + 0x14],0x3fd
10002d5b  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10002d5e  50                   PUSH EAX
10002d5f  8b18                 MOV EBX,dword ptr [EAX]
10002d61  ff5304               CALL dword ptr [EBX + 0x4]
10002d64  83c408               ADD ESP,0x8
10002d67  33c0                 XOR EAX,EAX
10002d69  89865c010000         MOV dword ptr [ESI + 0x15c],EAX
10002d6f  898660010000         MOV dword ptr [ESI + 0x160],EAX
10002d75  e952010000           JMP 0x10002ecc
10002d7a  398644010000         CMP dword ptr [ESI + 0x144],EAX
10002d80  757f                 JNZ 0x10002e01
10002d82  8dbe38010000         LEA EDI,[ESI + 0x138]
10002d88  803f00               CMP byte ptr [EDI],0x0
10002d8b  7553                 JNZ 0x10002de0
10002d8d  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
10002d90  8d442414             LEA EAX,[ESP + 0x14]
10002d94  8d542413             LEA EDX,[ESP + 0x13]
10002d98  50                   PUSH EAX
10002d99  6a01                 PUSH 0x1
10002d9b  bb00000000           MOV EBX,0x0
10002da0  c644241b00           MOV byte ptr [ESP + 0x1b],0x0
10002da5  52                   PUSH EDX
10002da6  8b01                 MOV EAX,dword ptr [ECX]
10002da8  51                   PUSH ECX
10002da9  ff5014               CALL dword ptr [EAX + 0x14]
10002dac  837c241401           CMP dword ptr [ESP + 0x14],0x1
10002db1  7505                 JNZ 0x10002db8
10002db3  0fb65c2413           MOVZX EBX,byte ptr [ESP + 0x13]
10002db8  85db                 TEST EBX,EBX
10002dba  7e21                 JLE 0x10002ddd
10002dbc  53                   PUSH EBX
10002dbd  8beb                 MOV EBP,EBX
10002dbf  8d44241c             LEA EAX,[ESP + 0x1c]
10002dc3  50                   PUSH EAX
10002dc4  ff7610               PUSH dword ptr [ESI + 0x10]
10002dc7  e83d0b0000           CALL 0x10003909
10002dcc  83c40c               ADD ESP,0xc
10002dcf  3bc5                 CMP EAX,EBP
10002dd1  7406                 JZ 0x10002dd9
10002dd3  85db                 TEST EBX,EBX
10002dd5  7e06                 JLE 0x10002ddd
10002dd7  ebb4                 JMP 0x10002d8d
10002dd9  85db                 TEST EBX,EBX
10002ddb  7fb0                 JG 0x10002d8d
10002ddd  c60701               MOV byte ptr [EDI],0x1
10002de0  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10002de3  6aff                 PUSH -0x1
10002de5  8b08                 MOV ECX,dword ptr [EAX]
10002de7  c74114ff030000       MOV dword ptr [ECX + 0x14],0x3ff
10002dee  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10002df1  50                   PUSH EAX
10002df2  8b18                 MOV EBX,dword ptr [EAX]
10002df4  ff5304               CALL dword ptr [EBX + 0x4]
10002df7  83c408               ADD ESP,0x8
10002dfa  33c0                 XOR EAX,EAX
10002dfc  e9cb000000           JMP 0x10002ecc
10002e01  8bd0                 MOV EDX,EAX
10002e03  8d9e50010000         LEA EBX,[ESI + 0x150]
10002e09  8b0b                 MOV ECX,dword ptr [EBX]
10002e0b  3bc1                 CMP EAX,ECX
10002e0d  7c37                 JL 0x10002e46
10002e0f  7e1c                 JLE 0x10002e2d
10002e11  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10002e14  6aff                 PUSH -0x1
10002e16  8b08                 MOV ECX,dword ptr [EAX]
10002e18  c74114fd030000       MOV dword ptr [ECX + 0x14],0x3fd
10002e1f  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10002e22  50                   PUSH EAX
10002e23  8b28                 MOV EBP,dword ptr [EAX]
10002e25  ff5504               CALL dword ptr [EBP + 0x4]
10002e28  83c408               ADD ESP,0x8
10002e2b  33d2                 XOR EDX,EDX
10002e2d  8d8e70010000         LEA ECX,[ESI + 0x170]
10002e33  8a8660010000         MOV AL,byte ptr [ESI + 0x160]
10002e39  8b29                 MOV EBP,dword ptr [ECX]
10002e3b  884500               MOV byte ptr [EBP],AL
10002e3e  8b865c010000         MOV EAX,dword ptr [ESI + 0x15c]
10002e44  ff01                 INC dword ptr [ECX]
10002e46  3907                 CMP dword ptr [EDI],EAX
10002e48  7f26                 JG 0x10002e70
10002e4a  8b8e68010000         MOV ECX,dword ptr [ESI + 0x168]
10002e50  8bae70010000         MOV EBP,dword ptr [ESI + 0x170]
10002e56  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
10002e59  884d00               MOV byte ptr [EBP],CL
10002e5c  8b8e64010000         MOV ECX,dword ptr [ESI + 0x164]
10002e62  ff8670010000         INC dword ptr [ESI + 0x170]
10002e68  0fb70441             MOVZX EAX,word ptr [ECX + EAX*0x2]
10002e6c  3907                 CMP dword ptr [EDI],EAX
10002e6e  7eda                 JLE 0x10002e4a
10002e70  8d8e60010000         LEA ECX,[ESI + 0x160]
10002e76  8b3b                 MOV EDI,dword ptr [EBX]
10002e78  81ff00100000         CMP EDI,0x1000
10002e7e  8901                 MOV dword ptr [ECX],EAX
10002e80  7d42                 JGE 0x10002ec4
10002e82  8b865c010000         MOV EAX,dword ptr [ESI + 0x15c]
10002e88  8bae64010000         MOV EBP,dword ptr [ESI + 0x164]
10002e8e  6689447d00           MOV word ptr [EBP + EDI*0x2],AX
10002e93  8a01                 MOV AL,byte ptr [ECX]
10002e95  8bae68010000         MOV EBP,dword ptr [ESI + 0x168]
10002e9b  88443d00             MOV byte ptr [EBP + EDI*0x1],AL
10002e9f  8b3b                 MOV EDI,dword ptr [EBX]
10002ea1  47                   INC EDI
10002ea2  893b                 MOV dword ptr [EBX],EDI
10002ea4  8d9e4c010000         LEA EBX,[ESI + 0x14c]
10002eaa  8b03                 MOV EAX,dword ptr [EBX]
10002eac  3bc7                 CMP EAX,EDI
10002eae  7f14                 JG 0x10002ec4
10002eb0  8dbe48010000         LEA EDI,[ESI + 0x148]
10002eb6  8b2f                 MOV EBP,dword ptr [EDI]
10002eb8  83fd0c               CMP EBP,0xc
10002ebb  7d07                 JGE 0x10002ec4
10002ebd  45                   INC EBP
10002ebe  03c0                 ADD EAX,EAX
10002ec0  892f                 MOV dword ptr [EDI],EBP
10002ec2  8903                 MOV dword ptr [EBX],EAX
10002ec4  8b01                 MOV EAX,dword ptr [ECX]
10002ec6  89965c010000         MOV dword ptr [ESI + 0x15c],EDX
10002ecc  5d                   POP EBP
10002ecd  5f                   POP EDI
10002ece  5e                   POP ESI
10002ecf  5b                   POP EBX
10002ed0  81c408010000         ADD ESP,0x108
10002ed6  c3                   RET

; ==== FUNCTION FUN_10002ed7 entry=10002ed7 sig=uint __cdecl FUN_10002ed7(int param_1)
10002ed7  83ec08               SUB ESP,0x8
10002eda  53                   PUSH EBX
10002edb  56                   PUSH ESI
10002edc  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10002ee0  57                   PUSH EDI
10002ee1  55                   PUSH EBP
10002ee2  8dbe34010000         LEA EDI,[ESI + 0x134]
10002ee8  8d9e30010000         LEA EBX,[ESI + 0x130]
10002eee  8b8648010000         MOV EAX,dword ptr [ESI + 0x148]
10002ef4  0307                 ADD EAX,dword ptr [EDI]
10002ef6  3b03                 CMP EAX,dword ptr [EBX]
10002ef8  0f8e95000000         JLE 0x10002f93
10002efe  80be3801000000       CMP byte ptr [ESI + 0x138],0x0
10002f05  0f85ce000000         JNZ 0x10002fd9
10002f0b  8b862c010000         MOV EAX,dword ptr [ESI + 0x12c]
10002f11  c644241300           MOV byte ptr [ESP + 0x13],0x0
10002f16  8a543026             MOV DL,byte ptr [EAX + ESI*0x1 + 0x26]
10002f1a  8d0c30               LEA ECX,[EAX + ESI*0x1]
10002f1d  885628               MOV byte ptr [ESI + 0x28],DL
10002f20  8d542414             LEA EDX,[ESP + 0x14]
10002f24  8a4127               MOV AL,byte ptr [ECX + 0x27]
10002f27  52                   PUSH EDX
10002f28  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
10002f2b  6a01                 PUSH 0x1
10002f2d  884629               MOV byte ptr [ESI + 0x29],AL
10002f30  8d44241b             LEA EAX,[ESP + 0x1b]
10002f34  50                   PUSH EAX
10002f35  8b29                 MOV EBP,dword ptr [ECX]
10002f37  51                   PUSH ECX
10002f38  ff5514               CALL dword ptr [EBP + 0x14]
10002f3b  837c241401           CMP dword ptr [ESP + 0x14],0x1
10002f40  bd00000000           MOV EBP,0x0
10002f45  7505                 JNZ 0x10002f4c
10002f47  0fb66c2413           MOVZX EBP,byte ptr [ESP + 0x13]
10002f4c  85ed                 TEST EBP,EBP
10002f4e  7e12                 JLE 0x10002f62
10002f50  55                   PUSH EBP
10002f51  8d4e2a               LEA ECX,[ESI + 0x2a]
10002f54  51                   PUSH ECX
10002f55  ff7610               PUSH dword ptr [ESI + 0x10]
10002f58  e8ac090000           CALL 0x10003909
10002f5d  83c40c               ADD ESP,0xc
10002f60  85ed                 TEST EBP,EBP
10002f62  0f8493000000         JZ 0x10002ffb
10002f68  8b17                 MOV EDX,dword ptr [EDI]
10002f6a  83c502               ADD EBP,0x2
10002f6d  2b13                 SUB EDX,dword ptr [EBX]
10002f6f  8b8e48010000         MOV ECX,dword ptr [ESI + 0x148]
10002f75  83c210               ADD EDX,0x10
10002f78  8d04ed00000000       LEA EAX,[EBP*0x8 + 0x0]
10002f7f  03ca                 ADD ECX,EDX
10002f81  8917                 MOV dword ptr [EDI],EDX
10002f83  89ae2c010000         MOV dword ptr [ESI + 0x12c],EBP
10002f89  8903                 MOV dword ptr [EBX],EAX
10002f8b  3bc8                 CMP ECX,EAX
10002f8d  0f8f6bffffff         JG 0x10002efe
10002f93  8b1f                 MOV EBX,dword ptr [EDI]
10002f95  8b9648010000         MOV EDX,dword ptr [ESI + 0x148]
10002f9b  8bc3                 MOV EAX,EBX
10002f9d  c1f803               SAR EAX,0x3
10002fa0  0fb64c062a           MOVZX ECX,byte ptr [ESI + EAX*0x1 + 0x2a]
10002fa5  c1e110               SHL ECX,0x10
10002fa8  8d2c06               LEA EBP,[ESI + EAX*0x1]
10002fab  0fb64529             MOVZX EAX,byte ptr [EBP + 0x29]
10002faf  c1e008               SHL EAX,0x8
10002fb2  be01000000           MOV ESI,0x1
10002fb7  0bc1                 OR EAX,ECX
10002fb9  0fb64d28             MOVZX ECX,byte ptr [EBP + 0x28]
10002fbd  0bc1                 OR EAX,ECX
10002fbf  8bcb                 MOV ECX,EBX
10002fc1  80e107               AND CL,0x7
10002fc4  03da                 ADD EBX,EDX
10002fc6  d3f8                 SAR EAX,CL
10002fc8  8aca                 MOV CL,DL
10002fca  891f                 MOV dword ptr [EDI],EBX
10002fcc  d3e6                 SHL ESI,CL
10002fce  4e                   DEC ESI
10002fcf  23c6                 AND EAX,ESI
10002fd1  5d                   POP EBP
10002fd2  5f                   POP EDI
10002fd3  5e                   POP ESI
10002fd4  5b                   POP EBX
10002fd5  83c408               ADD ESP,0x8
10002fd8  c3                   RET
10002fd9  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10002fdc  6aff                 PUSH -0x1
10002fde  8b08                 MOV ECX,dword ptr [EAX]
10002fe0  c7411400040000       MOV dword ptr [ECX + 0x14],0x400
10002fe7  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10002fea  50                   PUSH EAX
10002feb  8b18                 MOV EBX,dword ptr [EAX]
10002fed  ff5304               CALL dword ptr [EBX + 0x4]
10002ff0  83c408               ADD ESP,0x8
10002ff3  8b8644010000         MOV EAX,dword ptr [ESI + 0x144]
10002ff9  ebd6                 JMP 0x10002fd1
10002ffb  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10002ffe  6aff                 PUSH -0x1
10003000  c6863801000001       MOV byte ptr [ESI + 0x138],0x1
10003007  8b08                 MOV ECX,dword ptr [EAX]
10003009  c7411400040000       MOV dword ptr [ECX + 0x14],0x400
10003010  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10003013  50                   PUSH EAX
10003014  8b18                 MOV EBX,dword ptr [EAX]
10003016  ff5304               CALL dword ptr [EBX + 0x4]
10003019  83c408               ADD ESP,0x8
1000301c  8b8644010000         MOV EAX,dword ptr [ESI + 0x144]
10003022  ebad                 JMP 0x10002fd1

; ==== FUNCTION FUN_10003024 entry=10003024 sig=undefined __cdecl FUN_10003024(int param_1, int param_2)
10003024  83ec08               SUB ESP,0x8
10003027  53                   PUSH EBX
10003028  56                   PUSH ESI
10003029  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000302d  57                   PUSH EDI
1000302e  55                   PUSH EBP
1000302f  56                   PUSH ESI
10003030  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
10003033  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003036  33ed                 XOR EBP,EBP
10003038  ff5018               CALL dword ptr [EAX + 0x18]
1000303b  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000303f  83c404               ADD ESP,0x4
10003042  396e20               CMP dword ptr [ESI + 0x20],EBP
10003045  7658                 JBE 0x1000309f
10003047  85db                 TEST EBX,EBX
10003049  740f                 JZ 0x1000305a
1000304b  56                   PUSH ESI
1000304c  896b04               MOV dword ptr [EBX + 0x4],EBP
1000304f  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10003052  894308               MOV dword ptr [EBX + 0x8],EAX
10003055  ff13                 CALL dword ptr [EBX]
10003057  83c404               ADD ESP,0x4
1000305a  6a01                 PUSH 0x1
1000305c  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000305f  6a01                 PUSH 0x1
10003061  55                   PUSH EBP
10003062  ffb778010000         PUSH dword ptr [EDI + 0x178]
10003068  56                   PUSH ESI
10003069  ff501c               CALL dword ptr [EAX + 0x1c]
1000306c  83c414               ADD ESP,0x14
1000306f  8b08                 MOV ECX,dword ptr [EAX]
10003071  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10003074  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003078  89442414             MOV dword ptr [ESP + 0x14],EAX
1000307c  85c0                 TEST EAX,EAX
1000307e  7419                 JZ 0x10003099
10003080  57                   PUSH EDI
10003081  e832fcffff           CALL 0x10002cb8
10003086  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000308a  83c404               ADD ESP,0x4
1000308d  8801                 MOV byte ptr [ECX],AL
1000308f  ff442410             INC dword ptr [ESP + 0x10]
10003093  ff4c2414             DEC dword ptr [ESP + 0x14]
10003097  75e7                 JNZ 0x10003080
10003099  45                   INC EBP
1000309a  396e20               CMP dword ptr [ESI + 0x20],EBP
1000309d  77a8                 JA 0x10003047
1000309f  85db                 TEST EBX,EBX
100030a1  7403                 JZ 0x100030a6
100030a3  ff4314               INC dword ptr [EBX + 0x14]
100030a6  c74708f8300010       MOV dword ptr [EDI + 0x8],0x100030f8
100030ad  c7877c01000000000000 MOV dword ptr [EDI + 0x17c],0x0
100030b7  8b4620               MOV EAX,dword ptr [ESI + 0x20]
100030ba  83c007               ADD EAX,0x7
100030bd  c1e803               SHR EAX,0x3
100030c0  898780010000         MOV dword ptr [EDI + 0x180],EAX
100030c6  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
100030c9  83c103               ADD ECX,0x3
100030cc  c1e903               SHR ECX,0x3
100030cf  03c1                 ADD EAX,ECX
100030d1  57                   PUSH EDI
100030d2  56                   PUSH ESI
100030d3  898784010000         MOV dword ptr [EDI + 0x184],EAX
100030d9  8b4e20               MOV ECX,dword ptr [ESI + 0x20]
100030dc  41                   INC ECX
100030dd  c1e902               SHR ECX,0x2
100030e0  03c8                 ADD ECX,EAX
100030e2  898f88010000         MOV dword ptr [EDI + 0x188],ECX
100030e8  e80b000000           CALL 0x100030f8
100030ed  83c408               ADD ESP,0x8
100030f0  5d                   POP EBP
100030f1  5f                   POP EDI
100030f2  5e                   POP ESI
100030f3  5b                   POP EBX
100030f4  83c408               ADD ESP,0x8
100030f7  c3                   RET

; ==== FUNCTION FUN_100030f8 entry=100030f8 sig=undefined4 __cdecl FUN_100030f8(int param_1, int param_2)
100030f8  53                   PUSH EBX
100030f9  56                   PUSH ESI
100030fa  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100030fe  57                   PUSH EDI
100030ff  55                   PUSH EBP
10003100  8b7e24               MOV EDI,dword ptr [ESI + 0x24]
10003103  8b8e7c010000         MOV ECX,dword ptr [ESI + 0x17c]
10003109  8bc1                 MOV EAX,ECX
1000310b  83e007               AND EAX,0x7
1000310e  7419                 JZ 0x10003129
10003110  83f802               CMP EAX,0x2
10003113  7419                 JZ 0x1000312e
10003115  83f804               CMP EAX,0x4
10003118  741f                 JZ 0x10003139
1000311a  83f806               CMP EAX,0x6
1000311d  740f                 JZ 0x1000312e
1000311f  d1e9                 SHR ECX,0x1
10003121  038e88010000         ADD ECX,dword ptr [ESI + 0x188]
10003127  eb19                 JMP 0x10003142
10003129  c1e903               SHR ECX,0x3
1000312c  eb14                 JMP 0x10003142
1000312e  c1e902               SHR ECX,0x2
10003131  038e84010000         ADD ECX,dword ptr [ESI + 0x184]
10003137  eb09                 JMP 0x10003142
10003139  c1e903               SHR ECX,0x3
1000313c  038e80010000         ADD ECX,dword ptr [ESI + 0x180]
10003142  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10003146  6a00                 PUSH 0x0
10003148  6a01                 PUSH 0x1
1000314a  51                   PUSH ECX
1000314b  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000314e  ffb678010000         PUSH dword ptr [ESI + 0x178]
10003154  53                   PUSH EBX
10003155  ff501c               CALL dword ptr [EAX + 0x1c]
10003158  83c414               ADD ESP,0x14
1000315b  8b10                 MOV EDX,dword ptr [EAX]
1000315d  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10003160  8b5b1c               MOV EBX,dword ptr [EBX + 0x1c]
10003163  85db                 TEST EBX,EBX
10003165  8b28                 MOV EBP,dword ptr [EAX]
10003167  7472                 JZ 0x100031db
10003169  0fb602               MOVZX EAX,byte ptr [EDX]
1000316c  42                   INC EDX
1000316d  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
10003170  85c9                 TEST ECX,ECX
10003172  751b                 JNZ 0x1000318f
10003174  8b0f                 MOV ECX,dword ptr [EDI]
10003176  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
10003179  884d00               MOV byte ptr [EBP],CL
1000317c  45                   INC EBP
1000317d  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10003180  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
10003183  884d00               MOV byte ptr [EBP],CL
10003186  45                   INC EBP
10003187  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
1000318a  8a0401               MOV AL,byte ptr [ECX + EAX*0x1]
1000318d  eb45                 JMP 0x100031d4
1000318f  83f901               CMP ECX,0x1
10003192  7540                 JNZ 0x100031d4
10003194  8b0f                 MOV ECX,dword ptr [EDI]
10003196  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
10003199  884d00               MOV byte ptr [EBP],CL
1000319c  45                   INC EBP
1000319d  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100031a0  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
100031a3  884d00               MOV byte ptr [EBP],CL
100031a6  45                   INC EBP
100031a7  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
100031aa  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
100031ad  884d00               MOV byte ptr [EBP],CL
100031b0  45                   INC EBP
100031b1  80be5501000000       CMP byte ptr [ESI + 0x155],0x0
100031b8  7414                 JZ 0x100031ce
100031ba  398658010000         CMP dword ptr [ESI + 0x158],EAX
100031c0  7506                 JNZ 0x100031c8
100031c2  c6450000             MOV byte ptr [EBP],0x0
100031c6  eb0f                 JMP 0x100031d7
100031c8  c64500ff             MOV byte ptr [EBP],0xff
100031cc  eb09                 JMP 0x100031d7
100031ce  c64500ff             MOV byte ptr [EBP],0xff
100031d2  eb03                 JMP 0x100031d7
100031d4  884500               MOV byte ptr [EBP],AL
100031d7  45                   INC EBP
100031d8  4b                   DEC EBX
100031d9  758e                 JNZ 0x10003169
100031db  b801000000           MOV EAX,0x1
100031e0  5d                   POP EBP
100031e1  5f                   POP EDI
100031e2  ff867c010000         INC dword ptr [ESI + 0x17c]
100031e8  5e                   POP ESI
100031e9  5b                   POP EBX
100031ea  c3                   RET

; ==== FUNCTION FUN_100031eb entry=100031eb sig=undefined __stdcall FUN_100031eb(void)
100031eb  c3                   RET

; ==== FUNCTION FUN_100031ec entry=100031ec sig=undefined4 __cdecl FUN_100031ec(int param_1)
100031ec  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100031f0  8b4024               MOV EAX,dword ptr [EAX + 0x24]
100031f3  c3                   RET

; ==== FUNCTION FUN_100031f4 entry=100031f4 sig=undefined1 __cdecl FUN_100031f4(int param_1)
100031f4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100031f8  8a8055010000         MOV AL,byte ptr [EAX + 0x155]
100031fe  c3                   RET

; ==== FUNCTION FUN_100031ff entry=100031ff sig=undefined4 __cdecl FUN_100031ff(int param_1)
100031ff  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003203  8b8058010000         MOV EAX,dword ptr [EAX + 0x158]
10003209  c3                   RET

; ==== FUNCTION FUN_1000320a entry=1000320a sig=undefined __cdecl FUN_1000320a(int * param_1)
1000320a  56                   PUSH ESI
1000320b  57                   PUSH EDI
1000320c  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003210  837e1064             CMP dword ptr [ESI + 0x10],0x64
10003214  7419                 JZ 0x1000322f
10003216  8b06                 MOV EAX,dword ptr [ESI]
10003218  56                   PUSH ESI
10003219  c7401405000000       MOV dword ptr [EAX + 0x14],0x5
10003220  8b5610               MOV EDX,dword ptr [ESI + 0x10]
10003223  8b06                 MOV EAX,dword ptr [ESI]
10003225  895018               MOV dword ptr [EAX + 0x18],EDX
10003228  8b06                 MOV EAX,dword ptr [ESI]
1000322a  ff10                 CALL dword ptr [EAX]
1000322c  83c404               ADD ESP,0x4
1000322f  837e4c00             CMP dword ptr [ESI + 0x4c],0x0
10003233  7513                 JNZ 0x10003248
10003235  6848030000           PUSH 0x348
1000323a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000323d  6a00                 PUSH 0x0
1000323f  56                   PUSH ESI
10003240  ff10                 CALL dword ptr [EAX]
10003242  83c40c               ADD ESP,0xc
10003245  89464c               MOV dword ptr [ESI + 0x4c],EAX
10003248  8d7e60               LEA EDI,[ESI + 0x60]
1000324b  c7464008000000       MOV dword ptr [ESI + 0x40],0x8
10003252  833f00               CMP dword ptr [EDI],0x0
10003255  750b                 JNZ 0x10003262
10003257  56                   PUSH ESI
10003258  e858f2ffff           CALL 0x100024b5
1000325d  83c404               ADD ESP,0x4
10003260  8907                 MOV dword ptr [EDI],EAX
10003262  6a11                 PUSH 0x11
10003264  68e0d50010           PUSH 0x1000d5e0
10003269  ff37                 PUSH dword ptr [EDI]
1000326b  e8201c0000           CALL 0x10004e90
10003270  83c40c               ADD ESP,0xc
10003273  8b07                 MOV EAX,dword ptr [EDI]
10003275  83c011               ADD EAX,0x11
10003278  6800010000           PUSH 0x100
1000327d  68f8d50010           PUSH 0x1000d5f8
10003282  50                   PUSH EAX
10003283  e8081c0000           CALL 0x10004e90
10003288  83c40c               ADD ESP,0xc
1000328b  8b0f                 MOV ECX,dword ptr [EDI]
1000328d  8d7e70               LEA EDI,[ESI + 0x70]
10003290  c6811101000000       MOV byte ptr [ECX + 0x111],0x0
10003297  833f00               CMP dword ptr [EDI],0x0
1000329a  750b                 JNZ 0x100032a7
1000329c  56                   PUSH ESI
1000329d  e813f2ffff           CALL 0x100024b5
100032a2  83c404               ADD ESP,0x4
100032a5  8907                 MOV dword ptr [EDI],EAX
100032a7  6a11                 PUSH 0x11
100032a9  6830d60010           PUSH 0x1000d630
100032ae  ff37                 PUSH dword ptr [EDI]
100032b0  e8db1b0000           CALL 0x10004e90
100032b5  83c40c               ADD ESP,0xc
100032b8  8b07                 MOV EAX,dword ptr [EDI]
100032ba  83c011               ADD EAX,0x11
100032bd  6800010000           PUSH 0x100
100032c2  6848d60010           PUSH 0x1000d648
100032c7  50                   PUSH EAX
100032c8  e8c31b0000           CALL 0x10004e90
100032cd  83c40c               ADD ESP,0xc
100032d0  8b0f                 MOV ECX,dword ptr [EDI]
100032d2  8d7e64               LEA EDI,[ESI + 0x64]
100032d5  c6811101000000       MOV byte ptr [ECX + 0x111],0x0
100032dc  833f00               CMP dword ptr [EDI],0x0
100032df  750b                 JNZ 0x100032ec
100032e1  56                   PUSH ESI
100032e2  e8cef1ffff           CALL 0x100024b5
100032e7  83c404               ADD ESP,0x4
100032ea  8907                 MOV dword ptr [EDI],EAX
100032ec  6a11                 PUSH 0x11
100032ee  6808d60010           PUSH 0x1000d608
100032f3  ff37                 PUSH dword ptr [EDI]
100032f5  e8961b0000           CALL 0x10004e90
100032fa  83c40c               ADD ESP,0xc
100032fd  8b07                 MOV EAX,dword ptr [EDI]
100032ff  83c011               ADD EAX,0x11
10003302  6800010000           PUSH 0x100
10003307  6820d60010           PUSH 0x1000d620
1000330c  50                   PUSH EAX
1000330d  e87e1b0000           CALL 0x10004e90
10003312  83c40c               ADD ESP,0xc
10003315  8b0f                 MOV ECX,dword ptr [EDI]
10003317  8d7e74               LEA EDI,[ESI + 0x74]
1000331a  c6811101000000       MOV byte ptr [ECX + 0x111],0x0
10003321  833f00               CMP dword ptr [EDI],0x0
10003324  750b                 JNZ 0x10003331
10003326  56                   PUSH ESI
10003327  e889f1ffff           CALL 0x100024b5
1000332c  83c404               ADD ESP,0x4
1000332f  8907                 MOV dword ptr [EDI],EAX
10003331  6a11                 PUSH 0x11
10003333  68f0d60010           PUSH 0x1000d6f0
10003338  ff37                 PUSH dword ptr [EDI]
1000333a  e8511b0000           CALL 0x10004e90
1000333f  83c40c               ADD ESP,0xc
10003342  8b07                 MOV EAX,dword ptr [EDI]
10003344  83c011               ADD EAX,0x11
10003347  6800010000           PUSH 0x100
1000334c  6808d70010           PUSH 0x1000d708
10003351  50                   PUSH EAX
10003352  e8391b0000           CALL 0x10004e90
10003357  83c40c               ADD ESP,0xc
1000335a  8b0f                 MOV ECX,dword ptr [EDI]
1000335c  33c0                 XOR EAX,EAX
1000335e  c6811101000000       MOV byte ptr [ECX + 0x111],0x0
10003365  8d0c06               LEA ECX,[ESI + EAX*0x1]
10003368  40                   INC EAX
10003369  83f810               CMP EAX,0x10
1000336c  c6818000000000       MOV byte ptr [ECX + 0x80],0x0
10003373  c6819000000001       MOV byte ptr [ECX + 0x90],0x1
1000337a  c681a000000005       MOV byte ptr [ECX + 0xa0],0x5
10003381  7ce2                 JL 0x10003365
10003383  33c9                 XOR ECX,ECX
10003385  8d86ba000000         LEA EAX,[ESI + 0xba]
1000338b  898eb4000000         MOV dword ptr [ESI + 0xb4],ECX
10003391  898eb0000000         MOV dword ptr [ESI + 0xb0],ECX
10003397  888eb8000000         MOV byte ptr [ESI + 0xb8],CL
1000339d  888eb9000000         MOV byte ptr [ESI + 0xb9],CL
100033a3  837e4008             CMP dword ptr [ESI + 0x40],0x8
100033a7  8808                 MOV byte ptr [EAX],CL
100033a9  7e03                 JLE 0x100033ae
100033ab  c60001               MOV byte ptr [EAX],0x1
100033ae  33c9                 XOR ECX,ECX
100033b0  888ebb000000         MOV byte ptr [ESI + 0xbb],CL
100033b6  898ebc000000         MOV dword ptr [ESI + 0xbc],ECX
100033bc  898ec0000000         MOV dword ptr [ESI + 0xc0],ECX
100033c2  898ec4000000         MOV dword ptr [ESI + 0xc4],ECX
100033c8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100033cb  898ec8000000         MOV dword ptr [ESI + 0xc8],ECX
100033d1  888ecd000000         MOV byte ptr [ESI + 0xcd],CL
100033d7  3bc1                 CMP EAX,ECX
100033d9  66c786ce0000000100   MOV word ptr [ESI + 0xce],0x1
100033e2  66c786d00000000100   MOV word ptr [ESI + 0xd0],0x1
100033eb  742c                 JZ 0x10003419
100033ed  83f801               CMP EAX,0x1
100033f0  742b                 JZ 0x1000341d
100033f2  83f802               CMP EAX,0x2
100033f5  742a                 JZ 0x10003421
100033f7  83f803               CMP EAX,0x3
100033fa  7429                 JZ 0x10003425
100033fc  83f804               CMP EAX,0x4
100033ff  7428                 JZ 0x10003429
10003401  83f805               CMP EAX,0x5
10003404  7427                 JZ 0x1000342d
10003406  8b06                 MOV EAX,dword ptr [ESI]
10003408  56                   PUSH ESI
10003409  c7401402000000       MOV dword ptr [EAX + 0x14],0x2
10003410  8b06                 MOV EAX,dword ptr [ESI]
10003412  ff10                 CALL dword ptr [EAX]
10003414  83c404               ADD ESP,0x4
10003417  eb1f                 JMP 0x10003438
10003419  6a00                 PUSH 0x0
1000341b  eb12                 JMP 0x1000342f
1000341d  6a01                 PUSH 0x1
1000341f  eb0e                 JMP 0x1000342f
10003421  6a03                 PUSH 0x3
10003423  eb0a                 JMP 0x1000342f
10003425  6a03                 PUSH 0x3
10003427  eb06                 JMP 0x1000342f
10003429  6a04                 PUSH 0x4
1000342b  eb02                 JMP 0x1000342f
1000342d  6a05                 PUSH 0x5
1000342f  56                   PUSH ESI
10003430  e806000000           CALL 0x1000343b
10003435  83c408               ADD ESP,0x8
10003438  5f                   POP EDI
10003439  5e                   POP ESI
1000343a  c3                   RET

; ==== FUNCTION FUN_1000343b entry=1000343b sig=undefined __cdecl FUN_1000343b(int * param_1, int param_2)
1000343b  53                   PUSH EBX
1000343c  56                   PUSH ESI
1000343d  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003441  57                   PUSH EDI
10003442  55                   PUSH EBP
10003443  837e1064             CMP dword ptr [ESI + 0x10],0x64
10003447  7419                 JZ 0x10003462
10003449  8b06                 MOV EAX,dword ptr [ESI]
1000344b  56                   PUSH ESI
1000344c  c7401405000000       MOV dword ptr [EAX + 0x14],0x5
10003453  8b5610               MOV EDX,dword ptr [ESI + 0x10]
10003456  8b06                 MOV EAX,dword ptr [ESI]
10003458  895018               MOV dword ptr [EAX + 0x18],EDX
1000345b  8b06                 MOV EAX,dword ptr [ESI]
1000345d  ff10                 CALL dword ptr [EAX]
1000345f  83c404               ADD ESP,0x4
10003462  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003466  8d96cc000000         LEA EDX,[ESI + 0xcc]
1000346c  8dbed2000000         LEA EDI,[ESI + 0xd2]
10003472  894648               MOV dword ptr [ESI + 0x48],EAX
10003475  c60200               MOV byte ptr [EDX],0x0
10003478  85c0                 TEST EAX,EAX
1000347a  c60700               MOV byte ptr [EDI],0x0
1000347d  7443                 JZ 0x100034c2
1000347f  83f801               CMP EAX,0x1
10003482  0f84a3000000         JZ 0x1000352b
10003488  83f802               CMP EAX,0x2
1000348b  0f84bf000000         JZ 0x10003550
10003491  83f803               CMP EAX,0x3
10003494  0f841b010000         JZ 0x100035b5
1000349a  83f804               CMP EAX,0x4
1000349d  0f8471010000         JZ 0x10003614
100034a3  83f805               CMP EAX,0x5
100034a6  0f84e6010000         JZ 0x10003692
100034ac  8b06                 MOV EAX,dword ptr [ESI]
100034ae  56                   PUSH ESI
100034af  c7401403000000       MOV dword ptr [EAX + 0x14],0x3
100034b6  8b06                 MOV EAX,dword ptr [ESI]
100034b8  ff10                 CALL dword ptr [EAX]
100034ba  83c404               ADD ESP,0x4
100034bd  e946020000           JMP 0x10003708
100034c2  8d7e44               LEA EDI,[ESI + 0x44]
100034c5  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
100034c8  83f801               CMP EAX,0x1
100034cb  8907                 MOV dword ptr [EDI],EAX
100034cd  7c05                 JL 0x100034d4
100034cf  83f80a               CMP EAX,0xa
100034d2  7e21                 JLE 0x100034f5
100034d4  8b06                 MOV EAX,dword ptr [ESI]
100034d6  56                   PUSH ESI
100034d7  c7401408000000       MOV dword ptr [EAX + 0x14],0x8
100034de  8b17                 MOV EDX,dword ptr [EDI]
100034e0  8b06                 MOV EAX,dword ptr [ESI]
100034e2  895018               MOV dword ptr [EAX + 0x18],EDX
100034e5  8b06                 MOV EAX,dword ptr [ESI]
100034e7  c7401c0a000000       MOV dword ptr [EAX + 0x1c],0xa
100034ee  8b06                 MOV EAX,dword ptr [ESI]
100034f0  ff10                 CALL dword ptr [EAX]
100034f2  83c404               ADD ESP,0x4
100034f5  33db                 XOR EBX,EBX
100034f7  391f                 CMP dword ptr [EDI],EBX
100034f9  0f8e09020000         JLE 0x10003708
100034ff  33ed                 XOR EBP,EBP
10003501  b801000000           MOV EAX,0x1
10003506  33c9                 XOR ECX,ECX
10003508  8b564c               MOV EDX,dword ptr [ESI + 0x4c]
1000350b  03d5                 ADD EDX,EBP
1000350d  83c554               ADD EBP,0x54
10003510  891a                 MOV dword ptr [EDX],EBX
10003512  43                   INC EBX
10003513  894208               MOV dword ptr [EDX + 0x8],EAX
10003516  89420c               MOV dword ptr [EDX + 0xc],EAX
10003519  894a10               MOV dword ptr [EDX + 0x10],ECX
1000351c  894a14               MOV dword ptr [EDX + 0x14],ECX
1000351f  894a18               MOV dword ptr [EDX + 0x18],ECX
10003522  391f                 CMP dword ptr [EDI],EBX
10003524  7fe2                 JG 0x10003508
10003526  e9dd010000           JMP 0x10003708
1000352b  b801000000           MOV EAX,0x1
10003530  8b4e4c               MOV ECX,dword ptr [ESI + 0x4c]
10003533  8802                 MOV byte ptr [EDX],AL
10003535  894644               MOV dword ptr [ESI + 0x44],EAX
10003538  8901                 MOV dword ptr [ECX],EAX
1000353a  894108               MOV dword ptr [ECX + 0x8],EAX
1000353d  89410c               MOV dword ptr [ECX + 0xc],EAX
10003540  33c0                 XOR EAX,EAX
10003542  894110               MOV dword ptr [ECX + 0x10],EAX
10003545  894114               MOV dword ptr [ECX + 0x14],EAX
10003548  894118               MOV dword ptr [ECX + 0x18],EAX
1000354b  e9b8010000           JMP 0x10003708
10003550  b901000000           MOV ECX,0x1
10003555  83c64c               ADD ESI,0x4c
10003558  33d2                 XOR EDX,EDX
1000355a  880f                 MOV byte ptr [EDI],CL
1000355c  8b06                 MOV EAX,dword ptr [ESI]
1000355e  c746f803000000       MOV dword ptr [ESI + -0x8],0x3
10003565  c70052000000         MOV dword ptr [EAX],0x52
1000356b  894808               MOV dword ptr [EAX + 0x8],ECX
1000356e  89480c               MOV dword ptr [EAX + 0xc],ECX
10003571  895010               MOV dword ptr [EAX + 0x10],EDX
10003574  895014               MOV dword ptr [EAX + 0x14],EDX
10003577  895018               MOV dword ptr [EAX + 0x18],EDX
1000357a  8b06                 MOV EAX,dword ptr [ESI]
1000357c  83c054               ADD EAX,0x54
1000357f  c70047000000         MOV dword ptr [EAX],0x47
10003585  894808               MOV dword ptr [EAX + 0x8],ECX
10003588  89480c               MOV dword ptr [EAX + 0xc],ECX
1000358b  895010               MOV dword ptr [EAX + 0x10],EDX
1000358e  895014               MOV dword ptr [EAX + 0x14],EDX
10003591  895018               MOV dword ptr [EAX + 0x18],EDX
10003594  8b06                 MOV EAX,dword ptr [ESI]
10003596  05a8000000           ADD EAX,0xa8
1000359b  c70042000000         MOV dword ptr [EAX],0x42
100035a1  894808               MOV dword ptr [EAX + 0x8],ECX
100035a4  89480c               MOV dword ptr [EAX + 0xc],ECX
100035a7  895010               MOV dword ptr [EAX + 0x10],EDX
100035aa  895014               MOV dword ptr [EAX + 0x14],EDX
100035ad  895018               MOV dword ptr [EAX + 0x18],EDX
100035b0  e953010000           JMP 0x10003708
100035b5  b901000000           MOV ECX,0x1
100035ba  bf03000000           MOV EDI,0x3
100035bf  897e44               MOV dword ptr [ESI + 0x44],EDI
100035c2  83c64c               ADD ESI,0x4c
100035c5  880a                 MOV byte ptr [EDX],CL
100035c7  8b16                 MOV EDX,dword ptr [ESI]
100035c9  bb02000000           MOV EBX,0x2
100035ce  33c0                 XOR EAX,EAX
100035d0  890a                 MOV dword ptr [EDX],ECX
100035d2  895a08               MOV dword ptr [EDX + 0x8],EBX
100035d5  895a0c               MOV dword ptr [EDX + 0xc],EBX
100035d8  894210               MOV dword ptr [EDX + 0x10],EAX
100035db  894214               MOV dword ptr [EDX + 0x14],EAX
100035de  894218               MOV dword ptr [EDX + 0x18],EAX
100035e1  8b06                 MOV EAX,dword ptr [ESI]
100035e3  83c054               ADD EAX,0x54
100035e6  8918                 MOV dword ptr [EAX],EBX
100035e8  894808               MOV dword ptr [EAX + 0x8],ECX
100035eb  89480c               MOV dword ptr [EAX + 0xc],ECX
100035ee  894810               MOV dword ptr [EAX + 0x10],ECX
100035f1  894814               MOV dword ptr [EAX + 0x14],ECX
100035f4  894818               MOV dword ptr [EAX + 0x18],ECX
100035f7  8b06                 MOV EAX,dword ptr [ESI]
100035f9  05a8000000           ADD EAX,0xa8
100035fe  8938                 MOV dword ptr [EAX],EDI
10003600  894808               MOV dword ptr [EAX + 0x8],ECX
10003603  89480c               MOV dword ptr [EAX + 0xc],ECX
10003606  894810               MOV dword ptr [EAX + 0x10],ECX
10003609  894814               MOV dword ptr [EAX + 0x14],ECX
1000360c  894818               MOV dword ptr [EAX + 0x18],ECX
1000360f  e9f4000000           JMP 0x10003708
10003614  b901000000           MOV ECX,0x1
10003619  83c64c               ADD ESI,0x4c
1000361c  33d2                 XOR EDX,EDX
1000361e  880f                 MOV byte ptr [EDI],CL
10003620  8b06                 MOV EAX,dword ptr [ESI]
10003622  c746f804000000       MOV dword ptr [ESI + -0x8],0x4
10003629  c70043000000         MOV dword ptr [EAX],0x43
1000362f  894808               MOV dword ptr [EAX + 0x8],ECX
10003632  89480c               MOV dword ptr [EAX + 0xc],ECX
10003635  895010               MOV dword ptr [EAX + 0x10],EDX
10003638  895014               MOV dword ptr [EAX + 0x14],EDX
1000363b  895018               MOV dword ptr [EAX + 0x18],EDX
1000363e  8b06                 MOV EAX,dword ptr [ESI]
10003640  83c054               ADD EAX,0x54
10003643  c7004d000000         MOV dword ptr [EAX],0x4d
10003649  894808               MOV dword ptr [EAX + 0x8],ECX
1000364c  89480c               MOV dword ptr [EAX + 0xc],ECX
1000364f  895010               MOV dword ptr [EAX + 0x10],EDX
10003652  895014               MOV dword ptr [EAX + 0x14],EDX
10003655  895018               MOV dword ptr [EAX + 0x18],EDX
10003658  8b06                 MOV EAX,dword ptr [ESI]
1000365a  05a8000000           ADD EAX,0xa8
1000365f  c70059000000         MOV dword ptr [EAX],0x59
10003665  894808               MOV dword ptr [EAX + 0x8],ECX
10003668  89480c               MOV dword ptr [EAX + 0xc],ECX
1000366b  895010               MOV dword ptr [EAX + 0x10],EDX
1000366e  895014               MOV dword ptr [EAX + 0x14],EDX
10003671  895018               MOV dword ptr [EAX + 0x18],EDX
10003674  8b06                 MOV EAX,dword ptr [ESI]
10003676  05fc000000           ADD EAX,0xfc
1000367b  c7004b000000         MOV dword ptr [EAX],0x4b
10003681  894808               MOV dword ptr [EAX + 0x8],ECX
10003684  89480c               MOV dword ptr [EAX + 0xc],ECX
10003687  895010               MOV dword ptr [EAX + 0x10],EDX
1000368a  895014               MOV dword ptr [EAX + 0x14],EDX
1000368d  895018               MOV dword ptr [EAX + 0x18],EDX
10003690  eb76                 JMP 0x10003708
10003692  ba01000000           MOV EDX,0x1
10003697  b904000000           MOV ECX,0x4
1000369c  894e44               MOV dword ptr [ESI + 0x44],ECX
1000369f  83c64c               ADD ESI,0x4c
100036a2  33db                 XOR EBX,EBX
100036a4  8817                 MOV byte ptr [EDI],DL
100036a6  8b06                 MOV EAX,dword ptr [ESI]
100036a8  bf02000000           MOV EDI,0x2
100036ad  8910                 MOV dword ptr [EAX],EDX
100036af  897808               MOV dword ptr [EAX + 0x8],EDI
100036b2  89780c               MOV dword ptr [EAX + 0xc],EDI
100036b5  895810               MOV dword ptr [EAX + 0x10],EBX
100036b8  895814               MOV dword ptr [EAX + 0x14],EBX
100036bb  895818               MOV dword ptr [EAX + 0x18],EBX
100036be  8b06                 MOV EAX,dword ptr [ESI]
100036c0  83c054               ADD EAX,0x54
100036c3  8938                 MOV dword ptr [EAX],EDI
100036c5  895008               MOV dword ptr [EAX + 0x8],EDX
100036c8  89500c               MOV dword ptr [EAX + 0xc],EDX
100036cb  895010               MOV dword ptr [EAX + 0x10],EDX
100036ce  895014               MOV dword ptr [EAX + 0x14],EDX
100036d1  895018               MOV dword ptr [EAX + 0x18],EDX
100036d4  8b06                 MOV EAX,dword ptr [ESI]
100036d6  05a8000000           ADD EAX,0xa8
100036db  c70003000000         MOV dword ptr [EAX],0x3
100036e1  895008               MOV dword ptr [EAX + 0x8],EDX
100036e4  89500c               MOV dword ptr [EAX + 0xc],EDX
100036e7  895010               MOV dword ptr [EAX + 0x10],EDX
100036ea  895014               MOV dword ptr [EAX + 0x14],EDX
100036ed  895018               MOV dword ptr [EAX + 0x18],EDX
100036f0  8b06                 MOV EAX,dword ptr [ESI]
100036f2  05fc000000           ADD EAX,0xfc
100036f7  8908                 MOV dword ptr [EAX],ECX
100036f9  897808               MOV dword ptr [EAX + 0x8],EDI
100036fc  89780c               MOV dword ptr [EAX + 0xc],EDI
100036ff  895810               MOV dword ptr [EAX + 0x10],EBX
10003702  895814               MOV dword ptr [EAX + 0x14],EBX
10003705  895818               MOV dword ptr [EAX + 0x18],EBX
10003708  5d                   POP EBP
10003709  5f                   POP EDI
1000370a  5e                   POP ESI
1000370b  5b                   POP EBX
1000370c  c3                   RET

; ==== FUNCTION FUN_1000370d entry=1000370d sig=undefined __cdecl FUN_1000370d(int * param_1)
1000370d  53                   PUSH EBX
1000370e  56                   PUSH ESI
1000370f  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003713  57                   PUSH EDI
10003714  6868010000           PUSH 0x168
10003719  33db                 XOR EBX,EBX
1000371b  8b3e                 MOV EDI,dword ptr [ESI]
1000371d  53                   PUSH EBX
1000371e  56                   PUSH ESI
1000371f  e8bc180000           CALL 0x10004fe0
10003724  83c40c               ADD ESP,0xc
10003727  893e                 MOV dword ptr [ESI],EDI
10003729  885e0c               MOV byte ptr [ESI + 0xc],BL
1000372c  56                   PUSH ESI
1000372d  8d7e50               LEA EDI,[ESI + 0x50]
10003730  e814020000           CALL 0x10003949
10003735  83c404               ADD ESP,0x4
10003738  33c0                 XOR EAX,EAX
1000373a  895e08               MOV dword ptr [ESI + 0x8],EBX
1000373d  895e18               MOV dword ptr [ESI + 0x18],EBX
10003740  8d4e60               LEA ECX,[ESI + 0x60]
10003743  895e4c               MOV dword ptr [ESI + 0x4c],EBX
10003746  ab                   STOSD ES:EDI
10003747  ab                   STOSD ES:EDI
10003748  ab                   STOSD ES:EDI
10003749  ab                   STOSD ES:EDI
1000374a  b804000000           MOV EAX,0x4
1000374f  8919                 MOV dword ptr [ECX],EBX
10003751  83c104               ADD ECX,0x4
10003754  48                   DEC EAX
10003755  89590c               MOV dword ptr [ECX + 0xc],EBX
10003758  75f5                 JNZ 0x1000374f
1000375a  c7463800000000       MOV dword ptr [ESI + 0x38],0x0
10003761  c7463c0000f03f       MOV dword ptr [ESI + 0x3c],0x3ff00000
10003768  c7461064000000       MOV dword ptr [ESI + 0x10],0x64
1000376f  5f                   POP EDI
10003770  5e                   POP ESI
10003771  5b                   POP EBX
10003772  c3                   RET

; ==== FUNCTION FUN_10003773 entry=10003773 sig=undefined __cdecl FUN_10003773(int param_1)
10003773  ff742404             PUSH dword ptr [ESP + 0x4]
10003777  e81cedffff           CALL 0x10002498
1000377c  83c404               ADD ESP,0x4
1000377f  c3                   RET

; ==== FUNCTION FUN_10003780 entry=10003780 sig=undefined __cdecl FUN_10003780(undefined4 * param_1)
10003780  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003784  33c9                 XOR ECX,ECX
10003786  c7400425380010       MOV dword ptr [EAX + 0x4],0x10003825
1000378d  c700cc370010         MOV dword ptr [EAX],0x100037cc
10003793  894868               MOV dword ptr [EAX + 0x68],ECX
10003796  89486c               MOV dword ptr [EAX + 0x6c],ECX
10003799  894814               MOV dword ptr [EAX + 0x14],ECX
1000379c  c74008ef370010       MOV dword ptr [EAX + 0x8],0x100037ef
100037a3  c7400c5a380010       MOV dword ptr [EAX + 0xc],0x1000385a
100037aa  894878               MOV dword ptr [EAX + 0x78],ECX
100037ad  89487c               MOV dword ptr [EAX + 0x7c],ECX
100037b0  c74010f8380010       MOV dword ptr [EAX + 0x10],0x100038f8
100037b7  c74070b8d70010       MOV dword ptr [EAX + 0x70],0x1000d7b8
100037be  c7407412000000       MOV dword ptr [EAX + 0x74],0x12
100037c5  898880000000         MOV dword ptr [EAX + 0x80],ECX
100037cb  c3                   RET

; ==== FUNCTION FUN_100037cc entry=100037cc sig=undefined __cdecl FUN_100037cc(int * param_1)
100037cc  56                   PUSH ESI
100037cd  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100037d1  56                   PUSH ESI
100037d2  8b06                 MOV EAX,dword ptr [ESI]
100037d4  ff5008               CALL dword ptr [EAX + 0x8]
100037d7  83c404               ADD ESP,0x4
100037da  56                   PUSH ESI
100037db  e8b8ecffff           CALL 0x10002498
100037e0  83c404               ADD ESP,0x4
100037e3  6a01                 PUSH 0x1
100037e5  e8f6180000           CALL 0x100050e0
100037ea  83c404               ADD ESP,0x4
100037ed  5e                   POP ESI
100037ee  c3                   RET

; ==== FUNCTION FUN_100037ef entry=100037ef sig=undefined __cdecl FUN_100037ef(int * param_1)
100037ef  81ecc8000000         SUB ESP,0xc8
100037f5  8d442400             LEA EAX,[ESP]
100037f9  50                   PUSH EAX
100037fa  8b8424d0000000       MOV EAX,dword ptr [ESP + 0xd0]
10003801  50                   PUSH EAX
10003802  8b00                 MOV EAX,dword ptr [EAX]
10003804  ff500c               CALL dword ptr [EAX + 0xc]
10003807  8d4c2408             LEA ECX,[ESP + 0x8]
1000380b  83c408               ADD ESP,0x8
1000380e  51                   PUSH ECX
1000380f  68a4f30010           PUSH 0x1000f3a4
10003814  6898f40010           PUSH 0x1000f498
10003819  e8e2190000           CALL 0x10005200
1000381e  81c4d4000000         ADD ESP,0xd4
10003824  c3                   RET

; ==== FUNCTION FUN_10003825 entry=10003825 sig=undefined __cdecl FUN_10003825(int * param_1, int param_2)
10003825  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003829  56                   PUSH ESI
1000382a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000382e  8b30                 MOV ESI,dword ptr [EAX]
10003830  85c9                 TEST ECX,ECX
10003832  7d18                 JGE 0x1000384c
10003834  837e6c00             CMP dword ptr [ESI + 0x6c],0x0
10003838  7406                 JZ 0x10003840
1000383a  837e6803             CMP dword ptr [ESI + 0x68],0x3
1000383e  7c07                 JL 0x10003847
10003840  50                   PUSH EAX
10003841  ff5608               CALL dword ptr [ESI + 0x8]
10003844  83c404               ADD ESP,0x4
10003847  ff466c               INC dword ptr [ESI + 0x6c]
1000384a  eb0c                 JMP 0x10003858
1000384c  394e68               CMP dword ptr [ESI + 0x68],ECX
1000384f  7c07                 JL 0x10003858
10003851  50                   PUSH EAX
10003852  ff5608               CALL dword ptr [ESI + 0x8]
10003855  83c404               ADD ESP,0x4
10003858  5e                   POP ESI
10003859  c3                   RET

; ==== FUNCTION FUN_1000385a entry=1000385a sig=undefined __cdecl FUN_1000385a(int * param_1, char * param_2)
1000385a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000385e  53                   PUSH EBX
1000385f  56                   PUSH ESI
10003860  33d2                 XOR EDX,EDX
10003862  57                   PUSH EDI
10003863  8b08                 MOV ECX,dword ptr [EAX]
10003865  8b5914               MOV EBX,dword ptr [ECX + 0x14]
10003868  85db                 TEST EBX,EBX
1000386a  7e0d                 JLE 0x10003879
1000386c  395974               CMP dword ptr [ECX + 0x74],EBX
1000386f  7c08                 JL 0x10003879
10003871  8b4170               MOV EAX,dword ptr [ECX + 0x70]
10003874  8b1498               MOV EDX,dword ptr [EAX + EBX*0x4]
10003877  eb1d                 JMP 0x10003896
10003879  8b7978               MOV EDI,dword ptr [ECX + 0x78]
1000387c  85ff                 TEST EDI,EDI
1000387e  7416                 JZ 0x10003896
10003880  8b717c               MOV ESI,dword ptr [ECX + 0x7c]
10003883  3bde                 CMP EBX,ESI
10003885  7c0f                 JL 0x10003896
10003887  399980000000         CMP dword ptr [ECX + 0x80],EBX
1000388d  7c07                 JL 0x10003896
1000388f  8bc3                 MOV EAX,EBX
10003891  2bc6                 SUB EAX,ESI
10003893  8b1487               MOV EDX,dword ptr [EDI + EAX*0x4]
10003896  85d2                 TEST EDX,EDX
10003898  7508                 JNZ 0x100038a2
1000389a  895918               MOV dword ptr [ECX + 0x18],EBX
1000389d  8b4170               MOV EAX,dword ptr [ECX + 0x70]
100038a0  8b10                 MOV EDX,dword ptr [EAX]
100038a2  32db                 XOR BL,BL
100038a4  8bf2                 MOV ESI,EDX
100038a6  8a06                 MOV AL,byte ptr [ESI]
100038a8  46                   INC ESI
100038a9  84c0                 TEST AL,AL
100038ab  740b                 JZ 0x100038b8
100038ad  3c25                 CMP AL,0x25
100038af  75f5                 JNZ 0x100038a6
100038b1  803e73               CMP byte ptr [ESI],0x73
100038b4  7502                 JNZ 0x100038b8
100038b6  b301                 MOV BL,0x1
100038b8  84db                 TEST BL,BL
100038ba  7413                 JZ 0x100038cf
100038bc  83c118               ADD ECX,0x18
100038bf  51                   PUSH ECX
100038c0  52                   PUSH EDX
100038c1  ff74241c             PUSH dword ptr [ESP + 0x1c]
100038c5  e8661a0000           CALL 0x10005330
100038ca  83c40c               ADD ESP,0xc
100038cd  eb25                 JMP 0x100038f4
100038cf  ff7134               PUSH dword ptr [ECX + 0x34]
100038d2  ff7130               PUSH dword ptr [ECX + 0x30]
100038d5  ff712c               PUSH dword ptr [ECX + 0x2c]
100038d8  ff7128               PUSH dword ptr [ECX + 0x28]
100038db  ff7124               PUSH dword ptr [ECX + 0x24]
100038de  ff7120               PUSH dword ptr [ECX + 0x20]
100038e1  ff711c               PUSH dword ptr [ECX + 0x1c]
100038e4  ff7118               PUSH dword ptr [ECX + 0x18]
100038e7  52                   PUSH EDX
100038e8  ff742438             PUSH dword ptr [ESP + 0x38]
100038ec  e83f1a0000           CALL 0x10005330
100038f1  83c428               ADD ESP,0x28
100038f4  5f                   POP EDI
100038f5  5e                   POP ESI
100038f6  5b                   POP EBX
100038f7  c3                   RET

; ==== FUNCTION FUN_100038f8 entry=100038f8 sig=undefined __cdecl FUN_100038f8(int * param_1)
100038f8  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100038fc  33d2                 XOR EDX,EDX
100038fe  8b08                 MOV ECX,dword ptr [EAX]
10003900  89516c               MOV dword ptr [ECX + 0x6c],EDX
10003903  8b08                 MOV ECX,dword ptr [EAX]
10003905  895114               MOV dword ptr [ECX + 0x14],EDX
10003908  c3                   RET

; ==== FUNCTION FUN_10003909 entry=10003909 sig=undefined4 __cdecl FUN_10003909(int * param_1, undefined4 param_2, undefined4 param_3)
10003909  55                   PUSH EBP
1000390a  8bec                 MOV EBP,ESP
1000390c  83ec04               SUB ESP,0x4
1000390f  8d45fc               LEA EAX,[EBP + -0x4]
10003912  50                   PUSH EAX
10003913  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003916  ff7510               PUSH dword ptr [EBP + 0x10]
10003919  ff750c               PUSH dword ptr [EBP + 0xc]
1000391c  50                   PUSH EAX
1000391d  8b00                 MOV EAX,dword ptr [EAX]
1000391f  ff5014               CALL dword ptr [EAX + 0x14]
10003922  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003925  8be5                 MOV ESP,EBP
10003927  5d                   POP EBP
10003928  c3                   RET

; ==== FUNCTION FUN_10003929 entry=10003929 sig=undefined4 __cdecl FUN_10003929(int * param_1, undefined4 param_2, undefined4 param_3)
10003929  55                   PUSH EBP
1000392a  8bec                 MOV EBP,ESP
1000392c  83ec04               SUB ESP,0x4
1000392f  8d45fc               LEA EAX,[EBP + -0x4]
10003932  50                   PUSH EAX
10003933  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003936  ff7510               PUSH dword ptr [EBP + 0x10]
10003939  ff750c               PUSH dword ptr [EBP + 0xc]
1000393c  50                   PUSH EAX
1000393d  8b00                 MOV EAX,dword ptr [EAX]
1000393f  ff501c               CALL dword ptr [EAX + 0x1c]
10003942  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003945  8be5                 MOV ESP,EBP
10003947  5d                   POP EBP
10003948  c3                   RET

; ==== FUNCTION FUN_10003949 entry=10003949 sig=undefined __cdecl FUN_10003949(int * param_1)
10003949  55                   PUSH EBP
1000394a  8bec                 MOV EBP,ESP
1000394c  83ec08               SUB ESP,0x8
1000394f  53                   PUSH EBX
10003950  56                   PUSH ESI
10003951  57                   PUSH EDI
10003952  33db                 XOR EBX,EBX
10003954  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10003957  57                   PUSH EDI
10003958  895f04               MOV dword ptr [EDI + 0x4],EBX
1000395b  e8900c0000           CALL 0x100045f0
10003960  83c404               ADD ESP,0x4
10003963  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003966  6a50                 PUSH 0x50
10003968  57                   PUSH EDI
10003969  e8380b0000           CALL 0x100044a6
1000396e  83c408               ADD ESP,0x8
10003971  8bf0                 MOV ESI,EAX
10003973  85f6                 TEST ESI,ESI
10003975  751f                 JNZ 0x10003996
10003977  57                   PUSH EDI
10003978  e8790c0000           CALL 0x100045f6
1000397d  83c404               ADD ESP,0x4
10003980  8b07                 MOV EAX,dword ptr [EDI]
10003982  c740140b000000       MOV dword ptr [EAX + 0x14],0xb
10003989  8b07                 MOV EAX,dword ptr [EDI]
1000398b  57                   PUSH EDI
1000398c  895818               MOV dword ptr [EAX + 0x18],EBX
1000398f  8b07                 MOV EAX,dword ptr [EDI]
10003991  ff10                 CALL dword ptr [EAX]
10003993  83c404               ADD ESP,0x4
10003996  c706693a0010         MOV dword ptr [ESI],0x10003a69
1000399c  c746049b3b0010       MOV dword ptr [ESI + 0x4],0x10003b9b
100039a3  c74608533c0010       MOV dword ptr [ESI + 0x8],0x10003c53
100039aa  c7460cf33c0010       MOV dword ptr [ESI + 0xc],0x10003cf3
100039b1  c746109d3d0010       MOV dword ptr [ESI + 0x10],0x10003d9d
100039b8  c74614003e0010       MOV dword ptr [ESI + 0x14],0x10003e00
100039bf  c74618633e0010       MOV dword ptr [ESI + 0x18],0x10003e63
100039c6  c7461cee3f0010       MOV dword ptr [ESI + 0x1c],0x10003fee
100039cd  c74620ae410010       MOV dword ptr [ESI + 0x20],0x100041ae
100039d4  8d4e34               LEA ECX,[ESI + 0x34]
100039d7  33d2                 XOR EDX,EDX
100039d9  c7462473430010       MOV dword ptr [ESI + 0x24],0x10004373
100039e0  c746286d440010       MOV dword ptr [ESI + 0x28],0x1000446d
100039e7  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100039ea  89462c               MOV dword ptr [ESI + 0x2c],EAX
100039ed  b801000000           MOV EAX,0x1
100039f2  8911                 MOV dword ptr [ECX],EDX
100039f4  83e904               SUB ECX,0x4
100039f7  48                   DEC EAX
100039f8  89510c               MOV dword ptr [ECX + 0xc],EDX
100039fb  79f5                 JNS 0x100039f2
100039fd  33db                 XOR EBX,EBX
100039ff  68b0f30010           PUSH 0x1000f3b0
10003a04  895e40               MOV dword ptr [ESI + 0x40],EBX
10003a07  895e44               MOV dword ptr [ESI + 0x44],EBX
10003a0a  c7464850000000       MOV dword ptr [ESI + 0x48],0x50
10003a11  897704               MOV dword ptr [EDI + 0x4],ESI
10003a14  e8d7190000           CALL 0x100053f0
10003a19  83c404               ADD ESP,0x4
10003a1c  85c0                 TEST EAX,EAX
10003a1e  7442                 JZ 0x10003a62
10003a20  8d4dff               LEA ECX,[EBP + -0x1]
10003a23  8d55f8               LEA EDX,[EBP + -0x8]
10003a26  c645ff78             MOV byte ptr [EBP + -0x1],0x78
10003a2a  51                   PUSH ECX
10003a2b  52                   PUSH EDX
10003a2c  68a8f30010           PUSH 0x1000f3a8
10003a31  50                   PUSH EAX
10003a32  e869190000           CALL 0x100053a0
10003a37  83c410               ADD ESP,0x10
10003a3a  85c0                 TEST EAX,EAX
10003a3c  7e24                 JLE 0x10003a62
10003a3e  807dff6d             CMP byte ptr [EBP + -0x1],0x6d
10003a42  7406                 JZ 0x10003a4a
10003a44  807dff4d             CMP byte ptr [EBP + -0x1],0x4d
10003a48  750c                 JNZ 0x10003a56
10003a4a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003a4d  69c0e8030000         IMUL EAX,EAX,0x3e8
10003a53  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003a56  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003a59  69c0e8030000         IMUL EAX,EAX,0x3e8
10003a5f  89462c               MOV dword ptr [ESI + 0x2c],EAX
10003a62  5f                   POP EDI
10003a63  5e                   POP ESI
10003a64  5b                   POP EBX
10003a65  8be5                 MOV ESP,EBP
10003a67  5d                   POP EBP
10003a68  c3                   RET

; ==== FUNCTION FUN_10003a69 entry=10003a69 sig=int __cdecl FUN_10003a69(int * param_1, int param_2, uint param_3)
10003a69  83ec0c               SUB ESP,0xc
10003a6c  53                   PUSH EBX
10003a6d  56                   PUSH ESI
10003a6e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10003a72  57                   PUSH EDI
10003a73  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
10003a77  55                   PUSH EBP
10003a78  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003a7b  81ffe0ff0000         CMP EDI,0xffe0
10003a81  89442414             MOV dword ptr [ESP + 0x14],EAX
10003a85  761a                 JBE 0x10003aa1
10003a87  8b06                 MOV EAX,dword ptr [ESI]
10003a89  56                   PUSH ESI
10003a8a  c740140b000000       MOV dword ptr [EAX + 0x14],0xb
10003a91  8b06                 MOV EAX,dword ptr [ESI]
10003a93  c7401801000000       MOV dword ptr [EAX + 0x18],0x1
10003a9a  8b06                 MOV EAX,dword ptr [ESI]
10003a9c  ff10                 CALL dword ptr [EAX]
10003a9e  83c404               ADD ESP,0x4
10003aa1  8bc7                 MOV EAX,EDI
10003aa3  83e007               AND EAX,0x7
10003aa6  7405                 JZ 0x10003aad
10003aa8  2bf8                 SUB EDI,EAX
10003aaa  83c708               ADD EDI,0x8
10003aad  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10003ab1  85db                 TEST EBX,EBX
10003ab3  7c05                 JL 0x10003aba
10003ab5  83fb02               CMP EBX,0x2
10003ab8  7c16                 JL 0x10003ad0
10003aba  8b06                 MOV EAX,dword ptr [ESI]
10003abc  56                   PUSH ESI
10003abd  c7401404000000       MOV dword ptr [EAX + 0x14],0x4
10003ac4  8b06                 MOV EAX,dword ptr [ESI]
10003ac6  895818               MOV dword ptr [EAX + 0x18],EBX
10003ac9  8b06                 MOV EAX,dword ptr [ESI]
10003acb  ff10                 CALL dword ptr [EAX]
10003acd  83c404               ADD ESP,0x4
10003ad0  33ed                 XOR EBP,EBP
10003ad2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003ad6  8d4c9830             LEA ECX,[EAX + EBX*0x4 + 0x30]
10003ada  894c2418             MOV dword ptr [ESP + 0x18],ECX
10003ade  8b09                 MOV ECX,dword ptr [ECX]
10003ae0  85c9                 TEST ECX,ECX
10003ae2  7415                 JZ 0x10003af9
10003ae4  397908               CMP dword ptr [ECX + 0x8],EDI
10003ae7  7308                 JNC 0x10003af1
10003ae9  8be9                 MOV EBP,ECX
10003aeb  8b09                 MOV ECX,dword ptr [ECX]
10003aed  85c9                 TEST ECX,ECX
10003aef  75f3                 JNZ 0x10003ae4
10003af1  85c9                 TEST ECX,ECX
10003af3  0f858b000000         JNZ 0x10003b84
10003af9  8d4710               LEA EAX,[EDI + 0x10]
10003afc  85ed                 TEST EBP,EBP
10003afe  89442410             MOV dword ptr [ESP + 0x10],EAX
10003b02  7509                 JNZ 0x10003b0d
10003b04  8b1c9d08d80010       MOV EBX,dword ptr [EBX*0x4 + 0x1000d808]
10003b0b  eb07                 JMP 0x10003b14
10003b0d  8b1c9d10d80010       MOV EBX,dword ptr [EBX*0x4 + 0x1000d810]
10003b14  b8f0ff0000           MOV EAX,0xfff0
10003b19  2b442410             SUB EAX,dword ptr [ESP + 0x10]
10003b1d  3bd8                 CMP EBX,EAX
10003b1f  7602                 JBE 0x10003b23
10003b21  8bd8                 MOV EBX,EAX
10003b23  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003b27  03c3                 ADD EAX,EBX
10003b29  50                   PUSH EAX
10003b2a  56                   PUSH ESI
10003b2b  e876090000           CALL 0x100044a6
10003b30  83c408               ADD ESP,0x8
10003b33  8bc8                 MOV ECX,EAX
10003b35  85c9                 TEST ECX,ECX
10003b37  7523                 JNZ 0x10003b5c
10003b39  d1eb                 SHR EBX,0x1
10003b3b  83fb32               CMP EBX,0x32
10003b3e  73e3                 JNC 0x10003b23
10003b40  8b06                 MOV EAX,dword ptr [ESI]
10003b42  56                   PUSH ESI
10003b43  c740140b000000       MOV dword ptr [EAX + 0x14],0xb
10003b4a  8b06                 MOV EAX,dword ptr [ESI]
10003b4c  c7401802000000       MOV dword ptr [EAX + 0x18],0x2
10003b53  8b06                 MOV EAX,dword ptr [ESI]
10003b55  ff10                 CALL dword ptr [EAX]
10003b57  83c404               ADD ESP,0x4
10003b5a  ebc7                 JMP 0x10003b23
10003b5c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003b60  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003b64  03d3                 ADD EDX,EBX
10003b66  03df                 ADD EBX,EDI
10003b68  015048               ADD dword ptr [EAX + 0x48],EDX
10003b6b  33d2                 XOR EDX,EDX
10003b6d  8911                 MOV dword ptr [ECX],EDX
10003b6f  85ed                 TEST EBP,EBP
10003b71  895104               MOV dword ptr [ECX + 0x4],EDX
10003b74  895908               MOV dword ptr [ECX + 0x8],EBX
10003b77  7508                 JNZ 0x10003b81
10003b79  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003b7d  8908                 MOV dword ptr [EAX],ECX
10003b7f  eb03                 JMP 0x10003b84
10003b81  894d00               MOV dword ptr [EBP],ECX
10003b84  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10003b87  5d                   POP EBP
10003b88  8d440a10             LEA EAX,[EDX + ECX*0x1 + 0x10]
10003b8c  03d7                 ADD EDX,EDI
10003b8e  895104               MOV dword ptr [ECX + 0x4],EDX
10003b91  297908               SUB dword ptr [ECX + 0x8],EDI
10003b94  5f                   POP EDI
10003b95  5e                   POP ESI
10003b96  5b                   POP EBX
10003b97  83c40c               ADD ESP,0xc
10003b9a  c3                   RET

; ==== FUNCTION FUN_10003b9b entry=10003b9b sig=undefined4 * __cdecl FUN_10003b9b(int * param_1, int param_2, uint param_3)
10003b9b  53                   PUSH EBX
10003b9c  56                   PUSH ESI
10003b9d  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003ba1  57                   PUSH EDI
10003ba2  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10003ba6  55                   PUSH EBP
10003ba7  8b6e04               MOV EBP,dword ptr [ESI + 0x4]
10003baa  81fbe0ff0000         CMP EBX,0xffe0
10003bb0  761a                 JBE 0x10003bcc
10003bb2  8b06                 MOV EAX,dword ptr [ESI]
10003bb4  56                   PUSH ESI
10003bb5  c740140b000000       MOV dword ptr [EAX + 0x14],0xb
10003bbc  8b06                 MOV EAX,dword ptr [ESI]
10003bbe  c7401803000000       MOV dword ptr [EAX + 0x18],0x3
10003bc5  8b06                 MOV EAX,dword ptr [ESI]
10003bc7  ff10                 CALL dword ptr [EAX]
10003bc9  83c404               ADD ESP,0x4
10003bcc  8bc3                 MOV EAX,EBX
10003bce  83e007               AND EAX,0x7
10003bd1  7405                 JZ 0x10003bd8
10003bd3  2bd8                 SUB EBX,EAX
10003bd5  83c308               ADD EBX,0x8
10003bd8  837c241800           CMP dword ptr [ESP + 0x18],0x0
10003bdd  7c07                 JL 0x10003be6
10003bdf  837c241802           CMP dword ptr [ESP + 0x18],0x2
10003be4  7c1a                 JL 0x10003c00
10003be6  8b06                 MOV EAX,dword ptr [ESI]
10003be8  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003bec  c7401404000000       MOV dword ptr [EAX + 0x14],0x4
10003bf3  8b06                 MOV EAX,dword ptr [ESI]
10003bf5  56                   PUSH ESI
10003bf6  894818               MOV dword ptr [EAX + 0x18],ECX
10003bf9  8b06                 MOV EAX,dword ptr [ESI]
10003bfb  ff10                 CALL dword ptr [EAX]
10003bfd  83c404               ADD ESP,0x4
10003c00  8d4310               LEA EAX,[EBX + 0x10]
10003c03  50                   PUSH EAX
10003c04  56                   PUSH ESI
10003c05  e8b6080000           CALL 0x100044c0
10003c0a  83c408               ADD ESP,0x8
10003c0d  8bf8                 MOV EDI,EAX
10003c0f  85ff                 TEST EDI,EDI
10003c11  751a                 JNZ 0x10003c2d
10003c13  8b06                 MOV EAX,dword ptr [ESI]
10003c15  56                   PUSH ESI
10003c16  c740140b000000       MOV dword ptr [EAX + 0x14],0xb
10003c1d  8b06                 MOV EAX,dword ptr [ESI]
10003c1f  c7401804000000       MOV dword ptr [EAX + 0x18],0x4
10003c26  8b06                 MOV EAX,dword ptr [ESI]
10003c28  ff10                 CALL dword ptr [EAX]
10003c2a  83c404               ADD ESP,0x4
10003c2d  8d4310               LEA EAX,[EBX + 0x10]
10003c30  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003c34  014548               ADD dword ptr [EBP + 0x48],EAX
10003c37  8d4c8d38             LEA ECX,[EBP + ECX*0x4 + 0x38]
10003c3b  5d                   POP EBP
10003c3c  8b01                 MOV EAX,dword ptr [ECX]
10003c3e  8907                 MOV dword ptr [EDI],EAX
10003c40  8d4710               LEA EAX,[EDI + 0x10]
10003c43  895f04               MOV dword ptr [EDI + 0x4],EBX
10003c46  c7470800000000       MOV dword ptr [EDI + 0x8],0x0
10003c4d  8939                 MOV dword ptr [ECX],EDI
10003c4f  5f                   POP EDI
10003c50  5e                   POP ESI
10003c51  5b                   POP EBX
10003c52  c3                   RET

; ==== FUNCTION FUN_10003c53 entry=10003c53 sig=int __cdecl FUN_10003c53(int * param_1, int param_2, uint param_3, uint param_4)
10003c53  55                   PUSH EBP
10003c54  8bec                 MOV EBP,ESP
10003c56  83ec04               SUB ESP,0x4
10003c59  b8e0ff0000           MOV EAX,0xffe0
10003c5e  2bd2                 SUB EDX,EDX
10003c60  f77510               DIV dword ptr [EBP + 0x10]
10003c63  53                   PUSH EBX
10003c64  56                   PUSH ESI
10003c65  57                   PUSH EDI
10003c66  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10003c69  8bf8                 MOV EDI,EAX
10003c6b  8b5e04               MOV EBX,dword ptr [ESI + 0x4]
10003c6e  85ff                 TEST EDI,EDI
10003c70  7f11                 JG 0x10003c83
10003c72  8b06                 MOV EAX,dword ptr [ESI]
10003c74  56                   PUSH ESI
10003c75  c7401411000000       MOV dword ptr [EAX + 0x14],0x11
10003c7c  8b06                 MOV EAX,dword ptr [ESI]
10003c7e  ff10                 CALL dword ptr [EAX]
10003c80  83c404               ADD ESP,0x4
10003c83  397d14               CMP dword ptr [EBP + 0x14],EDI
10003c86  7f03                 JG 0x10003c8b
10003c88  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10003c8b  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10003c8e  897b4c               MOV dword ptr [EBX + 0x4c],EDI
10003c91  c1e002               SHL EAX,0x2
10003c94  33db                 XOR EBX,EBX
10003c96  50                   PUSH EAX
10003c97  ff750c               PUSH dword ptr [EBP + 0xc]
10003c9a  56                   PUSH ESI
10003c9b  e8c9fdffff           CALL 0x10003a69
10003ca0  83c40c               ADD ESP,0xc
10003ca3  8945fc               MOV dword ptr [EBP + -0x4],EAX
10003ca6  395d14               CMP dword ptr [EBP + 0x14],EBX
10003ca9  743e                 JZ 0x10003ce9
10003cab  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10003cae  2bc3                 SUB EAX,EBX
10003cb0  3bc7                 CMP EAX,EDI
10003cb2  7202                 JC 0x10003cb6
10003cb4  8bc7                 MOV EAX,EDI
10003cb6  8bf8                 MOV EDI,EAX
10003cb8  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003cbb  0fafc7               IMUL EAX,EDI
10003cbe  50                   PUSH EAX
10003cbf  ff750c               PUSH dword ptr [EBP + 0xc]
10003cc2  56                   PUSH ESI
10003cc3  e8d3feffff           CALL 0x10003b9b
10003cc8  83c40c               ADD ESP,0xc
10003ccb  8bcf                 MOV ECX,EDI
10003ccd  85ff                 TEST EDI,EDI
10003ccf  7413                 JZ 0x10003ce4
10003cd1  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10003cd4  8d149a               LEA EDX,[EDX + EBX*0x4]
10003cd7  03df                 ADD EBX,EDI
10003cd9  8902                 MOV dword ptr [EDX],EAX
10003cdb  83c204               ADD EDX,0x4
10003cde  034510               ADD EAX,dword ptr [EBP + 0x10]
10003ce1  49                   DEC ECX
10003ce2  75f5                 JNZ 0x10003cd9
10003ce4  395d14               CMP dword ptr [EBP + 0x14],EBX
10003ce7  77c2                 JA 0x10003cab
10003ce9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003cec  5f                   POP EDI
10003ced  5e                   POP ESI
10003cee  5b                   POP EBX
10003cef  8be5                 MOV ESP,EBP
10003cf1  5d                   POP EBP
10003cf2  c3                   RET

; ==== FUNCTION FUN_10003cf3 entry=10003cf3 sig=int __cdecl FUN_10003cf3(int * param_1, int param_2, int param_3, uint param_4)
10003cf3  55                   PUSH EBP
10003cf4  8bec                 MOV EBP,ESP
10003cf6  83ec08               SUB ESP,0x8
10003cf9  53                   PUSH EBX
10003cfa  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003cfd  c1e007               SHL EAX,0x7
10003d00  56                   PUSH ESI
10003d01  57                   PUSH EDI
10003d02  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10003d05  2bd2                 SUB EDX,EDX
10003d07  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003d0a  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10003d0d  b8e0ff0000           MOV EAX,0xffe0
10003d12  f775f8               DIV dword ptr [EBP + -0x8]
10003d15  8bd8                 MOV EBX,EAX
10003d17  85db                 TEST EBX,EBX
10003d19  7f11                 JG 0x10003d2c
10003d1b  8b06                 MOV EAX,dword ptr [ESI]
10003d1d  56                   PUSH ESI
10003d1e  c7401411000000       MOV dword ptr [EAX + 0x14],0x11
10003d25  8b06                 MOV EAX,dword ptr [ESI]
10003d27  ff10                 CALL dword ptr [EAX]
10003d29  83c404               ADD ESP,0x4
10003d2c  3b5d14               CMP EBX,dword ptr [EBP + 0x14]
10003d2f  7c03                 JL 0x10003d34
10003d31  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
10003d34  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10003d37  895f4c               MOV dword ptr [EDI + 0x4c],EBX
10003d3a  c1e002               SHL EAX,0x2
10003d3d  33ff                 XOR EDI,EDI
10003d3f  50                   PUSH EAX
10003d40  ff750c               PUSH dword ptr [EBP + 0xc]
10003d43  56                   PUSH ESI
10003d44  e820fdffff           CALL 0x10003a69
10003d49  83c40c               ADD ESP,0xc
10003d4c  8945fc               MOV dword ptr [EBP + -0x4],EAX
10003d4f  397d14               CMP dword ptr [EBP + 0x14],EDI
10003d52  743f                 JZ 0x10003d93
10003d54  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10003d57  2bc7                 SUB EAX,EDI
10003d59  3bc3                 CMP EAX,EBX
10003d5b  7202                 JC 0x10003d5f
10003d5d  8bc3                 MOV EAX,EBX
10003d5f  8bd8                 MOV EBX,EAX
10003d61  0faf4510             IMUL EAX,dword ptr [EBP + 0x10]
10003d65  c1e007               SHL EAX,0x7
10003d68  50                   PUSH EAX
10003d69  ff750c               PUSH dword ptr [EBP + 0xc]
10003d6c  56                   PUSH ESI
10003d6d  e829feffff           CALL 0x10003b9b
10003d72  83c40c               ADD ESP,0xc
10003d75  8bd3                 MOV EDX,EBX
10003d77  85db                 TEST EBX,EBX
10003d79  7413                 JZ 0x10003d8e
10003d7b  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10003d7e  8d0cb9               LEA ECX,[ECX + EDI*0x4]
10003d81  03fb                 ADD EDI,EBX
10003d83  8901                 MOV dword ptr [ECX],EAX
10003d85  83c104               ADD ECX,0x4
10003d88  0345f8               ADD EAX,dword ptr [EBP + -0x8]
10003d8b  4a                   DEC EDX
10003d8c  75f5                 JNZ 0x10003d83
10003d8e  3b7d14               CMP EDI,dword ptr [EBP + 0x14]
10003d91  72c1                 JC 0x10003d54
10003d93  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003d96  5f                   POP EDI
10003d97  5e                   POP ESI
10003d98  5b                   POP EBX
10003d99  8be5                 MOV ESP,EBP
10003d9b  5d                   POP EBP
10003d9c  c3                   RET

; ==== FUNCTION FUN_10003d9d entry=10003d9d sig=undefined __cdecl FUN_10003d9d(int * param_1, int param_2, undefined1 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
10003d9d  55                   PUSH EBP
10003d9e  8bec                 MOV EBP,ESP
10003da0  53                   PUSH EBX
10003da1  56                   PUSH ESI
10003da2  57                   PUSH EDI
10003da3  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10003da6  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10003da9  83fb01               CMP EBX,0x1
10003dac  8b7704               MOV ESI,dword ptr [EDI + 0x4]
10003daf  7416                 JZ 0x10003dc7
10003db1  8b07                 MOV EAX,dword ptr [EDI]
10003db3  57                   PUSH EDI
10003db4  c7401404000000       MOV dword ptr [EAX + 0x14],0x4
10003dbb  8b07                 MOV EAX,dword ptr [EDI]
10003dbd  895818               MOV dword ptr [EAX + 0x18],EBX
10003dc0  8b07                 MOV EAX,dword ptr [EDI]
10003dc2  ff10                 CALL dword ptr [EAX]
10003dc4  83c404               ADD ESP,0x4
10003dc7  6a7c                 PUSH 0x7c
10003dc9  53                   PUSH EBX
10003dca  57                   PUSH EDI
10003dcb  e899fcffff           CALL 0x10003a69
10003dd0  83c40c               ADD ESP,0xc
10003dd3  33d2                 XOR EDX,EDX
10003dd5  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
10003dd8  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
10003ddb  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
10003dde  8910                 MOV dword ptr [EAX],EDX
10003de0  894804               MOV dword ptr [EAX + 0x4],ECX
10003de3  8a4d10               MOV CL,byte ptr [EBP + 0x10]
10003de6  895808               MOV dword ptr [EAX + 0x8],EBX
10003de9  89780c               MOV dword ptr [EAX + 0xc],EDI
10003dec  5f                   POP EDI
10003ded  884820               MOV byte ptr [EAX + 0x20],CL
10003df0  885022               MOV byte ptr [EAX + 0x22],DL
10003df3  8b5640               MOV EDX,dword ptr [ESI + 0x40]
10003df6  895024               MOV dword ptr [EAX + 0x24],EDX
10003df9  894640               MOV dword ptr [ESI + 0x40],EAX
10003dfc  5e                   POP ESI
10003dfd  5b                   POP EBX
10003dfe  5d                   POP EBP
10003dff  c3                   RET

; ==== FUNCTION FUN_10003e00 entry=10003e00 sig=undefined __cdecl FUN_10003e00(int * param_1, int param_2, undefined1 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
10003e00  55                   PUSH EBP
10003e01  8bec                 MOV EBP,ESP
10003e03  53                   PUSH EBX
10003e04  56                   PUSH ESI
10003e05  57                   PUSH EDI
10003e06  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10003e09  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10003e0c  83fb01               CMP EBX,0x1
10003e0f  8b7704               MOV ESI,dword ptr [EDI + 0x4]
10003e12  7416                 JZ 0x10003e2a
10003e14  8b07                 MOV EAX,dword ptr [EDI]
10003e16  57                   PUSH EDI
10003e17  c7401404000000       MOV dword ptr [EAX + 0x14],0x4
10003e1e  8b07                 MOV EAX,dword ptr [EDI]
10003e20  895818               MOV dword ptr [EAX + 0x18],EBX
10003e23  8b07                 MOV EAX,dword ptr [EDI]
10003e25  ff10                 CALL dword ptr [EAX]
10003e27  83c404               ADD ESP,0x4
10003e2a  6a7c                 PUSH 0x7c
10003e2c  53                   PUSH EBX
10003e2d  57                   PUSH EDI
10003e2e  e836fcffff           CALL 0x10003a69
10003e33  83c40c               ADD ESP,0xc
10003e36  33d2                 XOR EDX,EDX
10003e38  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
10003e3b  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
10003e3e  8b7d1c               MOV EDI,dword ptr [EBP + 0x1c]
10003e41  8910                 MOV dword ptr [EAX],EDX
10003e43  894804               MOV dword ptr [EAX + 0x4],ECX
10003e46  8a4d10               MOV CL,byte ptr [EBP + 0x10]
10003e49  895808               MOV dword ptr [EAX + 0x8],EBX
10003e4c  89780c               MOV dword ptr [EAX + 0xc],EDI
10003e4f  5f                   POP EDI
10003e50  884820               MOV byte ptr [EAX + 0x20],CL
10003e53  885022               MOV byte ptr [EAX + 0x22],DL
10003e56  8b5644               MOV EDX,dword ptr [ESI + 0x44]
10003e59  895024               MOV dword ptr [EAX + 0x24],EDX
10003e5c  894644               MOV dword ptr [ESI + 0x44],EAX
10003e5f  5e                   POP ESI
10003e60  5b                   POP EBX
10003e61  5d                   POP EBP
10003e62  c3                   RET

; ==== FUNCTION FUN_10003e63 entry=10003e63 sig=undefined __cdecl FUN_10003e63(int * param_1)
10003e63  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003e67  83ec04               SUB ESP,0x4
10003e6a  53                   PUSH EBX
10003e6b  56                   PUSH ESI
10003e6c  57                   PUSH EDI
10003e6d  8b7004               MOV ESI,dword ptr [EAX + 0x4]
10003e70  55                   PUSH EBP
10003e71  33ff                 XOR EDI,EDI
10003e73  33db                 XOR EBX,EBX
10003e75  8b4e40               MOV ECX,dword ptr [ESI + 0x40]
10003e78  3bcb                 CMP ECX,EBX
10003e7a  741f                 JZ 0x10003e9b
10003e7c  833900               CMP dword ptr [ECX],0x0
10003e7f  7513                 JNZ 0x10003e94
10003e81  8b5108               MOV EDX,dword ptr [ECX + 0x8]
10003e84  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10003e87  0fafc2               IMUL EAX,EDX
10003e8a  03f8                 ADD EDI,EAX
10003e8c  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10003e8f  0fafc2               IMUL EAX,EDX
10003e92  03d8                 ADD EBX,EAX
10003e94  8b4924               MOV ECX,dword ptr [ECX + 0x24]
10003e97  85c9                 TEST ECX,ECX
10003e99  75e1                 JNZ 0x10003e7c
10003e9b  8b4e44               MOV ECX,dword ptr [ESI + 0x44]
10003e9e  85c9                 TEST ECX,ECX
10003ea0  7425                 JZ 0x10003ec7
10003ea2  833900               CMP dword ptr [ECX],0x0
10003ea5  7519                 JNZ 0x10003ec0
10003ea7  8b5108               MOV EDX,dword ptr [ECX + 0x8]
10003eaa  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10003ead  0fafc2               IMUL EAX,EDX
10003eb0  c1e007               SHL EAX,0x7
10003eb3  03f8                 ADD EDI,EAX
10003eb5  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10003eb8  0fafc2               IMUL EAX,EDX
10003ebb  c1e007               SHL EAX,0x7
10003ebe  03d8                 ADD EBX,EAX
10003ec0  8b4924               MOV ECX,dword ptr [ECX + 0x24]
10003ec3  85c9                 TEST ECX,ECX
10003ec5  75db                 JNZ 0x10003ea2
10003ec7  85ff                 TEST EDI,EDI
10003ec9  0f8e17010000         JLE 0x10003fe6
10003ecf  ff7648               PUSH dword ptr [ESI + 0x48]
10003ed2  53                   PUSH EBX
10003ed3  57                   PUSH EDI
10003ed4  ff742424             PUSH dword ptr [ESP + 0x24]
10003ed8  e8fd050000           CALL 0x100044da
10003edd  83c410               ADD ESP,0x10
10003ee0  3bd8                 CMP EBX,EAX
10003ee2  7f07                 JG 0x10003eeb
10003ee4  bf00ca9a3b           MOV EDI,0x3b9aca00
10003ee9  eb0e                 JMP 0x10003ef9
10003eeb  99                   CDQ
10003eec  f7ff                 IDIV EDI
10003eee  8bf8                 MOV EDI,EAX
10003ef0  85ff                 TEST EDI,EDI
10003ef2  7f05                 JG 0x10003ef9
10003ef4  bf01000000           MOV EDI,0x1
10003ef9  8b6e40               MOV EBP,dword ptr [ESI + 0x40]
10003efc  85ed                 TEST EBP,EBP
10003efe  746e                 JZ 0x10003f6e
10003f00  33db                 XOR EBX,EBX
10003f02  395d00               CMP dword ptr [EBP],EBX
10003f05  7560                 JNZ 0x10003f67
10003f07  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10003f0a  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10003f0d  48                   DEC EAX
10003f0e  2bd2                 SUB EDX,EDX
10003f10  f7f1                 DIV ECX
10003f12  40                   INC EAX
10003f13  3bc7                 CMP EAX,EDI
10003f15  7f08                 JG 0x10003f1f
10003f17  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10003f1a  894510               MOV dword ptr [EBP + 0x10],EAX
10003f1d  eb22                 JMP 0x10003f41
10003f1f  0fafcf               IMUL ECX,EDI
10003f22  894d10               MOV dword ptr [EBP + 0x10],ECX
10003f25  8d4d28               LEA ECX,[EBP + 0x28]
10003f28  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003f2b  0faf4504             IMUL EAX,dword ptr [EBP + 0x4]
10003f2f  50                   PUSH EAX
10003f30  51                   PUSH ECX
10003f31  ff742420             PUSH dword ptr [ESP + 0x20]
10003f35  e8af050000           CALL 0x100044e9
10003f3a  c6452201             MOV byte ptr [EBP + 0x22],0x1
10003f3e  83c40c               ADD ESP,0xc
10003f41  ff7510               PUSH dword ptr [EBP + 0x10]
10003f44  ff7508               PUSH dword ptr [EBP + 0x8]
10003f47  6a01                 PUSH 0x1
10003f49  ff742424             PUSH dword ptr [ESP + 0x24]
10003f4d  e801fdffff           CALL 0x10003c53
10003f52  83c410               ADD ESP,0x10
10003f55  894500               MOV dword ptr [EBP],EAX
10003f58  8b4e4c               MOV ECX,dword ptr [ESI + 0x4c]
10003f5b  894d14               MOV dword ptr [EBP + 0x14],ECX
10003f5e  895d18               MOV dword ptr [EBP + 0x18],EBX
10003f61  895d1c               MOV dword ptr [EBP + 0x1c],EBX
10003f64  885d21               MOV byte ptr [EBP + 0x21],BL
10003f67  8b6d24               MOV EBP,dword ptr [EBP + 0x24]
10003f6a  85ed                 TEST EBP,EBP
10003f6c  7594                 JNZ 0x10003f02
10003f6e  8b6e44               MOV EBP,dword ptr [ESI + 0x44]
10003f71  85ed                 TEST EBP,EBP
10003f73  7471                 JZ 0x10003fe6
10003f75  33db                 XOR EBX,EBX
10003f77  395d00               CMP dword ptr [EBP],EBX
10003f7a  7563                 JNZ 0x10003fdf
10003f7c  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10003f7f  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10003f82  48                   DEC EAX
10003f83  2bd2                 SUB EDX,EDX
10003f85  f7f1                 DIV ECX
10003f87  40                   INC EAX
10003f88  3bc7                 CMP EAX,EDI
10003f8a  7f08                 JG 0x10003f94
10003f8c  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10003f8f  894510               MOV dword ptr [EBP + 0x10],EAX
10003f92  eb25                 JMP 0x10003fb9
10003f94  0fafcf               IMUL ECX,EDI
10003f97  894d10               MOV dword ptr [EBP + 0x10],ECX
10003f9a  8d4d28               LEA ECX,[EBP + 0x28]
10003f9d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003fa0  0faf4504             IMUL EAX,dword ptr [EBP + 0x4]
10003fa4  c1e007               SHL EAX,0x7
10003fa7  50                   PUSH EAX
10003fa8  51                   PUSH ECX
10003fa9  ff742420             PUSH dword ptr [ESP + 0x20]
10003fad  e837050000           CALL 0x100044e9
10003fb2  c6452201             MOV byte ptr [EBP + 0x22],0x1
10003fb6  83c40c               ADD ESP,0xc
10003fb9  ff7510               PUSH dword ptr [EBP + 0x10]
10003fbc  ff7508               PUSH dword ptr [EBP + 0x8]
10003fbf  6a01                 PUSH 0x1
10003fc1  ff742424             PUSH dword ptr [ESP + 0x24]
10003fc5  e829fdffff           CALL 0x10003cf3
10003fca  83c410               ADD ESP,0x10
10003fcd  894500               MOV dword ptr [EBP],EAX
10003fd0  8b4e4c               MOV ECX,dword ptr [ESI + 0x4c]
10003fd3  894d14               MOV dword ptr [EBP + 0x14],ECX
10003fd6  895d18               MOV dword ptr [EBP + 0x18],EBX
10003fd9  895d1c               MOV dword ptr [EBP + 0x1c],EBX
10003fdc  885d21               MOV byte ptr [EBP + 0x21],BL
10003fdf  8b6d24               MOV EBP,dword ptr [EBP + 0x24]
10003fe2  85ed                 TEST EBP,EBP
10003fe4  7591                 JNZ 0x10003f77
10003fe6  5d                   POP EBP
10003fe7  5f                   POP EDI
10003fe8  5e                   POP ESI
10003fe9  5b                   POP EBX
10003fea  83c404               ADD ESP,0x4
10003fed  c3                   RET

; ==== FUNCTION FUN_10003fee entry=10003fee sig=int __cdecl FUN_10003fee(int * param_1, int * param_2, uint param_3, uint param_4, char param_5)
10003fee  55                   PUSH EBP
10003fef  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003ff3  8bec                 MOV EBP,ESP
10003ff5  83ec04               SUB ESP,0x4
10003ff8  53                   PUSH EBX
10003ff9  56                   PUSH ESI
10003ffa  57                   PUSH EDI
10003ffb  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10003ffe  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
10004001  03f8                 ADD EDI,EAX
10004003  397e04               CMP dword ptr [ESI + 0x4],EDI
10004006  720a                 JC 0x10004012
10004008  39460c               CMP dword ptr [ESI + 0xc],EAX
1000400b  7205                 JC 0x10004012
1000400d  833e00               CMP dword ptr [ESI],0x0
10004010  7516                 JNZ 0x10004028
10004012  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10004015  53                   PUSH EBX
10004016  8b03                 MOV EAX,dword ptr [EBX]
10004018  c7401406000000       MOV dword ptr [EAX + 0x14],0x6
1000401f  8b03                 MOV EAX,dword ptr [EBX]
10004021  ff10                 CALL dword ptr [EAX]
10004023  83c404               ADD ESP,0x4
10004026  eb03                 JMP 0x1000402b
10004028  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
1000402b  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000402e  394510               CMP dword ptr [EBP + 0x10],EAX
10004031  7209                 JC 0x1000403c
10004033  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
10004036  03c8                 ADD ECX,EAX
10004038  3bcf                 CMP ECX,EDI
1000403a  7352                 JNC 0x1000408e
1000403c  807e2200             CMP byte ptr [ESI + 0x22],0x0
10004040  7511                 JNZ 0x10004053
10004042  8b03                 MOV EAX,dword ptr [EBX]
10004044  53                   PUSH EBX
10004045  c7401410000000       MOV dword ptr [EAX + 0x14],0x10
1000404c  8b03                 MOV EAX,dword ptr [EBX]
1000404e  ff10                 CALL dword ptr [EAX]
10004050  83c404               ADD ESP,0x4
10004053  807e2100             CMP byte ptr [ESI + 0x21],0x0
10004057  7410                 JZ 0x10004069
10004059  6a01                 PUSH 0x1
1000405b  56                   PUSH ESI
1000405c  53                   PUSH EBX
1000405d  e8c6000000           CALL 0x10004128
10004062  c6462100             MOV byte ptr [ESI + 0x21],0x0
10004066  83c40c               ADD ESP,0xc
10004069  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000406c  394e18               CMP dword ptr [ESI + 0x18],ECX
1000406f  7305                 JNC 0x10004076
10004071  894e18               MOV dword ptr [ESI + 0x18],ECX
10004074  eb0c                 JMP 0x10004082
10004076  8bc7                 MOV EAX,EDI
10004078  2b4610               SUB EAX,dword ptr [ESI + 0x10]
1000407b  7902                 JNS 0x1000407f
1000407d  33c0                 XOR EAX,EAX
1000407f  894618               MOV dword ptr [ESI + 0x18],EAX
10004082  6a00                 PUSH 0x0
10004084  56                   PUSH ESI
10004085  53                   PUSH EBX
10004086  e89d000000           CALL 0x10004128
1000408b  83c40c               ADD ESP,0xc
1000408e  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
10004091  3bcf                 CMP ECX,EDI
10004093  7377                 JNC 0x1000410c
10004095  394d10               CMP dword ptr [EBP + 0x10],ECX
10004098  761a                 JBE 0x100040b4
1000409a  807d1800             CMP byte ptr [EBP + 0x18],0x0
1000409e  7411                 JZ 0x100040b1
100040a0  8b03                 MOV EAX,dword ptr [EBX]
100040a2  53                   PUSH EBX
100040a3  c7401406000000       MOV dword ptr [EAX + 0x14],0x6
100040aa  8b03                 MOV EAX,dword ptr [EBX]
100040ac  ff10                 CALL dword ptr [EAX]
100040ae  83c404               ADD ESP,0x4
100040b1  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100040b4  807d1800             CMP byte ptr [EBP + 0x18],0x0
100040b8  7403                 JZ 0x100040bd
100040ba  897e1c               MOV dword ptr [ESI + 0x1c],EDI
100040bd  807e2000             CMP byte ptr [ESI + 0x20],0x0
100040c1  7432                 JZ 0x100040f5
100040c3  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100040c6  8945fc               MOV dword ptr [EBP + -0x4],EAX
100040c9  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100040cc  2bc8                 SUB ECX,EAX
100040ce  2bf8                 SUB EDI,EAX
100040d0  3bcf                 CMP ECX,EDI
100040d2  7338                 JNC 0x1000410c
100040d4  8d1c8d00000000       LEA EBX,[ECX*0x4 + 0x0]
100040db  2bf9                 SUB EDI,ECX
100040dd  8b0e                 MOV ECX,dword ptr [ESI]
100040df  ff75fc               PUSH dword ptr [EBP + -0x4]
100040e2  ff3419               PUSH dword ptr [ECX + EBX*0x1]
100040e5  e80d050000           CALL 0x100045f7
100040ea  83c408               ADD ESP,0x8
100040ed  83c304               ADD EBX,0x4
100040f0  4f                   DEC EDI
100040f1  75ea                 JNZ 0x100040dd
100040f3  eb17                 JMP 0x1000410c
100040f5  807d1800             CMP byte ptr [EBP + 0x18],0x0
100040f9  7517                 JNZ 0x10004112
100040fb  8b03                 MOV EAX,dword ptr [EBX]
100040fd  53                   PUSH EBX
100040fe  c7401406000000       MOV dword ptr [EAX + 0x14],0x6
10004105  8b03                 MOV EAX,dword ptr [EBX]
10004107  ff10                 CALL dword ptr [EAX]
10004109  83c404               ADD ESP,0x4
1000410c  807d1800             CMP byte ptr [EBP + 0x18],0x0
10004110  7404                 JZ 0x10004116
10004112  c6462101             MOV byte ptr [ESI + 0x21],0x1
10004116  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10004119  5f                   POP EDI
1000411a  2b4618               SUB EAX,dword ptr [ESI + 0x18]
1000411d  c1e002               SHL EAX,0x2
10004120  0306                 ADD EAX,dword ptr [ESI]
10004122  5e                   POP ESI
10004123  5b                   POP EBX
10004124  8be5                 MOV ESP,EBP
10004126  5d                   POP EBP
10004127  c3                   RET

; ==== FUNCTION FUN_10004128 entry=10004128 sig=undefined __cdecl FUN_10004128(undefined4 param_1, int * param_2, char param_3)
10004128  55                   PUSH EBP
10004129  8bec                 MOV EBP,ESP
1000412b  83ec08               SUB ESP,0x8
1000412e  53                   PUSH EBX
1000412f  56                   PUSH ESI
10004130  57                   PUSH EDI
10004131  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10004134  33ff                 XOR EDI,EDI
10004136  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004139  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000413c  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000413f  0faf45f8             IMUL EAX,dword ptr [EBP + -0x8]
10004143  8945fc               MOV dword ptr [EBP + -0x4],EAX
10004146  397e10               CMP dword ptr [ESI + 0x10],EDI
10004149  7e5c                 JLE 0x100041a7
1000414b  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
1000414e  8b5e10               MOV EBX,dword ptr [ESI + 0x10]
10004151  03cf                 ADD ECX,EDI
10004153  2bdf                 SUB EBX,EDI
10004155  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10004158  3bd8                 CMP EBX,EAX
1000415a  7c02                 JL 0x1000415e
1000415c  8bd8                 MOV EBX,EAX
1000415e  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10004161  2bc1                 SUB EAX,ECX
10004163  3bd8                 CMP EBX,EAX
10004165  7c02                 JL 0x10004169
10004167  8bd8                 MOV EBX,EAX
10004169  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000416c  2bc1                 SUB EAX,ECX
1000416e  3bd8                 CMP EBX,EAX
10004170  7c02                 JL 0x10004174
10004172  8bd8                 MOV EBX,EAX
10004174  85db                 TEST EBX,EBX
10004176  7e2f                 JLE 0x100041a7
10004178  8d4e28               LEA ECX,[ESI + 0x28]
1000417b  8b16                 MOV EDX,dword ptr [ESI]
1000417d  0faf5df8             IMUL EBX,dword ptr [EBP + -0x8]
10004181  807d1000             CMP byte ptr [EBP + 0x10],0x0
10004185  53                   PUSH EBX
10004186  ff75fc               PUSH dword ptr [EBP + -0x4]
10004189  ff34ba               PUSH dword ptr [EDX + EDI*0x4]
1000418c  51                   PUSH ECX
1000418d  ff7508               PUSH dword ptr [EBP + 0x8]
10004190  7405                 JZ 0x10004197
10004192  ff562c               CALL dword ptr [ESI + 0x2c]
10004195  eb02                 JMP 0x10004199
10004197  ff11                 CALL dword ptr [ECX]
10004199  83c414               ADD ESP,0x14
1000419c  037e14               ADD EDI,dword ptr [ESI + 0x14]
1000419f  015dfc               ADD dword ptr [EBP + -0x4],EBX
100041a2  397e10               CMP dword ptr [ESI + 0x10],EDI
100041a5  7fa4                 JG 0x1000414b
100041a7  5f                   POP EDI
100041a8  5e                   POP ESI
100041a9  5b                   POP EBX
100041aa  8be5                 MOV ESP,EBP
100041ac  5d                   POP EBP
100041ad  c3                   RET

; ==== FUNCTION FUN_100041ae entry=100041ae sig=int __cdecl FUN_100041ae(int * param_1, int * param_2, uint param_3, uint param_4, char param_5)
100041ae  55                   PUSH EBP
100041af  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100041b3  8bec                 MOV EBP,ESP
100041b5  83ec04               SUB ESP,0x4
100041b8  53                   PUSH EBX
100041b9  56                   PUSH ESI
100041ba  57                   PUSH EDI
100041bb  8b750c               MOV ESI,dword ptr [EBP + 0xc]
100041be  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
100041c1  03f8                 ADD EDI,EAX
100041c3  397e04               CMP dword ptr [ESI + 0x4],EDI
100041c6  720a                 JC 0x100041d2
100041c8  39460c               CMP dword ptr [ESI + 0xc],EAX
100041cb  7205                 JC 0x100041d2
100041cd  833e00               CMP dword ptr [ESI],0x0
100041d0  7516                 JNZ 0x100041e8
100041d2  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100041d5  53                   PUSH EBX
100041d6  8b03                 MOV EAX,dword ptr [EBX]
100041d8  c7401406000000       MOV dword ptr [EAX + 0x14],0x6
100041df  8b03                 MOV EAX,dword ptr [EBX]
100041e1  ff10                 CALL dword ptr [EAX]
100041e3  83c404               ADD ESP,0x4
100041e6  eb03                 JMP 0x100041eb
100041e8  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100041eb  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100041ee  394510               CMP dword ptr [EBP + 0x10],EAX
100041f1  7209                 JC 0x100041fc
100041f3  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
100041f6  03c8                 ADD ECX,EAX
100041f8  3bcf                 CMP ECX,EDI
100041fa  7352                 JNC 0x1000424e
100041fc  807e2200             CMP byte ptr [ESI + 0x22],0x0
10004200  7511                 JNZ 0x10004213
10004202  8b03                 MOV EAX,dword ptr [EBX]
10004204  53                   PUSH EBX
10004205  c7401410000000       MOV dword ptr [EAX + 0x14],0x10
1000420c  8b03                 MOV EAX,dword ptr [EBX]
1000420e  ff10                 CALL dword ptr [EAX]
10004210  83c404               ADD ESP,0x4
10004213  807e2100             CMP byte ptr [ESI + 0x21],0x0
10004217  7410                 JZ 0x10004229
10004219  6a01                 PUSH 0x1
1000421b  56                   PUSH ESI
1000421c  53                   PUSH EBX
1000421d  e8c9000000           CALL 0x100042eb
10004222  c6462100             MOV byte ptr [ESI + 0x21],0x0
10004226  83c40c               ADD ESP,0xc
10004229  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000422c  394e18               CMP dword ptr [ESI + 0x18],ECX
1000422f  7305                 JNC 0x10004236
10004231  894e18               MOV dword ptr [ESI + 0x18],ECX
10004234  eb0c                 JMP 0x10004242
10004236  8bc7                 MOV EAX,EDI
10004238  2b4610               SUB EAX,dword ptr [ESI + 0x10]
1000423b  7902                 JNS 0x1000423f
1000423d  33c0                 XOR EAX,EAX
1000423f  894618               MOV dword ptr [ESI + 0x18],EAX
10004242  6a00                 PUSH 0x0
10004244  56                   PUSH ESI
10004245  53                   PUSH EBX
10004246  e8a0000000           CALL 0x100042eb
1000424b  83c40c               ADD ESP,0xc
1000424e  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
10004251  3bf9                 CMP EDI,ECX
10004253  767a                 JBE 0x100042cf
10004255  394d10               CMP dword ptr [EBP + 0x10],ECX
10004258  761a                 JBE 0x10004274
1000425a  807d1800             CMP byte ptr [EBP + 0x18],0x0
1000425e  7411                 JZ 0x10004271
10004260  8b03                 MOV EAX,dword ptr [EBX]
10004262  53                   PUSH EBX
10004263  c7401406000000       MOV dword ptr [EAX + 0x14],0x6
1000426a  8b03                 MOV EAX,dword ptr [EBX]
1000426c  ff10                 CALL dword ptr [EAX]
1000426e  83c404               ADD ESP,0x4
10004271  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004274  807d1800             CMP byte ptr [EBP + 0x18],0x0
10004278  7403                 JZ 0x1000427d
1000427a  897e1c               MOV dword ptr [ESI + 0x1c],EDI
1000427d  807e2000             CMP byte ptr [ESI + 0x20],0x0
10004281  7435                 JZ 0x100042b8
10004283  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004286  c1e007               SHL EAX,0x7
10004289  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000428c  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000428f  2bc8                 SUB ECX,EAX
10004291  2bf8                 SUB EDI,EAX
10004293  3bf9                 CMP EDI,ECX
10004295  7638                 JBE 0x100042cf
10004297  8d1c8d00000000       LEA EBX,[ECX*0x4 + 0x0]
1000429e  2bf9                 SUB EDI,ECX
100042a0  8b0e                 MOV ECX,dword ptr [ESI]
100042a2  ff75fc               PUSH dword ptr [EBP + -0x4]
100042a5  ff3419               PUSH dword ptr [ECX + EBX*0x1]
100042a8  e84a030000           CALL 0x100045f7
100042ad  83c408               ADD ESP,0x8
100042b0  83c304               ADD EBX,0x4
100042b3  4f                   DEC EDI
100042b4  75ea                 JNZ 0x100042a0
100042b6  eb17                 JMP 0x100042cf
100042b8  807d1800             CMP byte ptr [EBP + 0x18],0x0
100042bc  7517                 JNZ 0x100042d5
100042be  8b03                 MOV EAX,dword ptr [EBX]
100042c0  53                   PUSH EBX
100042c1  c7401406000000       MOV dword ptr [EAX + 0x14],0x6
100042c8  8b03                 MOV EAX,dword ptr [EBX]
100042ca  ff10                 CALL dword ptr [EAX]
100042cc  83c404               ADD ESP,0x4
100042cf  807d1800             CMP byte ptr [EBP + 0x18],0x0
100042d3  7404                 JZ 0x100042d9
100042d5  c6462101             MOV byte ptr [ESI + 0x21],0x1
100042d9  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100042dc  5f                   POP EDI
100042dd  2b4618               SUB EAX,dword ptr [ESI + 0x18]
100042e0  c1e002               SHL EAX,0x2
100042e3  0306                 ADD EAX,dword ptr [ESI]
100042e5  5e                   POP ESI
100042e6  5b                   POP EBX
100042e7  8be5                 MOV ESP,EBP
100042e9  5d                   POP EBP
100042ea  c3                   RET

; ==== FUNCTION FUN_100042eb entry=100042eb sig=undefined __cdecl FUN_100042eb(undefined4 param_1, int * param_2, char param_3)
100042eb  83ec04               SUB ESP,0x4
100042ee  53                   PUSH EBX
100042ef  56                   PUSH ESI
100042f0  57                   PUSH EDI
100042f1  55                   PUSH EBP
100042f2  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100042f6  33db                 XOR EBX,EBX
100042f8  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100042fb  8b7718               MOV ESI,dword ptr [EDI + 0x18]
100042fe  c1e007               SHL EAX,0x7
10004301  0faff0               IMUL ESI,EAX
10004304  89442410             MOV dword ptr [ESP + 0x10],EAX
10004308  395f10               CMP dword ptr [EDI + 0x10],EBX
1000430b  7e5e                 JLE 0x1000436b
1000430d  8b5718               MOV EDX,dword ptr [EDI + 0x18]
10004310  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10004313  03d3                 ADD EDX,EBX
10004315  2bcb                 SUB ECX,EBX
10004317  8b4714               MOV EAX,dword ptr [EDI + 0x14]
1000431a  3bc8                 CMP ECX,EAX
1000431c  7c02                 JL 0x10004320
1000431e  8bc8                 MOV ECX,EAX
10004320  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
10004323  2bc2                 SUB EAX,EDX
10004325  3bc8                 CMP ECX,EAX
10004327  7c02                 JL 0x1000432b
10004329  8bc8                 MOV ECX,EAX
1000432b  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000432e  2bc2                 SUB EAX,EDX
10004330  3bc8                 CMP ECX,EAX
10004332  7c02                 JL 0x10004336
10004334  8bc8                 MOV ECX,EAX
10004336  85c9                 TEST ECX,ECX
10004338  7e31                 JLE 0x1000436b
1000433a  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
1000433e  8b07                 MOV EAX,dword ptr [EDI]
10004340  0fafe9               IMUL EBP,ECX
10004343  8d4f28               LEA ECX,[EDI + 0x28]
10004346  55                   PUSH EBP
10004347  807c242400           CMP byte ptr [ESP + 0x24],0x0
1000434c  56                   PUSH ESI
1000434d  ff3498               PUSH dword ptr [EAX + EBX*0x4]
10004350  51                   PUSH ECX
10004351  ff742428             PUSH dword ptr [ESP + 0x28]
10004355  7405                 JZ 0x1000435c
10004357  ff572c               CALL dword ptr [EDI + 0x2c]
1000435a  eb02                 JMP 0x1000435e
1000435c  ff11                 CALL dword ptr [ECX]
1000435e  83c414               ADD ESP,0x14
10004361  03f5                 ADD ESI,EBP
10004363  035f14               ADD EBX,dword ptr [EDI + 0x14]
10004366  395f10               CMP dword ptr [EDI + 0x10],EBX
10004369  7fa2                 JG 0x1000430d
1000436b  5d                   POP EBP
1000436c  5f                   POP EDI
1000436d  5e                   POP ESI
1000436e  5b                   POP EBX
1000436f  83c404               ADD ESP,0x4
10004372  c3                   RET

; ==== FUNCTION FUN_10004373 entry=10004373 sig=undefined __cdecl FUN_10004373(int * param_1, int param_2)
10004373  83ec04               SUB ESP,0x4
10004376  53                   PUSH EBX
10004377  56                   PUSH ESI
10004378  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000437c  57                   PUSH EDI
1000437d  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10004381  55                   PUSH EBP
10004382  85db                 TEST EBX,EBX
10004384  8b7704               MOV ESI,dword ptr [EDI + 0x4]
10004387  7c05                 JL 0x1000438e
10004389  83fb02               CMP EBX,0x2
1000438c  7c16                 JL 0x100043a4
1000438e  8b07                 MOV EAX,dword ptr [EDI]
10004390  57                   PUSH EDI
10004391  c7401404000000       MOV dword ptr [EAX + 0x14],0x4
10004398  8b07                 MOV EAX,dword ptr [EDI]
1000439a  895818               MOV dword ptr [EAX + 0x18],EBX
1000439d  8b07                 MOV EAX,dword ptr [EDI]
1000439f  ff10                 CALL dword ptr [EAX]
100043a1  83c404               ADD ESP,0x4
100043a4  83fb01               CMP EBX,0x1
100043a7  7554                 JNZ 0x100043fd
100043a9  8b6e40               MOV EBP,dword ptr [ESI + 0x40]
100043ac  85ed                 TEST EBP,EBP
100043ae  741c                 JZ 0x100043cc
100043b0  807d2200             CMP byte ptr [EBP + 0x22],0x0
100043b4  740f                 JZ 0x100043c5
100043b6  c6452200             MOV byte ptr [EBP + 0x22],0x0
100043ba  8d4528               LEA EAX,[EBP + 0x28]
100043bd  50                   PUSH EAX
100043be  57                   PUSH EDI
100043bf  ff5530               CALL dword ptr [EBP + 0x30]
100043c2  83c408               ADD ESP,0x8
100043c5  8b6d24               MOV EBP,dword ptr [EBP + 0x24]
100043c8  85ed                 TEST EBP,EBP
100043ca  75e4                 JNZ 0x100043b0
100043cc  c7464000000000       MOV dword ptr [ESI + 0x40],0x0
100043d3  8b6e44               MOV EBP,dword ptr [ESI + 0x44]
100043d6  85ed                 TEST EBP,EBP
100043d8  741c                 JZ 0x100043f6
100043da  807d2200             CMP byte ptr [EBP + 0x22],0x0
100043de  740f                 JZ 0x100043ef
100043e0  c6452200             MOV byte ptr [EBP + 0x22],0x0
100043e4  8d4528               LEA EAX,[EBP + 0x28]
100043e7  50                   PUSH EAX
100043e8  57                   PUSH EDI
100043e9  ff5530               CALL dword ptr [EBP + 0x30]
100043ec  83c408               ADD ESP,0x8
100043ef  8b6d24               MOV EBP,dword ptr [EBP + 0x24]
100043f2  85ed                 TEST EBP,EBP
100043f4  75e4                 JNZ 0x100043da
100043f6  c7464400000000       MOV dword ptr [ESI + 0x44],0x0
100043fd  8b4c9e38             MOV ECX,dword ptr [ESI + EBX*0x4 + 0x38]
10004401  c7449e3800000000     MOV dword ptr [ESI + EBX*0x4 + 0x38],0x0
10004409  85c9                 TEST ECX,ECX
1000440b  7428                 JZ 0x10004435
1000440d  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10004410  8b29                 MOV EBP,dword ptr [ECX]
10004412  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10004415  8d540210             LEA EDX,[EDX + EAX*0x1 + 0x10]
10004419  89542410             MOV dword ptr [ESP + 0x10],EDX
1000441d  52                   PUSH EDX
1000441e  51                   PUSH ECX
1000441f  57                   PUSH EDI
10004420  e8a8000000           CALL 0x100044cd
10004425  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10004429  83c40c               ADD ESP,0xc
1000442c  294e48               SUB dword ptr [ESI + 0x48],ECX
1000442f  8bcd                 MOV ECX,EBP
10004431  85ed                 TEST EBP,EBP
10004433  75d8                 JNZ 0x1000440d
10004435  8b4c9e30             MOV ECX,dword ptr [ESI + EBX*0x4 + 0x30]
10004439  c7449e3000000000     MOV dword ptr [ESI + EBX*0x4 + 0x30],0x0
10004441  85c9                 TEST ECX,ECX
10004443  7420                 JZ 0x10004465
10004445  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10004448  8b19                 MOV EBX,dword ptr [ECX]
1000444a  8b5104               MOV EDX,dword ptr [ECX + 0x4]
1000444d  8d6c0210             LEA EBP,[EDX + EAX*0x1 + 0x10]
10004451  55                   PUSH EBP
10004452  51                   PUSH ECX
10004453  57                   PUSH EDI
10004454  e85a000000           CALL 0x100044b3
10004459  83c40c               ADD ESP,0xc
1000445c  8bcb                 MOV ECX,EBX
1000445e  296e48               SUB dword ptr [ESI + 0x48],EBP
10004461  85db                 TEST EBX,EBX
10004463  75e0                 JNZ 0x10004445
10004465  5d                   POP EBP
10004466  5f                   POP EDI
10004467  5e                   POP ESI
10004468  5b                   POP EBX
10004469  83c404               ADD ESP,0x4
1000446c  c3                   RET

; ==== FUNCTION FUN_1000446d entry=1000446d sig=undefined __cdecl FUN_1000446d(int * param_1)
1000446d  56                   PUSH ESI
1000446e  57                   PUSH EDI
1000446f  be01000000           MOV ESI,0x1
10004474  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10004478  56                   PUSH ESI
10004479  57                   PUSH EDI
1000447a  e8f4feffff           CALL 0x10004373
1000447f  83c408               ADD ESP,0x8
10004482  4e                   DEC ESI
10004483  79f3                 JNS 0x10004478
10004485  6a50                 PUSH 0x50
10004487  ff7704               PUSH dword ptr [EDI + 0x4]
1000448a  57                   PUSH EDI
1000448b  e823000000           CALL 0x100044b3
10004490  83c40c               ADD ESP,0xc
10004493  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
1000449a  57                   PUSH EDI
1000449b  e856010000           CALL 0x100045f6
100044a0  83c404               ADD ESP,0x4
100044a3  5f                   POP EDI
100044a4  5e                   POP ESI
100044a5  c3                   RET

; ==== FUNCTION FUN_100044a6 entry=100044a6 sig=undefined __cdecl FUN_100044a6(undefined4 param_1, SIZE_T param_2)
100044a6  ff742408             PUSH dword ptr [ESP + 0x8]
100044aa  e8e10f0000           CALL 0x10005490
100044af  83c404               ADD ESP,0x4
100044b2  c3                   RET

; ==== FUNCTION FUN_100044b3 entry=100044b3 sig=undefined __cdecl FUN_100044b3(undefined4 param_1, LPVOID param_2)
100044b3  ff742408             PUSH dword ptr [ESP + 0x8]
100044b7  e854100000           CALL 0x10005510
100044bc  83c404               ADD ESP,0x4
100044bf  c3                   RET

; ==== FUNCTION FUN_100044c0 entry=100044c0 sig=undefined __cdecl FUN_100044c0(undefined4 param_1, SIZE_T param_2)
100044c0  ff742408             PUSH dword ptr [ESP + 0x8]
100044c4  e8c70f0000           CALL 0x10005490
100044c9  83c404               ADD ESP,0x4
100044cc  c3                   RET

; ==== FUNCTION FUN_100044cd entry=100044cd sig=undefined __cdecl FUN_100044cd(undefined4 param_1, LPVOID param_2)
100044cd  ff742408             PUSH dword ptr [ESP + 0x8]
100044d1  e83a100000           CALL 0x10005510
100044d6  83c404               ADD ESP,0x4
100044d9  c3                   RET

; ==== FUNCTION FUN_100044da entry=100044da sig=int __cdecl FUN_100044da(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
100044da  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100044de  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100044e1  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
100044e4  2b442410             SUB EAX,dword ptr [ESP + 0x10]
100044e8  c3                   RET

; ==== FUNCTION FUN_100044e9 entry=100044e9 sig=undefined __cdecl FUN_100044e9(int param_1, undefined4 * param_2)
100044e9  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100044ed  56                   PUSH ESI
100044ee  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100044f2  8d460c               LEA EAX,[ESI + 0xc]
100044f5  50                   PUSH EAX
100044f6  ff7114               PUSH dword ptr [ECX + 0x14]
100044f9  e888d7ffff           CALL 0x10001c86
100044fe  83c408               ADD ESP,0x8
10004501  894610               MOV dword ptr [ESI + 0x10],EAX
10004504  c7460473450010       MOV dword ptr [ESI + 0x4],0x10004573
1000450b  c74608cc450010       MOV dword ptr [ESI + 0x8],0x100045cc
10004512  c7061a450010         MOV dword ptr [ESI],0x1000451a
10004518  5e                   POP ESI
10004519  c3                   RET

; ==== FUNCTION FUN_1000451a entry=1000451a sig=undefined __cdecl FUN_1000451a(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
1000451a  55                   PUSH EBP
1000451b  8bec                 MOV EBP,ESP
1000451d  53                   PUSH EBX
1000451e  56                   PUSH ESI
1000451f  57                   PUSH EDI
10004520  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10004523  ff7514               PUSH dword ptr [EBP + 0x14]
10004526  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004529  50                   PUSH EAX
1000452a  8b18                 MOV EBX,dword ptr [EAX]
1000452c  ff5324               CALL dword ptr [EBX + 0x24]
1000452f  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10004532  85c0                 TEST EAX,EAX
10004534  7411                 JZ 0x10004547
10004536  8b07                 MOV EAX,dword ptr [EDI]
10004538  57                   PUSH EDI
10004539  c740140d000000       MOV dword ptr [EAX + 0x14],0xd
10004540  8b07                 MOV EAX,dword ptr [EDI]
10004542  ff10                 CALL dword ptr [EAX]
10004544  83c404               ADD ESP,0x4
10004547  8b5d18               MOV EBX,dword ptr [EBP + 0x18]
1000454a  53                   PUSH EBX
1000454b  ff7510               PUSH dword ptr [EBP + 0x10]
1000454e  ff7610               PUSH dword ptr [ESI + 0x10]
10004551  e8b3f3ffff           CALL 0x10003909
10004556  83c40c               ADD ESP,0xc
10004559  3bc3                 CMP EAX,EBX
1000455b  7411                 JZ 0x1000456e
1000455d  8b07                 MOV EAX,dword ptr [EDI]
1000455f  57                   PUSH EDI
10004560  c740140c000000       MOV dword ptr [EAX + 0x14],0xc
10004567  8b07                 MOV EAX,dword ptr [EDI]
10004569  ff10                 CALL dword ptr [EAX]
1000456b  83c404               ADD ESP,0x4
1000456e  5f                   POP EDI
1000456f  5e                   POP ESI
10004570  5b                   POP EBX
10004571  5d                   POP EBP
10004572  c3                   RET

; ==== FUNCTION FUN_10004573 entry=10004573 sig=undefined __cdecl FUN_10004573(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5)
10004573  55                   PUSH EBP
10004574  8bec                 MOV EBP,ESP
10004576  53                   PUSH EBX
10004577  56                   PUSH ESI
10004578  57                   PUSH EDI
10004579  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000457c  ff7514               PUSH dword ptr [EBP + 0x14]
1000457f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004582  50                   PUSH EAX
10004583  8b18                 MOV EBX,dword ptr [EAX]
10004585  ff5324               CALL dword ptr [EBX + 0x24]
10004588  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000458b  85c0                 TEST EAX,EAX
1000458d  7411                 JZ 0x100045a0
1000458f  8b07                 MOV EAX,dword ptr [EDI]
10004591  57                   PUSH EDI
10004592  c740140d000000       MOV dword ptr [EAX + 0x14],0xd
10004599  8b07                 MOV EAX,dword ptr [EDI]
1000459b  ff10                 CALL dword ptr [EAX]
1000459d  83c404               ADD ESP,0x4
100045a0  8b5d18               MOV EBX,dword ptr [EBP + 0x18]
100045a3  53                   PUSH EBX
100045a4  ff7510               PUSH dword ptr [EBP + 0x10]
100045a7  ff7610               PUSH dword ptr [ESI + 0x10]
100045aa  e87af3ffff           CALL 0x10003929
100045af  83c40c               ADD ESP,0xc
100045b2  3bc3                 CMP EAX,EBX
100045b4  7411                 JZ 0x100045c7
100045b6  8b07                 MOV EAX,dword ptr [EDI]
100045b8  57                   PUSH EDI
100045b9  c740140e000000       MOV dword ptr [EAX + 0x14],0xe
100045c0  8b07                 MOV EAX,dword ptr [EDI]
100045c2  ff10                 CALL dword ptr [EAX]
100045c4  83c404               ADD ESP,0x4
100045c7  5f                   POP EDI
100045c8  5e                   POP ESI
100045c9  5b                   POP EBX
100045ca  5d                   POP EBP
100045cb  c3                   RET

; ==== FUNCTION FUN_100045cc entry=100045cc sig=undefined __cdecl FUN_100045cc(undefined4 param_1, int param_2)
100045cc  56                   PUSH ESI
100045cd  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100045d1  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100045d4  50                   PUSH EAX
100045d5  8b00                 MOV EAX,dword ptr [EAX]
100045d7  ff5010               CALL dword ptr [EAX + 0x10]
100045da  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100045dd  50                   PUSH EAX
100045de  8b00                 MOV EAX,dword ptr [EAX]
100045e0  ff5008               CALL dword ptr [EAX + 0x8]
100045e3  ff760c               PUSH dword ptr [ESI + 0xc]
100045e6  e885d7ffff           CALL 0x10001d70
100045eb  83c404               ADD ESP,0x4
100045ee  5e                   POP ESI
100045ef  c3                   RET

; ==== FUNCTION FUN_100045f0 entry=100045f0 sig=undefined4 __stdcall FUN_100045f0(void)
100045f0  b840420f00           MOV EAX,0xf4240
100045f5  c3                   RET

; ==== FUNCTION FUN_100045f6 entry=100045f6 sig=undefined __stdcall FUN_100045f6(void)
100045f6  c3                   RET

; ==== FUNCTION FUN_100045f7 entry=100045f7 sig=undefined __cdecl FUN_100045f7(void * param_1, size_t param_2)
100045f7  ff742408             PUSH dword ptr [ESP + 0x8]
100045fb  6a00                 PUSH 0x0
100045fd  ff74240c             PUSH dword ptr [ESP + 0xc]
10004601  e8da090000           CALL 0x10004fe0
10004606  83c40c               ADD ESP,0xc
10004609  c3                   RET
; undefined 6 bytes at 1000460a

; ==== FUNCTION FUN_10004610 entry=10004610 sig=undefined __cdecl FUN_10004610(LPVOID param_1)
10004610  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004614  50                   PUSH EAX
10004615  e8f60e0000           CALL 0x10005510
1000461a  83c404               ADD ESP,0x4
1000461d  c3                   RET
; undefined 2 bytes at 1000461e

; ==== FUNCTION _JumpToContinuation entry=10004620 sig=void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
10004620  55                   PUSH EBP
10004621  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004625  8bec                 MOV EBP,ESP
10004627  83c00c               ADD EAX,0xc
1000462a  83ec04               SUB ESP,0x4
1000462d  8945fc               MOV dword ptr [EBP + -0x4],EAX
10004630  53                   PUSH EBX
10004631  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
10004638  8b03                 MOV EAX,dword ptr [EBX]
1000463a  64a300000000         MOV FS:[0x0],EAX
10004640  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004643  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10004646  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
10004649  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
1000464c  ffe0                 JMP EAX

; ==== FUNCTION FUN_1000464e entry=1000464e sig=undefined __stdcall FUN_1000464e(void)
1000464e  5b                   POP EBX
1000464f  8be5                 MOV ESP,EBP
10004651  5d                   POP EBP
10004652  c20800               RET 0x8

; ==== FUNCTION FUN_10004655 entry=10004655 sig=undefined FUN_10004655(void)
10004655  cc                   INT3

; ==== FUNCTION FUN_10004656 entry=10004656 sig=undefined FUN_10004656(void)
10004656  cc                   INT3

; ==== FUNCTION FUN_10004657 entry=10004657 sig=undefined FUN_10004657(void)
10004657  cc                   INT3

; ==== FUNCTION FUN_10004658 entry=10004658 sig=undefined FUN_10004658(void)
10004658  cc                   INT3

; ==== FUNCTION FUN_10004659 entry=10004659 sig=undefined FUN_10004659(void)
10004659  cc                   INT3

; ==== FUNCTION FUN_1000465a entry=1000465a sig=undefined FUN_1000465a(void)
1000465a  cc                   INT3

; ==== FUNCTION FUN_1000465b entry=1000465b sig=undefined FUN_1000465b(void)
1000465b  cc                   INT3

; ==== FUNCTION FUN_1000465c entry=1000465c sig=undefined FUN_1000465c(void)
1000465c  cc                   INT3

; ==== FUNCTION FUN_1000465d entry=1000465d sig=undefined FUN_1000465d(void)
1000465d  cc                   INT3

; ==== FUNCTION FUN_1000465e entry=1000465e sig=undefined FUN_1000465e(void)
1000465e  cc                   INT3

; ==== FUNCTION FUN_1000465f entry=1000465f sig=undefined FUN_1000465f(void)
1000465f  cc                   INT3

; ==== FUNCTION _CallMemberFunction0 entry=10004660 sig=void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
10004660  58                   POP EAX
10004661  59                   POP ECX
10004662  870424               XCHG dword ptr [ESP],EAX
10004665  ffe0                 JMP EAX
; undefined 9 bytes at 10004667

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10004670 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10004670  58                   POP EAX
10004671  59                   POP ECX
10004672  870424               XCHG dword ptr [ESP],EAX
10004675  ffe0                 JMP EAX
; undefined 9 bytes at 10004677

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10004680 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10004680  58                   POP EAX
10004681  59                   POP ECX
10004682  870424               XCHG dword ptr [ESP],EAX
10004685  ffe0                 JMP EAX
; undefined 9 bytes at 10004687

; ==== FUNCTION _UnwindNestedFrames entry=10004690 sig=void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
10004690  55                   PUSH EBP
10004691  8bec                 MOV EBP,ESP
10004693  83ec08               SUB ESP,0x8
10004696  53                   PUSH EBX
10004697  56                   PUSH ESI
10004698  57                   PUSH EDI
10004699  64a100000000         MOV EAX,FS:[0x0]
1000469f  8945f8               MOV dword ptr [EBP + -0x8],EAX
100046a2  c745fcbc460010       MOV dword ptr [EBP + -0x4],0x100046bc
100046a9  6a00                 PUSH 0x0
100046ab  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100046ae  50                   PUSH EAX
100046af  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100046b2  50                   PUSH EAX
100046b3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100046b6  50                   PUSH EAX
100046b7  e8a0870000           CALL 0x1000ce5c
100046bc  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100046bf  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
100046c3  64a100000000         MOV EAX,FS:[0x0]
100046c9  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
100046cc  8903                 MOV dword ptr [EBX],EAX
100046ce  64891d00000000       MOV dword ptr FS:[0x0],EBX
100046d5  e900000000           JMP 0x100046da
100046da  5f                   POP EDI
100046db  5e                   POP ESI
100046dc  5b                   POP EBX
100046dd  c9                   LEAVE
100046de  c20800               RET 0x8
; undefined 15 bytes at 100046e1

; ==== FUNCTION ___CxxFrameHandler entry=100046f0 sig=undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
100046f0  55                   PUSH EBP
100046f1  8bec                 MOV EBP,ESP
100046f3  83ec08               SUB ESP,0x8
100046f6  53                   PUSH EBX
100046f7  56                   PUSH ESI
100046f8  57                   PUSH EDI
100046f9  fc                   CLD
100046fa  8945f8               MOV dword ptr [EBP + -0x8],EAX
100046fd  6a00                 PUSH 0x0
100046ff  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10004702  6a00                 PUSH 0x0
10004704  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10004707  6a00                 PUSH 0x0
10004709  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000470c  50                   PUSH EAX
1000470d  51                   PUSH ECX
1000470e  52                   PUSH EDX
1000470f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004712  50                   PUSH EAX
10004713  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10004716  51                   PUSH ECX
10004717  e8140e0000           CALL 0x10005530
1000471c  83c420               ADD ESP,0x20
1000471f  8945fc               MOV dword ptr [EBP + -0x4],EAX
10004722  5f                   POP EDI
10004723  5e                   POP ESI
10004724  5b                   POP EBX
10004725  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004728  8be5                 MOV ESP,EBP
1000472a  5d                   POP EBP
1000472b  c3                   RET
; undefined 4 bytes at 1000472c

; ==== FUNCTION _CallCatchBlock2 entry=10004730 sig=void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
10004730  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004734  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004738  83ec14               SUB ESP,0x14
1000473b  89442408             MOV dword ptr [ESP + 0x8],EAX
1000473f  894c240c             MOV dword ptr [ESP + 0xc],ECX
10004743  c744240000000000     MOV dword ptr [ESP],0x0
1000474b  c7442404a0470010     MOV dword ptr [ESP + 0x4],0x100047a0
10004753  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004757  40                   INC EAX
10004758  89442410             MOV dword ptr [ESP + 0x10],EAX
1000475c  64a100000000         MOV EAX,FS:[0x0]
10004762  89442400             MOV dword ptr [ESP],EAX
10004766  8d442400             LEA EAX,[ESP]
1000476a  64a300000000         MOV FS:[0x0],EAX
10004770  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10004774  50                   PUSH EAX
10004775  51                   PUSH ECX
10004776  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000477a  51                   PUSH ECX
1000477b  e810180000           CALL 0x10005f90
10004780  8bc8                 MOV ECX,EAX
10004782  8b442400             MOV EAX,dword ptr [ESP]
10004786  64a300000000         MOV FS:[0x0],EAX
1000478c  8bc1                 MOV EAX,ECX
1000478e  83c414               ADD ESP,0x14
10004791  c3                   RET
; undefined 14 bytes at 10004792

; ==== FUNCTION FUN_100047a0 entry=100047a0 sig=undefined __cdecl FUN_100047a0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
100047a0  fc                   CLD
100047a1  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100047a5  6a00                 PUSH 0x0
100047a7  51                   PUSH ECX
100047a8  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100047ab  50                   PUSH EAX
100047ac  8b5108               MOV EDX,dword ptr [ECX + 0x8]
100047af  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100047b3  52                   PUSH EDX
100047b4  6a00                 PUSH 0x0
100047b6  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100047b9  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100047bd  50                   PUSH EAX
100047be  51                   PUSH ECX
100047bf  52                   PUSH EDX
100047c0  e86b0d0000           CALL 0x10005530
100047c5  83c420               ADD ESP,0x20
100047c8  c3                   RET
; undefined 7 bytes at 100047c9

; ==== FUNCTION _CallSETranslator entry=100047d0 sig=int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
100047d0  55                   PUSH EBP
100047d1  8bec                 MOV EBP,ESP
100047d3  83ec34               SUB ESP,0x34
100047d6  53                   PUSH EBX
100047d7  56                   PUSH ESI
100047d8  57                   PUSH EDI
100047d9  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
100047e0  c745dcb0480010       MOV dword ptr [EBP + -0x24],0x100048b0
100047e7  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100047ea  8945e0               MOV dword ptr [EBP + -0x20],EAX
100047ed  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100047f0  8945e4               MOV dword ptr [EBP + -0x1c],EAX
100047f3  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
100047f6  8945e8               MOV dword ptr [EBP + -0x18],EAX
100047f9  8b4520               MOV EAX,dword ptr [EBP + 0x20]
100047fc  8945ec               MOV dword ptr [EBP + -0x14],EAX
100047ff  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
10004806  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
1000480d  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10004814  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000481b  c745f067480010       MOV dword ptr [EBP + -0x10],0x10004867
10004822  8965f4               MOV dword ptr [EBP + -0xc],ESP
10004825  896df8               MOV dword ptr [EBP + -0x8],EBP
10004828  64a100000000         MOV EAX,FS:[0x0]
1000482e  8945d8               MOV dword ptr [EBP + -0x28],EAX
10004831  8d45d8               LEA EAX,[EBP + -0x28]
10004834  64a300000000         MOV FS:[0x0],EAX
1000483a  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
10004841  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004844  8945d0               MOV dword ptr [EBP + -0x30],EAX
10004847  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000484a  8945d4               MOV dword ptr [EBP + -0x2c],EAX
1000484d  8d45d0               LEA EAX,[EBP + -0x30]
10004850  50                   PUSH EAX
10004851  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004854  8b00                 MOV EAX,dword ptr [EAX]
10004856  50                   PUSH EAX
10004857  ff15f0f60010         CALL dword ptr [0x1000f6f0]
1000485d  83c408               ADD ESP,0x8
10004860  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
10004867  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000486b  0f841a000000         JZ 0x1000488b
10004871  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
10004878  8b03                 MOV EAX,dword ptr [EBX]
1000487a  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
1000487d  8903                 MOV dword ptr [EBX],EAX
1000487f  64891d00000000       MOV dword ptr FS:[0x0],EBX
10004886  e909000000           JMP 0x10004894
1000488b  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
1000488e  64a300000000         MOV FS:[0x0],EAX
10004894  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
10004897  e900000000           JMP 0x1000489c
1000489c  5f                   POP EDI
1000489d  5e                   POP ESI
1000489e  5b                   POP EBX
1000489f  c9                   LEAVE
100048a0  c3                   RET
; undefined 15 bytes at 100048a1

; ==== FUNCTION TranslatorGuardHandler entry=100048b0 sig=_EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
100048b0  55                   PUSH EBP
100048b1  8bec                 MOV EBP,ESP
100048b3  53                   PUSH EBX
100048b4  56                   PUSH ESI
100048b5  fc                   CLD
100048b6  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100048b9  f6460466             TEST byte ptr [ESI + 0x4],0x66
100048bd  7413                 JZ 0x100048d2
100048bf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100048c2  5e                   POP ESI
100048c3  5b                   POP EBX
100048c4  5d                   POP EBP
100048c5  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
100048cc  b801000000           MOV EAX,0x1
100048d1  c3                   RET
100048d2  6a01                 PUSH 0x1
100048d4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100048d7  8b4814               MOV ECX,dword ptr [EAX + 0x14]
100048da  8b5010               MOV EDX,dword ptr [EAX + 0x10]
100048dd  51                   PUSH ECX
100048de  52                   PUSH EDX
100048df  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100048e2  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100048e5  51                   PUSH ECX
100048e6  6a00                 PUSH 0x0
100048e8  52                   PUSH EDX
100048e9  8b480c               MOV ECX,dword ptr [EAX + 0xc]
100048ec  51                   PUSH ECX
100048ed  56                   PUSH ESI
100048ee  e83d0c0000           CALL 0x10005530
100048f3  83c420               ADD ESP,0x20
100048f6  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100048f9  83792400             CMP dword ptr [ECX + 0x24],0x0
100048fd  7507                 JNZ 0x10004906
100048ff  56                   PUSH ESI
10004900  51                   PUSH ECX
10004901  e88afdffff           CALL 0x10004690
10004906  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10004909  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
1000490c  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
1000490f  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_10004912 entry=10004912 sig=undefined4 __stdcall FUN_10004912(void)
10004912  b801000000           MOV EAX,0x1
10004917  5e                   POP ESI
10004918  5b                   POP EBX
10004919  5d                   POP EBP
1000491a  c3                   RET

; ==== FUNCTION FUN_1000491b entry=1000491b sig=undefined FUN_1000491b(void)
1000491b  cc                   INT3

; ==== FUNCTION __global_unwind2 entry=1000491c sig=undefined __cdecl __global_unwind2(PVOID param_1)
1000491c  55                   PUSH EBP
1000491d  8bec                 MOV EBP,ESP
1000491f  53                   PUSH EBX
10004920  56                   PUSH ESI
10004921  57                   PUSH EDI
10004922  55                   PUSH EBP
10004923  6a00                 PUSH 0x0
10004925  6a00                 PUSH 0x0
10004927  6834490010           PUSH 0x10004934
1000492c  ff7508               PUSH dword ptr [EBP + 0x8]
1000492f  e828850000           CALL 0x1000ce5c
10004934  5d                   POP EBP
10004935  5f                   POP EDI
10004936  5e                   POP ESI
10004937  5b                   POP EBX
10004938  8be5                 MOV ESP,EBP
1000493a  5d                   POP EBP
1000493b  c3                   RET

; ==== FUNCTION FUN_1000493c entry=1000493c sig=undefined4 __cdecl FUN_1000493c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
1000493c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004940  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
10004947  b801000000           MOV EAX,0x1
1000494c  740f                 JZ 0x1000495d
1000494e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004952  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10004956  8902                 MOV dword ptr [EDX],EAX
10004958  b803000000           MOV EAX,0x3
1000495d  c3                   RET

; ==== FUNCTION __local_unwind2 entry=1000495e sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
1000495e  53                   PUSH EBX
1000495f  56                   PUSH ESI
10004960  57                   PUSH EDI
10004961  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004965  50                   PUSH EAX
10004966  6afe                 PUSH -0x2
10004968  683c490010           PUSH 0x1000493c
1000496d  64ff3500000000       PUSH dword ptr FS:[0x0]
10004974  64892500000000       MOV dword ptr FS:[0x0],ESP
1000497b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000497f  8b5808               MOV EBX,dword ptr [EAX + 0x8]
10004982  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10004985  83feff               CMP ESI,-0x1
10004988  742e                 JZ 0x100049b8
1000498a  3b742424             CMP ESI,dword ptr [ESP + 0x24]
1000498e  7428                 JZ 0x100049b8
10004990  8d3476               LEA ESI,[ESI + ESI*0x2]
10004993  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
10004996  894c2408             MOV dword ptr [ESP + 0x8],ECX
1000499a  89480c               MOV dword ptr [EAX + 0xc],ECX
1000499d  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
100049a2  7512                 JNZ 0x100049b6
100049a4  6801010000           PUSH 0x101
100049a9  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
100049ad  e840000000           CALL 0x100049f2
100049b2  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
100049b6  ebc3                 JMP 0x1000497b
100049b8  648f0500000000       POP dword ptr FS:[0x0]
100049bf  83c40c               ADD ESP,0xc
100049c2  5f                   POP EDI
100049c3  5e                   POP ESI
100049c4  5b                   POP EBX
100049c5  c3                   RET

; ==== FUNCTION __abnormal_termination entry=100049c6 sig=int __cdecl __abnormal_termination(void)
100049c6  33c0                 XOR EAX,EAX
100049c8  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
100049cf  8179043c490010       CMP dword ptr [ECX + 0x4],0x1000493c
100049d6  7510                 JNZ 0x100049e8
100049d8  8b510c               MOV EDX,dword ptr [ECX + 0xc]
100049db  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100049de  395108               CMP dword ptr [ECX + 0x8],EDX
100049e1  7505                 JNZ 0x100049e8
100049e3  b801000000           MOV EAX,0x1
100049e8  c3                   RET

; ==== FUNCTION FUN_100049e9 entry=100049e9 sig=undefined __fastcall FUN_100049e9(undefined4 param_1)
100049e9  53                   PUSH EBX
100049ea  51                   PUSH ECX
100049eb  bbb8f30010           MOV EBX,0x1000f3b8
100049f0  eb0a                 JMP 0x100049fc

; ==== FUNCTION FUN_100049f2 entry=100049f2 sig=undefined __stdcall FUN_100049f2(void)
100049f2  53                   PUSH EBX
100049f3  51                   PUSH ECX
100049f4  bbb8f30010           MOV EBX,0x1000f3b8
100049f9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100049fc  894b08               MOV dword ptr [EBX + 0x8],ECX
100049ff  894304               MOV dword ptr [EBX + 0x4],EAX
10004a02  896b0c               MOV dword ptr [EBX + 0xc],EBP
10004a05  59                   POP ECX
10004a06  5b                   POP EBX
10004a07  c20400               RET 0x4
; undefined 6 bytes at 10004a0a

; ==== FUNCTION FUN_10004a10 entry=10004a10 sig=undefined __cdecl FUN_10004a10(SIZE_T param_1)
10004a10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004a14  6a01                 PUSH 0x1
10004a16  50                   PUSH EAX
10004a17  e8940a0000           CALL 0x100054b0
10004a1c  83c408               ADD ESP,0x8
10004a1f  c3                   RET

; ==== FUNCTION FUN_10004a20 entry=10004a20 sig=undefined __stdcall FUN_10004a20(void)
10004a20  6aff                 PUSH -0x1
10004a22  50                   PUSH EAX
10004a23  64a100000000         MOV EAX,FS:[0x0]
10004a29  50                   PUSH EAX
10004a2a  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004a2e  64892500000000       MOV dword ptr FS:[0x0],ESP
10004a35  896c240c             MOV dword ptr [ESP + 0xc],EBP
10004a39  8d6c240c             LEA EBP,[ESP + 0xc]
10004a3d  50                   PUSH EAX
10004a3e  c3                   RET
; undefined 1 bytes at 10004a3f

; ==== FUNCTION FID_conflict:__mbscpy entry=10004a40 sig=char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
10004a40  57                   PUSH EDI
10004a41  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
10004a45  eb6a                 JMP 0x10004ab1

; ==== FUNCTION FUN_10004a47 entry=10004a47 sig=uint * __cdecl FUN_10004a47(uint * param_1, uint * param_2)
10004a47  2e8bc0               MOV EAX,EAX
10004a4a  2e8bc0               MOV EAX,EAX
10004a4d  2e8bc0               MOV EAX,EAX
10004a50  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004a54  57                   PUSH EDI
10004a55  f7c103000000         TEST ECX,0x3
10004a5b  740f                 JZ 0x10004a6c
10004a5d  8a01                 MOV AL,byte ptr [ECX]
10004a5f  41                   INC ECX
10004a60  84c0                 TEST AL,AL
10004a62  743b                 JZ 0x10004a9f
10004a64  f7c103000000         TEST ECX,0x3
10004a6a  75f1                 JNZ 0x10004a5d
10004a6c  8b01                 MOV EAX,dword ptr [ECX]
10004a6e  bafffefe7e           MOV EDX,0x7efefeff
10004a73  03d0                 ADD EDX,EAX
10004a75  83f0ff               XOR EAX,0xffffffff
10004a78  33c2                 XOR EAX,EDX
10004a7a  83c104               ADD ECX,0x4
10004a7d  a900010181           TEST EAX,0x81010100
10004a82  74e8                 JZ 0x10004a6c
10004a84  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
10004a87  84c0                 TEST AL,AL
10004a89  7423                 JZ 0x10004aae
10004a8b  84e4                 TEST AH,AH
10004a8d  741a                 JZ 0x10004aa9
10004a8f  a90000ff00           TEST EAX,0xff0000
10004a94  740e                 JZ 0x10004aa4
10004a96  a9000000ff           TEST EAX,0xff000000
10004a9b  7402                 JZ 0x10004a9f
10004a9d  ebcd                 JMP 0x10004a6c
10004a9f  8d79ff               LEA EDI,[ECX + -0x1]
10004aa2  eb0d                 JMP 0x10004ab1
10004aa4  8d79fe               LEA EDI,[ECX + -0x2]
10004aa7  eb08                 JMP 0x10004ab1
10004aa9  8d79fd               LEA EDI,[ECX + -0x3]
10004aac  eb03                 JMP 0x10004ab1
10004aae  8d79fc               LEA EDI,[ECX + -0x4]
10004ab1  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004ab5  f7c103000000         TEST ECX,0x3
10004abb  7419                 JZ 0x10004ad6
10004abd  8a11                 MOV DL,byte ptr [ECX]
10004abf  41                   INC ECX
10004ac0  84d2                 TEST DL,DL
10004ac2  7464                 JZ 0x10004b28
10004ac4  8817                 MOV byte ptr [EDI],DL
10004ac6  47                   INC EDI
10004ac7  f7c103000000         TEST ECX,0x3
10004acd  75ee                 JNZ 0x10004abd
10004acf  eb05                 JMP 0x10004ad6
10004ad1  8917                 MOV dword ptr [EDI],EDX
10004ad3  83c704               ADD EDI,0x4
10004ad6  bafffefe7e           MOV EDX,0x7efefeff
10004adb  8b01                 MOV EAX,dword ptr [ECX]
10004add  03d0                 ADD EDX,EAX
10004adf  83f0ff               XOR EAX,0xffffffff
10004ae2  33c2                 XOR EAX,EDX
10004ae4  8b11                 MOV EDX,dword ptr [ECX]
10004ae6  83c104               ADD ECX,0x4
10004ae9  a900010181           TEST EAX,0x81010100
10004aee  74e1                 JZ 0x10004ad1
10004af0  84d2                 TEST DL,DL
10004af2  7434                 JZ 0x10004b28
10004af4  84f6                 TEST DH,DH
10004af6  7427                 JZ 0x10004b1f
10004af8  f7c20000ff00         TEST EDX,0xff0000
10004afe  7412                 JZ 0x10004b12
10004b00  f7c2000000ff         TEST EDX,0xff000000
10004b06  7402                 JZ 0x10004b0a
10004b08  ebc7                 JMP 0x10004ad1
10004b0a  8917                 MOV dword ptr [EDI],EDX
10004b0c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004b10  5f                   POP EDI
10004b11  c3                   RET
10004b12  668917               MOV word ptr [EDI],DX
10004b15  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004b19  c6470200             MOV byte ptr [EDI + 0x2],0x0
10004b1d  5f                   POP EDI
10004b1e  c3                   RET
10004b1f  668917               MOV word ptr [EDI],DX
10004b22  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004b26  5f                   POP EDI
10004b27  c3                   RET
10004b28  8817                 MOV byte ptr [EDI],DL
10004b2a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004b2e  5f                   POP EDI
10004b2f  c3                   RET

; ==== FUNCTION FUN_10004b30 entry=10004b30 sig=undefined4 __cdecl FUN_10004b30(undefined4 param_1)
10004b30  a110020110           MOV EAX,[0x10010210]
10004b35  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004b39  890d10020110         MOV dword ptr [0x10010210],ECX
10004b3f  c3                   RET

; ==== FUNCTION FUN_10004b40 entry=10004b40 sig=undefined4 __cdecl FUN_10004b40(undefined4 param_1)
10004b40  a110020110           MOV EAX,[0x10010210]
10004b45  85c0                 TEST EAX,EAX
10004b47  7414                 JZ 0x10004b5d
10004b49  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004b4d  51                   PUSH ECX
10004b4e  ffd0                 CALL EAX
10004b50  83c404               ADD ESP,0x4
10004b53  85c0                 TEST EAX,EAX
10004b55  7406                 JZ 0x10004b5d
10004b57  b801000000           MOV EAX,0x1
10004b5c  c3                   RET
10004b5d  33c0                 XOR EAX,EAX
10004b5f  c3                   RET

; ==== FUNCTION _longjmp entry=10004b60 sig=noreturn void __cdecl _longjmp(int * _Buf, int _Value)
10004b60  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
10004b64  8b2b                 MOV EBP,dword ptr [EBX]
10004b66  8b7318               MOV ESI,dword ptr [EBX + 0x18]
10004b69  643b3500000000       CMP ESI,dword ptr FS:[0x0]
10004b70  7409                 JZ 0x10004b7b
10004b72  56                   PUSH ESI
10004b73  e8a4fdffff           CALL 0x1000491c
10004b78  83c404               ADD ESP,0x4
10004b7b  83fe00               CMP ESI,0x0
10004b7e  7430                 JZ 0x10004bb0
10004b80  8d4320               LEA EAX,[EBX + 0x20]
10004b83  50                   PUSH EAX
10004b84  e857150000           CALL 0x100060e0
10004b89  0bc0                 OR EAX,EAX
10004b8b  7416                 JZ 0x10004ba3
10004b8d  8b4320               MOV EAX,dword ptr [EBX + 0x20]
10004b90  3d30324356           CMP EAX,0x56433230
10004b95  750c                 JNZ 0x10004ba3
10004b97  8b4324               MOV EAX,dword ptr [EBX + 0x24]
10004b9a  0bc0                 OR EAX,EAX
10004b9c  7412                 JZ 0x10004bb0
10004b9e  53                   PUSH EBX
10004b9f  ffd0                 CALL EAX
10004ba1  eb0d                 JMP 0x10004bb0
10004ba3  8b431c               MOV EAX,dword ptr [EBX + 0x1c]
10004ba6  50                   PUSH EAX
10004ba7  56                   PUSH ESI
10004ba8  e8b1fdffff           CALL 0x1000495e
10004bad  83c408               ADD ESP,0x8
10004bb0  6a00                 PUSH 0x0
10004bb2  8b4314               MOV EAX,dword ptr [EBX + 0x14]
10004bb5  e838feffff           CALL 0x100049f2
10004bba  8bd3                 MOV EDX,EBX
10004bbc  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
10004bbf  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
10004bc2  8b720c               MOV ESI,dword ptr [EDX + 0xc]
10004bc5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004bc9  83f801               CMP EAX,0x1
10004bcc  83d000               ADC EAX,0x0
10004bcf  8b6210               MOV ESP,dword ptr [EDX + 0x10]
10004bd2  83c404               ADD ESP,0x4
10004bd5  ff6214               JMP dword ptr [EDX + 0x14]

; ==== FUNCTION FUN_10004bd8 entry=10004bd8 sig=undefined __stdcall FUN_10004bd8(void)
10004bd8  c3                   RET

; ==== FUNCTION FUN_10004bd9 entry=10004bd9 sig=undefined FUN_10004bd9(void)
10004bd9  cc                   INT3

; ==== FUNCTION FUN_10004bda entry=10004bda sig=undefined FUN_10004bda(void)
10004bda  cc                   INT3

; ==== FUNCTION FUN_10004bdb entry=10004bdb sig=undefined FUN_10004bdb(void)
10004bdb  cc                   INT3

; ==== FUNCTION __setjmp3 entry=10004bdc sig=undefined4 __cdecl __setjmp3(undefined4 * param_1, int param_2, int param_3, undefined4 param_4)
10004bdc  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10004be0  892a                 MOV dword ptr [EDX],EBP
10004be2  895a04               MOV dword ptr [EDX + 0x4],EBX
10004be5  897a08               MOV dword ptr [EDX + 0x8],EDI
10004be8  89720c               MOV dword ptr [EDX + 0xc],ESI
10004beb  896210               MOV dword ptr [EDX + 0x10],ESP
10004bee  8b0424               MOV EAX,dword ptr [ESP]
10004bf1  894214               MOV dword ptr [EDX + 0x14],EAX
10004bf4  c7422030324356       MOV dword ptr [EDX + 0x20],0x56433230
10004bfb  c7422400000000       MOV dword ptr [EDX + 0x24],0x0
10004c02  64a100000000         MOV EAX,FS:[0x0]
10004c08  894218               MOV dword ptr [EDX + 0x18],EAX
10004c0b  83f8ff               CMP EAX,-0x1
10004c0e  7509                 JNZ 0x10004c19
10004c10  c7421cffffffff       MOV dword ptr [EDX + 0x1c],0xffffffff
10004c17  eb3b                 JMP 0x10004c54
10004c19  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004c1d  0bc9                 OR ECX,ECX
10004c1f  740a                 JZ 0x10004c2b
10004c21  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004c25  894224               MOV dword ptr [EDX + 0x24],EAX
10004c28  49                   DEC ECX
10004c29  7508                 JNZ 0x10004c33
10004c2b  8b400c               MOV EAX,dword ptr [EAX + 0xc]
10004c2e  89421c               MOV dword ptr [EDX + 0x1c],EAX
10004c31  eb21                 JMP 0x10004c54
10004c33  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004c37  89421c               MOV dword ptr [EDX + 0x1c],EAX
10004c3a  49                   DEC ECX
10004c3b  7417                 JZ 0x10004c54
10004c3d  56                   PUSH ESI
10004c3e  57                   PUSH EDI
10004c3f  8d74241c             LEA ESI,[ESP + 0x1c]
10004c43  8d7a28               LEA EDI,[EDX + 0x28]
10004c46  83f906               CMP ECX,0x6
10004c49  7605                 JBE 0x10004c50
10004c4b  b906000000           MOV ECX,0x6
10004c50  f3a5                 MOVSD.REP ES:EDI,ESI
10004c52  5f                   POP EDI
10004c53  5e                   POP ESI
10004c54  2bc0                 SUB EAX,EAX
10004c56  c3                   RET
; undefined 9 bytes at 10004c57

; ==== FUNCTION FUN_10004c60 entry=10004c60 sig=undefined4 __stdcall FUN_10004c60(undefined4 param_1, int param_2)
10004c60  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004c64  83f801               CMP EAX,0x1
10004c67  0f85d9000000         JNZ 0x10004d46
10004c6d  ff151c210110         CALL dword ptr [0x1001211c]
10004c73  833de4f3001000       CMP dword ptr [0x1000f3e4],0x0
10004c7a  a318f40010           MOV [0x1000f418],EAX
10004c7f  753e                 JNZ 0x10004cbf
10004c81  3c03                 CMP AL,0x3
10004c83  7511                 JNZ 0x10004c96
10004c85  a900000080           TEST EAX,0x80000000
10004c8a  740a                 JZ 0x10004c96
10004c8c  6a02                 PUSH 0x2
10004c8e  e8dd1e0000           CALL 0x10006b70
10004c93  83c404               ADD ESP,0x4
10004c96  6860da0010           PUSH 0x1000da60
10004c9b  ff1518210110         CALL dword ptr [0x10012118]
10004ca1  85c0                 TEST EAX,EAX
10004ca3  741a                 JZ 0x10004cbf
10004ca5  6858da0010           PUSH 0x1000da58
10004caa  50                   PUSH EAX
10004cab  ff1514210110         CALL dword ptr [0x10012114]
10004cb1  85c0                 TEST EAX,EAX
10004cb3  740a                 JZ 0x10004cbf
10004cb5  6a01                 PUSH 0x1
10004cb7  e8b41e0000           CALL 0x10006b70
10004cbc  83c404               ADD ESP,0x4
10004cbf  e89c140000           CALL 0x10006160
10004cc4  33c9                 XOR ECX,ECX
10004cc6  8b1518f40010         MOV EDX,dword ptr [0x1000f418]
10004ccc  8ace                 MOV CL,DH
10004cce  8bc2                 MOV EAX,EDX
10004cd0  25ff000000           AND EAX,0xff
10004cd5  ff05d0f30010         INC dword ptr [0x1000f3d0]
10004cdb  c1ea10               SHR EDX,0x10
10004cde  890d24f40010         MOV dword ptr [0x1000f424],ECX
10004ce4  a320f40010           MOV [0x1000f420],EAX
10004ce9  891518f40010         MOV dword ptr [0x1000f418],EDX
10004cef  c1e008               SHL EAX,0x8
10004cf2  03c1                 ADD EAX,ECX
10004cf4  a31cf40010           MOV [0x1000f41c],EAX
10004cf9  ff1510210110         CALL dword ptr [0x10012110]
10004cff  a37c140110           MOV [0x1001147c],EAX
10004d04  e8c71c0000           CALL 0x100069d0
10004d09  833d7c14011000       CMP dword ptr [0x1001147c],0x0
10004d10  a3d4f30010           MOV [0x1000f3d4],EAX
10004d15  7425                 JZ 0x10004d3c
10004d17  85c0                 TEST EAX,EAX
10004d19  7421                 JZ 0x10004d3c
10004d1b  e870140000           CALL 0x10006190
10004d20  e89b1c0000           CALL 0x100069c0
10004d25  e856170000           CALL 0x10006480
10004d2a  e871160000           CALL 0x100063a0
10004d2f  e87c030000           CALL 0x100050b0
10004d34  b801000000           MOV EAX,0x1
10004d39  c20c00               RET 0xc
10004d3c  e83f140000           CALL 0x10006180
10004d41  33c0                 XOR EAX,EAX
10004d43  c20c00               RET 0xc
10004d46  85c0                 TEST EAX,EAX
10004d48  75ea                 JNZ 0x10004d34
10004d4a  a1d0f30010           MOV EAX,[0x1000f3d0]
10004d4f  85c0                 TEST EAX,EAX
10004d51  7e26                 JLE 0x10004d79
10004d53  48                   DEC EAX
10004d54  833d50f4001000       CMP dword ptr [0x1000f450],0x0
10004d5b  a3d0f30010           MOV [0x1000f3d0],EAX
10004d60  7505                 JNZ 0x10004d67
10004d62  e8b9030000           CALL 0x10005120
10004d67  e804160000           CALL 0x10006370
10004d6c  e80f140000           CALL 0x10006180
10004d71  b801000000           MOV EAX,0x1
10004d76  c20c00               RET 0xc
10004d79  33c0                 XOR EAX,EAX
10004d7b  c20c00               RET 0xc
; undefined 2 bytes at 10004d7e

; ==== FUNCTION entry entry=10004d80 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10004d80  53                   PUSH EBX
10004d81  56                   PUSH ESI
10004d82  57                   PUSH EDI
10004d83  bb01000000           MOV EBX,0x1
10004d88  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10004d8c  55                   PUSH EBP
10004d8d  3bfb                 CMP EDI,EBX
10004d8f  752a                 JNZ 0x10004dbb
10004d91  011dd0f30010         ADD dword ptr [0x1000f3d0],EBX
10004d97  83ff01               CMP EDI,0x1
10004d9a  7405                 JZ 0x10004da1
10004d9c  83ff02               CMP EDI,0x2
10004d9f  7550                 JNZ 0x10004df1
10004da1  a180140110           MOV EAX,[0x10011480]
10004da6  85c0                 TEST EAX,EAX
10004da8  742f                 JZ 0x10004dd9
10004daa  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10004dae  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004db2  55                   PUSH EBP
10004db3  57                   PUSH EDI
10004db4  56                   PUSH ESI
10004db5  ffd0                 CALL EAX
10004db7  8bd8                 MOV EBX,EAX
10004db9  eb26                 JMP 0x10004de1
10004dbb  85ff                 TEST EDI,EDI
10004dbd  75d8                 JNZ 0x10004d97
10004dbf  a1d0f30010           MOV EAX,[0x1000f3d0]
10004dc4  85c0                 TEST EAX,EAX
10004dc6  7e08                 JLE 0x10004dd0
10004dc8  48                   DEC EAX
10004dc9  a3d0f30010           MOV [0x1000f3d0],EAX
10004dce  ebc7                 JMP 0x10004d97
10004dd0  33c0                 XOR EAX,EAX
10004dd2  5d                   POP EBP
10004dd3  5f                   POP EDI
10004dd4  5e                   POP ESI
10004dd5  5b                   POP EBX
10004dd6  c20c00               RET 0xc
10004dd9  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004ddd  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10004de1  85db                 TEST EBX,EBX
10004de3  7422                 JZ 0x10004e07
10004de5  55                   PUSH EBP
10004de6  57                   PUSH EDI
10004de7  56                   PUSH ESI
10004de8  e873feffff           CALL 0x10004c60
10004ded  8bd8                 MOV EBX,EAX
10004def  eb08                 JMP 0x10004df9
10004df1  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004df5  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10004df9  85db                 TEST EBX,EBX
10004dfb  740e                 JZ 0x10004e0b
10004dfd  55                   PUSH EBP
10004dfe  57                   PUSH EDI
10004dff  56                   PUSH ESI
10004e00  e815cbffff           CALL 0x1000191a
10004e05  8bd8                 MOV EBX,EAX
10004e07  85db                 TEST EBX,EBX
10004e09  750a                 JNZ 0x10004e15
10004e0b  83ff01               CMP EDI,0x1
10004e0e  7505                 JNZ 0x10004e15
10004e10  e86b130000           CALL 0x10006180
10004e15  85ff                 TEST EDI,EDI
10004e17  7405                 JZ 0x10004e1e
10004e19  83ff03               CMP EDI,0x3
10004e1c  7522                 JNZ 0x10004e40
10004e1e  55                   PUSH EBP
10004e1f  57                   PUSH EDI
10004e20  56                   PUSH ESI
10004e21  e83afeffff           CALL 0x10004c60
10004e26  85c0                 TEST EAX,EAX
10004e28  7502                 JNZ 0x10004e2c
10004e2a  33db                 XOR EBX,EBX
10004e2c  85db                 TEST EBX,EBX
10004e2e  7410                 JZ 0x10004e40
10004e30  a180140110           MOV EAX,[0x10011480]
10004e35  85c0                 TEST EAX,EAX
10004e37  7407                 JZ 0x10004e40
10004e39  55                   PUSH EBP
10004e3a  57                   PUSH EDI
10004e3b  56                   PUSH ESI
10004e3c  ffd0                 CALL EAX
10004e3e  8bd8                 MOV EBX,EAX
10004e40  8bc3                 MOV EAX,EBX
10004e42  5d                   POP EBP
10004e43  5f                   POP EDI
10004e44  5e                   POP ESI
10004e45  5b                   POP EBX
10004e46  c20c00               RET 0xc
; undefined 7 bytes at 10004e49

; ==== FUNCTION __amsg_exit entry=10004e50 sig=void __cdecl __amsg_exit(int param_1)
10004e50  a1e0f30010           MOV EAX,[0x1000f3e0]
10004e55  83f801               CMP EAX,0x1
10004e58  740d                 JZ 0x10004e67
10004e5a  85c0                 TEST EAX,EAX
10004e5c  750e                 JNZ 0x10004e6c
10004e5e  833de4f3001001       CMP dword ptr [0x1000f3e4],0x1
10004e65  7505                 JNZ 0x10004e6c
10004e67  e8141d0000           CALL 0x10006b80
10004e6c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004e70  50                   PUSH EAX
10004e71  e84a1d0000           CALL 0x10006bc0
10004e76  83c404               ADD ESP,0x4
10004e79  68ff000000           PUSH 0xff
10004e7e  ff15dcf30010         CALL dword ptr [0x1000f3dc]
10004e84  83c404               ADD ESP,0x4
10004e87  c3                   RET
; undefined 8 bytes at 10004e88

; ==== FUNCTION FID_conflict:_memcpy entry=10004e90 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10004e90  55                   PUSH EBP
10004e91  8bec                 MOV EBP,ESP
10004e93  57                   PUSH EDI
10004e94  56                   PUSH ESI
10004e95  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10004e98  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10004e9b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004e9e  3bfe                 CMP EDI,ESI
10004ea0  760c                 JBE 0x10004eae
10004ea2  8bc6                 MOV EAX,ESI
10004ea4  03c1                 ADD EAX,ECX
10004ea6  3bf8                 CMP EDI,EAX
10004ea8  0f828e000000         JC 0x10004f3c
10004eae  f7c703000000         TEST EDI,0x3
10004eb4  7552                 JNZ 0x10004f08
10004eb6  8bd1                 MOV EDX,ECX
10004eb8  83e203               AND EDX,0x3
10004ebb  c1e902               SHR ECX,0x2
10004ebe  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004ec0::switchD:
10004ec0  ff2495c84e0010       JMP dword ptr [EDX*0x4 + 0x10004ec8]
; undefined 1 bytes at 10004ec7
switchD_10004ec0::switchdataD_10004ec8:
10004ec8  addr 10004f00
10004ecc  addr 10004efc
10004ed0  addr 10004eec
10004ed4  addr 10004ed8
switchD_10004ec0::caseD_3:
10004ed8  668b06               MOV AX,word ptr [ESI]
10004edb  668907               MOV word ptr [EDI],AX
10004ede  8a4602               MOV AL,byte ptr [ESI + 0x2]
10004ee1  884702               MOV byte ptr [EDI + 0x2],AL
10004ee4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004ee7  5e                   POP ESI
10004ee8  5f                   POP EDI
10004ee9  c9                   LEAVE
10004eea  c3                   RET
; undefined 1 bytes at 10004eeb
switchD_10004ec0::caseD_2:
10004eec  668b06               MOV AX,word ptr [ESI]
10004eef  668907               MOV word ptr [EDI],AX
10004ef2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004ef5  5e                   POP ESI
10004ef6  5f                   POP EDI
10004ef7  c9                   LEAVE
10004ef8  c3                   RET

; ==== FUNCTION FUN_10004ef9 entry=10004ef9 sig=undefined4 __stdcall FUN_10004ef9(void)
10004ef9  2e8bc0               MOV EAX,EAX
switchD_10004ec0::caseD_1:
10004efc  8a06                 MOV AL,byte ptr [ESI]
10004efe  8807                 MOV byte ptr [EDI],AL
switchD_10004ec0::caseD_0:
10004f00  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004f03  5e                   POP ESI
10004f04  5f                   POP EDI
10004f05  c9                   LEAVE
10004f06  c3                   RET
; undefined 1 bytes at 10004f07
10004f08  83f90c               CMP ECX,0xc
10004f0b  7623                 JBE 0x10004f30
10004f0d  8bd7                 MOV EDX,EDI
10004f0f  f7da                 NEG EDX
10004f11  83e203               AND EDX,0x3
10004f14  2bca                 SUB ECX,EDX
10004f16  8bc1                 MOV EAX,ECX
10004f18  8bca                 MOV ECX,EDX
10004f1a  f3a4                 MOVSB.REP ES:EDI,ESI
10004f1c  8bc8                 MOV ECX,EAX
10004f1e  83e003               AND EAX,0x3
10004f21  c1e902               SHR ECX,0x2
10004f24  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004f26::switchD:
10004f26  ff2485c84e0010       JMP dword ptr [EAX*0x4 + 0x10004ec8]

; ==== FUNCTION FUN_10004f2d entry=10004f2d sig=undefined4 __fastcall FUN_10004f2d(int param_1)
10004f2d  2e8bc0               MOV EAX,EAX
10004f30  f3a4                 MOVSB.REP ES:EDI,ESI
10004f32  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004f35  5e                   POP ESI
10004f36  5f                   POP EDI
10004f37  c9                   LEAVE
10004f38  c3                   RET

; ==== FUNCTION FUN_10004f39 entry=10004f39 sig=undefined4 __fastcall FUN_10004f39(uint param_1, int param_2)
10004f39  2e8bc0               MOV EAX,EAX
10004f3c  fd                   STD
10004f3d  03f1                 ADD ESI,ECX
10004f3f  03f9                 ADD EDI,ECX
10004f41  f7c703000000         TEST EDI,0x3
10004f47  755f                 JNZ 0x10004fa8
10004f49  8bd1                 MOV EDX,ECX
10004f4b  83e203               AND EDX,0x3
10004f4e  83ee04               SUB ESI,0x4
10004f51  83ef04               SUB EDI,0x4
10004f54  c1e902               SHR ECX,0x2
10004f57  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004f59::switchD:
10004f59  ff2495604f0010       JMP dword ptr [EDX*0x4 + 0x10004f60]
switchD_10004f59::switchdataD_10004f60:
10004f60  addr 10004f9e
10004f64  addr 10004f98
10004f68  addr 10004f88
10004f6c  addr 10004f70
switchD_10004f59::caseD_3:
10004f70  668b4602             MOV AX,word ptr [ESI + 0x2]
10004f74  66894702             MOV word ptr [EDI + 0x2],AX
10004f78  8a4601               MOV AL,byte ptr [ESI + 0x1]
10004f7b  884701               MOV byte ptr [EDI + 0x1],AL
10004f7e  fc                   CLD
10004f7f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004f82  5e                   POP ESI
10004f83  5f                   POP EDI
10004f84  c9                   LEAVE
10004f85  c3                   RET

; ==== FUNCTION FUN_10004f86 entry=10004f86 sig=undefined4 __stdcall FUN_10004f86(void)
10004f86  8bc0                 MOV EAX,EAX
switchD_10004f59::caseD_2:
10004f88  668b4602             MOV AX,word ptr [ESI + 0x2]
10004f8c  66894702             MOV word ptr [EDI + 0x2],AX
10004f90  fc                   CLD
10004f91  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004f94  5e                   POP ESI
10004f95  5f                   POP EDI
10004f96  c9                   LEAVE
10004f97  c3                   RET
switchD_10004f59::caseD_1:
10004f98  8a4603               MOV AL,byte ptr [ESI + 0x3]
10004f9b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10004f59::caseD_0:
10004f9e  fc                   CLD
10004f9f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004fa2  5e                   POP ESI
10004fa3  5f                   POP EDI
10004fa4  c9                   LEAVE
10004fa5  c3                   RET

; ==== FUNCTION FUN_10004fa6 entry=10004fa6 sig=undefined4 __fastcall FUN_10004fa6(uint param_1, int param_2)
10004fa6  8bc0                 MOV EAX,EAX
10004fa8  4e                   DEC ESI
10004fa9  4f                   DEC EDI
10004faa  83f90c               CMP ECX,0xc
10004fad  7625                 JBE 0x10004fd4
10004faf  f7da                 NEG EDX
10004fb1  83e203               AND EDX,0x3
10004fb4  2bca                 SUB ECX,EDX
10004fb6  8bc1                 MOV EAX,ECX
10004fb8  8bca                 MOV ECX,EDX
10004fba  f3a4                 MOVSB.REP ES:EDI,ESI
10004fbc  8bc8                 MOV ECX,EAX
10004fbe  83e003               AND EAX,0x3
10004fc1  83ee03               SUB ESI,0x3
10004fc4  83ef03               SUB EDI,0x3
10004fc7  c1e902               SHR ECX,0x2
10004fca  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004fcc::switchD:
10004fcc  ff2485604f0010       JMP dword ptr [EAX*0x4 + 0x10004f60]
; undefined 1 bytes at 10004fd3
10004fd4  f3a4                 MOVSB.REP ES:EDI,ESI
10004fd6  fc                   CLD
10004fd7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004fda  5e                   POP ESI
10004fdb  5f                   POP EDI
10004fdc  c9                   LEAVE
10004fdd  c3                   RET
; undefined 2 bytes at 10004fde

; ==== FUNCTION _memset entry=10004fe0 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
10004fe0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10004fe4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004fe8  85d2                 TEST EDX,EDX
10004fea  7447                 JZ 0x10005033
10004fec  33c0                 XOR EAX,EAX
10004fee  8a442408             MOV AL,byte ptr [ESP + 0x8]
10004ff2  57                   PUSH EDI
10004ff3  8bf9                 MOV EDI,ECX
10004ff5  83fa04               CMP EDX,0x4
10004ff8  722d                 JC 0x10005027
10004ffa  f7d9                 NEG ECX
10004ffc  83e103               AND ECX,0x3
10004fff  7408                 JZ 0x10005009
10005001  2bd1                 SUB EDX,ECX
10005003  8807                 MOV byte ptr [EDI],AL
10005005  47                   INC EDI
10005006  49                   DEC ECX
10005007  75fa                 JNZ 0x10005003
10005009  8bc8                 MOV ECX,EAX
1000500b  c1e008               SHL EAX,0x8
1000500e  03c1                 ADD EAX,ECX
10005010  8bc8                 MOV ECX,EAX
10005012  c1e010               SHL EAX,0x10
10005015  03c1                 ADD EAX,ECX
10005017  8bca                 MOV ECX,EDX
10005019  83e203               AND EDX,0x3
1000501c  c1e902               SHR ECX,0x2
1000501f  7406                 JZ 0x10005027
10005021  f3ab                 STOSD.REP ES:EDI
10005023  85d2                 TEST EDX,EDX
10005025  7406                 JZ 0x1000502d
10005027  8807                 MOV byte ptr [EDI],AL
10005029  47                   INC EDI
1000502a  4a                   DEC EDX
1000502b  75fa                 JNZ 0x10005027
1000502d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005031  5f                   POP EDI
10005032  c3                   RET
10005033  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005037  c3                   RET
; undefined 8 bytes at 10005038

; ==== FUNCTION __fpmath entry=10005040 sig=void __cdecl __fpmath(int param_1)
10005040  e82b000000           CALL 0x10005070
10005045  e8d61d0000           CALL 0x10006e20
1000504a  a3fcf30010           MOV [0x1000f3fc],EAX
1000504f  e85c1d0000           CALL 0x10006db0
10005054  dbe2                 FNCLEX
10005056  c3                   RET
; undefined 9 bytes at 10005057

; ==== FUNCTION FUN_10005060 entry=10005060 sig=undefined __stdcall FUN_10005060(void)
10005060  c3                   RET
; undefined 15 bytes at 10005061

; ==== FUNCTION FUN_10005070 entry=10005070 sig=undefined __stdcall FUN_10005070(void)
10005070  c705c4f90010e06f0010 MOV dword ptr [0x1000f9c4],0x10006fe0
1000507a  c705c8f9001060700010 MOV dword ptr [0x1000f9c8],0x10007060
10005084  c705ccf90010706f0010 MOV dword ptr [0x1000f9cc],0x10006f70
1000508e  c705d0f9001040700010 MOV dword ptr [0x1000f9d0],0x10007040
10005098  b800740010           MOV EAX,0x10007400
1000509d  a3c0f90010           MOV [0x1000f9c0],EAX
100050a2  a3d4f90010           MOV [0x1000f9d4],EAX
100050a7  c3                   RET
; undefined 8 bytes at 100050a8

; ==== FUNCTION __cinit entry=100050b0 sig=int __cdecl __cinit(int param_1)
100050b0  a100f40010           MOV EAX,[0x1000f400]
100050b5  85c0                 TEST EAX,EAX
100050b7  7402                 JZ 0x100050bb
100050b9  ffd0                 CALL EAX
100050bb  6818f00010           PUSH 0x1000f018
100050c0  680cf00010           PUSH 0x1000f00c
100050c5  e816010000           CALL 0x100051e0
100050ca  83c408               ADD ESP,0x8
100050cd  6808f00010           PUSH 0x1000f008
100050d2  6800f00010           PUSH 0x1000f000
100050d7  e804010000           CALL 0x100051e0
100050dc  83c408               ADD ESP,0x8
100050df  c3                   RET

; ==== FUNCTION FUN_100050e0 entry=100050e0 sig=undefined __cdecl FUN_100050e0(UINT param_1)
100050e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100050e4  6a00                 PUSH 0x0
100050e6  6a00                 PUSH 0x0
100050e8  50                   PUSH EAX
100050e9  e842000000           CALL 0x10005130
100050ee  83c40c               ADD ESP,0xc
100050f1  c3                   RET
; undefined 14 bytes at 100050f2

; ==== FUNCTION __exit entry=10005100 sig=noreturn void __cdecl __exit(int _Code)
10005100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005104  6a00                 PUSH 0x0
10005106  6a01                 PUSH 0x1
10005108  50                   PUSH EAX
10005109  e822000000           CALL 0x10005130
1000510e  83c40c               ADD ESP,0xc
10005111  c3                   RET
; undefined 14 bytes at 10005112

; ==== FUNCTION FUN_10005120 entry=10005120 sig=undefined __stdcall FUN_10005120(void)
10005120  6a01                 PUSH 0x1
10005122  6a00                 PUSH 0x0
10005124  6a00                 PUSH 0x0
10005126  e805000000           CALL 0x10005130
1000512b  83c40c               ADD ESP,0xc
1000512e  c3                   RET
; undefined 1 bytes at 1000512f

; ==== FUNCTION FUN_10005130 entry=10005130 sig=undefined __cdecl FUN_10005130(UINT param_1, int param_2, int param_3)
10005130  833d54f4001001       CMP dword ptr [0x1000f454],0x1
10005137  53                   PUSH EBX
10005138  56                   PUSH ESI
10005139  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000513d  57                   PUSH EDI
1000513e  750e                 JNZ 0x1000514e
10005140  56                   PUSH ESI
10005141  ff1528210110         CALL dword ptr [0x10012128]
10005147  50                   PUSH EAX
10005148  ff1524210110         CALL dword ptr [0x10012124]
1000514e  c70550f4001001000000 MOV dword ptr [0x1000f450],0x1
10005158  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000515d  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10005161  881d4cf40010         MOV byte ptr [0x1000f44c],BL
10005167  753f                 JNZ 0x100051a8
10005169  833d7814011000       CMP dword ptr [0x10011478],0x0
10005170  7424                 JZ 0x10005196
10005172  8b3d74140110         MOV EDI,dword ptr [0x10011474]
10005178  83ef04               SUB EDI,0x4
1000517b  393d78140110         CMP dword ptr [0x10011478],EDI
10005181  7713                 JA 0x10005196
10005183  8b07                 MOV EAX,dword ptr [EDI]
10005185  85c0                 TEST EAX,EAX
10005187  7402                 JZ 0x1000518b
10005189  ffd0                 CALL EAX
1000518b  83ef04               SUB EDI,0x4
1000518e  393d78140110         CMP dword ptr [0x10011478],EDI
10005194  76ed                 JBE 0x10005183
10005196  6824f00010           PUSH 0x1000f024
1000519b  681cf00010           PUSH 0x1000f01c
100051a0  e83b000000           CALL 0x100051e0
100051a5  83c408               ADD ESP,0x8
100051a8  682cf00010           PUSH 0x1000f02c
100051ad  6828f00010           PUSH 0x1000f028
100051b2  e829000000           CALL 0x100051e0
100051b7  83c408               ADD ESP,0x8
100051ba  85db                 TEST EBX,EBX
100051bc  7511                 JNZ 0x100051cf
100051be  c70554f4001001000000 MOV dword ptr [0x1000f454],0x1
100051c8  56                   PUSH ESI
100051c9  ff1520210110         CALL dword ptr [0x10012120]
100051cf  5f                   POP EDI
100051d0  5e                   POP ESI
100051d1  5b                   POP EBX
100051d2  c3                   RET
; undefined 13 bytes at 100051d3

; ==== FUNCTION __initterm entry=100051e0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
100051e0  56                   PUSH ESI
100051e1  57                   PUSH EDI
100051e2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100051e6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100051ea  3bfe                 CMP EDI,ESI
100051ec  760f                 JBE 0x100051fd
100051ee  8b06                 MOV EAX,dword ptr [ESI]
100051f0  85c0                 TEST EAX,EAX
100051f2  7402                 JZ 0x100051f6
100051f4  ffd0                 CALL EAX
100051f6  83c604               ADD ESI,0x4
100051f9  3bfe                 CMP EDI,ESI
100051fb  77f1                 JA 0x100051ee
100051fd  5f                   POP EDI
100051fe  5e                   POP ESI
100051ff  c3                   RET

; ==== FUNCTION FID_conflict:_fwprintf entry=10005200 sig=int __cdecl FID_conflict:_fwprintf(FILE * _File, wchar_t * _Format, ...)
10005200  53                   PUSH EBX
10005201  56                   PUSH ESI
10005202  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005206  57                   PUSH EDI
10005207  56                   PUSH ESI
10005208  e893220000           CALL 0x100074a0
1000520d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10005211  83c404               ADD ESP,0x4
10005214  8bf8                 MOV EDI,EAX
10005216  8d442418             LEA EAX,[ESP + 0x18]
1000521a  50                   PUSH EAX
1000521b  51                   PUSH ECX
1000521c  56                   PUSH ESI
1000521d  e86e230000           CALL 0x10007590
10005222  83c40c               ADD ESP,0xc
10005225  8bd8                 MOV EBX,EAX
10005227  56                   PUSH ESI
10005228  57                   PUSH EDI
10005229  e812230000           CALL 0x10007540
1000522e  83c408               ADD ESP,0x8
10005231  8bc3                 MOV EAX,EBX
10005233  5f                   POP EDI
10005234  5e                   POP ESI
10005235  5b                   POP EBX
10005236  c3                   RET
; undefined 9 bytes at 10005237

; ==== FUNCTION FUN_10005240 entry=10005240 sig=undefined __stdcall FUN_10005240(void)
10005240  833d7014011000       CMP dword ptr [0x10011470],0x0
10005247  56                   PUSH ESI
10005248  750c                 JNZ 0x10005256
1000524a  c7057014011000020000 MOV dword ptr [0x10011470],0x200
10005254  eb13                 JMP 0x10005269
10005256  833d7014011014       CMP dword ptr [0x10011470],0x14
1000525d  7d0a                 JGE 0x10005269
1000525f  c7057014011014000000 MOV dword ptr [0x10011470],0x14
10005269  6a04                 PUSH 0x4
1000526b  a170140110           MOV EAX,[0x10011470]
10005270  50                   PUSH EAX
10005271  e80a2e0000           CALL 0x10008080
10005276  83c408               ADD ESP,0x8
10005279  a368040110           MOV [0x10010468],EAX
1000527e  85c0                 TEST EAX,EAX
10005280  7529                 JNZ 0x100052ab
10005282  c7057014011014000000 MOV dword ptr [0x10011470],0x14
1000528c  6a04                 PUSH 0x4
1000528e  6a14                 PUSH 0x14
10005290  e8eb2d0000           CALL 0x10008080
10005295  83c408               ADD ESP,0x8
10005298  a368040110           MOV [0x10010468],EAX
1000529d  85c0                 TEST EAX,EAX
1000529f  750a                 JNZ 0x100052ab
100052a1  6a1a                 PUSH 0x1a
100052a3  e8a8fbffff           CALL 0x10004e50
100052a8  83c404               ADD ESP,0x4
100052ab  b958f40010           MOV ECX,0x1000f458
100052b0  33c0                 XOR EAX,EAX
100052b2  8b1568040110         MOV EDX,dword ptr [0x10010468]
100052b8  83c004               ADD EAX,0x4
100052bb  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
100052bf  83c120               ADD ECX,0x20
100052c2  83f850               CMP EAX,0x50
100052c5  7ceb                 JL 0x100052b2
100052c7  33f6                 XOR ESI,ESI
100052c9  ba68f40010           MOV EDX,0x1000f468
100052ce  8bc6                 MOV EAX,ESI
100052d0  8bce                 MOV ECX,ESI
100052d2  83e0e7               AND EAX,0xffffffe7
100052d5  83e11f               AND ECX,0x1f
100052d8  c1f803               SAR EAX,0x3
100052db  8b8060030110         MOV EAX,dword ptr [EAX + 0x10010360]
100052e1  8b04c8               MOV EAX,dword ptr [EAX + ECX*0x8]
100052e4  83f8ff               CMP EAX,-0x1
100052e7  7404                 JZ 0x100052ed
100052e9  85c0                 TEST EAX,EAX
100052eb  7506                 JNZ 0x100052f3
100052ed  c702ffffffff         MOV dword ptr [EDX],0xffffffff
100052f3  83c220               ADD EDX,0x20
100052f6  46                   INC ESI
100052f7  81fac8f40010         CMP EDX,0x1000f4c8
100052fd  72cf                 JC 0x100052ce
100052ff  5e                   POP ESI
10005300  c3                   RET
; undefined 15 bytes at 10005301

; ==== FUNCTION FUN_10005310 entry=10005310 sig=undefined __stdcall FUN_10005310(void)
10005310  e80b2f0000           CALL 0x10008220
10005315  803d4cf4001000       CMP byte ptr [0x1000f44c],0x0
1000531c  7405                 JZ 0x10005323
1000531e  e9bd2d0000           JMP 0x100080e0
10005323  c3                   RET

; ==== FUNCTION FUN_10005324 entry=10005324 sig=undefined FUN_10005324(void)
10005324  cc                   INT3

; ==== FUNCTION FUN_10005325 entry=10005325 sig=undefined FUN_10005325(void)
10005325  cc                   INT3

; ==== FUNCTION FUN_10005326 entry=10005326 sig=undefined FUN_10005326(void)
10005326  cc                   INT3

; ==== FUNCTION FUN_10005327 entry=10005327 sig=undefined FUN_10005327(void)
10005327  cc                   INT3

; ==== FUNCTION FUN_10005328 entry=10005328 sig=undefined FUN_10005328(void)
10005328  cc                   INT3

; ==== FUNCTION FUN_10005329 entry=10005329 sig=undefined FUN_10005329(void)
10005329  cc                   INT3

; ==== FUNCTION FUN_1000532a entry=1000532a sig=undefined FUN_1000532a(void)
1000532a  cc                   INT3

; ==== FUNCTION FUN_1000532b entry=1000532b sig=undefined FUN_1000532b(void)
1000532b  cc                   INT3

; ==== FUNCTION FUN_1000532c entry=1000532c sig=undefined FUN_1000532c(void)
1000532c  cc                   INT3

; ==== FUNCTION FUN_1000532d entry=1000532d sig=undefined FUN_1000532d(void)
1000532d  cc                   INT3

; ==== FUNCTION FUN_1000532e entry=1000532e sig=undefined FUN_1000532e(void)
1000532e  cc                   INT3

; ==== FUNCTION FUN_1000532f entry=1000532f sig=undefined FUN_1000532f(void)
1000532f  cc                   INT3

; ==== FUNCTION _sprintf entry=10005330 sig=int __cdecl _sprintf(char * _Dest, char * _Format, ...)
10005330  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005334  83ec20               SUB ESP,0x20
10005337  8d4c242c             LEA ECX,[ESP + 0x2c]
1000533b  56                   PUSH ESI
1000533c  c744241042000000     MOV dword ptr [ESP + 0x10],0x42
10005344  8944240c             MOV dword ptr [ESP + 0xc],EAX
10005348  51                   PUSH ECX
10005349  89442408             MOV dword ptr [ESP + 0x8],EAX
1000534d  8d442408             LEA EAX,[ESP + 0x8]
10005351  c744240cffffff7f     MOV dword ptr [ESP + 0xc],0x7fffffff
10005359  8b542430             MOV EDX,dword ptr [ESP + 0x30]
1000535d  52                   PUSH EDX
1000535e  50                   PUSH EAX
1000535f  e82c220000           CALL 0x10007590
10005364  83c40c               ADD ESP,0xc
10005367  8bf0                 MOV ESI,EAX
10005369  ff4c2408             DEC dword ptr [ESP + 0x8]
1000536d  7812                 JS 0x10005381
1000536f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005373  c60000               MOV byte ptr [EAX],0x0
10005376  8bc6                 MOV EAX,ESI
10005378  ff442404             INC dword ptr [ESP + 0x4]
1000537c  5e                   POP ESI
1000537d  83c420               ADD ESP,0x20
10005380  c3                   RET
10005381  8d442404             LEA EAX,[ESP + 0x4]
10005385  50                   PUSH EAX
10005386  6a00                 PUSH 0x0
10005388  e8332f0000           CALL 0x100082c0
1000538d  83c408               ADD ESP,0x8
10005390  8bc6                 MOV EAX,ESI
10005392  5e                   POP ESI
10005393  83c420               ADD ESP,0x20
10005396  c3                   RET
; undefined 9 bytes at 10005397

; ==== FUNCTION _sscanf entry=100053a0 sig=int __cdecl _sscanf(char * _Src, char * _Format, ...)
100053a0  83ec20               SUB ESP,0x20
100053a3  b9ffffffff           MOV ECX,0xffffffff
100053a8  2bc0                 SUB EAX,EAX
100053aa  57                   PUSH EDI
100053ab  c744241049000000     MOV dword ptr [ESP + 0x10],0x49
100053b3  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
100053b7  897c240c             MOV dword ptr [ESP + 0xc],EDI
100053bb  897c2404             MOV dword ptr [ESP + 0x4],EDI
100053bf  f2ae                 SCASB.REPNE ES:EDI
100053c1  f7d1                 NOT ECX
100053c3  49                   DEC ECX
100053c4  8d442430             LEA EAX,[ESP + 0x30]
100053c8  894c2408             MOV dword ptr [ESP + 0x8],ECX
100053cc  50                   PUSH EAX
100053cd  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100053d1  8d4c2408             LEA ECX,[ESP + 0x8]
100053d5  52                   PUSH EDX
100053d6  51                   PUSH ECX
100053d7  e834300000           CALL 0x10008410
100053dc  83c40c               ADD ESP,0xc
100053df  5f                   POP EDI
100053e0  83c420               ADD ESP,0x20
100053e3  c3                   RET
; undefined 12 bytes at 100053e4

; ==== FUNCTION FID_conflict:__getenv_lk entry=100053f0 sig=char * __cdecl FID_conflict:__getenv_lk(char * _VarName)
100053f0  53                   PUSH EBX
100053f1  56                   PUSH ESI
100053f2  57                   PUSH EDI
100053f3  55                   PUSH EBP
100053f4  8b2d34f40010         MOV EBP,dword ptr [0x1000f434]
100053fa  85ed                 TEST EBP,EBP
100053fc  7523                 JNZ 0x10005421
100053fe  833d3cf4001000       CMP dword ptr [0x1000f43c],0x0
10005405  7416                 JZ 0x1000541d
10005407  e8a43d0000           CALL 0x100091b0
1000540c  85c0                 TEST EAX,EAX
1000540e  7407                 JZ 0x10005417
10005410  33c0                 XOR EAX,EAX
10005412  5d                   POP EBP
10005413  5f                   POP EDI
10005414  5e                   POP ESI
10005415  5b                   POP EBX
10005416  c3                   RET
10005417  8b2d34f40010         MOV EBP,dword ptr [0x1000f434]
1000541d  85ed                 TEST EBP,EBP
1000541f  7452                 JZ 0x10005473
10005421  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005425  85f6                 TEST ESI,ESI
10005427  744a                 JZ 0x10005473
10005429  8bfe                 MOV EDI,ESI
1000542b  b9ffffffff           MOV ECX,0xffffffff
10005430  2bc0                 SUB EAX,EAX
10005432  f2ae                 SCASB.REPNE ES:EDI
10005434  f7d1                 NOT ECX
10005436  837d0000             CMP dword ptr [EBP],0x0
1000543a  8d59ff               LEA EBX,[ECX + -0x1]
1000543d  7434                 JZ 0x10005473
1000543f  8b7d00               MOV EDI,dword ptr [EBP]
10005442  b9ffffffff           MOV ECX,0xffffffff
10005447  2bc0                 SUB EAX,EAX
10005449  f2ae                 SCASB.REPNE ES:EDI
1000544b  f7d1                 NOT ECX
1000544d  49                   DEC ECX
1000544e  3bcb                 CMP ECX,EBX
10005450  7618                 JBE 0x1000546a
10005452  8b4500               MOV EAX,dword ptr [EBP]
10005455  803c033d             CMP byte ptr [EBX + EAX*0x1],0x3d
10005459  750f                 JNZ 0x1000546a
1000545b  53                   PUSH EBX
1000545c  56                   PUSH ESI
1000545d  50                   PUSH EAX
1000545e  e80d3d0000           CALL 0x10009170
10005463  83c40c               ADD ESP,0xc
10005466  85c0                 TEST EAX,EAX
10005468  7410                 JZ 0x1000547a
1000546a  83c504               ADD EBP,0x4
1000546d  837d0000             CMP dword ptr [EBP],0x0
10005471  75cc                 JNZ 0x1000543f
10005473  33c0                 XOR EAX,EAX
10005475  5d                   POP EBP
10005476  5f                   POP EDI
10005477  5e                   POP ESI
10005478  5b                   POP EBX
10005479  c3                   RET
1000547a  8b4500               MOV EAX,dword ptr [EBP]
1000547d  5d                   POP EBP
1000547e  5f                   POP EDI
1000547f  5e                   POP ESI
10005480  8d441801             LEA EAX,[EAX + EBX*0x1 + 0x1]
10005484  5b                   POP EBX
10005485  c3                   RET
; undefined 10 bytes at 10005486

; ==== FUNCTION FUN_10005490 entry=10005490 sig=undefined __cdecl FUN_10005490(SIZE_T param_1)
10005490  a104fa0010           MOV EAX,[0x1000fa04]
10005495  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005499  50                   PUSH EAX
1000549a  51                   PUSH ECX
1000549b  e810000000           CALL 0x100054b0
100054a0  83c408               ADD ESP,0x8
100054a3  c3                   RET
; undefined 12 bytes at 100054a4

; ==== FUNCTION FUN_100054b0 entry=100054b0 sig=int __cdecl FUN_100054b0(SIZE_T param_1, int param_2)
100054b0  56                   PUSH ESI
100054b1  57                   PUSH EDI
100054b2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100054b6  83fee0               CMP ESI,-0x20
100054b9  7605                 JBE 0x100054c0
100054bb  33c0                 XOR EAX,EAX
100054bd  5f                   POP EDI
100054be  5e                   POP ESI
100054bf  c3                   RET
100054c0  85f6                 TEST ESI,ESI
100054c2  7505                 JNZ 0x100054c9
100054c4  be01000000           MOV ESI,0x1
100054c9  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100054cd  56                   PUSH ESI
100054ce  e81d000000           CALL 0x100054f0
100054d3  83c404               ADD ESP,0x4
100054d6  85c0                 TEST EAX,EAX
100054d8  7513                 JNZ 0x100054ed
100054da  85ff                 TEST EDI,EDI
100054dc  740f                 JZ 0x100054ed
100054de  56                   PUSH ESI
100054df  e85cf6ffff           CALL 0x10004b40
100054e4  83c404               ADD ESP,0x4
100054e7  85c0                 TEST EAX,EAX
100054e9  75e2                 JNZ 0x100054cd
100054eb  33c0                 XOR EAX,EAX
100054ed  5f                   POP EDI
100054ee  5e                   POP ESI
100054ef  c3                   RET

; ==== FUNCTION FUN_100054f0 entry=100054f0 sig=undefined __cdecl FUN_100054f0(SIZE_T param_1)
100054f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100054f4  8b0d64040110         MOV ECX,dword ptr [0x10010464]
100054fa  50                   PUSH EAX
100054fb  6a00                 PUSH 0x0
100054fd  51                   PUSH ECX
100054fe  ff152c210110         CALL dword ptr [0x1001212c]
10005504  c3                   RET
; undefined 11 bytes at 10005505

; ==== FUNCTION FUN_10005510 entry=10005510 sig=undefined __cdecl FUN_10005510(LPVOID param_1)
10005510  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005514  85c0                 TEST EAX,EAX
10005516  740f                 JZ 0x10005527
10005518  50                   PUSH EAX
10005519  6a00                 PUSH 0x0
1000551b  a164040110           MOV EAX,[0x10010464]
10005520  50                   PUSH EAX
10005521  ff1530210110         CALL dword ptr [0x10012130]
10005527  c3                   RET
; undefined 8 bytes at 10005528

; ==== FUNCTION ___InternalCxxFrameHandler entry=10005530 sig=undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
10005530  56                   PUSH ESI
10005531  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10005535  813e20059319         CMP dword ptr [ESI],0x19930520
1000553b  7405                 JZ 0x10005542
1000553d  e81e0b0000           CALL 0x10006060
10005542  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005546  f6410466             TEST byte ptr [ECX + 0x4],0x66
1000554a  7429                 JZ 0x10005575
1000554c  837e0400             CMP dword ptr [ESI + 0x4],0x0
10005550  741c                 JZ 0x1000556e
10005552  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10005557  7515                 JNZ 0x1000556e
10005559  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000555d  6aff                 PUSH -0x1
1000555f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005563  56                   PUSH ESI
10005564  50                   PUSH EAX
10005565  51                   PUSH ECX
10005566  e8a5040000           CALL 0x10005a10
1000556b  83c410               ADD ESP,0x10
1000556e  b801000000           MOV EAX,0x1
10005573  5e                   POP ESI
10005574  c3                   RET
10005575  837e0c00             CMP dword ptr [ESI + 0xc],0x0
10005579  746a                 JZ 0x100055e5
1000557b  813963736de0         CMP dword ptr [ECX],0xe06d7363
10005581  753a                 JNZ 0x100055bd
10005583  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
1000558a  7631                 JBE 0x100055bd
1000558c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
1000558f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10005592  85d2                 TEST EDX,EDX
10005594  7427                 JZ 0x100055bd
10005596  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000559a  50                   PUSH EAX
1000559b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000559f  50                   PUSH EAX
100055a0  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100055a4  50                   PUSH EAX
100055a5  56                   PUSH ESI
100055a6  8b742424             MOV ESI,dword ptr [ESP + 0x24]
100055aa  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100055ae  56                   PUSH ESI
100055af  50                   PUSH EAX
100055b0  8b742424             MOV ESI,dword ptr [ESP + 0x24]
100055b4  56                   PUSH ESI
100055b5  51                   PUSH ECX
100055b6  ffd2                 CALL EDX
100055b8  83c420               ADD ESP,0x20
100055bb  5e                   POP ESI
100055bc  c3                   RET
100055bd  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100055c1  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100055c5  50                   PUSH EAX
100055c6  52                   PUSH EDX
100055c7  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100055cb  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100055cf  50                   PUSH EAX
100055d0  56                   PUSH ESI
100055d1  8b742424             MOV ESI,dword ptr [ESP + 0x24]
100055d5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100055d9  56                   PUSH ESI
100055da  52                   PUSH EDX
100055db  50                   PUSH EAX
100055dc  51                   PUSH ECX
100055dd  e80e000000           CALL 0x100055f0
100055e2  83c420               ADD ESP,0x20
100055e5  b801000000           MOV EAX,0x1
100055ea  5e                   POP ESI
100055eb  c3                   RET
; undefined 4 bytes at 100055ec

; ==== FUNCTION FUN_100055f0 entry=100055f0 sig=undefined __cdecl FUN_100055f0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
100055f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100055f4  83ec18               SUB ESP,0x18
100055f7  53                   PUSH EBX
100055f8  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100055fb  894c2408             MOV dword ptr [ESP + 0x8],ECX
100055ff  56                   PUSH ESI
10005600  57                   PUSH EDI
10005601  83f9ff               CMP ECX,-0x1
10005604  55                   PUSH EBP
10005605  7c09                 JL 0x10005610
10005607  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
1000560b  394804               CMP dword ptr [EAX + 0x4],ECX
1000560e  7f05                 JG 0x10005615
10005610  e84b0a0000           CALL 0x10006060
10005615  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10005619  813a63736de0         CMP dword ptr [EDX],0xe06d7363
1000561f  756f                 JNZ 0x10005690
10005621  837a1003             CMP dword ptr [EDX + 0x10],0x3
10005625  7569                 JNZ 0x10005690
10005627  817a1420059319       CMP dword ptr [EDX + 0x14],0x19930520
1000562e  7560                 JNZ 0x10005690
10005630  837a1c00             CMP dword ptr [EDX + 0x1c],0x0
10005634  755a                 JNZ 0x10005690
10005636  833de0f6001000       CMP dword ptr [0x1000f6e0],0x0
1000563d  0f8439020000         JZ 0x1000587c
10005643  8b15e0f60010         MOV EDX,dword ptr [0x1000f6e0]
10005649  a1e4f60010           MOV EAX,[0x1000f6e4]
1000564e  8954242c             MOV dword ptr [ESP + 0x2c],EDX
10005652  6a01                 PUSH 0x1
10005654  89442438             MOV dword ptr [ESP + 0x38],EAX
10005658  52                   PUSH EDX
10005659  e8823c0000           CALL 0x100092e0
1000565e  83c408               ADD ESP,0x8
10005661  85c0                 TEST EAX,EAX
10005663  7505                 JNZ 0x1000566a
10005665  e8f6090000           CALL 0x10006060
1000566a  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000566e  813a63736de0         CMP dword ptr [EDX],0xe06d7363
10005674  751a                 JNZ 0x10005690
10005676  837a1003             CMP dword ptr [EDX + 0x10],0x3
1000567a  7514                 JNZ 0x10005690
1000567c  817a1420059319       CMP dword ptr [EDX + 0x14],0x19930520
10005683  750b                 JNZ 0x10005690
10005685  837a1c00             CMP dword ptr [EDX + 0x1c],0x0
10005689  7505                 JNZ 0x10005690
1000568b  e8d0090000           CALL 0x10006060
10005690  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10005694  813a63736de0         CMP dword ptr [EDX],0xe06d7363
1000569a  0f8598010000         JNZ 0x10005838
100056a0  837a1003             CMP dword ptr [EDX + 0x10],0x3
100056a4  0f858e010000         JNZ 0x10005838
100056aa  817a1420059319       CMP dword ptr [EDX + 0x14],0x19930520
100056b1  0f8581010000         JNZ 0x10005838
100056b7  8d442420             LEA EAX,[ESP + 0x20]
100056bb  8d4c241c             LEA ECX,[ESP + 0x1c]
100056bf  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100056c3  50                   PUSH EAX
100056c4  8b442448             MOV EAX,dword ptr [ESP + 0x48]
100056c8  51                   PUSH ECX
100056c9  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100056cd  52                   PUSH EDX
100056ce  50                   PUSH EAX
100056cf  51                   PUSH ECX
100056d0  e89b020000           CALL 0x10005970
100056d5  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
100056d9  89442424             MOV dword ptr [ESP + 0x24],EAX
100056dd  83c414               ADD ESP,0x14
100056e0  394c241c             CMP dword ptr [ESP + 0x1c],ECX
100056e4  0f8330010000         JNC 0x1000581a
100056ea  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100056ee  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100056f2  390a                 CMP dword ptr [EDX],ECX
100056f4  0f8f09010000         JG 0x10005803
100056fa  394a04               CMP dword ptr [EDX + 0x4],ECX
100056fd  0f8c00010000         JL 0x10005803
10005703  8b4210               MOV EAX,dword ptr [EDX + 0x10]
10005706  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
10005709  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000570d  85c9                 TEST ECX,ECX
1000570f  0f84ee000000         JZ 0x10005803
10005715  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10005719  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
1000571c  8b490c               MOV ECX,dword ptr [ECX + 0xc]
1000571f  8d6904               LEA EBP,[ECX + 0x4]
10005722  8b09                 MOV ECX,dword ptr [ECX]
10005724  85c9                 TEST ECX,ECX
10005726  0f848e000000         JZ 0x100057ba
1000572c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10005730  8b7500               MOV ESI,dword ptr [EBP]
10005733  8b7804               MOV EDI,dword ptr [EAX + 0x4]
10005736  8b5a1c               MOV EBX,dword ptr [EDX + 0x1c]
10005739  895c2424             MOV dword ptr [ESP + 0x24],EBX
1000573d  85ff                 TEST EDI,EDI
1000573f  7464                 JZ 0x100057a5
10005741  8d5708               LEA EDX,[EDI + 0x8]
10005744  803a00               CMP byte ptr [EDX],0x0
10005747  745c                 JZ 0x100057a5
10005749  397e04               CMP dword ptr [ESI + 0x4],EDI
1000574c  742f                 JZ 0x1000577d
1000574e  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10005751  83c708               ADD EDI,0x8
10005754  8a1a                 MOV BL,byte ptr [EDX]
10005756  3a1f                 CMP BL,byte ptr [EDI]
10005758  751a                 JNZ 0x10005774
1000575a  0adb                 OR BL,BL
1000575c  7412                 JZ 0x10005770
1000575e  8a5a01               MOV BL,byte ptr [EDX + 0x1]
10005761  3a5f01               CMP BL,byte ptr [EDI + 0x1]
10005764  750e                 JNZ 0x10005774
10005766  83c202               ADD EDX,0x2
10005769  83c702               ADD EDI,0x2
1000576c  0adb                 OR BL,BL
1000576e  75e4                 JNZ 0x10005754
10005770  33d2                 XOR EDX,EDX
10005772  eb05                 JMP 0x10005779
10005774  1bd2                 SBB EDX,EDX
10005776  83daff               SBB EDX,-0x1
10005779  85d2                 TEST EDX,EDX
1000577b  7524                 JNZ 0x100057a1
1000577d  f60602               TEST byte ptr [ESI],0x2
10005780  7405                 JZ 0x10005787
10005782  f60008               TEST byte ptr [EAX],0x8
10005785  741a                 JZ 0x100057a1
10005787  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000578b  8b12                 MOV EDX,dword ptr [EDX]
1000578d  f6c201               TEST DL,0x1
10005790  7405                 JZ 0x10005797
10005792  f60001               TEST byte ptr [EAX],0x1
10005795  740a                 JZ 0x100057a1
10005797  f6c202               TEST DL,0x2
1000579a  7409                 JZ 0x100057a5
1000579c  f60002               TEST byte ptr [EAX],0x2
1000579f  7504                 JNZ 0x100057a5
100057a1  33d2                 XOR EDX,EDX
100057a3  eb05                 JMP 0x100057aa
100057a5  ba01000000           MOV EDX,0x1
100057aa  85d2                 TEST EDX,EDX
100057ac  7520                 JNZ 0x100057ce
100057ae  49                   DEC ECX
100057af  83c504               ADD EBP,0x4
100057b2  85c9                 TEST ECX,ECX
100057b4  0f8572ffffff         JNZ 0x1000572c
100057ba  83c010               ADD EAX,0x10
100057bd  ff4c2418             DEC dword ptr [ESP + 0x18]
100057c1  837c241800           CMP dword ptr [ESP + 0x18],0x0
100057c6  0f8549ffffff         JNZ 0x10005715
100057cc  eb35                 JMP 0x10005803
100057ce  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
100057d2  8b542444             MOV EDX,dword ptr [ESP + 0x44]
100057d6  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100057da  51                   PUSH ECX
100057db  52                   PUSH EDX
100057dc  8b4d00               MOV ECX,dword ptr [EBP]
100057df  8b542440             MOV EDX,dword ptr [ESP + 0x40]
100057e3  53                   PUSH EBX
100057e4  51                   PUSH ECX
100057e5  50                   PUSH EAX
100057e6  8b442450             MOV EAX,dword ptr [ESP + 0x50]
100057ea  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
100057ee  50                   PUSH EAX
100057ef  52                   PUSH EDX
100057f0  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
100057f4  51                   PUSH ECX
100057f5  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
100057f9  50                   PUSH EAX
100057fa  52                   PUSH EDX
100057fb  e800030000           CALL 0x10005b00
10005800  83c428               ADD ESP,0x28
10005803  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005807  ff44241c             INC dword ptr [ESP + 0x1c]
1000580b  8344241014           ADD dword ptr [ESP + 0x10],0x14
10005810  3944241c             CMP dword ptr [ESP + 0x1c],EAX
10005814  0f82d0feffff         JC 0x100056ea
1000581a  807c244000           CMP byte ptr [ESP + 0x40],0x0
1000581f  745b                 JZ 0x1000587c
10005821  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10005825  6a01                 PUSH 0x1
10005827  52                   PUSH EDX
10005828  e8b3060000           CALL 0x10005ee0
1000582d  83c408               ADD ESP,0x8
10005830  5d                   POP EBP
10005831  5f                   POP EDI
10005832  5e                   POP ESI
10005833  5b                   POP EBX
10005834  83c418               ADD ESP,0x18
10005837  c3                   RET
10005838  807c244000           CMP byte ptr [ESP + 0x40],0x0
1000583d  7538                 JNZ 0x10005877
1000583f  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10005843  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10005847  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000584b  51                   PUSH ECX
1000584c  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10005850  50                   PUSH EAX
10005851  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005855  52                   PUSH EDX
10005856  8b542440             MOV EDX,dword ptr [ESP + 0x40]
1000585a  51                   PUSH ECX
1000585b  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000585f  50                   PUSH EAX
10005860  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005864  52                   PUSH EDX
10005865  51                   PUSH ECX
10005866  50                   PUSH EAX
10005867  e824000000           CALL 0x10005890
1000586c  83c420               ADD ESP,0x20
1000586f  5d                   POP EBP
10005870  5f                   POP EDI
10005871  5e                   POP ESI
10005872  5b                   POP EBX
10005873  83c418               ADD ESP,0x18
10005876  c3                   RET
10005877  e864070000           CALL 0x10005fe0
1000587c  5d                   POP EBP
1000587d  5f                   POP EDI
1000587e  5e                   POP ESI
1000587f  5b                   POP EBX
10005880  83c418               ADD ESP,0x18
10005883  c3                   RET
; undefined 12 bytes at 10005884

; ==== FUNCTION FUN_10005890 entry=10005890 sig=undefined __cdecl FUN_10005890(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
10005890  83ec08               SUB ESP,0x8
10005893  833df0f6001000       CMP dword ptr [0x1000f6f0],0x0
1000589a  53                   PUSH EBX
1000589b  56                   PUSH ESI
1000589c  57                   PUSH EDI
1000589d  55                   PUSH EBP
1000589e  7435                 JZ 0x100058d5
100058a0  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100058a4  8b742434             MOV ESI,dword ptr [ESP + 0x34]
100058a8  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
100058ac  50                   PUSH EAX
100058ad  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100058b1  56                   PUSH ESI
100058b2  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100058b6  57                   PUSH EDI
100058b7  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100058bb  50                   PUSH EAX
100058bc  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100058c0  51                   PUSH ECX
100058c1  52                   PUSH EDX
100058c2  50                   PUSH EAX
100058c3  e808efffff           CALL 0x100047d0
100058c8  83c41c               ADD ESP,0x1c
100058cb  85c0                 TEST EAX,EAX
100058cd  0f858a000000         JNZ 0x1000595d
100058d3  eb08                 JMP 0x100058dd
100058d5  8b742434             MOV ESI,dword ptr [ESP + 0x34]
100058d9  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
100058dd  8d442414             LEA EAX,[ESP + 0x14]
100058e1  8d4c2410             LEA ECX,[ESP + 0x10]
100058e5  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
100058e9  50                   PUSH EAX
100058ea  51                   PUSH ECX
100058eb  53                   PUSH EBX
100058ec  56                   PUSH ESI
100058ed  57                   PUSH EDI
100058ee  e87d000000           CALL 0x10005970
100058f3  83c414               ADD ESP,0x14
100058f6  8be8                 MOV EBP,EAX
100058f8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100058fc  39442414             CMP dword ptr [ESP + 0x14],EAX
10005900  765b                 JBE 0x1000595d
10005902  395d00               CMP dword ptr [EBP],EBX
10005905  7f45                 JG 0x1000594c
10005907  395d04               CMP dword ptr [EBP + 0x4],EBX
1000590a  7c40                 JL 0x1000594c
1000590c  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
1000590f  c1e104               SHL ECX,0x4
10005912  034d10               ADD ECX,dword ptr [EBP + 0x10]
10005915  8b41f4               MOV EAX,dword ptr [ECX + -0xc]
10005918  85c0                 TEST EAX,EAX
1000591a  7406                 JZ 0x10005922
1000591c  80780800             CMP byte ptr [EAX + 0x8],0x0
10005920  752a                 JNZ 0x1000594c
10005922  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10005926  83e910               SUB ECX,0x10
10005929  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000592d  50                   PUSH EAX
1000592e  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10005932  56                   PUSH ESI
10005933  55                   PUSH EBP
10005934  6a00                 PUSH 0x0
10005936  51                   PUSH ECX
10005937  57                   PUSH EDI
10005938  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
1000593c  52                   PUSH EDX
1000593d  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10005941  50                   PUSH EAX
10005942  51                   PUSH ECX
10005943  52                   PUSH EDX
10005944  e8b7010000           CALL 0x10005b00
10005949  83c428               ADD ESP,0x28
1000594c  83c514               ADD EBP,0x14
1000594f  ff442410             INC dword ptr [ESP + 0x10]
10005953  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005957  39442414             CMP dword ptr [ESP + 0x14],EAX
1000595b  77a5                 JA 0x10005902
1000595d  5d                   POP EBP
1000595e  5f                   POP EDI
1000595f  5e                   POP ESI
10005960  5b                   POP EBX
10005961  83c408               ADD ESP,0x8
10005964  c3                   RET
; undefined 11 bytes at 10005965

; ==== FUNCTION GetRangeOfTrysToCheck entry=10005970 sig=_s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
10005970  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005974  83ec0c               SUB ESP,0xc
10005977  53                   PUSH EBX
10005978  8b4810               MOV ECX,dword ptr [EAX + 0x10]
1000597b  894c240c             MOV dword ptr [ESP + 0xc],ECX
1000597f  56                   PUSH ESI
10005980  57                   PUSH EDI
10005981  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10005984  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10005988  55                   PUSH EBP
10005989  89742410             MOV dword ptr [ESP + 0x10],ESI
1000598d  89742414             MOV dword ptr [ESP + 0x14],ESI
10005991  85ff                 TEST EDI,EDI
10005993  7c43                 JL 0x100059d8
10005995  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
1000599c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100059a0  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
100059a4  8d1489               LEA EDX,[ECX + ECX*0x4]
100059a7  8d5c0204             LEA EBX,[EDX + EAX*0x1 + 0x4]
100059ab  83feff               CMP ESI,-0x1
100059ae  7505                 JNZ 0x100059b5
100059b0  e8ab060000           CALL 0x10006060
100059b5  83eb14               SUB EBX,0x14
100059b8  4e                   DEC ESI
100059b9  392b                 CMP dword ptr [EBX],EBP
100059bb  7d05                 JGE 0x100059c2
100059bd  396b04               CMP dword ptr [EBX + 0x4],EBP
100059c0  7d05                 JGE 0x100059c7
100059c2  83feff               CMP ESI,-0x1
100059c5  750d                 JNZ 0x100059d4
100059c7  4f                   DEC EDI
100059c8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100059cc  894c2410             MOV dword ptr [ESP + 0x10],ECX
100059d0  89742414             MOV dword ptr [ESP + 0x14],ESI
100059d4  85ff                 TEST EDI,EDI
100059d6  7dd3                 JGE 0x100059ab
100059d8  46                   INC ESI
100059d9  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100059dd  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100059e1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100059e5  8930                 MOV dword ptr [EAX],ESI
100059e7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100059eb  890a                 MOV dword ptr [EDX],ECX
100059ed  39480c               CMP dword ptr [EAX + 0xc],ECX
100059f0  7204                 JC 0x100059f6
100059f2  3bce                 CMP ECX,ESI
100059f4  7305                 JNC 0x100059fb
100059f6  e865060000           CALL 0x10006060
100059fb  c1e602               SHL ESI,0x2
100059fe  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005a02  5d                   POP EBP
10005a03  5f                   POP EDI
10005a04  8d0cb6               LEA ECX,[ESI + ESI*0x4]
10005a07  5e                   POP ESI
10005a08  03c1                 ADD EAX,ECX
10005a0a  5b                   POP EBX
10005a0b  83c40c               ADD ESP,0xc
10005a0e  c3                   RET
; undefined 1 bytes at 10005a0f

; ==== FUNCTION FUN_10005a10 entry=10005a10 sig=undefined __cdecl FUN_10005a10(int param_1, undefined4 param_2, int param_3, int param_4)
10005a10  64a100000000         MOV EAX,FS:[0x0]
10005a16  55                   PUSH EBP
10005a17  8bec                 MOV EBP,ESP
10005a19  6aff                 PUSH -0x1
10005a1b  6870da0010           PUSH 0x1000da70
10005a20  6844930010           PUSH 0x10009344
10005a25  50                   PUSH EAX
10005a26  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005a29  64892500000000       MOV dword ptr FS:[0x0],ESP
10005a30  83c008               ADD EAX,0x8
10005a33  83ec14               SUB ESP,0x14
10005a36  8b08                 MOV ECX,dword ptr [EAX]
10005a38  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005a3b  894de4               MOV dword ptr [EBP + -0x1c],ECX
10005a3e  53                   PUSH EBX
10005a3f  394d14               CMP dword ptr [EBP + 0x14],ECX
10005a42  56                   PUSH ESI
10005a43  57                   PUSH EDI
10005a44  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005a47  7470                 JZ 0x10005ab9
10005a49  837de4ff             CMP dword ptr [EBP + -0x1c],-0x1
10005a4d  7e0b                 JLE 0x10005a5a
10005a4f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005a52  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10005a55  394804               CMP dword ptr [EAX + 0x4],ECX
10005a58  7f05                 JG 0x10005a5f
10005a5a  e801060000           CALL 0x10006060
10005a5f  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005a66  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005a69  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10005a6c  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10005a6f  8b44c804             MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
10005a73  8945dc               MOV dword ptr [EBP + -0x24],EAX
10005a76  85c0                 TEST EAX,EAX
10005a78  7424                 JZ 0x10005a9e
10005a7a  6803010000           PUSH 0x103
10005a7f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005a82  50                   PUSH EAX
10005a83  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10005a86  50                   PUSH EAX
10005a87  e804050000           CALL 0x10005f90
10005a8c  eb10                 JMP 0x10005a9e

; ==== FUNCTION FUN_10005a8e entry=10005a8e sig=undefined __stdcall FUN_10005a8e(void)
10005a8e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005a91  50                   PUSH EAX
10005a92  e849000000           CALL 0x10005ae0
10005a97  83c404               ADD ESP,0x4
10005a9a  c3                   RET

; ==== FUNCTION FUN_10005a9b entry=10005a9b sig=undefined __stdcall FUN_10005a9b(void)
10005a9b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005a9e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005aa5  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005aa8  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10005aab  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10005aae  8b04ca               MOV EAX,dword ptr [EDX + ECX*0x8]
10005ab1  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005ab4  394514               CMP dword ptr [EBP + 0x14],EAX
10005ab7  7590                 JNZ 0x10005a49
10005ab9  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10005abc  394514               CMP dword ptr [EBP + 0x14],EAX
10005abf  7405                 JZ 0x10005ac6
10005ac1  e89a050000           CALL 0x10006060
10005ac6  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10005ac9  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10005acc  5f                   POP EDI
10005acd  5e                   POP ESI
10005ace  5b                   POP EBX
10005acf  8901                 MOV dword ptr [ECX],EAX
10005ad1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005ad4  8be5                 MOV ESP,EBP
10005ad6  64a300000000         MOV FS:[0x0],EAX
10005adc  5d                   POP EBP
10005add  c3                   RET
; undefined 2 bytes at 10005ade

; ==== FUNCTION FUN_10005ae0 entry=10005ae0 sig=undefined4 __cdecl FUN_10005ae0(undefined4 * param_1)
10005ae0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005ae4  8b08                 MOV ECX,dword ptr [EAX]
10005ae6  813963736de0         CMP dword ptr [ECX],0xe06d7363
10005aec  7505                 JNZ 0x10005af3
10005aee  e8ed040000           CALL 0x10005fe0
10005af3  33c0                 XOR EAX,EAX
10005af5  c3                   RET
; undefined 10 bytes at 10005af6

; ==== FUNCTION CatchIt entry=10005b00 sig=void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
10005b00  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005b04  53                   PUSH EBX
10005b05  56                   PUSH ESI
10005b06  85c0                 TEST EAX,EAX
10005b08  57                   PUSH EDI
10005b09  55                   PUSH EBP
10005b0a  741a                 JZ 0x10005b26
10005b0c  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10005b10  50                   PUSH EAX
10005b11  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005b15  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10005b19  50                   PUSH EAX
10005b1a  57                   PUSH EDI
10005b1b  56                   PUSH ESI
10005b1c  e8bf010000           CALL 0x10005ce0
10005b21  83c410               ADD ESP,0x10
10005b24  eb08                 JMP 0x10005b2e
10005b26  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005b2a  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10005b2e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10005b32  56                   PUSH ESI
10005b33  85c0                 TEST EAX,EAX
10005b35  7503                 JNZ 0x10005b3a
10005b37  57                   PUSH EDI
10005b38  eb01                 JMP 0x10005b3b
10005b3a  50                   PUSH EAX
10005b3b  e850ebffff           CALL 0x10004690
10005b40  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
10005b44  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10005b48  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10005b4c  8b4500               MOV EAX,dword ptr [EBP]
10005b4f  50                   PUSH EAX
10005b50  53                   PUSH EBX
10005b51  51                   PUSH ECX
10005b52  57                   PUSH EDI
10005b53  e8b8feffff           CALL 0x10005a10
10005b58  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10005b5c  83c410               ADD ESP,0x10
10005b5f  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10005b62  6800010000           PUSH 0x100
10005b67  40                   INC EAX
10005b68  51                   PUSH ECX
10005b69  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10005b6d  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10005b71  894708               MOV dword ptr [EDI + 0x8],EAX
10005b74  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10005b77  50                   PUSH EAX
10005b78  53                   PUSH EBX
10005b79  51                   PUSH ECX
10005b7a  57                   PUSH EDI
10005b7b  56                   PUSH ESI
10005b7c  e81f000000           CALL 0x10005ba0
10005b81  83c41c               ADD ESP,0x1c
10005b84  85c0                 TEST EAX,EAX
10005b86  7407                 JZ 0x10005b8f
10005b88  57                   PUSH EDI
10005b89  50                   PUSH EAX
10005b8a  e891eaffff           CALL 0x10004620
10005b8f  5d                   POP EBP
10005b90  5f                   POP EDI
10005b91  5e                   POP ESI
10005b92  5b                   POP EBX
10005b93  c3                   RET
; undefined 12 bytes at 10005b94

; ==== FUNCTION CallCatchBlock entry=10005ba0 sig=void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
10005ba0  64a100000000         MOV EAX,FS:[0x0]
10005ba6  55                   PUSH EBP
10005ba7  8bec                 MOV EBP,ESP
10005ba9  6aff                 PUSH -0x1
10005bab  6880da0010           PUSH 0x1000da80
10005bb0  6844930010           PUSH 0x10009344
10005bb5  50                   PUSH EAX
10005bb6  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10005bb9  64892500000000       MOV dword ptr FS:[0x0],ESP
10005bc0  83ec20               SUB ESP,0x20
10005bc3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10005bc6  8955e4               MOV dword ptr [EBP + -0x1c],EDX
10005bc9  53                   PUSH EBX
10005bca  56                   PUSH ESI
10005bcb  57                   PUSH EDI
10005bcc  8d41fc               LEA EAX,[ECX + -0x4]
10005bcf  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005bd2  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005bd5  8b30                 MOV ESI,dword ptr [EAX]
10005bd7  a1e0f60010           MOV EAX,[0x1000f6e0]
10005bdc  8975d4               MOV dword ptr [EBP + -0x2c],ESI
10005bdf  8945d8               MOV dword ptr [EBP + -0x28],EAX
10005be2  8b35e4f60010         MOV ESI,dword ptr [0x1000f6e4]
10005be8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005beb  8975dc               MOV dword ptr [EBP + -0x24],ESI
10005bee  a3e0f60010           MOV [0x1000f6e0],EAX
10005bf3  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10005bf6  8935e4f60010         MOV dword ptr [0x1000f6e4],ESI
10005bfc  33f6                 XOR ESI,ESI
10005bfe  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10005c05  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10005c08  50                   PUSH EAX
10005c09  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10005c0c  50                   PUSH EAX
10005c0d  52                   PUSH EDX
10005c0e  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10005c11  50                   PUSH EAX
10005c12  51                   PUSH ECX
10005c13  e818ebffff           CALL 0x10004730
10005c18  83c414               ADD ESP,0x14
10005c1b  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005c1e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005c25  e83b000000           CALL 0x10005c65
10005c2a  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10005c2d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10005c30  5f                   POP EDI
10005c31  64890d00000000       MOV dword ptr FS:[0x0],ECX
10005c38  5e                   POP ESI
10005c39  5b                   POP EBX
10005c3a  8be5                 MOV ESP,EBP
10005c3c  5d                   POP EBP
10005c3d  c3                   RET

; ==== FUNCTION FUN_10005c3e entry=10005c3e sig=undefined __stdcall FUN_10005c3e(void)
10005c3e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005c41  50                   PUSH EAX
10005c42  e869000000           CALL 0x10005cb0
10005c47  83c404               ADD ESP,0x4
10005c4a  c3                   RET

; ==== FUNCTION FUN_10005c4b entry=10005c4b sig=undefined4 __stdcall FUN_10005c4b(void)
10005c4b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005c4e  33f6                 XOR ESI,ESI
10005c50  8975e4               MOV dword ptr [EBP + -0x1c],ESI
10005c53  6aff                 PUSH -0x1
10005c55  8d45f0               LEA EAX,[EBP + -0x10]
10005c58  50                   PUSH EAX
10005c59  e800edffff           CALL 0x1000495e
10005c5e  83c408               ADD ESP,0x8
10005c61  8bc6                 MOV EAX,ESI
10005c63  ebc8                 JMP 0x10005c2d

; ==== FUNCTION FUN_10005c65 entry=10005c65 sig=undefined __stdcall FUN_10005c65(void)
10005c65  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
10005c68  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10005c6b  8901                 MOV dword ptr [ECX],EAX
10005c6d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10005c70  a3e0f60010           MOV [0x1000f6e0],EAX
10005c75  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10005c78  a3e4f60010           MOV [0x1000f6e4],EAX
10005c7d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005c80  813863736de0         CMP dword ptr [EAX],0xe06d7363
10005c86  7527                 JNZ 0x10005caf
10005c88  83781003             CMP dword ptr [EAX + 0x10],0x3
10005c8c  7521                 JNZ 0x10005caf
10005c8e  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005c95  7518                 JNZ 0x10005caf
10005c97  837de400             CMP dword ptr [EBP + -0x1c],0x0
10005c9b  7412                 JZ 0x10005caf
10005c9d  e824edffff           CALL 0x100049c6
10005ca2  50                   PUSH EAX
10005ca3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005ca6  50                   PUSH EAX
10005ca7  e834020000           CALL 0x10005ee0
10005cac  83c408               ADD ESP,0x8
10005caf  c3                   RET

; ==== FUNCTION FUN_10005cb0 entry=10005cb0 sig=undefined4 __cdecl FUN_10005cb0(int * param_1)
10005cb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005cb4  8b00                 MOV EAX,dword ptr [EAX]
10005cb6  813863736de0         CMP dword ptr [EAX],0xe06d7363
10005cbc  751b                 JNZ 0x10005cd9
10005cbe  83781003             CMP dword ptr [EAX + 0x10],0x3
10005cc2  7515                 JNZ 0x10005cd9
10005cc4  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005ccb  750c                 JNZ 0x10005cd9
10005ccd  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10005cd1  7506                 JNZ 0x10005cd9
10005cd3  b801000000           MOV EAX,0x1
10005cd8  c3                   RET
10005cd9  33c0                 XOR EAX,EAX
10005cdb  c3                   RET
; undefined 4 bytes at 10005cdc

; ==== FUNCTION BuildCatchObject entry=10005ce0 sig=void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
10005ce0  64a100000000         MOV EAX,FS:[0x0]
10005ce6  55                   PUSH EBP
10005ce7  8bec                 MOV EBP,ESP
10005ce9  6aff                 PUSH -0x1
10005ceb  6898da0010           PUSH 0x1000da98
10005cf0  6844930010           PUSH 0x10009344
10005cf5  50                   PUSH EAX
10005cf6  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005cf9  64892500000000       MOV dword ptr FS:[0x0],ESP
10005d00  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10005d03  83ec08               SUB ESP,0x8
10005d06  85c0                 TEST EAX,EAX
10005d08  53                   PUSH EBX
10005d09  56                   PUSH ESI
10005d0a  57                   PUSH EDI
10005d0b  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005d0e  0f84ba010000         JZ 0x10005ece
10005d14  80780800             CMP byte ptr [EAX + 0x8],0x0
10005d18  0f84b0010000         JZ 0x10005ece
10005d1e  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10005d21  85c9                 TEST ECX,ECX
10005d23  0f84a5010000         JZ 0x10005ece
10005d29  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005d2c  8d74010c             LEA ESI,[ECX + EAX*0x1 + 0xc]
10005d30  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005d37  f60208               TEST byte ptr [EDX],0x8
10005d3a  7448                 JZ 0x10005d84
10005d3c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005d3f  6a01                 PUSH 0x1
10005d41  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005d44  50                   PUSH EAX
10005d45  e896350000           CALL 0x100092e0
10005d4a  83c408               ADD ESP,0x8
10005d4d  85c0                 TEST EAX,EAX
10005d4f  0f845d010000         JZ 0x10005eb2
10005d55  6a01                 PUSH 0x1
10005d57  56                   PUSH ESI
10005d58  e8a3350000           CALL 0x10009300
10005d5d  83c408               ADD ESP,0x8
10005d60  85c0                 TEST EAX,EAX
10005d62  0f844a010000         JZ 0x10005eb2
10005d68  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005d6b  8906                 MOV dword ptr [ESI],EAX
10005d6d  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10005d70  83c708               ADD EDI,0x8
10005d73  57                   PUSH EDI
10005d74  50                   PUSH EAX
10005d75  e8e6010000           CALL 0x10005f60
10005d7a  83c408               ADD ESP,0x8
10005d7d  8906                 MOV dword ptr [ESI],EAX
10005d7f  e943010000           JMP 0x10005ec7
10005d84  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10005d87  f60701               TEST byte ptr [EDI],0x1
10005d8a  7465                 JZ 0x10005df1
10005d8c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005d8f  6a01                 PUSH 0x1
10005d91  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005d94  50                   PUSH EAX
10005d95  e846350000           CALL 0x100092e0
10005d9a  83c408               ADD ESP,0x8
10005d9d  85c0                 TEST EAX,EAX
10005d9f  0f840d010000         JZ 0x10005eb2
10005da5  6a01                 PUSH 0x1
10005da7  56                   PUSH ESI
10005da8  e853350000           CALL 0x10009300
10005dad  83c408               ADD ESP,0x8
10005db0  85c0                 TEST EAX,EAX
10005db2  0f84fa000000         JZ 0x10005eb2
10005db8  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10005dbb  50                   PUSH EAX
10005dbc  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005dbf  50                   PUSH EAX
10005dc0  56                   PUSH ESI
10005dc1  e85a360000           CALL 0x10009420
10005dc6  83c40c               ADD ESP,0xc
10005dc9  837f1404             CMP dword ptr [EDI + 0x14],0x4
10005dcd  0f85f4000000         JNZ 0x10005ec7
10005dd3  8b06                 MOV EAX,dword ptr [ESI]
10005dd5  85c0                 TEST EAX,EAX
10005dd7  0f84ea000000         JZ 0x10005ec7
10005ddd  83c708               ADD EDI,0x8
10005de0  57                   PUSH EDI
10005de1  50                   PUSH EAX
10005de2  e879010000           CALL 0x10005f60
10005de7  83c408               ADD ESP,0x8
10005dea  8906                 MOV dword ptr [ESI],EAX
10005dec  e9d6000000           JMP 0x10005ec7
10005df1  837f1800             CMP dword ptr [EDI + 0x18],0x0
10005df5  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005df8  6a01                 PUSH 0x1
10005dfa  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005dfd  50                   PUSH EAX
10005dfe  7546                 JNZ 0x10005e46
10005e00  e8db340000           CALL 0x100092e0
10005e05  83c408               ADD ESP,0x8
10005e08  85c0                 TEST EAX,EAX
10005e0a  0f84a2000000         JZ 0x10005eb2
10005e10  6a01                 PUSH 0x1
10005e12  56                   PUSH ESI
10005e13  e8e8340000           CALL 0x10009300
10005e18  83c408               ADD ESP,0x8
10005e1b  85c0                 TEST EAX,EAX
10005e1d  0f848f000000         JZ 0x10005eb2
10005e23  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10005e26  50                   PUSH EAX
10005e27  83c708               ADD EDI,0x8
10005e2a  57                   PUSH EDI
10005e2b  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005e2e  50                   PUSH EAX
10005e2f  e82c010000           CALL 0x10005f60
10005e34  83c408               ADD ESP,0x8
10005e37  50                   PUSH EAX
10005e38  56                   PUSH ESI
10005e39  e8e2350000           CALL 0x10009420
10005e3e  83c40c               ADD ESP,0xc
10005e41  e981000000           JMP 0x10005ec7
10005e46  e895340000           CALL 0x100092e0
10005e4b  83c408               ADD ESP,0x8
10005e4e  85c0                 TEST EAX,EAX
10005e50  7460                 JZ 0x10005eb2
10005e52  6a01                 PUSH 0x1
10005e54  56                   PUSH ESI
10005e55  e8a6340000           CALL 0x10009300
10005e5a  83c408               ADD ESP,0x8
10005e5d  85c0                 TEST EAX,EAX
10005e5f  7451                 JZ 0x10005eb2
10005e61  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005e64  50                   PUSH EAX
10005e65  e8b6340000           CALL 0x10009320
10005e6a  83c404               ADD ESP,0x4
10005e6d  85c0                 TEST EAX,EAX
10005e6f  7441                 JZ 0x10005eb2
10005e71  f60704               TEST byte ptr [EDI],0x4
10005e74  741f                 JZ 0x10005e95
10005e76  6a01                 PUSH 0x1
10005e78  8d4708               LEA EAX,[EDI + 0x8]
10005e7b  50                   PUSH EAX
10005e7c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005e7f  50                   PUSH EAX
10005e80  e8db000000           CALL 0x10005f60
10005e85  83c408               ADD ESP,0x8
10005e88  50                   PUSH EAX
10005e89  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005e8c  50                   PUSH EAX
10005e8d  56                   PUSH ESI
10005e8e  e8ede7ffff           CALL 0x10004680
10005e93  eb32                 JMP 0x10005ec7
10005e95  8d4708               LEA EAX,[EDI + 0x8]
10005e98  50                   PUSH EAX
10005e99  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005e9c  50                   PUSH EAX
10005e9d  e8be000000           CALL 0x10005f60
10005ea2  83c408               ADD ESP,0x8
10005ea5  50                   PUSH EAX
10005ea6  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005ea9  50                   PUSH EAX
10005eaa  56                   PUSH ESI
10005eab  e8c0e7ffff           CALL 0x10004670
10005eb0  eb15                 JMP 0x10005ec7
10005eb2  e8a9010000           CALL 0x10006060
10005eb7  eb0e                 JMP 0x10005ec7

; ==== FUNCTION FUN_10005eb9 entry=10005eb9 sig=undefined4 __stdcall FUN_10005eb9(void)
10005eb9  b801000000           MOV EAX,0x1
10005ebe  c3                   RET

; ==== FUNCTION FUN_10005ebf entry=10005ebf sig=undefined __stdcall FUN_10005ebf(void)
10005ebf  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005ec2  e819010000           CALL 0x10005fe0
10005ec7  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005ece  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005ed1  5f                   POP EDI
10005ed2  64a300000000         MOV FS:[0x0],EAX
10005ed8  5e                   POP ESI
10005ed9  5b                   POP EBX
10005eda  8be5                 MOV ESP,EBP
10005edc  5d                   POP EBP
10005edd  c3                   RET
; undefined 2 bytes at 10005ede

; ==== FUNCTION DestructExceptionObject entry=10005ee0 sig=void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
10005ee0  64a100000000         MOV EAX,FS:[0x0]
10005ee6  55                   PUSH EBP
10005ee7  8bec                 MOV EBP,ESP
10005ee9  6aff                 PUSH -0x1
10005eeb  68a8da0010           PUSH 0x1000daa8
10005ef0  6844930010           PUSH 0x10009344
10005ef5  50                   PUSH EAX
10005ef6  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10005ef9  64892500000000       MOV dword ptr FS:[0x0],ESP
10005f00  83ec08               SUB ESP,0x8
10005f03  85c9                 TEST ECX,ECX
10005f05  53                   PUSH EBX
10005f06  56                   PUSH ESI
10005f07  57                   PUSH EDI
10005f08  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005f0b  7434                 JZ 0x10005f41
10005f0d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10005f10  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10005f13  85c0                 TEST EAX,EAX
10005f15  742a                 JZ 0x10005f41
10005f17  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005f1e  50                   PUSH EAX
10005f1f  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10005f22  50                   PUSH EAX
10005f23  e838e7ffff           CALL 0x10004660
10005f28  eb10                 JMP 0x10005f3a

; ==== FUNCTION FUN_10005f2a entry=10005f2a sig=bool __stdcall FUN_10005f2a(void)
10005f2a  807d0c01             CMP byte ptr [EBP + 0xc],0x1
10005f2e  1bc0                 SBB EAX,EAX
10005f30  40                   INC EAX
10005f31  c3                   RET

; ==== FUNCTION FUN_10005f32 entry=10005f32 sig=undefined __stdcall FUN_10005f32(void)
10005f32  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005f35  e8a6000000           CALL 0x10005fe0
10005f3a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005f41  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005f44  5f                   POP EDI
10005f45  64a300000000         MOV FS:[0x0],EAX
10005f4b  5e                   POP ESI
10005f4c  5b                   POP EBX
10005f4d  8be5                 MOV ESP,EBP
10005f4f  5d                   POP EBP
10005f50  c3                   RET
; undefined 15 bytes at 10005f51

; ==== FUNCTION AdjustPointer entry=10005f60 sig=void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
10005f60  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10005f64  56                   PUSH ESI
10005f65  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005f69  8b02                 MOV EAX,dword ptr [EDX]
10005f6b  03c1                 ADD EAX,ECX
10005f6d  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10005f70  85f6                 TEST ESI,ESI
10005f72  7c0b                 JL 0x10005f7f
10005f74  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
10005f77  8b5208               MOV EDX,dword ptr [EDX + 0x8]
10005f7a  030411               ADD EAX,dword ptr [ECX + EDX*0x1]
10005f7d  03c6                 ADD EAX,ESI
10005f7f  5e                   POP ESI
10005f80  c3                   RET
; undefined 15 bytes at 10005f81

; ==== FUNCTION __CallSettingFrame@12 entry=10005f90 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10005f90  55                   PUSH EBP
10005f91  8bec                 MOV EBP,ESP
10005f93  83ec04               SUB ESP,0x4
10005f96  53                   PUSH EBX
10005f97  51                   PUSH ECX
10005f98  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005f9b  83c00c               ADD EAX,0xc
10005f9e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005fa1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005fa4  55                   PUSH EBP
10005fa5  ff7510               PUSH dword ptr [EBP + 0x10]
10005fa8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005fab  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
10005fae  e836eaffff           CALL 0x100049e9
10005fb3  ffd0                 CALL EAX
10005fb5  8bdd                 MOV EBX,EBP
10005fb7  5d                   POP EBP
10005fb8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005fbb  55                   PUSH EBP
10005fbc  8beb                 MOV EBP,EBX
10005fbe  81f900010000         CMP ECX,0x100
10005fc4  7505                 JNZ 0x10005fcb
10005fc6  b902000000           MOV ECX,0x2
10005fcb  51                   PUSH ECX
10005fcc  e818eaffff           CALL 0x100049e9
10005fd1  5d                   POP EBP
10005fd2  59                   POP ECX
10005fd3  5b                   POP EBX
10005fd4  c9                   LEAVE
10005fd5  c20c00               RET 0xc
; undefined 8 bytes at 10005fd8

; ==== FUNCTION terminate entry=10005fe0 sig=void __cdecl terminate(void)
10005fe0  64a100000000         MOV EAX,FS:[0x0]
10005fe6  55                   PUSH EBP
10005fe7  8bec                 MOV EBP,ESP
10005fe9  6aff                 PUSH -0x1
10005feb  68b8da0010           PUSH 0x1000dab8
10005ff0  6844930010           PUSH 0x10009344
10005ff5  50                   PUSH EAX
10005ff6  64892500000000       MOV dword ptr FS:[0x0],ESP
10005ffd  83ec08               SUB ESP,0x8
10006000  53                   PUSH EBX
10006001  56                   PUSH ESI
10006002  57                   PUSH EDI
10006003  8965e8               MOV dword ptr [EBP + -0x18],ESP
10006006  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000600d  a1f4f60010           MOV EAX,[0x1000f6f4]
10006012  85c0                 TEST EAX,EAX
10006014  741b                 JZ 0x10006031
10006016  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000601d  ffd0                 CALL EAX
1000601f  eb09                 JMP 0x1000602a

; ==== FUNCTION FUN_10006021 entry=10006021 sig=undefined4 __stdcall FUN_10006021(void)
10006021  b801000000           MOV EAX,0x1
10006026  c3                   RET

; ==== FUNCTION FUN_10006027 entry=10006027 sig=undefined __stdcall FUN_10006027(void)
10006027  8b65e8               MOV ESP,dword ptr [EBP + -0x18]

; ==== FUNCTION FUN_1000602a entry=1000602a sig=undefined __stdcall FUN_1000602a(void)
1000602a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10006031  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10006038  e810000000           CALL 0x1000604d
1000603d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10006040  5f                   POP EDI
10006041  64a300000000         MOV FS:[0x0],EAX
10006047  5e                   POP ESI
10006048  5b                   POP EBX
10006049  8be5                 MOV ESP,EBP
1000604b  5d                   POP EBP
1000604c  c3                   RET

; ==== FUNCTION _abort entry=1000604d sig=noreturn void __cdecl _abort(void)
1000604d  e91e350000           JMP 0x10009570

; ==== FUNCTION FUN_10006052 entry=10006052 sig=undefined __stdcall FUN_10006052(void)
10006052  c3                   RET

; ==== FUNCTION FUN_10006053 entry=10006053 sig=undefined FUN_10006053(void)
10006053  cc                   INT3

; ==== FUNCTION FUN_10006054 entry=10006054 sig=undefined FUN_10006054(void)
10006054  cc                   INT3

; ==== FUNCTION FUN_10006055 entry=10006055 sig=undefined FUN_10006055(void)
10006055  cc                   INT3

; ==== FUNCTION FUN_10006056 entry=10006056 sig=undefined FUN_10006056(void)
10006056  cc                   INT3

; ==== FUNCTION FUN_10006057 entry=10006057 sig=undefined FUN_10006057(void)
10006057  cc                   INT3

; ==== FUNCTION FUN_10006058 entry=10006058 sig=undefined FUN_10006058(void)
10006058  cc                   INT3

; ==== FUNCTION FUN_10006059 entry=10006059 sig=undefined FUN_10006059(void)
10006059  cc                   INT3

; ==== FUNCTION FUN_1000605a entry=1000605a sig=undefined FUN_1000605a(void)
1000605a  cc                   INT3

; ==== FUNCTION FUN_1000605b entry=1000605b sig=undefined FUN_1000605b(void)
1000605b  cc                   INT3

; ==== FUNCTION FUN_1000605c entry=1000605c sig=undefined FUN_1000605c(void)
1000605c  cc                   INT3

; ==== FUNCTION FUN_1000605d entry=1000605d sig=undefined FUN_1000605d(void)
1000605d  cc                   INT3

; ==== FUNCTION FUN_1000605e entry=1000605e sig=undefined FUN_1000605e(void)
1000605e  cc                   INT3

; ==== FUNCTION FUN_1000605f entry=1000605f sig=undefined FUN_1000605f(void)
1000605f  cc                   INT3

; ==== FUNCTION _inconsistency entry=10006060 sig=void __cdecl _inconsistency(void)
10006060  64a100000000         MOV EAX,FS:[0x0]
10006066  55                   PUSH EBP
10006067  8bec                 MOV EBP,ESP
10006069  6aff                 PUSH -0x1
1000606b  68d0da0010           PUSH 0x1000dad0
10006070  6844930010           PUSH 0x10009344
10006075  50                   PUSH EAX
10006076  64892500000000       MOV dword ptr FS:[0x0],ESP
1000607d  83ec08               SUB ESP,0x8
10006080  53                   PUSH EBX
10006081  56                   PUSH ESI
10006082  57                   PUSH EDI
10006083  8965e8               MOV dword ptr [EBP + -0x18],ESP
10006086  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000608d  a1fcf60010           MOV EAX,[0x1000f6fc]
10006092  85c0                 TEST EAX,EAX
10006094  741b                 JZ 0x100060b1
10006096  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000609d  ffd0                 CALL EAX
1000609f  eb09                 JMP 0x100060aa

; ==== FUNCTION FUN_100060a1 entry=100060a1 sig=undefined4 __stdcall FUN_100060a1(void)
100060a1  b801000000           MOV EAX,0x1
100060a6  c3                   RET

; ==== FUNCTION FUN_100060a7 entry=100060a7 sig=undefined __stdcall FUN_100060a7(void)
100060a7  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
100060aa  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100060b1  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100060b8  e810000000           CALL 0x100060cd
100060bd  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100060c0  5f                   POP EDI
100060c1  64a300000000         MOV FS:[0x0],EAX
100060c7  5e                   POP ESI
100060c8  5b                   POP EBX
100060c9  8be5                 MOV ESP,EBP
100060cb  5d                   POP EBP
100060cc  c3                   RET

; ==== FUNCTION terminate entry=100060cd sig=void __cdecl terminate(void)
100060cd  e90effffff           JMP 0x10005fe0

; ==== FUNCTION FUN_100060d2 entry=100060d2 sig=undefined __stdcall FUN_100060d2(void)
100060d2  c3                   RET

; ==== FUNCTION FUN_100060d3 entry=100060d3 sig=undefined FUN_100060d3(void)
100060d3  cc                   INT3

; ==== FUNCTION FUN_100060d4 entry=100060d4 sig=undefined FUN_100060d4(void)
100060d4  cc                   INT3

; ==== FUNCTION FUN_100060d5 entry=100060d5 sig=undefined FUN_100060d5(void)
100060d5  cc                   INT3

; ==== FUNCTION FUN_100060d6 entry=100060d6 sig=undefined FUN_100060d6(void)
100060d6  cc                   INT3

; ==== FUNCTION FUN_100060d7 entry=100060d7 sig=undefined FUN_100060d7(void)
100060d7  cc                   INT3

; ==== FUNCTION FUN_100060d8 entry=100060d8 sig=undefined FUN_100060d8(void)
100060d8  cc                   INT3

; ==== FUNCTION FUN_100060d9 entry=100060d9 sig=undefined FUN_100060d9(void)
100060d9  cc                   INT3

; ==== FUNCTION FUN_100060da entry=100060da sig=undefined FUN_100060da(void)
100060da  cc                   INT3

; ==== FUNCTION FUN_100060db entry=100060db sig=undefined FUN_100060db(void)
100060db  cc                   INT3

; ==== FUNCTION FUN_100060dc entry=100060dc sig=undefined FUN_100060dc(void)
100060dc  cc                   INT3

; ==== FUNCTION FUN_100060dd entry=100060dd sig=undefined FUN_100060dd(void)
100060dd  cc                   INT3

; ==== FUNCTION FUN_100060de entry=100060de sig=undefined FUN_100060de(void)
100060de  cc                   INT3

; ==== FUNCTION FUN_100060df entry=100060df sig=undefined FUN_100060df(void)
100060df  cc                   INT3

; ==== FUNCTION __rt_probe_read4@4 entry=100060e0 sig=undefined4 __stdcall __rt_probe_read4@4(void)
100060e0  64a100000000         MOV EAX,FS:[0x0]
100060e6  55                   PUSH EBP
100060e7  8bec                 MOV EBP,ESP
100060e9  6aff                 PUSH -0x1
100060eb  68e8da0010           PUSH 0x1000dae8
100060f0  6844930010           PUSH 0x10009344
100060f5  50                   PUSH EAX
100060f6  64892500000000       MOV dword ptr FS:[0x0],ESP
100060fd  83ec10               SUB ESP,0x10
10006100  53                   PUSH EBX
10006101  56                   PUSH ESI
10006102  57                   PUSH EDI
10006103  8965e8               MOV dword ptr [EBP + -0x18],ESP
10006106  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000610d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006110  f60000               TEST byte ptr [EAX],0x0
10006113  c745e401000000       MOV dword ptr [EBP + -0x1c],0x1
1000611a  eb1e                 JMP 0x1000613a

; ==== FUNCTION FUN_1000611c entry=1000611c sig=bool __stdcall FUN_1000611c(void)
1000611c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000611f  8b00                 MOV EAX,dword ptr [EAX]
10006121  8b00                 MOV EAX,dword ptr [EAX]
10006123  05fbffff3f           ADD EAX,0x3ffffffb
10006128  83f801               CMP EAX,0x1
1000612b  1bc0                 SBB EAX,EAX
1000612d  f7d8                 NEG EAX
1000612f  c3                   RET

; ==== FUNCTION FUN_10006130 entry=10006130 sig=undefined4 __stdcall FUN_10006130(void)
10006130  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10006133  c745e400000000       MOV dword ptr [EBP + -0x1c],0x0
1000613a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10006141  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10006144  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10006147  64890d00000000       MOV dword ptr FS:[0x0],ECX
1000614e  5f                   POP EDI
1000614f  5e                   POP ESI
10006150  5b                   POP EBX
10006151  8be5                 MOV ESP,EBP
10006153  5d                   POP EBP
10006154  c20400               RET 0x4
; undefined 9 bytes at 10006157

; ==== FUNCTION FUN_10006160 entry=10006160 sig=undefined __stdcall FUN_10006160(void)
10006160  6a00                 PUSH 0x0
10006162  6800100000           PUSH 0x1000
10006167  6a01                 PUSH 0x1
10006169  ff1534210110         CALL dword ptr [0x10012134]
1000616f  a364040110           MOV [0x10010464],EAX
10006174  c3                   RET
; undefined 11 bytes at 10006175

; ==== FUNCTION FUN_10006180 entry=10006180 sig=undefined __stdcall FUN_10006180(void)
10006180  a164040110           MOV EAX,[0x10010464]
10006185  50                   PUSH EAX
10006186  ff1538210110         CALL dword ptr [0x10012138]
1000618c  c3                   RET
; undefined 3 bytes at 1000618d

; ==== FUNCTION FUN_10006190 entry=10006190 sig=undefined __stdcall FUN_10006190(void)
10006190  83ec44               SUB ESP,0x44
10006193  53                   PUSH EBX
10006194  56                   PUSH ESI
10006195  57                   PUSH EDI
10006196  55                   PUSH EBP
10006197  6800010000           PUSH 0x100
1000619c  e8eff2ffff           CALL 0x10005490
100061a1  83c404               ADD ESP,0x4
100061a4  8bf0                 MOV ESI,EAX
100061a6  85f6                 TEST ESI,ESI
100061a8  750a                 JNZ 0x100061b4
100061aa  6a1b                 PUSH 0x1b
100061ac  e89fecffff           CALL 0x10004e50
100061b1  83c404               ADD ESP,0x4
100061b4  8d8600010000         LEA EAX,[ESI + 0x100]
100061ba  893560030110         MOV dword ptr [0x10010360],ESI
100061c0  c7056004011020000000 MOV dword ptr [0x10010460],0x20
100061ca  3bc6                 CMP EAX,ESI
100061cc  7625                 JBE 0x100061f3
100061ce  33c9                 XOR ECX,ECX
100061d0  ba0a000000           MOV EDX,0xa
100061d5  884e04               MOV byte ptr [ESI + 0x4],CL
100061d8  83c608               ADD ESI,0x8
100061db  c746f8ffffffff       MOV dword ptr [ESI + -0x8],0xffffffff
100061e2  8856fd               MOV byte ptr [ESI + -0x3],DL
100061e5  a160030110           MOV EAX,[0x10010360]
100061ea  0500010000           ADD EAX,0x100
100061ef  3bc6                 CMP EAX,ESI
100061f1  77e2                 JA 0x100061d5
100061f3  8d442410             LEA EAX,[ESP + 0x10]
100061f7  50                   PUSH EAX
100061f8  ff1548210110         CALL dword ptr [0x10012148]
100061fe  66837c244200         CMP word ptr [ESP + 0x42],0x0
10006204  0f84ce000000         JZ 0x100062d8
1000620a  837c244400           CMP dword ptr [ESP + 0x44],0x0
1000620f  0f84c3000000         JZ 0x100062d8
10006215  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10006219  8b30                 MOV ESI,dword ptr [EAX]
1000621b  8d7804               LEA EDI,[EAX + 0x4]
1000621e  81fe00080000         CMP ESI,0x800
10006224  8d1c37               LEA EBX,[EDI + ESI*0x1]
10006227  7c05                 JL 0x1000622e
10006229  be00080000           MOV ESI,0x800
1000622e  3b3560040110         CMP ESI,dword ptr [0x10010460]
10006234  7e5d                 JLE 0x10006293
10006236  bd64030110           MOV EBP,0x10010364
1000623b  6800010000           PUSH 0x100
10006240  e84bf2ffff           CALL 0x10005490
10006245  83c404               ADD ESP,0x4
10006248  85c0                 TEST EAX,EAX
1000624a  7441                 JZ 0x1000628d
1000624c  8d8800010000         LEA ECX,[EAX + 0x100]
10006252  894500               MOV dword ptr [EBP],EAX
10006255  83056004011020       ADD dword ptr [0x10010460],0x20
1000625c  3bc8                 CMP ECX,EAX
1000625e  7620                 JBE 0x10006280
10006260  33c9                 XOR ECX,ECX
10006262  884804               MOV byte ptr [EAX + 0x4],CL
10006265  83c008               ADD EAX,0x8
10006268  c740f8ffffffff       MOV dword ptr [EAX + -0x8],0xffffffff
1000626f  c640fd0a             MOV byte ptr [EAX + -0x3],0xa
10006273  8b5500               MOV EDX,dword ptr [EBP]
10006276  81c200010000         ADD EDX,0x100
1000627c  3bd0                 CMP EDX,EAX
1000627e  77e2                 JA 0x10006262
10006280  83c504               ADD EBP,0x4
10006283  3b3560040110         CMP ESI,dword ptr [0x10010460]
10006289  7fb0                 JG 0x1000623b
1000628b  eb06                 JMP 0x10006293
1000628d  8b3560040110         MOV ESI,dword ptr [0x10010460]
10006293  33ed                 XOR EBP,EBP
10006295  85f6                 TEST ESI,ESI
10006297  7e3f                 JLE 0x100062d8
10006299  8b03                 MOV EAX,dword ptr [EBX]
1000629b  83f8ff               CMP EAX,-0x1
1000629e  742f                 JZ 0x100062cf
100062a0  f60701               TEST byte ptr [EDI],0x1
100062a3  742a                 JZ 0x100062cf
100062a5  50                   PUSH EAX
100062a6  ff1540210110         CALL dword ptr [0x10012140]
100062ac  85c0                 TEST EAX,EAX
100062ae  741f                 JZ 0x100062cf
100062b0  8bc5                 MOV EAX,EBP
100062b2  8bcd                 MOV ECX,EBP
100062b4  83e0e7               AND EAX,0xffffffe7
100062b7  83e11f               AND ECX,0x1f
100062ba  c1f803               SAR EAX,0x3
100062bd  8b9060030110         MOV EDX,dword ptr [EAX + 0x10010360]
100062c3  8b03                 MOV EAX,dword ptr [EBX]
100062c5  8d0cca               LEA ECX,[EDX + ECX*0x8]
100062c8  8901                 MOV dword ptr [ECX],EAX
100062ca  8a17                 MOV DL,byte ptr [EDI]
100062cc  885104               MOV byte ptr [ECX + 0x4],DL
100062cf  45                   INC EBP
100062d0  47                   INC EDI
100062d1  83c304               ADD EBX,0x4
100062d4  3bee                 CMP EBP,ESI
100062d6  7cc1                 JL 0x10006299
100062d8  33ff                 XOR EDI,EDI
100062da  8b3544210110         MOV ESI,dword ptr [0x10012144]
100062e0  8d1cfd00000000       LEA EBX,[EDI*0x8 + 0x0]
100062e7  031d60030110         ADD EBX,dword ptr [0x10010360]
100062ed  833bff               CMP dword ptr [EBX],-0x1
100062f0  7553                 JNZ 0x10006345
100062f2  b8f6ffffff           MOV EAX,0xfffffff6
100062f7  85ff                 TEST EDI,EDI
100062f9  c6430481             MOV byte ptr [EBX + 0x4],0x81
100062fd  740e                 JZ 0x1000630d
100062ff  8d47ff               LEA EAX,[EDI + -0x1]
10006302  83f801               CMP EAX,0x1
10006305  b8f5ffffff           MOV EAX,0xfffffff5
1000630a  83d0ff               ADC EAX,-0x1
1000630d  50                   PUSH EAX
1000630e  ffd6                 CALL ESI
10006310  83f8ff               CMP EAX,-0x1
10006313  8be8                 MOV EBP,EAX
10006315  7428                 JZ 0x1000633f
10006317  55                   PUSH EBP
10006318  ff1540210110         CALL dword ptr [0x10012140]
1000631e  85c0                 TEST EAX,EAX
10006320  741d                 JZ 0x1000633f
10006322  25ff000000           AND EAX,0xff
10006327  892b                 MOV dword ptr [EBX],EBP
10006329  83f802               CMP EAX,0x2
1000632c  7506                 JNZ 0x10006334
1000632e  804b0440             OR byte ptr [EBX + 0x4],0x40
10006332  eb15                 JMP 0x10006349
10006334  83f803               CMP EAX,0x3
10006337  7510                 JNZ 0x10006349
10006339  804b0408             OR byte ptr [EBX + 0x4],0x8
1000633d  eb0a                 JMP 0x10006349
1000633f  804b0440             OR byte ptr [EBX + 0x4],0x40
10006343  eb04                 JMP 0x10006349
10006345  804b0480             OR byte ptr [EBX + 0x4],0x80
10006349  47                   INC EDI
1000634a  83ff03               CMP EDI,0x3
1000634d  7c91                 JL 0x100062e0
1000634f  a160040110           MOV EAX,[0x10010460]
10006354  50                   PUSH EAX
10006355  ff153c210110         CALL dword ptr [0x1001213c]
1000635b  5d                   POP EBP
1000635c  5f                   POP EDI
1000635d  5e                   POP ESI
1000635e  5b                   POP EBX
1000635f  83c444               ADD ESP,0x44
10006362  c3                   RET
; undefined 13 bytes at 10006363

; ==== FUNCTION FUN_10006370 entry=10006370 sig=undefined __stdcall FUN_10006370(void)
10006370  56                   PUSH ESI
10006371  be60030110           MOV ESI,0x10010360
10006376  8b06                 MOV EAX,dword ptr [ESI]
10006378  85c0                 TEST EAX,EAX
1000637a  7409                 JZ 0x10006385
1000637c  50                   PUSH EAX
1000637d  e88ef1ffff           CALL 0x10005510
10006382  83c404               ADD ESP,0x4
10006385  83c604               ADD ESI,0x4
10006388  81fe60040110         CMP ESI,0x10010460
1000638e  72e6                 JC 0x10006376
10006390  5e                   POP ESI
10006391  c3                   RET
; undefined 14 bytes at 10006392

; ==== FUNCTION FUN_100063a0 entry=100063a0 sig=undefined __stdcall FUN_100063a0(void)
100063a0  83ec04               SUB ESP,0x4
100063a3  8b15d4f30010         MOV EDX,dword ptr [0x1000f3d4]
100063a9  53                   PUSH EBX
100063aa  56                   PUSH ESI
100063ab  57                   PUSH EDI
100063ac  33f6                 XOR ESI,ESI
100063ae  55                   PUSH EBP
100063af  803a00               CMP byte ptr [EDX],0x0
100063b2  741a                 JZ 0x100063ce
100063b4  803a3d               CMP byte ptr [EDX],0x3d
100063b7  7401                 JZ 0x100063ba
100063b9  46                   INC ESI
100063ba  8bfa                 MOV EDI,EDX
100063bc  b9ffffffff           MOV ECX,0xffffffff
100063c1  2bc0                 SUB EAX,EAX
100063c3  f2ae                 SCASB.REPNE ES:EDI
100063c5  f7d1                 NOT ECX
100063c7  03d1                 ADD EDX,ECX
100063c9  803a00               CMP byte ptr [EDX],0x0
100063cc  75e6                 JNZ 0x100063b4
100063ce  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
100063d5  50                   PUSH EAX
100063d6  e8b5f0ffff           CALL 0x10005490
100063db  a334f40010           MOV [0x1000f434],EAX
100063e0  83c404               ADD ESP,0x4
100063e3  8bd8                 MOV EBX,EAX
100063e5  85db                 TEST EBX,EBX
100063e7  750a                 JNZ 0x100063f3
100063e9  6a09                 PUSH 0x9
100063eb  e860eaffff           CALL 0x10004e50
100063f0  83c404               ADD ESP,0x4
100063f3  8b2dd4f30010         MOV EBP,dword ptr [0x1000f3d4]
100063f9  8bc5                 MOV EAX,EBP
100063fb  807d0000             CMP byte ptr [EBP],0x0
100063ff  745e                 JZ 0x1000645f
10006401  8bfd                 MOV EDI,EBP
10006403  b9ffffffff           MOV ECX,0xffffffff
10006408  2bc0                 SUB EAX,EAX
1000640a  f2ae                 SCASB.REPNE ES:EDI
1000640c  f7d1                 NOT ECX
1000640e  894c2410             MOV dword ptr [ESP + 0x10],ECX
10006412  807d003d             CMP byte ptr [EBP],0x3d
10006416  743d                 JZ 0x10006455
10006418  51                   PUSH ECX
10006419  e872f0ffff           CALL 0x10005490
1000641e  83c404               ADD ESP,0x4
10006421  8903                 MOV dword ptr [EBX],EAX
10006423  85c0                 TEST EAX,EAX
10006425  750a                 JNZ 0x10006431
10006427  6a09                 PUSH 0x9
10006429  e822eaffff           CALL 0x10004e50
1000642e  83c404               ADD ESP,0x4
10006431  8bfd                 MOV EDI,EBP
10006433  b9ffffffff           MOV ECX,0xffffffff
10006438  2bc0                 SUB EAX,EAX
1000643a  f2ae                 SCASB.REPNE ES:EDI
1000643c  f7d1                 NOT ECX
1000643e  2bf9                 SUB EDI,ECX
10006440  8bc1                 MOV EAX,ECX
10006442  c1e902               SHR ECX,0x2
10006445  8bf7                 MOV ESI,EDI
10006447  8b3b                 MOV EDI,dword ptr [EBX]
10006449  83c304               ADD EBX,0x4
1000644c  f3a5                 MOVSD.REP ES:EDI,ESI
1000644e  8bc8                 MOV ECX,EAX
10006450  83e103               AND ECX,0x3
10006453  f3a4                 MOVSB.REP ES:EDI,ESI
10006455  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10006459  807d0000             CMP byte ptr [EBP],0x0
1000645d  75a2                 JNZ 0x10006401
1000645f  a1d4f30010           MOV EAX,[0x1000f3d4]
10006464  50                   PUSH EAX
10006465  e8a6f0ffff           CALL 0x10005510
1000646a  83c404               ADD ESP,0x4
1000646d  c70300000000         MOV dword ptr [EBX],0x0
10006473  5d                   POP EBP
10006474  5f                   POP EDI
10006475  5e                   POP ESI
10006476  5b                   POP EBX
10006477  83c404               ADD ESP,0x4
1000647a  c3                   RET
; undefined 5 bytes at 1000647b

; ==== FUNCTION __setargv entry=10006480 sig=int __cdecl __setargv(void)
10006480  83ec08               SUB ESP,0x8
10006483  56                   PUSH ESI
10006484  57                   PUSH EDI
10006485  6804010000           PUSH 0x104
1000648a  be18020110           MOV ESI,0x10010218
1000648f  56                   PUSH ESI
10006490  6a00                 PUSH 0x0
10006492  ff154c210110         CALL dword ptr [0x1001214c]
10006498  a17c140110           MOV EAX,[0x1001147c]
1000649d  893544f40010         MOV dword ptr [0x1000f444],ESI
100064a3  803800               CMP byte ptr [EAX],0x0
100064a6  7406                 JZ 0x100064ae
100064a8  8b357c140110         MOV ESI,dword ptr [0x1001147c]
100064ae  8d44240c             LEA EAX,[ESP + 0xc]
100064b2  8d4c2408             LEA ECX,[ESP + 0x8]
100064b6  50                   PUSH EAX
100064b7  51                   PUSH ECX
100064b8  6a00                 PUSH 0x0
100064ba  6a00                 PUSH 0x0
100064bc  56                   PUSH ESI
100064bd  e85e000000           CALL 0x10006520
100064c2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100064c6  83c414               ADD ESP,0x14
100064c9  c1e002               SHL EAX,0x2
100064cc  0344240c             ADD EAX,dword ptr [ESP + 0xc]
100064d0  50                   PUSH EAX
100064d1  e8baefffff           CALL 0x10005490
100064d6  83c404               ADD ESP,0x4
100064d9  8bf8                 MOV EDI,EAX
100064db  85ff                 TEST EDI,EDI
100064dd  750a                 JNZ 0x100064e9
100064df  6a08                 PUSH 0x8
100064e1  e86ae9ffff           CALL 0x10004e50
100064e6  83c404               ADD ESP,0x4
100064e9  8d44240c             LEA EAX,[ESP + 0xc]
100064ed  8d4c2408             LEA ECX,[ESP + 0x8]
100064f1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100064f5  50                   PUSH EAX
100064f6  51                   PUSH ECX
100064f7  8d0497               LEA EAX,[EDI + EDX*0x4]
100064fa  50                   PUSH EAX
100064fb  57                   PUSH EDI
100064fc  56                   PUSH ESI
100064fd  e81e000000           CALL 0x10006520
10006502  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006506  83c414               ADD ESP,0x14
10006509  48                   DEC EAX
1000650a  893d2cf40010         MOV dword ptr [0x1000f42c],EDI
10006510  5f                   POP EDI
10006511  a328f40010           MOV [0x1000f428],EAX
10006516  5e                   POP ESI
10006517  83c408               ADD ESP,0x8
1000651a  c3                   RET
; undefined 5 bytes at 1000651b

; ==== FUNCTION parse_cmdline entry=10006520 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10006520  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006524  53                   PUSH EBX
10006525  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006529  56                   PUSH ESI
1000652a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000652e  57                   PUSH EDI
1000652f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006533  55                   PUSH EBP
10006534  837c241800           CMP dword ptr [ESP + 0x18],0x0
10006539  c70100000000         MOV dword ptr [ECX],0x0
1000653f  c70201000000         MOV dword ptr [EDX],0x1
10006545  740b                 JZ 0x10006552
10006547  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000654b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10006550  8902                 MOV dword ptr [EDX],EAX
10006552  803e22               CMP byte ptr [ESI],0x22
10006555  7446                 JZ 0x1000659d
10006557  ff01                 INC dword ptr [ECX]
10006559  85c0                 TEST EAX,EAX
1000655b  7405                 JZ 0x10006562
1000655d  8a16                 MOV DL,byte ptr [ESI]
1000655f  8810                 MOV byte ptr [EAX],DL
10006561  40                   INC EAX
10006562  8a16                 MOV DL,byte ptr [ESI]
10006564  46                   INC ESI
10006565  33db                 XOR EBX,EBX
10006567  8ada                 MOV BL,DL
10006569  f68311f7001004       TEST byte ptr [EBX + 0x1000f711],0x4
10006570  740c                 JZ 0x1000657e
10006572  ff01                 INC dword ptr [ECX]
10006574  85c0                 TEST EAX,EAX
10006576  7405                 JZ 0x1000657d
10006578  8a1e                 MOV BL,byte ptr [ESI]
1000657a  8818                 MOV byte ptr [EAX],BL
1000657c  40                   INC EAX
1000657d  46                   INC ESI
1000657e  80fa20               CMP DL,0x20
10006581  7409                 JZ 0x1000658c
10006583  84d2                 TEST DL,DL
10006585  7409                 JZ 0x10006590
10006587  80fa09               CMP DL,0x9
1000658a  75cb                 JNZ 0x10006557
1000658c  84d2                 TEST DL,DL
1000658e  7503                 JNZ 0x10006593
10006590  4e                   DEC ESI
10006591  eb50                 JMP 0x100065e3
10006593  85c0                 TEST EAX,EAX
10006595  744c                 JZ 0x100065e3
10006597  c640ff00             MOV byte ptr [EAX + -0x1],0x0
1000659b  eb46                 JMP 0x100065e3
1000659d  46                   INC ESI
1000659e  803e22               CMP byte ptr [ESI],0x22
100065a1  7430                 JZ 0x100065d3
100065a3  8a1e                 MOV BL,byte ptr [ESI]
100065a5  84db                 TEST BL,BL
100065a7  742a                 JZ 0x100065d3
100065a9  33d2                 XOR EDX,EDX
100065ab  8ad3                 MOV DL,BL
100065ad  f68211f7001004       TEST byte ptr [EDX + 0x1000f711],0x4
100065b4  740c                 JZ 0x100065c2
100065b6  ff01                 INC dword ptr [ECX]
100065b8  85c0                 TEST EAX,EAX
100065ba  7406                 JZ 0x100065c2
100065bc  8a16                 MOV DL,byte ptr [ESI]
100065be  46                   INC ESI
100065bf  8810                 MOV byte ptr [EAX],DL
100065c1  40                   INC EAX
100065c2  ff01                 INC dword ptr [ECX]
100065c4  85c0                 TEST EAX,EAX
100065c6  7405                 JZ 0x100065cd
100065c8  8a16                 MOV DL,byte ptr [ESI]
100065ca  8810                 MOV byte ptr [EAX],DL
100065cc  40                   INC EAX
100065cd  46                   INC ESI
100065ce  803e22               CMP byte ptr [ESI],0x22
100065d1  75d0                 JNZ 0x100065a3
100065d3  ff01                 INC dword ptr [ECX]
100065d5  85c0                 TEST EAX,EAX
100065d7  7404                 JZ 0x100065dd
100065d9  c60000               MOV byte ptr [EAX],0x0
100065dc  40                   INC EAX
100065dd  803e22               CMP byte ptr [ESI],0x22
100065e0  7501                 JNZ 0x100065e3
100065e2  46                   INC ESI
100065e3  33ff                 XOR EDI,EDI
100065e5  803e00               CMP byte ptr [ESI],0x0
100065e8  0f84e8000000         JZ 0x100066d6
100065ee  8a16                 MOV DL,byte ptr [ESI]
100065f0  80fa20               CMP DL,0x20
100065f3  7405                 JZ 0x100065fa
100065f5  80fa09               CMP DL,0x9
100065f8  7503                 JNZ 0x100065fd
100065fa  46                   INC ESI
100065fb  ebf1                 JMP 0x100065ee
100065fd  803e00               CMP byte ptr [ESI],0x0
10006600  0f84d0000000         JZ 0x100066d6
10006606  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000660b  740b                 JZ 0x10006618
1000660d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10006611  8344241804           ADD dword ptr [ESP + 0x18],0x4
10006616  8902                 MOV dword ptr [EDX],EAX
10006618  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000661c  ff02                 INC dword ptr [EDX]
1000661e  bb01000000           MOV EBX,0x1
10006623  33ed                 XOR EBP,EBP
10006625  803e5c               CMP byte ptr [ESI],0x5c
10006628  7507                 JNZ 0x10006631
1000662a  46                   INC ESI
1000662b  45                   INC EBP
1000662c  803e5c               CMP byte ptr [ESI],0x5c
1000662f  74f9                 JZ 0x1000662a
10006631  803e22               CMP byte ptr [ESI],0x22
10006634  7524                 JNZ 0x1000665a
10006636  f7c501000000         TEST EBP,0x1
1000663c  7519                 JNZ 0x10006657
1000663e  85ff                 TEST EDI,EDI
10006640  740c                 JZ 0x1000664e
10006642  8d5601               LEA EDX,[ESI + 0x1]
10006645  803a22               CMP byte ptr [EDX],0x22
10006648  7504                 JNZ 0x1000664e
1000664a  8bf2                 MOV ESI,EDX
1000664c  eb02                 JMP 0x10006650
1000664e  33db                 XOR EBX,EBX
10006650  83ff01               CMP EDI,0x1
10006653  1bff                 SBB EDI,EDI
10006655  f7df                 NEG EDI
10006657  c1ed01               SHR EBP,0x1
1000665a  8bd5                 MOV EDX,EBP
1000665c  4d                   DEC EBP
1000665d  85d2                 TEST EDX,EDX
1000665f  7411                 JZ 0x10006672
10006661  85c0                 TEST EAX,EAX
10006663  7404                 JZ 0x10006669
10006665  c6005c               MOV byte ptr [EAX],0x5c
10006668  40                   INC EAX
10006669  8bd5                 MOV EDX,EBP
1000666b  ff01                 INC dword ptr [ECX]
1000666d  4d                   DEC EBP
1000666e  85d2                 TEST EDX,EDX
10006670  75ef                 JNZ 0x10006661
10006672  8a16                 MOV DL,byte ptr [ESI]
10006674  84d2                 TEST DL,DL
10006676  744f                 JZ 0x100066c7
10006678  85ff                 TEST EDI,EDI
1000667a  750a                 JNZ 0x10006686
1000667c  80fa20               CMP DL,0x20
1000667f  7446                 JZ 0x100066c7
10006681  80fa09               CMP DL,0x9
10006684  7441                 JZ 0x100066c7
10006686  85db                 TEST EBX,EBX
10006688  7437                 JZ 0x100066c1
1000668a  85c0                 TEST EAX,EAX
1000668c  7421                 JZ 0x100066af
1000668e  33db                 XOR EBX,EBX
10006690  8ada                 MOV BL,DL
10006692  f68311f7001004       TEST byte ptr [EBX + 0x1000f711],0x4
10006699  7406                 JZ 0x100066a1
1000669b  8810                 MOV byte ptr [EAX],DL
1000669d  46                   INC ESI
1000669e  40                   INC EAX
1000669f  ff01                 INC dword ptr [ECX]
100066a1  8a16                 MOV DL,byte ptr [ESI]
100066a3  40                   INC EAX
100066a4  46                   INC ESI
100066a5  8850ff               MOV byte ptr [EAX + -0x1],DL
100066a8  ff01                 INC dword ptr [ECX]
100066aa  e96fffffff           JMP 0x1000661e
100066af  33db                 XOR EBX,EBX
100066b1  8ada                 MOV BL,DL
100066b3  f68311f7001004       TEST byte ptr [EBX + 0x1000f711],0x4
100066ba  7403                 JZ 0x100066bf
100066bc  46                   INC ESI
100066bd  ff01                 INC dword ptr [ECX]
100066bf  ff01                 INC dword ptr [ECX]
100066c1  46                   INC ESI
100066c2  e957ffffff           JMP 0x1000661e
100066c7  85c0                 TEST EAX,EAX
100066c9  7404                 JZ 0x100066cf
100066cb  c60000               MOV byte ptr [EAX],0x0
100066ce  40                   INC EAX
100066cf  ff01                 INC dword ptr [ECX]
100066d1  e90fffffff           JMP 0x100065e5
100066d6  837c241800           CMP dword ptr [ESP + 0x18],0x0
100066db  740a                 JZ 0x100066e7
100066dd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100066e1  c70200000000         MOV dword ptr [EDX],0x0
100066e7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100066eb  5d                   POP EBP
100066ec  5f                   POP EDI
100066ed  5e                   POP ESI
100066ee  5b                   POP EBX
100066ef  ff02                 INC dword ptr [EDX]
100066f1  c3                   RET
; undefined 14 bytes at 100066f2

; ==== FUNCTION __setmbcp entry=10006700 sig=int __cdecl __setmbcp(int _CodePage)
10006700  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006704  83ec18               SUB ESP,0x18
10006707  53                   PUSH EBX
10006708  56                   PUSH ESI
10006709  57                   PUSH EDI
1000670a  55                   PUSH EBP
1000670b  50                   PUSH EAX
1000670c  e8cf010000           CALL 0x100068e0
10006711  83c404               ADD ESP,0x4
10006714  8be8                 MOV EBP,EAX
10006716  3b2d14f80010         CMP EBP,dword ptr [0x1000f814]
1000671c  750a                 JNZ 0x10006728
1000671e  33c0                 XOR EAX,EAX
10006720  5d                   POP EBP
10006721  5f                   POP EDI
10006722  5e                   POP ESI
10006723  5b                   POP EBX
10006724  83c418               ADD ESP,0x18
10006727  c3                   RET
10006728  85ed                 TEST EBP,EBP
1000672a  750f                 JNZ 0x1000673b
1000672c  e85f020000           CALL 0x10006990
10006731  33c0                 XOR EAX,EAX
10006733  5d                   POP EBP
10006734  5f                   POP EDI
10006735  5e                   POP ESI
10006736  5b                   POP EBX
10006737  83c418               ADD ESP,0x18
1000673a  c3                   RET
1000673b  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10006743  b838f80010           MOV EAX,0x1000f838
10006748  3928                 CMP dword ptr [EAX],EBP
1000674a  0f849b000000         JZ 0x100067eb
10006750  83c030               ADD EAX,0x30
10006753  ff442410             INC dword ptr [ESP + 0x10]
10006757  3d28f90010           CMP EAX,0x1000f928
1000675c  72ea                 JC 0x10006748
1000675e  8d442414             LEA EAX,[ESP + 0x14]
10006762  50                   PUSH EAX
10006763  55                   PUSH EBP
10006764  ff1550210110         CALL dword ptr [0x10012150]
1000676a  83f801               CMP EAX,0x1
1000676d  0f8543010000         JNZ 0x100068b6
10006773  bf10f70010           MOV EDI,0x1000f710
10006778  33c0                 XOR EAX,EAX
1000677a  b940000000           MOV ECX,0x40
1000677f  f3ab                 STOSD.REP ES:EDI
10006781  aa                   STOSB ES:EDI
10006782  837c241401           CMP dword ptr [ESP + 0x14],0x1
10006787  0f8606010000         JBE 0x10006893
1000678d  8d74241a             LEA ESI,[ESP + 0x1a]
10006791  3844241a             CMP byte ptr [ESP + 0x1a],AL
10006795  742c                 JZ 0x100067c3
10006797  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000679a  84c0                 TEST AL,AL
1000679c  7425                 JZ 0x100067c3
1000679e  33c9                 XOR ECX,ECX
100067a0  33d2                 XOR EDX,EDX
100067a2  8a0e                 MOV CL,byte ptr [ESI]
100067a4  8ad0                 MOV DL,AL
100067a6  3bd1                 CMP EDX,ECX
100067a8  7211                 JC 0x100067bb
100067aa  808911f7001004       OR byte ptr [ECX + 0x1000f711],0x4
100067b1  41                   INC ECX
100067b2  33c0                 XOR EAX,EAX
100067b4  8a4601               MOV AL,byte ptr [ESI + 0x1]
100067b7  3bc1                 CMP EAX,ECX
100067b9  73ef                 JNC 0x100067aa
100067bb  83c602               ADD ESI,0x2
100067be  803e00               CMP byte ptr [ESI],0x0
100067c1  75d4                 JNZ 0x10006797
100067c3  b801000000           MOV EAX,0x1
100067c8  808811f7001008       OR byte ptr [EAX + 0x1000f711],0x8
100067cf  40                   INC EAX
100067d0  3dff000000           CMP EAX,0xff
100067d5  72f1                 JC 0x100067c8
100067d7  55                   PUSH EBP
100067d8  892d14f80010         MOV dword ptr [0x1000f814],EBP
100067de  e84d010000           CALL 0x10006930
100067e3  83c404               ADD ESP,0x4
100067e6  e9af000000           JMP 0x1000689a
100067eb  bf10f70010           MOV EDI,0x1000f710
100067f0  33c0                 XOR EAX,EAX
100067f2  b940000000           MOV ECX,0x40
100067f7  f3ab                 STOSD.REP ES:EDI
100067f9  aa                   STOSB ES:EDI
100067fa  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100067fe  8d1449               LEA EDX,[ECX + ECX*0x2]
10006801  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10006808  8d0c07               LEA ECX,[EDI + EAX*0x1]
1000680b  8d34cd48f80010       LEA ESI,[ECX*0x8 + 0x1000f848]
10006812  803e00               CMP byte ptr [ESI],0x0
10006815  7431                 JZ 0x10006848
10006817  8a4e01               MOV CL,byte ptr [ESI + 0x1]
1000681a  84c9                 TEST CL,CL
1000681c  742a                 JZ 0x10006848
1000681e  33d2                 XOR EDX,EDX
10006820  33db                 XOR EBX,EBX
10006822  8a16                 MOV DL,byte ptr [ESI]
10006824  8ad9                 MOV BL,CL
10006826  3bda                 CMP EBX,EDX
10006828  7216                 JC 0x10006840
1000682a  8a8830f80010         MOV CL,byte ptr [EAX + 0x1000f830]
10006830  088a11f70010         OR byte ptr [EDX + 0x1000f711],CL
10006836  42                   INC EDX
10006837  33db                 XOR EBX,EBX
10006839  8a5e01               MOV BL,byte ptr [ESI + 0x1]
1000683c  3bda                 CMP EBX,EDX
1000683e  73f0                 JNC 0x10006830
10006840  83c602               ADD ESI,0x2
10006843  803e00               CMP byte ptr [ESI],0x0
10006846  75cf                 JNZ 0x10006817
10006848  40                   INC EAX
10006849  83f804               CMP EAX,0x4
1000684c  72ba                 JC 0x10006808
1000684e  55                   PUSH EBP
1000684f  892d14f80010         MOV dword ptr [0x1000f814],EBP
10006855  e8d6000000           CALL 0x10006930
1000685a  a318f80010           MOV [0x1000f818],EAX
1000685f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006863  c1e004               SHL EAX,0x4
10006866  8b9c4040f80010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x1000f840]
1000686d  83c404               ADD ESP,0x4
10006870  ba20f80010           MOV EDX,0x1000f820
10006875  8d8c403cf80010       LEA ECX,[EAX + EAX*0x2 + 0x1000f83c]
1000687c  5d                   POP EBP
1000687d  5f                   POP EDI
1000687e  5e                   POP ESI
1000687f  8b01                 MOV EAX,dword ptr [ECX]
10006881  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10006884  8902                 MOV dword ptr [EDX],EAX
10006886  33c0                 XOR EAX,EAX
10006888  895a04               MOV dword ptr [EDX + 0x4],EBX
1000688b  5b                   POP EBX
1000688c  894a08               MOV dword ptr [EDX + 0x8],ECX
1000688f  83c418               ADD ESP,0x18
10006892  c3                   RET
10006893  33c0                 XOR EAX,EAX
10006895  a314f80010           MOV [0x1000f814],EAX
1000689a  b920f80010           MOV ECX,0x1000f820
1000689f  5d                   POP EBP
100068a0  5f                   POP EDI
100068a1  a318f80010           MOV [0x1000f818],EAX
100068a6  33c0                 XOR EAX,EAX
100068a8  5e                   POP ESI
100068a9  5b                   POP EBX
100068aa  8901                 MOV dword ptr [ECX],EAX
100068ac  894104               MOV dword ptr [ECX + 0x4],EAX
100068af  894108               MOV dword ptr [ECX + 0x8],EAX
100068b2  83c418               ADD ESP,0x18
100068b5  c3                   RET
100068b6  833d2cf8001000       CMP dword ptr [0x1000f82c],0x0
100068bd  740f                 JZ 0x100068ce
100068bf  e8cc000000           CALL 0x10006990
100068c4  33c0                 XOR EAX,EAX
100068c6  5d                   POP EBP
100068c7  5f                   POP EDI
100068c8  5e                   POP ESI
100068c9  5b                   POP EBX
100068ca  83c418               ADD ESP,0x18
100068cd  c3                   RET
100068ce  b8ffffffff           MOV EAX,0xffffffff
100068d3  5d                   POP EBP
100068d4  5f                   POP EDI
100068d5  5e                   POP ESI
100068d6  5b                   POP EBX
100068d7  83c418               ADD ESP,0x18
100068da  c3                   RET
; undefined 5 bytes at 100068db

; ==== FUNCTION getSystemCP entry=100068e0 sig=int __cdecl getSystemCP(int param_1)
100068e0  c7052cf8001000000000 MOV dword ptr [0x1000f82c],0x0
100068ea  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100068ee  83f8fe               CMP EAX,-0x2
100068f1  7510                 JNZ 0x10006903
100068f3  c7052cf8001001000000 MOV dword ptr [0x1000f82c],0x1
100068fd  ff2558210110         JMP dword ptr [0x10012158]
10006903  83f8fd               CMP EAX,-0x3
10006906  7510                 JNZ 0x10006918
10006908  c7052cf8001001000000 MOV dword ptr [0x1000f82c],0x1
10006912  ff2554210110         JMP dword ptr [0x10012154]
10006918  83f8fc               CMP EAX,-0x4
1000691b  750f                 JNZ 0x1000692c
1000691d  c7052cf8001001000000 MOV dword ptr [0x1000f82c],0x1
10006927  a128fa0010           MOV EAX,[0x1000fa28]
1000692c  c3                   RET
; undefined 3 bytes at 1000692d

; ==== FUNCTION _CPtoLCID entry=10006930 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10006930  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006934  2da4030000           SUB EAX,0x3a4
10006939  83f812               CMP EAX,0x12
1000693c  770f                 JA 0x1000694d
1000693e  33c9                 XOR ECX,ECX
10006940  8a887c690010         MOV CL,byte ptr [EAX + 0x1000697c]
switchD_10006946::switchD:
10006946  ff248d68690010       JMP dword ptr [ECX*0x4 + 0x10006968]
switchD_10006946::caseD_3a5:
1000694d  33c0                 XOR EAX,EAX
1000694f  c3                   RET
switchD_10006946::caseD_3a4:
10006950  b811040000           MOV EAX,0x411
10006955  c3                   RET
switchD_10006946::caseD_3a8:
10006956  b804080000           MOV EAX,0x804
1000695b  c3                   RET
switchD_10006946::caseD_3b5:
1000695c  b812040000           MOV EAX,0x412
10006961  c3                   RET
switchD_10006946::caseD_3b6:
10006962  b804040000           MOV EAX,0x404
10006967  c3                   RET
switchD_10006946::switchdataD_10006968:
10006968  addr 10006950
1000696c  addr 10006956
10006970  addr 1000695c
10006974  addr 10006962
10006978  addr 1000694d
switchD_10006946::switchdataD_1000697c:
1000697c  db 0h
1000697d  db 4h
1000697e  db 4h
1000697f  db 4h
10006980  db 1h
10006981  db 4h
10006982  db 4h
10006983  db 4h
10006984  db 4h
10006985  db 4h
10006986  db 4h
10006987  db 4h
10006988  db 4h
10006989  db 4h
1000698a  db 4h
1000698b  db 4h
1000698c  db 4h
1000698d  db 2h
1000698e  db 3h
; undefined 1 bytes at 1000698f

; ==== FUNCTION setSBCS entry=10006990 sig=undefined __cdecl setSBCS(void)
10006990  57                   PUSH EDI
10006991  33c0                 XOR EAX,EAX
10006993  bf10f70010           MOV EDI,0x1000f710
10006998  b940000000           MOV ECX,0x40
1000699d  f3ab                 STOSD.REP ES:EDI
1000699f  aa                   STOSB ES:EDI
100069a0  a320f80010           MOV [0x1000f820],EAX
100069a5  b920f80010           MOV ECX,0x1000f820
100069aa  5f                   POP EDI
100069ab  a314f80010           MOV [0x1000f814],EAX
100069b0  a318f80010           MOV [0x1000f818],EAX
100069b5  894104               MOV dword ptr [ECX + 0x4],EAX
100069b8  894108               MOV dword ptr [ECX + 0x8],EAX
100069bb  c3                   RET
; undefined 4 bytes at 100069bc

; ==== FUNCTION ___initmbctable entry=100069c0 sig=undefined __stdcall ___initmbctable(void)
100069c0  6afd                 PUSH -0x3
100069c2  e839fdffff           CALL 0x10006700
100069c7  83c404               ADD ESP,0x4
100069ca  c3                   RET
; undefined 5 bytes at 100069cb

; ==== FUNCTION FUN_100069d0 entry=100069d0 sig=LPSTR __stdcall FUN_100069d0(void)
100069d0  83ec04               SUB ESP,0x4
100069d3  833d2cf9001000       CMP dword ptr [0x1000f92c],0x0
100069da  53                   PUSH EBX
100069db  56                   PUSH ESI
100069dc  57                   PUSH EDI
100069dd  8b356c210110         MOV ESI,dword ptr [0x1001216c]
100069e3  55                   PUSH EBP
100069e4  7536                 JNZ 0x10006a1c
100069e6  ffd6                 CALL ESI
100069e8  8bf8                 MOV EDI,EAX
100069ea  85ff                 TEST EDI,EDI
100069ec  740c                 JZ 0x100069fa
100069ee  c7052cf9001001000000 MOV dword ptr [0x1000f92c],0x1
100069f8  eb26                 JMP 0x10006a20
100069fa  ff1504210110         CALL dword ptr [0x10012104]
10006a00  8bd8                 MOV EBX,EAX
10006a02  85db                 TEST EBX,EBX
10006a04  740c                 JZ 0x10006a12
10006a06  c7052cf9001002000000 MOV dword ptr [0x1000f92c],0x2
10006a10  eb12                 JMP 0x10006a24
10006a12  33c0                 XOR EAX,EAX
10006a14  5d                   POP EBP
10006a15  5f                   POP EDI
10006a16  5e                   POP ESI
10006a17  5b                   POP EBX
10006a18  83c404               ADD ESP,0x4
10006a1b  c3                   RET
10006a1c  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10006a20  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10006a24  833d2cf9001001       CMP dword ptr [0x1000f92c],0x1
10006a2b  0f85a2000000         JNZ 0x10006ad3
10006a31  85ff                 TEST EDI,EDI
10006a33  7512                 JNZ 0x10006a47
10006a35  ffd6                 CALL ESI
10006a37  8bf8                 MOV EDI,EAX
10006a39  85ff                 TEST EDI,EDI
10006a3b  750a                 JNZ 0x10006a47
10006a3d  33c0                 XOR EAX,EAX
10006a3f  5d                   POP EBP
10006a40  5f                   POP EDI
10006a41  5e                   POP ESI
10006a42  5b                   POP EBX
10006a43  83c404               ADD ESP,0x4
10006a46  c3                   RET
10006a47  66833f00             CMP word ptr [EDI],0x0
10006a4b  8bf7                 MOV ESI,EDI
10006a4d  7412                 JZ 0x10006a61
10006a4f  83c602               ADD ESI,0x2
10006a52  66833e00             CMP word ptr [ESI],0x0
10006a56  75f7                 JNZ 0x10006a4f
10006a58  83c602               ADD ESI,0x2
10006a5b  66833e00             CMP word ptr [ESI],0x0
10006a5f  75ee                 JNZ 0x10006a4f
10006a61  2bf7                 SUB ESI,EDI
10006a63  6a00                 PUSH 0x0
10006a65  c1fe01               SAR ESI,0x1
10006a68  6a00                 PUSH 0x0
10006a6a  46                   INC ESI
10006a6b  6a00                 PUSH 0x0
10006a6d  6a00                 PUSH 0x0
10006a6f  56                   PUSH ESI
10006a70  57                   PUSH EDI
10006a71  6a00                 PUSH 0x0
10006a73  6a00                 PUSH 0x0
10006a75  ff1570210110         CALL dword ptr [0x10012170]
10006a7b  8be8                 MOV EBP,EAX
10006a7d  85ed                 TEST EBP,EBP
10006a7f  7441                 JZ 0x10006ac2
10006a81  55                   PUSH EBP
10006a82  e809eaffff           CALL 0x10005490
10006a87  83c404               ADD ESP,0x4
10006a8a  8bd8                 MOV EBX,EAX
10006a8c  85db                 TEST EBX,EBX
10006a8e  7432                 JZ 0x10006ac2
10006a90  6a00                 PUSH 0x0
10006a92  6a00                 PUSH 0x0
10006a94  55                   PUSH EBP
10006a95  53                   PUSH EBX
10006a96  56                   PUSH ESI
10006a97  57                   PUSH EDI
10006a98  6a00                 PUSH 0x0
10006a9a  6a00                 PUSH 0x0
10006a9c  ff1570210110         CALL dword ptr [0x10012170]
10006aa2  85c0                 TEST EAX,EAX
10006aa4  750b                 JNZ 0x10006ab1
10006aa6  53                   PUSH EBX
10006aa7  e864eaffff           CALL 0x10005510
10006aac  83c404               ADD ESP,0x4
10006aaf  33db                 XOR EBX,EBX
10006ab1  57                   PUSH EDI
10006ab2  ff1500210110         CALL dword ptr [0x10012100]
10006ab8  8bc3                 MOV EAX,EBX
10006aba  5d                   POP EBP
10006abb  5f                   POP EDI
10006abc  5e                   POP ESI
10006abd  5b                   POP EBX
10006abe  83c404               ADD ESP,0x4
10006ac1  c3                   RET
10006ac2  57                   PUSH EDI
10006ac3  ff1500210110         CALL dword ptr [0x10012100]
10006ac9  33c0                 XOR EAX,EAX
10006acb  5d                   POP EBP
10006acc  5f                   POP EDI
10006acd  5e                   POP ESI
10006ace  5b                   POP EBX
10006acf  83c404               ADD ESP,0x4
10006ad2  c3                   RET
10006ad3  833d2cf9001002       CMP dword ptr [0x1000f92c],0x2
10006ada  757b                 JNZ 0x10006b57
10006adc  85db                 TEST EBX,EBX
10006ade  7516                 JNZ 0x10006af6
10006ae0  ff1504210110         CALL dword ptr [0x10012104]
10006ae6  8bd8                 MOV EBX,EAX
10006ae8  85db                 TEST EBX,EBX
10006aea  750a                 JNZ 0x10006af6
10006aec  33c0                 XOR EAX,EAX
10006aee  5d                   POP EBP
10006aef  5f                   POP EDI
10006af0  5e                   POP ESI
10006af1  5b                   POP EBX
10006af2  83c404               ADD ESP,0x4
10006af5  c3                   RET
10006af6  8beb                 MOV EBP,EBX
10006af8  803b00               CMP byte ptr [EBX],0x0
10006afb  740e                 JZ 0x10006b0b
10006afd  45                   INC EBP
10006afe  807d0000             CMP byte ptr [EBP],0x0
10006b02  75f9                 JNZ 0x10006afd
10006b04  45                   INC EBP
10006b05  807d0000             CMP byte ptr [EBP],0x0
10006b09  75f2                 JNZ 0x10006afd
10006b0b  2beb                 SUB EBP,EBX
10006b0d  45                   INC EBP
10006b0e  55                   PUSH EBP
10006b0f  e87ce9ffff           CALL 0x10005490
10006b14  89442414             MOV dword ptr [ESP + 0x14],EAX
10006b18  83c404               ADD ESP,0x4
10006b1b  85c0                 TEST EAX,EAX
10006b1d  7511                 JNZ 0x10006b30
10006b1f  53                   PUSH EBX
10006b20  ff155c210110         CALL dword ptr [0x1001215c]
10006b26  33c0                 XOR EAX,EAX
10006b28  5d                   POP EBP
10006b29  5f                   POP EDI
10006b2a  5e                   POP ESI
10006b2b  5b                   POP EBX
10006b2c  83c404               ADD ESP,0x4
10006b2f  c3                   RET
10006b30  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10006b34  8bf3                 MOV ESI,EBX
10006b36  8bcd                 MOV ECX,EBP
10006b38  c1e902               SHR ECX,0x2
10006b3b  f3a5                 MOVSD.REP ES:EDI,ESI
10006b3d  8bcd                 MOV ECX,EBP
10006b3f  53                   PUSH EBX
10006b40  83e103               AND ECX,0x3
10006b43  f3a4                 MOVSB.REP ES:EDI,ESI
10006b45  ff155c210110         CALL dword ptr [0x1001215c]
10006b4b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006b4f  5d                   POP EBP
10006b50  5f                   POP EDI
10006b51  5e                   POP ESI
10006b52  5b                   POP EBX
10006b53  83c404               ADD ESP,0x4
10006b56  c3                   RET
10006b57  33c0                 XOR EAX,EAX
10006b59  5d                   POP EBP
10006b5a  5f                   POP EDI
10006b5b  5e                   POP ESI
10006b5c  5b                   POP EBX
10006b5d  83c404               ADD ESP,0x4
10006b60  c3                   RET
; undefined 15 bytes at 10006b61

; ==== FUNCTION FUN_10006b70 entry=10006b70 sig=undefined __cdecl FUN_10006b70(undefined4 param_1)
10006b70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006b74  a3e4f30010           MOV [0x1000f3e4],EAX
10006b79  c3                   RET
; undefined 6 bytes at 10006b7a

; ==== FUNCTION __FF_MSGBANNER entry=10006b80 sig=void __cdecl __FF_MSGBANNER(void)
10006b80  a1e0f30010           MOV EAX,[0x1000f3e0]
10006b85  83f801               CMP EAX,0x1
10006b88  740d                 JZ 0x10006b97
10006b8a  85c0                 TEST EAX,EAX
10006b8c  752e                 JNZ 0x10006bbc
10006b8e  833de4f3001001       CMP dword ptr [0x1000f3e4],0x1
10006b95  7525                 JNZ 0x10006bbc
10006b97  68fc000000           PUSH 0xfc
10006b9c  e81f000000           CALL 0x10006bc0
10006ba1  83c404               ADD ESP,0x4
10006ba4  a1b8f90010           MOV EAX,[0x1000f9b8]
10006ba9  85c0                 TEST EAX,EAX
10006bab  7402                 JZ 0x10006baf
10006bad  ffd0                 CALL EAX
10006baf  68ff000000           PUSH 0xff
10006bb4  e807000000           CALL 0x10006bc0
10006bb9  83c404               ADD ESP,0x4
10006bbc  c3                   RET
; undefined 3 bytes at 10006bbd

; ==== FUNCTION FUN_10006bc0 entry=10006bc0 sig=undefined __cdecl FUN_10006bc0(int param_1)
10006bc0  81eca8010000         SUB ESP,0x1a8
10006bc6  33c9                 XOR ECX,ECX
10006bc8  b830f90010           MOV EAX,0x1000f930
10006bcd  53                   PUSH EBX
10006bce  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10006bd5  56                   PUSH ESI
10006bd6  57                   PUSH EDI
10006bd7  55                   PUSH EBP
10006bd8  3910                 CMP dword ptr [EAX],EDX
10006bda  740b                 JZ 0x10006be7
10006bdc  83c008               ADD EAX,0x8
10006bdf  41                   INC ECX
10006be0  3db8f90010           CMP EAX,0x1000f9b8
10006be5  72f1                 JC 0x10006bd8
10006be7  3914cd30f90010       CMP dword ptr [ECX*0x8 + 0x1000f930],EDX
10006bee  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10006bf5  0f85a7010000         JNZ 0x10006da2
10006bfb  833de0f3001001       CMP dword ptr [0x1000f3e0],0x1
10006c02  0f845f010000         JZ 0x10006d67
10006c08  833de0f3001000       CMP dword ptr [0x1000f3e0],0x0
10006c0f  750d                 JNZ 0x10006c1e
10006c11  833de4f3001001       CMP dword ptr [0x1000f3e4],0x1
10006c18  0f8449010000         JZ 0x10006d67
10006c1e  81fafc000000         CMP EDX,0xfc
10006c24  0f8478010000         JZ 0x10006da2
10006c2a  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10006c31  6804010000           PUSH 0x104
10006c36  50                   PUSH EAX
10006c37  8b2d4c210110         MOV EBP,dword ptr [0x1001214c]
10006c3d  6a00                 PUSH 0x0
10006c3f  ffd5                 CALL EBP
10006c41  85c0                 TEST EAX,EAX
10006c43  7516                 JNZ 0x10006c5b
10006c45  bea4dd0010           MOV ESI,0x1000dda4
10006c4a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10006c51  b905000000           MOV ECX,0x5
10006c56  f3a5                 MOVSD.REP ES:EDI,ESI
10006c58  66a5                 MOVSW ES:EDI,ESI
10006c5a  a4                   MOVSB ES:EDI,ESI
10006c5b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10006c62  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10006c69  b9ffffffff           MOV ECX,0xffffffff
10006c6e  2bc0                 SUB EAX,EAX
10006c70  f2ae                 SCASB.REPNE ES:EDI
10006c72  f7d1                 NOT ECX
10006c74  83f93c               CMP ECX,0x3c
10006c77  7626                 JBE 0x10006c9f
10006c79  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10006c80  b9ffffffff           MOV ECX,0xffffffff
10006c85  2bc0                 SUB EAX,EAX
10006c87  6a03                 PUSH 0x3
10006c89  f2ae                 SCASB.REPNE ES:EDI
10006c8b  f7d1                 NOT ECX
10006c8d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10006c91  68a0dd0010           PUSH 0x1000dda0
10006c96  55                   PUSH EBP
10006c97  e894290000           CALL 0x10009630
10006c9c  83c40c               ADD ESP,0xc
10006c9f  be84dd0010           MOV ESI,0x1000dd84
10006ca4  8d7c2414             LEA EDI,[ESP + 0x14]
10006ca8  b906000000           MOV ECX,0x6
10006cad  f3a5                 MOVSD.REP ES:EDI,ESI
10006caf  66a5                 MOVSW ES:EDI,ESI
10006cb1  8bfd                 MOV EDI,EBP
10006cb3  b9ffffffff           MOV ECX,0xffffffff
10006cb8  2bc0                 SUB EAX,EAX
10006cba  f2ae                 SCASB.REPNE ES:EDI
10006cbc  f7d1                 NOT ECX
10006cbe  2bf9                 SUB EDI,ECX
10006cc0  8bd1                 MOV EDX,ECX
10006cc2  8bf7                 MOV ESI,EDI
10006cc4  b9ffffffff           MOV ECX,0xffffffff
10006cc9  8d7c2414             LEA EDI,[ESP + 0x14]
10006ccd  2bc0                 SUB EAX,EAX
10006ccf  f2ae                 SCASB.REPNE ES:EDI
10006cd1  4f                   DEC EDI
10006cd2  8bca                 MOV ECX,EDX
10006cd4  c1e902               SHR ECX,0x2
10006cd7  f3a5                 MOVSD.REP ES:EDI,ESI
10006cd9  8bca                 MOV ECX,EDX
10006cdb  83e103               AND ECX,0x3
10006cde  f3a4                 MOVSB.REP ES:EDI,ESI
10006ce0  bf80dd0010           MOV EDI,0x1000dd80
10006ce5  b9ffffffff           MOV ECX,0xffffffff
10006cea  2bc0                 SUB EAX,EAX
10006cec  f2ae                 SCASB.REPNE ES:EDI
10006cee  f7d1                 NOT ECX
10006cf0  2bf9                 SUB EDI,ECX
10006cf2  8bd1                 MOV EDX,ECX
10006cf4  8bf7                 MOV ESI,EDI
10006cf6  b9ffffffff           MOV ECX,0xffffffff
10006cfb  8d7c2414             LEA EDI,[ESP + 0x14]
10006cff  2bc0                 SUB EAX,EAX
10006d01  f2ae                 SCASB.REPNE ES:EDI
10006d03  4f                   DEC EDI
10006d04  8bca                 MOV ECX,EDX
10006d06  c1e902               SHR ECX,0x2
10006d09  f3a5                 MOVSD.REP ES:EDI,ESI
10006d0b  8bca                 MOV ECX,EDX
10006d0d  83e103               AND ECX,0x3
10006d10  f3a4                 MOVSB.REP ES:EDI,ESI
10006d12  8bbb34f90010         MOV EDI,dword ptr [EBX + 0x1000f934]
10006d18  b9ffffffff           MOV ECX,0xffffffff
10006d1d  2bc0                 SUB EAX,EAX
10006d1f  f2ae                 SCASB.REPNE ES:EDI
10006d21  f7d1                 NOT ECX
10006d23  2bf9                 SUB EDI,ECX
10006d25  8bf7                 MOV ESI,EDI
10006d27  8bd1                 MOV EDX,ECX
10006d29  8d7c2414             LEA EDI,[ESP + 0x14]
10006d2d  b9ffffffff           MOV ECX,0xffffffff
10006d32  2bc0                 SUB EAX,EAX
10006d34  f2ae                 SCASB.REPNE ES:EDI
10006d36  4f                   DEC EDI
10006d37  8bca                 MOV ECX,EDX
10006d39  c1e902               SHR ECX,0x2
10006d3c  f3a5                 MOVSD.REP ES:EDI,ESI
10006d3e  8bca                 MOV ECX,EDX
10006d40  6810200100           PUSH 0x12010
10006d45  83e103               AND ECX,0x3
10006d48  6858dd0010           PUSH 0x1000dd58
10006d4d  f3a4                 MOVSB.REP ES:EDI,ESI
10006d4f  8d44241c             LEA EAX,[ESP + 0x1c]
10006d53  50                   PUSH EAX
10006d54  e837280000           CALL 0x10009590
10006d59  83c40c               ADD ESP,0xc
10006d5c  5d                   POP EBP
10006d5d  5f                   POP EDI
10006d5e  5e                   POP ESI
10006d5f  5b                   POP EBX
10006d60  81c4a8010000         ADD ESP,0x1a8
10006d66  c3                   RET
10006d67  a160030110           MOV EAX,[0x10010360]
10006d6c  8b7010               MOV ESI,dword ptr [EAX + 0x10]
10006d6f  83feff               CMP ESI,-0x1
10006d72  750a                 JNZ 0x10006d7e
10006d74  6af4                 PUSH -0xc
10006d76  ff1544210110         CALL dword ptr [0x10012144]
10006d7c  8bf0                 MOV ESI,EAX
10006d7e  8b9334f90010         MOV EDX,dword ptr [EBX + 0x1000f934]
10006d84  6a00                 PUSH 0x0
10006d86  8d442414             LEA EAX,[ESP + 0x14]
10006d8a  8bfa                 MOV EDI,EDX
10006d8c  50                   PUSH EAX
10006d8d  b9ffffffff           MOV ECX,0xffffffff
10006d92  2bc0                 SUB EAX,EAX
10006d94  f2ae                 SCASB.REPNE ES:EDI
10006d96  f7d1                 NOT ECX
10006d98  49                   DEC ECX
10006d99  51                   PUSH ECX
10006d9a  52                   PUSH EDX
10006d9b  56                   PUSH ESI
10006d9c  ff1574210110         CALL dword ptr [0x10012174]
10006da2  5d                   POP EBP
10006da3  5f                   POP EDI
10006da4  5e                   POP ESI
10006da5  5b                   POP EBX
10006da6  81c4a8010000         ADD ESP,0x1a8
10006dac  c3                   RET
; undefined 3 bytes at 10006dad

; ==== FUNCTION __setdefaultprecision entry=10006db0 sig=undefined __stdcall __setdefaultprecision(void)
10006db0  6800000300           PUSH 0x30000
10006db5  6800000100           PUSH 0x10000
10006dba  e8b1290000           CALL 0x10009770
10006dbf  83c408               ADD ESP,0x8
10006dc2  c3                   RET
; undefined 13 bytes at 10006dc3

; ==== FUNCTION __ms_p5_test_fdiv entry=10006dd0 sig=undefined1 __stdcall __ms_p5_test_fdiv(void)
10006dd0  83ec18               SUB ESP,0x18
10006dd3  c744240800000080     MOV dword ptr [ESP + 0x8],0x80000000
10006ddb  c744240cffff4741     MOV dword ptr [ESP + 0xc],0x4147ffff
10006de3  c7442400000000c0     MOV dword ptr [ESP],0xc0000000
10006deb  c74424047e015041     MOV dword ptr [ESP + 0x4],0x4150017e
10006df3  dd442400             FLD double ptr [ESP]
10006df7  dc742408             FDIV double ptr [ESP + 0x8]
10006dfb  dc4c2408             FMUL double ptr [ESP + 0x8]
10006dff  dc6c2400             FSUBR double ptr [ESP]
10006e03  dd5c2410             FSTP double ptr [ESP + 0x10]
10006e07  d9e8                 FLD1
10006e09  dc5c2410             FCOMP double ptr [ESP + 0x10]
10006e0d  dfe0                 FNSTSW AX
10006e0f  f6c401               TEST AH,0x1
10006e12  b801000000           MOV EAX,0x1
10006e17  7502                 JNZ 0x10006e1b
10006e19  33c0                 XOR EAX,EAX
10006e1b  83c418               ADD ESP,0x18
10006e1e  c3                   RET
; undefined 1 bytes at 10006e1f

; ==== FUNCTION FUN_10006e20 entry=10006e20 sig=undefined4 __stdcall FUN_10006e20(void)
10006e20  83ec14               SUB ESP,0x14
10006e23  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10006e2b  53                   PUSH EBX
10006e2c  56                   PUSH ESI
10006e2d  57                   PUSH EDI
10006e2e  55                   PUSH EBP
10006e2f  e89cffffff           CALL 0x10006dd0
10006e34  85c0                 TEST EAX,EAX
10006e36  740d                 JZ 0x10006e45
10006e38  b801000000           MOV EAX,0x1
10006e3d  5d                   POP EBP
10006e3e  5f                   POP EDI
10006e3f  5e                   POP ESI
10006e40  5b                   POP EBX
10006e41  83c414               ADD ESP,0x14
10006e44  c3                   RET
10006e45  6830de0010           PUSH 0x1000de30
10006e4a  ff1518210110         CALL dword ptr [0x10012118]
10006e50  8bd8                 MOV EBX,EAX
10006e52  85db                 TEST EBX,EBX
10006e54  750a                 JNZ 0x10006e60
10006e56  33c0                 XOR EAX,EAX
10006e58  5d                   POP EBP
10006e59  5f                   POP EDI
10006e5a  5e                   POP ESI
10006e5b  5b                   POP EBX
10006e5c  83c414               ADD ESP,0x14
10006e5f  c3                   RET
10006e60  6818de0010           PUSH 0x1000de18
10006e65  8b3d14210110         MOV EDI,dword ptr [0x10012114]
10006e6b  53                   PUSH EBX
10006e6c  ffd7                 CALL EDI
10006e6e  89442414             MOV dword ptr [ESP + 0x14],EAX
10006e72  85c0                 TEST EAX,EAX
10006e74  750a                 JNZ 0x10006e80
10006e76  33c0                 XOR EAX,EAX
10006e78  5d                   POP EBP
10006e79  5f                   POP EDI
10006e7a  5e                   POP ESI
10006e7b  5b                   POP EBX
10006e7c  83c414               ADD ESP,0x14
10006e7f  c3                   RET
10006e80  6804de0010           PUSH 0x1000de04
10006e85  53                   PUSH EBX
10006e86  ffd7                 CALL EDI
10006e88  85c0                 TEST EAX,EAX
10006e8a  750a                 JNZ 0x10006e96
10006e8c  33c0                 XOR EAX,EAX
10006e8e  5d                   POP EBP
10006e8f  5f                   POP EDI
10006e90  5e                   POP ESI
10006e91  5b                   POP EBX
10006e92  83c414               ADD ESP,0x14
10006e95  c3                   RET
10006e96  ffd0                 CALL EAX
10006e98  8be8                 MOV EBP,EAX
10006e9a  8d4c2418             LEA ECX,[ESP + 0x18]
10006e9e  8d442410             LEA EAX,[ESP + 0x10]
10006ea2  50                   PUSH EAX
10006ea3  51                   PUSH ECX
10006ea4  55                   PUSH EBP
10006ea5  ff542420             CALL dword ptr [ESP + 0x20]
10006ea9  85c0                 TEST EAX,EAX
10006eab  750a                 JNZ 0x10006eb7
10006ead  33c0                 XOR EAX,EAX
10006eaf  5d                   POP EBP
10006eb0  5f                   POP EDI
10006eb1  5e                   POP ESI
10006eb2  5b                   POP EBX
10006eb3  83c414               ADD ESP,0x14
10006eb6  c3                   RET
10006eb7  837c241001           CMP dword ptr [ESP + 0x10],0x1
10006ebc  750a                 JNZ 0x10006ec8
10006ebe  33c0                 XOR EAX,EAX
10006ec0  5d                   POP EBP
10006ec1  5f                   POP EDI
10006ec2  5e                   POP ESI
10006ec3  5b                   POP EBX
10006ec4  83c414               ADD ESP,0x14
10006ec7  c3                   RET
10006ec8  68ecdd0010           PUSH 0x1000ddec
10006ecd  53                   PUSH EBX
10006ece  ffd7                 CALL EDI
10006ed0  8bf0                 MOV ESI,EAX
10006ed2  85f6                 TEST ESI,ESI
10006ed4  750a                 JNZ 0x10006ee0
10006ed6  33c0                 XOR EAX,EAX
10006ed8  5d                   POP EBP
10006ed9  5f                   POP EDI
10006eda  5e                   POP ESI
10006edb  5b                   POP EBX
10006edc  83c414               ADD ESP,0x14
10006edf  c3                   RET
10006ee0  68d8dd0010           PUSH 0x1000ddd8
10006ee5  53                   PUSH EBX
10006ee6  ffd7                 CALL EDI
10006ee8  8bf8                 MOV EDI,EAX
10006eea  85ff                 TEST EDI,EDI
10006eec  750a                 JNZ 0x10006ef8
10006eee  33c0                 XOR EAX,EAX
10006ef0  5d                   POP EBP
10006ef1  5f                   POP EDI
10006ef2  5e                   POP ESI
10006ef3  5b                   POP EBX
10006ef4  83c414               ADD ESP,0x14
10006ef7  c3                   RET
10006ef8  33db                 XOR EBX,EBX
10006efa  b801000000           MOV EAX,0x1
10006eff  8acb                 MOV CL,BL
10006f01  d3e0                 SHL EAX,CL
10006f03  85442410             TEST dword ptr [ESP + 0x10],EAX
10006f07  740f                 JZ 0x10006f18
10006f09  50                   PUSH EAX
10006f0a  ffd7                 CALL EDI
10006f0c  50                   PUSH EAX
10006f0d  ffd6                 CALL ESI
10006f0f  e8bcfeffff           CALL 0x10006dd0
10006f14  85c0                 TEST EAX,EAX
10006f16  7508                 JNZ 0x10006f20
10006f18  43                   INC EBX
10006f19  83fb20               CMP EBX,0x20
10006f1c  7cdc                 JL 0x10006efa
10006f1e  eb08                 JMP 0x10006f28
10006f20  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
10006f28  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006f2c  50                   PUSH EAX
10006f2d  ffd7                 CALL EDI
10006f2f  50                   PUSH EAX
10006f30  ffd6                 CALL ESI
10006f32  85c0                 TEST EAX,EAX
10006f34  7525                 JNZ 0x10006f5b
10006f36  8d442410             LEA EAX,[ESP + 0x10]
10006f3a  8d4c241c             LEA ECX,[ESP + 0x1c]
10006f3e  50                   PUSH EAX
10006f3f  51                   PUSH ECX
10006f40  55                   PUSH EBP
10006f41  ff542420             CALL dword ptr [ESP + 0x20]
10006f45  85c0                 TEST EAX,EAX
10006f47  7508                 JNZ 0x10006f51
10006f49  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006f4d  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10006f51  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006f55  50                   PUSH EAX
10006f56  ffd7                 CALL EDI
10006f58  50                   PUSH EAX
10006f59  ffd6                 CALL ESI
10006f5b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10006f5f  5d                   POP EBP
10006f60  5f                   POP EDI
10006f61  5e                   POP ESI
10006f62  5b                   POP EBX
10006f63  83c414               ADD ESP,0x14
10006f66  c3                   RET
; undefined 9 bytes at 10006f67

; ==== FUNCTION FUN_10006f70 entry=10006f70 sig=undefined __cdecl FUN_10006f70(char * param_1)
10006f70  56                   PUSH ESI
10006f71  57                   PUSH EDI
10006f72  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006f76  0fbe06               MOVSX EAX,byte ptr [ESI]
10006f79  50                   PUSH EAX
10006f7a  e8012a0000           CALL 0x10009980
10006f7f  83c404               ADD ESP,0x4
10006f82  83f865               CMP EAX,0x65
10006f85  7434                 JZ 0x10006fbb
10006f87  bf01000000           MOV EDI,0x1
10006f8c  46                   INC ESI
10006f8d  393d40fa0010         CMP dword ptr [0x1000fa40],EDI
10006f93  7e10                 JLE 0x10006fa5
10006f95  0fbe06               MOVSX EAX,byte ptr [ESI]
10006f98  6a04                 PUSH 0x4
10006f9a  50                   PUSH EAX
10006f9b  e840290000           CALL 0x100098e0
10006fa0  83c408               ADD ESP,0x8
10006fa3  eb12                 JMP 0x10006fb7
10006fa5  0fbe0e               MOVSX ECX,byte ptr [ESI]
10006fa8  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
10006fae  33c0                 XOR EAX,EAX
10006fb0  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10006fb4  83e004               AND EAX,0x4
10006fb7  85c0                 TEST EAX,EAX
10006fb9  75d1                 JNZ 0x10006f8c
10006fbb  8a0e                 MOV CL,byte ptr [ESI]
10006fbd  a044fa0010           MOV AL,[0x1000fa44]
10006fc2  8806                 MOV byte ptr [ESI],AL
10006fc4  46                   INC ESI
10006fc5  8a16                 MOV DL,byte ptr [ESI]
10006fc7  8ac1                 MOV AL,CL
10006fc9  8806                 MOV byte ptr [ESI],AL
10006fcb  8aca                 MOV CL,DL
10006fcd  46                   INC ESI
10006fce  84c0                 TEST AL,AL
10006fd0  75f3                 JNZ 0x10006fc5
10006fd2  5f                   POP EDI
10006fd3  5e                   POP ESI
10006fd4  c3                   RET
; undefined 11 bytes at 10006fd5

; ==== FUNCTION FUN_10006fe0 entry=10006fe0 sig=undefined __cdecl FUN_10006fe0(char * param_1)
10006fe0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10006fe4  803a00               CMP byte ptr [EDX],0x0
10006fe7  740f                 JZ 0x10006ff8
10006fe9  a044fa0010           MOV AL,[0x1000fa44]
10006fee  3802                 CMP byte ptr [EDX],AL
10006ff0  7406                 JZ 0x10006ff8
10006ff2  42                   INC EDX
10006ff3  803a00               CMP byte ptr [EDX],0x0
10006ff6  75f1                 JNZ 0x10006fe9
10006ff8  8bc2                 MOV EAX,EDX
10006ffa  42                   INC EDX
10006ffb  803800               CMP byte ptr [EAX],0x0
10006ffe  7438                 JZ 0x10007038
10007000  803a00               CMP byte ptr [EDX],0x0
10007003  7410                 JZ 0x10007015
10007005  8a02                 MOV AL,byte ptr [EDX]
10007007  3c65                 CMP AL,0x65
10007009  740a                 JZ 0x10007015
1000700b  3c45                 CMP AL,0x45
1000700d  7406                 JZ 0x10007015
1000700f  42                   INC EDX
10007010  803a00               CMP byte ptr [EDX],0x0
10007013  75f0                 JNZ 0x10007005
10007015  8bc2                 MOV EAX,EDX
10007017  4a                   DEC EDX
10007018  803a30               CMP byte ptr [EDX],0x30
1000701b  7506                 JNZ 0x10007023
1000701d  4a                   DEC EDX
1000701e  803a30               CMP byte ptr [EDX],0x30
10007021  74fa                 JZ 0x1000701d
10007023  8a0d44fa0010         MOV CL,byte ptr [0x1000fa44]
10007029  380a                 CMP byte ptr [EDX],CL
1000702b  7501                 JNZ 0x1000702e
1000702d  4a                   DEC EDX
1000702e  8a08                 MOV CL,byte ptr [EAX]
10007030  42                   INC EDX
10007031  40                   INC EAX
10007032  880a                 MOV byte ptr [EDX],CL
10007034  84c9                 TEST CL,CL
10007036  75f6                 JNZ 0x1000702e
10007038  c3                   RET
; undefined 7 bytes at 10007039

; ==== FUNCTION FUN_10007040 entry=10007040 sig=bool __cdecl FUN_10007040(double * param_1)
10007040  d9ee                 FLDZ
10007042  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007046  dc18                 FCOMP double ptr [EAX]
10007048  dfe0                 FNSTSW AX
1000704a  f6c441               TEST AH,0x41
1000704d  b801000000           MOV EAX,0x1
10007052  7502                 JNZ 0x10007056
10007054  33c0                 XOR EAX,EAX
10007056  c3                   RET
; undefined 9 bytes at 10007057

; ==== FUNCTION FUN_10007060 entry=10007060 sig=undefined __cdecl FUN_10007060(int param_1, float * param_2, char * param_3)
10007060  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007064  83ec0c               SUB ESP,0xc
10007067  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000706c  50                   PUSH EAX
1000706d  7422                 JZ 0x10007091
1000706f  8d4c2408             LEA ECX,[ESP + 0x8]
10007073  51                   PUSH ECX
10007074  e8972e0000           CALL 0x10009f10
10007079  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000707d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007081  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007085  83c408               ADD ESP,0x8
10007088  8902                 MOV dword ptr [EDX],EAX
1000708a  894a04               MOV dword ptr [EDX + 0x4],ECX
1000708d  83c40c               ADD ESP,0xc
10007090  c3                   RET
10007091  8d4c2404             LEA ECX,[ESP + 0x4]
10007095  51                   PUSH ECX
10007096  e8b52e0000           CALL 0x10009f50
1000709b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000709f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100070a3  83c408               ADD ESP,0x8
100070a6  890a                 MOV dword ptr [EDX],ECX
100070a8  83c40c               ADD ESP,0xc
100070ab  c3                   RET
; undefined 4 bytes at 100070ac

; ==== FUNCTION __cftoe entry=100070b0 sig=errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
100070b0  803dd8f9001000       CMP byte ptr [0x1000f9d8],0x0
100070b7  53                   PUSH EBX
100070b8  56                   PUSH ESI
100070b9  57                   PUSH EDI
100070ba  55                   PUSH EBP
100070bb  7433                 JZ 0x100070f0
100070bd  8b3d1c030110         MOV EDI,dword ptr [0x1001031c]
100070c3  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
100070c7  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100070cb  8b07                 MOV EAX,dword ptr [EDI]
100070cd  83e82d               SUB EAX,0x2d
100070d0  b901000000           MOV ECX,0x1
100070d5  83f801               CMP EAX,0x1
100070d8  1bc0                 SBB EAX,EAX
100070da  f7d8                 NEG EAX
100070dc  03c5                 ADD EAX,EBP
100070de  85f6                 TEST ESI,ESI
100070e0  7f02                 JG 0x100070e4
100070e2  33c9                 XOR ECX,ECX
100070e4  51                   PUSH ECX
100070e5  50                   PUSH EAX
100070e6  e885030000           CALL 0x10007470
100070eb  83c408               ADD ESP,0x8
100070ee  eb46                 JMP 0x10007136
100070f0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100070f4  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100070f7  8b10                 MOV EDX,dword ptr [EAX]
100070f9  51                   PUSH ECX
100070fa  52                   PUSH EDX
100070fb  e8202f0000           CALL 0x1000a020
10007100  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10007104  83c408               ADD ESP,0x8
10007107  8bf8                 MOV EDI,EAX
10007109  8d4601               LEA EAX,[ESI + 0x1]
1000710c  57                   PUSH EDI
1000710d  50                   PUSH EAX
1000710e  8b07                 MOV EAX,dword ptr [EDI]
10007110  b901000000           MOV ECX,0x1
10007115  83e82d               SUB EAX,0x2d
10007118  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
1000711c  83f801               CMP EAX,0x1
1000711f  1bc0                 SBB EAX,EAX
10007121  f7d8                 NEG EAX
10007123  85f6                 TEST ESI,ESI
10007125  7f02                 JG 0x10007129
10007127  33c9                 XOR ECX,ECX
10007129  03c1                 ADD EAX,ECX
1000712b  03c5                 ADD EAX,EBP
1000712d  50                   PUSH EAX
1000712e  e85d2e0000           CALL 0x10009f90
10007133  83c40c               ADD ESP,0xc
10007136  8bcd                 MOV ECX,EBP
10007138  833f2d               CMP dword ptr [EDI],0x2d
1000713b  7507                 JNZ 0x10007144
1000713d  8d4d01               LEA ECX,[EBP + 0x1]
10007140  c645002d             MOV byte ptr [EBP],0x2d
10007144  85f6                 TEST ESI,ESI
10007146  7e11                 JLE 0x10007159
10007148  8d5101               LEA EDX,[ECX + 0x1]
1000714b  8a02                 MOV AL,byte ptr [EDX]
1000714d  8801                 MOV byte ptr [ECX],AL
1000714f  8bca                 MOV ECX,EDX
10007151  8a1d44fa0010         MOV BL,byte ptr [0x1000fa44]
10007157  881a                 MOV byte ptr [EDX],BL
10007159  803dd8f9001001       CMP byte ptr [0x1000f9d8],0x1
10007160  1bd2                 SBB EDX,EDX
10007162  f7da                 NEG EDX
10007164  03d1                 ADD EDX,ECX
10007166  03d6                 ADD EDX,ESI
10007168  8b1d48de0010         MOV EBX,dword ptr [0x1000de48]
1000716e  b848de0010           MOV EAX,0x1000de48
10007173  891a                 MOV dword ptr [EDX],EBX
10007175  668b4004             MOV AX,word ptr [EAX + 0x4]
10007179  66894204             MOV word ptr [EDX + 0x4],AX
1000717d  803dd8f9001001       CMP byte ptr [0x1000f9d8],0x1
10007184  1bc0                 SBB EAX,EAX
10007186  f7d8                 NEG EAX
10007188  03c6                 ADD EAX,ESI
1000718a  03c8                 ADD ECX,EAX
1000718c  837c242000           CMP dword ptr [ESP + 0x20],0x0
10007191  7403                 JZ 0x10007196
10007193  c60145               MOV byte ptr [ECX],0x45
10007196  41                   INC ECX
10007197  8b470c               MOV EAX,dword ptr [EDI + 0xc]
1000719a  803830               CMP byte ptr [EAX],0x30
1000719d  7440                 JZ 0x100071df
1000719f  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
100071a2  4b                   DEC EBX
100071a3  7905                 JNS 0x100071aa
100071a5  f7db                 NEG EBX
100071a7  c6012d               MOV byte ptr [ECX],0x2d
100071aa  41                   INC ECX
100071ab  83fb64               CMP EBX,0x64
100071ae  7c13                 JL 0x100071c3
100071b0  be64000000           MOV ESI,0x64
100071b5  8bc3                 MOV EAX,EBX
100071b7  99                   CDQ
100071b8  f7fe                 IDIV ESI
100071ba  0001                 ADD byte ptr [ECX],AL
100071bc  8bc3                 MOV EAX,EBX
100071be  99                   CDQ
100071bf  f7fe                 IDIV ESI
100071c1  8bda                 MOV EBX,EDX
100071c3  41                   INC ECX
100071c4  83fb0a               CMP EBX,0xa
100071c7  7c13                 JL 0x100071dc
100071c9  be0a000000           MOV ESI,0xa
100071ce  8bc3                 MOV EAX,EBX
100071d0  99                   CDQ
100071d1  f7fe                 IDIV ESI
100071d3  0001                 ADD byte ptr [ECX],AL
100071d5  8bc3                 MOV EAX,EBX
100071d7  99                   CDQ
100071d8  f7fe                 IDIV ESI
100071da  8bda                 MOV EBX,EDX
100071dc  005901               ADD byte ptr [ECX + 0x1],BL
100071df  8bc5                 MOV EAX,EBP
100071e1  5d                   POP EBP
100071e2  5f                   POP EDI
100071e3  5e                   POP ESI
100071e4  5b                   POP EBX
100071e5  c3                   RET
; undefined 10 bytes at 100071e6

; ==== FUNCTION __cftof entry=100071f0 sig=errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
100071f0  803dd8f9001000       CMP byte ptr [0x1000f9d8],0x0
100071f7  53                   PUSH EBX
100071f8  56                   PUSH ESI
100071f9  57                   PUSH EDI
100071fa  55                   PUSH EBP
100071fb  7433                 JZ 0x10007230
100071fd  8b351c030110         MOV ESI,dword ptr [0x1001031c]
10007203  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10007207  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
1000720b  8b06                 MOV EAX,dword ptr [ESI]
1000720d  83e82d               SUB EAX,0x2d
10007210  83f801               CMP EAX,0x1
10007213  1bc0                 SBB EAX,EAX
10007215  f7d8                 NEG EAX
10007217  03c3                 ADD EAX,EBX
10007219  392ddcf90010         CMP dword ptr [0x1000f9dc],EBP
1000721f  754a                 JNZ 0x1000726b
10007221  0305dcf90010         ADD EAX,dword ptr [0x1000f9dc]
10007227  c60030               MOV byte ptr [EAX],0x30
1000722a  c6400100             MOV byte ptr [EAX + 0x1],0x0
1000722e  eb3b                 JMP 0x1000726b
10007230  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007234  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10007237  8b10                 MOV EDX,dword ptr [EAX]
10007239  51                   PUSH ECX
1000723a  52                   PUSH EDX
1000723b  e8e02d0000           CALL 0x1000a020
10007240  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
10007244  83c408               ADD ESP,0x8
10007247  8bf0                 MOV ESI,EAX
10007249  56                   PUSH ESI
1000724a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000724d  03c5                 ADD EAX,EBP
1000724f  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10007253  50                   PUSH EAX
10007254  8b06                 MOV EAX,dword ptr [ESI]
10007256  83e82d               SUB EAX,0x2d
10007259  83f801               CMP EAX,0x1
1000725c  1bc0                 SBB EAX,EAX
1000725e  f7d8                 NEG EAX
10007260  03c3                 ADD EAX,EBX
10007262  50                   PUSH EAX
10007263  e8282d0000           CALL 0x10009f90
10007268  83c40c               ADD ESP,0xc
1000726b  8bfb                 MOV EDI,EBX
1000726d  833e2d               CMP dword ptr [ESI],0x2d
10007270  7506                 JNZ 0x10007278
10007272  8d7b01               LEA EDI,[EBX + 0x1]
10007275  c6032d               MOV byte ptr [EBX],0x2d
10007278  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000727b  85c0                 TEST EAX,EAX
1000727d  7f12                 JG 0x10007291
1000727f  6a01                 PUSH 0x1
10007281  57                   PUSH EDI
10007282  47                   INC EDI
10007283  e8e8010000           CALL 0x10007470
10007288  83c408               ADD ESP,0x8
1000728b  c647ff30             MOV byte ptr [EDI + -0x1],0x30
1000728f  eb02                 JMP 0x10007293
10007291  03f8                 ADD EDI,EAX
10007293  85ed                 TEST EBP,EBP
10007295  7e4d                 JLE 0x100072e4
10007297  6a01                 PUSH 0x1
10007299  57                   PUSH EDI
1000729a  47                   INC EDI
1000729b  e8d0010000           CALL 0x10007470
100072a0  83c408               ADD ESP,0x8
100072a3  a044fa0010           MOV AL,[0x1000fa44]
100072a8  8847ff               MOV byte ptr [EDI + -0x1],AL
100072ab  8b7604               MOV ESI,dword ptr [ESI + 0x4]
100072ae  85f6                 TEST ESI,ESI
100072b0  7d32                 JGE 0x100072e4
100072b2  803dd8f9001000       CMP byte ptr [0x1000f9d8],0x0
100072b9  7404                 JZ 0x100072bf
100072bb  f7de                 NEG ESI
100072bd  eb08                 JMP 0x100072c7
100072bf  f7de                 NEG ESI
100072c1  3bf5                 CMP ESI,EBP
100072c3  7c02                 JL 0x100072c7
100072c5  8bf5                 MOV ESI,EBP
100072c7  56                   PUSH ESI
100072c8  57                   PUSH EDI
100072c9  e8a2010000           CALL 0x10007470
100072ce  83c408               ADD ESP,0x8
100072d1  b830303030           MOV EAX,0x30303030
100072d6  8bce                 MOV ECX,ESI
100072d8  c1e902               SHR ECX,0x2
100072db  f3ab                 STOSD.REP ES:EDI
100072dd  8bce                 MOV ECX,ESI
100072df  83e103               AND ECX,0x3
100072e2  f3aa                 STOSB.REP ES:EDI
100072e4  8bc3                 MOV EAX,EBX
100072e6  5d                   POP EBP
100072e7  5f                   POP EDI
100072e8  5e                   POP ESI
100072e9  5b                   POP EBX
100072ea  c3                   RET
; undefined 5 bytes at 100072eb

; ==== FUNCTION __cftog entry=100072f0 sig=undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
100072f0  53                   PUSH EBX
100072f1  56                   PUSH ESI
100072f2  57                   PUSH EDI
100072f3  55                   PUSH EBP
100072f4  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
100072f8  8b4504               MOV EAX,dword ptr [EBP + 0x4]
100072fb  8b4d00               MOV ECX,dword ptr [EBP]
100072fe  50                   PUSH EAX
100072ff  51                   PUSH ECX
10007300  e81b2d0000           CALL 0x1000a020
10007305  83c408               ADD ESP,0x8
10007308  a31c030110           MOV [0x1001031c],EAX
1000730d  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10007310  8b0d1c030110         MOV ECX,dword ptr [0x1001031c]
10007316  48                   DEC EAX
10007317  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000731b  a3dcf90010           MOV [0x1000f9dc],EAX
10007320  8b01                 MOV EAX,dword ptr [ECX]
10007322  83e82d               SUB EAX,0x2d
10007325  51                   PUSH ECX
10007326  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000732a  83f801               CMP EAX,0x1
1000732d  1bc0                 SBB EAX,EAX
1000732f  57                   PUSH EDI
10007330  f7d8                 NEG EAX
10007332  8d1c30               LEA EBX,[EAX + ESI*0x1]
10007335  53                   PUSH EBX
10007336  e8552c0000           CALL 0x10009f90
1000733b  83c40c               ADD ESP,0xc
1000733e  8b0d1c030110         MOV ECX,dword ptr [0x1001031c]
10007344  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10007347  83c104               ADD ECX,0x4
1000734a  48                   DEC EAX
1000734b  3b05dcf90010         CMP EAX,dword ptr [0x1000f9dc]
10007351  0f9fc2               SETG DL
10007354  8815e0f90010         MOV byte ptr [0x1000f9e0],DL
1000735a  8b01                 MOV EAX,dword ptr [ECX]
1000735c  48                   DEC EAX
1000735d  a3dcf90010           MOV [0x1000f9dc],EAX
10007362  83f8fc               CMP EAX,-0x4
10007365  7c24                 JL 0x1000738b
10007367  3bf8                 CMP EDI,EAX
10007369  7e20                 JLE 0x1000738b
1000736b  84d2                 TEST DL,DL
1000736d  740c                 JZ 0x1000737b
1000736f  8bc3                 MOV EAX,EBX
10007371  43                   INC EBX
10007372  803800               CMP byte ptr [EAX],0x0
10007375  75f8                 JNZ 0x1000736f
10007377  c643fe00             MOV byte ptr [EBX + -0x2],0x0
1000737b  57                   PUSH EDI
1000737c  56                   PUSH ESI
1000737d  55                   PUSH EBP
1000737e  e84d000000           CALL 0x100073d0
10007383  83c40c               ADD ESP,0xc
10007386  5d                   POP EBP
10007387  5f                   POP EDI
10007388  5e                   POP ESI
10007389  5b                   POP EBX
1000738a  c3                   RET
1000738b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000738f  50                   PUSH EAX
10007390  57                   PUSH EDI
10007391  56                   PUSH ESI
10007392  55                   PUSH EBP
10007393  e808000000           CALL 0x100073a0
10007398  83c410               ADD ESP,0x10
1000739b  5d                   POP EBP
1000739c  5f                   POP EDI
1000739d  5e                   POP ESI
1000739e  5b                   POP EBX
1000739f  c3                   RET

; ==== FUNCTION __cftoe_g entry=100073a0 sig=undefined __cdecl __cftoe_g(double * param_1, char * param_2, size_t param_3, int param_4)
100073a0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100073a4  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100073a8  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100073ac  50                   PUSH EAX
100073ad  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100073b1  51                   PUSH ECX
100073b2  c605d8f9001001       MOV byte ptr [0x1000f9d8],0x1
100073b9  52                   PUSH EDX
100073ba  50                   PUSH EAX
100073bb  e8f0fcffff           CALL 0x100070b0
100073c0  c605d8f9001000       MOV byte ptr [0x1000f9d8],0x0
100073c7  83c410               ADD ESP,0x10
100073ca  c3                   RET
; undefined 5 bytes at 100073cb

; ==== FUNCTION __cftof_g entry=100073d0 sig=undefined __cdecl __cftof_g(double * param_1, char * param_2, size_t param_3)
100073d0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100073d4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100073d8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100073dc  50                   PUSH EAX
100073dd  c605d8f9001001       MOV byte ptr [0x1000f9d8],0x1
100073e4  51                   PUSH ECX
100073e5  52                   PUSH EDX
100073e6  e805feffff           CALL 0x100071f0
100073eb  c605d8f9001000       MOV byte ptr [0x1000f9d8],0x0
100073f2  83c40c               ADD ESP,0xc
100073f5  c3                   RET
; undefined 10 bytes at 100073f6

; ==== FUNCTION FUN_10007400 entry=10007400 sig=undefined __cdecl FUN_10007400(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
10007400  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007404  83f865               CMP EAX,0x65
10007407  743f                 JZ 0x10007448
10007409  83f845               CMP EAX,0x45
1000740c  743a                 JZ 0x10007448
1000740e  83f866               CMP EAX,0x66
10007411  7518                 JNZ 0x1000742b
10007413  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007417  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000741b  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000741f  50                   PUSH EAX
10007420  51                   PUSH ECX
10007421  52                   PUSH EDX
10007422  e8c9fdffff           CALL 0x100071f0
10007427  83c40c               ADD ESP,0xc
1000742a  c3                   RET
1000742b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000742f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007433  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007437  50                   PUSH EAX
10007438  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000743c  51                   PUSH ECX
1000743d  52                   PUSH EDX
1000743e  50                   PUSH EAX
1000743f  e8acfeffff           CALL 0x100072f0
10007444  83c410               ADD ESP,0x10
10007447  c3                   RET
10007448  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000744c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007450  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007454  50                   PUSH EAX
10007455  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007459  51                   PUSH ECX
1000745a  52                   PUSH EDX
1000745b  50                   PUSH EAX
1000745c  e84ffcffff           CALL 0x100070b0
10007461  83c410               ADD ESP,0x10
10007464  c3                   RET
; undefined 11 bytes at 10007465

; ==== FUNCTION __shift entry=10007470 sig=undefined __cdecl __shift(char * param_1, int param_2)
10007470  56                   PUSH ESI
10007471  57                   PUSH EDI
10007472  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10007476  85f6                 TEST ESI,ESI
10007478  741e                 JZ 0x10007498
1000747a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000747e  b9ffffffff           MOV ECX,0xffffffff
10007483  8bfa                 MOV EDI,EDX
10007485  2bc0                 SUB EAX,EAX
10007487  f2ae                 SCASB.REPNE ES:EDI
10007489  f7d1                 NOT ECX
1000748b  51                   PUSH ECX
1000748c  52                   PUSH EDX
1000748d  03d6                 ADD EDX,ESI
1000748f  52                   PUSH EDX
10007490  e88b1f0000           CALL 0x10009420
10007495  83c40c               ADD ESP,0xc
10007498  5f                   POP EDI
10007499  5e                   POP ESI
1000749a  c3                   RET
; undefined 5 bytes at 1000749b

; ==== FUNCTION __stbuf entry=100074a0 sig=int __cdecl __stbuf(FILE * _File)
100074a0  56                   PUSH ESI
100074a1  57                   PUSH EDI
100074a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100074a6  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100074a9  50                   PUSH EAX
100074aa  e8a12c0000           CALL 0x1000a150
100074af  83c404               ADD ESP,0x4
100074b2  85c0                 TEST EAX,EAX
100074b4  7505                 JNZ 0x100074bb
100074b6  33c0                 XOR EAX,EAX
100074b8  5f                   POP EDI
100074b9  5e                   POP ESI
100074ba  c3                   RET
100074bb  81fe78f40010         CMP ESI,0x1000f478
100074c1  7504                 JNZ 0x100074c7
100074c3  33c0                 XOR EAX,EAX
100074c5  eb0d                 JMP 0x100074d4
100074c7  81fe98f40010         CMP ESI,0x1000f498
100074cd  755e                 JNZ 0x1000752d
100074cf  b801000000           MOV EAX,0x1
100074d4  ff05d8f60010         INC dword ptr [0x1000f6d8]
100074da  f7460c0c010000       TEST dword ptr [ESI + 0xc],0x10c
100074e1  7405                 JZ 0x100074e8
100074e3  33c0                 XOR EAX,EAX
100074e5  5f                   POP EDI
100074e6  5e                   POP ESI
100074e7  c3                   RET
100074e8  8d3c85e8f90010       LEA EDI,[EAX*0x4 + 0x1000f9e8]
100074ef  833f00               CMP dword ptr [EDI],0x0
100074f2  7518                 JNZ 0x1000750c
100074f4  6800100000           PUSH 0x1000
100074f9  e892dfffff           CALL 0x10005490
100074fe  83c404               ADD ESP,0x4
10007501  8907                 MOV dword ptr [EDI],EAX
10007503  85c0                 TEST EAX,EAX
10007505  7505                 JNZ 0x1000750c
10007507  33c0                 XOR EAX,EAX
10007509  5f                   POP EDI
1000750a  5e                   POP ESI
1000750b  c3                   RET
1000750c  8b07                 MOV EAX,dword ptr [EDI]
1000750e  894608               MOV dword ptr [ESI + 0x8],EAX
10007511  5f                   POP EDI
10007512  8906                 MOV dword ptr [ESI],EAX
10007514  b800100000           MOV EAX,0x1000
10007519  894618               MOV dword ptr [ESI + 0x18],EAX
1000751c  894604               MOV dword ptr [ESI + 0x4],EAX
1000751f  b801000000           MOV EAX,0x1
10007524  814e0c02110000       OR dword ptr [ESI + 0xc],0x1102
1000752b  5e                   POP ESI
1000752c  c3                   RET
1000752d  33c0                 XOR EAX,EAX
1000752f  5f                   POP EDI
10007530  5e                   POP ESI
10007531  c3                   RET
; undefined 14 bytes at 10007532

; ==== FUNCTION __ftbuf entry=10007540 sig=void __cdecl __ftbuf(int _Flag, FILE * _File)
10007540  837c240400           CMP dword ptr [ESP + 0x4],0x0
10007545  56                   PUSH ESI
10007546  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000754a  742c                 JZ 0x10007578
1000754c  f6460d10             TEST byte ptr [ESI + 0xd],0x10
10007550  7435                 JZ 0x10007587
10007552  56                   PUSH ESI
10007553  e8580c0000           CALL 0x100081b0
10007558  81660cffeeffff       AND dword ptr [ESI + 0xc],0xffffeeff
1000755f  c7461800000000       MOV dword ptr [ESI + 0x18],0x0
10007566  83c404               ADD ESP,0x4
10007569  c70600000000         MOV dword ptr [ESI],0x0
1000756f  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10007576  5e                   POP ESI
10007577  c3                   RET
10007578  f6460d10             TEST byte ptr [ESI + 0xd],0x10
1000757c  7409                 JZ 0x10007587
1000757e  56                   PUSH ESI
1000757f  e82c0c0000           CALL 0x100081b0
10007584  83c404               ADD ESP,0x4
10007587  5e                   POP ESI
10007588  c3                   RET
; undefined 7 bytes at 10007589

; ==== FUNCTION FUN_10007590 entry=10007590 sig=int __cdecl FUN_10007590(FILE * param_1, byte * param_2, undefined4 * param_3)
10007590  81ec48020000         SUB ESP,0x248
10007596  8b842450020000       MOV EAX,dword ptr [ESP + 0x250]
1000759d  53                   PUSH EBX
1000759e  ff842454020000       INC dword ptr [ESP + 0x254]
100075a5  56                   PUSH ESI
100075a6  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
100075ae  57                   PUSH EDI
100075af  8a18                 MOV BL,byte ptr [EAX]
100075b1  55                   PUSH EBP
100075b2  84db                 TEST BL,BL
100075b4  c744244000000000     MOV dword ptr [ESP + 0x40],0x0
100075bc  0f8425020000         JZ 0x100077e7
100075c2  8b742458             MOV ESI,dword ptr [ESP + 0x58]
100075c6  8b7c2458             MOV EDI,dword ptr [ESP + 0x58]
100075ca  837c242800           CMP dword ptr [ESP + 0x28],0x0
100075cf  0f8c12020000         JL 0x100077e7
100075d5  80fb20               CMP BL,0x20
100075d8  7c15                 JL 0x100075ef
100075da  80fb78               CMP BL,0x78
100075dd  7f10                 JG 0x100075ef
100075df  0fbecb               MOVSX ECX,BL
100075e2  33c0                 XOR EAX,EAX
100075e4  8a8148de0010         MOV AL,byte ptr [ECX + 0x1000de48]
100075ea  83e00f               AND EAX,0xf
100075ed  eb02                 JMP 0x100075f1
100075ef  33c0                 XOR EAX,EAX
100075f1  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100075f5  8a84c168de0010       MOV AL,byte ptr [ECX + EAX*0x8 + 0x1000de68]
100075fc  c0f804               SAR AL,0x4
100075ff  0fbec8               MOVSX ECX,AL
10007602  83f907               CMP ECX,0x7
10007605  8bc1                 MOV EAX,ECX
10007607  894c2440             MOV dword ptr [ESP + 0x40],ECX
1000760b  0f87be010000         JA 0x100077cf
switchD_10007611::switchD:
10007611  ff2485607e0010       JMP dword ptr [EAX*0x4 + 0x10007e60]
switchD_10007611::caseD_1:
10007618  c744244c00000000     MOV dword ptr [ESP + 0x4c],0x0
10007620  c744244800000000     MOV dword ptr [ESP + 0x48],0x0
10007628  c744243400000000     MOV dword ptr [ESP + 0x34],0x0
10007630  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
10007638  c744241cffffffff     MOV dword ptr [ESP + 0x1c],0xffffffff
10007640  33f6                 XOR ESI,ESI
10007642  8974243c             MOV dword ptr [ESP + 0x3c],ESI
10007646  e984010000           JMP 0x100077cf
switchD_10007611::caseD_2:
1000764b  0fbec3               MOVSX EAX,BL
1000764e  83e820               SUB EAX,0x20
10007651  83f810               CMP EAX,0x10
10007654  0f8775010000         JA 0x100077cf
1000765a  33c9                 XOR ECX,ECX
1000765c  8a88987e0010         MOV CL,byte ptr [EAX + 0x10007e98]
switchD_10007662::switchD:
10007662  ff248d807e0010       JMP dword ptr [ECX*0x4 + 0x10007e80]
switchD_10007662::caseD_20:
10007669  83ce02               OR ESI,0x2
1000766c  e95e010000           JMP 0x100077cf
switchD_10007662::caseD_23:
10007671  81ce80000000         OR ESI,0x80
10007677  e953010000           JMP 0x100077cf
switchD_10007662::caseD_2b:
1000767c  83ce01               OR ESI,0x1
1000767f  e94b010000           JMP 0x100077cf
switchD_10007662::caseD_2d:
10007684  83ce04               OR ESI,0x4
10007687  e943010000           JMP 0x100077cf
switchD_10007662::caseD_30:
1000768c  83ce08               OR ESI,0x8
1000768f  e93b010000           JMP 0x100077cf
switchD_10007611::caseD_3:
10007694  80fb2a               CMP BL,0x2a
10007697  752a                 JNZ 0x100076c3
10007699  8d842464020000       LEA EAX,[ESP + 0x264]
100076a0  50                   PUSH EAX
100076a1  e89a090000           CALL 0x10008040
100076a6  89442438             MOV dword ptr [ESP + 0x38],EAX
100076aa  83c404               ADD ESP,0x4
100076ad  85c0                 TEST EAX,EAX
100076af  0f8d1a010000         JGE 0x100077cf
100076b5  f7d8                 NEG EAX
100076b7  83ce04               OR ESI,0x4
100076ba  89442434             MOV dword ptr [ESP + 0x34],EAX
100076be  e90c010000           JMP 0x100077cf
100076c3  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100076c7  0fbecb               MOVSX ECX,BL
100076ca  8d1480               LEA EDX,[EAX + EAX*0x4]
100076cd  8d4c51d0             LEA ECX,[ECX + EDX*0x2 + -0x30]
100076d1  894c2434             MOV dword ptr [ESP + 0x34],ECX
100076d5  e9f5000000           JMP 0x100077cf
switchD_10007611::caseD_4:
100076da  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
100076e2  e9e8000000           JMP 0x100077cf
switchD_10007611::caseD_5:
100076e7  80fb2a               CMP BL,0x2a
100076ea  7529                 JNZ 0x10007715
100076ec  8d842464020000       LEA EAX,[ESP + 0x264]
100076f3  50                   PUSH EAX
100076f4  e847090000           CALL 0x10008040
100076f9  89442420             MOV dword ptr [ESP + 0x20],EAX
100076fd  83c404               ADD ESP,0x4
10007700  85c0                 TEST EAX,EAX
10007702  0f8dc7000000         JGE 0x100077cf
10007708  c744241cffffffff     MOV dword ptr [ESP + 0x1c],0xffffffff
10007710  e9ba000000           JMP 0x100077cf
10007715  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007719  0fbecb               MOVSX ECX,BL
1000771c  8d1480               LEA EDX,[EAX + EAX*0x4]
1000771f  8d4c51d0             LEA ECX,[ECX + EDX*0x2 + -0x30]
10007723  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10007727  e9a3000000           JMP 0x100077cf
switchD_10007611::caseD_6:
1000772c  0fbecb               MOVSX ECX,BL
1000772f  83e949               SUB ECX,0x49
10007732  83f92e               CMP ECX,0x2e
10007735  0f8794000000         JA 0x100077cf
1000773b  33c0                 XOR EAX,EAX
1000773d  8a81c07e0010         MOV AL,byte ptr [ECX + 0x10007ec0]
switchD_10007743::switchD:
10007743  ff2485ac7e0010       JMP dword ptr [EAX*0x4 + 0x10007eac]
switchD_10007743::caseD_49:
1000774a  8b842460020000       MOV EAX,dword ptr [ESP + 0x260]
10007751  803836               CMP byte ptr [EAX],0x36
10007754  7516                 JNZ 0x1000776c
10007756  80780134             CMP byte ptr [EAX + 0x1],0x34
1000775a  7510                 JNZ 0x1000776c
1000775c  8384246002000002     ADD dword ptr [ESP + 0x260],0x2
10007764  81ce00800000         OR ESI,0x8000
1000776a  eb63                 JMP 0x100077cf
1000776c  c744244000000000     MOV dword ptr [ESP + 0x40],0x0
switchD_10007611::caseD_0:
10007774  33c0                 XOR EAX,EAX
10007776  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
1000777c  8ac3                 MOV AL,BL
1000777e  c744243c00000000     MOV dword ptr [ESP + 0x3c],0x0
10007786  f644410180           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
1000778b  7429                 JZ 0x100077b6
1000778d  8d442428             LEA EAX,[ESP + 0x28]
10007791  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10007798  0fbed3               MOVSX EDX,BL
1000779b  50                   PUSH EAX
1000779c  51                   PUSH ECX
1000779d  52                   PUSH EDX
1000779e  e8cd070000           CALL 0x10007f70
100077a3  8b8c246c020000       MOV ECX,dword ptr [ESP + 0x26c]
100077aa  83c40c               ADD ESP,0xc
100077ad  8a19                 MOV BL,byte ptr [ECX]
100077af  ff842460020000       INC dword ptr [ESP + 0x260]
100077b6  8d442428             LEA EAX,[ESP + 0x28]
100077ba  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
100077c1  0fbed3               MOVSX EDX,BL
100077c4  50                   PUSH EAX
100077c5  51                   PUSH ECX
100077c6  52                   PUSH EDX
100077c7  e8a4070000           CALL 0x10007f70
100077cc  83c40c               ADD ESP,0xc
switchD_10007611::default:
100077cf  8b842460020000       MOV EAX,dword ptr [ESP + 0x260]
100077d6  ff842460020000       INC dword ptr [ESP + 0x260]
100077dd  8a18                 MOV BL,byte ptr [EAX]
100077df  84db                 TEST BL,BL
100077e1  0f85e3fdffff         JNZ 0x100075ca
100077e7  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100077eb  5d                   POP EBP
100077ec  5f                   POP EDI
100077ed  5e                   POP ESI
100077ee  5b                   POP EBX
100077ef  81c448020000         ADD ESP,0x248
100077f5  c3                   RET
switchD_10007743::caseD_68:
100077f6  83ce20               OR ESI,0x20
100077f9  ebd4                 JMP 0x100077cf
switchD_10007743::caseD_6c:
100077fb  83ce10               OR ESI,0x10
100077fe  ebcf                 JMP 0x100077cf
switchD_10007743::caseD_77:
10007800  81ce00080000         OR ESI,0x800
10007806  ebc7                 JMP 0x100077cf
switchD_10007611::caseD_7:
10007808  0fbecb               MOVSX ECX,BL
1000780b  83e943               SUB ECX,0x43
1000780e  83f935               CMP ECX,0x35
10007811  0f87ed040000         JA 0x10007d04
10007817  33c0                 XOR EAX,EAX
10007819  8a81347f0010         MOV AL,byte ptr [ECX + 0x10007f34]
switchD_1000781f::switchD:
1000781f  ff2485f07e0010       JMP dword ptr [EAX*0x4 + 0x10007ef0]
switchD_1000781f::caseD_43:
10007826  f7c630080000         TEST ESI,0x830
1000782c  7506                 JNZ 0x10007834
1000782e  81ce00080000         OR ESI,0x800
switchD_1000781f::caseD_63:
10007834  f7c610080000         TEST ESI,0x810
1000783a  8d842464020000       LEA EAX,[ESP + 0x264]
10007841  50                   PUSH EAX
10007842  0f8475040000         JZ 0x10007cbd
10007848  e823080000           CALL 0x10008070
1000784d  83c404               ADD ESP,0x4
10007850  50                   PUSH EAX
10007851  8d44245c             LEA EAX,[ESP + 0x5c]
10007855  50                   PUSH EAX
10007856  e825290000           CALL 0x1000a180
1000785b  83c408               ADD ESP,0x8
1000785e  8bf8                 MOV EDI,EAX
10007860  85ff                 TEST EDI,EDI
10007862  0f8d66040000         JGE 0x10007cce
10007868  c744244801000000     MOV dword ptr [ESP + 0x48],0x1
10007870  e959040000           JMP 0x10007cce
switchD_1000781f::caseD_45:
10007875  c744244c01000000     MOV dword ptr [ESP + 0x4c],0x1
1000787d  80c320               ADD BL,0x20
switchD_1000781f::caseD_65:
10007880  83ce40               OR ESI,0x40
10007883  8d442458             LEA EAX,[ESP + 0x58]
10007887  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
1000788c  89442418             MOV dword ptr [ESP + 0x18],EAX
10007890  0f8d78030000         JGE 0x10007c0e
10007896  c744241c06000000     MOV dword ptr [ESP + 0x1c],0x6
1000789e  e97a030000           JMP 0x10007c1d
switchD_1000781f::caseD_53:
100078a3  f7c630080000         TEST ESI,0x830
100078a9  7506                 JNZ 0x100078b1
100078ab  81ce00080000         OR ESI,0x800
switchD_1000781f::caseD_73:
100078b1  837c241cff           CMP dword ptr [ESP + 0x1c],-0x1
100078b6  bbffffff7f           MOV EBX,0x7fffffff
100078bb  7404                 JZ 0x100078c1
100078bd  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100078c1  8d842464020000       LEA EAX,[ESP + 0x264]
100078c8  50                   PUSH EAX
100078c9  e872070000           CALL 0x10008040
100078ce  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100078d2  83c404               ADD ESP,0x4
100078d5  f7c610080000         TEST ESI,0x810
100078db  0f84f7030000         JZ 0x10007cd8
100078e1  85c0                 TEST EAX,EAX
100078e3  7509                 JNZ 0x100078ee
100078e5  a1f4f90010           MOV EAX,[0x1000f9f4]
100078ea  89442418             MOV dword ptr [ESP + 0x18],EAX
100078ee  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
100078f2  33ff                 XOR EDI,EDI
100078f4  c744243c01000000     MOV dword ptr [ESP + 0x3c],0x1
100078fc  85db                 TEST EBX,EBX
100078fe  0f8e00040000         JLE 0x10007d04
10007904  668b4500             MOV AX,word ptr [EBP]
10007908  6685c0               TEST AX,AX
1000790b  0f84f3030000         JZ 0x10007d04
10007911  50                   PUSH EAX
10007912  8d442414             LEA EAX,[ESP + 0x14]
10007916  50                   PUSH EAX
10007917  e864280000           CALL 0x1000a180
1000791c  83c408               ADD ESP,0x8
1000791f  85c0                 TEST EAX,EAX
10007921  0f84dd030000         JZ 0x10007d04
10007927  03f8                 ADD EDI,EAX
10007929  83c502               ADD EBP,0x2
1000792c  3bdf                 CMP EBX,EDI
1000792e  7fd4                 JG 0x10007904
10007930  e9cf030000           JMP 0x10007d04
switchD_1000781f::caseD_5a:
10007935  8d842464020000       LEA EAX,[ESP + 0x264]
1000793c  50                   PUSH EAX
1000793d  e8fe060000           CALL 0x10008040
10007942  83c404               ADD ESP,0x4
10007945  85c0                 TEST EAX,EAX
10007947  743a                 JZ 0x10007983
10007949  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000794c  85c9                 TEST ECX,ECX
1000794e  7433                 JZ 0x10007983
10007950  f7c600080000         TEST ESI,0x800
10007956  7417                 JZ 0x1000796f
10007958  c744243c01000000     MOV dword ptr [ESP + 0x3c],0x1
10007960  0fbf38               MOVSX EDI,word ptr [EAX]
10007963  c1ef01               SHR EDI,0x1
10007966  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000796a  e995030000           JMP 0x10007d04
1000796f  c744243c00000000     MOV dword ptr [ESP + 0x3c],0x0
10007977  0fbf38               MOVSX EDI,word ptr [EAX]
1000797a  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000797e  e981030000           JMP 0x10007d04
10007983  a1f0f90010           MOV EAX,[0x1000f9f0]
10007988  b9ffffffff           MOV ECX,0xffffffff
1000798d  8bf8                 MOV EDI,EAX
1000798f  89442418             MOV dword ptr [ESP + 0x18],EAX
10007993  2bc0                 SUB EAX,EAX
10007995  f2ae                 SCASB.REPNE ES:EDI
10007997  f7d1                 NOT ECX
10007999  8d79ff               LEA EDI,[ECX + -0x1]
1000799c  e963030000           JMP 0x10007d04
switchD_1000781f::caseD_64:
100079a1  83ce40               OR ESI,0x40
100079a4  bf0a000000           MOV EDI,0xa
100079a9  eb79                 JMP 0x10007a24
switchD_1000781f::caseD_6e:
100079ab  8d842464020000       LEA EAX,[ESP + 0x264]
100079b2  50                   PUSH EAX
100079b3  e888060000           CALL 0x10008040
100079b8  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100079bc  83c404               ADD ESP,0x4
100079bf  f7c620000000         TEST ESI,0x20
100079c5  7405                 JZ 0x100079cc
100079c7  668908               MOV word ptr [EAX],CX
100079ca  eb02                 JMP 0x100079ce
100079cc  8908                 MOV dword ptr [EAX],ECX
100079ce  c744244801000000     MOV dword ptr [ESP + 0x48],0x1
100079d6  e929030000           JMP 0x10007d04
switchD_1000781f::caseD_6f:
100079db  f7c680000000         TEST ESI,0x80
100079e1  bf08000000           MOV EDI,0x8
100079e6  743c                 JZ 0x10007a24
100079e8  81ce00020000         OR ESI,0x200
100079ee  eb34                 JMP 0x10007a24
switchD_1000781f::caseD_70:
100079f0  c744241c08000000     MOV dword ptr [ESP + 0x1c],0x8
switchD_1000781f::caseD_58:
100079f8  c744244407000000     MOV dword ptr [ESP + 0x44],0x7
10007a00  f7c680000000         TEST ESI,0x80
10007a06  bf10000000           MOV EDI,0x10
10007a0b  7417                 JZ 0x10007a24
10007a0d  c644241230           MOV byte ptr [ESP + 0x12],0x30
10007a12  c744243802000000     MOV dword ptr [ESP + 0x38],0x2
10007a1a  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10007a1e  0451                 ADD AL,0x51
10007a20  88442413             MOV byte ptr [ESP + 0x13],AL
10007a24  f7c600800000         TEST ESI,0x8000
10007a2a  742e                 JZ 0x10007a5a
10007a2c  8d842464020000       LEA EAX,[ESP + 0x264]
10007a33  50                   PUSH EAX
10007a34  e817060000           CALL 0x10008050
10007a39  89442424             MOV dword ptr [ESP + 0x24],EAX
10007a3d  89542428             MOV dword ptr [ESP + 0x28],EDX
10007a41  83c404               ADD ESP,0x4
10007a44  e983000000           JMP 0x10007acc
switchD_1000781f::caseD_75:
10007a49  bf0a000000           MOV EDI,0xa
10007a4e  ebd4                 JMP 0x10007a24
switchD_1000781f::caseD_78:
10007a50  c744244427000000     MOV dword ptr [ESP + 0x44],0x27
10007a58  eba6                 JMP 0x10007a00
10007a5a  f7c620000000         TEST ESI,0x20
10007a60  7433                 JZ 0x10007a95
10007a62  f7c640000000         TEST ESI,0x40
10007a68  8d842464020000       LEA EAX,[ESP + 0x264]
10007a6f  50                   PUSH EAX
10007a70  7416                 JZ 0x10007a88
10007a72  e8c9050000           CALL 0x10008040
10007a77  0fbfc0               MOVSX EAX,AX
10007a7a  89442424             MOV dword ptr [ESP + 0x24],EAX
10007a7e  83c404               ADD ESP,0x4
10007a81  99                   CDQ
10007a82  89542424             MOV dword ptr [ESP + 0x24],EDX
10007a86  eb44                 JMP 0x10007acc
10007a88  e8b3050000           CALL 0x10008040
10007a8d  0fb7c0               MOVZX EAX,AX
10007a90  83c404               ADD ESP,0x4
10007a93  eb2b                 JMP 0x10007ac0
10007a95  f7c640000000         TEST ESI,0x40
10007a9b  8d842464020000       LEA EAX,[ESP + 0x264]
10007aa2  50                   PUSH EAX
10007aa3  7413                 JZ 0x10007ab8
10007aa5  e896050000           CALL 0x10008040
10007aaa  89442424             MOV dword ptr [ESP + 0x24],EAX
10007aae  83c404               ADD ESP,0x4
10007ab1  99                   CDQ
10007ab2  89542424             MOV dword ptr [ESP + 0x24],EDX
10007ab6  eb14                 JMP 0x10007acc
10007ab8  e883050000           CALL 0x10008040
10007abd  83c404               ADD ESP,0x4
10007ac0  89442420             MOV dword ptr [ESP + 0x20],EAX
10007ac4  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
10007acc  f7c640000000         TEST ESI,0x40
10007ad2  742f                 JZ 0x10007b03
10007ad4  837c242400           CMP dword ptr [ESP + 0x24],0x0
10007ad9  7f28                 JG 0x10007b03
10007adb  7c07                 JL 0x10007ae4
10007add  837c242000           CMP dword ptr [ESP + 0x20],0x0
10007ae2  731f                 JNC 0x10007b03
10007ae4  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007ae8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007aec  f7d8                 NEG EAX
10007aee  83d100               ADC ECX,0x0
10007af1  8944242c             MOV dword ptr [ESP + 0x2c],EAX
10007af5  f7d9                 NEG ECX
10007af7  81ce00010000         OR ESI,0x100
10007afd  894c2430             MOV dword ptr [ESP + 0x30],ECX
10007b01  eb10                 JMP 0x10007b13
10007b03  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007b07  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007b0b  8944242c             MOV dword ptr [ESP + 0x2c],EAX
10007b0f  894c2430             MOV dword ptr [ESP + 0x30],ECX
10007b13  f7c600800000         TEST ESI,0x8000
10007b19  750a                 JNZ 0x10007b25
10007b1b  8364242cff           AND dword ptr [ESP + 0x2c],0xffffffff
10007b20  8364243000           AND dword ptr [ESP + 0x30],0x0
10007b25  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10007b2a  7d0a                 JGE 0x10007b36
10007b2c  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
10007b34  eb03                 JMP 0x10007b39
10007b36  83e6f7               AND ESI,0xfffffff7
10007b39  837c243000           CMP dword ptr [ESP + 0x30],0x0
10007b3e  750f                 JNZ 0x10007b4f
10007b40  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
10007b45  7508                 JNZ 0x10007b4f
10007b47  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
10007b4f  8d842457020000       LEA EAX,[ESP + 0x257]
10007b56  89442418             MOV dword ptr [ESP + 0x18],EAX
10007b5a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007b5e  ff4c241c             DEC dword ptr [ESP + 0x1c]
10007b62  85c0                 TEST EAX,EAX
10007b64  7f0e                 JG 0x10007b74
10007b66  837c243000           CMP dword ptr [ESP + 0x30],0x0
10007b6b  7507                 JNZ 0x10007b74
10007b6d  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
10007b72  745d                 JZ 0x10007bd1
10007b74  897c2420             MOV dword ptr [ESP + 0x20],EDI
10007b78  8bc7                 MOV EAX,EDI
10007b7a  99                   CDQ
10007b7b  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007b7f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10007b83  89542424             MOV dword ptr [ESP + 0x24],EDX
10007b87  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10007b8b  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10007b8f  53                   PUSH EBX
10007b90  52                   PUSH EDX
10007b91  51                   PUSH ECX
10007b92  50                   PUSH EAX
10007b93  e8f8260000           CALL 0x1000a290
10007b98  8d5830               LEA EBX,[EAX + 0x30]
10007b9b  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10007b9f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007ba3  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10007ba7  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
10007bab  55                   PUSH EBP
10007bac  52                   PUSH EDX
10007bad  51                   PUSH ECX
10007bae  50                   PUSH EAX
10007baf  e86c260000           CALL 0x1000a220
10007bb4  8944242c             MOV dword ptr [ESP + 0x2c],EAX
10007bb8  83fb39               CMP EBX,0x39
10007bbb  89542430             MOV dword ptr [ESP + 0x30],EDX
10007bbf  7e04                 JLE 0x10007bc5
10007bc1  035c2444             ADD EBX,dword ptr [ESP + 0x44]
10007bc5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007bc9  ff4c2418             DEC dword ptr [ESP + 0x18]
10007bcd  8818                 MOV byte ptr [EAX],BL
10007bcf  eb89                 JMP 0x10007b5a
10007bd1  8dbc2457020000       LEA EDI,[ESP + 0x257]
10007bd8  2b7c2418             SUB EDI,dword ptr [ESP + 0x18]
10007bdc  ff442418             INC dword ptr [ESP + 0x18]
10007be0  f7c600020000         TEST ESI,0x200
10007be6  0f8418010000         JZ 0x10007d04
10007bec  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007bf0  803830               CMP byte ptr [EAX],0x30
10007bf3  7508                 JNZ 0x10007bfd
10007bf5  85ff                 TEST EDI,EDI
10007bf7  0f8507010000         JNZ 0x10007d04
10007bfd  47                   INC EDI
10007bfe  ff4c2418             DEC dword ptr [ESP + 0x18]
10007c02  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007c06  c60030               MOV byte ptr [EAX],0x30
10007c09  e9f6000000           JMP 0x10007d04
10007c0e  750d                 JNZ 0x10007c1d
10007c10  80fb67               CMP BL,0x67
10007c13  7508                 JNZ 0x10007c1d
10007c15  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
10007c1d  8384246402000008     ADD dword ptr [ESP + 0x264],0x8
10007c25  8b842464020000       MOV EAX,dword ptr [ESP + 0x264]
10007c2c  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
10007c2f  8b50fc               MOV EDX,dword ptr [EAX + -0x4]
10007c32  83e808               SUB EAX,0x8
10007c35  894c2450             MOV dword ptr [ESP + 0x50],ECX
10007c39  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
10007c3d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10007c41  89542454             MOV dword ptr [ESP + 0x54],EDX
10007c45  50                   PUSH EAX
10007c46  8d44245c             LEA EAX,[ESP + 0x5c]
10007c4a  51                   PUSH ECX
10007c4b  0fbed3               MOVSX EDX,BL
10007c4e  8d4c2458             LEA ECX,[ESP + 0x58]
10007c52  52                   PUSH EDX
10007c53  50                   PUSH EAX
10007c54  8bfe                 MOV EDI,ESI
10007c56  51                   PUSH ECX
10007c57  ff15c0f90010         CALL dword ptr [0x1000f9c0]
10007c5d  83c414               ADD ESP,0x14
10007c60  81e780000000         AND EDI,0x80
10007c66  7415                 JZ 0x10007c7d
10007c68  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10007c6d  750e                 JNZ 0x10007c7d
10007c6f  8d442458             LEA EAX,[ESP + 0x58]
10007c73  50                   PUSH EAX
10007c74  ff15ccf90010         CALL dword ptr [0x1000f9cc]
10007c7a  83c404               ADD ESP,0x4
10007c7d  80fb67               CMP BL,0x67
10007c80  7512                 JNZ 0x10007c94
10007c82  85ff                 TEST EDI,EDI
10007c84  750e                 JNZ 0x10007c94
10007c86  8d442458             LEA EAX,[ESP + 0x58]
10007c8a  50                   PUSH EAX
10007c8b  ff15c4f90010         CALL dword ptr [0x1000f9c4]
10007c91  83c404               ADD ESP,0x4
10007c94  807c24582d           CMP byte ptr [ESP + 0x58],0x2d
10007c99  750e                 JNZ 0x10007ca9
10007c9b  81ce00010000         OR ESI,0x100
10007ca1  8d442459             LEA EAX,[ESP + 0x59]
10007ca5  89442418             MOV dword ptr [ESP + 0x18],EAX
10007ca9  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10007cad  b9ffffffff           MOV ECX,0xffffffff
10007cb2  2bc0                 SUB EAX,EAX
10007cb4  f2ae                 SCASB.REPNE ES:EDI
10007cb6  f7d1                 NOT ECX
10007cb8  8d79ff               LEA EDI,[ECX + -0x1]
10007cbb  eb47                 JMP 0x10007d04
10007cbd  bf01000000           MOV EDI,0x1
10007cc2  e879030000           CALL 0x10008040
10007cc7  8844245c             MOV byte ptr [ESP + 0x5c],AL
10007ccb  83c404               ADD ESP,0x4
10007cce  8d442458             LEA EAX,[ESP + 0x58]
10007cd2  89442418             MOV dword ptr [ESP + 0x18],EAX
10007cd6  eb2c                 JMP 0x10007d04
10007cd8  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007cdd  7509                 JNZ 0x10007ce8
10007cdf  a1f0f90010           MOV EAX,[0x1000f9f0]
10007ce4  89442418             MOV dword ptr [ESP + 0x18],EAX
10007ce8  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10007cec  8bc3                 MOV EAX,EBX
10007cee  4b                   DEC EBX
10007cef  85c0                 TEST EAX,EAX
10007cf1  740d                 JZ 0x10007d00
10007cf3  803f00               CMP byte ptr [EDI],0x0
10007cf6  7408                 JZ 0x10007d00
10007cf8  47                   INC EDI
10007cf9  8bc3                 MOV EAX,EBX
10007cfb  4b                   DEC EBX
10007cfc  85c0                 TEST EAX,EAX
10007cfe  75f3                 JNZ 0x10007cf3
10007d00  2b7c2418             SUB EDI,dword ptr [ESP + 0x18]
switchD_1000781f::caseD_44:
10007d04  837c244800           CMP dword ptr [ESP + 0x48],0x0
10007d09  0f85c0faffff         JNZ 0x100077cf
10007d0f  f7c640000000         TEST ESI,0x40
10007d15  7433                 JZ 0x10007d4a
10007d17  f7c600010000         TEST ESI,0x100
10007d1d  7407                 JZ 0x10007d26
10007d1f  c64424122d           MOV byte ptr [ESP + 0x12],0x2d
10007d24  eb1c                 JMP 0x10007d42
10007d26  f7c601000000         TEST ESI,0x1
10007d2c  7407                 JZ 0x10007d35
10007d2e  c64424122b           MOV byte ptr [ESP + 0x12],0x2b
10007d33  eb0d                 JMP 0x10007d42
10007d35  f7c602000000         TEST ESI,0x2
10007d3b  740d                 JZ 0x10007d4a
10007d3d  c644241220           MOV byte ptr [ESP + 0x12],0x20
10007d42  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
10007d4a  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10007d4e  2bc7                 SUB EAX,EDI
10007d50  2b442438             SUB EAX,dword ptr [ESP + 0x38]
10007d54  f7c60c000000         TEST ESI,0xc
10007d5a  89442420             MOV dword ptr [ESP + 0x20],EAX
10007d5e  751c                 JNZ 0x10007d7c
10007d60  8d442428             LEA EAX,[ESP + 0x28]
10007d64  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10007d6b  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10007d6f  50                   PUSH EAX
10007d70  51                   PUSH ECX
10007d71  52                   PUSH EDX
10007d72  6a20                 PUSH 0x20
10007d74  e847020000           CALL 0x10007fc0
10007d79  83c410               ADD ESP,0x10
10007d7c  8d442428             LEA EAX,[ESP + 0x28]
10007d80  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10007d87  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10007d8b  50                   PUSH EAX
10007d8c  8d442416             LEA EAX,[ESP + 0x16]
10007d90  51                   PUSH ECX
10007d91  52                   PUSH EDX
10007d92  50                   PUSH EAX
10007d93  e868020000           CALL 0x10008000
10007d98  83c410               ADD ESP,0x10
10007d9b  f7c608000000         TEST ESI,0x8
10007da1  7424                 JZ 0x10007dc7
10007da3  f7c604000000         TEST ESI,0x4
10007da9  751c                 JNZ 0x10007dc7
10007dab  8d442428             LEA EAX,[ESP + 0x28]
10007daf  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10007db6  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10007dba  50                   PUSH EAX
10007dbb  51                   PUSH ECX
10007dbc  52                   PUSH EDX
10007dbd  6a30                 PUSH 0x30
10007dbf  e8fc010000           CALL 0x10007fc0
10007dc4  83c410               ADD ESP,0x10
10007dc7  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10007dcc  7449                 JZ 0x10007e17
10007dce  85ff                 TEST EDI,EDI
10007dd0  7e45                 JLE 0x10007e17
10007dd2  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10007dd6  8d6fff               LEA EBP,[EDI + -0x1]
10007dd9  8bc3                 MOV EAX,EBX
10007ddb  8d4c2414             LEA ECX,[ESP + 0x14]
10007ddf  668b00               MOV AX,word ptr [EAX]
10007de2  83c302               ADD EBX,0x2
10007de5  50                   PUSH EAX
10007de6  51                   PUSH ECX
10007de7  e894230000           CALL 0x1000a180
10007dec  83c408               ADD ESP,0x8
10007def  85c0                 TEST EAX,EAX
10007df1  7e3f                 JLE 0x10007e32
10007df3  8d4c2428             LEA ECX,[ESP + 0x28]
10007df7  8b94245c020000       MOV EDX,dword ptr [ESP + 0x25c]
10007dfe  51                   PUSH ECX
10007dff  52                   PUSH EDX
10007e00  50                   PUSH EAX
10007e01  8d442420             LEA EAX,[ESP + 0x20]
10007e05  50                   PUSH EAX
10007e06  e8f5010000           CALL 0x10008000
10007e0b  83c410               ADD ESP,0x10
10007e0e  8bcd                 MOV ECX,EBP
10007e10  4d                   DEC EBP
10007e11  85c9                 TEST ECX,ECX
10007e13  75c4                 JNZ 0x10007dd9
10007e15  eb1b                 JMP 0x10007e32
10007e17  8d442428             LEA EAX,[ESP + 0x28]
10007e1b  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10007e22  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10007e26  50                   PUSH EAX
10007e27  51                   PUSH ECX
10007e28  57                   PUSH EDI
10007e29  52                   PUSH EDX
10007e2a  e8d1010000           CALL 0x10008000
10007e2f  83c410               ADD ESP,0x10
10007e32  f7c604000000         TEST ESI,0x4
10007e38  0f8491f9ffff         JZ 0x100077cf
10007e3e  8d442428             LEA EAX,[ESP + 0x28]
10007e42  8b8c245c020000       MOV ECX,dword ptr [ESP + 0x25c]
10007e49  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10007e4d  50                   PUSH EAX
10007e4e  51                   PUSH ECX
10007e4f  52                   PUSH EDX
10007e50  6a20                 PUSH 0x20
10007e52  e869010000           CALL 0x10007fc0
10007e57  83c410               ADD ESP,0x10
10007e5a  e970f9ffff           JMP 0x100077cf
; undefined 1 bytes at 10007e5f
switchD_10007611::switchdataD_10007e60:
10007e60  addr 10007774
10007e64  addr 10007618
10007e68  addr 1000764b
10007e6c  addr 10007694
10007e70  addr 100076da
10007e74  addr 100076e7
10007e78  addr 1000772c
10007e7c  addr 10007808
switchD_10007662::switchdataD_10007e80:
10007e80  addr 10007669
10007e84  addr 10007671
10007e88  addr 1000767c
10007e8c  addr 10007684
10007e90  addr 1000768c
10007e94  addr 100077cf
switchD_10007662::switchdataD_10007e98:
10007e98  db 0h
10007e99  db 5h
10007e9a  db 5h
10007e9b  db 1h
10007e9c  db 5h
10007e9d  db 5h
10007e9e  db 5h
10007e9f  db 5h
10007ea0  db 5h
10007ea1  db 5h
10007ea2  db 5h
10007ea3  db 2h
10007ea4  db 5h
10007ea5  db 3h
10007ea6  db 5h
10007ea7  db 5h
10007ea8  db 4h

; ==== FUNCTION FUN_10007ea9 entry=10007ea9 sig=undefined __fastcall FUN_10007ea9(int param_1, int param_2, int param_3, undefined4 param_4, int * param_5)
10007ea9  8d4900               LEA ECX,[ECX]
switchD_10007743::switchdataD_10007eac:
10007eac  addr 1000774a
10007eb0  addr 100077f6
10007eb4  addr 100077fb
10007eb8  addr 10007800
10007ebc  addr 100077cf
switchD_10007743::switchdataD_10007ec0:
10007ec0  db 0h
10007ec1  db 4h
10007ec2  db 4h
10007ec3  db 4h
10007ec4  db 4h
10007ec5  db 4h
10007ec6  db 4h
10007ec7  db 4h
10007ec8  db 4h
10007ec9  db 4h
10007eca  db 4h
10007ecb  db 4h
10007ecc  db 4h
10007ecd  db 4h
10007ece  db 4h
10007ecf  db 4h
10007ed0  db 4h
10007ed1  db 4h
10007ed2  db 4h
10007ed3  db 4h
10007ed4  db 4h
10007ed5  db 4h
10007ed6  db 4h
10007ed7  db 4h
10007ed8  db 4h
10007ed9  db 4h
10007eda  db 4h
10007edb  db 4h
10007edc  db 4h
10007edd  db 4h
10007ede  db 4h
10007edf  db 1h
10007ee0  db 4h
10007ee1  db 4h
10007ee2  db 4h
10007ee3  db 2h
10007ee4  db 4h
10007ee5  db 4h
10007ee6  db 4h
10007ee7  db 4h
10007ee8  db 4h
10007ee9  db 4h
10007eea  db 4h
10007eeb  db 4h
10007eec  db 4h
10007eed  db 4h
10007eee  db 3h
; undefined 1 bytes at 10007eef
switchD_1000781f::switchdataD_10007ef0:
10007ef0  addr 10007826
10007ef4  addr 10007875
10007ef8  addr 10007875
10007efc  addr 100078a3
10007f00  addr 100079f8
10007f04  addr 10007935
10007f08  addr 10007834
10007f0c  addr 100079a1
10007f10  addr 10007880
10007f14  addr 100079a1
10007f18  addr 100079ab
10007f1c  addr 100079db
10007f20  addr 100079f0
10007f24  addr 100078b1
10007f28  addr 10007a49
10007f2c  addr 10007a50
10007f30  addr 10007d04
switchD_1000781f::switchdataD_10007f34:
10007f34  db 0h
10007f35  db 10h
10007f36  db 1h
10007f37  db 10h
10007f38  db 2h
10007f39  db 10h
10007f3a  db 10h
10007f3b  db 10h
10007f3c  db 10h
10007f3d  db 10h
10007f3e  db 10h
10007f3f  db 10h
10007f40  db 10h
10007f41  db 10h
10007f42  db 10h
10007f43  db 10h
10007f44  db 3h
10007f45  db 10h
10007f46  db 10h
10007f47  db 10h
10007f48  db 10h
10007f49  db 4h
10007f4a  db 10h
10007f4b  db 5h
10007f4c  db 10h
10007f4d  db 10h
10007f4e  db 10h
10007f4f  db 10h
10007f50  db 10h
10007f51  db 10h
10007f52  db 10h
10007f53  db 10h
10007f54  db 6h
10007f55  db 7h
10007f56  db 8h
10007f57  db 8h
10007f58  db 8h
10007f59  db 10h
10007f5a  db 9h
10007f5b  db 10h
10007f5c  db 10h
10007f5d  db 10h
10007f5e  db 10h
10007f5f  db Ah
10007f60  db Bh
10007f61  db Ch
10007f62  db 10h
10007f63  db 10h
10007f64  db Dh
10007f65  db 10h
10007f66  db Eh
10007f67  db 10h
10007f68  db 10h
10007f69  db Fh
; undefined 6 bytes at 10007f6a

; ==== FUNCTION write_char entry=10007f70 sig=undefined __cdecl write_char(int param_1, FILE * param_2, int * param_3)
10007f70  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007f74  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10007f77  48                   DEC EAX
10007f78  894204               MOV dword ptr [EDX + 0x4],EAX
10007f7b  7813                 JS 0x10007f90
10007f7d  8b02                 MOV EAX,dword ptr [EDX]
10007f7f  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
10007f83  8808                 MOV byte ptr [EAX],CL
10007f85  8b0a                 MOV ECX,dword ptr [EDX]
10007f87  33c0                 XOR EAX,EAX
10007f89  8a01                 MOV AL,byte ptr [ECX]
10007f8b  41                   INC ECX
10007f8c  890a                 MOV dword ptr [EDX],ECX
10007f8e  eb0e                 JMP 0x10007f9e
10007f90  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007f94  52                   PUSH EDX
10007f95  51                   PUSH ECX
10007f96  e825030000           CALL 0x100082c0
10007f9b  83c408               ADD ESP,0x8
10007f9e  83f8ff               CMP EAX,-0x1
10007fa1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007fa5  7507                 JNZ 0x10007fae
10007fa7  c700ffffffff         MOV dword ptr [EAX],0xffffffff
10007fad  c3                   RET
10007fae  ff00                 INC dword ptr [EAX]
10007fb0  c3                   RET
; undefined 15 bytes at 10007fb1

; ==== FUNCTION write_multi_char entry=10007fc0 sig=undefined __cdecl write_multi_char(int param_1, int param_2, FILE * param_3, int * param_4)
10007fc0  53                   PUSH EBX
10007fc1  56                   PUSH ESI
10007fc2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007fc6  57                   PUSH EDI
10007fc7  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10007fcb  55                   PUSH EBP
10007fcc  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10007fd0  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10007fd4  8bc7                 MOV EAX,EDI
10007fd6  4f                   DEC EDI
10007fd7  85c0                 TEST EAX,EAX
10007fd9  7e11                 JLE 0x10007fec
10007fdb  55                   PUSH EBP
10007fdc  53                   PUSH EBX
10007fdd  56                   PUSH ESI
10007fde  e88dffffff           CALL 0x10007f70
10007fe3  83c40c               ADD ESP,0xc
10007fe6  837d00ff             CMP dword ptr [EBP],-0x1
10007fea  75e8                 JNZ 0x10007fd4
10007fec  5d                   POP EBP
10007fed  5f                   POP EDI
10007fee  5e                   POP ESI
10007fef  5b                   POP EBX
10007ff0  c3                   RET
; undefined 15 bytes at 10007ff1

; ==== FUNCTION write_string entry=10008000 sig=undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
10008000  53                   PUSH EBX
10008001  56                   PUSH ESI
10008002  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10008006  57                   PUSH EDI
10008007  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000800b  55                   PUSH EBP
1000800c  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10008010  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10008014  8bc7                 MOV EAX,EDI
10008016  4f                   DEC EDI
10008017  85c0                 TEST EAX,EAX
10008019  7e17                 JLE 0x10008032
1000801b  8bc6                 MOV EAX,ESI
1000801d  55                   PUSH EBP
1000801e  46                   INC ESI
1000801f  53                   PUSH EBX
10008020  0fbe08               MOVSX ECX,byte ptr [EAX]
10008023  51                   PUSH ECX
10008024  e847ffffff           CALL 0x10007f70
10008029  83c40c               ADD ESP,0xc
1000802c  837d00ff             CMP dword ptr [EBP],-0x1
10008030  75e2                 JNZ 0x10008014
10008032  5d                   POP EBP
10008033  5f                   POP EDI
10008034  5e                   POP ESI
10008035  5b                   POP EBX
10008036  c3                   RET
; undefined 9 bytes at 10008037

; ==== FUNCTION FUN_10008040 entry=10008040 sig=undefined4 __cdecl FUN_10008040(int * param_1)
10008040  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008044  8b08                 MOV ECX,dword ptr [EAX]
10008046  83c104               ADD ECX,0x4
10008049  8908                 MOV dword ptr [EAX],ECX
1000804b  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000804e  c3                   RET
; undefined 1 bytes at 1000804f

; ==== FUNCTION FUN_10008050 entry=10008050 sig=undefined8 __cdecl FUN_10008050(int * param_1)
10008050  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008054  8b08                 MOV ECX,dword ptr [EAX]
10008056  83c108               ADD ECX,0x8
10008059  8908                 MOV dword ptr [EAX],ECX
1000805b  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
1000805e  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
10008061  83e908               SUB ECX,0x8
10008064  c3                   RET
; undefined 11 bytes at 10008065

; ==== FUNCTION FUN_10008070 entry=10008070 sig=undefined2 __cdecl FUN_10008070(undefined4 * param_1)
10008070  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008074  8b08                 MOV ECX,dword ptr [EAX]
10008076  83c104               ADD ECX,0x4
10008079  8908                 MOV dword ptr [EAX],ECX
1000807b  668b41fc             MOV AX,word ptr [ECX + -0x4]
1000807f  c3                   RET

; ==== FUNCTION FUN_10008080 entry=10008080 sig=LPVOID __cdecl FUN_10008080(int param_1, int param_2)
10008080  56                   PUSH ESI
10008081  57                   PUSH EDI
10008082  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10008086  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
1000808b  85ff                 TEST EDI,EDI
1000808d  7505                 JNZ 0x10008094
1000808f  bf01000000           MOV EDI,0x1
10008094  8b352c210110         MOV ESI,dword ptr [0x1001212c]
1000809a  a164040110           MOV EAX,[0x10010464]
1000809f  83ffe0               CMP EDI,-0x20
100080a2  7604                 JBE 0x100080a8
100080a4  33c0                 XOR EAX,EAX
100080a6  eb06                 JMP 0x100080ae
100080a8  57                   PUSH EDI
100080a9  6a08                 PUSH 0x8
100080ab  50                   PUSH EAX
100080ac  ffd6                 CALL ESI
100080ae  85c0                 TEST EAX,EAX
100080b0  751d                 JNZ 0x100080cf
100080b2  833d04fa001000       CMP dword ptr [0x1000fa04],0x0
100080b9  7414                 JZ 0x100080cf
100080bb  57                   PUSH EDI
100080bc  e87fcaffff           CALL 0x10004b40
100080c1  83c404               ADD ESP,0x4
100080c4  85c0                 TEST EAX,EAX
100080c6  a164040110           MOV EAX,[0x10010464]
100080cb  75d2                 JNZ 0x1000809f
100080cd  33c0                 XOR EAX,EAX
100080cf  5f                   POP EDI
100080d0  5e                   POP ESI
100080d1  c3                   RET
; undefined 14 bytes at 100080d2

; ==== FUNCTION FUN_100080e0 entry=100080e0 sig=int __stdcall FUN_100080e0(void)
100080e0  53                   PUSH EBX
100080e1  56                   PUSH ESI
100080e2  57                   PUSH EDI
100080e3  33f6                 XOR ESI,ESI
100080e5  55                   PUSH EBP
100080e6  bb03000000           MOV EBX,0x3
100080eb  391d70140110         CMP dword ptr [0x10011470],EBX
100080f1  7e59                 JLE 0x1000814c
100080f3  bf0c000000           MOV EDI,0xc
100080f8  bd83000000           MOV EBP,0x83
100080fd  a168040110           MOV EAX,[0x10010468]
10008102  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
10008105  85c0                 TEST EAX,EAX
10008107  7437                 JZ 0x10008140
10008109  85680c               TEST dword ptr [EAX + 0xc],EBP
1000810c  740f                 JZ 0x1000811d
1000810e  50                   PUSH EAX
1000810f  e8fc210000           CALL 0x1000a310
10008114  83c404               ADD ESP,0x4
10008117  83f8ff               CMP EAX,-0x1
1000811a  7401                 JZ 0x1000811d
1000811c  46                   INC ESI
1000811d  83ff50               CMP EDI,0x50
10008120  7c1e                 JL 0x10008140
10008122  a168040110           MOV EAX,[0x10010468]
10008127  8b0c38               MOV ECX,dword ptr [EAX + EDI*0x1]
1000812a  51                   PUSH ECX
1000812b  e8e0d3ffff           CALL 0x10005510
10008130  83c404               ADD ESP,0x4
10008133  8b0d68040110         MOV ECX,dword ptr [0x10010468]
10008139  c7043900000000       MOV dword ptr [ECX + EDI*0x1],0x0
10008140  83c704               ADD EDI,0x4
10008143  43                   INC EBX
10008144  391d70140110         CMP dword ptr [0x10011470],EBX
1000814a  7fb1                 JG 0x100080fd
1000814c  8bc6                 MOV EAX,ESI
1000814e  5d                   POP EBP
1000814f  5f                   POP EDI
10008150  5e                   POP ESI
10008151  5b                   POP EBX
10008152  c3                   RET
; undefined 13 bytes at 10008153

; ==== FUNCTION _fflush entry=10008160 sig=int __cdecl _fflush(FILE * _File)
10008160  56                   PUSH ESI
10008161  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10008165  85f6                 TEST ESI,ESI
10008167  750c                 JNZ 0x10008175
10008169  6a00                 PUSH 0x0
1000816b  e8c0000000           CALL 0x10008230
10008170  83c404               ADD ESP,0x4
10008173  5e                   POP ESI
10008174  c3                   RET
10008175  56                   PUSH ESI
10008176  e835000000           CALL 0x100081b0
1000817b  83c404               ADD ESP,0x4
1000817e  85c0                 TEST EAX,EAX
10008180  7407                 JZ 0x10008189
10008182  b8ffffffff           MOV EAX,0xffffffff
10008187  5e                   POP ESI
10008188  c3                   RET
10008189  f6460d40             TEST byte ptr [ESI + 0xd],0x40
1000818d  7419                 JZ 0x100081a8
1000818f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10008192  50                   PUSH EAX
10008193  e8e8210000           CALL 0x1000a380
10008198  83c404               ADD ESP,0x4
1000819b  83f801               CMP EAX,0x1
1000819e  b800000000           MOV EAX,0x0
100081a3  5e                   POP ESI
100081a4  83d0ff               ADC EAX,-0x1
100081a7  c3                   RET
100081a8  33c0                 XOR EAX,EAX
100081aa  5e                   POP ESI
100081ab  c3                   RET
; undefined 4 bytes at 100081ac

; ==== FUNCTION __flush entry=100081b0 sig=int __cdecl __flush(FILE * _File)
100081b0  53                   PUSH EBX
100081b1  56                   PUSH ESI
100081b2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100081b6  57                   PUSH EDI
100081b7  33ff                 XOR EDI,EDI
100081b9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100081bc  8bc8                 MOV ECX,EAX
100081be  80e103               AND CL,0x3
100081c1  80f902               CMP CL,0x2
100081c4  753c                 JNZ 0x10008202
100081c6  a908010000           TEST EAX,0x108
100081cb  7435                 JZ 0x10008202
100081cd  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100081d0  8b1e                 MOV EBX,dword ptr [ESI]
100081d2  2bd8                 SUB EBX,EAX
100081d4  85db                 TEST EBX,EBX
100081d6  7e2a                 JLE 0x10008202
100081d8  53                   PUSH EBX
100081d9  50                   PUSH EAX
100081da  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100081dd  50                   PUSH EAX
100081de  e80d220000           CALL 0x1000a3f0
100081e3  83c40c               ADD ESP,0xc
100081e6  3bc3                 CMP EAX,EBX
100081e8  750f                 JNZ 0x100081f9
100081ea  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100081ed  a880                 TEST AL,0x80
100081ef  7411                 JZ 0x10008202
100081f1  83e0fd               AND EAX,0xfffffffd
100081f4  89460c               MOV dword ptr [ESI + 0xc],EAX
100081f7  eb09                 JMP 0x10008202
100081f9  834e0c20             OR dword ptr [ESI + 0xc],0x20
100081fd  bfffffffff           MOV EDI,0xffffffff
10008202  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10008205  8906                 MOV dword ptr [ESI],EAX
10008207  8bc7                 MOV EAX,EDI
10008209  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10008210  5f                   POP EDI
10008211  5e                   POP ESI
10008212  5b                   POP EBX
10008213  c3                   RET
; undefined 12 bytes at 10008214

; ==== FUNCTION FUN_10008220 entry=10008220 sig=undefined __stdcall FUN_10008220(void)
10008220  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10008222 entry=10008222 sig=undefined FUN_10008222(void)
10008222  e809000000           CALL 0x10008230
10008227  83c404               ADD ESP,0x4
1000822a  c3                   RET

; ==== FUNCTION FUN_1000822b entry=1000822b sig=undefined FUN_1000822b(void)
1000822b  cc                   INT3

; ==== FUNCTION FUN_1000822c entry=1000822c sig=undefined FUN_1000822c(void)
1000822c  cc                   INT3

; ==== FUNCTION FUN_1000822d entry=1000822d sig=undefined FUN_1000822d(void)
1000822d  cc                   INT3

; ==== FUNCTION FUN_1000822e entry=1000822e sig=undefined FUN_1000822e(void)
1000822e  cc                   INT3

; ==== FUNCTION FUN_1000822f entry=1000822f sig=undefined FUN_1000822f(void)
1000822f  cc                   INT3

; ==== FUNCTION flsall entry=10008230 sig=int __cdecl flsall(int param_1)
10008230  83ec04               SUB ESP,0x4
10008233  53                   PUSH EBX
10008234  56                   PUSH ESI
10008235  57                   PUSH EDI
10008236  33db                 XOR EBX,EBX
10008238  55                   PUSH EBP
10008239  33ff                 XOR EDI,EDI
1000823b  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000823f  391d70140110         CMP dword ptr [0x10011470],EBX
10008245  7e5b                 JLE 0x100082a2
10008247  33ed                 XOR EBP,EBP
10008249  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000824d  a168040110           MOV EAX,[0x10010468]
10008252  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10008255  85c9                 TEST ECX,ECX
10008257  743b                 JZ 0x10008294
10008259  8b410c               MOV EAX,dword ptr [ECX + 0xc]
1000825c  a883                 TEST AL,0x83
1000825e  7434                 JZ 0x10008294
10008260  83fe01               CMP ESI,0x1
10008263  7511                 JNZ 0x10008276
10008265  51                   PUSH ECX
10008266  e8f5feffff           CALL 0x10008160
1000826b  83c404               ADD ESP,0x4
1000826e  83f8ff               CMP EAX,-0x1
10008271  7421                 JZ 0x10008294
10008273  43                   INC EBX
10008274  eb1e                 JMP 0x10008294
10008276  85f6                 TEST ESI,ESI
10008278  751a                 JNZ 0x10008294
1000827a  a802                 TEST AL,0x2
1000827c  7416                 JZ 0x10008294
1000827e  51                   PUSH ECX
1000827f  e8dcfeffff           CALL 0x10008160
10008284  83c404               ADD ESP,0x4
10008287  83f8ff               CMP EAX,-0x1
1000828a  7508                 JNZ 0x10008294
1000828c  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
10008294  83c504               ADD EBP,0x4
10008297  47                   INC EDI
10008298  3b3d70140110         CMP EDI,dword ptr [0x10011470]
1000829e  7cad                 JL 0x1000824d
100082a0  eb04                 JMP 0x100082a6
100082a2  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100082a6  8bc3                 MOV EAX,EBX
100082a8  83fe01               CMP ESI,0x1
100082ab  7404                 JZ 0x100082b1
100082ad  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100082b1  5d                   POP EBP
100082b2  5f                   POP EDI
100082b3  5e                   POP ESI
100082b4  5b                   POP EBX
100082b5  83c404               ADD ESP,0x4
100082b8  c3                   RET
; undefined 7 bytes at 100082b9

; ==== FUNCTION __flsbuf entry=100082c0 sig=int __cdecl __flsbuf(int _Ch, FILE * _File)
100082c0  53                   PUSH EBX
100082c1  56                   PUSH ESI
100082c2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100082c6  57                   PUSH EDI
100082c7  55                   PUSH EBP
100082c8  8b7e10               MOV EDI,dword ptr [ESI + 0x10]
100082cb  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100082ce  a882                 TEST AL,0x82
100082d0  0f8422010000         JZ 0x100083f8
100082d6  a840                 TEST AL,0x40
100082d8  0f851a010000         JNZ 0x100083f8
100082de  a801                 TEST AL,0x1
100082e0  741b                 JZ 0x100082fd
100082e2  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
100082e9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100082ec  a810                 TEST AL,0x10
100082ee  0f8480000000         JZ 0x10008374
100082f4  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100082f7  8906                 MOV dword ptr [ESI],EAX
100082f9  83660cfe             AND dword ptr [ESI + 0xc],0xfffffffe
100082fd  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10008300  33ed                 XOR EBP,EBP
10008302  83c802               OR EAX,0x2
10008305  89460c               MOV dword ptr [ESI + 0xc],EAX
10008308  83e0ef               AND EAX,0xffffffef
1000830b  89460c               MOV dword ptr [ESI + 0xc],EAX
1000830e  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10008315  f7460c0c010000       TEST dword ptr [ESI + 0xc],0x10c
1000831c  7526                 JNZ 0x10008344
1000831e  81fe78f40010         CMP ESI,0x1000f478
10008324  7408                 JZ 0x1000832e
10008326  81fe98f40010         CMP ESI,0x1000f498
1000832c  750d                 JNZ 0x1000833b
1000832e  57                   PUSH EDI
1000832f  e81c1e0000           CALL 0x1000a150
10008334  83c404               ADD ESP,0x4
10008337  85c0                 TEST EAX,EAX
10008339  7509                 JNZ 0x10008344
1000833b  56                   PUSH ESI
1000833c  e89f230000           CALL 0x1000a6e0
10008341  83c404               ADD ESP,0x4
10008344  f7460c08010000       TEST dword ptr [ESI + 0xc],0x108
1000834b  7475                 JZ 0x100083c2
1000834d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10008350  8b1e                 MOV EBX,dword ptr [ESI]
10008352  2bd8                 SUB EBX,EAX
10008354  40                   INC EAX
10008355  8906                 MOV dword ptr [ESI],EAX
10008357  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000835a  48                   DEC EAX
1000835b  85db                 TEST EBX,EBX
1000835d  894604               MOV dword ptr [ESI + 0x4],EAX
10008360  7e22                 JLE 0x10008384
10008362  53                   PUSH EBX
10008363  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10008366  50                   PUSH EAX
10008367  57                   PUSH EDI
10008368  e883200000           CALL 0x1000a3f0
1000836d  83c40c               ADD ESP,0xc
10008370  8be8                 MOV EBP,EAX
10008372  eb43                 JMP 0x100083b7
10008374  83c820               OR EAX,0x20
10008377  5d                   POP EBP
10008378  5f                   POP EDI
10008379  89460c               MOV dword ptr [ESI + 0xc],EAX
1000837c  b8ffffffff           MOV EAX,0xffffffff
10008381  5e                   POP ESI
10008382  5b                   POP EBX
10008383  c3                   RET
10008384  b808f70010           MOV EAX,0x1000f708
10008389  83ffff               CMP EDI,-0x1
1000838c  7416                 JZ 0x100083a4
1000838e  8bc7                 MOV EAX,EDI
10008390  8bcf                 MOV ECX,EDI
10008392  83e0e7               AND EAX,0xffffffe7
10008395  83e11f               AND ECX,0x1f
10008398  c1f803               SAR EAX,0x3
1000839b  8b9060030110         MOV EDX,dword ptr [EAX + 0x10010360]
100083a1  8d04ca               LEA EAX,[EDX + ECX*0x8]
100083a4  f6400420             TEST byte ptr [EAX + 0x4],0x20
100083a8  740d                 JZ 0x100083b7
100083aa  6a02                 PUSH 0x2
100083ac  6a00                 PUSH 0x0
100083ae  57                   PUSH EDI
100083af  e86c220000           CALL 0x1000a620
100083b4  83c40c               ADD ESP,0xc
100083b7  8a442414             MOV AL,byte ptr [ESP + 0x14]
100083bb  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
100083be  8801                 MOV byte ptr [ECX],AL
100083c0  eb16                 JMP 0x100083d8
100083c2  bb01000000           MOV EBX,0x1
100083c7  8d442414             LEA EAX,[ESP + 0x14]
100083cb  53                   PUSH EBX
100083cc  50                   PUSH EAX
100083cd  57                   PUSH EDI
100083ce  e81d200000           CALL 0x1000a3f0
100083d3  83c40c               ADD ESP,0xc
100083d6  8be8                 MOV EBP,EAX
100083d8  3beb                 CMP EBP,EBX
100083da  740e                 JZ 0x100083ea
100083dc  b8ffffffff           MOV EAX,0xffffffff
100083e1  5d                   POP EBP
100083e2  834e0c20             OR dword ptr [ESI + 0xc],0x20
100083e6  5f                   POP EDI
100083e7  5e                   POP ESI
100083e8  5b                   POP EBX
100083e9  c3                   RET
100083ea  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100083ee  5d                   POP EBP
100083ef  25ff000000           AND EAX,0xff
100083f4  5f                   POP EDI
100083f5  5e                   POP ESI
100083f6  5b                   POP EBX
100083f7  c3                   RET
100083f8  83c820               OR EAX,0x20
100083fb  5d                   POP EBP
100083fc  5f                   POP EDI
100083fd  89460c               MOV dword ptr [ESI + 0xc],EAX
10008400  b8ffffffff           MOV EAX,0xffffffff
10008405  5e                   POP ESI
10008406  5b                   POP EBX
10008407  c3                   RET
; undefined 8 bytes at 10008408

; ==== FUNCTION FUN_10008410 entry=10008410 sig=int __cdecl FUN_10008410(FILE * param_1, byte * param_2, undefined4 * param_3)
10008410  81ecc0010000         SUB ESP,0x1c0
10008416  c644240100           MOV byte ptr [ESP + 0x1],0x0
1000841b  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10008423  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
1000842b  53                   PUSH EBX
1000842c  56                   PUSH ESI
1000842d  8b5c2468             MOV EBX,dword ptr [ESP + 0x68]
10008431  57                   PUSH EDI
10008432  55                   PUSH EBP
10008433  8bac24d4010000       MOV EBP,dword ptr [ESP + 0x1d4]
1000843a  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10008441  8a01                 MOV AL,byte ptr [ECX]
10008443  84c0                 TEST AL,AL
10008445  0f845d0b0000         JZ 0x10008fa8
1000844b  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
10008452  7e11                 JLE 0x10008465
10008454  6a08                 PUSH 0x8
10008456  33c9                 XOR ECX,ECX
10008458  8ac8                 MOV CL,AL
1000845a  51                   PUSH ECX
1000845b  e880140000           CALL 0x100098e0
10008460  83c408               ADD ESP,0x8
10008463  eb13                 JMP 0x10008478
10008465  33c9                 XOR ECX,ECX
10008467  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
1000846d  8ac8                 MOV CL,AL
1000846f  33c0                 XOR EAX,EAX
10008471  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10008475  83e008               AND EAX,0x8
10008478  85c0                 TEST EAX,EAX
1000847a  743b                 JZ 0x100084b7
1000847c  8d44241c             LEA EAX,[ESP + 0x1c]
10008480  55                   PUSH EBP
10008481  ff4c2420             DEC dword ptr [ESP + 0x20]
10008485  55                   PUSH EBP
10008486  50                   PUSH EAX
10008487  e8b40c0000           CALL 0x10009140
1000848c  83c408               ADD ESP,0x8
1000848f  50                   PUSH EAX
10008490  e88b0c0000           CALL 0x10009120
10008495  83c408               ADD ESP,0x8
10008498  33c0                 XOR EAX,EAX
1000849a  ff8424d8010000       INC dword ptr [ESP + 0x1d8]
100084a1  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
100084a8  8a01                 MOV AL,byte ptr [ECX]
100084aa  50                   PUSH EAX
100084ab  e8d0230000           CALL 0x1000a880
100084b0  83c404               ADD ESP,0x4
100084b3  85c0                 TEST EAX,EAX
100084b5  75e1                 JNZ 0x10008498
100084b7  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
100084be  803925               CMP byte ptr [ECX],0x25
100084c1  0f85480a0000         JNZ 0x10008f0f
100084c7  33ff                 XOR EDI,EDI
100084c9  33f6                 XOR ESI,ESI
100084cb  897c2440             MOV dword ptr [ESP + 0x40],EDI
100084cf  897c243c             MOV dword ptr [ESP + 0x3c],EDI
100084d3  c644241600           MOV byte ptr [ESP + 0x16],0x0
100084d8  c644243800           MOV byte ptr [ESP + 0x38],0x0
100084dd  c644241200           MOV byte ptr [ESP + 0x12],0x0
100084e2  c644241500           MOV byte ptr [ESP + 0x15],0x0
100084e7  c644241700           MOV byte ptr [ESP + 0x17],0x0
100084ec  c644241300           MOV byte ptr [ESP + 0x13],0x0
100084f1  c644242400           MOV byte ptr [ESP + 0x24],0x0
100084f6  c644241401           MOV byte ptr [ESP + 0x14],0x1
100084fb  89742428             MOV dword ptr [ESP + 0x28],ESI
100084ff  33c0                 XOR EAX,EAX
10008501  ff8424d8010000       INC dword ptr [ESP + 0x1d8]
10008508  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
1000850f  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
10008516  8a01                 MOV AL,byte ptr [ECX]
10008518  89442420             MOV dword ptr [ESP + 0x20],EAX
1000851c  7e13                 JLE 0x10008531
1000851e  6a04                 PUSH 0x4
10008520  33c0                 XOR EAX,EAX
10008522  8a442424             MOV AL,byte ptr [ESP + 0x24]
10008526  50                   PUSH EAX
10008527  e8b4130000           CALL 0x100098e0
1000852c  83c408               ADD ESP,0x8
1000852f  eb15                 JMP 0x10008546
10008531  33c9                 XOR ECX,ECX
10008533  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
10008539  8a4c2420             MOV CL,byte ptr [ESP + 0x20]
1000853d  33c0                 XOR EAX,EAX
1000853f  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10008543  83e004               AND EAX,0x4
10008546  85c0                 TEST EAX,EAX
10008548  7411                 JZ 0x1000855b
1000854a  8d0cb6               LEA ECX,[ESI + ESI*0x4]
1000854d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008551  ff44243c             INC dword ptr [ESP + 0x3c]
10008555  8d7448d0             LEA ESI,[EAX + ECX*0x2 + -0x30]
10008559  eb71                 JMP 0x100085cc
1000855b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000855f  83e92a               SUB ECX,0x2a
10008562  83f94d               CMP ECX,0x4d
10008565  7761                 JA 0x100085c8
10008567  33c0                 XOR EAX,EAX
10008569  8a8110900010         MOV AL,byte ptr [ECX + 0x10009010]
switchD_1000856f::switchD:
1000856f  ff2485ec8f0010       JMP dword ptr [EAX*0x4 + 0x10008fec]
switchD_1000856f::caseD_2a:
10008576  fe442415             INC byte ptr [ESP + 0x15]
1000857a  eb50                 JMP 0x100085cc
switchD_1000856f::caseD_49:
1000857c  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10008583  80790136             CMP byte ptr [ECX + 0x1],0x36
10008587  753f                 JNZ 0x100085c8
10008589  8d4102               LEA EAX,[ECX + 0x2]
1000858c  803834               CMP byte ptr [EAX],0x34
1000858f  7537                 JNZ 0x100085c8
10008591  898424d8010000       MOV dword ptr [ESP + 0x1d8],EAX
10008598  ff442428             INC dword ptr [ESP + 0x28]
1000859c  c744243000000000     MOV dword ptr [ESP + 0x30],0x0
100085a4  c744243400000000     MOV dword ptr [ESP + 0x34],0x0
100085ac  eb1e                 JMP 0x100085cc
switchD_1000856f::caseD_4c:
100085ae  fe442414             INC byte ptr [ESP + 0x14]
100085b2  eb18                 JMP 0x100085cc
switchD_1000856f::caseD_68:
100085b4  fe4c2414             DEC byte ptr [ESP + 0x14]
100085b8  fe4c2424             DEC byte ptr [ESP + 0x24]
100085bc  eb0e                 JMP 0x100085cc
switchD_1000856f::caseD_6c:
100085be  fe442414             INC byte ptr [ESP + 0x14]
switchD_1000856f::caseD_77:
100085c2  fe442424             INC byte ptr [ESP + 0x24]
100085c6  eb04                 JMP 0x100085cc
switchD_1000856f::caseD_2b:
100085c8  fe442417             INC byte ptr [ESP + 0x17]
switchD_1000856f::caseD_46:
100085cc  807c241700           CMP byte ptr [ESP + 0x17],0x0
100085d1  0f8428ffffff         JZ 0x100084ff
100085d7  807c241500           CMP byte ptr [ESP + 0x15],0x0
100085dc  7521                 JNZ 0x100085ff
100085de  8b8424dc010000       MOV EAX,dword ptr [ESP + 0x1dc]
100085e5  838424dc01000004     ADD dword ptr [ESP + 0x1dc],0x4
100085ed  8944244c             MOV dword ptr [ESP + 0x4c],EAX
100085f1  8b8424dc010000       MOV EAX,dword ptr [ESP + 0x1dc]
100085f8  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
100085fb  894c242c             MOV dword ptr [ESP + 0x2c],ECX
100085ff  c644241700           MOV byte ptr [ESP + 0x17],0x0
10008604  807c242400           CMP byte ptr [ESP + 0x24],0x0
10008609  751b                 JNZ 0x10008626
1000860b  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10008612  8a01                 MOV AL,byte ptr [ECX]
10008614  3c53                 CMP AL,0x53
10008616  740a                 JZ 0x10008622
10008618  3c43                 CMP AL,0x43
1000861a  7406                 JZ 0x10008622
1000861c  fe4c2424             DEC byte ptr [ESP + 0x24]
10008620  eb04                 JMP 0x10008626
10008622  fe442424             INC byte ptr [ESP + 0x24]
10008626  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
1000862d  8a01                 MOV AL,byte ptr [ECX]
1000862f  33c9                 XOR ECX,ECX
10008631  0c20                 OR AL,0x20
10008633  8ac8                 MOV CL,AL
10008635  894c2420             MOV dword ptr [ESP + 0x20],ECX
10008639  83f96e               CMP ECX,0x6e
1000863c  7429                 JZ 0x10008667
1000863e  83f963               CMP ECX,0x63
10008641  7415                 JZ 0x10008658
10008643  83f97b               CMP ECX,0x7b
10008646  7410                 JZ 0x10008658
10008648  8d44241c             LEA EAX,[ESP + 0x1c]
1000864c  55                   PUSH EBP
1000864d  50                   PUSH EAX
1000864e  e8ed0a0000           CALL 0x10009140
10008653  83c408               ADD ESP,0x8
10008656  eb0d                 JMP 0x10008665
10008658  ff44241c             INC dword ptr [ESP + 0x1c]
1000865c  55                   PUSH EBP
1000865d  e88e0a0000           CALL 0x100090f0
10008662  83c404               ADD ESP,0x4
10008665  8bd8                 MOV EBX,EAX
10008667  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000866c  7408                 JZ 0x10008676
1000866e  85f6                 TEST ESI,ESI
10008670  0f8424090000         JZ 0x10008f9a
10008676  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000867a  83e963               SUB ECX,0x63
1000867d  83f918               CMP ECX,0x18
10008680  770f                 JA 0x10008691
10008682  33c0                 XOR EAX,EAX
10008684  8a8190900010         MOV AL,byte ptr [ECX + 0x10009090]
switchD_1000868a::switchD:
1000868a  ff248560900010       JMP dword ptr [EAX*0x4 + 0x10009060]
switchD_1000868a::caseD_68:
10008691  33c0                 XOR EAX,EAX
10008693  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
1000869a  8a01                 MOV AL,byte ptr [ECX]
1000869c  3bc3                 CMP EAX,EBX
1000869e  0f85f6080000         JNZ 0x10008f9a
100086a4  fe4c2411             DEC byte ptr [ESP + 0x11]
100086a8  807c241500           CMP byte ptr [ESP + 0x15],0x0
100086ad  0f854f080000         JNZ 0x10008f02
100086b3  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
100086b7  898424dc010000       MOV dword ptr [ESP + 0x1dc],EAX
100086be  e93f080000           JMP 0x10008f02
switchD_1000868a::caseD_63:
100086c3  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
100086c8  7505                 JNZ 0x100086cf
100086ca  46                   INC ESI
100086cb  ff44243c             INC dword ptr [ESP + 0x3c]
100086cf  807c242400           CMP byte ptr [ESP + 0x24],0x0
100086d4  7e05                 JLE 0x100086db
100086d6  c644241301           MOV byte ptr [ESP + 0x13],0x1
100086db  c744242800fa0010     MOV dword ptr [ESP + 0x28],0x1000fa00
100086e3  e954020000           JMP 0x1000893c
switchD_1000868a::caseD_65:
100086e8  8d7c2470             LEA EDI,[ESP + 0x70]
100086ec  83fb2d               CMP EBX,0x2d
100086ef  750b                 JNZ 0x100086fc
100086f1  c64424702d           MOV byte ptr [ESP + 0x70],0x2d
100086f6  8d7c2471             LEA EDI,[ESP + 0x71]
100086fa  eb05                 JMP 0x10008701
100086fc  83fb2b               CMP EBX,0x2b
100086ff  7510                 JNZ 0x10008711
10008701  4e                   DEC ESI
10008702  55                   PUSH EBP
10008703  ff442420             INC dword ptr [ESP + 0x20]
10008707  e8e4090000           CALL 0x100090f0
1000870c  83c404               ADD ESP,0x4
1000870f  8bd8                 MOV EBX,EAX
10008711  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008716  7408                 JZ 0x10008720
10008718  81fe5d010000         CMP ESI,0x15d
1000871e  7e05                 JLE 0x10008725
10008720  be5d010000           MOV ESI,0x15d
10008725  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000872c  7e0d                 JLE 0x1000873b
1000872e  6a04                 PUSH 0x4
10008730  53                   PUSH EBX
10008731  e8aa110000           CALL 0x100098e0
10008736  83c408               ADD ESP,0x8
10008739  eb0f                 JMP 0x1000874a
1000873b  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
10008741  33c0                 XOR EAX,EAX
10008743  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10008747  83e004               AND EAX,0x4
1000874a  85c0                 TEST EAX,EAX
1000874c  741f                 JZ 0x1000876d
1000874e  8bc6                 MOV EAX,ESI
10008750  4e                   DEC ESI
10008751  85c0                 TEST EAX,EAX
10008753  7418                 JZ 0x1000876d
10008755  881f                 MOV byte ptr [EDI],BL
10008757  47                   INC EDI
10008758  ff442440             INC dword ptr [ESP + 0x40]
1000875c  55                   PUSH EBP
1000875d  ff442420             INC dword ptr [ESP + 0x20]
10008761  e88a090000           CALL 0x100090f0
10008766  83c404               ADD ESP,0x4
10008769  8bd8                 MOV EBX,EAX
1000876b  ebb8                 JMP 0x10008725
1000876d  381d44fa0010         CMP byte ptr [0x1000fa44],BL
10008773  7567                 JNZ 0x100087dc
10008775  8bc6                 MOV EAX,ESI
10008777  4e                   DEC ESI
10008778  85c0                 TEST EAX,EAX
1000877a  7460                 JZ 0x100087dc
1000877c  ff44241c             INC dword ptr [ESP + 0x1c]
10008780  55                   PUSH EBP
10008781  47                   INC EDI
10008782  e869090000           CALL 0x100090f0
10008787  83c404               ADD ESP,0x4
1000878a  8bd8                 MOV EBX,EAX
1000878c  a044fa0010           MOV AL,[0x1000fa44]
10008791  8847ff               MOV byte ptr [EDI + -0x1],AL
10008794  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000879b  7e0d                 JLE 0x100087aa
1000879d  6a04                 PUSH 0x4
1000879f  53                   PUSH EBX
100087a0  e83b110000           CALL 0x100098e0
100087a5  83c408               ADD ESP,0x8
100087a8  eb0f                 JMP 0x100087b9
100087aa  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
100087b0  33c0                 XOR EAX,EAX
100087b2  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
100087b6  83e004               AND EAX,0x4
100087b9  85c0                 TEST EAX,EAX
100087bb  741f                 JZ 0x100087dc
100087bd  8bc6                 MOV EAX,ESI
100087bf  4e                   DEC ESI
100087c0  85c0                 TEST EAX,EAX
100087c2  7418                 JZ 0x100087dc
100087c4  881f                 MOV byte ptr [EDI],BL
100087c6  47                   INC EDI
100087c7  ff442440             INC dword ptr [ESP + 0x40]
100087cb  55                   PUSH EBP
100087cc  ff442420             INC dword ptr [ESP + 0x20]
100087d0  e81b090000           CALL 0x100090f0
100087d5  83c404               ADD ESP,0x4
100087d8  8bd8                 MOV EBX,EAX
100087da  ebb8                 JMP 0x10008794
100087dc  837c244000           CMP dword ptr [ESP + 0x40],0x0
100087e1  0f8486000000         JZ 0x1000886d
100087e7  83fb65               CMP EBX,0x65
100087ea  7405                 JZ 0x100087f1
100087ec  83fb45               CMP EBX,0x45
100087ef  757c                 JNZ 0x1000886d
100087f1  8bc6                 MOV EAX,ESI
100087f3  4e                   DEC ESI
100087f4  85c0                 TEST EAX,EAX
100087f6  7475                 JZ 0x1000886d
100087f8  c60765               MOV byte ptr [EDI],0x65
100087fb  47                   INC EDI
100087fc  ff44241c             INC dword ptr [ESP + 0x1c]
10008800  55                   PUSH EBP
10008801  e8ea080000           CALL 0x100090f0
10008806  83c404               ADD ESP,0x4
10008809  8bd8                 MOV EBX,EAX
1000880b  83fb2d               CMP EBX,0x2d
1000880e  7506                 JNZ 0x10008816
10008810  c6072d               MOV byte ptr [EDI],0x2d
10008813  47                   INC EDI
10008814  eb05                 JMP 0x1000881b
10008816  83fb2b               CMP EBX,0x2b
10008819  7519                 JNZ 0x10008834
1000881b  8bc6                 MOV EAX,ESI
1000881d  4e                   DEC ESI
1000881e  85c0                 TEST EAX,EAX
10008820  7503                 JNZ 0x10008825
10008822  46                   INC ESI
10008823  eb0f                 JMP 0x10008834
10008825  ff44241c             INC dword ptr [ESP + 0x1c]
10008829  55                   PUSH EBP
1000882a  e8c1080000           CALL 0x100090f0
1000882f  83c404               ADD ESP,0x4
10008832  8bd8                 MOV EBX,EAX
10008834  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000883b  7e0d                 JLE 0x1000884a
1000883d  6a04                 PUSH 0x4
1000883f  53                   PUSH EBX
10008840  e89b100000           CALL 0x100098e0
10008845  83c408               ADD ESP,0x8
10008848  eb0f                 JMP 0x10008859
1000884a  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
10008850  33c0                 XOR EAX,EAX
10008852  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10008856  83e004               AND EAX,0x4
10008859  85c0                 TEST EAX,EAX
1000885b  7410                 JZ 0x1000886d
1000885d  8bc6                 MOV EAX,ESI
1000885f  4e                   DEC ESI
10008860  85c0                 TEST EAX,EAX
10008862  7409                 JZ 0x1000886d
10008864  881f                 MOV byte ptr [EDI],BL
10008866  47                   INC EDI
10008867  ff442440             INC dword ptr [ESP + 0x40]
1000886b  ebb8                 JMP 0x10008825
1000886d  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008871  55                   PUSH EBP
10008872  53                   PUSH EBX
10008873  e8a8080000           CALL 0x10009120
10008878  83c408               ADD ESP,0x8
1000887b  837c244000           CMP dword ptr [ESP + 0x40],0x0
10008880  0f8422070000         JZ 0x10008fa8
10008886  807c241500           CMP byte ptr [ESP + 0x15],0x0
1000888b  0f8571060000         JNZ 0x10008f02
10008891  8d442470             LEA EAX,[ESP + 0x70]
10008895  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10008899  ff442448             INC dword ptr [ESP + 0x48]
1000889d  50                   PUSH EAX
1000889e  0fbe442418           MOVSX EAX,byte ptr [ESP + 0x18]
100088a3  51                   PUSH ECX
100088a4  48                   DEC EAX
100088a5  50                   PUSH EAX
100088a6  c60700               MOV byte ptr [EDI],0x0
100088a9  ff15c8f90010         CALL dword ptr [0x1000f9c8]
100088af  83c40c               ADD ESP,0xc
100088b2  e94b060000           JMP 0x10008f02
switchD_1000868a::caseD_69:
100088b7  c744242064000000     MOV dword ptr [ESP + 0x20],0x64
switchD_1000868a::caseD_78:
100088bf  83fb2d               CMP EBX,0x2d
100088c2  0f85b9020000         JNZ 0x10008b81
100088c8  c644241201           MOV byte ptr [ESP + 0x12],0x1
100088cd  e9b4020000           JMP 0x10008b86
switchD_1000868a::caseD_6e:
100088d2  807c241500           CMP byte ptr [ESP + 0x15],0x0
100088d7  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100088db  0f8521060000         JNZ 0x10008f02
100088e1  e9f0050000           JMP 0x10008ed6
switchD_1000868a::caseD_70:
100088e6  c644241401           MOV byte ptr [ESP + 0x14],0x1
switchD_1000868a::caseD_64:
100088eb  83fb2d               CMP EBX,0x2d
100088ee  0f855c020000         JNZ 0x10008b50
100088f4  c644241201           MOV byte ptr [ESP + 0x12],0x1
100088f9  e95b020000           JMP 0x10008b59
switchD_1000868a::caseD_73:
100088fe  807c242400           CMP byte ptr [ESP + 0x24],0x0
10008903  7e05                 JLE 0x1000890a
10008905  c644241301           MOV byte ptr [ESP + 0x13],0x1
1000890a  c7442428f8f90010     MOV dword ptr [ESP + 0x28],0x1000f9f8
10008912  eb28                 JMP 0x1000893c
switchD_1000868a::caseD_7b:
10008914  807c242400           CMP byte ptr [ESP + 0x24],0x0
10008919  7e05                 JLE 0x10008920
1000891b  c644241301           MOV byte ptr [ESP + 0x13],0x1
10008920  ff8424d8010000       INC dword ptr [ESP + 0x1d8]
10008927  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
1000892e  894c2428             MOV dword ptr [ESP + 0x28],ECX
10008932  80395e               CMP byte ptr [ECX],0x5e
10008935  750a                 JNZ 0x10008941
10008937  41                   INC ECX
10008938  894c2428             MOV dword ptr [ESP + 0x28],ECX
1000893c  c6442438ff           MOV byte ptr [ESP + 0x38],0xff
10008941  8d7c2450             LEA EDI,[ESP + 0x50]
10008945  33c0                 XOR EAX,EAX
10008947  b908000000           MOV ECX,0x8
1000894c  f3ab                 STOSD.REP ES:EDI
1000894e  837c24207b           CMP dword ptr [ESP + 0x20],0x7b
10008953  7517                 JNZ 0x1000896c
10008955  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10008959  80385d               CMP byte ptr [EAX],0x5d
1000895c  750e                 JNZ 0x1000896c
1000895e  c64424165d           MOV byte ptr [ESP + 0x16],0x5d
10008963  c644245b20           MOV byte ptr [ESP + 0x5b],0x20
10008968  ff442428             INC dword ptr [ESP + 0x28]
1000896c  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10008970  80385d               CMP byte ptr [EAX],0x5d
10008973  0f849c000000         JZ 0x10008a15
10008979  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000897d  ff442428             INC dword ptr [ESP + 0x28]
10008981  8a08                 MOV CL,byte ptr [EAX]
10008983  80f92d               CMP CL,0x2d
10008986  7568                 JNZ 0x100089f0
10008988  807c241600           CMP byte ptr [ESP + 0x16],0x0
1000898d  7461                 JZ 0x100089f0
1000898f  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10008993  8a00                 MOV AL,byte ptr [EAX]
10008995  3c5d                 CMP AL,0x5d
10008997  7457                 JZ 0x100089f0
10008999  ff442428             INC dword ptr [ESP + 0x28]
1000899d  38442416             CMP byte ptr [ESP + 0x16],AL
100089a1  7306                 JNC 0x100089a9
100089a3  88442444             MOV byte ptr [ESP + 0x44],AL
100089a7  eb0c                 JMP 0x100089b5
100089a9  8a4c2416             MOV CL,byte ptr [ESP + 0x16]
100089ad  884c2444             MOV byte ptr [ESP + 0x44],CL
100089b1  88442416             MOV byte ptr [ESP + 0x16],AL
100089b5  8a442416             MOV AL,byte ptr [ESP + 0x16]
100089b9  3a442444             CMP AL,byte ptr [ESP + 0x44]
100089bd  772a                 JA 0x100089e9
100089bf  8ac8                 MOV CL,AL
100089c1  b201                 MOV DL,0x1
100089c3  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
100089cb  c0e903               SHR CL,0x3
100089ce  884c2424             MOV byte ptr [ESP + 0x24],CL
100089d2  8ac8                 MOV CL,AL
100089d4  80e107               AND CL,0x7
100089d7  fec0                 INC AL
100089d9  d2e2                 SHL DL,CL
100089db  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100089df  08540c50             OR byte ptr [ESP + ECX*0x1 + 0x50],DL
100089e3  38442444             CMP byte ptr [ESP + 0x44],AL
100089e7  73d6                 JNC 0x100089bf
100089e9  c644241600           MOV byte ptr [ESP + 0x16],0x0
100089ee  eb18                 JMP 0x10008a08
100089f0  8ac1                 MOV AL,CL
100089f2  33d2                 XOR EDX,EDX
100089f4  c0e803               SHR AL,0x3
100089f7  884c2416             MOV byte ptr [ESP + 0x16],CL
100089fb  8ad0                 MOV DL,AL
100089fd  80e107               AND CL,0x7
10008a00  b001                 MOV AL,0x1
10008a02  d2e0                 SHL AL,CL
10008a04  08441450             OR byte ptr [ESP + EDX*0x1 + 0x50],AL
10008a08  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10008a0c  80385d               CMP byte ptr [EAX],0x5d
10008a0f  0f8564ffffff         JNZ 0x10008979
10008a15  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10008a19  803800               CMP byte ptr [EAX],0x0
10008a1c  0f8486050000         JZ 0x10008fa8
10008a22  837c24207b           CMP dword ptr [ESP + 0x20],0x7b
10008a27  7507                 JNZ 0x10008a30
10008a29  898424d8010000       MOV dword ptr [ESP + 0x1d8],EAX
10008a30  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10008a34  55                   PUSH EBP
10008a35  ff4c2420             DEC dword ptr [ESP + 0x20]
10008a39  53                   PUSH EBX
10008a3a  e8e1060000           CALL 0x10009120
10008a3f  83c408               ADD ESP,0x8
10008a42  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008a47  740b                 JZ 0x10008a54
10008a49  8bc6                 MOV EAX,ESI
10008a4b  4e                   DEC ESI
10008a4c  85c0                 TEST EAX,EAX
10008a4e  0f84bb000000         JZ 0x10008b0f
10008a54  ff44241c             INC dword ptr [ESP + 0x1c]
10008a58  55                   PUSH EBP
10008a59  e892060000           CALL 0x100090f0
10008a5e  83c404               ADD ESP,0x4
10008a61  8bd8                 MOV EBX,EAX
10008a63  83fbff               CMP EBX,-0x1
10008a66  0f8495000000         JZ 0x10008b01
10008a6c  c1f803               SAR EAX,0x3
10008a6f  ba01000000           MOV EDX,0x1
10008a74  8acb                 MOV CL,BL
10008a76  8a440450             MOV AL,byte ptr [ESP + EAX*0x1 + 0x50]
10008a7a  32442438             XOR AL,byte ptr [ESP + 0x38]
10008a7e  80e107               AND CL,0x7
10008a81  0fbec0               MOVSX EAX,AL
10008a84  d3e2                 SHL EDX,CL
10008a86  85c2                 TEST EDX,EAX
10008a88  7477                 JZ 0x10008b01
10008a8a  807c241500           CMP byte ptr [ESP + 0x15],0x0
10008a8f  756a                 JNZ 0x10008afb
10008a91  807c241300           CMP byte ptr [ESP + 0x13],0x0
10008a96  7454                 JZ 0x10008aec
10008a98  33c0                 XOR EAX,EAX
10008a9a  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
10008aa0  8ac3                 MOV AL,BL
10008aa2  885c241a             MOV byte ptr [ESP + 0x1a],BL
10008aa6  f644410180           TEST byte ptr [ECX + EAX*0x2 + 0x1],0x80
10008aab  7411                 JZ 0x10008abe
10008aad  ff44241c             INC dword ptr [ESP + 0x1c]
10008ab1  55                   PUSH EBP
10008ab2  e839060000           CALL 0x100090f0
10008ab7  8844241f             MOV byte ptr [ESP + 0x1f],AL
10008abb  83c404               ADD ESP,0x4
10008abe  a140fa0010           MOV EAX,[0x1000fa40]
10008ac3  8d4c241a             LEA ECX,[ESP + 0x1a]
10008ac7  8d542418             LEA EDX,[ESP + 0x18]
10008acb  50                   PUSH EAX
10008acc  51                   PUSH ECX
10008acd  52                   PUSH EDX
10008ace  e89d1c0000           CALL 0x1000a770
10008ad3  668b542424           MOV DX,word ptr [ESP + 0x24]
10008ad8  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10008adc  8344243802           ADD dword ptr [ESP + 0x38],0x2
10008ae1  668911               MOV word ptr [ECX],DX
10008ae4  83c40c               ADD ESP,0xc
10008ae7  e956ffffff           JMP 0x10008a42
10008aec  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10008af0  ff44242c             INC dword ptr [ESP + 0x2c]
10008af4  8819                 MOV byte ptr [ECX],BL
10008af6  e947ffffff           JMP 0x10008a42
10008afb  47                   INC EDI
10008afc  e941ffffff           JMP 0x10008a42
10008b01  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008b05  55                   PUSH EBP
10008b06  53                   PUSH EBX
10008b07  e814060000           CALL 0x10009120
10008b0c  83c408               ADD ESP,0x8
10008b0f  3b7c242c             CMP EDI,dword ptr [ESP + 0x2c]
10008b13  0f848f040000         JZ 0x10008fa8
10008b19  807c241500           CMP byte ptr [ESP + 0x15],0x0
10008b1e  0f85de030000         JNZ 0x10008f02
10008b24  ff442448             INC dword ptr [ESP + 0x48]
10008b28  837c242063           CMP dword ptr [ESP + 0x20],0x63
10008b2d  0f84cf030000         JZ 0x10008f02
10008b33  807c241300           CMP byte ptr [ESP + 0x13],0x0
10008b38  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10008b3c  740a                 JZ 0x10008b48
10008b3e  66c7010000           MOV word ptr [ECX],0x0
10008b43  e9ba030000           JMP 0x10008f02
10008b48  c60100               MOV byte ptr [ECX],0x0
10008b4b  e9b2030000           JMP 0x10008f02
10008b50  83fb2b               CMP EBX,0x2b
10008b53  0f85b0000000         JNZ 0x10008c09
10008b59  4e                   DEC ESI
10008b5a  7511                 JNZ 0x10008b6d
10008b5c  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008b61  740a                 JZ 0x10008b6d
10008b63  c644241701           MOV byte ptr [ESP + 0x17],0x1
10008b68  e99c000000           JMP 0x10008c09
10008b6d  ff44241c             INC dword ptr [ESP + 0x1c]
10008b71  55                   PUSH EBP
10008b72  e879050000           CALL 0x100090f0
10008b77  83c404               ADD ESP,0x4
10008b7a  8bd8                 MOV EBX,EAX
10008b7c  e988000000           JMP 0x10008c09
10008b81  83fb2b               CMP EBX,0x2b
10008b84  7520                 JNZ 0x10008ba6
10008b86  4e                   DEC ESI
10008b87  750e                 JNZ 0x10008b97
10008b89  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008b8e  7407                 JZ 0x10008b97
10008b90  c644241701           MOV byte ptr [ESP + 0x17],0x1
10008b95  eb0f                 JMP 0x10008ba6
10008b97  ff44241c             INC dword ptr [ESP + 0x1c]
10008b9b  55                   PUSH EBP
10008b9c  e84f050000           CALL 0x100090f0
10008ba1  83c404               ADD ESP,0x4
10008ba4  8bd8                 MOV EBX,EAX
10008ba6  83fb30               CMP EBX,0x30
10008ba9  755e                 JNZ 0x10008c09
10008bab  ff44241c             INC dword ptr [ESP + 0x1c]
10008baf  55                   PUSH EBP
10008bb0  e83b050000           CALL 0x100090f0
10008bb5  83c404               ADD ESP,0x4
10008bb8  8bd8                 MOV EBX,EAX
10008bba  80fb78               CMP BL,0x78
10008bbd  7433                 JZ 0x10008bf2
10008bbf  80fb58               CMP BL,0x58
10008bc2  742e                 JZ 0x10008bf2
10008bc4  c744244001000000     MOV dword ptr [ESP + 0x40],0x1
10008bcc  837c242078           CMP dword ptr [ESP + 0x20],0x78
10008bd1  740a                 JZ 0x10008bdd
10008bd3  c74424206f000000     MOV dword ptr [ESP + 0x20],0x6f
10008bdb  eb2c                 JMP 0x10008c09
10008bdd  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008be1  55                   PUSH EBP
10008be2  53                   PUSH EBX
10008be3  e838050000           CALL 0x10009120
10008be8  83c408               ADD ESP,0x8
10008beb  bb30000000           MOV EBX,0x30
10008bf0  eb17                 JMP 0x10008c09
10008bf2  ff44241c             INC dword ptr [ESP + 0x1c]
10008bf6  55                   PUSH EBP
10008bf7  e8f4040000           CALL 0x100090f0
10008bfc  c744242478000000     MOV dword ptr [ESP + 0x24],0x78
10008c04  83c404               ADD ESP,0x4
10008c07  8bd8                 MOV EBX,EAX
10008c09  837c242800           CMP dword ptr [ESP + 0x28],0x0
10008c0e  0f84aa010000         JZ 0x10008dbe
10008c14  807c241700           CMP byte ptr [ESP + 0x17],0x0
10008c19  0f8578010000         JNZ 0x10008d97
10008c1f  837c242078           CMP dword ptr [ESP + 0x20],0x78
10008c24  7559                 JNZ 0x10008c7f
10008c26  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
10008c2d  7e10                 JLE 0x10008c3f
10008c2f  6880000000           PUSH 0x80
10008c34  53                   PUSH EBX
10008c35  e8a60c0000           CALL 0x100098e0
10008c3a  83c408               ADD ESP,0x8
10008c3d  eb11                 JMP 0x10008c50
10008c3f  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
10008c45  33c0                 XOR EAX,EAX
10008c47  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10008c4b  2580000000           AND EAX,0x80
10008c50  85c0                 TEST EAX,EAX
10008c52  0f84ea000000         JZ 0x10008d42
10008c58  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10008c5c  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10008c60  0fa4c104             SHLD ECX,EAX,0x4
10008c64  c1e004               SHL EAX,0x4
10008c67  53                   PUSH EBX
10008c68  89442434             MOV dword ptr [ESP + 0x34],EAX
10008c6c  894c2438             MOV dword ptr [ESP + 0x38],ECX
10008c70  e83b040000           CALL 0x100090b0
10008c75  83c404               ADD ESP,0x4
10008c78  8bd8                 MOV EBX,EAX
10008c7a  e9c7000000           JMP 0x10008d46
10008c7f  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
10008c86  7e0d                 JLE 0x10008c95
10008c88  6a04                 PUSH 0x4
10008c8a  53                   PUSH EBX
10008c8b  e8500c0000           CALL 0x100098e0
10008c90  83c408               ADD ESP,0x8
10008c93  eb0f                 JMP 0x10008ca4
10008c95  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
10008c9b  33c0                 XOR EAX,EAX
10008c9d  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10008ca1  83e004               AND EAX,0x4
10008ca4  85c0                 TEST EAX,EAX
10008ca6  0f8496000000         JZ 0x10008d42
10008cac  837c24206f           CMP dword ptr [ESP + 0x20],0x6f
10008cb1  7522                 JNZ 0x10008cd5
10008cb3  83fb38               CMP EBX,0x38
10008cb6  0f8d86000000         JGE 0x10008d42
10008cbc  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10008cc0  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10008cc4  0fa4c103             SHLD ECX,EAX,0x3
10008cc8  c1e003               SHL EAX,0x3
10008ccb  89442430             MOV dword ptr [ESP + 0x30],EAX
10008ccf  894c2434             MOV dword ptr [ESP + 0x34],ECX
10008cd3  eb71                 JMP 0x10008d46
10008cd5  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
10008cdd  b901000000           MOV ECX,0x1
10008ce2  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10008ce6  c744244401000000     MOV dword ptr [ESP + 0x44],0x1
10008cee  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
10008cf6  0fa4c801             SHLD EAX,ECX,0x1
10008cfa  03c9                 ADD ECX,ECX
10008cfc  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10008d00  89442438             MOV dword ptr [ESP + 0x38],EAX
10008d04  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10008d08  0fa4c203             SHLD EDX,EAX,0x3
10008d0c  c1e003               SHL EAX,0x3
10008d0f  89542424             MOV dword ptr [ESP + 0x24],EDX
10008d13  03c8                 ADD ECX,EAX
10008d15  89442444             MOV dword ptr [ESP + 0x44],EAX
10008d19  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10008d1d  13c2                 ADC EAX,EDX
10008d1f  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10008d23  89442438             MOV dword ptr [ESP + 0x38],EAX
10008d27  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10008d2b  50                   PUSH EAX
10008d2c  52                   PUSH EDX
10008d2d  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10008d31  50                   PUSH EAX
10008d32  51                   PUSH ECX
10008d33  e8f8190000           CALL 0x1000a730
10008d38  89442430             MOV dword ptr [ESP + 0x30],EAX
10008d3c  89542434             MOV dword ptr [ESP + 0x34],EDX
10008d40  eb04                 JMP 0x10008d46
10008d42  fe442417             INC byte ptr [ESP + 0x17]
10008d46  807c241700           CMP byte ptr [ESP + 0x17],0x0
10008d4b  7531                 JNZ 0x10008d7e
10008d4d  8d43d0               LEA EAX,[EBX + -0x30]
10008d50  ff442440             INC dword ptr [ESP + 0x40]
10008d54  99                   CDQ
10008d55  01442430             ADD dword ptr [ESP + 0x30],EAX
10008d59  11542434             ADC dword ptr [ESP + 0x34],EDX
10008d5d  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008d62  7409                 JZ 0x10008d6d
10008d64  4e                   DEC ESI
10008d65  7506                 JNZ 0x10008d6d
10008d67  fe442417             INC byte ptr [ESP + 0x17]
10008d6b  eb1f                 JMP 0x10008d8c
10008d6d  ff44241c             INC dword ptr [ESP + 0x1c]
10008d71  55                   PUSH EBP
10008d72  e879030000           CALL 0x100090f0
10008d77  83c404               ADD ESP,0x4
10008d7a  8bd8                 MOV EBX,EAX
10008d7c  eb0e                 JMP 0x10008d8c
10008d7e  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008d82  55                   PUSH EBP
10008d83  53                   PUSH EBX
10008d84  e897030000           CALL 0x10009120
10008d89  83c408               ADD ESP,0x8
10008d8c  807c241700           CMP byte ptr [ESP + 0x17],0x0
10008d91  0f8488feffff         JZ 0x10008c1f
10008d97  807c241200           CMP byte ptr [ESP + 0x12],0x0
10008d9c  0f840f010000         JZ 0x10008eb1
10008da2  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10008da6  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10008daa  f7d8                 NEG EAX
10008dac  83d100               ADC ECX,0x0
10008daf  89442430             MOV dword ptr [ESP + 0x30],EAX
10008db3  f7d9                 NEG ECX
10008db5  894c2434             MOV dword ptr [ESP + 0x34],ECX
10008db9  e9f3000000           JMP 0x10008eb1
10008dbe  807c241700           CMP byte ptr [ESP + 0x17],0x0
10008dc3  0f85df000000         JNZ 0x10008ea8
10008dc9  837c242078           CMP dword ptr [ESP + 0x20],0x78
10008dce  744d                 JZ 0x10008e1d
10008dd0  837c242070           CMP dword ptr [ESP + 0x20],0x70
10008dd5  7446                 JZ 0x10008e1d
10008dd7  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
10008dde  7e0d                 JLE 0x10008ded
10008de0  6a04                 PUSH 0x4
10008de2  53                   PUSH EBX
10008de3  e8f80a0000           CALL 0x100098e0
10008de8  83c408               ADD ESP,0x8
10008deb  eb0f                 JMP 0x10008dfc
10008ded  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
10008df3  33c0                 XOR EAX,EAX
10008df5  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10008df9  83e004               AND EAX,0x4
10008dfc  85c0                 TEST EAX,EAX
10008dfe  745b                 JZ 0x10008e5b
10008e00  837c24206f           CMP dword ptr [ESP + 0x20],0x6f
10008e05  750a                 JNZ 0x10008e11
10008e07  83fb38               CMP EBX,0x38
10008e0a  7d4f                 JGE 0x10008e5b
10008e0c  c1e703               SHL EDI,0x3
10008e0f  eb4e                 JMP 0x10008e5f
10008e11  8d04bf               LEA EAX,[EDI + EDI*0x4]
10008e14  8d3c4500000000       LEA EDI,[EAX*0x2 + 0x0]
10008e1b  eb42                 JMP 0x10008e5f
10008e1d  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
10008e24  7e10                 JLE 0x10008e36
10008e26  6880000000           PUSH 0x80
10008e2b  53                   PUSH EBX
10008e2c  e8af0a0000           CALL 0x100098e0
10008e31  83c408               ADD ESP,0x8
10008e34  eb11                 JMP 0x10008e47
10008e36  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
10008e3c  33c0                 XOR EAX,EAX
10008e3e  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
10008e42  2580000000           AND EAX,0x80
10008e47  85c0                 TEST EAX,EAX
10008e49  7410                 JZ 0x10008e5b
10008e4b  c1e704               SHL EDI,0x4
10008e4e  53                   PUSH EBX
10008e4f  e85c020000           CALL 0x100090b0
10008e54  83c404               ADD ESP,0x4
10008e57  8bd8                 MOV EBX,EAX
10008e59  eb04                 JMP 0x10008e5f
10008e5b  fe442417             INC byte ptr [ESP + 0x17]
10008e5f  807c241700           CMP byte ptr [ESP + 0x17],0x0
10008e64  7529                 JNZ 0x10008e8f
10008e66  8d7c3bd0             LEA EDI,[EBX + EDI*0x1 + -0x30]
10008e6a  ff442440             INC dword ptr [ESP + 0x40]
10008e6e  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008e73  7409                 JZ 0x10008e7e
10008e75  4e                   DEC ESI
10008e76  7506                 JNZ 0x10008e7e
10008e78  fe442417             INC byte ptr [ESP + 0x17]
10008e7c  eb1f                 JMP 0x10008e9d
10008e7e  ff44241c             INC dword ptr [ESP + 0x1c]
10008e82  55                   PUSH EBP
10008e83  e868020000           CALL 0x100090f0
10008e88  83c404               ADD ESP,0x4
10008e8b  8bd8                 MOV EBX,EAX
10008e8d  eb0e                 JMP 0x10008e9d
10008e8f  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008e93  55                   PUSH EBP
10008e94  53                   PUSH EBX
10008e95  e886020000           CALL 0x10009120
10008e9a  83c408               ADD ESP,0x8
10008e9d  807c241700           CMP byte ptr [ESP + 0x17],0x0
10008ea2  0f8421ffffff         JZ 0x10008dc9
10008ea8  807c241200           CMP byte ptr [ESP + 0x12],0x0
10008ead  7402                 JZ 0x10008eb1
10008eaf  f7df                 NEG EDI
10008eb1  837c242046           CMP dword ptr [ESP + 0x20],0x46
10008eb6  7508                 JNZ 0x10008ec0
10008eb8  c744244000000000     MOV dword ptr [ESP + 0x40],0x0
10008ec0  837c244000           CMP dword ptr [ESP + 0x40],0x0
10008ec5  0f84dd000000         JZ 0x10008fa8
10008ecb  807c241500           CMP byte ptr [ESP + 0x15],0x0
10008ed0  7530                 JNZ 0x10008f02
10008ed2  ff442448             INC dword ptr [ESP + 0x48]
10008ed6  837c242800           CMP dword ptr [ESP + 0x28],0x0
10008edb  7413                 JZ 0x10008ef0
10008edd  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10008ee1  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10008ee5  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10008ee9  8902                 MOV dword ptr [EDX],EAX
10008eeb  894a04               MOV dword ptr [EDX + 0x4],ECX
10008eee  eb12                 JMP 0x10008f02
10008ef0  807c241400           CMP byte ptr [ESP + 0x14],0x0
10008ef5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10008ef9  7404                 JZ 0x10008eff
10008efb  8939                 MOV dword ptr [ECX],EDI
10008efd  eb03                 JMP 0x10008f02
10008eff  668939               MOV word ptr [ECX],DI
10008f02  fe442411             INC byte ptr [ESP + 0x11]
10008f06  ff8424d8010000       INC dword ptr [ESP + 0x1d8]
10008f0d  eb5c                 JMP 0x10008f6b
10008f0f  8bb424d8010000       MOV ESI,dword ptr [ESP + 0x1d8]
10008f16  55                   PUSH EBP
10008f17  ff8424dc010000       INC dword ptr [ESP + 0x1dc]
10008f1e  ff442420             INC dword ptr [ESP + 0x20]
10008f22  e8c9010000           CALL 0x100090f0
10008f27  83c404               ADD ESP,0x4
10008f2a  8bd8                 MOV EBX,EAX
10008f2c  33c0                 XOR EAX,EAX
10008f2e  8a06                 MOV AL,byte ptr [ESI]
10008f30  3bc3                 CMP EAX,EBX
10008f32  7566                 JNZ 0x10008f9a
10008f34  33c9                 XOR ECX,ECX
10008f36  a150fa0010           MOV EAX,[0x1000fa50]
10008f3b  8acb                 MOV CL,BL
10008f3d  f644480180           TEST byte ptr [EAX + ECX*0x2 + 0x1],0x80
10008f42  7427                 JZ 0x10008f6b
10008f44  8bb424d8010000       MOV ESI,dword ptr [ESP + 0x1d8]
10008f4b  55                   PUSH EBP
10008f4c  ff8424dc010000       INC dword ptr [ESP + 0x1dc]
10008f53  ff442420             INC dword ptr [ESP + 0x20]
10008f57  e894010000           CALL 0x100090f0
10008f5c  83c404               ADD ESP,0x4
10008f5f  33c9                 XOR ECX,ECX
10008f61  8a0e                 MOV CL,byte ptr [ESI]
10008f63  3bc8                 CMP ECX,EAX
10008f65  7525                 JNZ 0x10008f8c
10008f67  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008f6b  83fbff               CMP EBX,-0x1
10008f6e  0f85c6f4ffff         JNZ 0x1000843a
10008f74  8b8c24d8010000       MOV ECX,dword ptr [ESP + 0x1d8]
10008f7b  803925               CMP byte ptr [ECX],0x25
10008f7e  7528                 JNZ 0x10008fa8
10008f80  8079016e             CMP byte ptr [ECX + 0x1],0x6e
10008f84  0f84b0f4ffff         JZ 0x1000843a
10008f8a  eb1c                 JMP 0x10008fa8
10008f8c  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008f90  55                   PUSH EBP
10008f91  50                   PUSH EAX
10008f92  e889010000           CALL 0x10009120
10008f97  83c408               ADD ESP,0x8
10008f9a  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008f9e  55                   PUSH EBP
10008f9f  53                   PUSH EBX
10008fa0  e87b010000           CALL 0x10009120
10008fa5  83c408               ADD ESP,0x8
10008fa8  83fbff               CMP EBX,-0x1
10008fab  752d                 JNZ 0x10008fda
10008fad  837c244800           CMP dword ptr [ESP + 0x48],0x0
10008fb2  7517                 JNZ 0x10008fcb
10008fb4  807c241100           CMP byte ptr [ESP + 0x11],0x0
10008fb9  7510                 JNZ 0x10008fcb
10008fbb  b8ffffffff           MOV EAX,0xffffffff
10008fc0  5d                   POP EBP
10008fc1  5f                   POP EDI
10008fc2  5e                   POP ESI
10008fc3  5b                   POP EBX
10008fc4  81c4c0010000         ADD ESP,0x1c0
10008fca  c3                   RET
10008fcb  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10008fcf  5d                   POP EBP
10008fd0  5f                   POP EDI
10008fd1  5e                   POP ESI
10008fd2  5b                   POP EBX
10008fd3  81c4c0010000         ADD ESP,0x1c0
10008fd9  c3                   RET
10008fda  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10008fde  5d                   POP EBP
10008fdf  5f                   POP EDI
10008fe0  5e                   POP ESI
10008fe1  5b                   POP EBX
10008fe2  81c4c0010000         ADD ESP,0x1c0
10008fe8  c3                   RET

; ==== FUNCTION FUN_10008fe9 entry=10008fe9 sig=int __fastcall FUN_10008fe9(byte * param_1, char param_2)
10008fe9  8d4900               LEA ECX,[ECX]
switchD_1000856f::switchdataD_10008fec:
10008fec  addr 10008576
10008ff0  addr 100085cc
10008ff4  addr 1000857c
10008ff8  addr 100085ae
10008ffc  addr 100085cc
10009000  addr 100085b4
10009004  addr 100085be
10009008  addr 100085c2
1000900c  addr 100085c8
switchD_1000856f::switchdataD_10009010:
10009010  db 0h
10009011  db 8h
10009012  db 8h
10009013  db 8h
10009014  db 8h
10009015  db 8h
10009016  db 8h
10009017  db 8h
10009018  db 8h
10009019  db 8h
1000901a  db 8h
1000901b  db 8h
1000901c  db 8h
1000901d  db 8h
1000901e  db 8h
1000901f  db 8h
10009020  db 8h
10009021  db 8h
10009022  db 8h
10009023  db 8h
10009024  db 8h
10009025  db 8h
10009026  db 8h
10009027  db 8h
10009028  db 8h
10009029  db 8h
1000902a  db 8h
1000902b  db 8h
1000902c  db 1h
1000902d  db 8h
1000902e  db 8h
1000902f  db 2h
10009030  db 8h
10009031  db 8h
10009032  db 3h
10009033  db 8h
10009034  db 4h
10009035  db 8h
10009036  db 8h
10009037  db 8h
10009038  db 8h
10009039  db 8h
1000903a  db 8h
1000903b  db 8h
1000903c  db 8h
1000903d  db 8h
1000903e  db 8h
1000903f  db 8h
10009040  db 8h
10009041  db 8h
10009042  db 8h
10009043  db 8h
10009044  db 8h
10009045  db 8h
10009046  db 8h
10009047  db 8h
10009048  db 8h
10009049  db 8h
1000904a  db 8h
1000904b  db 8h
1000904c  db 8h
1000904d  db 8h
1000904e  db 5h
1000904f  db 8h
10009050  db 8h
10009051  db 8h
10009052  db 6h
10009053  db 8h
10009054  db 8h
10009055  db 8h
10009056  db 8h
10009057  db 8h
10009058  db 8h
10009059  db 8h
1000905a  db 8h
1000905b  db 8h
1000905c  db 8h
1000905d  db 7h

; ==== FUNCTION FUN_1000905e entry=1000905e sig=undefined __stdcall FUN_1000905e(void)
1000905e  8bff                 MOV EDI,EDI
switchD_1000868a::switchdataD_10009060:
10009060  addr 100086c3
10009064  addr 100088eb
10009068  addr 100086e8
1000906c  addr 100088b7
10009070  addr 100088d2
10009074  addr 100088eb
10009078  addr 100088e6
1000907c  addr 100088fe
10009080  addr 100088eb
10009084  addr 100088bf
10009088  addr 10008914
1000908c  addr 10008691
switchD_1000868a::switchdataD_10009090:
10009090  db 0h
10009091  db 1h
10009092  db 2h
10009093  db 2h
10009094  db 2h
10009095  db Bh
10009096  db 3h
10009097  db Bh
10009098  db Bh
10009099  db Bh
1000909a  db Bh
1000909b  db 4h
1000909c  db 5h
1000909d  db 6h
1000909e  db Bh
1000909f  db Bh
100090a0  db 7h
100090a1  db Bh
100090a2  db 8h
100090a3  db Bh
100090a4  db Bh
100090a5  db 9h
100090a6  db Bh
100090a7  db Bh
100090a8  db Ah
; undefined 7 bytes at 100090a9

; ==== FUNCTION __hextodec entry=100090b0 sig=uint __cdecl __hextodec(uint param_1)
100090b0  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
100090b7  56                   PUSH ESI
100090b8  7e11                 JLE 0x100090cb
100090ba  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100090be  6a04                 PUSH 0x4
100090c0  56                   PUSH ESI
100090c1  e81a080000           CALL 0x100098e0
100090c6  83c408               ADD ESP,0x8
100090c9  eb13                 JMP 0x100090de
100090cb  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
100090d1  33c0                 XOR EAX,EAX
100090d3  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100090d7  668b0471             MOV AX,word ptr [ECX + ESI*0x2]
100090db  83e004               AND EAX,0x4
100090de  85c0                 TEST EAX,EAX
100090e0  7404                 JZ 0x100090e6
100090e2  8bc6                 MOV EAX,ESI
100090e4  5e                   POP ESI
100090e5  c3                   RET
100090e6  83e6df               AND ESI,0xffffffdf
100090e9  8d46f9               LEA EAX,[ESI + -0x7]
100090ec  5e                   POP ESI
100090ed  c3                   RET
; undefined 2 bytes at 100090ee

; ==== FUNCTION __inc entry=100090f0 sig=uint __cdecl __inc(FILE * param_1)
100090f0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100090f4  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100090f7  48                   DEC EAX
100090f8  894104               MOV dword ptr [ECX + 0x4],EAX
100090fb  780c                 JS 0x10009109
100090fd  8b11                 MOV EDX,dword ptr [ECX]
100090ff  8d4201               LEA EAX,[EDX + 0x1]
10009102  8901                 MOV dword ptr [ECX],EAX
10009104  33c0                 XOR EAX,EAX
10009106  8a02                 MOV AL,byte ptr [EDX]
10009108  c3                   RET
10009109  51                   PUSH ECX
1000910a  e8a1170000           CALL 0x1000a8b0
1000910f  83c404               ADD ESP,0x4
10009112  c3                   RET
; undefined 13 bytes at 10009113

; ==== FUNCTION __un_inc entry=10009120 sig=undefined __cdecl __un_inc(int param_1, FILE * param_2)
10009120  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009124  83f8ff               CMP EAX,-0x1
10009127  740e                 JZ 0x10009137
10009129  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000912d  51                   PUSH ECX
1000912e  50                   PUSH EAX
1000912f  e86c180000           CALL 0x1000a9a0
10009134  83c408               ADD ESP,0x8
10009137  c3                   RET
; undefined 8 bytes at 10009138

; ==== FUNCTION __whiteout entry=10009140 sig=uint __cdecl __whiteout(int * param_1, FILE * param_2)
10009140  53                   PUSH EBX
10009141  56                   PUSH ESI
10009142  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009146  57                   PUSH EDI
10009147  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000914b  57                   PUSH EDI
1000914c  ff06                 INC dword ptr [ESI]
1000914e  e89dffffff           CALL 0x100090f0
10009153  83c404               ADD ESP,0x4
10009156  8bd8                 MOV EBX,EAX
10009158  53                   PUSH EBX
10009159  e822170000           CALL 0x1000a880
1000915e  83c404               ADD ESP,0x4
10009161  85c0                 TEST EAX,EAX
10009163  75e6                 JNZ 0x1000914b
10009165  8bc3                 MOV EAX,EBX
10009167  5f                   POP EDI
10009168  5e                   POP ESI
10009169  5b                   POP EBX
1000916a  c3                   RET
; undefined 5 bytes at 1000916b

; ==== FUNCTION __mbsnbicoll entry=10009170 sig=int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
10009170  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009174  85c9                 TEST ECX,ECX
10009176  7503                 JNZ 0x1000917b
10009178  33c0                 XOR EAX,EAX
1000917a  c3                   RET
1000917b  a114f80010           MOV EAX,[0x1000f814]
10009180  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10009184  50                   PUSH EAX
10009185  51                   PUSH ECX
10009186  52                   PUSH EDX
10009187  a118f80010           MOV EAX,[0x1000f818]
1000918c  51                   PUSH ECX
1000918d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009191  51                   PUSH ECX
10009192  6a01                 PUSH 0x1
10009194  50                   PUSH EAX
10009195  e896180000           CALL 0x1000aa30
1000919a  83c41c               ADD ESP,0x1c
1000919d  85c0                 TEST EAX,EAX
1000919f  7506                 JNZ 0x100091a7
100091a1  b8ffffff7f           MOV EAX,0x7fffffff
100091a6  c3                   RET
100091a7  83e802               SUB EAX,0x2
100091aa  c3                   RET
; undefined 5 bytes at 100091ab

; ==== FUNCTION ___wtomb_environ entry=100091b0 sig=int __cdecl ___wtomb_environ(void)
100091b0  53                   PUSH EBX
100091b1  56                   PUSH ESI
100091b2  57                   PUSH EDI
100091b3  8b353cf40010         MOV ESI,dword ptr [0x1000f43c]
100091b9  55                   PUSH EBP
100091ba  833e00               CMP dword ptr [ESI],0x0
100091bd  7456                 JZ 0x10009215
100091bf  8b3d70210110         MOV EDI,dword ptr [0x10012170]
100091c5  6a00                 PUSH 0x0
100091c7  8b06                 MOV EAX,dword ptr [ESI]
100091c9  6a00                 PUSH 0x0
100091cb  6a00                 PUSH 0x0
100091cd  6a00                 PUSH 0x0
100091cf  6aff                 PUSH -0x1
100091d1  50                   PUSH EAX
100091d2  6a00                 PUSH 0x0
100091d4  6a01                 PUSH 0x1
100091d6  ffd7                 CALL EDI
100091d8  8be8                 MOV EBP,EAX
100091da  85ed                 TEST EBP,EBP
100091dc  743e                 JZ 0x1000921c
100091de  55                   PUSH EBP
100091df  e8acc2ffff           CALL 0x10005490
100091e4  83c404               ADD ESP,0x4
100091e7  8bd8                 MOV EBX,EAX
100091e9  85db                 TEST EBX,EBX
100091eb  7439                 JZ 0x10009226
100091ed  6a00                 PUSH 0x0
100091ef  8b06                 MOV EAX,dword ptr [ESI]
100091f1  6a00                 PUSH 0x0
100091f3  55                   PUSH EBP
100091f4  53                   PUSH EBX
100091f5  6aff                 PUSH -0x1
100091f7  50                   PUSH EAX
100091f8  6a00                 PUSH 0x0
100091fa  6a01                 PUSH 0x1
100091fc  ffd7                 CALL EDI
100091fe  85c0                 TEST EAX,EAX
10009200  742e                 JZ 0x10009230
10009202  6a00                 PUSH 0x0
10009204  83c604               ADD ESI,0x4
10009207  53                   PUSH EBX
10009208  e8431b0000           CALL 0x1000ad50
1000920d  83c408               ADD ESP,0x8
10009210  833e00               CMP dword ptr [ESI],0x0
10009213  75b0                 JNZ 0x100091c5
10009215  33c0                 XOR EAX,EAX
10009217  5d                   POP EBP
10009218  5f                   POP EDI
10009219  5e                   POP ESI
1000921a  5b                   POP EBX
1000921b  c3                   RET
1000921c  b8ffffffff           MOV EAX,0xffffffff
10009221  5d                   POP EBP
10009222  5f                   POP EDI
10009223  5e                   POP ESI
10009224  5b                   POP EBX
10009225  c3                   RET
10009226  b8ffffffff           MOV EAX,0xffffffff
1000922b  5d                   POP EBP
1000922c  5f                   POP EDI
1000922d  5e                   POP ESI
1000922e  5b                   POP EBX
1000922f  c3                   RET
10009230  b8ffffffff           MOV EAX,0xffffffff
10009235  5d                   POP EBP
10009236  5f                   POP EDI
10009237  5e                   POP ESI
10009238  5b                   POP EBX
10009239  c3                   RET
; undefined 6 bytes at 1000923a

; ==== FUNCTION thunk_FUN_10009250 entry=10009240 sig=undefined __stdcall thunk_FUN_10009250(void)
10009240  e90b000000           JMP 0x10009250

; ==== FUNCTION FUN_10009245 entry=10009245 sig=undefined FUN_10009245(void)
10009245  cc                   INT3

; ==== FUNCTION FUN_10009246 entry=10009246 sig=undefined FUN_10009246(void)
10009246  cc                   INT3

; ==== FUNCTION FUN_10009247 entry=10009247 sig=undefined FUN_10009247(void)
10009247  cc                   INT3

; ==== FUNCTION FUN_10009248 entry=10009248 sig=undefined FUN_10009248(void)
10009248  cc                   INT3

; ==== FUNCTION FUN_10009249 entry=10009249 sig=undefined FUN_10009249(void)
10009249  cc                   INT3

; ==== FUNCTION FUN_1000924a entry=1000924a sig=undefined FUN_1000924a(void)
1000924a  cc                   INT3

; ==== FUNCTION FUN_1000924b entry=1000924b sig=undefined FUN_1000924b(void)
1000924b  cc                   INT3

; ==== FUNCTION FUN_1000924c entry=1000924c sig=undefined FUN_1000924c(void)
1000924c  cc                   INT3

; ==== FUNCTION FUN_1000924d entry=1000924d sig=undefined FUN_1000924d(void)
1000924d  cc                   INT3

; ==== FUNCTION FUN_1000924e entry=1000924e sig=undefined FUN_1000924e(void)
1000924e  cc                   INT3

; ==== FUNCTION FUN_1000924f entry=1000924f sig=undefined FUN_1000924f(void)
1000924f  cc                   INT3

; ==== FUNCTION FUN_10009250 entry=10009250 sig=undefined __stdcall FUN_10009250(void)
10009250  68d0920010           PUSH 0x100092d0
10009255  e8a61e0000           CALL 0x1000b100
1000925a  83c404               ADD ESP,0x4
1000925d  6870920010           PUSH 0x10009270
10009262  ff1578210110         CALL dword ptr [0x10012178]
10009268  a320030110           MOV [0x10010320],EAX
1000926d  c3                   RET

; ==== FUNCTION FUN_1000926e entry=1000926e sig=undefined FUN_1000926e(void)
1000926e  cc                   INT3

; ==== FUNCTION FUN_1000926f entry=1000926f sig=undefined FUN_1000926f(void)
1000926f  cc                   INT3

; ==== FUNCTION FUN_10009270 entry=10009270 sig=int __stdcall FUN_10009270(int * param_1)
10009270  56                   PUSH ESI
10009271  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009275  8b06                 MOV EAX,dword ptr [ESI]
10009277  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000927d  751d                 JNZ 0x1000929c
1000927f  83781003             CMP dword ptr [EAX + 0x10],0x3
10009283  7517                 JNZ 0x1000929c
10009285  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000928c  750e                 JNZ 0x1000929c
1000928e  e84dcdffff           CALL 0x10005fe0
10009293  b801000000           MOV EAX,0x1
10009298  5e                   POP ESI
10009299  c20400               RET 0x4
1000929c  833d2003011000       CMP dword ptr [0x10010320],0x0
100092a3  741d                 JZ 0x100092c2
100092a5  a120030110           MOV EAX,[0x10010320]
100092aa  50                   PUSH EAX
100092ab  e870000000           CALL 0x10009320
100092b0  83c404               ADD ESP,0x4
100092b3  85c0                 TEST EAX,EAX
100092b5  740b                 JZ 0x100092c2
100092b7  56                   PUSH ESI
100092b8  ff1520030110         CALL dword ptr [0x10010320]
100092be  5e                   POP ESI
100092bf  c20400               RET 0x4
100092c2  33c0                 XOR EAX,EAX
100092c4  5e                   POP ESI
100092c5  c20400               RET 0x4

; ==== FUNCTION FUN_100092c8 entry=100092c8 sig=undefined FUN_100092c8(void)
100092c8  cc                   INT3

; ==== FUNCTION FUN_100092c9 entry=100092c9 sig=undefined FUN_100092c9(void)
100092c9  cc                   INT3

; ==== FUNCTION FUN_100092ca entry=100092ca sig=undefined FUN_100092ca(void)
100092ca  cc                   INT3

; ==== FUNCTION FUN_100092cb entry=100092cb sig=undefined FUN_100092cb(void)
100092cb  cc                   INT3

; ==== FUNCTION FUN_100092cc entry=100092cc sig=undefined FUN_100092cc(void)
100092cc  cc                   INT3

; ==== FUNCTION FUN_100092cd entry=100092cd sig=undefined FUN_100092cd(void)
100092cd  cc                   INT3

; ==== FUNCTION FUN_100092ce entry=100092ce sig=undefined FUN_100092ce(void)
100092ce  cc                   INT3

; ==== FUNCTION FUN_100092cf entry=100092cf sig=undefined FUN_100092cf(void)
100092cf  cc                   INT3

; ==== FUNCTION FUN_100092d0 entry=100092d0 sig=undefined FUN_100092d0(void)
100092d0  a120030110           MOV EAX,[0x10010320]
100092d5  50                   PUSH EAX
100092d6  ff1578210110         CALL dword ptr [0x10012178]
100092dc  c3                   RET

; ==== FUNCTION FUN_100092dd entry=100092dd sig=undefined FUN_100092dd(void)
100092dd  cc                   INT3

; ==== FUNCTION FUN_100092de entry=100092de sig=undefined FUN_100092de(void)
100092de  cc                   INT3

; ==== FUNCTION FUN_100092df entry=100092df sig=undefined FUN_100092df(void)
100092df  cc                   INT3

; ==== FUNCTION FID_conflict:_ValidateRead entry=100092e0 sig=bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
100092e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100092e4  56                   PUSH ESI
100092e5  be01000000           MOV ESI,0x1
100092ea  50                   PUSH EAX
100092eb  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100092ef  51                   PUSH ECX
100092f0  ff157c210110         CALL dword ptr [0x1001217c]
100092f6  85c0                 TEST EAX,EAX
100092f8  7402                 JZ 0x100092fc
100092fa  33f6                 XOR ESI,ESI
100092fc  8bc6                 MOV EAX,ESI
100092fe  5e                   POP ESI
100092ff  c3                   RET

; ==== FUNCTION FID_conflict:_ValidateRead entry=10009300 sig=bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
10009300  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009304  56                   PUSH ESI
10009305  be01000000           MOV ESI,0x1
1000930a  50                   PUSH EAX
1000930b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000930f  51                   PUSH ECX
10009310  ff1580210110         CALL dword ptr [0x10012180]
10009316  85c0                 TEST EAX,EAX
10009318  7402                 JZ 0x1000931c
1000931a  33f6                 XOR ESI,ESI
1000931c  8bc6                 MOV EAX,ESI
1000931e  5e                   POP ESI
1000931f  c3                   RET

; ==== FUNCTION _ValidateExecute entry=10009320 sig=int __cdecl _ValidateExecute(_func_int * param_1)
10009320  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009324  56                   PUSH ESI
10009325  be01000000           MOV ESI,0x1
1000932a  50                   PUSH EAX
1000932b  ff1584210110         CALL dword ptr [0x10012184]
10009331  85c0                 TEST EAX,EAX
10009333  7402                 JZ 0x10009337
10009335  33f6                 XOR ESI,ESI
10009337  8bc6                 MOV EAX,ESI
10009339  5e                   POP ESI
1000933a  c3                   RET
; undefined 9 bytes at 1000933b

; ==== FUNCTION FUN_10009344 entry=10009344 sig=undefined4 __cdecl FUN_10009344(int param_1, PVOID param_2, undefined4 param_3)
10009344  55                   PUSH EBP
10009345  8bec                 MOV EBP,ESP
10009347  83ec08               SUB ESP,0x8
1000934a  53                   PUSH EBX
1000934b  56                   PUSH ESI
1000934c  57                   PUSH EDI
1000934d  55                   PUSH EBP
1000934e  fc                   CLD
1000934f  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10009352  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009355  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
1000935c  0f8582000000         JNZ 0x100093e4
10009362  8945f8               MOV dword ptr [EBP + -0x8],EAX
10009365  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10009368  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000936b  8d45f8               LEA EAX,[EBP + -0x8]
1000936e  8943fc               MOV dword ptr [EBX + -0x4],EAX
10009371  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10009374  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10009377  83feff               CMP ESI,-0x1
1000937a  7461                 JZ 0x100093dd
1000937c  8d0c76               LEA ECX,[ESI + ESI*0x2]
1000937f  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
10009384  7445                 JZ 0x100093cb
10009386  56                   PUSH ESI
10009387  55                   PUSH EBP
10009388  8d6b10               LEA EBP,[EBX + 0x10]
1000938b  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
1000938f  5d                   POP EBP
10009390  5e                   POP ESI
10009391  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10009394  0bc0                 OR EAX,EAX
10009396  7433                 JZ 0x100093cb
10009398  783c                 JS 0x100093d6
1000939a  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000939d  53                   PUSH EBX
1000939e  e879b5ffff           CALL 0x1000491c
100093a3  83c404               ADD ESP,0x4
100093a6  8d6b10               LEA EBP,[EBX + 0x10]
100093a9  56                   PUSH ESI
100093aa  53                   PUSH EBX
100093ab  e8aeb5ffff           CALL 0x1000495e
100093b0  83c408               ADD ESP,0x8
100093b3  8d0c76               LEA ECX,[ESI + ESI*0x2]
100093b6  6a01                 PUSH 0x1
100093b8  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
100093bc  e831b6ffff           CALL 0x100049f2
100093c1  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
100093c4  89430c               MOV dword ptr [EBX + 0xc],EAX
100093c7  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
100093cb  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
100093ce  8d0c76               LEA ECX,[ESI + ESI*0x2]
100093d1  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
100093d4  eba1                 JMP 0x10009377
100093d6  b800000000           MOV EAX,0x0
100093db  eb1c                 JMP 0x100093f9
100093dd  b801000000           MOV EAX,0x1
100093e2  eb15                 JMP 0x100093f9
100093e4  55                   PUSH EBP
100093e5  8d6b10               LEA EBP,[EBX + 0x10]
100093e8  6aff                 PUSH -0x1
100093ea  53                   PUSH EBX
100093eb  e86eb5ffff           CALL 0x1000495e
100093f0  83c408               ADD ESP,0x8
100093f3  5d                   POP EBP
100093f4  b801000000           MOV EAX,0x1
100093f9  5d                   POP EBP
100093fa  5f                   POP EDI
100093fb  5e                   POP ESI
100093fc  5b                   POP EBX
100093fd  8be5                 MOV ESP,EBP
100093ff  5d                   POP EBP
10009400  c3                   RET

; ==== FUNCTION FUN_10009401 entry=10009401 sig=undefined __stdcall FUN_10009401(int param_1)
10009401  55                   PUSH EBP
10009402  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009406  8b29                 MOV EBP,dword ptr [ECX]
10009408  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
1000940b  50                   PUSH EAX
1000940c  8b4118               MOV EAX,dword ptr [ECX + 0x18]
1000940f  50                   PUSH EAX
10009410  e849b5ffff           CALL 0x1000495e
10009415  83c408               ADD ESP,0x8
10009418  5d                   POP EBP
10009419  c20400               RET 0x4
; undefined 4 bytes at 1000941c

; ==== FUNCTION FID_conflict:_memcpy entry=10009420 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10009420  55                   PUSH EBP
10009421  8bec                 MOV EBP,ESP
10009423  57                   PUSH EDI
10009424  56                   PUSH ESI
10009425  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10009428  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000942b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000942e  3bfe                 CMP EDI,ESI
10009430  760c                 JBE 0x1000943e
10009432  8bc6                 MOV EAX,ESI
10009434  03c1                 ADD EAX,ECX
10009436  3bf8                 CMP EDI,EAX
10009438  0f828e000000         JC 0x100094cc
1000943e  f7c703000000         TEST EDI,0x3
10009444  7552                 JNZ 0x10009498
10009446  8bd1                 MOV EDX,ECX
10009448  83e203               AND EDX,0x3
1000944b  c1e902               SHR ECX,0x2
1000944e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10009450::switchD:
10009450  ff249558940010       JMP dword ptr [EDX*0x4 + 0x10009458]
; undefined 1 bytes at 10009457
switchD_10009450::switchdataD_10009458:
10009458  addr 10009490
1000945c  addr 1000948c
10009460  addr 1000947c
10009464  addr 10009468
switchD_10009450::caseD_3:
10009468  668b06               MOV AX,word ptr [ESI]
1000946b  668907               MOV word ptr [EDI],AX
1000946e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10009471  884702               MOV byte ptr [EDI + 0x2],AL
10009474  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009477  5e                   POP ESI
10009478  5f                   POP EDI
10009479  c9                   LEAVE
1000947a  c3                   RET
; undefined 1 bytes at 1000947b
switchD_10009450::caseD_2:
1000947c  668b06               MOV AX,word ptr [ESI]
1000947f  668907               MOV word ptr [EDI],AX
10009482  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009485  5e                   POP ESI
10009486  5f                   POP EDI
10009487  c9                   LEAVE
10009488  c3                   RET

; ==== FUNCTION FUN_10009489 entry=10009489 sig=undefined4 __stdcall FUN_10009489(void)
10009489  2e8bc0               MOV EAX,EAX
switchD_10009450::caseD_1:
1000948c  8a06                 MOV AL,byte ptr [ESI]
1000948e  8807                 MOV byte ptr [EDI],AL
switchD_10009450::caseD_0:
10009490  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009493  5e                   POP ESI
10009494  5f                   POP EDI
10009495  c9                   LEAVE
10009496  c3                   RET
; undefined 1 bytes at 10009497
10009498  83f90c               CMP ECX,0xc
1000949b  7623                 JBE 0x100094c0
1000949d  8bd7                 MOV EDX,EDI
1000949f  f7da                 NEG EDX
100094a1  83e203               AND EDX,0x3
100094a4  2bca                 SUB ECX,EDX
100094a6  8bc1                 MOV EAX,ECX
100094a8  8bca                 MOV ECX,EDX
100094aa  f3a4                 MOVSB.REP ES:EDI,ESI
100094ac  8bc8                 MOV ECX,EAX
100094ae  83e003               AND EAX,0x3
100094b1  c1e902               SHR ECX,0x2
100094b4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100094b6::switchD:
100094b6  ff248558940010       JMP dword ptr [EAX*0x4 + 0x10009458]

; ==== FUNCTION FUN_100094bd entry=100094bd sig=undefined4 __fastcall FUN_100094bd(int param_1)
100094bd  2e8bc0               MOV EAX,EAX
100094c0  f3a4                 MOVSB.REP ES:EDI,ESI
100094c2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100094c5  5e                   POP ESI
100094c6  5f                   POP EDI
100094c7  c9                   LEAVE
100094c8  c3                   RET

; ==== FUNCTION FUN_100094c9 entry=100094c9 sig=undefined4 __fastcall FUN_100094c9(uint param_1, int param_2)
100094c9  2e8bc0               MOV EAX,EAX
100094cc  fd                   STD
100094cd  03f1                 ADD ESI,ECX
100094cf  03f9                 ADD EDI,ECX
100094d1  f7c703000000         TEST EDI,0x3
100094d7  755f                 JNZ 0x10009538
100094d9  8bd1                 MOV EDX,ECX
100094db  83e203               AND EDX,0x3
100094de  83ee04               SUB ESI,0x4
100094e1  83ef04               SUB EDI,0x4
100094e4  c1e902               SHR ECX,0x2
100094e7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100094e9::switchD:
100094e9  ff2495f0940010       JMP dword ptr [EDX*0x4 + 0x100094f0]
switchD_100094e9::switchdataD_100094f0:
100094f0  addr 1000952e
100094f4  addr 10009528
100094f8  addr 10009518
100094fc  addr 10009500
switchD_100094e9::caseD_3:
10009500  668b4602             MOV AX,word ptr [ESI + 0x2]
10009504  66894702             MOV word ptr [EDI + 0x2],AX
10009508  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000950b  884701               MOV byte ptr [EDI + 0x1],AL
1000950e  fc                   CLD
1000950f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009512  5e                   POP ESI
10009513  5f                   POP EDI
10009514  c9                   LEAVE
10009515  c3                   RET

; ==== FUNCTION FUN_10009516 entry=10009516 sig=undefined4 __stdcall FUN_10009516(void)
10009516  8bc0                 MOV EAX,EAX
switchD_100094e9::caseD_2:
10009518  668b4602             MOV AX,word ptr [ESI + 0x2]
1000951c  66894702             MOV word ptr [EDI + 0x2],AX
10009520  fc                   CLD
10009521  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009524  5e                   POP ESI
10009525  5f                   POP EDI
10009526  c9                   LEAVE
10009527  c3                   RET
switchD_100094e9::caseD_1:
10009528  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000952b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_100094e9::caseD_0:
1000952e  fc                   CLD
1000952f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009532  5e                   POP ESI
10009533  5f                   POP EDI
10009534  c9                   LEAVE
10009535  c3                   RET

; ==== FUNCTION FUN_10009536 entry=10009536 sig=undefined4 __fastcall FUN_10009536(uint param_1, int param_2)
10009536  8bc0                 MOV EAX,EAX
10009538  4e                   DEC ESI
10009539  4f                   DEC EDI
1000953a  83f90c               CMP ECX,0xc
1000953d  7625                 JBE 0x10009564
1000953f  f7da                 NEG EDX
10009541  83e203               AND EDX,0x3
10009544  2bca                 SUB ECX,EDX
10009546  8bc1                 MOV EAX,ECX
10009548  8bca                 MOV ECX,EDX
1000954a  f3a4                 MOVSB.REP ES:EDI,ESI
1000954c  8bc8                 MOV ECX,EAX
1000954e  83e003               AND EAX,0x3
10009551  83ee03               SUB ESI,0x3
10009554  83ef03               SUB EDI,0x3
10009557  c1e902               SHR ECX,0x2
1000955a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_1000955c::switchD:
1000955c  ff2485f0940010       JMP dword ptr [EAX*0x4 + 0x100094f0]
; undefined 1 bytes at 10009563
10009564  f3a4                 MOVSB.REP ES:EDI,ESI
10009566  fc                   CLD
10009567  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000956a  5e                   POP ESI
1000956b  5f                   POP EDI
1000956c  c9                   LEAVE
1000956d  c3                   RET
; undefined 2 bytes at 1000956e

; ==== FUNCTION _abort entry=10009570 sig=noreturn void __cdecl _abort(void)
10009570  6a0a                 PUSH 0xa
10009572  e849d6ffff           CALL 0x10006bc0
10009577  83c404               ADD ESP,0x4
1000957a  6a16                 PUSH 0x16
1000957c  e8df1b0000           CALL 0x1000b160
10009581  83c404               ADD ESP,0x4
10009584  6a03                 PUSH 0x3
10009586  e875bbffff           CALL 0x10005100
1000958b  83c404               ADD ESP,0x4
1000958e  c3                   RET
; undefined 1 bytes at 1000958f

; ==== FUNCTION ___crtMessageBoxA entry=10009590 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10009590  53                   PUSH EBX
10009591  56                   PUSH ESI
10009592  57                   PUSH EDI
10009593  33f6                 XOR ESI,ESI
10009595  39352cfa0010         CMP dword ptr [0x1000fa2c],ESI
1000959b  7542                 JNZ 0x100095df
1000959d  68f4de0010           PUSH 0x1000def4
100095a2  ff1588210110         CALL dword ptr [0x10012188]
100095a8  8bd8                 MOV EBX,EAX
100095aa  85db                 TEST EBX,EBX
100095ac  746e                 JZ 0x1000961c
100095ae  68e8de0010           PUSH 0x1000dee8
100095b3  8b3d14210110         MOV EDI,dword ptr [0x10012114]
100095b9  53                   PUSH EBX
100095ba  ffd7                 CALL EDI
100095bc  a32cfa0010           MOV [0x1000fa2c],EAX
100095c1  85c0                 TEST EAX,EAX
100095c3  7457                 JZ 0x1000961c
100095c5  68d8de0010           PUSH 0x1000ded8
100095ca  53                   PUSH EBX
100095cb  ffd7                 CALL EDI
100095cd  68c4de0010           PUSH 0x1000dec4
100095d2  a330fa0010           MOV [0x1000fa30],EAX
100095d7  53                   PUSH EBX
100095d8  ffd7                 CALL EDI
100095da  a334fa0010           MOV [0x1000fa34],EAX
100095df  a130fa0010           MOV EAX,[0x1000fa30]
100095e4  85c0                 TEST EAX,EAX
100095e6  7404                 JZ 0x100095ec
100095e8  ffd0                 CALL EAX
100095ea  8bf0                 MOV ESI,EAX
100095ec  85f6                 TEST ESI,ESI
100095ee  7412                 JZ 0x10009602
100095f0  833d34fa001000       CMP dword ptr [0x1000fa34],0x0
100095f7  7409                 JZ 0x10009602
100095f9  56                   PUSH ESI
100095fa  ff1534fa0010         CALL dword ptr [0x1000fa34]
10009600  8bf0                 MOV ESI,EAX
10009602  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009606  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000960a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000960e  50                   PUSH EAX
1000960f  51                   PUSH ECX
10009610  52                   PUSH EDX
10009611  56                   PUSH ESI
10009612  ff152cfa0010         CALL dword ptr [0x1000fa2c]
10009618  5f                   POP EDI
10009619  5e                   POP ESI
1000961a  5b                   POP EBX
1000961b  c3                   RET
1000961c  33c0                 XOR EAX,EAX
1000961e  5f                   POP EDI
1000961f  5e                   POP ESI
10009620  5b                   POP EBX
10009621  c3                   RET
; undefined 14 bytes at 10009622

; ==== FUNCTION _strncpy entry=10009630 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10009630  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009634  57                   PUSH EDI
10009635  85c9                 TEST ECX,ECX
10009637  747a                 JZ 0x100096b3
10009639  56                   PUSH ESI
1000963a  53                   PUSH EBX
1000963b  8bd9                 MOV EBX,ECX
1000963d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10009641  f7c603000000         TEST ESI,0x3
10009647  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000964b  7507                 JNZ 0x10009654
1000964d  c1e902               SHR ECX,0x2
10009650  756f                 JNZ 0x100096c1
10009652  eb21                 JMP 0x10009675
10009654  8a06                 MOV AL,byte ptr [ESI]
10009656  46                   INC ESI
10009657  8807                 MOV byte ptr [EDI],AL
10009659  47                   INC EDI
1000965a  49                   DEC ECX
1000965b  7425                 JZ 0x10009682
1000965d  84c0                 TEST AL,AL
1000965f  7429                 JZ 0x1000968a
10009661  f7c603000000         TEST ESI,0x3
10009667  75eb                 JNZ 0x10009654
10009669  8bd9                 MOV EBX,ECX
1000966b  c1e902               SHR ECX,0x2
1000966e  7551                 JNZ 0x100096c1
10009670  83e303               AND EBX,0x3
10009673  740d                 JZ 0x10009682
10009675  8a06                 MOV AL,byte ptr [ESI]
10009677  46                   INC ESI
10009678  8807                 MOV byte ptr [EDI],AL
1000967a  47                   INC EDI
1000967b  84c0                 TEST AL,AL
1000967d  742f                 JZ 0x100096ae
1000967f  4b                   DEC EBX
10009680  75f3                 JNZ 0x10009675
10009682  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009686  5b                   POP EBX
10009687  5e                   POP ESI
10009688  5f                   POP EDI
10009689  c3                   RET
1000968a  f7c703000000         TEST EDI,0x3
10009690  7412                 JZ 0x100096a4
10009692  8807                 MOV byte ptr [EDI],AL
10009694  47                   INC EDI
10009695  49                   DEC ECX
10009696  0f848a000000         JZ 0x10009726
1000969c  f7c703000000         TEST EDI,0x3
100096a2  75ee                 JNZ 0x10009692
100096a4  8bd9                 MOV EBX,ECX
100096a6  c1e902               SHR ECX,0x2
100096a9  756c                 JNZ 0x10009717
100096ab  8807                 MOV byte ptr [EDI],AL
100096ad  47                   INC EDI
100096ae  4b                   DEC EBX
100096af  75fa                 JNZ 0x100096ab
100096b1  5b                   POP EBX
100096b2  5e                   POP ESI
100096b3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100096b7  5f                   POP EDI
100096b8  c3                   RET
100096b9  8917                 MOV dword ptr [EDI],EDX
100096bb  83c704               ADD EDI,0x4
100096be  49                   DEC ECX
100096bf  74af                 JZ 0x10009670
100096c1  bafffefe7e           MOV EDX,0x7efefeff
100096c6  8b06                 MOV EAX,dword ptr [ESI]
100096c8  03d0                 ADD EDX,EAX
100096ca  83f0ff               XOR EAX,0xffffffff
100096cd  33c2                 XOR EAX,EDX
100096cf  8b16                 MOV EDX,dword ptr [ESI]
100096d1  83c604               ADD ESI,0x4
100096d4  a900010181           TEST EAX,0x81010100
100096d9  74de                 JZ 0x100096b9
100096db  84d2                 TEST DL,DL
100096dd  742c                 JZ 0x1000970b
100096df  84f6                 TEST DH,DH
100096e1  741e                 JZ 0x10009701
100096e3  f7c20000ff00         TEST EDX,0xff0000
100096e9  740c                 JZ 0x100096f7
100096eb  f7c2000000ff         TEST EDX,0xff000000
100096f1  75c6                 JNZ 0x100096b9
100096f3  8917                 MOV dword ptr [EDI],EDX
100096f5  eb18                 JMP 0x1000970f
100096f7  81e2ffff0000         AND EDX,0xffff
100096fd  8917                 MOV dword ptr [EDI],EDX
100096ff  eb0e                 JMP 0x1000970f
10009701  81e2ff000000         AND EDX,0xff
10009707  8917                 MOV dword ptr [EDI],EDX
10009709  eb04                 JMP 0x1000970f
1000970b  33d2                 XOR EDX,EDX
1000970d  8917                 MOV dword ptr [EDI],EDX
1000970f  83c704               ADD EDI,0x4
10009712  33c0                 XOR EAX,EAX
10009714  49                   DEC ECX
10009715  740a                 JZ 0x10009721
10009717  33c0                 XOR EAX,EAX
10009719  8907                 MOV dword ptr [EDI],EAX
1000971b  83c704               ADD EDI,0x4
1000971e  49                   DEC ECX
1000971f  75f8                 JNZ 0x10009719
10009721  83e303               AND EBX,0x3
10009724  7585                 JNZ 0x100096ab
10009726  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000972a  5b                   POP EBX
1000972b  5e                   POP ESI
1000972c  5f                   POP EDI
1000972d  c3                   RET
; undefined 2 bytes at 1000972e

; ==== FUNCTION __control87 entry=10009730 sig=uint __cdecl __control87(uint _NewValue, uint _Mask)
10009730  83ec04               SUB ESP,0x4
10009733  56                   PUSH ESI
10009734  9bd97c2406           FSTCW word ptr [ESP + 0x6]
10009739  8b442406             MOV EAX,dword ptr [ESP + 0x6]
1000973d  50                   PUSH EAX
1000973e  e84d000000           CALL 0x10009790
10009743  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009747  83c404               ADD ESP,0x4
1000974a  8bf1                 MOV ESI,ECX
1000974c  234c240c             AND ECX,dword ptr [ESP + 0xc]
10009750  f7d6                 NOT ESI
10009752  23f0                 AND ESI,EAX
10009754  0bf1                 OR ESI,ECX
10009756  56                   PUSH ESI
10009757  e8e4000000           CALL 0x10009840
1000975c  6689442408           MOV word ptr [ESP + 0x8],AX
10009761  83c404               ADD ESP,0x4
10009764  d96c2404             FLDCW word ptr [ESP + 0x4]
10009768  8bc6                 MOV EAX,ESI
1000976a  5e                   POP ESI
1000976b  83c404               ADD ESP,0x4
1000976e  c3                   RET
; undefined 1 bytes at 1000976f

; ==== FUNCTION __controlfp entry=10009770 sig=uint __cdecl __controlfp(uint _NewValue, uint _Mask)
10009770  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009774  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009778  25fffff7ff           AND EAX,0xfff7ffff
1000977d  50                   PUSH EAX
1000977e  51                   PUSH ECX
1000977f  e8acffffff           CALL 0x10009730
10009784  83c408               ADD ESP,0x8
10009787  c3                   RET
; undefined 8 bytes at 10009788

; ==== FUNCTION __abstract_cw entry=10009790 sig=uint __cdecl __abstract_cw(ushort param_1)
10009790  668b542404           MOV DX,word ptr [ESP + 0x4]
10009795  33c0                 XOR EAX,EAX
10009797  f6c201               TEST DL,0x1
1000979a  7405                 JZ 0x100097a1
1000979c  b810000000           MOV EAX,0x10
100097a1  f6c204               TEST DL,0x4
100097a4  7403                 JZ 0x100097a9
100097a6  83c808               OR EAX,0x8
100097a9  f6c208               TEST DL,0x8
100097ac  7403                 JZ 0x100097b1
100097ae  83c804               OR EAX,0x4
100097b1  f6c210               TEST DL,0x10
100097b4  7403                 JZ 0x100097b9
100097b6  83c802               OR EAX,0x2
100097b9  f6c220               TEST DL,0x20
100097bc  7403                 JZ 0x100097c1
100097be  83c801               OR EAX,0x1
100097c1  f6c202               TEST DL,0x2
100097c4  7405                 JZ 0x100097cb
100097c6  0d00000800           OR EAX,0x80000
100097cb  33c9                 XOR ECX,ECX
100097cd  668bca               MOV CX,DX
100097d0  81e1000c0000         AND ECX,0xc00
100097d6  81f900040000         CMP ECX,0x400
100097dc  7412                 JZ 0x100097f0
100097de  81f900080000         CMP ECX,0x800
100097e4  7411                 JZ 0x100097f7
100097e6  81f9000c0000         CMP ECX,0xc00
100097ec  7410                 JZ 0x100097fe
100097ee  eb13                 JMP 0x10009803
100097f0  0d00010000           OR EAX,0x100
100097f5  eb0c                 JMP 0x10009803
100097f7  0d00020000           OR EAX,0x200
100097fc  eb05                 JMP 0x10009803
100097fe  0d00030000           OR EAX,0x300
10009803  33c9                 XOR ECX,ECX
10009805  668bca               MOV CX,DX
10009808  81e100030000         AND ECX,0x300
1000980e  740a                 JZ 0x1000981a
10009810  81f900020000         CMP ECX,0x200
10009816  7409                 JZ 0x10009821
10009818  eb0c                 JMP 0x10009826
1000981a  0d00000200           OR EAX,0x20000
1000981f  eb05                 JMP 0x10009826
10009821  0d00000100           OR EAX,0x10000
10009826  f6c610               TEST DH,0x10
10009829  7405                 JZ 0x10009830
1000982b  0d00000400           OR EAX,0x40000
10009830  c3                   RET
; undefined 15 bytes at 10009831

; ==== FUNCTION __hw_cw entry=10009840 sig=undefined __stdcall __hw_cw(void)
10009840  6633c0               XOR AX,AX
10009843  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10009847  f6c210               TEST DL,0x10
1000984a  7404                 JZ 0x10009850
1000984c  66b80100             MOV AX,0x1
10009850  f6c208               TEST DL,0x8
10009853  7402                 JZ 0x10009857
10009855  0c04                 OR AL,0x4
10009857  f6c204               TEST DL,0x4
1000985a  7402                 JZ 0x1000985e
1000985c  0c08                 OR AL,0x8
1000985e  f6c202               TEST DL,0x2
10009861  7402                 JZ 0x10009865
10009863  0c10                 OR AL,0x10
10009865  f6c201               TEST DL,0x1
10009868  7402                 JZ 0x1000986c
1000986a  0c20                 OR AL,0x20
1000986c  f7c200000800         TEST EDX,0x80000
10009872  7402                 JZ 0x10009876
10009874  0c02                 OR AL,0x2
10009876  8bca                 MOV ECX,EDX
10009878  81e100030000         AND ECX,0x300
1000987e  81f900010000         CMP ECX,0x100
10009884  7412                 JZ 0x10009898
10009886  81f900020000         CMP ECX,0x200
1000988c  740f                 JZ 0x1000989d
1000988e  81f900030000         CMP ECX,0x300
10009894  740c                 JZ 0x100098a2
10009896  eb0d                 JMP 0x100098a5
10009898  80cc04               OR AH,0x4
1000989b  eb08                 JMP 0x100098a5
1000989d  80cc08               OR AH,0x8
100098a0  eb03                 JMP 0x100098a5
100098a2  80cc0c               OR AH,0xc
100098a5  8bca                 MOV ECX,EDX
100098a7  81e100000300         AND ECX,0x30000
100098ad  740a                 JZ 0x100098b9
100098af  81f900000100         CMP ECX,0x10000
100098b5  7407                 JZ 0x100098be
100098b7  eb08                 JMP 0x100098c1
100098b9  80cc03               OR AH,0x3
100098bc  eb03                 JMP 0x100098c1
100098be  80cc02               OR AH,0x2
100098c1  f7c200000400         TEST EDX,0x40000
100098c7  7403                 JZ 0x100098cc
100098c9  80cc10               OR AH,0x10
100098cc  c3                   RET
; undefined 3 bytes at 100098cd

; ==== FUNCTION __fptrap entry=100098d0 sig=void __cdecl __fptrap(void)
100098d0  6a02                 PUSH 0x2
100098d2  e879b5ffff           CALL 0x10004e50
100098d7  83c404               ADD ESP,0x4
100098da  c3                   RET
; undefined 5 bytes at 100098db

; ==== FUNCTION __isctype entry=100098e0 sig=int __cdecl __isctype(int _C, int _Type)
100098e0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100098e4  83ec08               SUB ESP,0x8
100098e7  53                   PUSH EBX
100098e8  8d4101               LEA EAX,[ECX + 0x1]
100098eb  3d00010000           CMP EAX,0x100
100098f0  7715                 JA 0x10009907
100098f2  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
100098f8  33c0                 XOR EAX,EAX
100098fa  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
100098fe  23442414             AND EAX,dword ptr [ESP + 0x14]
10009902  5b                   POP EBX
10009903  83c408               ADD ESP,0x8
10009906  c3                   RET
10009907  8ad5                 MOV DL,CH
10009909  33db                 XOR EBX,EBX
1000990b  8ada                 MOV BL,DL
1000990d  a150fa0010           MOV EAX,[0x1000fa50]
10009912  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
10009917  7414                 JZ 0x1000992d
10009919  b802000000           MOV EAX,0x2
1000991e  88542408             MOV byte ptr [ESP + 0x8],DL
10009922  c644240a00           MOV byte ptr [ESP + 0xa],0x0
10009927  884c2409             MOV byte ptr [ESP + 0x9],CL
1000992b  eb0e                 JMP 0x1000993b
1000992d  b801000000           MOV EAX,0x1
10009932  884c2408             MOV byte ptr [ESP + 0x8],CL
10009936  c644240900           MOV byte ptr [ESP + 0x9],0x0
1000993b  8d4c2406             LEA ECX,[ESP + 0x6]
1000993f  6a00                 PUSH 0x0
10009941  6a00                 PUSH 0x0
10009943  51                   PUSH ECX
10009944  50                   PUSH EAX
10009945  8d442418             LEA EAX,[ESP + 0x18]
10009949  50                   PUSH EAX
1000994a  6a01                 PUSH 0x1
1000994c  e8df190000           CALL 0x1000b330
10009951  83c418               ADD ESP,0x18
10009954  85c0                 TEST EAX,EAX
10009956  7507                 JNZ 0x1000995f
10009958  33c0                 XOR EAX,EAX
1000995a  5b                   POP EBX
1000995b  83c408               ADD ESP,0x8
1000995e  c3                   RET
1000995f  8b442406             MOV EAX,dword ptr [ESP + 0x6]
10009963  25ffff0000           AND EAX,0xffff
10009968  23442414             AND EAX,dword ptr [ESP + 0x14]
1000996c  5b                   POP EBX
1000996d  83c408               ADD ESP,0x8
10009970  c3                   RET
; undefined 15 bytes at 10009971

; ==== FUNCTION FID_conflict:_tolower entry=10009980 sig=int __cdecl FID_conflict:_tolower(int _C)
10009980  83ec08               SUB ESP,0x8
10009983  833d18fa001000       CMP dword ptr [0x1000fa18],0x0
1000998a  53                   PUSH EBX
1000998b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000998f  7514                 JNZ 0x100099a5
10009991  83fb41               CMP EBX,0x41
10009994  7c08                 JL 0x1000999e
10009996  83fb5a               CMP EBX,0x5a
10009999  7f03                 JG 0x1000999e
1000999b  83c320               ADD EBX,0x20
1000999e  8bc3                 MOV EAX,EBX
100099a0  5b                   POP EBX
100099a1  83c408               ADD ESP,0x8
100099a4  c3                   RET
100099a5  81fb00010000         CMP EBX,0x100
100099ab  7d30                 JGE 0x100099dd
100099ad  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
100099b4  7e0d                 JLE 0x100099c3
100099b6  6a01                 PUSH 0x1
100099b8  53                   PUSH EBX
100099b9  e822ffffff           CALL 0x100098e0
100099be  83c408               ADD ESP,0x8
100099c1  eb0f                 JMP 0x100099d2
100099c3  8b0d50fa0010         MOV ECX,dword ptr [0x1000fa50]
100099c9  33c0                 XOR EAX,EAX
100099cb  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
100099cf  83e001               AND EAX,0x1
100099d2  85c0                 TEST EAX,EAX
100099d4  7507                 JNZ 0x100099dd
100099d6  8bc3                 MOV EAX,EBX
100099d8  5b                   POP EBX
100099d9  83c408               ADD ESP,0x8
100099dc  c3                   RET
100099dd  8acf                 MOV CL,BH
100099df  33d2                 XOR EDX,EDX
100099e1  8ad1                 MOV DL,CL
100099e3  a150fa0010           MOV EAX,[0x1000fa50]
100099e8  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
100099ed  7414                 JZ 0x10009a03
100099ef  b802000000           MOV EAX,0x2
100099f4  884c2408             MOV byte ptr [ESP + 0x8],CL
100099f8  c644240a00           MOV byte ptr [ESP + 0xa],0x0
100099fd  885c2409             MOV byte ptr [ESP + 0x9],BL
10009a01  eb0e                 JMP 0x10009a11
10009a03  b801000000           MOV EAX,0x1
10009a08  885c2408             MOV byte ptr [ESP + 0x8],BL
10009a0c  c644240900           MOV byte ptr [ESP + 0x9],0x0
10009a11  8d4c2404             LEA ECX,[ESP + 0x4]
10009a15  6a00                 PUSH 0x0
10009a17  6a03                 PUSH 0x3
10009a19  8b1518fa0010         MOV EDX,dword ptr [0x1000fa18]
10009a1f  51                   PUSH ECX
10009a20  50                   PUSH EAX
10009a21  8d442418             LEA EAX,[ESP + 0x18]
10009a25  50                   PUSH EAX
10009a26  6800010000           PUSH 0x100
10009a2b  52                   PUSH EDX
10009a2c  e82f1a0000           CALL 0x1000b460
10009a31  83c41c               ADD ESP,0x1c
10009a34  85c0                 TEST EAX,EAX
10009a36  7507                 JNZ 0x10009a3f
10009a38  8bc3                 MOV EAX,EBX
10009a3a  5b                   POP EBX
10009a3b  83c408               ADD ESP,0x8
10009a3e  c3                   RET
10009a3f  83f801               CMP EAX,0x1
10009a42  750b                 JNZ 0x10009a4f
10009a44  33c0                 XOR EAX,EAX
10009a46  8a442404             MOV AL,byte ptr [ESP + 0x4]
10009a4a  5b                   POP EBX
10009a4b  83c408               ADD ESP,0x8
10009a4e  c3                   RET
10009a4f  33c0                 XOR EAX,EAX
10009a51  33c9                 XOR ECX,ECX
10009a53  8a442405             MOV AL,byte ptr [ESP + 0x5]
10009a57  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
10009a5b  c1e008               SHL EAX,0x8
10009a5e  5b                   POP EBX
10009a5f  0bc1                 OR EAX,ECX
10009a61  83c408               ADD ESP,0x8
10009a64  c3                   RET
; undefined 11 bytes at 10009a65

; ==== FUNCTION __ZeroTail entry=10009a70 sig=undefined4 __cdecl __ZeroTail(int param_1, int param_2)
10009a70  53                   PUSH EBX
10009a71  56                   PUSH ESI
10009a72  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10009a76  57                   PUSH EDI
10009a77  8bc6                 MOV EAX,ESI
10009a79  bbffffffff           MOV EBX,0xffffffff
10009a7e  99                   CDQ
10009a7f  83e21f               AND EDX,0x1f
10009a82  b11f                 MOV CL,0x1f
10009a84  03c2                 ADD EAX,EDX
10009a86  c1f805               SAR EAX,0x5
10009a89  8bf8                 MOV EDI,EAX
10009a8b  8bc6                 MOV EAX,ESI
10009a8d  99                   CDQ
10009a8e  33c2                 XOR EAX,EDX
10009a90  2bc2                 SUB EAX,EDX
10009a92  83e01f               AND EAX,0x1f
10009a95  33c2                 XOR EAX,EDX
10009a97  2bc2                 SUB EAX,EDX
10009a99  2ac8                 SUB CL,AL
10009a9b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009a9f  d3e3                 SHL EBX,CL
10009aa1  f7d3                 NOT EBX
10009aa3  851cb8               TEST dword ptr [EAX + EDI*0x4],EBX
10009aa6  7406                 JZ 0x10009aae
10009aa8  33c0                 XOR EAX,EAX
10009aaa  5f                   POP EDI
10009aab  5e                   POP ESI
10009aac  5b                   POP EBX
10009aad  c3                   RET
10009aae  47                   INC EDI
10009aaf  83ff03               CMP EDI,0x3
10009ab2  7d11                 JGE 0x10009ac5
10009ab4  8d04b8               LEA EAX,[EAX + EDI*0x4]
10009ab7  833800               CMP dword ptr [EAX],0x0
10009aba  7512                 JNZ 0x10009ace
10009abc  83c004               ADD EAX,0x4
10009abf  47                   INC EDI
10009ac0  83ff03               CMP EDI,0x3
10009ac3  7cf2                 JL 0x10009ab7
10009ac5  b801000000           MOV EAX,0x1
10009aca  5f                   POP EDI
10009acb  5e                   POP ESI
10009acc  5b                   POP EBX
10009acd  c3                   RET
10009ace  33c0                 XOR EAX,EAX
10009ad0  5f                   POP EDI
10009ad1  5e                   POP ESI
10009ad2  5b                   POP EBX
10009ad3  c3                   RET
; undefined 12 bytes at 10009ad4

; ==== FUNCTION __IncMan entry=10009ae0 sig=undefined __cdecl __IncMan(int param_1, int param_2)
10009ae0  53                   PUSH EBX
10009ae1  56                   PUSH ESI
10009ae2  57                   PUSH EDI
10009ae3  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10009ae7  bb01000000           MOV EBX,0x1
10009aec  8bc7                 MOV EAX,EDI
10009aee  b11f                 MOV CL,0x1f
10009af0  99                   CDQ
10009af1  83e21f               AND EDX,0x1f
10009af4  03c2                 ADD EAX,EDX
10009af6  c1f805               SAR EAX,0x5
10009af9  8bf0                 MOV ESI,EAX
10009afb  8bc7                 MOV EAX,EDI
10009afd  99                   CDQ
10009afe  33c2                 XOR EAX,EDX
10009b00  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10009b04  2bc2                 SUB EAX,EDX
10009b06  83e01f               AND EAX,0x1f
10009b09  33c2                 XOR EAX,EDX
10009b0b  2bc2                 SUB EAX,EDX
10009b0d  2ac8                 SUB CL,AL
10009b0f  8d04b7               LEA EAX,[EDI + ESI*0x4]
10009b12  d3e3                 SHL EBX,CL
10009b14  50                   PUSH EAX
10009b15  8b08                 MOV ECX,dword ptr [EAX]
10009b17  53                   PUSH EBX
10009b18  51                   PUSH ECX
10009b19  e8a21b0000           CALL 0x1000b6c0
10009b1e  83c40c               ADD ESP,0xc
10009b21  4e                   DEC ESI
10009b22  781b                 JS 0x10009b3f
10009b24  8d3cb7               LEA EDI,[EDI + ESI*0x4]
10009b27  85c0                 TEST EAX,EAX
10009b29  7414                 JZ 0x10009b3f
10009b2b  57                   PUSH EDI
10009b2c  8b07                 MOV EAX,dword ptr [EDI]
10009b2e  6a01                 PUSH 0x1
10009b30  83ef04               SUB EDI,0x4
10009b33  50                   PUSH EAX
10009b34  e8871b0000           CALL 0x1000b6c0
10009b39  83c40c               ADD ESP,0xc
10009b3c  4e                   DEC ESI
10009b3d  79e8                 JNS 0x10009b27
10009b3f  5f                   POP EDI
10009b40  5e                   POP ESI
10009b41  5b                   POP EBX
10009b42  c3                   RET
; undefined 13 bytes at 10009b43

; ==== FUNCTION __RoundMan entry=10009b50 sig=undefined4 __cdecl __RoundMan(int param_1, int param_2)
10009b50  83ec08               SUB ESP,0x8
10009b53  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10009b5b  53                   PUSH EBX
10009b5c  56                   PUSH ESI
10009b5d  57                   PUSH EDI
10009b5e  55                   PUSH EBP
10009b5f  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10009b63  8d7d00               LEA EDI,[EBP]
10009b66  4d                   DEC EBP
10009b67  8bc7                 MOV EAX,EDI
10009b69  99                   CDQ
10009b6a  83e21f               AND EDX,0x1f
10009b6d  bb1f000000           MOV EBX,0x1f
10009b72  03c2                 ADD EAX,EDX
10009b74  c1f805               SAR EAX,0x5
10009b77  8bf0                 MOV ESI,EAX
10009b79  8bc7                 MOV EAX,EDI
10009b7b  99                   CDQ
10009b7c  33c2                 XOR EAX,EDX
10009b7e  2bc2                 SUB EAX,EDX
10009b80  23c3                 AND EAX,EBX
10009b82  33c2                 XOR EAX,EDX
10009b84  2bc2                 SUB EAX,EDX
10009b86  2bd8                 SUB EBX,EAX
10009b88  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009b8c  8d0cb0               LEA ECX,[EAX + ESI*0x4]
10009b8f  b801000000           MOV EAX,0x1
10009b94  894c2410             MOV dword ptr [ESP + 0x10],ECX
10009b98  8acb                 MOV CL,BL
10009b9a  d3e0                 SHL EAX,CL
10009b9c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10009ba0  8501                 TEST dword ptr [ECX],EAX
10009ba2  7425                 JZ 0x10009bc9
10009ba4  47                   INC EDI
10009ba5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009ba9  57                   PUSH EDI
10009baa  50                   PUSH EAX
10009bab  e8c0feffff           CALL 0x10009a70
10009bb0  83c408               ADD ESP,0x8
10009bb3  85c0                 TEST EAX,EAX
10009bb5  7512                 JNZ 0x10009bc9
10009bb7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009bbb  55                   PUSH EBP
10009bbc  50                   PUSH EAX
10009bbd  e81effffff           CALL 0x10009ae0
10009bc2  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10009bc6  83c408               ADD ESP,0x8
10009bc9  b8ffffffff           MOV EAX,0xffffffff
10009bce  8acb                 MOV CL,BL
10009bd0  d3e0                 SHL EAX,CL
10009bd2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10009bd6  46                   INC ESI
10009bd7  2101                 AND dword ptr [ECX],EAX
10009bd9  83fe03               CMP ESI,0x3
10009bdc  7d12                 JGE 0x10009bf0
10009bde  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009be2  b903000000           MOV ECX,0x3
10009be7  2bce                 SUB ECX,ESI
10009be9  8d3cb0               LEA EDI,[EAX + ESI*0x4]
10009bec  33c0                 XOR EAX,EAX
10009bee  f3ab                 STOSD.REP ES:EDI
10009bf0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10009bf4  5d                   POP EBP
10009bf5  5f                   POP EDI
10009bf6  5e                   POP ESI
10009bf7  5b                   POP EBX
10009bf8  83c408               ADD ESP,0x8
10009bfb  c3                   RET
; undefined 4 bytes at 10009bfc

; ==== FUNCTION __CopyMan entry=10009c00 sig=undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
10009c00  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009c04  56                   PUSH ESI
10009c05  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009c09  ba03000000           MOV EDX,0x3
10009c0e  8b30                 MOV ESI,dword ptr [EAX]
10009c10  83c004               ADD EAX,0x4
10009c13  8931                 MOV dword ptr [ECX],ESI
10009c15  83c104               ADD ECX,0x4
10009c18  4a                   DEC EDX
10009c19  75f3                 JNZ 0x10009c0e
10009c1b  5e                   POP ESI
10009c1c  c3                   RET
; undefined 3 bytes at 10009c1d

; ==== FUNCTION __FillZeroMan entry=10009c20 sig=undefined __cdecl __FillZeroMan(undefined4 * param_1)
10009c20  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009c24  33c0                 XOR EAX,EAX
10009c26  8901                 MOV dword ptr [ECX],EAX
10009c28  894104               MOV dword ptr [ECX + 0x4],EAX
10009c2b  894108               MOV dword ptr [ECX + 0x8],EAX
10009c2e  c3                   RET
; undefined 1 bytes at 10009c2f

; ==== FUNCTION __IsZeroMan entry=10009c30 sig=undefined4 __cdecl __IsZeroMan(int * param_1)
10009c30  33c0                 XOR EAX,EAX
10009c32  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009c36  833900               CMP dword ptr [ECX],0x0
10009c39  750f                 JNZ 0x10009c4a
10009c3b  83c104               ADD ECX,0x4
10009c3e  40                   INC EAX
10009c3f  83f803               CMP EAX,0x3
10009c42  7cf2                 JL 0x10009c36
10009c44  b801000000           MOV EAX,0x1
10009c49  c3                   RET
10009c4a  33c0                 XOR EAX,EAX
10009c4c  c3                   RET
; undefined 3 bytes at 10009c4d

; ==== FUNCTION __ShrMan entry=10009c50 sig=undefined __cdecl __ShrMan(uint * param_1, int param_2)
10009c50  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009c54  83ec10               SUB ESP,0x10
10009c57  8bc1                 MOV EAX,ECX
10009c59  53                   PUSH EBX
10009c5a  99                   CDQ
10009c5b  56                   PUSH ESI
10009c5c  83e21f               AND EDX,0x1f
10009c5f  57                   PUSH EDI
10009c60  03c2                 ADD EAX,EDX
10009c62  55                   PUSH EBP
10009c63  c1f805               SAR EAX,0x5
10009c66  89442410             MOV dword ptr [ESP + 0x10],EAX
10009c6a  8bc1                 MOV EAX,ECX
10009c6c  99                   CDQ
10009c6d  33c2                 XOR EAX,EDX
10009c6f  2bc2                 SUB EAX,EDX
10009c71  83e01f               AND EAX,0x1f
10009c74  33c2                 XOR EAX,EDX
10009c76  2bc2                 SUB EAX,EDX
10009c78  baffffffff           MOV EDX,0xffffffff
10009c7d  8ac8                 MOV CL,AL
10009c7f  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10009c83  d3e2                 SHL EDX,CL
10009c85  8bde                 MOV EBX,ESI
10009c87  b120                 MOV CL,0x20
10009c89  2ac8                 SUB CL,AL
10009c8b  bd03000000           MOV EBP,0x3
10009c90  f7d2                 NOT EDX
10009c92  89542414             MOV dword ptr [ESP + 0x14],EDX
10009c96  884c241c             MOV byte ptr [ESP + 0x1c],CL
10009c9a  33d2                 XOR EDX,EDX
10009c9c  8b3b                 MOV EDI,dword ptr [EBX]
10009c9e  83c304               ADD EBX,0x4
10009ca1  8bcf                 MOV ECX,EDI
10009ca3  234c2414             AND ECX,dword ptr [ESP + 0x14]
10009ca7  894c2418             MOV dword ptr [ESP + 0x18],ECX
10009cab  8ac8                 MOV CL,AL
10009cad  d3ef                 SHR EDI,CL
10009caf  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
10009cb3  897bfc               MOV dword ptr [EBX + -0x4],EDI
10009cb6  0bfa                 OR EDI,EDX
10009cb8  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10009cbc  d3e2                 SHL EDX,CL
10009cbe  4d                   DEC EBP
10009cbf  897bfc               MOV dword ptr [EBX + -0x4],EDI
10009cc2  75d8                 JNZ 0x10009c9c
10009cc4  b902000000           MOV ECX,0x2
10009cc9  8bd6                 MOV EDX,ESI
10009ccb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009ccf  83c608               ADD ESI,0x8
10009cd2  c1e002               SHL EAX,0x2
10009cd5  2bd0                 SUB EDX,EAX
10009cd7  83c208               ADD EDX,0x8
10009cda  394c2410             CMP dword ptr [ESP + 0x10],ECX
10009cde  7f06                 JG 0x10009ce6
10009ce0  8b02                 MOV EAX,dword ptr [EDX]
10009ce2  8906                 MOV dword ptr [ESI],EAX
10009ce4  eb06                 JMP 0x10009cec
10009ce6  c70600000000         MOV dword ptr [ESI],0x0
10009cec  83ea04               SUB EDX,0x4
10009cef  83ee04               SUB ESI,0x4
10009cf2  49                   DEC ECX
10009cf3  79e5                 JNS 0x10009cda
10009cf5  5d                   POP EBP
10009cf6  5f                   POP EDI
10009cf7  5e                   POP ESI
10009cf8  5b                   POP EBX
10009cf9  83c410               ADD ESP,0x10
10009cfc  c3                   RET
; undefined 3 bytes at 10009cfd

; ==== FUNCTION __ld12cvt entry=10009d00 sig=undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
10009d00  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009d04  83ec18               SUB ESP,0x18
10009d07  668b410a             MOV AX,word ptr [ECX + 0xa]
10009d0b  53                   PUSH EBX
10009d0c  56                   PUSH ESI
10009d0d  33db                 XOR EBX,EBX
10009d0f  668bd8               MOV BX,AX
10009d12  57                   PUSH EDI
10009d13  55                   PUSH EBP
10009d14  81e3ff7f0000         AND EBX,0x7fff
10009d1a  81ebff3f0000         SUB EBX,0x3fff
10009d20  33f6                 XOR ESI,ESI
10009d22  668bf0               MOV SI,AX
10009d25  8b5102               MOV EDX,dword ptr [ECX + 0x2]
10009d28  81e600800000         AND ESI,0x8000
10009d2e  8b4106               MOV EAX,dword ptr [ECX + 0x6]
10009d31  89442410             MOV dword ptr [ESP + 0x10],EAX
10009d35  89542414             MOV dword ptr [ESP + 0x14],EDX
10009d39  33c0                 XOR EAX,EAX
10009d3b  668b01               MOV AX,word ptr [ECX]
10009d3e  c1e010               SHL EAX,0x10
10009d41  81fb01c0ffff         CMP EBX,0xffffc001
10009d47  89442418             MOV dword ptr [ESP + 0x18],EAX
10009d4b  7539                 JNZ 0x10009d86
10009d4d  33db                 XOR EBX,EBX
10009d4f  8d442410             LEA EAX,[ESP + 0x10]
10009d53  50                   PUSH EAX
10009d54  e8d7feffff           CALL 0x10009c30
10009d59  83c404               ADD ESP,0x4
10009d5c  85c0                 TEST EAX,EAX
10009d5e  740b                 JZ 0x10009d6b
10009d60  33c0                 XOR EAX,EAX
10009d62  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10009d66  e912010000           JMP 0x10009e7d
10009d6b  8d442410             LEA EAX,[ESP + 0x10]
10009d6f  50                   PUSH EAX
10009d70  e8abfeffff           CALL 0x10009c20
10009d75  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10009d79  83c404               ADD ESP,0x4
10009d7c  b802000000           MOV EAX,0x2
10009d81  e9f7000000           JMP 0x10009e7d
10009d86  8d442410             LEA EAX,[ESP + 0x10]
10009d8a  8d4c241c             LEA ECX,[ESP + 0x1c]
10009d8e  50                   PUSH EAX
10009d8f  51                   PUSH ECX
10009d90  e86bfeffff           CALL 0x10009c00
10009d95  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10009d99  8d442418             LEA EAX,[ESP + 0x18]
10009d9d  83c408               ADD ESP,0x8
10009da0  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
10009da3  51                   PUSH ECX
10009da4  50                   PUSH EAX
10009da5  e8a6fdffff           CALL 0x10009b50
10009daa  83c408               ADD ESP,0x8
10009dad  85c0                 TEST EAX,EAX
10009daf  7401                 JZ 0x10009db2
10009db1  43                   INC EBX
10009db2  8b6f04               MOV EBP,dword ptr [EDI + 0x4]
10009db5  8bc5                 MOV EAX,EBP
10009db7  2b4708               SUB EAX,dword ptr [EDI + 0x8]
10009dba  3bc3                 CMP EAX,EBX
10009dbc  7e19                 JLE 0x10009dd7
10009dbe  8d442410             LEA EAX,[ESP + 0x10]
10009dc2  33db                 XOR EBX,EBX
10009dc4  50                   PUSH EAX
10009dc5  e856feffff           CALL 0x10009c20
10009dca  83c404               ADD ESP,0x4
10009dcd  b802000000           MOV EAX,0x2
10009dd2  e9a6000000           JMP 0x10009e7d
10009dd7  3bdd                 CMP EBX,EBP
10009dd9  7f4e                 JG 0x10009e29
10009ddb  2beb                 SUB EBP,EBX
10009ddd  8d44241c             LEA EAX,[ESP + 0x1c]
10009de1  8d4c2410             LEA ECX,[ESP + 0x10]
10009de5  50                   PUSH EAX
10009de6  51                   PUSH ECX
10009de7  e814feffff           CALL 0x10009c00
10009dec  8d4c2418             LEA ECX,[ESP + 0x18]
10009df0  83c408               ADD ESP,0x8
10009df3  55                   PUSH EBP
10009df4  51                   PUSH ECX
10009df5  e856feffff           CALL 0x10009c50
10009dfa  8d542418             LEA EDX,[ESP + 0x18]
10009dfe  83c408               ADD ESP,0x8
10009e01  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
10009e04  51                   PUSH ECX
10009e05  52                   PUSH EDX
10009e06  e845fdffff           CALL 0x10009b50
10009e0b  8d4c2418             LEA ECX,[ESP + 0x18]
10009e0f  83c408               ADD ESP,0x8
10009e12  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10009e15  33db                 XOR EBX,EBX
10009e17  40                   INC EAX
10009e18  50                   PUSH EAX
10009e19  51                   PUSH ECX
10009e1a  e831feffff           CALL 0x10009c50
10009e1f  83c408               ADD ESP,0x8
10009e22  b802000000           MOV EAX,0x2
10009e27  eb54                 JMP 0x10009e7d
10009e29  391f                 CMP dword ptr [EDI],EBX
10009e2b  7f32                 JG 0x10009e5f
10009e2d  8d442410             LEA EAX,[ESP + 0x10]
10009e31  50                   PUSH EAX
10009e32  e8e9fdffff           CALL 0x10009c20
10009e37  8d4c2414             LEA ECX,[ESP + 0x14]
10009e3b  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10009e3e  814c241400000080     OR dword ptr [ESP + 0x14],0x80000000
10009e46  83c404               ADD ESP,0x4
10009e49  50                   PUSH EAX
10009e4a  51                   PUSH ECX
10009e4b  e800feffff           CALL 0x10009c50
10009e50  83c408               ADD ESP,0x8
10009e53  8b5f14               MOV EBX,dword ptr [EDI + 0x14]
10009e56  031f                 ADD EBX,dword ptr [EDI]
10009e58  b801000000           MOV EAX,0x1
10009e5d  eb1e                 JMP 0x10009e7d
10009e5f  035f14               ADD EBX,dword ptr [EDI + 0x14]
10009e62  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
10009e65  8d442410             LEA EAX,[ESP + 0x10]
10009e69  51                   PUSH ECX
10009e6a  81642414ffffff7f     AND dword ptr [ESP + 0x14],0x7fffffff
10009e72  50                   PUSH EAX
10009e73  e8d8fdffff           CALL 0x10009c50
10009e78  83c408               ADD ESP,0x8
10009e7b  33c0                 XOR EAX,EAX
10009e7d  b11f                 MOV CL,0x1f
10009e7f  2a4f0c               SUB CL,byte ptr [EDI + 0xc]
10009e82  d3e3                 SHL EBX,CL
10009e84  b900000000           MOV ECX,0x0
10009e89  83fe01               CMP ESI,0x1
10009e8c  83d1ff               ADC ECX,-0x1
10009e8f  81e100000080         AND ECX,0x80000000
10009e95  0bd9                 OR EBX,ECX
10009e97  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10009e9a  0b5c2410             OR EBX,dword ptr [ESP + 0x10]
10009e9e  83f940               CMP ECX,0x40
10009ea1  7515                 JNZ 0x10009eb8
10009ea3  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10009ea7  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009eab  5d                   POP EBP
10009eac  5f                   POP EDI
10009ead  5e                   POP ESI
10009eae  895a04               MOV dword ptr [EDX + 0x4],EBX
10009eb1  5b                   POP EBX
10009eb2  890a                 MOV dword ptr [EDX],ECX
10009eb4  83c418               ADD ESP,0x18
10009eb7  c3                   RET
10009eb8  83f920               CMP ECX,0x20
10009ebb  7506                 JNZ 0x10009ec3
10009ebd  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10009ec1  891a                 MOV dword ptr [EDX],EBX
10009ec3  5d                   POP EBP
10009ec4  5f                   POP EDI
10009ec5  5e                   POP ESI
10009ec6  5b                   POP EBX
10009ec7  83c418               ADD ESP,0x18
10009eca  c3                   RET
; undefined 5 bytes at 10009ecb

; ==== FUNCTION FID_conflict:__ld12tod entry=10009ed0 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
10009ed0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009ed4  6860fc0010           PUSH 0x1000fc60
10009ed9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009edd  50                   PUSH EAX
10009ede  51                   PUSH ECX
10009edf  e81cfeffff           CALL 0x10009d00
10009ee4  83c40c               ADD ESP,0xc
10009ee7  c3                   RET
; undefined 8 bytes at 10009ee8

; ==== FUNCTION FID_conflict:__ld12tod entry=10009ef0 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
10009ef0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009ef4  6878fc0010           PUSH 0x1000fc78
10009ef9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009efd  50                   PUSH EAX
10009efe  51                   PUSH ECX
10009eff  e8fcfdffff           CALL 0x10009d00
10009f04  83c40c               ADD ESP,0xc
10009f07  c3                   RET
; undefined 8 bytes at 10009f08

; ==== FUNCTION FID_conflict:__atodbl entry=10009f10 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
10009f10  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009f14  83ec10               SUB ESP,0x10
10009f17  8d4c2400             LEA ECX,[ESP]
10009f1b  6a00                 PUSH 0x0
10009f1d  8d542408             LEA EDX,[ESP + 0x8]
10009f21  6a00                 PUSH 0x0
10009f23  6a00                 PUSH 0x0
10009f25  6a00                 PUSH 0x0
10009f27  50                   PUSH EAX
10009f28  51                   PUSH ECX
10009f29  52                   PUSH EDX
10009f2a  e8a1190000           CALL 0x1000b8d0
10009f2f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009f33  8d542420             LEA EDX,[ESP + 0x20]
10009f37  83c41c               ADD ESP,0x1c
10009f3a  51                   PUSH ECX
10009f3b  52                   PUSH EDX
10009f3c  e88fffffff           CALL 0x10009ed0
10009f41  83c418               ADD ESP,0x18
10009f44  c3                   RET
; undefined 11 bytes at 10009f45

; ==== FUNCTION FID_conflict:__atodbl entry=10009f50 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
10009f50  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009f54  83ec10               SUB ESP,0x10
10009f57  8d4c2400             LEA ECX,[ESP]
10009f5b  6a00                 PUSH 0x0
10009f5d  8d542408             LEA EDX,[ESP + 0x8]
10009f61  6a00                 PUSH 0x0
10009f63  6a00                 PUSH 0x0
10009f65  6a00                 PUSH 0x0
10009f67  50                   PUSH EAX
10009f68  51                   PUSH ECX
10009f69  52                   PUSH EDX
10009f6a  e861190000           CALL 0x1000b8d0
10009f6f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009f73  8d542420             LEA EDX,[ESP + 0x20]
10009f77  83c41c               ADD ESP,0x1c
10009f7a  51                   PUSH ECX
10009f7b  52                   PUSH EDX
10009f7c  e86fffffff           CALL 0x10009ef0
10009f81  83c418               ADD ESP,0x18
10009f84  c3                   RET
; undefined 11 bytes at 10009f85

; ==== FUNCTION __fptostr entry=10009f90 sig=errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
10009f90  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009f94  53                   PUSH EBX
10009f95  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10009f99  56                   PUSH ESI
10009f9a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009f9e  57                   PUSH EDI
10009f9f  55                   PUSH EBP
10009fa0  8d7a01               LEA EDI,[EDX + 0x1]
10009fa3  8b690c               MOV EBP,dword ptr [ECX + 0xc]
10009fa6  8bf7                 MOV ESI,EDI
10009fa8  c60230               MOV byte ptr [EDX],0x30
10009fab  85c0                 TEST EAX,EAX
10009fad  7e13                 JLE 0x10009fc2
10009faf  8a5d00               MOV BL,byte ptr [EBP]
10009fb2  84db                 TEST BL,BL
10009fb4  7405                 JZ 0x10009fbb
10009fb6  45                   INC EBP
10009fb7  881e                 MOV byte ptr [ESI],BL
10009fb9  eb03                 JMP 0x10009fbe
10009fbb  c60630               MOV byte ptr [ESI],0x30
10009fbe  46                   INC ESI
10009fbf  48                   DEC EAX
10009fc0  75ed                 JNZ 0x10009faf
10009fc2  c60600               MOV byte ptr [ESI],0x0
10009fc5  85c0                 TEST EAX,EAX
10009fc7  7c17                 JL 0x10009fe0
10009fc9  807d0035             CMP byte ptr [EBP],0x35
10009fcd  7c11                 JL 0x10009fe0
10009fcf  4e                   DEC ESI
10009fd0  803e39               CMP byte ptr [ESI],0x39
10009fd3  7509                 JNZ 0x10009fde
10009fd5  c60630               MOV byte ptr [ESI],0x30
10009fd8  4e                   DEC ESI
10009fd9  803e39               CMP byte ptr [ESI],0x39
10009fdc  74f7                 JZ 0x10009fd5
10009fde  fe06                 INC byte ptr [ESI]
10009fe0  803a31               CMP byte ptr [EDX],0x31
10009fe3  7508                 JNZ 0x10009fed
10009fe5  5d                   POP EBP
10009fe6  ff4104               INC dword ptr [ECX + 0x4]
10009fe9  5f                   POP EDI
10009fea  5e                   POP ESI
10009feb  5b                   POP EBX
10009fec  c3                   RET
10009fed  b9ffffffff           MOV ECX,0xffffffff
10009ff2  2bc0                 SUB EAX,EAX
10009ff4  f2ae                 SCASB.REPNE ES:EDI
10009ff6  f7d1                 NOT ECX
10009ff8  2bf9                 SUB EDI,ECX
10009ffa  8bc1                 MOV EAX,ECX
10009ffc  c1e902               SHR ECX,0x2
10009fff  8bf7                 MOV ESI,EDI
1000a001  8bfa                 MOV EDI,EDX
1000a003  f3a5                 MOVSD.REP ES:EDI,ESI
1000a005  8bc8                 MOV ECX,EAX
1000a007  5d                   POP EBP
1000a008  83e103               AND ECX,0x3
1000a00b  f3a4                 MOVSB.REP ES:EDI,ESI
1000a00d  5f                   POP EDI
1000a00e  5e                   POP ESI
1000a00f  5b                   POP EBX
1000a010  c3                   RET
; undefined 15 bytes at 1000a011

; ==== FUNCTION __fltout entry=1000a020 sig=undefined * __stdcall __fltout(void)
1000a020  8d442404             LEA EAX,[ESP + 0x4]
1000a024  83ec0c               SUB ESP,0xc
1000a027  8d4c2400             LEA ECX,[ESP]
1000a02b  50                   PUSH EAX
1000a02c  51                   PUSH ECX
1000a02d  e85e000000           CALL 0x1000a090
1000a032  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a036  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000a03a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a03e  83c408               ADD ESP,0x8
1000a041  6828030110           PUSH 0x10010328
1000a046  6a00                 PUSH 0x0
1000a048  6a11                 PUSH 0x11
1000a04a  51                   PUSH ECX
1000a04b  52                   PUSH EDX
1000a04c  50                   PUSH EAX
1000a04d  e8ce1f0000           CALL 0x1000c020
1000a052  83c418               ADD ESP,0x18
1000a055  a350030110           MOV [0x10010350],EAX
1000a05a  b848030110           MOV EAX,0x10010348
1000a05f  83c40c               ADD ESP,0xc
1000a062  c705540301102c030110 MOV dword ptr [0x10010354],0x1001032c
1000a06c  0fbe0d2a030110       MOVSX ECX,byte ptr [0x1001032a]
1000a073  0fbf1528030110       MOVSX EDX,word ptr [0x10010328]
1000a07a  890d48030110         MOV dword ptr [0x10010348],ECX
1000a080  89154c030110         MOV dword ptr [0x1001034c],EDX
1000a086  c3                   RET
; undefined 9 bytes at 1000a087

; ==== FUNCTION ___dtold entry=1000a090 sig=undefined __cdecl ___dtold(uint * param_1, uint * param_2)
1000a090  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a094  53                   PUSH EBX
1000a095  668b5006             MOV DX,word ptr [EAX + 0x6]
1000a099  56                   PUSH ESI
1000a09a  668bf2               MOV SI,DX
1000a09d  57                   PUSH EDI
1000a09e  6681e6f07f           AND SI,0x7ff0
1000a0a3  55                   PUSH EBP
1000a0a4  66c1ee04             SHR SI,0x4
1000a0a8  bb00000080           MOV EBX,0x80000000
1000a0ad  6681e20080           AND DX,0x8000
1000a0b2  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000a0b5  81e1ffff0f00         AND ECX,0xfffff
1000a0bb  8b28                 MOV EBP,dword ptr [EAX]
1000a0bd  0fb7c6               MOVZX EAX,SI
1000a0c0  85c0                 TEST EAX,EAX
1000a0c2  740e                 JZ 0x1000a0d2
1000a0c4  3dff070000           CMP EAX,0x7ff
1000a0c9  742c                 JZ 0x1000a0f7
1000a0cb  6681c6003c           ADD SI,0x3c00
1000a0d0  eb29                 JMP 0x1000a0fb
1000a0d2  33c0                 XOR EAX,EAX
1000a0d4  85c9                 TEST ECX,ECX
1000a0d6  7516                 JNZ 0x1000a0ee
1000a0d8  85ed                 TEST EBP,EBP
1000a0da  7512                 JNZ 0x1000a0ee
1000a0dc  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000a0e0  5d                   POP EBP
1000a0e1  66894708             MOV word ptr [EDI + 0x8],AX
1000a0e5  894704               MOV dword ptr [EDI + 0x4],EAX
1000a0e8  8907                 MOV dword ptr [EDI],EAX
1000a0ea  5f                   POP EDI
1000a0eb  5e                   POP ESI
1000a0ec  5b                   POP EBX
1000a0ed  c3                   RET
1000a0ee  6681c6013c           ADD SI,0x3c01
1000a0f3  33db                 XOR EBX,EBX
1000a0f5  eb04                 JMP 0x1000a0fb
1000a0f7  66beff7f             MOV SI,0x7fff
1000a0fb  c1e10b               SHL ECX,0xb
1000a0fe  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000a102  8bc5                 MOV EAX,EBP
1000a104  c1e815               SHR EAX,0x15
1000a107  c1e50b               SHL EBP,0xb
1000a10a  0bc8                 OR ECX,EAX
1000a10c  0bcb                 OR ECX,EBX
1000a10e  892f                 MOV dword ptr [EDI],EBP
1000a110  f7c100000080         TEST ECX,0x80000000
1000a116  894f04               MOV dword ptr [EDI + 0x4],ECX
1000a119  7525                 JNZ 0x1000a140
1000a11b  664e                 DEC SI
1000a11d  8b07                 MOV EAX,dword ptr [EDI]
1000a11f  8bd8                 MOV EBX,EAX
1000a121  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000a124  81e300000080         AND EBX,0x80000000
1000a12a  03c9                 ADD ECX,ECX
1000a12c  c1eb1f               SHR EBX,0x1f
1000a12f  03c0                 ADD EAX,EAX
1000a131  0bd9                 OR EBX,ECX
1000a133  8907                 MOV dword ptr [EDI],EAX
1000a135  f7c300000080         TEST EBX,0x80000000
1000a13b  895f04               MOV dword ptr [EDI + 0x4],EBX
1000a13e  74db                 JZ 0x1000a11b
1000a140  660bf2               OR SI,DX
1000a143  5d                   POP EBP
1000a144  66897708             MOV word ptr [EDI + 0x8],SI
1000a148  5f                   POP EDI
1000a149  5e                   POP ESI
1000a14a  5b                   POP EBX
1000a14b  c3                   RET
; undefined 4 bytes at 1000a14c

; ==== FUNCTION __isatty entry=1000a150 sig=int __cdecl __isatty(int _FileHandle)
1000a150  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000a154  3b1560040110         CMP EDX,dword ptr [0x10010460]
1000a15a  7203                 JC 0x1000a15f
1000a15c  33c0                 XOR EAX,EAX
1000a15e  c3                   RET
1000a15f  8bc2                 MOV EAX,EDX
1000a161  83e21f               AND EDX,0x1f
1000a164  83e0e7               AND EAX,0xffffffe7
1000a167  c1f803               SAR EAX,0x3
1000a16a  8b8860030110         MOV ECX,dword ptr [EAX + 0x10010360]
1000a170  33c0                 XOR EAX,EAX
1000a172  8a44d104             MOV AL,byte ptr [ECX + EDX*0x8 + 0x4]
1000a176  83e040               AND EAX,0x40
1000a179  c3                   RET
; undefined 6 bytes at 1000a17a

; ==== FUNCTION _wctomb entry=1000a180 sig=int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
1000a180  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000a184  83ec04               SUB ESP,0x4
1000a187  85c9                 TEST ECX,ECX
1000a189  7506                 JNZ 0x1000a191
1000a18b  33c0                 XOR EAX,EAX
1000a18d  83c404               ADD ESP,0x4
1000a190  c3                   RET
1000a191  833d18fa001000       CMP dword ptr [0x1000fa18],0x0
1000a198  752b                 JNZ 0x1000a1c5
1000a19a  66817c240cff00       CMP word ptr [ESP + 0xc],0xff
1000a1a1  7613                 JBE 0x1000a1b6
1000a1a3  b8ffffffff           MOV EAX,0xffffffff
1000a1a8  83c404               ADD ESP,0x4
1000a1ab  c7050cf400102a000000 MOV dword ptr [0x1000f40c],0x2a
1000a1b5  c3                   RET
1000a1b6  8a44240c             MOV AL,byte ptr [ESP + 0xc]
1000a1ba  8801                 MOV byte ptr [ECX],AL
1000a1bc  b801000000           MOV EAX,0x1
1000a1c1  83c404               ADD ESP,0x4
1000a1c4  c3                   RET
1000a1c5  8d442400             LEA EAX,[ESP]
1000a1c9  8b1540fa0010         MOV EDX,dword ptr [0x1000fa40]
1000a1cf  c744240000000000     MOV dword ptr [ESP],0x0
1000a1d7  50                   PUSH EAX
1000a1d8  6a00                 PUSH 0x0
1000a1da  52                   PUSH EDX
1000a1db  a128fa0010           MOV EAX,[0x1000fa28]
1000a1e0  51                   PUSH ECX
1000a1e1  6a01                 PUSH 0x1
1000a1e3  8d4c2420             LEA ECX,[ESP + 0x20]
1000a1e7  51                   PUSH ECX
1000a1e8  6820020000           PUSH 0x220
1000a1ed  50                   PUSH EAX
1000a1ee  ff1570210110         CALL dword ptr [0x10012170]
1000a1f4  85c0                 TEST EAX,EAX
1000a1f6  7407                 JZ 0x1000a1ff
1000a1f8  837c240000           CMP dword ptr [ESP],0x0
1000a1fd  740f                 JZ 0x1000a20e
1000a1ff  c7050cf400102a000000 MOV dword ptr [0x1000f40c],0x2a
1000a209  b8ffffffff           MOV EAX,0xffffffff
1000a20e  83c404               ADD ESP,0x4
1000a211  c3                   RET
; undefined 14 bytes at 1000a212

; ==== FUNCTION __aulldiv entry=1000a220 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
1000a220  53                   PUSH EBX
1000a221  56                   PUSH ESI
1000a222  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a226  0bc0                 OR EAX,EAX
1000a228  7518                 JNZ 0x1000a242
1000a22a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000a22e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a232  33d2                 XOR EDX,EDX
1000a234  f7f1                 DIV ECX
1000a236  8bd8                 MOV EBX,EAX
1000a238  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a23c  f7f1                 DIV ECX
1000a23e  8bd3                 MOV EDX,EBX
1000a240  eb41                 JMP 0x1000a283
1000a242  8bc8                 MOV ECX,EAX
1000a244  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000a248  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000a24c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a250  d1e9                 SHR ECX,0x1
1000a252  d1db                 RCR EBX,0x1
1000a254  d1ea                 SHR EDX,0x1
1000a256  d1d8                 RCR EAX,0x1
1000a258  0bc9                 OR ECX,ECX
1000a25a  75f4                 JNZ 0x1000a250
1000a25c  f7f3                 DIV EBX
1000a25e  8bf0                 MOV ESI,EAX
1000a260  f7642418             MUL dword ptr [ESP + 0x18]
1000a264  8bc8                 MOV ECX,EAX
1000a266  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a26a  f7e6                 MUL ESI
1000a26c  03d1                 ADD EDX,ECX
1000a26e  720e                 JC 0x1000a27e
1000a270  3b542410             CMP EDX,dword ptr [ESP + 0x10]
1000a274  7708                 JA 0x1000a27e
1000a276  7207                 JC 0x1000a27f
1000a278  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
1000a27c  7601                 JBE 0x1000a27f
1000a27e  4e                   DEC ESI
1000a27f  33d2                 XOR EDX,EDX
1000a281  8bc6                 MOV EAX,ESI
1000a283  5e                   POP ESI
1000a284  5b                   POP EBX
1000a285  c21000               RET 0x10
; undefined 8 bytes at 1000a288

; ==== FUNCTION __aullrem entry=1000a290 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
1000a290  53                   PUSH EBX
1000a291  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a295  0bc0                 OR EAX,EAX
1000a297  7518                 JNZ 0x1000a2b1
1000a299  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a29d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000a2a1  33d2                 XOR EDX,EDX
1000a2a3  f7f1                 DIV ECX
1000a2a5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a2a9  f7f1                 DIV ECX
1000a2ab  8bc2                 MOV EAX,EDX
1000a2ad  33d2                 XOR EDX,EDX
1000a2af  eb50                 JMP 0x1000a301
1000a2b1  8bc8                 MOV ECX,EAX
1000a2b3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000a2b7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000a2bb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a2bf  d1e9                 SHR ECX,0x1
1000a2c1  d1db                 RCR EBX,0x1
1000a2c3  d1ea                 SHR EDX,0x1
1000a2c5  d1d8                 RCR EAX,0x1
1000a2c7  0bc9                 OR ECX,ECX
1000a2c9  75f4                 JNZ 0x1000a2bf
1000a2cb  f7f3                 DIV EBX
1000a2cd  8bc8                 MOV ECX,EAX
1000a2cf  f7642414             MUL dword ptr [ESP + 0x14]
1000a2d3  91                   XCHG EAX,ECX
1000a2d4  f7642410             MUL dword ptr [ESP + 0x10]
1000a2d8  03d1                 ADD EDX,ECX
1000a2da  720e                 JC 0x1000a2ea
1000a2dc  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
1000a2e0  7708                 JA 0x1000a2ea
1000a2e2  720e                 JC 0x1000a2f2
1000a2e4  3b442408             CMP EAX,dword ptr [ESP + 0x8]
1000a2e8  7608                 JBE 0x1000a2f2
1000a2ea  2b442410             SUB EAX,dword ptr [ESP + 0x10]
1000a2ee  1b542414             SBB EDX,dword ptr [ESP + 0x14]
1000a2f2  2b442408             SUB EAX,dword ptr [ESP + 0x8]
1000a2f6  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
1000a2fa  f7da                 NEG EDX
1000a2fc  f7d8                 NEG EAX
1000a2fe  83da00               SBB EDX,0x0
1000a301  5b                   POP EBX
1000a302  c21000               RET 0x10
; undefined 11 bytes at 1000a305

; ==== FUNCTION FUN_1000a310 entry=1000a310 sig=int __cdecl FUN_1000a310(FILE * param_1)
1000a310  56                   PUSH ESI
1000a311  57                   PUSH EDI
1000a312  beffffffff           MOV ESI,0xffffffff
1000a317  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
1000a31b  8b470c               MOV EAX,dword ptr [EDI + 0xc]
1000a31e  a840                 TEST AL,0x40
1000a320  740c                 JZ 0x1000a32e
1000a322  c7470c00000000       MOV dword ptr [EDI + 0xc],0x0
1000a329  8bc6                 MOV EAX,ESI
1000a32b  5f                   POP EDI
1000a32c  5e                   POP ESI
1000a32d  c3                   RET
1000a32e  a883                 TEST AL,0x83
1000a330  7442                 JZ 0x1000a374
1000a332  57                   PUSH EDI
1000a333  e878deffff           CALL 0x100081b0
1000a338  83c404               ADD ESP,0x4
1000a33b  8bf0                 MOV ESI,EAX
1000a33d  57                   PUSH EDI
1000a33e  e84d210000           CALL 0x1000c490
1000a343  83c404               ADD ESP,0x4
1000a346  8b4710               MOV EAX,dword ptr [EDI + 0x10]
1000a349  50                   PUSH EAX
1000a34a  e871200000           CALL 0x1000c3c0
1000a34f  83c404               ADD ESP,0x4
1000a352  85c0                 TEST EAX,EAX
1000a354  7d07                 JGE 0x1000a35d
1000a356  beffffffff           MOV ESI,0xffffffff
1000a35b  eb17                 JMP 0x1000a374
1000a35d  8b471c               MOV EAX,dword ptr [EDI + 0x1c]
1000a360  85c0                 TEST EAX,EAX
1000a362  7410                 JZ 0x1000a374
1000a364  50                   PUSH EAX
1000a365  e8a6b1ffff           CALL 0x10005510
1000a36a  c7471c00000000       MOV dword ptr [EDI + 0x1c],0x0
1000a371  83c404               ADD ESP,0x4
1000a374  c7470c00000000       MOV dword ptr [EDI + 0xc],0x0
1000a37b  8bc6                 MOV EAX,ESI
1000a37d  5f                   POP EDI
1000a37e  5e                   POP ESI
1000a37f  c3                   RET

; ==== FUNCTION FUN_1000a380 entry=1000a380 sig=undefined4 __cdecl FUN_1000a380(uint param_1)
1000a380  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000a384  3b1560040110         CMP EDX,dword ptr [0x10010460]
1000a38a  7353                 JNC 0x1000a3df
1000a38c  8bc2                 MOV EAX,EDX
1000a38e  8bca                 MOV ECX,EDX
1000a390  83e0e7               AND EAX,0xffffffe7
1000a393  83e11f               AND ECX,0x1f
1000a396  c1f803               SAR EAX,0x3
1000a399  8b8060030110         MOV EAX,dword ptr [EAX + 0x10010360]
1000a39f  8a44c804             MOV AL,byte ptr [EAX + ECX*0x8 + 0x4]
1000a3a3  2401                 AND AL,0x1
1000a3a5  7438                 JZ 0x1000a3df
1000a3a7  52                   PUSH EDX
1000a3a8  e8b3210000           CALL 0x1000c560
1000a3ad  83c404               ADD ESP,0x4
1000a3b0  50                   PUSH EAX
1000a3b1  ff1590210110         CALL dword ptr [0x10012190]
1000a3b7  85c0                 TEST EAX,EAX
1000a3b9  b800000000           MOV EAX,0x0
1000a3be  7506                 JNZ 0x1000a3c6
1000a3c0  ff158c210110         CALL dword ptr [0x1001218c]
1000a3c6  85c0                 TEST EAX,EAX
1000a3c8  7424                 JZ 0x1000a3ee
1000a3ca  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000a3d4  a310f40010           MOV [0x1000f410],EAX
1000a3d9  b8ffffffff           MOV EAX,0xffffffff
1000a3de  c3                   RET
1000a3df  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000a3e9  b8ffffffff           MOV EAX,0xffffffff
1000a3ee  c3                   RET
; undefined 1 bytes at 1000a3ef

; ==== FUNCTION FUN_1000a3f0 entry=1000a3f0 sig=int __cdecl FUN_1000a3f0(uint param_1, char * param_2, uint param_3)
1000a3f0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000a3f4  81ec18040000         SUB ESP,0x418
1000a3fa  3b1560040110         CMP EDX,dword ptr [0x10010460]
1000a400  53                   PUSH EBX
1000a401  56                   PUSH ESI
1000a402  57                   PUSH EDI
1000a403  55                   PUSH EBP
1000a404  0f83ed010000         JNC 0x1000a5f7
1000a40a  8bc2                 MOV EAX,EDX
1000a40c  83e0e7               AND EAX,0xffffffe7
1000a40f  c1f803               SAR EAX,0x3
1000a412  0560030110           ADD EAX,0x10010360
1000a417  89442418             MOV dword ptr [ESP + 0x18],EAX
1000a41b  8bc2                 MOV EAX,EDX
1000a41d  83e01f               AND EAX,0x1f
1000a420  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a424  c1e003               SHL EAX,0x3
1000a427  8b19                 MOV EBX,dword ptr [ECX]
1000a429  8be8                 MOV EBP,EAX
1000a42b  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000a42f  8a442b04             MOV AL,byte ptr [EBX + EBP*0x1 + 0x4]
1000a433  a801                 TEST AL,0x1
1000a435  0f84bc010000         JZ 0x1000a5f7
1000a43b  33f6                 XOR ESI,ESI
1000a43d  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
1000a444  89742420             MOV dword ptr [ESP + 0x20],ESI
1000a448  3bee                 CMP EBP,ESI
1000a44a  750d                 JNZ 0x1000a459
1000a44c  33c0                 XOR EAX,EAX
1000a44e  5d                   POP EBP
1000a44f  5f                   POP EDI
1000a450  5e                   POP ESI
1000a451  5b                   POP EBX
1000a452  81c418040000         ADD ESP,0x418
1000a458  c3                   RET
1000a459  a820                 TEST AL,0x20
1000a45b  740d                 JZ 0x1000a46a
1000a45d  6a02                 PUSH 0x2
1000a45f  6a00                 PUSH 0x0
1000a461  52                   PUSH EDX
1000a462  e8b9010000           CALL 0x1000a620
1000a467  83c40c               ADD ESP,0xc
1000a46a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a46e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000a472  0308                 ADD ECX,dword ptr [EAX]
1000a474  f6410480             TEST byte ptr [ECX + 0x4],0x80
1000a478  0f8488000000         JZ 0x1000a506
1000a47e  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000a486  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
1000a48d  8bc3                 MOV EAX,EBX
1000a48f  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000a496  3bc5                 CMP EAX,EBP
1000a498  0f83a1000000         JNC 0x1000a53f
1000a49e  8d7c2424             LEA EDI,[ESP + 0x24]
1000a4a2  8bc3                 MOV EAX,EBX
1000a4a4  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000a4ab  3bc5                 CMP EAX,EBP
1000a4ad  731e                 JNC 0x1000a4cd
1000a4af  8a03                 MOV AL,byte ptr [EBX]
1000a4b1  43                   INC EBX
1000a4b2  3c0a                 CMP AL,0xa
1000a4b4  7505                 JNZ 0x1000a4bb
1000a4b6  c6070d               MOV byte ptr [EDI],0xd
1000a4b9  46                   INC ESI
1000a4ba  47                   INC EDI
1000a4bb  8807                 MOV byte ptr [EDI],AL
1000a4bd  47                   INC EDI
1000a4be  8bc7                 MOV EAX,EDI
1000a4c0  8d4c2424             LEA ECX,[ESP + 0x24]
1000a4c4  2bc1                 SUB EAX,ECX
1000a4c6  3d00040000           CMP EAX,0x400
1000a4cb  7cd5                 JL 0x1000a4a2
1000a4cd  8d442424             LEA EAX,[ESP + 0x24]
1000a4d1  6a00                 PUSH 0x0
1000a4d3  2bf8                 SUB EDI,EAX
1000a4d5  8d4c2428             LEA ECX,[ESP + 0x28]
1000a4d9  8d442418             LEA EAX,[ESP + 0x18]
1000a4dd  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000a4e1  50                   PUSH EAX
1000a4e2  57                   PUSH EDI
1000a4e3  51                   PUSH ECX
1000a4e4  8b02                 MOV EAX,dword ptr [EDX]
1000a4e6  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000a4ea  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
1000a4ed  52                   PUSH EDX
1000a4ee  ff1574210110         CALL dword ptr [0x10012174]
1000a4f4  85c0                 TEST EAX,EAX
1000a4f6  743d                 JZ 0x1000a535
1000a4f8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a4fc  01442420             ADD dword ptr [ESP + 0x20],EAX
1000a500  3bf8                 CMP EDI,EAX
1000a502  7e89                 JLE 0x1000a48d
1000a504  eb39                 JMP 0x1000a53f
1000a506  8d442414             LEA EAX,[ESP + 0x14]
1000a50a  6a00                 PUSH 0x0
1000a50c  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
1000a513  50                   PUSH EAX
1000a514  55                   PUSH EBP
1000a515  8b09                 MOV ECX,dword ptr [ECX]
1000a517  52                   PUSH EDX
1000a518  51                   PUSH ECX
1000a519  ff1574210110         CALL dword ptr [0x10012174]
1000a51f  85c0                 TEST EAX,EAX
1000a521  7412                 JZ 0x1000a535
1000a523  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000a52b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a52f  89442420             MOV dword ptr [ESP + 0x20],EAX
1000a533  eb0a                 JMP 0x1000a53f
1000a535  ff158c210110         CALL dword ptr [0x1001218c]
1000a53b  89442410             MOV dword ptr [ESP + 0x10],EAX
1000a53f  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000a544  0f859c000000         JNZ 0x1000a5e6
1000a54a  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000a54f  7447                 JZ 0x1000a598
1000a551  837c241005           CMP dword ptr [ESP + 0x10],0x5
1000a556  7523                 JNZ 0x1000a57b
1000a558  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000a562  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a566  5d                   POP EBP
1000a567  5f                   POP EDI
1000a568  a310f40010           MOV [0x1000f410],EAX
1000a56d  b8ffffffff           MOV EAX,0xffffffff
1000a572  5e                   POP ESI
1000a573  5b                   POP EBX
1000a574  81c418040000         ADD ESP,0x418
1000a57a  c3                   RET
1000a57b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a57f  50                   PUSH EAX
1000a580  e82b200000           CALL 0x1000c5b0
1000a585  83c404               ADD ESP,0x4
1000a588  b8ffffffff           MOV EAX,0xffffffff
1000a58d  5d                   POP EBP
1000a58e  5f                   POP EDI
1000a58f  5e                   POP ESI
1000a590  5b                   POP EBX
1000a591  81c418040000         ADD ESP,0x418
1000a597  c3                   RET
1000a598  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a59c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000a5a0  8b10                 MOV EDX,dword ptr [EAX]
1000a5a2  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
1000a5a7  7419                 JZ 0x1000a5c2
1000a5a9  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
1000a5b0  80381a               CMP byte ptr [EAX],0x1a
1000a5b3  750d                 JNZ 0x1000a5c2
1000a5b5  33c0                 XOR EAX,EAX
1000a5b7  5d                   POP EBP
1000a5b8  5f                   POP EDI
1000a5b9  5e                   POP ESI
1000a5ba  5b                   POP EBX
1000a5bb  81c418040000         ADD ESP,0x418
1000a5c1  c3                   RET
1000a5c2  b8ffffffff           MOV EAX,0xffffffff
1000a5c7  5d                   POP EBP
1000a5c8  c7050cf400101c000000 MOV dword ptr [0x1000f40c],0x1c
1000a5d2  c70510f4001000000000 MOV dword ptr [0x1000f410],0x0
1000a5dc  5f                   POP EDI
1000a5dd  5e                   POP ESI
1000a5de  5b                   POP EBX
1000a5df  81c418040000         ADD ESP,0x418
1000a5e5  c3                   RET
1000a5e6  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a5ea  5d                   POP EBP
1000a5eb  2bc6                 SUB EAX,ESI
1000a5ed  5f                   POP EDI
1000a5ee  5e                   POP ESI
1000a5ef  5b                   POP EBX
1000a5f0  81c418040000         ADD ESP,0x418
1000a5f6  c3                   RET
1000a5f7  b8ffffffff           MOV EAX,0xffffffff
1000a5fc  5d                   POP EBP
1000a5fd  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000a607  c70510f4001000000000 MOV dword ptr [0x1000f410],0x0
1000a611  5f                   POP EDI
1000a612  5e                   POP ESI
1000a613  5b                   POP EBX
1000a614  81c418040000         ADD ESP,0x418
1000a61a  c3                   RET
; undefined 5 bytes at 1000a61b

; ==== FUNCTION FUN_1000a620 entry=1000a620 sig=DWORD __cdecl FUN_1000a620(uint param_1, LONG param_2, DWORD param_3)
1000a620  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000a624  53                   PUSH EBX
1000a625  56                   PUSH ESI
1000a626  3b0d60040110         CMP ECX,dword ptr [0x10010460]
1000a62c  57                   PUSH EDI
1000a62d  0f838c000000         JNC 0x1000a6bf
1000a633  8bc1                 MOV EAX,ECX
1000a635  83e0e7               AND EAX,0xffffffe7
1000a638  c1f803               SAR EAX,0x3
1000a63b  8db860030110         LEA EDI,[EAX + 0x10010360]
1000a641  8bc1                 MOV EAX,ECX
1000a643  83e01f               AND EAX,0x1f
1000a646  8b17                 MOV EDX,dword ptr [EDI]
1000a648  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
1000a64f  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
1000a654  7469                 JZ 0x1000a6bf
1000a656  51                   PUSH ECX
1000a657  e8041f0000           CALL 0x1000c560
1000a65c  83c404               ADD ESP,0x4
1000a65f  83f8ff               CMP EAX,-0x1
1000a662  7513                 JNZ 0x1000a677
1000a664  b8ffffffff           MOV EAX,0xffffffff
1000a669  5f                   POP EDI
1000a66a  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000a674  5e                   POP ESI
1000a675  5b                   POP EBX
1000a676  c3                   RET
1000a677  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a67b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000a67f  51                   PUSH ECX
1000a680  6a00                 PUSH 0x0
1000a682  52                   PUSH EDX
1000a683  50                   PUSH EAX
1000a684  ff1594210110         CALL dword ptr [0x10012194]
1000a68a  83f8ff               CMP EAX,-0x1
1000a68d  8bd8                 MOV EBX,EAX
1000a68f  b800000000           MOV EAX,0x0
1000a694  7506                 JNZ 0x1000a69c
1000a696  ff158c210110         CALL dword ptr [0x1001218c]
1000a69c  85c0                 TEST EAX,EAX
1000a69e  7412                 JZ 0x1000a6b2
1000a6a0  50                   PUSH EAX
1000a6a1  e80a1f0000           CALL 0x1000c5b0
1000a6a6  83c404               ADD ESP,0x4
1000a6a9  b8ffffffff           MOV EAX,0xffffffff
1000a6ae  5f                   POP EDI
1000a6af  5e                   POP ESI
1000a6b0  5b                   POP EBX
1000a6b1  c3                   RET
1000a6b2  8b07                 MOV EAX,dword ptr [EDI]
1000a6b4  5f                   POP EDI
1000a6b5  80643004fd           AND byte ptr [EAX + ESI*0x1 + 0x4],0xfd
1000a6ba  8bc3                 MOV EAX,EBX
1000a6bc  5e                   POP ESI
1000a6bd  5b                   POP EBX
1000a6be  c3                   RET
1000a6bf  b8ffffffff           MOV EAX,0xffffffff
1000a6c4  5f                   POP EDI
1000a6c5  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000a6cf  c70510f4001000000000 MOV dword ptr [0x1000f410],0x0
1000a6d9  5e                   POP ESI
1000a6da  5b                   POP EBX
1000a6db  c3                   RET
; undefined 4 bytes at 1000a6dc

; ==== FUNCTION __getbuf entry=1000a6e0 sig=void __cdecl __getbuf(FILE * _File)
1000a6e0  56                   PUSH ESI
1000a6e1  ff05d8f60010         INC dword ptr [0x1000f6d8]
1000a6e7  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000a6eb  6800100000           PUSH 0x1000
1000a6f0  e89badffff           CALL 0x10005490
1000a6f5  83c404               ADD ESP,0x4
1000a6f8  894608               MOV dword ptr [ESI + 0x8],EAX
1000a6fb  85c0                 TEST EAX,EAX
1000a6fd  740d                 JZ 0x1000a70c
1000a6ff  834e0c08             OR dword ptr [ESI + 0xc],0x8
1000a703  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
1000a70a  eb11                 JMP 0x1000a71d
1000a70c  834e0c04             OR dword ptr [ESI + 0xc],0x4
1000a710  8d4614               LEA EAX,[ESI + 0x14]
1000a713  894608               MOV dword ptr [ESI + 0x8],EAX
1000a716  c7461802000000       MOV dword ptr [ESI + 0x18],0x2
1000a71d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000a720  8906                 MOV dword ptr [ESI],EAX
1000a722  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000a729  5e                   POP ESI
1000a72a  c3                   RET
; undefined 5 bytes at 1000a72b

; ==== FUNCTION __allmul entry=1000a730 sig=longlong __stdcall __allmul(uint param_1, int param_2, uint param_3, int param_4)
1000a730  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a734  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a738  0bc8                 OR ECX,EAX
1000a73a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000a73e  7509                 JNZ 0x1000a749
1000a740  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000a744  f7e1                 MUL ECX
1000a746  c21000               RET 0x10
1000a749  53                   PUSH EBX
1000a74a  f7e1                 MUL ECX
1000a74c  8bd8                 MOV EBX,EAX
1000a74e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a752  f7642414             MUL dword ptr [ESP + 0x14]
1000a756  03d8                 ADD EBX,EAX
1000a758  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000a75c  f7e1                 MUL ECX
1000a75e  03d3                 ADD EDX,EBX
1000a760  5b                   POP EBX
1000a761  c21000               RET 0x10
; undefined 12 bytes at 1000a764

; ==== FUNCTION _mbtowc entry=1000a770 sig=int __cdecl _mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)
1000a770  56                   PUSH ESI
1000a771  57                   PUSH EDI
1000a772  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000a776  85f6                 TEST ESI,ESI
1000a778  0f84f0000000         JZ 0x1000a86e
1000a77e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000a782  85ff                 TEST EDI,EDI
1000a784  0f84e4000000         JZ 0x1000a86e
1000a78a  8a06                 MOV AL,byte ptr [ESI]
1000a78c  84c0                 TEST AL,AL
1000a78e  7512                 JNZ 0x1000a7a2
1000a790  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000a794  85c9                 TEST ECX,ECX
1000a796  7405                 JZ 0x1000a79d
1000a798  66c7010000           MOV word ptr [ECX],0x0
1000a79d  33c0                 XOR EAX,EAX
1000a79f  5f                   POP EDI
1000a7a0  5e                   POP ESI
1000a7a1  c3                   RET
1000a7a2  833d18fa001000       CMP dword ptr [0x1000fa18],0x0
1000a7a9  7517                 JNZ 0x1000a7c2
1000a7ab  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000a7af  85c9                 TEST ECX,ECX
1000a7b1  7407                 JZ 0x1000a7ba
1000a7b3  660fb6c0             MOVZX AX,AL
1000a7b7  668901               MOV word ptr [ECX],AX
1000a7ba  b801000000           MOV EAX,0x1
1000a7bf  5f                   POP EDI
1000a7c0  5e                   POP ESI
1000a7c1  c3                   RET
1000a7c2  33c9                 XOR ECX,ECX
1000a7c4  8ac8                 MOV CL,AL
1000a7c6  a150fa0010           MOV EAX,[0x1000fa50]
1000a7cb  f644480180           TEST byte ptr [EAX + ECX*0x2 + 0x1],0x80
1000a7d0  7460                 JZ 0x1000a832
1000a7d2  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000a7d9  7e2f                 JLE 0x1000a80a
1000a7db  3b3d40fa0010         CMP EDI,dword ptr [0x1000fa40]
1000a7e1  7c2d                 JL 0x1000a810
1000a7e3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000a7e7  83f901               CMP ECX,0x1
1000a7ea  1bc0                 SBB EAX,EAX
1000a7ec  40                   INC EAX
1000a7ed  8b1528fa0010         MOV EDX,dword ptr [0x1000fa28]
1000a7f3  50                   PUSH EAX
1000a7f4  51                   PUSH ECX
1000a7f5  8b0d40fa0010         MOV ECX,dword ptr [0x1000fa40]
1000a7fb  51                   PUSH ECX
1000a7fc  56                   PUSH ESI
1000a7fd  6a09                 PUSH 0x9
1000a7ff  52                   PUSH EDX
1000a800  ff1560210110         CALL dword ptr [0x10012160]
1000a806  85c0                 TEST EAX,EAX
1000a808  750e                 JNZ 0x1000a818
1000a80a  3b3d40fa0010         CMP EDI,dword ptr [0x1000fa40]
1000a810  720e                 JC 0x1000a820
1000a812  807e0100             CMP byte ptr [ESI + 0x1],0x0
1000a816  7408                 JZ 0x1000a820
1000a818  a140fa0010           MOV EAX,[0x1000fa40]
1000a81d  5f                   POP EDI
1000a81e  5e                   POP ESI
1000a81f  c3                   RET
1000a820  b8ffffffff           MOV EAX,0xffffffff
1000a825  5f                   POP EDI
1000a826  c7050cf400102a000000 MOV dword ptr [0x1000f40c],0x2a
1000a830  5e                   POP ESI
1000a831  c3                   RET
1000a832  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000a836  83f901               CMP ECX,0x1
1000a839  1bc0                 SBB EAX,EAX
1000a83b  40                   INC EAX
1000a83c  50                   PUSH EAX
1000a83d  51                   PUSH ECX
1000a83e  6a01                 PUSH 0x1
1000a840  8b0d28fa0010         MOV ECX,dword ptr [0x1000fa28]
1000a846  56                   PUSH ESI
1000a847  6a09                 PUSH 0x9
1000a849  51                   PUSH ECX
1000a84a  ff1560210110         CALL dword ptr [0x10012160]
1000a850  85c0                 TEST EAX,EAX
1000a852  7512                 JNZ 0x1000a866
1000a854  b8ffffffff           MOV EAX,0xffffffff
1000a859  5f                   POP EDI
1000a85a  c7050cf400102a000000 MOV dword ptr [0x1000f40c],0x2a
1000a864  5e                   POP ESI
1000a865  c3                   RET
1000a866  b801000000           MOV EAX,0x1
1000a86b  5f                   POP EDI
1000a86c  5e                   POP ESI
1000a86d  c3                   RET
1000a86e  33c0                 XOR EAX,EAX
1000a870  5f                   POP EDI
1000a871  5e                   POP ESI
1000a872  c3                   RET
; undefined 13 bytes at 1000a873

; ==== FUNCTION _isspace entry=1000a880 sig=int __cdecl _isspace(int _C)
1000a880  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000a887  7e10                 JLE 0x1000a899
1000a889  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000a88d  6a08                 PUSH 0x8
1000a88f  51                   PUSH ECX
1000a890  e84bf0ffff           CALL 0x100098e0
1000a895  83c408               ADD ESP,0x8
1000a898  c3                   RET
1000a899  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
1000a89f  33c0                 XOR EAX,EAX
1000a8a1  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000a8a5  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000a8a9  83e008               AND EAX,0x8
1000a8ac  c3                   RET
; undefined 3 bytes at 1000a8ad

; ==== FUNCTION __filbuf entry=1000a8b0 sig=int __cdecl __filbuf(FILE * _File)
1000a8b0  56                   PUSH ESI
1000a8b1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000a8b5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000a8b8  a883                 TEST AL,0x83
1000a8ba  0f84d9000000         JZ 0x1000a999
1000a8c0  a840                 TEST AL,0x40
1000a8c2  0f85d1000000         JNZ 0x1000a999
1000a8c8  a802                 TEST AL,0x2
1000a8ca  740d                 JZ 0x1000a8d9
1000a8cc  83c820               OR EAX,0x20
1000a8cf  89460c               MOV dword ptr [ESI + 0xc],EAX
1000a8d2  b8ffffffff           MOV EAX,0xffffffff
1000a8d7  5e                   POP ESI
1000a8d8  c3                   RET
1000a8d9  83c801               OR EAX,0x1
1000a8dc  89460c               MOV dword ptr [ESI + 0xc],EAX
1000a8df  a90c010000           TEST EAX,0x10c
1000a8e4  750b                 JNZ 0x1000a8f1
1000a8e6  56                   PUSH ESI
1000a8e7  e8f4fdffff           CALL 0x1000a6e0
1000a8ec  83c404               ADD ESP,0x4
1000a8ef  eb05                 JMP 0x1000a8f6
1000a8f1  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000a8f4  8906                 MOV dword ptr [ESI],EAX
1000a8f6  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000a8f9  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000a8fc  50                   PUSH EAX
1000a8fd  8b5610               MOV EDX,dword ptr [ESI + 0x10]
1000a900  51                   PUSH ECX
1000a901  52                   PUSH EDX
1000a902  e8191d0000           CALL 0x1000c620
1000a907  83c40c               ADD ESP,0xc
1000a90a  894604               MOV dword ptr [ESI + 0x4],EAX
1000a90d  85c0                 TEST EAX,EAX
1000a90f  746c                 JZ 0x1000a97d
1000a911  83f8ff               CMP EAX,-0x1
1000a914  7467                 JZ 0x1000a97d
1000a916  8b560c               MOV EDX,dword ptr [ESI + 0xc]
1000a919  f6c282               TEST DL,0x82
1000a91c  7533                 JNZ 0x1000a951
1000a91e  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
1000a921  b808f70010           MOV EAX,0x1000f708
1000a926  83f9ff               CMP ECX,-0x1
1000a929  7414                 JZ 0x1000a93f
1000a92b  8bc1                 MOV EAX,ECX
1000a92d  83e11f               AND ECX,0x1f
1000a930  83e0e7               AND EAX,0xffffffe7
1000a933  c1f803               SAR EAX,0x3
1000a936  8b8060030110         MOV EAX,dword ptr [EAX + 0x10010360]
1000a93c  8d04c8               LEA EAX,[EAX + ECX*0x8]
1000a93f  8a4004               MOV AL,byte ptr [EAX + 0x4]
1000a942  2482                 AND AL,0x82
1000a944  3c82                 CMP AL,0x82
1000a946  7509                 JNZ 0x1000a951
1000a948  81ca00200000         OR EDX,0x2000
1000a94e  89560c               MOV dword ptr [ESI + 0xc],EDX
1000a951  817e1800020000       CMP dword ptr [ESI + 0x18],0x200
1000a958  7513                 JNZ 0x1000a96d
1000a95a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000a95d  a808                 TEST AL,0x8
1000a95f  740c                 JZ 0x1000a96d
1000a961  f6c404               TEST AH,0x4
1000a964  7507                 JNZ 0x1000a96d
1000a966  c7461800100000       MOV dword ptr [ESI + 0x18],0x1000
1000a96d  ff4e04               DEC dword ptr [ESI + 0x4]
1000a970  8b0e                 MOV ECX,dword ptr [ESI]
1000a972  8d4101               LEA EAX,[ECX + 0x1]
1000a975  8906                 MOV dword ptr [ESI],EAX
1000a977  33c0                 XOR EAX,EAX
1000a979  8a01                 MOV AL,byte ptr [ECX]
1000a97b  5e                   POP ESI
1000a97c  c3                   RET
1000a97d  83f801               CMP EAX,0x1
1000a980  1bc0                 SBB EAX,EAX
1000a982  83e0f0               AND EAX,0xfffffff0
1000a985  83c020               ADD EAX,0x20
1000a988  09460c               OR dword ptr [ESI + 0xc],EAX
1000a98b  b8ffffffff           MOV EAX,0xffffffff
1000a990  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000a997  5e                   POP ESI
1000a998  c3                   RET
1000a999  b8ffffffff           MOV EAX,0xffffffff
1000a99e  5e                   POP ESI
1000a99f  c3                   RET

; ==== FUNCTION FID_conflict:_ungetc entry=1000a9a0 sig=int __cdecl FID_conflict:_ungetc(int _Ch, FILE * _File)
1000a9a0  53                   PUSH EBX
1000a9a1  56                   PUSH ESI
1000a9a2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000a9a6  83fbff               CMP EBX,-0x1
1000a9a9  7475                 JZ 0x1000aa20
1000a9ab  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000a9af  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000a9b2  a801                 TEST AL,0x1
1000a9b4  7508                 JNZ 0x1000a9be
1000a9b6  a880                 TEST AL,0x80
1000a9b8  7466                 JZ 0x1000aa20
1000a9ba  a802                 TEST AL,0x2
1000a9bc  7562                 JNZ 0x1000aa20
1000a9be  837e0800             CMP dword ptr [ESI + 0x8],0x0
1000a9c2  7509                 JNZ 0x1000a9cd
1000a9c4  56                   PUSH ESI
1000a9c5  e816fdffff           CALL 0x1000a6e0
1000a9ca  83c404               ADD ESP,0x4
1000a9cd  8b06                 MOV EAX,dword ptr [ESI]
1000a9cf  394608               CMP dword ptr [ESI + 0x8],EAX
1000a9d2  7511                 JNZ 0x1000a9e5
1000a9d4  837e0400             CMP dword ptr [ESI + 0x4],0x0
1000a9d8  7408                 JZ 0x1000a9e2
1000a9da  b8ffffffff           MOV EAX,0xffffffff
1000a9df  5e                   POP ESI
1000a9e0  5b                   POP EBX
1000a9e1  c3                   RET
1000a9e2  40                   INC EAX
1000a9e3  8906                 MOV dword ptr [ESI],EAX
1000a9e5  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000a9e9  8b06                 MOV EAX,dword ptr [ESI]
1000a9eb  7412                 JZ 0x1000a9ff
1000a9ed  48                   DEC EAX
1000a9ee  8906                 MOV dword ptr [ESI],EAX
1000a9f0  3818                 CMP byte ptr [EAX],BL
1000a9f2  7410                 JZ 0x1000aa04
1000a9f4  40                   INC EAX
1000a9f5  8906                 MOV dword ptr [ESI],EAX
1000a9f7  b8ffffffff           MOV EAX,0xffffffff
1000a9fc  5e                   POP ESI
1000a9fd  5b                   POP EBX
1000a9fe  c3                   RET
1000a9ff  48                   DEC EAX
1000aa00  8906                 MOV dword ptr [ESI],EAX
1000aa02  8818                 MOV byte ptr [EAX],BL
1000aa04  ff4604               INC dword ptr [ESI + 0x4]
1000aa07  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000aa0a  83e0ef               AND EAX,0xffffffef
1000aa0d  89460c               MOV dword ptr [ESI + 0xc],EAX
1000aa10  83c801               OR EAX,0x1
1000aa13  89460c               MOV dword ptr [ESI + 0xc],EAX
1000aa16  8bc3                 MOV EAX,EBX
1000aa18  25ff000000           AND EAX,0xff
1000aa1d  5e                   POP ESI
1000aa1e  5b                   POP EBX
1000aa1f  c3                   RET
1000aa20  b8ffffffff           MOV EAX,0xffffffff
1000aa25  5e                   POP ESI
1000aa26  5b                   POP EBX
1000aa27  c3                   RET
; undefined 8 bytes at 1000aa28

; ==== FUNCTION ___crtCompareStringA entry=1000aa30 sig=int __cdecl ___crtCompareStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwCmpFlags, LPCSTR _LpString1, int _CchCount1, LPCSTR _LpString2, int _CchCount2, int _Code_page)
1000aa30  83ec20               SUB ESP,0x20
1000aa33  833d94fc001000       CMP dword ptr [0x1000fc94],0x0
1000aa3a  53                   PUSH EBX
1000aa3b  56                   PUSH ESI
1000aa3c  57                   PUSH EDI
1000aa3d  55                   PUSH EBP
1000aa3e  7526                 JNZ 0x1000aa66
1000aa40  6a01                 PUSH 0x1
1000aa42  6800df0010           PUSH 0x1000df00
1000aa47  6a01                 PUSH 0x1
1000aa49  6800df0010           PUSH 0x1000df00
1000aa4e  6a00                 PUSH 0x0
1000aa50  6a00                 PUSH 0x0
1000aa52  ff1598210110         CALL dword ptr [0x10012198]
1000aa58  85c0                 TEST EAX,EAX
1000aa5a  7424                 JZ 0x1000aa80
1000aa5c  c70594fc001002000000 MOV dword ptr [0x1000fc94],0x2
1000aa66  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
1000aa6a  85ed                 TEST EBP,EBP
1000aa6c  7e44                 JLE 0x1000aab2
1000aa6e  8b5c243c             MOV EBX,dword ptr [ESP + 0x3c]
1000aa72  55                   PUSH EBP
1000aa73  53                   PUSH EBX
1000aa74  e8a7020000           CALL 0x1000ad20
1000aa79  83c408               ADD ESP,0x8
1000aa7c  8be8                 MOV EBP,EAX
1000aa7e  eb36                 JMP 0x1000aab6
1000aa80  6a01                 PUSH 0x1
1000aa82  6804df0010           PUSH 0x1000df04
1000aa87  6a01                 PUSH 0x1
1000aa89  6804df0010           PUSH 0x1000df04
1000aa8e  6a00                 PUSH 0x0
1000aa90  6a00                 PUSH 0x0
1000aa92  ff159c210110         CALL dword ptr [0x1001219c]
1000aa98  85c0                 TEST EAX,EAX
1000aa9a  740c                 JZ 0x1000aaa8
1000aa9c  c70594fc001001000000 MOV dword ptr [0x1000fc94],0x1
1000aaa6  ebbe                 JMP 0x1000aa66
1000aaa8  33c0                 XOR EAX,EAX
1000aaaa  5d                   POP EBP
1000aaab  5f                   POP EDI
1000aaac  5e                   POP ESI
1000aaad  5b                   POP EBX
1000aaae  83c420               ADD ESP,0x20
1000aab1  c3                   RET
1000aab2  8b5c243c             MOV EBX,dword ptr [ESP + 0x3c]
1000aab6  8b742448             MOV ESI,dword ptr [ESP + 0x48]
1000aaba  85f6                 TEST ESI,ESI
1000aabc  7e12                 JLE 0x1000aad0
1000aabe  8b7c2444             MOV EDI,dword ptr [ESP + 0x44]
1000aac2  56                   PUSH ESI
1000aac3  57                   PUSH EDI
1000aac4  e857020000           CALL 0x1000ad20
1000aac9  83c408               ADD ESP,0x8
1000aacc  8bf0                 MOV ESI,EAX
1000aace  eb04                 JMP 0x1000aad4
1000aad0  8b7c2444             MOV EDI,dword ptr [ESP + 0x44]
1000aad4  833d94fc001002       CMP dword ptr [0x1000fc94],0x2
1000aadb  751c                 JNZ 0x1000aaf9
1000aadd  8b442438             MOV EAX,dword ptr [ESP + 0x38]
1000aae1  56                   PUSH ESI
1000aae2  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
1000aae6  57                   PUSH EDI
1000aae7  55                   PUSH EBP
1000aae8  53                   PUSH EBX
1000aae9  50                   PUSH EAX
1000aaea  51                   PUSH ECX
1000aaeb  ff1598210110         CALL dword ptr [0x10012198]
1000aaf1  5d                   POP EBP
1000aaf2  5f                   POP EDI
1000aaf3  5e                   POP ESI
1000aaf4  5b                   POP EBX
1000aaf5  83c420               ADD ESP,0x20
1000aaf8  c3                   RET
1000aaf9  833d94fc001001       CMP dword ptr [0x1000fc94],0x1
1000ab00  0f850f020000         JNZ 0x1000ad15
1000ab06  33c0                 XOR EAX,EAX
1000ab08  89442418             MOV dword ptr [ESP + 0x18],EAX
1000ab0c  89442410             MOV dword ptr [ESP + 0x10],EAX
1000ab10  3944244c             CMP dword ptr [ESP + 0x4c],EAX
1000ab14  7509                 JNZ 0x1000ab1f
1000ab16  a128fa0010           MOV EAX,[0x1000fa28]
1000ab1b  8944244c             MOV dword ptr [ESP + 0x4c],EAX
1000ab1f  85ed                 TEST EBP,EBP
1000ab21  7408                 JZ 0x1000ab2b
1000ab23  85f6                 TEST ESI,ESI
1000ab25  0f85ff000000         JNZ 0x1000ac2a
1000ab2b  3bf5                 CMP ESI,EBP
1000ab2d  750d                 JNZ 0x1000ab3c
1000ab2f  b802000000           MOV EAX,0x2
1000ab34  5d                   POP EBP
1000ab35  5f                   POP EDI
1000ab36  5e                   POP ESI
1000ab37  5b                   POP EBX
1000ab38  83c420               ADD ESP,0x20
1000ab3b  c3                   RET
1000ab3c  83fe01               CMP ESI,0x1
1000ab3f  7e0d                 JLE 0x1000ab4e
1000ab41  b801000000           MOV EAX,0x1
1000ab46  5d                   POP EBP
1000ab47  5f                   POP EDI
1000ab48  5e                   POP ESI
1000ab49  5b                   POP EBX
1000ab4a  83c420               ADD ESP,0x20
1000ab4d  c3                   RET
1000ab4e  83fd01               CMP EBP,0x1
1000ab51  7e0d                 JLE 0x1000ab60
1000ab53  b803000000           MOV EAX,0x3
1000ab58  5d                   POP EBP
1000ab59  5f                   POP EDI
1000ab5a  5e                   POP ESI
1000ab5b  5b                   POP EBX
1000ab5c  83c420               ADD ESP,0x20
1000ab5f  c3                   RET
1000ab60  8d44241c             LEA EAX,[ESP + 0x1c]
1000ab64  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
1000ab68  50                   PUSH EAX
1000ab69  51                   PUSH ECX
1000ab6a  ff1550210110         CALL dword ptr [0x10012150]
1000ab70  85c0                 TEST EAX,EAX
1000ab72  750a                 JNZ 0x1000ab7e
1000ab74  33c0                 XOR EAX,EAX
1000ab76  5d                   POP EBP
1000ab77  5f                   POP EDI
1000ab78  5e                   POP ESI
1000ab79  5b                   POP EBX
1000ab7a  83c420               ADD ESP,0x20
1000ab7d  c3                   RET
1000ab7e  85ed                 TEST EBP,EBP
1000ab80  7e52                 JLE 0x1000abd4
1000ab82  837c241c02           CMP dword ptr [ESP + 0x1c],0x2
1000ab87  730d                 JNC 0x1000ab96
1000ab89  b803000000           MOV EAX,0x3
1000ab8e  5d                   POP EBP
1000ab8f  5f                   POP EDI
1000ab90  5e                   POP ESI
1000ab91  5b                   POP EBX
1000ab92  83c420               ADD ESP,0x20
1000ab95  c3                   RET
1000ab96  807c242200           CMP byte ptr [ESP + 0x22],0x0
1000ab9b  8d442422             LEA EAX,[ESP + 0x22]
1000ab9f  7419                 JZ 0x1000abba
1000aba1  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000aba4  84d2                 TEST DL,DL
1000aba6  7412                 JZ 0x1000abba
1000aba8  8a0b                 MOV CL,byte ptr [EBX]
1000abaa  3808                 CMP byte ptr [EAX],CL
1000abac  7704                 JA 0x1000abb2
1000abae  3ad1                 CMP DL,CL
1000abb0  7315                 JNC 0x1000abc7
1000abb2  83c002               ADD EAX,0x2
1000abb5  803800               CMP byte ptr [EAX],0x0
1000abb8  75e7                 JNZ 0x1000aba1
1000abba  b803000000           MOV EAX,0x3
1000abbf  5d                   POP EBP
1000abc0  5f                   POP EDI
1000abc1  5e                   POP ESI
1000abc2  5b                   POP EBX
1000abc3  83c420               ADD ESP,0x20
1000abc6  c3                   RET
1000abc7  b802000000           MOV EAX,0x2
1000abcc  5d                   POP EBP
1000abcd  5f                   POP EDI
1000abce  5e                   POP ESI
1000abcf  5b                   POP EBX
1000abd0  83c420               ADD ESP,0x20
1000abd3  c3                   RET
1000abd4  85f6                 TEST ESI,ESI
1000abd6  7e52                 JLE 0x1000ac2a
1000abd8  837c241c02           CMP dword ptr [ESP + 0x1c],0x2
1000abdd  730d                 JNC 0x1000abec
1000abdf  b801000000           MOV EAX,0x1
1000abe4  5d                   POP EBP
1000abe5  5f                   POP EDI
1000abe6  5e                   POP ESI
1000abe7  5b                   POP EBX
1000abe8  83c420               ADD ESP,0x20
1000abeb  c3                   RET
1000abec  807c242200           CMP byte ptr [ESP + 0x22],0x0
1000abf1  8d442422             LEA EAX,[ESP + 0x22]
1000abf5  7419                 JZ 0x1000ac10
1000abf7  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000abfa  84d2                 TEST DL,DL
1000abfc  7412                 JZ 0x1000ac10
1000abfe  8a0f                 MOV CL,byte ptr [EDI]
1000ac00  3808                 CMP byte ptr [EAX],CL
1000ac02  7704                 JA 0x1000ac08
1000ac04  3ad1                 CMP DL,CL
1000ac06  7315                 JNC 0x1000ac1d
1000ac08  83c002               ADD EAX,0x2
1000ac0b  803800               CMP byte ptr [EAX],0x0
1000ac0e  75e7                 JNZ 0x1000abf7
1000ac10  b801000000           MOV EAX,0x1
1000ac15  5d                   POP EBP
1000ac16  5f                   POP EDI
1000ac17  5e                   POP ESI
1000ac18  5b                   POP EBX
1000ac19  83c420               ADD ESP,0x20
1000ac1c  c3                   RET
1000ac1d  b802000000           MOV EAX,0x2
1000ac22  5d                   POP EBP
1000ac23  5f                   POP EDI
1000ac24  5e                   POP ESI
1000ac25  5b                   POP EBX
1000ac26  83c420               ADD ESP,0x20
1000ac29  c3                   RET
1000ac2a  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
1000ac2e  6a00                 PUSH 0x0
1000ac30  6a00                 PUSH 0x0
1000ac32  55                   PUSH EBP
1000ac33  53                   PUSH EBX
1000ac34  6a09                 PUSH 0x9
1000ac36  50                   PUSH EAX
1000ac37  ff1560210110         CALL dword ptr [0x10012160]
1000ac3d  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000ac41  85c0                 TEST EAX,EAX
1000ac43  750a                 JNZ 0x1000ac4f
1000ac45  33c0                 XOR EAX,EAX
1000ac47  5d                   POP EBP
1000ac48  5f                   POP EDI
1000ac49  5e                   POP ESI
1000ac4a  5b                   POP EBX
1000ac4b  83c420               ADD ESP,0x20
1000ac4e  c3                   RET
1000ac4f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000ac53  03c0                 ADD EAX,EAX
1000ac55  50                   PUSH EAX
1000ac56  e835a8ffff           CALL 0x10005490
1000ac5b  89442418             MOV dword ptr [ESP + 0x18],EAX
1000ac5f  83c404               ADD ESP,0x4
1000ac62  85c0                 TEST EAX,EAX
1000ac64  750a                 JNZ 0x1000ac70
1000ac66  33c0                 XOR EAX,EAX
1000ac68  5d                   POP EBP
1000ac69  5f                   POP EDI
1000ac6a  5e                   POP ESI
1000ac6b  5b                   POP EBX
1000ac6c  83c420               ADD ESP,0x20
1000ac6f  c3                   RET
1000ac70  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000ac74  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000ac78  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
1000ac7c  50                   PUSH EAX
1000ac7d  51                   PUSH ECX
1000ac7e  55                   PUSH EBP
1000ac7f  53                   PUSH EBX
1000ac80  6a01                 PUSH 0x1
1000ac82  52                   PUSH EDX
1000ac83  ff1560210110         CALL dword ptr [0x10012160]
1000ac89  85c0                 TEST EAX,EAX
1000ac8b  746a                 JZ 0x1000acf7
1000ac8d  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
1000ac91  6a00                 PUSH 0x0
1000ac93  6a00                 PUSH 0x0
1000ac95  56                   PUSH ESI
1000ac96  57                   PUSH EDI
1000ac97  6a09                 PUSH 0x9
1000ac99  50                   PUSH EAX
1000ac9a  ff1560210110         CALL dword ptr [0x10012160]
1000aca0  8bd8                 MOV EBX,EAX
1000aca2  85db                 TEST EBX,EBX
1000aca4  7451                 JZ 0x1000acf7
1000aca6  8d045d00000000       LEA EAX,[EBX*0x2 + 0x0]
1000acad  50                   PUSH EAX
1000acae  e8dda7ffff           CALL 0x10005490
1000acb3  89442414             MOV dword ptr [ESP + 0x14],EAX
1000acb7  83c404               ADD ESP,0x4
1000acba  85c0                 TEST EAX,EAX
1000acbc  7439                 JZ 0x1000acf7
1000acbe  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
1000acc2  53                   PUSH EBX
1000acc3  50                   PUSH EAX
1000acc4  56                   PUSH ESI
1000acc5  57                   PUSH EDI
1000acc6  6a01                 PUSH 0x1
1000acc8  51                   PUSH ECX
1000acc9  ff1560210110         CALL dword ptr [0x10012160]
1000accf  85c0                 TEST EAX,EAX
1000acd1  7424                 JZ 0x1000acf7
1000acd3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000acd7  53                   PUSH EBX
1000acd8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000acdc  50                   PUSH EAX
1000acdd  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000ace1  51                   PUSH ECX
1000ace2  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000ace6  52                   PUSH EDX
1000ace7  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000aceb  50                   PUSH EAX
1000acec  51                   PUSH ECX
1000aced  ff159c210110         CALL dword ptr [0x1001219c]
1000acf3  89442418             MOV dword ptr [ESP + 0x18],EAX
1000acf7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000acfb  50                   PUSH EAX
1000acfc  e80fa8ffff           CALL 0x10005510
1000ad01  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000ad05  83c404               ADD ESP,0x4
1000ad08  50                   PUSH EAX
1000ad09  e802a8ffff           CALL 0x10005510
1000ad0e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000ad12  83c404               ADD ESP,0x4
1000ad15  5d                   POP EBP
1000ad16  5f                   POP EDI
1000ad17  5e                   POP ESI
1000ad18  5b                   POP EBX
1000ad19  83c420               ADD ESP,0x20
1000ad1c  c3                   RET
; undefined 3 bytes at 1000ad1d

; ==== FUNCTION _strncnt entry=1000ad20 sig=size_t __cdecl _strncnt(char * _String, size_t _Cnt)
1000ad20  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000ad24  56                   PUSH ESI
1000ad25  57                   PUSH EDI
1000ad26  8bf1                 MOV ESI,ECX
1000ad28  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000ad2c  85c0                 TEST EAX,EAX
1000ad2e  8d50ff               LEA EDX,[EAX + -0x1]
1000ad31  740d                 JZ 0x1000ad40
1000ad33  803e00               CMP byte ptr [ESI],0x0
1000ad36  740d                 JZ 0x1000ad45
1000ad38  46                   INC ESI
1000ad39  8bfa                 MOV EDI,EDX
1000ad3b  4a                   DEC EDX
1000ad3c  85ff                 TEST EDI,EDI
1000ad3e  75f3                 JNZ 0x1000ad33
1000ad40  803e00               CMP byte ptr [ESI],0x0
1000ad43  7504                 JNZ 0x1000ad49
1000ad45  2bf1                 SUB ESI,ECX
1000ad47  8bc6                 MOV EAX,ESI
1000ad49  5f                   POP EDI
1000ad4a  5e                   POP ESI
1000ad4b  c3                   RET
; undefined 4 bytes at 1000ad4c

; ==== FUNCTION FUN_1000ad50 entry=1000ad50 sig=undefined4 __cdecl FUN_1000ad50(uchar * param_1, int param_2)
1000ad50  83ec04               SUB ESP,0x4
1000ad53  837c240800           CMP dword ptr [ESP + 0x8],0x0
1000ad58  53                   PUSH EBX
1000ad59  56                   PUSH ESI
1000ad5a  57                   PUSH EDI
1000ad5b  55                   PUSH EBP
1000ad5c  0f8430020000         JZ 0x1000af92
1000ad62  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000ad66  6a3d                 PUSH 0x3d
1000ad68  52                   PUSH EDX
1000ad69  e8921b0000           CALL 0x1000c900
1000ad6e  83c408               ADD ESP,0x8
1000ad71  8be8                 MOV EBP,EAX
1000ad73  85ed                 TEST EBP,EBP
1000ad75  0f8417020000         JZ 0x1000af92
1000ad7b  396c2418             CMP dword ptr [ESP + 0x18],EBP
1000ad7f  0f840d020000         JZ 0x1000af92
1000ad85  807d0101             CMP byte ptr [EBP + 0x1],0x1
1000ad89  1bc0                 SBB EAX,EAX
1000ad8b  8b0d38f40010         MOV ECX,dword ptr [0x1000f438]
1000ad91  f7d8                 NEG EAX
1000ad93  89442410             MOV dword ptr [ESP + 0x10],EAX
1000ad97  390d34f40010         CMP dword ptr [0x1000f434],ECX
1000ad9d  7513                 JNZ 0x1000adb2
1000ad9f  a134f40010           MOV EAX,[0x1000f434]
1000ada4  50                   PUSH EAX
1000ada5  e856020000           CALL 0x1000b000
1000adaa  83c404               ADD ESP,0x4
1000adad  a334f40010           MOV [0x1000f434],EAX
1000adb2  833d34f4001000       CMP dword ptr [0x1000f434],0x0
1000adb9  0f85a3000000         JNZ 0x1000ae62
1000adbf  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
1000adc4  7423                 JZ 0x1000ade9
1000adc6  833d3cf4001000       CMP dword ptr [0x1000f43c],0x0
1000adcd  741a                 JZ 0x1000ade9
1000adcf  e8dce3ffff           CALL 0x100091b0
1000add4  85c0                 TEST EAX,EAX
1000add6  0f8486000000         JZ 0x1000ae62
1000addc  b8ffffffff           MOV EAX,0xffffffff
1000ade1  5d                   POP EBP
1000ade2  5f                   POP EDI
1000ade3  5e                   POP ESI
1000ade4  5b                   POP EBX
1000ade5  83c404               ADD ESP,0x4
1000ade8  c3                   RET
1000ade9  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000adee  740a                 JZ 0x1000adfa
1000adf0  33c0                 XOR EAX,EAX
1000adf2  5d                   POP EBP
1000adf3  5f                   POP EDI
1000adf4  5e                   POP ESI
1000adf5  5b                   POP EBX
1000adf6  83c404               ADD ESP,0x4
1000adf9  c3                   RET
1000adfa  833d34f4001000       CMP dword ptr [0x1000f434],0x0
1000ae01  752b                 JNZ 0x1000ae2e
1000ae03  6a04                 PUSH 0x4
1000ae05  e886a6ffff           CALL 0x10005490
1000ae0a  83c404               ADD ESP,0x4
1000ae0d  a334f40010           MOV [0x1000f434],EAX
1000ae12  85c0                 TEST EAX,EAX
1000ae14  750d                 JNZ 0x1000ae23
1000ae16  b8ffffffff           MOV EAX,0xffffffff
1000ae1b  5d                   POP EBP
1000ae1c  5f                   POP EDI
1000ae1d  5e                   POP ESI
1000ae1e  5b                   POP EBX
1000ae1f  83c404               ADD ESP,0x4
1000ae22  c3                   RET
1000ae23  a134f40010           MOV EAX,[0x1000f434]
1000ae28  c70000000000         MOV dword ptr [EAX],0x0
1000ae2e  833d3cf4001000       CMP dword ptr [0x1000f43c],0x0
1000ae35  752b                 JNZ 0x1000ae62
1000ae37  6a04                 PUSH 0x4
1000ae39  e852a6ffff           CALL 0x10005490
1000ae3e  83c404               ADD ESP,0x4
1000ae41  a33cf40010           MOV [0x1000f43c],EAX
1000ae46  85c0                 TEST EAX,EAX
1000ae48  750d                 JNZ 0x1000ae57
1000ae4a  b8ffffffff           MOV EAX,0xffffffff
1000ae4f  5d                   POP EBP
1000ae50  5f                   POP EDI
1000ae51  5e                   POP ESI
1000ae52  5b                   POP EBX
1000ae53  83c404               ADD ESP,0x4
1000ae56  c3                   RET
1000ae57  a13cf40010           MOV EAX,[0x1000f43c]
1000ae5c  c70000000000         MOV dword ptr [EAX],0x0
1000ae62  8b3534f40010         MOV ESI,dword ptr [0x1000f434]
1000ae68  2b6c2418             SUB EBP,dword ptr [ESP + 0x18]
1000ae6c  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000ae70  55                   PUSH EBP
1000ae71  52                   PUSH EDX
1000ae72  e829010000           CALL 0x1000afa0
1000ae77  83c408               ADD ESP,0x8
1000ae7a  8bf8                 MOV EDI,EAX
1000ae7c  85ff                 TEST EDI,EDI
1000ae7e  7c4a                 JL 0x1000aeca
1000ae80  833e00               CMP dword ptr [ESI],0x0
1000ae83  7445                 JZ 0x1000aeca
1000ae85  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000ae8a  7435                 JZ 0x1000aec1
1000ae8c  8d1cbe               LEA EBX,[ESI + EDI*0x4]
1000ae8f  8b03                 MOV EAX,dword ptr [EBX]
1000ae91  50                   PUSH EAX
1000ae92  e879a6ffff           CALL 0x10005510
1000ae97  83c404               ADD ESP,0x4
1000ae9a  833b00               CMP dword ptr [EBX],0x0
1000ae9d  740f                 JZ 0x1000aeae
1000ae9f  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000aea2  83c304               ADD EBX,0x4
1000aea5  47                   INC EDI
1000aea6  8943fc               MOV dword ptr [EBX + -0x4],EAX
1000aea9  833b00               CMP dword ptr [EBX],0x0
1000aeac  75f1                 JNZ 0x1000ae9f
1000aeae  c1e702               SHL EDI,0x2
1000aeb1  57                   PUSH EDI
1000aeb2  56                   PUSH ESI
1000aeb3  e8d8190000           CALL 0x1000c890
1000aeb8  83c408               ADD ESP,0x8
1000aebb  85c0                 TEST EAX,EAX
1000aebd  7453                 JZ 0x1000af12
1000aebf  eb4c                 JMP 0x1000af0d
1000aec1  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000aec5  8914be               MOV dword ptr [ESI + EDI*0x4],EDX
1000aec8  eb48                 JMP 0x1000af12
1000aeca  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000aecf  0f85b3000000         JNZ 0x1000af88
1000aed5  85ff                 TEST EDI,EDI
1000aed7  7d02                 JGE 0x1000aedb
1000aed9  f7df                 NEG EDI
1000aedb  8d04bd08000000       LEA EAX,[EDI*0x4 + 0x8]
1000aee2  50                   PUSH EAX
1000aee3  56                   PUSH ESI
1000aee4  e8a7190000           CALL 0x1000c890
1000aee9  83c408               ADD ESP,0x8
1000aeec  85c0                 TEST EAX,EAX
1000aeee  750d                 JNZ 0x1000aefd
1000aef0  b8ffffffff           MOV EAX,0xffffffff
1000aef5  5d                   POP EBP
1000aef6  5f                   POP EDI
1000aef7  5e                   POP ESI
1000aef8  5b                   POP EBX
1000aef9  83c404               ADD ESP,0x4
1000aefc  c3                   RET
1000aefd  8d0cb8               LEA ECX,[EAX + EDI*0x4]
1000af00  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000af04  8911                 MOV dword ptr [ECX],EDX
1000af06  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
1000af0d  a334f40010           MOV [0x1000f434],EAX
1000af12  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
1000af17  7465                 JZ 0x1000af7e
1000af19  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000af1d  b9ffffffff           MOV ECX,0xffffffff
1000af22  2bc0                 SUB EAX,EAX
1000af24  f2ae                 SCASB.REPNE ES:EDI
1000af26  f7d1                 NOT ECX
1000af28  41                   INC ECX
1000af29  51                   PUSH ECX
1000af2a  e861a5ffff           CALL 0x10005490
1000af2f  83c404               ADD ESP,0x4
1000af32  8bd8                 MOV EBX,EAX
1000af34  85db                 TEST EBX,EBX
1000af36  7446                 JZ 0x1000af7e
1000af38  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000af3c  b9ffffffff           MOV ECX,0xffffffff
1000af41  2bc0                 SUB EAX,EAX
1000af43  f2ae                 SCASB.REPNE ES:EDI
1000af45  f7d1                 NOT ECX
1000af47  2bf9                 SUB EDI,ECX
1000af49  8bc1                 MOV EAX,ECX
1000af4b  c1e902               SHR ECX,0x2
1000af4e  8bf7                 MOV ESI,EDI
1000af50  8bfb                 MOV EDI,EBX
1000af52  f3a5                 MOVSD.REP ES:EDI,ESI
1000af54  8bc8                 MOV ECX,EAX
1000af56  83e103               AND ECX,0x3
1000af59  f3a4                 MOVSB.REP ES:EDI,ESI
1000af5b  837c241001           CMP dword ptr [ESP + 0x10],0x1
1000af60  1bc0                 SBB EAX,EAX
1000af62  8d0c2b               LEA ECX,[EBX + EBP*0x1]
1000af65  c60100               MOV byte ptr [ECX],0x0
1000af68  8d4901               LEA ECX,[ECX + 0x1]
1000af6b  23c1                 AND EAX,ECX
1000af6d  50                   PUSH EAX
1000af6e  53                   PUSH EBX
1000af6f  ff15a0210110         CALL dword ptr [0x100121a0]
1000af75  53                   PUSH EBX
1000af76  e895a5ffff           CALL 0x10005510
1000af7b  83c404               ADD ESP,0x4
1000af7e  33c0                 XOR EAX,EAX
1000af80  5d                   POP EBP
1000af81  5f                   POP EDI
1000af82  5e                   POP ESI
1000af83  5b                   POP EBX
1000af84  83c404               ADD ESP,0x4
1000af87  c3                   RET
1000af88  33c0                 XOR EAX,EAX
1000af8a  5d                   POP EBP
1000af8b  5f                   POP EDI
1000af8c  5e                   POP ESI
1000af8d  5b                   POP EBX
1000af8e  83c404               ADD ESP,0x4
1000af91  c3                   RET
1000af92  b8ffffffff           MOV EAX,0xffffffff
1000af97  5d                   POP EBP
1000af98  5f                   POP EDI
1000af99  5e                   POP ESI
1000af9a  5b                   POP EBX
1000af9b  83c404               ADD ESP,0x4
1000af9e  c3                   RET
; undefined 1 bytes at 1000af9f

; ==== FUNCTION findenv entry=1000afa0 sig=int __cdecl findenv(uchar * param_1, size_t param_2)
1000afa0  53                   PUSH EBX
1000afa1  56                   PUSH ESI
1000afa2  57                   PUSH EDI
1000afa3  8b3d34f40010         MOV EDI,dword ptr [0x1000f434]
1000afa9  833f00               CMP dword ptr [EDI],0x0
1000afac  742e                 JZ 0x1000afdc
1000afae  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000afb2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000afb6  53                   PUSH EBX
1000afb7  8b07                 MOV EAX,dword ptr [EDI]
1000afb9  50                   PUSH EAX
1000afba  56                   PUSH ESI
1000afbb  e8b0e1ffff           CALL 0x10009170
1000afc0  83c40c               ADD ESP,0xc
1000afc3  85c0                 TEST EAX,EAX
1000afc5  750d                 JNZ 0x1000afd4
1000afc7  8b07                 MOV EAX,dword ptr [EDI]
1000afc9  8a0418               MOV AL,byte ptr [EAX + EBX*0x1]
1000afcc  3c3d                 CMP AL,0x3d
1000afce  741d                 JZ 0x1000afed
1000afd0  84c0                 TEST AL,AL
1000afd2  7419                 JZ 0x1000afed
1000afd4  83c704               ADD EDI,0x4
1000afd7  833f00               CMP dword ptr [EDI],0x0
1000afda  75da                 JNZ 0x1000afb6
1000afdc  8bc7                 MOV EAX,EDI
1000afde  5f                   POP EDI
1000afdf  2b0534f40010         SUB EAX,dword ptr [0x1000f434]
1000afe5  5e                   POP ESI
1000afe6  c1f802               SAR EAX,0x2
1000afe9  5b                   POP EBX
1000afea  f7d8                 NEG EAX
1000afec  c3                   RET
1000afed  2b3d34f40010         SUB EDI,dword ptr [0x1000f434]
1000aff3  c1ff02               SAR EDI,0x2
1000aff6  8bc7                 MOV EAX,EDI
1000aff8  5f                   POP EDI
1000aff9  5e                   POP ESI
1000affa  5b                   POP EBX
1000affb  c3                   RET
; undefined 4 bytes at 1000affc

; ==== FUNCTION copy_environ entry=1000b000 sig=undefined4 * __cdecl copy_environ(int * param_1)
1000b000  53                   PUSH EBX
1000b001  33c9                 XOR ECX,ECX
1000b003  56                   PUSH ESI
1000b004  57                   PUSH EDI
1000b005  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000b009  3bf1                 CMP ESI,ECX
1000b00b  7506                 JNZ 0x1000b013
1000b00d  33c0                 XOR EAX,EAX
1000b00f  5f                   POP EDI
1000b010  5e                   POP ESI
1000b011  5b                   POP EBX
1000b012  c3                   RET
1000b013  8d5604               LEA EDX,[ESI + 0x4]
1000b016  833e00               CMP dword ptr [ESI],0x0
1000b019  740b                 JZ 0x1000b026
1000b01b  41                   INC ECX
1000b01c  8bc2                 MOV EAX,EDX
1000b01e  83c204               ADD EDX,0x4
1000b021  833800               CMP dword ptr [EAX],0x0
1000b024  75f5                 JNZ 0x1000b01b
1000b026  8d048d04000000       LEA EAX,[ECX*0x4 + 0x4]
1000b02d  50                   PUSH EAX
1000b02e  e85da4ffff           CALL 0x10005490
1000b033  8bf8                 MOV EDI,EAX
1000b035  83c404               ADD ESP,0x4
1000b038  8bd8                 MOV EBX,EAX
1000b03a  85db                 TEST EBX,EBX
1000b03c  750a                 JNZ 0x1000b048
1000b03e  6a09                 PUSH 0x9
1000b040  e80b9effff           CALL 0x10004e50
1000b045  83c404               ADD ESP,0x4
1000b048  833e00               CMP dword ptr [ESI],0x0
1000b04b  741b                 JZ 0x1000b068
1000b04d  8b0e                 MOV ECX,dword ptr [ESI]
1000b04f  8bc6                 MOV EAX,ESI
1000b051  83c604               ADD ESI,0x4
1000b054  51                   PUSH ECX
1000b055  83c304               ADD EBX,0x4
1000b058  e833190000           CALL 0x1000c990
1000b05d  83c404               ADD ESP,0x4
1000b060  8943fc               MOV dword ptr [EBX + -0x4],EAX
1000b063  833e00               CMP dword ptr [ESI],0x0
1000b066  75e5                 JNZ 0x1000b04d
1000b068  8bc7                 MOV EAX,EDI
1000b06a  c70300000000         MOV dword ptr [EBX],0x0
1000b070  5f                   POP EDI
1000b071  5e                   POP ESI
1000b072  5b                   POP EBX
1000b073  c3                   RET
; undefined 12 bytes at 1000b074

; ==== FUNCTION FUN_1000b080 entry=1000b080 sig=undefined4 __cdecl FUN_1000b080(undefined4 param_1)
1000b080  a178140110           MOV EAX,[0x10011478]
1000b085  50                   PUSH EAX
1000b086  e835190000           CALL 0x1000c9c0
1000b08b  83c404               ADD ESP,0x4
1000b08e  8b0d74140110         MOV ECX,dword ptr [0x10011474]
1000b094  2b0d78140110         SUB ECX,dword ptr [0x10011478]
1000b09a  83c104               ADD ECX,0x4
1000b09d  3bc1                 CMP EAX,ECX
1000b09f  7344                 JNC 0x1000b0e5
1000b0a1  a178140110           MOV EAX,[0x10011478]
1000b0a6  50                   PUSH EAX
1000b0a7  e814190000           CALL 0x1000c9c0
1000b0ac  83c404               ADD ESP,0x4
1000b0af  83c010               ADD EAX,0x10
1000b0b2  8b0d78140110         MOV ECX,dword ptr [0x10011478]
1000b0b8  50                   PUSH EAX
1000b0b9  51                   PUSH ECX
1000b0ba  e8d1170000           CALL 0x1000c890
1000b0bf  83c408               ADD ESP,0x8
1000b0c2  85c0                 TEST EAX,EAX
1000b0c4  7503                 JNZ 0x1000b0c9
1000b0c6  33c0                 XOR EAX,EAX
1000b0c8  c3                   RET
1000b0c9  8b0d74140110         MOV ECX,dword ptr [0x10011474]
1000b0cf  2b0d78140110         SUB ECX,dword ptr [0x10011478]
1000b0d5  83e1fc               AND ECX,0xfffffffc
1000b0d8  a378140110           MOV [0x10011478],EAX
1000b0dd  03c8                 ADD ECX,EAX
1000b0df  890d74140110         MOV dword ptr [0x10011474],ECX
1000b0e5  8b0d74140110         MOV ECX,dword ptr [0x10011474]
1000b0eb  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b0ef  8901                 MOV dword ptr [ECX],EAX
1000b0f1  83057414011004       ADD dword ptr [0x10011474],0x4
1000b0f8  c3                   RET

; ==== FUNCTION FUN_1000b0f9 entry=1000b0f9 sig=undefined FUN_1000b0f9(void)
1000b0f9  cc                   INT3

; ==== FUNCTION FUN_1000b0fa entry=1000b0fa sig=undefined FUN_1000b0fa(void)
1000b0fa  cc                   INT3

; ==== FUNCTION FUN_1000b0fb entry=1000b0fb sig=undefined FUN_1000b0fb(void)
1000b0fb  cc                   INT3

; ==== FUNCTION FUN_1000b0fc entry=1000b0fc sig=undefined FUN_1000b0fc(void)
1000b0fc  cc                   INT3

; ==== FUNCTION FUN_1000b0fd entry=1000b0fd sig=undefined FUN_1000b0fd(void)
1000b0fd  cc                   INT3

; ==== FUNCTION FUN_1000b0fe entry=1000b0fe sig=undefined FUN_1000b0fe(void)
1000b0fe  cc                   INT3

; ==== FUNCTION FUN_1000b0ff entry=1000b0ff sig=undefined FUN_1000b0ff(void)
1000b0ff  cc                   INT3

; ==== FUNCTION FUN_1000b100 entry=1000b100 sig=int __stdcall FUN_1000b100(undefined4 param_1)
1000b100  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_1000b104 entry=1000b104 sig=undefined FUN_1000b104(void)
1000b104  50                   PUSH EAX
1000b105  e876ffffff           CALL 0x1000b080
1000b10a  83c404               ADD ESP,0x4
1000b10d  83f801               CMP EAX,0x1
1000b110  1bc0                 SBB EAX,EAX
1000b112  c3                   RET

; ==== FUNCTION FUN_1000b113 entry=1000b113 sig=undefined FUN_1000b113(void)
1000b113  cc                   INT3

; ==== FUNCTION FUN_1000b114 entry=1000b114 sig=undefined FUN_1000b114(void)
1000b114  cc                   INT3

; ==== FUNCTION FUN_1000b115 entry=1000b115 sig=undefined FUN_1000b115(void)
1000b115  cc                   INT3

; ==== FUNCTION FUN_1000b116 entry=1000b116 sig=undefined FUN_1000b116(void)
1000b116  cc                   INT3

; ==== FUNCTION FUN_1000b117 entry=1000b117 sig=undefined FUN_1000b117(void)
1000b117  cc                   INT3

; ==== FUNCTION FUN_1000b118 entry=1000b118 sig=undefined FUN_1000b118(void)
1000b118  cc                   INT3

; ==== FUNCTION FUN_1000b119 entry=1000b119 sig=undefined FUN_1000b119(void)
1000b119  cc                   INT3

; ==== FUNCTION FUN_1000b11a entry=1000b11a sig=undefined FUN_1000b11a(void)
1000b11a  cc                   INT3

; ==== FUNCTION FUN_1000b11b entry=1000b11b sig=undefined FUN_1000b11b(void)
1000b11b  cc                   INT3

; ==== FUNCTION FUN_1000b11c entry=1000b11c sig=undefined FUN_1000b11c(void)
1000b11c  cc                   INT3

; ==== FUNCTION FUN_1000b11d entry=1000b11d sig=undefined FUN_1000b11d(void)
1000b11d  cc                   INT3

; ==== FUNCTION FUN_1000b11e entry=1000b11e sig=undefined FUN_1000b11e(void)
1000b11e  cc                   INT3

; ==== FUNCTION FUN_1000b11f entry=1000b11f sig=undefined FUN_1000b11f(void)
1000b11f  cc                   INT3

; ==== FUNCTION FUN_1000b120 entry=1000b120 sig=undefined __stdcall FUN_1000b120(void)
1000b120  6880000000           PUSH 0x80
1000b125  e866a3ffff           CALL 0x10005490
1000b12a  83c404               ADD ESP,0x4
1000b12d  a378140110           MOV [0x10011478],EAX
1000b132  85c0                 TEST EAX,EAX
1000b134  750a                 JNZ 0x1000b140
1000b136  6a18                 PUSH 0x18
1000b138  e8139dffff           CALL 0x10004e50
1000b13d  83c404               ADD ESP,0x4
1000b140  a178140110           MOV EAX,[0x10011478]
1000b145  c70000000000         MOV dword ptr [EAX],0x0
1000b14b  a178140110           MOV EAX,[0x10011478]
1000b150  a374140110           MOV [0x10011474],EAX
1000b155  c3                   RET
; undefined 10 bytes at 1000b156

; ==== FUNCTION _raise entry=1000b160 sig=int __cdecl _raise(int _SigNum)
1000b160  83ec04               SUB ESP,0x4
1000b163  53                   PUSH EBX
1000b164  56                   PUSH ESI
1000b165  57                   PUSH EDI
1000b166  55                   PUSH EBP
1000b167  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000b16b  8d47fe               LEA EAX,[EDI + -0x2]
1000b16e  83f814               CMP EAX,0x14
1000b171  770f                 JA 0x1000b182
1000b173  33c9                 XOR ECX,ECX
1000b175  8a88d4b20010         MOV CL,byte ptr [EAX + 0x1000b2d4]
switchD_1000b17b::switchD:
1000b17b  ff248db4b20010       JMP dword ptr [ECX*0x4 + 0x1000b2b4]
switchD_1000b17b::caseD_3:
1000b182  b8ffffffff           MOV EAX,0xffffffff
1000b187  5d                   POP EBP
1000b188  5f                   POP EDI
1000b189  5e                   POP ESI
1000b18a  5b                   POP EBX
1000b18b  83c404               ADD ESP,0x4
1000b18e  c3                   RET
switchD_1000b17b::caseD_2:
1000b18f  bd98fc0010           MOV EBP,0x1000fc98
1000b194  8b3598fc0010         MOV ESI,dword ptr [0x1000fc98]
1000b19a  eb36                 JMP 0x1000b1d2
switchD_1000b17b::caseD_4:
1000b19c  57                   PUSH EDI
1000b19d  e84e010000           CALL 0x1000b2f0
1000b1a2  83c404               ADD ESP,0x4
1000b1a5  8d6808               LEA EBP,[EAX + 0x8]
1000b1a8  8b7500               MOV ESI,dword ptr [EBP]
1000b1ab  eb25                 JMP 0x1000b1d2
switchD_1000b17b::caseD_f:
1000b1ad  bda4fc0010           MOV EBP,0x1000fca4
1000b1b2  8b35a4fc0010         MOV ESI,dword ptr [0x1000fca4]
1000b1b8  eb18                 JMP 0x1000b1d2
switchD_1000b17b::caseD_15:
1000b1ba  bd9cfc0010           MOV EBP,0x1000fc9c
1000b1bf  8b359cfc0010         MOV ESI,dword ptr [0x1000fc9c]
1000b1c5  eb0b                 JMP 0x1000b1d2
switchD_1000b17b::caseD_16:
1000b1c7  bda0fc0010           MOV EBP,0x1000fca0
1000b1cc  8b35a0fc0010         MOV ESI,dword ptr [0x1000fca0]
1000b1d2  83fe01               CMP ESI,0x1
1000b1d5  750a                 JNZ 0x1000b1e1
1000b1d7  33c0                 XOR EAX,EAX
1000b1d9  5d                   POP EBP
1000b1da  5f                   POP EDI
1000b1db  5e                   POP ESI
1000b1dc  5b                   POP EBX
1000b1dd  83c404               ADD ESP,0x4
1000b1e0  c3                   RET
1000b1e1  85f6                 TEST ESI,ESI
1000b1e3  750a                 JNZ 0x1000b1ef
1000b1e5  6a03                 PUSH 0x3
1000b1e7  e8149fffff           CALL 0x10005100
1000b1ec  83c404               ADD ESP,0x4
1000b1ef  83ff08               CMP EDI,0x8
1000b1f2  740a                 JZ 0x1000b1fe
1000b1f4  83ff0b               CMP EDI,0xb
1000b1f7  7405                 JZ 0x1000b1fe
1000b1f9  83ff04               CMP EDI,0x4
1000b1fc  752a                 JNZ 0x1000b228
1000b1fe  8b1d38fd0010         MOV EBX,dword ptr [0x1000fd38]
1000b204  83ff08               CMP EDI,0x8
1000b207  c70538fd001000000000 MOV dword ptr [0x1000fd38],0x0
1000b211  7553                 JNZ 0x1000b266
1000b213  a134fd0010           MOV EAX,[0x1000fd34]
1000b218  c70534fd00108c000000 MOV dword ptr [0x1000fd34],0x8c
1000b222  89442410             MOV dword ptr [ESP + 0x10],EAX
1000b226  eb04                 JMP 0x1000b22c
1000b228  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000b22c  83ff08               CMP EDI,0x8
1000b22f  7535                 JNZ 0x1000b266
1000b231  a12cfd0010           MOV EAX,[0x1000fd2c]
1000b236  030528fd0010         ADD EAX,dword ptr [0x1000fd28]
1000b23c  390528fd0010         CMP dword ptr [0x1000fd28],EAX
1000b242  7d29                 JGE 0x1000b26d
1000b244  a128fd0010           MOV EAX,[0x1000fd28]
1000b249  8d1440               LEA EDX,[EAX + EAX*0x2]
1000b24c  a12cfd0010           MOV EAX,[0x1000fd2c]
1000b251  8d0c95b8fc0010       LEA ECX,[EDX*0x4 + 0x1000fcb8]
1000b258  c70100000000         MOV dword ptr [ECX],0x0
1000b25e  83c10c               ADD ECX,0xc
1000b261  48                   DEC EAX
1000b262  75f4                 JNZ 0x1000b258
1000b264  eb07                 JMP 0x1000b26d
1000b266  c7450000000000       MOV dword ptr [EBP],0x0
1000b26d  83ff08               CMP EDI,0x8
1000b270  750f                 JNZ 0x1000b281
1000b272  a134fd0010           MOV EAX,[0x1000fd34]
1000b277  50                   PUSH EAX
1000b278  6a08                 PUSH 0x8
1000b27a  ffd6                 CALL ESI
1000b27c  83c408               ADD ESP,0x8
1000b27f  eb06                 JMP 0x1000b287
1000b281  57                   PUSH EDI
1000b282  ffd6                 CALL ESI
1000b284  83c404               ADD ESP,0x4
1000b287  83ff08               CMP EDI,0x8
1000b28a  740a                 JZ 0x1000b296
1000b28c  83ff0b               CMP EDI,0xb
1000b28f  7405                 JZ 0x1000b296
1000b291  83ff04               CMP EDI,0x4
1000b294  7514                 JNZ 0x1000b2aa
1000b296  891d38fd0010         MOV dword ptr [0x1000fd38],EBX
1000b29c  83ff08               CMP EDI,0x8
1000b29f  7509                 JNZ 0x1000b2aa
1000b2a1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000b2a5  a334fd0010           MOV [0x1000fd34],EAX
1000b2aa  33c0                 XOR EAX,EAX
1000b2ac  5d                   POP EBP
1000b2ad  5f                   POP EDI
1000b2ae  5e                   POP ESI
1000b2af  5b                   POP EBX
1000b2b0  83c404               ADD ESP,0x4
1000b2b3  c3                   RET
switchD_1000b17b::switchdataD_1000b2b4:
1000b2b4  addr 1000b18f
1000b2b8  addr 1000b19c
1000b2bc  addr 1000b19c
1000b2c0  addr 1000b19c
1000b2c4  addr 1000b1ad
1000b2c8  addr 1000b1ba
1000b2cc  addr 1000b1c7
1000b2d0  addr 1000b182
switchD_1000b17b::switchdataD_1000b2d4:
1000b2d4  db 0h
1000b2d5  db 7h
1000b2d6  db 1h
1000b2d7  db 7h
1000b2d8  db 7h
1000b2d9  db 7h
1000b2da  db 2h
1000b2db  db 7h
1000b2dc  db 7h
1000b2dd  db 3h
1000b2de  db 7h
1000b2df  db 7h
1000b2e0  db 7h
1000b2e1  db 4h
1000b2e2  db 7h
1000b2e3  db 7h
1000b2e4  db 7h
1000b2e5  db 7h
1000b2e6  db 7h
1000b2e7  db 5h
1000b2e8  db 6h
; undefined 7 bytes at 1000b2e9

; ==== FUNCTION siglookup entry=1000b2f0 sig=uint __cdecl siglookup(int param_1)
1000b2f0  bab0fc0010           MOV EDX,0x1000fcb0
1000b2f5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b2f9  394a04               CMP dword ptr [EDX + 0x4],ECX
1000b2fc  7416                 JZ 0x1000b314
1000b2fe  83c20c               ADD EDX,0xc
1000b301  a130fd0010           MOV EAX,[0x1000fd30]
1000b306  8d0440               LEA EAX,[EAX + EAX*0x2]
1000b309  8d0485b0fc0010       LEA EAX,[EAX*0x4 + 0x1000fcb0]
1000b310  3bc2                 CMP EAX,EDX
1000b312  77e5                 JA 0x1000b2f9
1000b314  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000b317  2bc1                 SUB EAX,ECX
1000b319  83f801               CMP EAX,0x1
1000b31c  1bc0                 SBB EAX,EAX
1000b31e  23c2                 AND EAX,EDX
1000b320  c3                   RET
; undefined 15 bytes at 1000b321

; ==== FUNCTION ___crtGetStringTypeA entry=1000b330 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
1000b330  83ec04               SUB ESP,0x4
1000b333  a140fd0010           MOV EAX,[0x1000fd40]
1000b338  85c0                 TEST EAX,EAX
1000b33a  53                   PUSH EBX
1000b33b  56                   PUSH ESI
1000b33c  57                   PUSH EDI
1000b33d  55                   PUSH EBP
1000b33e  754c                 JNZ 0x1000b38c
1000b340  8d442412             LEA EAX,[ESP + 0x12]
1000b344  8b35a4210110         MOV ESI,dword ptr [0x100121a4]
1000b34a  50                   PUSH EAX
1000b34b  6a01                 PUSH 0x1
1000b34d  6800df0010           PUSH 0x1000df00
1000b352  6a01                 PUSH 0x1
1000b354  6a00                 PUSH 0x0
1000b356  ffd6                 CALL ESI
1000b358  85c0                 TEST EAX,EAX
1000b35a  7407                 JZ 0x1000b363
1000b35c  b802000000           MOV EAX,0x2
1000b361  eb2f                 JMP 0x1000b392
1000b363  8d442412             LEA EAX,[ESP + 0x12]
1000b367  50                   PUSH EAX
1000b368  6a01                 PUSH 0x1
1000b36a  6804df0010           PUSH 0x1000df04
1000b36f  6a01                 PUSH 0x1
1000b371  ff15a8210110         CALL dword ptr [0x100121a8]
1000b377  85c0                 TEST EAX,EAX
1000b379  7407                 JZ 0x1000b382
1000b37b  b801000000           MOV EAX,0x1
1000b380  eb10                 JMP 0x1000b392
1000b382  33c0                 XOR EAX,EAX
1000b384  5d                   POP EBP
1000b385  5f                   POP EDI
1000b386  5e                   POP ESI
1000b387  5b                   POP EBX
1000b388  83c404               ADD ESP,0x4
1000b38b  c3                   RET
1000b38c  8b35a4210110         MOV ESI,dword ptr [0x100121a4]
1000b392  a340fd0010           MOV [0x1000fd40],EAX
1000b397  83f802               CMP EAX,0x2
1000b39a  752d                 JNZ 0x1000b3c9
1000b39c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000b3a0  85d2                 TEST EDX,EDX
1000b3a2  7506                 JNZ 0x1000b3aa
1000b3a4  8b1518fa0010         MOV EDX,dword ptr [0x1000fa18]
1000b3aa  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000b3ae  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b3b2  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000b3b6  51                   PUSH ECX
1000b3b7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000b3bb  50                   PUSH EAX
1000b3bc  53                   PUSH EBX
1000b3bd  51                   PUSH ECX
1000b3be  52                   PUSH EDX
1000b3bf  ffd6                 CALL ESI
1000b3c1  5d                   POP EBP
1000b3c2  5f                   POP EDI
1000b3c3  5e                   POP ESI
1000b3c4  5b                   POP EBX
1000b3c5  83c404               ADD ESP,0x4
1000b3c8  c3                   RET
1000b3c9  a340fd0010           MOV [0x1000fd40],EAX
1000b3ce  83f801               CMP EAX,0x1
1000b3d1  7578                 JNZ 0x1000b44b
1000b3d3  33db                 XOR EBX,EBX
1000b3d5  33f6                 XOR ESI,ESI
1000b3d7  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000b3db  3bfb                 CMP EDI,EBX
1000b3dd  7506                 JNZ 0x1000b3e5
1000b3df  8b3d28fa0010         MOV EDI,dword ptr [0x1000fa28]
1000b3e5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b3e9  6a00                 PUSH 0x0
1000b3eb  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000b3ef  6a00                 PUSH 0x0
1000b3f1  50                   PUSH EAX
1000b3f2  51                   PUSH ECX
1000b3f3  6a09                 PUSH 0x9
1000b3f5  57                   PUSH EDI
1000b3f6  ff1560210110         CALL dword ptr [0x10012160]
1000b3fc  8be8                 MOV EBP,EAX
1000b3fe  85ed                 TEST EBP,EBP
1000b400  743e                 JZ 0x1000b440
1000b402  55                   PUSH EBP
1000b403  6a02                 PUSH 0x2
1000b405  e876ccffff           CALL 0x10008080
1000b40a  83c408               ADD ESP,0x8
1000b40d  8bf0                 MOV ESI,EAX
1000b40f  85f6                 TEST ESI,ESI
1000b411  742d                 JZ 0x1000b440
1000b413  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b417  55                   PUSH EBP
1000b418  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000b41c  56                   PUSH ESI
1000b41d  50                   PUSH EAX
1000b41e  51                   PUSH ECX
1000b41f  6a01                 PUSH 0x1
1000b421  57                   PUSH EDI
1000b422  ff1560210110         CALL dword ptr [0x10012160]
1000b428  85c0                 TEST EAX,EAX
1000b42a  7414                 JZ 0x1000b440
1000b42c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000b430  51                   PUSH ECX
1000b431  50                   PUSH EAX
1000b432  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b436  56                   PUSH ESI
1000b437  50                   PUSH EAX
1000b438  ff15a8210110         CALL dword ptr [0x100121a8]
1000b43e  8bd8                 MOV EBX,EAX
1000b440  56                   PUSH ESI
1000b441  e8caa0ffff           CALL 0x10005510
1000b446  83c404               ADD ESP,0x4
1000b449  8bc3                 MOV EAX,EBX
1000b44b  5d                   POP EBP
1000b44c  5f                   POP EDI
1000b44d  5e                   POP ESI
1000b44e  5b                   POP EBX
1000b44f  83c404               ADD ESP,0x4
1000b452  c3                   RET
; undefined 13 bytes at 1000b453

; ==== FUNCTION FUN_1000b460 entry=1000b460 sig=int __cdecl FUN_1000b460(LCID param_1, uint param_2, char * param_3, size_t param_4, LPWSTR param_5, int param_6, UINT param_7)
1000b460  53                   PUSH EBX
1000b461  a148fd0010           MOV EAX,[0x1000fd48]
1000b466  56                   PUSH ESI
1000b467  85c0                 TEST EAX,EAX
1000b469  57                   PUSH EDI
1000b46a  55                   PUSH EBP
1000b46b  754f                 JNZ 0x1000b4bc
1000b46d  6a00                 PUSH 0x0
1000b46f  8b3dac210110         MOV EDI,dword ptr [0x100121ac]
1000b475  6a00                 PUSH 0x0
1000b477  6a01                 PUSH 0x1
1000b479  6800df0010           PUSH 0x1000df00
1000b47e  6800010000           PUSH 0x100
1000b483  6a00                 PUSH 0x0
1000b485  ffd7                 CALL EDI
1000b487  85c0                 TEST EAX,EAX
1000b489  7407                 JZ 0x1000b492
1000b48b  b802000000           MOV EAX,0x2
1000b490  eb30                 JMP 0x1000b4c2
1000b492  6a00                 PUSH 0x0
1000b494  6a00                 PUSH 0x0
1000b496  6a01                 PUSH 0x1
1000b498  6804df0010           PUSH 0x1000df04
1000b49d  6800010000           PUSH 0x100
1000b4a2  6a00                 PUSH 0x0
1000b4a4  ff15b0210110         CALL dword ptr [0x100121b0]
1000b4aa  85c0                 TEST EAX,EAX
1000b4ac  7407                 JZ 0x1000b4b5
1000b4ae  b801000000           MOV EAX,0x1
1000b4b3  eb0d                 JMP 0x1000b4c2
1000b4b5  33c0                 XOR EAX,EAX
1000b4b7  5d                   POP EBP
1000b4b8  5f                   POP EDI
1000b4b9  5e                   POP ESI
1000b4ba  5b                   POP EBX
1000b4bb  c3                   RET
1000b4bc  8b3dac210110         MOV EDI,dword ptr [0x100121ac]
1000b4c2  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000b4c6  a348fd0010           MOV [0x1000fd48],EAX
1000b4cb  85f6                 TEST ESI,ESI
1000b4cd  7e15                 JLE 0x1000b4e4
1000b4cf  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b4d3  56                   PUSH ESI
1000b4d4  50                   PUSH EAX
1000b4d5  e8b6010000           CALL 0x1000b690
1000b4da  83c408               ADD ESP,0x8
1000b4dd  8bf0                 MOV ESI,EAX
1000b4df  a148fd0010           MOV EAX,[0x1000fd48]
1000b4e4  a348fd0010           MOV [0x1000fd48],EAX
1000b4e9  83f802               CMP EAX,0x2
1000b4ec  7521                 JNZ 0x1000b50f
1000b4ee  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b4f2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000b4f6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000b4fa  50                   PUSH EAX
1000b4fb  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b4ff  51                   PUSH ECX
1000b500  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000b504  56                   PUSH ESI
1000b505  52                   PUSH EDX
1000b506  50                   PUSH EAX
1000b507  51                   PUSH ECX
1000b508  ffd7                 CALL EDI
1000b50a  5d                   POP EBP
1000b50b  5f                   POP EDI
1000b50c  5e                   POP ESI
1000b50d  5b                   POP EBX
1000b50e  c3                   RET
1000b50f  a348fd0010           MOV [0x1000fd48],EAX
1000b514  83f801               CMP EAX,0x1
1000b517  0f85d2000000         JNZ 0x1000b5ef
1000b51d  33ff                 XOR EDI,EDI
1000b51f  397c242c             CMP dword ptr [ESP + 0x2c],EDI
1000b523  7509                 JNZ 0x1000b52e
1000b525  a128fa0010           MOV EAX,[0x1000fa28]
1000b52a  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000b52e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b532  6a00                 PUSH 0x0
1000b534  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000b538  6a00                 PUSH 0x0
1000b53a  56                   PUSH ESI
1000b53b  50                   PUSH EAX
1000b53c  6a09                 PUSH 0x9
1000b53e  51                   PUSH ECX
1000b53f  ff1560210110         CALL dword ptr [0x10012160]
1000b545  8be8                 MOV EBP,EAX
1000b547  85ed                 TEST EBP,EBP
1000b549  7507                 JNZ 0x1000b552
1000b54b  33c0                 XOR EAX,EAX
1000b54d  5d                   POP EBP
1000b54e  5f                   POP EDI
1000b54f  5e                   POP ESI
1000b550  5b                   POP EBX
1000b551  c3                   RET
1000b552  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
1000b559  50                   PUSH EAX
1000b55a  e8319fffff           CALL 0x10005490
1000b55f  83c404               ADD ESP,0x4
1000b562  8bd8                 MOV EBX,EAX
1000b564  85db                 TEST EBX,EBX
1000b566  7507                 JNZ 0x1000b56f
1000b568  33c0                 XOR EAX,EAX
1000b56a  5d                   POP EBP
1000b56b  5f                   POP EDI
1000b56c  5e                   POP ESI
1000b56d  5b                   POP EBX
1000b56e  c3                   RET
1000b56f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b573  55                   PUSH EBP
1000b574  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000b578  53                   PUSH EBX
1000b579  56                   PUSH ESI
1000b57a  50                   PUSH EAX
1000b57b  6a01                 PUSH 0x1
1000b57d  51                   PUSH ECX
1000b57e  ff1560210110         CALL dword ptr [0x10012160]
1000b584  85c0                 TEST EAX,EAX
1000b586  7453                 JZ 0x1000b5db
1000b588  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b58c  6a00                 PUSH 0x0
1000b58e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000b592  6a00                 PUSH 0x0
1000b594  55                   PUSH EBP
1000b595  53                   PUSH EBX
1000b596  50                   PUSH EAX
1000b597  51                   PUSH ECX
1000b598  ff15b0210110         CALL dword ptr [0x100121b0]
1000b59e  8bf0                 MOV ESI,EAX
1000b5a0  85f6                 TEST ESI,ESI
1000b5a2  7437                 JZ 0x1000b5db
1000b5a4  f644241904           TEST byte ptr [ESP + 0x19],0x4
1000b5a9  7449                 JZ 0x1000b5f4
1000b5ab  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b5af  85c0                 TEST EAX,EAX
1000b5b1  0f84bb000000         JZ 0x1000b672
1000b5b7  3bc6                 CMP EAX,ESI
1000b5b9  7c20                 JL 0x1000b5db
1000b5bb  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000b5bf  50                   PUSH EAX
1000b5c0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b5c4  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b5c8  50                   PUSH EAX
1000b5c9  55                   PUSH EBP
1000b5ca  53                   PUSH EBX
1000b5cb  51                   PUSH ECX
1000b5cc  52                   PUSH EDX
1000b5cd  ff15b0210110         CALL dword ptr [0x100121b0]
1000b5d3  85c0                 TEST EAX,EAX
1000b5d5  0f8597000000         JNZ 0x1000b672
1000b5db  53                   PUSH EBX
1000b5dc  e82f9fffff           CALL 0x10005510
1000b5e1  83c404               ADD ESP,0x4
1000b5e4  57                   PUSH EDI
1000b5e5  e8269fffff           CALL 0x10005510
1000b5ea  83c404               ADD ESP,0x4
1000b5ed  33c0                 XOR EAX,EAX
1000b5ef  5d                   POP EBP
1000b5f0  5f                   POP EDI
1000b5f1  5e                   POP ESI
1000b5f2  5b                   POP EBX
1000b5f3  c3                   RET
1000b5f4  8d047500000000       LEA EAX,[ESI*0x2 + 0x0]
1000b5fb  50                   PUSH EAX
1000b5fc  e88f9effff           CALL 0x10005490
1000b601  83c404               ADD ESP,0x4
1000b604  8bf8                 MOV EDI,EAX
1000b606  85ff                 TEST EDI,EDI
1000b608  74d1                 JZ 0x1000b5db
1000b60a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b60e  56                   PUSH ESI
1000b60f  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000b613  57                   PUSH EDI
1000b614  55                   PUSH EBP
1000b615  53                   PUSH EBX
1000b616  50                   PUSH EAX
1000b617  51                   PUSH ECX
1000b618  ff15b0210110         CALL dword ptr [0x100121b0]
1000b61e  85c0                 TEST EAX,EAX
1000b620  74b9                 JZ 0x1000b5db
1000b622  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b626  6a00                 PUSH 0x0
1000b628  6a00                 PUSH 0x0
1000b62a  85c0                 TEST EAX,EAX
1000b62c  7520                 JNZ 0x1000b64e
1000b62e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000b632  6a00                 PUSH 0x0
1000b634  6a00                 PUSH 0x0
1000b636  8b2d70210110         MOV EBP,dword ptr [0x10012170]
1000b63c  56                   PUSH ESI
1000b63d  57                   PUSH EDI
1000b63e  6820020000           PUSH 0x220
1000b643  50                   PUSH EAX
1000b644  ffd5                 CALL EBP
1000b646  8bf0                 MOV ESI,EAX
1000b648  85f6                 TEST ESI,ESI
1000b64a  7526                 JNZ 0x1000b672
1000b64c  eb8d                 JMP 0x1000b5db
1000b64e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
1000b652  50                   PUSH EAX
1000b653  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000b657  8b2d70210110         MOV EBP,dword ptr [0x10012170]
1000b65d  50                   PUSH EAX
1000b65e  56                   PUSH ESI
1000b65f  57                   PUSH EDI
1000b660  6820020000           PUSH 0x220
1000b665  51                   PUSH ECX
1000b666  ffd5                 CALL EBP
1000b668  8bf0                 MOV ESI,EAX
1000b66a  85f6                 TEST ESI,ESI
1000b66c  0f8469ffffff         JZ 0x1000b5db
1000b672  53                   PUSH EBX
1000b673  e8989effff           CALL 0x10005510
1000b678  83c404               ADD ESP,0x4
1000b67b  57                   PUSH EDI
1000b67c  e88f9effff           CALL 0x10005510
1000b681  83c404               ADD ESP,0x4
1000b684  8bc6                 MOV EAX,ESI
1000b686  5d                   POP EBP
1000b687  5f                   POP EDI
1000b688  5e                   POP ESI
1000b689  5b                   POP EBX
1000b68a  c3                   RET
; undefined 5 bytes at 1000b68b

; ==== FUNCTION _strncnt entry=1000b690 sig=size_t __cdecl _strncnt(char * _String, size_t _Cnt)
1000b690  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b694  56                   PUSH ESI
1000b695  57                   PUSH EDI
1000b696  8bf1                 MOV ESI,ECX
1000b698  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000b69c  85c0                 TEST EAX,EAX
1000b69e  8d50ff               LEA EDX,[EAX + -0x1]
1000b6a1  740d                 JZ 0x1000b6b0
1000b6a3  803e00               CMP byte ptr [ESI],0x0
1000b6a6  740d                 JZ 0x1000b6b5
1000b6a8  46                   INC ESI
1000b6a9  8bfa                 MOV EDI,EDX
1000b6ab  4a                   DEC EDX
1000b6ac  85ff                 TEST EDI,EDI
1000b6ae  75f3                 JNZ 0x1000b6a3
1000b6b0  803e00               CMP byte ptr [ESI],0x0
1000b6b3  7504                 JNZ 0x1000b6b9
1000b6b5  2bf1                 SUB ESI,ECX
1000b6b7  8bc6                 MOV EAX,ESI
1000b6b9  5f                   POP EDI
1000b6ba  5e                   POP ESI
1000b6bb  c3                   RET
; undefined 4 bytes at 1000b6bc

; ==== FUNCTION ___addl entry=1000b6c0 sig=undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
1000b6c0  56                   PUSH ESI
1000b6c1  33c0                 XOR EAX,EAX
1000b6c3  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000b6c7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000b6cb  8d3411               LEA ESI,[ECX + EDX*0x1]
1000b6ce  3bce                 CMP ECX,ESI
1000b6d0  7704                 JA 0x1000b6d6
1000b6d2  3bd6                 CMP EDX,ESI
1000b6d4  7605                 JBE 0x1000b6db
1000b6d6  b801000000           MOV EAX,0x1
1000b6db  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b6df  8931                 MOV dword ptr [ECX],ESI
1000b6e1  5e                   POP ESI
1000b6e2  c3                   RET
; undefined 13 bytes at 1000b6e3

; ==== FUNCTION ___add_12 entry=1000b6f0 sig=undefined __cdecl ___add_12(uint * param_1, uint * param_2)
1000b6f0  56                   PUSH ESI
1000b6f1  57                   PUSH EDI
1000b6f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b6f6  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000b6fa  56                   PUSH ESI
1000b6fb  8b07                 MOV EAX,dword ptr [EDI]
1000b6fd  50                   PUSH EAX
1000b6fe  8b0e                 MOV ECX,dword ptr [ESI]
1000b700  51                   PUSH ECX
1000b701  e8baffffff           CALL 0x1000b6c0
1000b706  83c40c               ADD ESP,0xc
1000b709  85c0                 TEST EAX,EAX
1000b70b  7418                 JZ 0x1000b725
1000b70d  8d4604               LEA EAX,[ESI + 0x4]
1000b710  50                   PUSH EAX
1000b711  6a01                 PUSH 0x1
1000b713  8b08                 MOV ECX,dword ptr [EAX]
1000b715  51                   PUSH ECX
1000b716  e8a5ffffff           CALL 0x1000b6c0
1000b71b  83c40c               ADD ESP,0xc
1000b71e  85c0                 TEST EAX,EAX
1000b720  7403                 JZ 0x1000b725
1000b722  ff4608               INC dword ptr [ESI + 0x8]
1000b725  8d4604               LEA EAX,[ESI + 0x4]
1000b728  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000b72b  50                   PUSH EAX
1000b72c  51                   PUSH ECX
1000b72d  8b10                 MOV EDX,dword ptr [EAX]
1000b72f  52                   PUSH EDX
1000b730  e88bffffff           CALL 0x1000b6c0
1000b735  83c40c               ADD ESP,0xc
1000b738  85c0                 TEST EAX,EAX
1000b73a  7403                 JZ 0x1000b73f
1000b73c  ff4608               INC dword ptr [ESI + 0x8]
1000b73f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000b742  83c608               ADD ESI,0x8
1000b745  56                   PUSH ESI
1000b746  8b4708               MOV EAX,dword ptr [EDI + 0x8]
1000b749  50                   PUSH EAX
1000b74a  51                   PUSH ECX
1000b74b  e870ffffff           CALL 0x1000b6c0
1000b750  83c40c               ADD ESP,0xc
1000b753  5f                   POP EDI
1000b754  5e                   POP ESI
1000b755  c3                   RET
; undefined 10 bytes at 1000b756

; ==== FUNCTION ___shl_12 entry=1000b760 sig=undefined __cdecl ___shl_12(uint * param_1)
1000b760  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000b764  56                   PUSH ESI
1000b765  57                   PUSH EDI
1000b766  8b02                 MOV EAX,dword ptr [EDX]
1000b768  8bf8                 MOV EDI,EAX
1000b76a  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000b76d  81e700000080         AND EDI,0x80000000
1000b773  8bf1                 MOV ESI,ECX
1000b775  c1ef1f               SHR EDI,0x1f
1000b778  81e600000080         AND ESI,0x80000000
1000b77e  c1ee1f               SHR ESI,0x1f
1000b781  03c0                 ADD EAX,EAX
1000b783  8902                 MOV dword ptr [EDX],EAX
1000b785  8d044d00000000       LEA EAX,[ECX*0x2 + 0x0]
1000b78c  0bc7                 OR EAX,EDI
1000b78e  5f                   POP EDI
1000b78f  894204               MOV dword ptr [EDX + 0x4],EAX
1000b792  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000b795  03c0                 ADD EAX,EAX
1000b797  0bc6                 OR EAX,ESI
1000b799  5e                   POP ESI
1000b79a  894208               MOV dword ptr [EDX + 0x8],EAX
1000b79d  c3                   RET
; undefined 2 bytes at 1000b79e

; ==== FUNCTION ___shr_12 entry=1000b7a0 sig=undefined __cdecl ___shr_12(uint * param_1)
1000b7a0  56                   PUSH ESI
1000b7a1  57                   PUSH EDI
1000b7a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b7a6  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000b7a9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000b7ac  8bd1                 MOV EDX,ECX
1000b7ae  8bf8                 MOV EDI,EAX
1000b7b0  c1e901               SHR ECX,0x1
1000b7b3  83e201               AND EDX,0x1
1000b7b6  c1e21f               SHL EDX,0x1f
1000b7b9  83e701               AND EDI,0x1
1000b7bc  c1e71f               SHL EDI,0x1f
1000b7bf  894e08               MOV dword ptr [ESI + 0x8],ECX
1000b7c2  c1e801               SHR EAX,0x1
1000b7c5  0bc2                 OR EAX,EDX
1000b7c7  894604               MOV dword ptr [ESI + 0x4],EAX
1000b7ca  8b06                 MOV EAX,dword ptr [ESI]
1000b7cc  c1e801               SHR EAX,0x1
1000b7cf  0bc7                 OR EAX,EDI
1000b7d1  5f                   POP EDI
1000b7d2  8906                 MOV dword ptr [ESI],EAX
1000b7d4  5e                   POP ESI
1000b7d5  c3                   RET
; undefined 10 bytes at 1000b7d6

; ==== FUNCTION ___mtold12 entry=1000b7e0 sig=undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
1000b7e0  83ec0c               SUB ESP,0xc
1000b7e3  53                   PUSH EBX
1000b7e4  56                   PUSH ESI
1000b7e5  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000b7e9  57                   PUSH EDI
1000b7ea  66bf4e40             MOV DI,0x404e
1000b7ee  55                   PUSH EBP
1000b7ef  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000b7f3  c70600000000         MOV dword ptr [ESI],0x0
1000b7f9  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000b800  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
1000b807  85db                 TEST EBX,EBX
1000b809  746d                 JZ 0x1000b878
1000b80b  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
1000b80f  8d4c2410             LEA ECX,[ESP + 0x10]
1000b813  8b06                 MOV EAX,dword ptr [ESI]
1000b815  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b818  56                   PUSH ESI
1000b819  8901                 MOV dword ptr [ECX],EAX
1000b81b  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000b81e  895104               MOV dword ptr [ECX + 0x4],EDX
1000b821  894108               MOV dword ptr [ECX + 0x8],EAX
1000b824  e837ffffff           CALL 0x1000b760
1000b829  83c404               ADD ESP,0x4
1000b82c  4b                   DEC EBX
1000b82d  45                   INC EBP
1000b82e  56                   PUSH ESI
1000b82f  e82cffffff           CALL 0x1000b760
1000b834  8d4c2414             LEA ECX,[ESP + 0x14]
1000b838  83c404               ADD ESP,0x4
1000b83b  51                   PUSH ECX
1000b83c  56                   PUSH ESI
1000b83d  e8aefeffff           CALL 0x1000b6f0
1000b842  83c408               ADD ESP,0x8
1000b845  56                   PUSH ESI
1000b846  e815ffffff           CALL 0x1000b760
1000b84b  0fbe4dff             MOVSX ECX,byte ptr [EBP + -0x1]
1000b84f  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000b857  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000b85f  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000b863  8d4c2414             LEA ECX,[ESP + 0x14]
1000b867  83c404               ADD ESP,0x4
1000b86a  51                   PUSH ECX
1000b86b  56                   PUSH ESI
1000b86c  e87ffeffff           CALL 0x1000b6f0
1000b871  83c408               ADD ESP,0x8
1000b874  85db                 TEST EBX,EBX
1000b876  7597                 JNZ 0x1000b80f
1000b878  837e0800             CMP dword ptr [ESI + 0x8],0x0
1000b87c  7527                 JNZ 0x1000b8a5
1000b87e  6683ef10             SUB DI,0x10
1000b882  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000b885  8bca                 MOV ECX,EDX
1000b887  8b06                 MOV EAX,dword ptr [ESI]
1000b889  c1e910               SHR ECX,0x10
1000b88c  8bd8                 MOV EBX,EAX
1000b88e  c1e210               SHL EDX,0x10
1000b891  894e08               MOV dword ptr [ESI + 0x8],ECX
1000b894  c1eb10               SHR EBX,0x10
1000b897  c1e010               SHL EAX,0x10
1000b89a  0bd3                 OR EDX,EBX
1000b89c  895604               MOV dword ptr [ESI + 0x4],EDX
1000b89f  8906                 MOV dword ptr [ESI],EAX
1000b8a1  85c9                 TEST ECX,ECX
1000b8a3  74d9                 JZ 0x1000b87e
1000b8a5  f6460980             TEST byte ptr [ESI + 0x9],0x80
1000b8a9  7511                 JNZ 0x1000b8bc
1000b8ab  664f                 DEC DI
1000b8ad  56                   PUSH ESI
1000b8ae  e8adfeffff           CALL 0x1000b760
1000b8b3  83c404               ADD ESP,0x4
1000b8b6  f6460980             TEST byte ptr [ESI + 0x9],0x80
1000b8ba  74ef                 JZ 0x1000b8ab
1000b8bc  66897e0a             MOV word ptr [ESI + 0xa],DI
1000b8c0  5d                   POP EBP
1000b8c1  5f                   POP EDI
1000b8c2  5e                   POP ESI
1000b8c3  5b                   POP EBX
1000b8c4  83c40c               ADD ESP,0xc
1000b8c7  c3                   RET
; undefined 8 bytes at 1000b8c8

; ==== FUNCTION ___strgtold12 entry=1000b8d0 sig=uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
1000b8d0  83ec54               SUB ESP,0x54
1000b8d3  53                   PUSH EBX
1000b8d4  56                   PUSH ESI
1000b8d5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000b8dd  57                   PUSH EDI
1000b8de  55                   PUSH EBP
1000b8df  8d6c243c             LEA EBP,[ESP + 0x3c]
1000b8e3  33ff                 XOR EDI,EDI
1000b8e5  66897c2412           MOV word ptr [ESP + 0x12],DI
1000b8ea  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000b8ee  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000b8f2  897c2430             MOV dword ptr [ESP + 0x30],EDI
1000b8f6  897c242c             MOV dword ptr [ESP + 0x2c],EDI
1000b8fa  897c2434             MOV dword ptr [ESP + 0x34],EDI
1000b8fe  33c9                 XOR ECX,ECX
1000b900  8b742470             MOV ESI,dword ptr [ESP + 0x70]
1000b904  897c2438             MOV dword ptr [ESP + 0x38],EDI
1000b908  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000b90c  897c2424             MOV dword ptr [ESP + 0x24],EDI
1000b910  89742418             MOV dword ptr [ESP + 0x18],ESI
1000b914  8a06                 MOV AL,byte ptr [ESI]
1000b916  3c20                 CMP AL,0x20
1000b918  740c                 JZ 0x1000b926
1000b91a  3c09                 CMP AL,0x9
1000b91c  7408                 JZ 0x1000b926
1000b91e  3c0a                 CMP AL,0xa
1000b920  7404                 JZ 0x1000b926
1000b922  3c0d                 CMP AL,0xd
1000b924  7503                 JNZ 0x1000b929
1000b926  46                   INC ESI
1000b927  ebeb                 JMP 0x1000b914
1000b929  8a1e                 MOV BL,byte ptr [ESI]
1000b92b  46                   INC ESI
1000b92c  83f90b               CMP ECX,0xb
1000b92f  0f8750040000         JA 0x1000bd85
switchD_1000b935::switchD:
1000b935  ff248df8be0010       JMP dword ptr [ECX*0x4 + 0x1000bef8]
switchD_1000b935::caseD_0:
1000b93c  80fb31               CMP BL,0x31
1000b93f  7c0f                 JL 0x1000b950
1000b941  80fb39               CMP BL,0x39
1000b944  7f0a                 JG 0x1000b950
1000b946  b903000000           MOV ECX,0x3
1000b94b  e934040000           JMP 0x1000bd84
1000b950  381d44fa0010         CMP byte ptr [0x1000fa44],BL
1000b956  750a                 JNZ 0x1000b962
1000b958  b905000000           MOV ECX,0x5
1000b95d  e923040000           JMP 0x1000bd85
1000b962  0fbec3               MOVSX EAX,BL
1000b965  83f82b               CMP EAX,0x2b
1000b968  740f                 JZ 0x1000b979
1000b96a  83f82d               CMP EAX,0x2d
1000b96d  741b                 JZ 0x1000b98a
1000b96f  83f830               CMP EAX,0x30
1000b972  7427                 JZ 0x1000b99b
1000b974  e906040000           JMP 0x1000bd7f
1000b979  66c74424120000       MOV word ptr [ESP + 0x12],0x0
1000b980  b902000000           MOV ECX,0x2
1000b985  e9fb030000           JMP 0x1000bd85
1000b98a  66c74424120080       MOV word ptr [ESP + 0x12],0x8000
1000b991  b902000000           MOV ECX,0x2
1000b996  e9ea030000           JMP 0x1000bd85
1000b99b  b901000000           MOV ECX,0x1
1000b9a0  e9e0030000           JMP 0x1000bd85
switchD_1000b935::caseD_1:
1000b9a5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000b9ad  80fb31               CMP BL,0x31
1000b9b0  7c0f                 JL 0x1000b9c1
1000b9b2  80fb39               CMP BL,0x39
1000b9b5  7f0a                 JG 0x1000b9c1
1000b9b7  b903000000           MOV ECX,0x3
1000b9bc  e9c3030000           JMP 0x1000bd84
1000b9c1  381d44fa0010         CMP byte ptr [0x1000fa44],BL
1000b9c7  750a                 JNZ 0x1000b9d3
1000b9c9  b904000000           MOV ECX,0x4
1000b9ce  e9b2030000           JMP 0x1000bd85
1000b9d3  0fbecb               MOVSX ECX,BL
1000b9d6  83e92b               SUB ECX,0x2b
1000b9d9  83f93a               CMP ECX,0x3a
1000b9dc  0f879d030000         JA 0x1000bd7f
1000b9e2  33c0                 XOR EAX,EAX
1000b9e4  8a8140bf0010         MOV AL,byte ptr [ECX + 0x1000bf40]
switchD_1000b9ea::switchD:
1000b9ea  ff248528bf0010       JMP dword ptr [EAX*0x4 + 0x1000bf28]
switchD_1000b9ea::caseD_2b:
1000b9f1  4e                   DEC ESI
1000b9f2  b90b000000           MOV ECX,0xb
1000b9f7  e989030000           JMP 0x1000bd85
switchD_1000b9ea::caseD_30:
1000b9fc  b901000000           MOV ECX,0x1
1000ba01  e97f030000           JMP 0x1000bd85
switchD_1000b9ea::caseD_44:
1000ba06  b906000000           MOV ECX,0x6
1000ba0b  e975030000           JMP 0x1000bd85
switchD_1000b935::caseD_2:
1000ba10  80fb31               CMP BL,0x31
1000ba13  7c0f                 JL 0x1000ba24
1000ba15  80fb39               CMP BL,0x39
1000ba18  7f0a                 JG 0x1000ba24
1000ba1a  b903000000           MOV ECX,0x3
1000ba1f  e960030000           JMP 0x1000bd84
1000ba24  381d44fa0010         CMP byte ptr [0x1000fa44],BL
1000ba2a  750a                 JNZ 0x1000ba36
1000ba2c  b905000000           MOV ECX,0x5
1000ba31  e94f030000           JMP 0x1000bd85
1000ba36  0fbec3               MOVSX EAX,BL
1000ba39  83f830               CMP EAX,0x30
1000ba3c  740e                 JZ 0x1000ba4c
1000ba3e  b90a000000           MOV ECX,0xa
1000ba43  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000ba47  e939030000           JMP 0x1000bd85
1000ba4c  b901000000           MOV ECX,0x1
1000ba51  e92f030000           JMP 0x1000bd85
switchD_1000b935::caseD_3:
1000ba56  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000ba5e  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000ba65  7e11                 JLE 0x1000ba78
1000ba67  6a04                 PUSH 0x4
1000ba69  33c0                 XOR EAX,EAX
1000ba6b  8ac3                 MOV AL,BL
1000ba6d  50                   PUSH EAX
1000ba6e  e86ddeffff           CALL 0x100098e0
1000ba73  83c408               ADD ESP,0x8
1000ba76  eb13                 JMP 0x1000ba8b
1000ba78  33c9                 XOR ECX,ECX
1000ba7a  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
1000ba80  8acb                 MOV CL,BL
1000ba82  33c0                 XOR EAX,EAX
1000ba84  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000ba88  83e004               AND EAX,0x4
1000ba8b  85c0                 TEST EAX,EAX
1000ba8d  7421                 JZ 0x1000bab0
1000ba8f  837c241419           CMP dword ptr [ESP + 0x14],0x19
1000ba94  7311                 JNC 0x1000baa7
1000ba96  80eb30               SUB BL,0x30
1000ba99  45                   INC EBP
1000ba9a  46                   INC ESI
1000ba9b  ff442414             INC dword ptr [ESP + 0x14]
1000ba9f  885dff               MOV byte ptr [EBP + -0x1],BL
1000baa2  8a5eff               MOV BL,byte ptr [ESI + -0x1]
1000baa5  ebb7                 JMP 0x1000ba5e
1000baa7  8a1e                 MOV BL,byte ptr [ESI]
1000baa9  46                   INC ESI
1000baaa  ff44241c             INC dword ptr [ESP + 0x1c]
1000baae  ebae                 JMP 0x1000ba5e
1000bab0  381d44fa0010         CMP byte ptr [0x1000fa44],BL
1000bab6  750a                 JNZ 0x1000bac2
1000bab8  b904000000           MOV ECX,0x4
1000babd  e9c3020000           JMP 0x1000bd85
1000bac2  0fbecb               MOVSX ECX,BL
1000bac5  83e92b               SUB ECX,0x2b
1000bac8  83f93a               CMP ECX,0x3a
1000bacb  0f87ae020000         JA 0x1000bd7f
1000bad1  33c0                 XOR EAX,EAX
1000bad3  8a8190bf0010         MOV AL,byte ptr [ECX + 0x1000bf90]
switchD_1000bad9::switchD:
1000bad9  ff24857cbf0010       JMP dword ptr [EAX*0x4 + 0x1000bf7c]
switchD_1000bad9::caseD_2b:
1000bae0  4e                   DEC ESI
1000bae1  b90b000000           MOV ECX,0xb
1000bae6  e99a020000           JMP 0x1000bd85
switchD_1000bad9::caseD_44:
1000baeb  b906000000           MOV ECX,0x6
1000baf0  e990020000           JMP 0x1000bd85
switchD_1000b935::caseD_4:
1000baf5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000bafd  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
1000bb05  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000bb0a  7511                 JNZ 0x1000bb1d
1000bb0c  80fb30               CMP BL,0x30
1000bb0f  750c                 JNZ 0x1000bb1d
1000bb11  8a1e                 MOV BL,byte ptr [ESI]
1000bb13  46                   INC ESI
1000bb14  ff4c241c             DEC dword ptr [ESP + 0x1c]
1000bb18  80fb30               CMP BL,0x30
1000bb1b  74f4                 JZ 0x1000bb11
1000bb1d  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000bb24  7e11                 JLE 0x1000bb37
1000bb26  6a04                 PUSH 0x4
1000bb28  33c0                 XOR EAX,EAX
1000bb2a  8ac3                 MOV AL,BL
1000bb2c  50                   PUSH EAX
1000bb2d  e8aeddffff           CALL 0x100098e0
1000bb32  83c408               ADD ESP,0x8
1000bb35  eb13                 JMP 0x1000bb4a
1000bb37  33c9                 XOR ECX,ECX
1000bb39  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
1000bb3f  8acb                 MOV CL,BL
1000bb41  33c0                 XOR EAX,EAX
1000bb43  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bb47  83e004               AND EAX,0x4
1000bb4a  85c0                 TEST EAX,EAX
1000bb4c  741b                 JZ 0x1000bb69
1000bb4e  837c241419           CMP dword ptr [ESP + 0x14],0x19
1000bb53  730f                 JNC 0x1000bb64
1000bb55  80eb30               SUB BL,0x30
1000bb58  45                   INC EBP
1000bb59  ff442414             INC dword ptr [ESP + 0x14]
1000bb5d  ff4c241c             DEC dword ptr [ESP + 0x1c]
1000bb61  885dff               MOV byte ptr [EBP + -0x1],BL
1000bb64  8a1e                 MOV BL,byte ptr [ESI]
1000bb66  46                   INC ESI
1000bb67  ebb4                 JMP 0x1000bb1d
1000bb69  0fbecb               MOVSX ECX,BL
1000bb6c  83e92b               SUB ECX,0x2b
1000bb6f  83f93a               CMP ECX,0x3a
1000bb72  0f8707020000         JA 0x1000bd7f
1000bb78  33c0                 XOR EAX,EAX
1000bb7a  8a81e0bf0010         MOV AL,byte ptr [ECX + 0x1000bfe0]
switchD_1000bb80::switchD:
1000bb80  ff2485ccbf0010       JMP dword ptr [EAX*0x4 + 0x1000bfcc]
switchD_1000bb80::caseD_2b:
1000bb87  4e                   DEC ESI
1000bb88  b90b000000           MOV ECX,0xb
1000bb8d  e9f3010000           JMP 0x1000bd85
switchD_1000bb80::caseD_44:
1000bb92  b906000000           MOV ECX,0x6
1000bb97  e9e9010000           JMP 0x1000bd85
switchD_1000b935::caseD_5:
1000bb9c  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
1000bba4  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000bbab  7e11                 JLE 0x1000bbbe
1000bbad  6a04                 PUSH 0x4
1000bbaf  33c0                 XOR EAX,EAX
1000bbb1  8ac3                 MOV AL,BL
1000bbb3  50                   PUSH EAX
1000bbb4  e827ddffff           CALL 0x100098e0
1000bbb9  83c408               ADD ESP,0x8
1000bbbc  eb13                 JMP 0x1000bbd1
1000bbbe  33c9                 XOR ECX,ECX
1000bbc0  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
1000bbc6  8acb                 MOV CL,BL
1000bbc8  33c0                 XOR EAX,EAX
1000bbca  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bbce  83e004               AND EAX,0x4
1000bbd1  85c0                 TEST EAX,EAX
1000bbd3  740a                 JZ 0x1000bbdf
1000bbd5  b904000000           MOV ECX,0x4
1000bbda  e9a5010000           JMP 0x1000bd84
1000bbdf  b90a000000           MOV ECX,0xa
1000bbe4  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000bbe8  e998010000           JMP 0x1000bd85
switchD_1000b935::caseD_6:
1000bbed  8d46fe               LEA EAX,[ESI + -0x2]
1000bbf0  80fb31               CMP BL,0x31
1000bbf3  89442418             MOV dword ptr [ESP + 0x18],EAX
1000bbf7  7c0f                 JL 0x1000bc08
1000bbf9  80fb39               CMP BL,0x39
1000bbfc  7f0a                 JG 0x1000bc08
1000bbfe  b909000000           MOV ECX,0x9
1000bc03  e97c010000           JMP 0x1000bd84
1000bc08  0fbec3               MOVSX EAX,BL
1000bc0b  83f82b               CMP EAX,0x2b
1000bc0e  7418                 JZ 0x1000bc28
1000bc10  83f82d               CMP EAX,0x2d
1000bc13  741d                 JZ 0x1000bc32
1000bc15  83f830               CMP EAX,0x30
1000bc18  742a                 JZ 0x1000bc44
1000bc1a  b90a000000           MOV ECX,0xa
1000bc1f  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000bc23  e95d010000           JMP 0x1000bd85
1000bc28  b907000000           MOV ECX,0x7
1000bc2d  e953010000           JMP 0x1000bd85
1000bc32  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
1000bc3a  b907000000           MOV ECX,0x7
1000bc3f  e941010000           JMP 0x1000bd85
1000bc44  b908000000           MOV ECX,0x8
1000bc49  e937010000           JMP 0x1000bd85
switchD_1000b935::caseD_7:
1000bc4e  80fb31               CMP BL,0x31
1000bc51  7c0f                 JL 0x1000bc62
1000bc53  80fb39               CMP BL,0x39
1000bc56  7f0a                 JG 0x1000bc62
1000bc58  b909000000           MOV ECX,0x9
1000bc5d  e922010000           JMP 0x1000bd84
1000bc62  0fbec3               MOVSX EAX,BL
1000bc65  83f830               CMP EAX,0x30
1000bc68  740e                 JZ 0x1000bc78
1000bc6a  b90a000000           MOV ECX,0xa
1000bc6f  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000bc73  e90d010000           JMP 0x1000bd85
1000bc78  b908000000           MOV ECX,0x8
1000bc7d  e903010000           JMP 0x1000bd85
switchD_1000b935::caseD_8:
1000bc82  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
1000bc8a  80fb30               CMP BL,0x30
1000bc8d  7508                 JNZ 0x1000bc97
1000bc8f  8a1e                 MOV BL,byte ptr [ESI]
1000bc91  46                   INC ESI
1000bc92  80fb30               CMP BL,0x30
1000bc95  74f8                 JZ 0x1000bc8f
1000bc97  80fb31               CMP BL,0x31
1000bc9a  0f8cdf000000         JL 0x1000bd7f
1000bca0  80fb39               CMP BL,0x39
1000bca3  0f8fd6000000         JG 0x1000bd7f
1000bca9  b909000000           MOV ECX,0x9
1000bcae  e9d1000000           JMP 0x1000bd84
switchD_1000b935::caseD_9:
1000bcb3  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
1000bcbb  33ff                 XOR EDI,EDI
1000bcbd  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000bcc4  7e11                 JLE 0x1000bcd7
1000bcc6  6a04                 PUSH 0x4
1000bcc8  33c0                 XOR EAX,EAX
1000bcca  8ac3                 MOV AL,BL
1000bccc  50                   PUSH EAX
1000bccd  e80edcffff           CALL 0x100098e0
1000bcd2  83c408               ADD ESP,0x8
1000bcd5  eb13                 JMP 0x1000bcea
1000bcd7  33c9                 XOR ECX,ECX
1000bcd9  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
1000bcdf  8acb                 MOV CL,BL
1000bce1  33c0                 XOR EAX,EAX
1000bce3  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bce7  83e004               AND EAX,0x4
1000bcea  85c0                 TEST EAX,EAX
1000bcec  741c                 JZ 0x1000bd0a
1000bcee  8d04bf               LEA EAX,[EDI + EDI*0x4]
1000bcf1  0fbecb               MOVSX ECX,BL
1000bcf4  8d7c41d0             LEA EDI,[ECX + EAX*0x2 + -0x30]
1000bcf8  81ff50140000         CMP EDI,0x1450
1000bcfe  7f05                 JG 0x1000bd05
1000bd00  8a1e                 MOV BL,byte ptr [ESI]
1000bd02  46                   INC ESI
1000bd03  ebb8                 JMP 0x1000bcbd
1000bd05  bf51140000           MOV EDI,0x1451
1000bd0a  833d40fa001001       CMP dword ptr [0x1000fa40],0x1
1000bd11  7e11                 JLE 0x1000bd24
1000bd13  6a04                 PUSH 0x4
1000bd15  33c0                 XOR EAX,EAX
1000bd17  8ac3                 MOV AL,BL
1000bd19  50                   PUSH EAX
1000bd1a  e8c1dbffff           CALL 0x100098e0
1000bd1f  83c408               ADD ESP,0x8
1000bd22  eb13                 JMP 0x1000bd37
1000bd24  33c9                 XOR ECX,ECX
1000bd26  8b1550fa0010         MOV EDX,dword ptr [0x1000fa50]
1000bd2c  8acb                 MOV CL,BL
1000bd2e  33c0                 XOR EAX,EAX
1000bd30  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bd34  83e004               AND EAX,0x4
1000bd37  85c0                 TEST EAX,EAX
1000bd39  7444                 JZ 0x1000bd7f
1000bd3b  8a1e                 MOV BL,byte ptr [ESI]
1000bd3d  46                   INC ESI
1000bd3e  ebca                 JMP 0x1000bd0a
switchD_1000b935::caseD_b:
1000bd40  83bc248000000000     CMP dword ptr [ESP + 0x80],0x0
1000bd48  7435                 JZ 0x1000bd7f
1000bd4a  8d46ff               LEA EAX,[ESI + -0x1]
1000bd4d  89442418             MOV dword ptr [ESP + 0x18],EAX
1000bd51  0fbec3               MOVSX EAX,BL
1000bd54  83f82b               CMP EAX,0x2b
1000bd57  7410                 JZ 0x1000bd69
1000bd59  83f82d               CMP EAX,0x2d
1000bd5c  7412                 JZ 0x1000bd70
1000bd5e  b90a000000           MOV ECX,0xa
1000bd63  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000bd67  eb1c                 JMP 0x1000bd85
1000bd69  b907000000           MOV ECX,0x7
1000bd6e  eb15                 JMP 0x1000bd85
1000bd70  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
1000bd78  b907000000           MOV ECX,0x7
1000bd7d  eb06                 JMP 0x1000bd85
switchD_1000bb80::caseD_2c:
1000bd7f  b90a000000           MOV ECX,0xa
1000bd84  4e                   DEC ESI
switchD_1000b935::caseD_a:
1000bd85  83f90a               CMP ECX,0xa
1000bd88  0f859bfbffff         JNZ 0x1000b929
1000bd8e  8b44246c             MOV EAX,dword ptr [ESP + 0x6c]
1000bd92  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000bd97  8930                 MOV dword ptr [EAX],ESI
1000bd99  0f84d1000000         JZ 0x1000be70
1000bd9f  837c241418           CMP dword ptr [ESP + 0x14],0x18
1000bda4  7618                 JBE 0x1000bdbe
1000bda6  807c245305           CMP byte ptr [ESP + 0x53],0x5
1000bdab  7c04                 JL 0x1000bdb1
1000bdad  fe442453             INC byte ptr [ESP + 0x53]
1000bdb1  4d                   DEC EBP
1000bdb2  ff44241c             INC dword ptr [ESP + 0x1c]
1000bdb6  c744241418000000     MOV dword ptr [ESP + 0x14],0x18
1000bdbe  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000bdc3  0f849b000000         JZ 0x1000be64
1000bdc9  4d                   DEC EBP
1000bdca  807d0000             CMP byte ptr [EBP],0x0
1000bdce  750f                 JNZ 0x1000bddf
1000bdd0  4d                   DEC EBP
1000bdd1  ff4c2414             DEC dword ptr [ESP + 0x14]
1000bdd5  ff44241c             INC dword ptr [ESP + 0x1c]
1000bdd9  807d0000             CMP byte ptr [EBP],0x0
1000bddd  74f1                 JZ 0x1000bdd0
1000bddf  8d442458             LEA EAX,[ESP + 0x58]
1000bde3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000bde7  8d54243c             LEA EDX,[ESP + 0x3c]
1000bdeb  50                   PUSH EAX
1000bdec  51                   PUSH ECX
1000bded  52                   PUSH EDX
1000bdee  e8edf9ffff           CALL 0x1000b7e0
1000bdf3  83c40c               ADD ESP,0xc
1000bdf6  837c242800           CMP dword ptr [ESP + 0x28],0x0
1000bdfb  7d02                 JGE 0x1000bdff
1000bdfd  f7df                 NEG EDI
1000bdff  037c241c             ADD EDI,dword ptr [ESP + 0x1c]
1000be03  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
1000be08  7504                 JNZ 0x1000be0e
1000be0a  037c2478             ADD EDI,dword ptr [ESP + 0x78]
1000be0e  837c243000           CMP dword ptr [ESP + 0x30],0x0
1000be13  7504                 JNZ 0x1000be19
1000be15  2b7c247c             SUB EDI,dword ptr [ESP + 0x7c]
1000be19  81ff50140000         CMP EDI,0x1450
1000be1f  7e0a                 JLE 0x1000be2b
1000be21  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
1000be29  eb45                 JMP 0x1000be70
1000be2b  81ffb0ebffff         CMP EDI,0xffffebb0
1000be31  7d0a                 JGE 0x1000be3d
1000be33  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
1000be3b  eb33                 JMP 0x1000be70
1000be3d  8b442474             MOV EAX,dword ptr [ESP + 0x74]
1000be41  8d4c2458             LEA ECX,[ESP + 0x58]
1000be45  50                   PUSH EAX
1000be46  57                   PUSH EDI
1000be47  51                   PUSH ECX
1000be48  e8430e0000           CALL 0x1000cc90
1000be4d  668b742464           MOV SI,word ptr [ESP + 0x64]
1000be52  8b4c2466             MOV ECX,dword ptr [ESP + 0x66]
1000be56  668b7c246e           MOV DI,word ptr [ESP + 0x6e]
1000be5b  8b54246a             MOV EDX,dword ptr [ESP + 0x6a]
1000be5f  83c40c               ADD ESP,0xc
1000be62  eb1e                 JMP 0x1000be82
1000be64  6633f6               XOR SI,SI
1000be67  33d2                 XOR EDX,EDX
1000be69  6633ff               XOR DI,DI
1000be6c  33c9                 XOR ECX,ECX
1000be6e  eb12                 JMP 0x1000be82
1000be70  668b74243c           MOV SI,word ptr [ESP + 0x3c]
1000be75  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
1000be79  668b7c243c           MOV DI,word ptr [ESP + 0x3c]
1000be7e  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
1000be82  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000be87  7514                 JNZ 0x1000be9d
1000be89  6633f6               XOR SI,SI
1000be8c  33d2                 XOR EDX,EDX
1000be8e  6633ff               XOR DI,DI
1000be91  33c9                 XOR ECX,ECX
1000be93  c744242404000000     MOV dword ptr [ESP + 0x24],0x4
1000be9b  eb38                 JMP 0x1000bed5
1000be9d  837c243400           CMP dword ptr [ESP + 0x34],0x0
1000bea2  7418                 JZ 0x1000bebc
1000bea4  66bfff7f             MOV DI,0x7fff
1000bea8  ba00000080           MOV EDX,0x80000000
1000bead  6633f6               XOR SI,SI
1000beb0  33c9                 XOR ECX,ECX
1000beb2  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
1000beba  eb19                 JMP 0x1000bed5
1000bebc  837c243800           CMP dword ptr [ESP + 0x38],0x0
1000bec1  7412                 JZ 0x1000bed5
1000bec3  6633f6               XOR SI,SI
1000bec6  33d2                 XOR EDX,EDX
1000bec8  6633ff               XOR DI,DI
1000becb  33c9                 XOR ECX,ECX
1000becd  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
1000bed5  660b7c2412           OR DI,word ptr [ESP + 0x12]
1000beda  8b442468             MOV EAX,dword ptr [ESP + 0x68]
1000bede  668930               MOV word ptr [EAX],SI
1000bee1  894802               MOV dword ptr [EAX + 0x2],ECX
1000bee4  6689780a             MOV word ptr [EAX + 0xa],DI
1000bee8  895006               MOV dword ptr [EAX + 0x6],EDX
1000beeb  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000beef  5d                   POP EBP
1000bef0  5f                   POP EDI
1000bef1  5e                   POP ESI
1000bef2  5b                   POP EBX
1000bef3  83c454               ADD ESP,0x54
1000bef6  c3                   RET
; undefined 1 bytes at 1000bef7
switchD_1000b935::switchdataD_1000bef8:
1000bef8  addr 1000b93c
1000befc  addr 1000b9a5
1000bf00  addr 1000ba10
1000bf04  addr 1000ba56
1000bf08  addr 1000baf5
1000bf0c  addr 1000bb9c
1000bf10  addr 1000bbed
1000bf14  addr 1000bc4e
1000bf18  addr 1000bc82
1000bf1c  addr 1000bcb3
1000bf20  addr 1000bd85
1000bf24  addr 1000bd40
switchD_1000b9ea::switchdataD_1000bf28:
1000bf28  addr 1000b9f1
1000bf2c  addr 1000b9f1
1000bf30  addr 1000b9fc
1000bf34  addr 1000ba06
1000bf38  addr 1000ba06
1000bf3c  addr 1000bd7f
switchD_1000b9ea::switchdataD_1000bf40:
1000bf40  db 0h
1000bf41  db 5h
1000bf42  db 1h
1000bf43  db 5h
1000bf44  db 5h
1000bf45  db 2h
1000bf46  db 5h
1000bf47  db 5h
1000bf48  db 5h
1000bf49  db 5h
1000bf4a  db 5h
1000bf4b  db 5h
1000bf4c  db 5h
1000bf4d  db 5h
1000bf4e  db 5h
1000bf4f  db 5h
1000bf50  db 5h
1000bf51  db 5h
1000bf52  db 5h
1000bf53  db 5h
1000bf54  db 5h
1000bf55  db 5h
1000bf56  db 5h
1000bf57  db 5h
1000bf58  db 5h
1000bf59  db 3h
1000bf5a  db 3h
1000bf5b  db 5h
1000bf5c  db 5h
1000bf5d  db 5h
1000bf5e  db 5h
1000bf5f  db 5h
1000bf60  db 5h
1000bf61  db 5h
1000bf62  db 5h
1000bf63  db 5h
1000bf64  db 5h
1000bf65  db 5h
1000bf66  db 5h
1000bf67  db 5h
1000bf68  db 5h
1000bf69  db 5h
1000bf6a  db 5h
1000bf6b  db 5h
1000bf6c  db 5h
1000bf6d  db 5h
1000bf6e  db 5h
1000bf6f  db 5h
1000bf70  db 5h
1000bf71  db 5h
1000bf72  db 5h
1000bf73  db 5h
1000bf74  db 5h
1000bf75  db 5h
1000bf76  db 5h
1000bf77  db 5h
1000bf78  db 5h
1000bf79  db 4h
1000bf7a  db 4h
; undefined 1 bytes at 1000bf7b
switchD_1000bad9::switchdataD_1000bf7c:
1000bf7c  addr 1000bae0
1000bf80  addr 1000bae0
1000bf84  addr 1000baeb
1000bf88  addr 1000baeb
1000bf8c  addr 1000bd7f
switchD_1000bad9::switchdataD_1000bf90:
1000bf90  db 0h
1000bf91  db 4h
1000bf92  db 1h
1000bf93  db 4h
1000bf94  db 4h
1000bf95  db 4h
1000bf96  db 4h
1000bf97  db 4h
1000bf98  db 4h
1000bf99  db 4h
1000bf9a  db 4h
1000bf9b  db 4h
1000bf9c  db 4h
1000bf9d  db 4h
1000bf9e  db 4h
1000bf9f  db 4h
1000bfa0  db 4h
1000bfa1  db 4h
1000bfa2  db 4h
1000bfa3  db 4h
1000bfa4  db 4h
1000bfa5  db 4h
1000bfa6  db 4h
1000bfa7  db 4h
1000bfa8  db 4h
1000bfa9  db 2h
1000bfaa  db 2h
1000bfab  db 4h
1000bfac  db 4h
1000bfad  db 4h
1000bfae  db 4h
1000bfaf  db 4h
1000bfb0  db 4h
1000bfb1  db 4h
1000bfb2  db 4h
1000bfb3  db 4h
1000bfb4  db 4h
1000bfb5  db 4h
1000bfb6  db 4h
1000bfb7  db 4h
1000bfb8  db 4h
1000bfb9  db 4h
1000bfba  db 4h
1000bfbb  db 4h
1000bfbc  db 4h
1000bfbd  db 4h
1000bfbe  db 4h
1000bfbf  db 4h
1000bfc0  db 4h
1000bfc1  db 4h
1000bfc2  db 4h
1000bfc3  db 4h
1000bfc4  db 4h
1000bfc5  db 4h
1000bfc6  db 4h
1000bfc7  db 4h
1000bfc8  db 4h
1000bfc9  db 3h
1000bfca  db 3h
; undefined 1 bytes at 1000bfcb
switchD_1000bb80::switchdataD_1000bfcc:
1000bfcc  addr 1000bb87
1000bfd0  addr 1000bb87
1000bfd4  addr 1000bb92
1000bfd8  addr 1000bb92
1000bfdc  addr 1000bd7f
switchD_1000bb80::switchdataD_1000bfe0:
1000bfe0  db 0h
1000bfe1  db 4h
1000bfe2  db 1h
1000bfe3  db 4h
1000bfe4  db 4h
1000bfe5  db 4h
1000bfe6  db 4h
1000bfe7  db 4h
1000bfe8  db 4h
1000bfe9  db 4h
1000bfea  db 4h
1000bfeb  db 4h
1000bfec  db 4h
1000bfed  db 4h
1000bfee  db 4h
1000bfef  db 4h
1000bff0  db 4h
1000bff1  db 4h
1000bff2  db 4h
1000bff3  db 4h
1000bff4  db 4h
1000bff5  db 4h
1000bff6  db 4h
1000bff7  db 4h
1000bff8  db 4h
1000bff9  db 2h
1000bffa  db 2h
1000bffb  db 4h
1000bffc  db 4h
1000bffd  db 4h
1000bffe  db 4h
1000bfff  db 4h
1000c000  db 4h
1000c001  db 4h
1000c002  db 4h
1000c003  db 4h
1000c004  db 4h
1000c005  db 4h
1000c006  db 4h
1000c007  db 4h
1000c008  db 4h
1000c009  db 4h
1000c00a  db 4h
1000c00b  db 4h
1000c00c  db 4h
1000c00d  db 4h
1000c00e  db 4h
1000c00f  db 4h
1000c010  db 4h
1000c011  db 4h
1000c012  db 4h
1000c013  db 4h
1000c014  db 4h
1000c015  db 4h
1000c016  db 4h
1000c017  db 4h
1000c018  db 4h
1000c019  db 3h
1000c01a  db 3h
; undefined 5 bytes at 1000c01b

; ==== FUNCTION $I10_OUTPUT entry=1000c020 sig=undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
1000c020  83ec28               SUB ESP,0x28
1000c023  b8cc000000           MOV EAX,0xcc
1000c028  88442410             MOV byte ptr [ESP + 0x10],AL
1000c02c  53                   PUSH EBX
1000c02d  88442415             MOV byte ptr [ESP + 0x15],AL
1000c031  56                   PUSH ESI
1000c032  8844241a             MOV byte ptr [ESP + 0x1a],AL
1000c036  57                   PUSH EDI
1000c037  8844241f             MOV byte ptr [ESP + 0x1f],AL
1000c03b  55                   PUSH EBP
1000c03c  88442424             MOV byte ptr [ESP + 0x24],AL
1000c040  88442425             MOV byte ptr [ESP + 0x25],AL
1000c044  88442426             MOV byte ptr [ESP + 0x26],AL
1000c048  88442427             MOV byte ptr [ESP + 0x27],AL
1000c04c  88442428             MOV byte ptr [ESP + 0x28],AL
1000c050  88442429             MOV byte ptr [ESP + 0x29],AL
1000c054  c644242afb           MOV byte ptr [ESP + 0x2a],0xfb
1000c059  c644242b3f           MOV byte ptr [ESP + 0x2b],0x3f
1000c05e  668b442444           MOV AX,word ptr [ESP + 0x44]
1000c063  8b7c2450             MOV EDI,dword ptr [ESP + 0x50]
1000c067  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
1000c06f  66250080             AND AX,0x8000
1000c073  668b4c2444           MOV CX,word ptr [ESP + 0x44]
1000c078  6681e1ff7f           AND CX,0x7fff
1000c07d  6685c0               TEST AX,AX
1000c080  7406                 JZ 0x1000c088
1000c082  c647022d             MOV byte ptr [EDI + 0x2],0x2d
1000c086  eb04                 JMP 0x1000c08c
1000c088  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c08c  6685c9               TEST CX,CX
1000c08f  7530                 JNZ 0x1000c0c1
1000c091  837c244000           CMP dword ptr [ESP + 0x40],0x0
1000c096  7529                 JNZ 0x1000c0c1
1000c098  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000c09d  7522                 JNZ 0x1000c0c1
1000c09f  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c0a3  66c7070000           MOV word ptr [EDI],0x0
1000c0a8  b801000000           MOV EAX,0x1
1000c0ad  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000c0b1  c6470430             MOV byte ptr [EDI + 0x4],0x30
1000c0b5  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000c0b9  5d                   POP EBP
1000c0ba  5f                   POP EDI
1000c0bb  5e                   POP ESI
1000c0bc  5b                   POP EBX
1000c0bd  83c428               ADD ESP,0x28
1000c0c0  c3                   RET
1000c0c1  6681f9ff7f           CMP CX,0x7fff
1000c0c6  0f85f2000000         JNZ 0x1000c1be
1000c0cc  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
1000c0d4  66c7070100           MOV word ptr [EDI],0x1
1000c0d9  7507                 JNZ 0x1000c0e2
1000c0db  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000c0e0  7435                 JZ 0x1000c117
1000c0e2  f644244340           TEST byte ptr [ESP + 0x43],0x40
1000c0e7  752e                 JNZ 0x1000c117
1000c0e9  a120df0010           MOV EAX,[0x1000df20]
1000c0ee  b920df0010           MOV ECX,0x1000df20
1000c0f3  8d5704               LEA EDX,[EDI + 0x4]
1000c0f6  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000c0fe  8902                 MOV dword ptr [EDX],EAX
1000c100  668b5904             MOV BX,word ptr [ECX + 0x4]
1000c104  66895a04             MOV word ptr [EDX + 0x4],BX
1000c108  8a4906               MOV CL,byte ptr [ECX + 0x6]
1000c10b  884a06               MOV byte ptr [EDX + 0x6],CL
1000c10e  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000c112  e964020000           JMP 0x1000c37b
1000c117  6685c0               TEST AX,AX
1000c11a  743a                 JZ 0x1000c156
1000c11c  817c2440000000c0     CMP dword ptr [ESP + 0x40],0xc0000000
1000c124  7530                 JNZ 0x1000c156
1000c126  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000c12b  7529                 JNZ 0x1000c156
1000c12d  8b0d18df0010         MOV ECX,dword ptr [0x1000df18]
1000c133  b818df0010           MOV EAX,0x1000df18
1000c138  8d5704               LEA EDX,[EDI + 0x4]
1000c13b  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000c143  890a                 MOV dword ptr [EDX],ECX
1000c145  668b4004             MOV AX,word ptr [EAX + 0x4]
1000c149  66894204             MOV word ptr [EDX + 0x4],AX
1000c14d  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000c151  e925020000           JMP 0x1000c37b
1000c156  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
1000c15e  7530                 JNZ 0x1000c190
1000c160  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000c165  7529                 JNZ 0x1000c190
1000c167  8b0d10df0010         MOV ECX,dword ptr [0x1000df10]
1000c16d  b810df0010           MOV EAX,0x1000df10
1000c172  8d5704               LEA EDX,[EDI + 0x4]
1000c175  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000c17d  890a                 MOV dword ptr [EDX],ECX
1000c17f  668b4004             MOV AX,word ptr [EAX + 0x4]
1000c183  66894204             MOV word ptr [EDX + 0x4],AX
1000c187  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000c18b  e9eb010000           JMP 0x1000c37b
1000c190  a108df0010           MOV EAX,[0x1000df08]
1000c195  ba08df0010           MOV EDX,0x1000df08
1000c19a  8d4f04               LEA ECX,[EDI + 0x4]
1000c19d  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000c1a5  8901                 MOV dword ptr [ECX],EAX
1000c1a7  668b5a04             MOV BX,word ptr [EDX + 0x4]
1000c1ab  66895904             MOV word ptr [ECX + 0x4],BX
1000c1af  8a5206               MOV DL,byte ptr [EDX + 0x6]
1000c1b2  885106               MOV byte ptr [ECX + 0x6],DL
1000c1b5  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000c1b9  e9bd010000           JMP 0x1000c37b
1000c1be  8b442440             MOV EAX,dword ptr [ESP + 0x40]
1000c1c2  c1e818               SHR EAX,0x18
1000c1c5  0fb7f0               MOVZX ESI,AX
1000c1c8  668bc1               MOV AX,CX
1000c1cb  66c1e808             SHR AX,0x8
1000c1cf  0fb7d0               MOVZX EDX,AX
1000c1d2  8d3472               LEA ESI,[EDX + ESI*0x2]
1000c1d5  8bc6                 MOV EAX,ESI
1000c1d7  8d14f6               LEA EDX,[ESI + ESI*0x8]
1000c1da  8d3450               LEA ESI,[EAX + EDX*0x2]
1000c1dd  0fb7d1               MOVZX EDX,CX
1000c1e0  8d34b0               LEA ESI,[EAX + ESI*0x4]
1000c1e3  8bc2                 MOV EAX,EDX
1000c1e5  c1e204               SHL EDX,0x4
1000c1e8  03d0                 ADD EDX,EAX
1000c1ea  66894c241a           MOV word ptr [ESP + 0x1a],CX
1000c1ef  8d04d0               LEA EAX,[EAX + EDX*0x8]
1000c1f2  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000c1f5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
1000c1f9  c1e204               SHL EDX,0x4
1000c1fc  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
1000c200  03f2                 ADD ESI,EDX
1000c202  6a01                 PUSH 0x1
1000c204  81eef4124313         SUB ESI,0x134312f4
1000c20a  8944241a             MOV dword ptr [ESP + 0x1a],EAX
1000c20e  c1fe10               SAR ESI,0x10
1000c211  894c2416             MOV dword ptr [ESP + 0x16],ECX
1000c215  0fbfc6               MOVSX EAX,SI
1000c218  66c74424140000       MOV word ptr [ESP + 0x14],0x0
1000c21f  f7d8                 NEG EAX
1000c221  8d4c2414             LEA ECX,[ESP + 0x14]
1000c225  50                   PUSH EAX
1000c226  51                   PUSH ECX
1000c227  e8640a0000           CALL 0x1000cc90
1000c22c  83c40c               ADD ESP,0xc
1000c22f  66817c241aff3f       CMP word ptr [ESP + 0x1a],0x3fff
1000c236  7214                 JC 0x1000c24c
1000c238  6646                 INC SI
1000c23a  8d442420             LEA EAX,[ESP + 0x20]
1000c23e  8d4c2410             LEA ECX,[ESP + 0x10]
1000c242  50                   PUSH EAX
1000c243  51                   PUSH ECX
1000c244  e897070000           CALL 0x1000c9e0
1000c249  83c408               ADD ESP,0x8
1000c24c  f644244c01           TEST byte ptr [ESP + 0x4c],0x1
1000c251  668937               MOV word ptr [EDI],SI
1000c254  742f                 JZ 0x1000c285
1000c256  0fbfc6               MOVSX EAX,SI
1000c259  8b742448             MOV ESI,dword ptr [ESP + 0x48]
1000c25d  03f0                 ADD ESI,EAX
1000c25f  85f6                 TEST ESI,ESI
1000c261  7f26                 JG 0x1000c289
1000c263  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c267  66c7070000           MOV word ptr [EDI],0x0
1000c26c  b801000000           MOV EAX,0x1
1000c271  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000c275  c6470430             MOV byte ptr [EDI + 0x4],0x30
1000c279  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000c27d  5d                   POP EBP
1000c27e  5f                   POP EDI
1000c27f  5e                   POP ESI
1000c280  5b                   POP EBX
1000c281  83c428               ADD ESP,0x28
1000c284  c3                   RET
1000c285  8b742448             MOV ESI,dword ptr [ESP + 0x48]
1000c289  83fe15               CMP ESI,0x15
1000c28c  7e05                 JLE 0x1000c293
1000c28e  be15000000           MOV ESI,0x15
1000c293  33db                 XOR EBX,EBX
1000c295  bd08000000           MOV EBP,0x8
1000c29a  668b5c241a           MOV BX,word ptr [ESP + 0x1a]
1000c29f  66c744241a0000       MOV word ptr [ESP + 0x1a],0x0
1000c2a6  81ebfe3f0000         SUB EBX,0x3ffe
1000c2ac  8d442410             LEA EAX,[ESP + 0x10]
1000c2b0  50                   PUSH EAX
1000c2b1  e8aaf4ffff           CALL 0x1000b760
1000c2b6  83c404               ADD ESP,0x4
1000c2b9  4d                   DEC EBP
1000c2ba  75f0                 JNZ 0x1000c2ac
1000c2bc  85db                 TEST EBX,EBX
1000c2be  7d1a                 JGE 0x1000c2da
1000c2c0  f7db                 NEG EBX
1000c2c2  81e3ff000000         AND EBX,0xff
1000c2c8  7e10                 JLE 0x1000c2da
1000c2ca  8d442410             LEA EAX,[ESP + 0x10]
1000c2ce  50                   PUSH EAX
1000c2cf  e8ccf4ffff           CALL 0x1000b7a0
1000c2d4  83c404               ADD ESP,0x4
1000c2d7  4b                   DEC EBX
1000c2d8  75f0                 JNZ 0x1000c2ca
1000c2da  8d6f04               LEA EBP,[EDI + 0x4]
1000c2dd  46                   INC ESI
1000c2de  8bdd                 MOV EBX,EBP
1000c2e0  85f6                 TEST ESI,ESI
1000c2e2  7e63                 JLE 0x1000c347
1000c2e4  8d542410             LEA EDX,[ESP + 0x10]
1000c2e8  8d4c242c             LEA ECX,[ESP + 0x2c]
1000c2ec  43                   INC EBX
1000c2ed  8b02                 MOV EAX,dword ptr [EDX]
1000c2ef  8901                 MOV dword ptr [ECX],EAX
1000c2f1  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000c2f4  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000c2f7  894104               MOV dword ptr [ECX + 0x4],EAX
1000c2fa  895108               MOV dword ptr [ECX + 0x8],EDX
1000c2fd  8d4c2410             LEA ECX,[ESP + 0x10]
1000c301  51                   PUSH ECX
1000c302  e859f4ffff           CALL 0x1000b760
1000c307  8d4c2414             LEA ECX,[ESP + 0x14]
1000c30b  83c404               ADD ESP,0x4
1000c30e  51                   PUSH ECX
1000c30f  e84cf4ffff           CALL 0x1000b760
1000c314  8d4c2430             LEA ECX,[ESP + 0x30]
1000c318  8d542414             LEA EDX,[ESP + 0x14]
1000c31c  83c404               ADD ESP,0x4
1000c31f  51                   PUSH ECX
1000c320  52                   PUSH EDX
1000c321  e8caf3ffff           CALL 0x1000b6f0
1000c326  8d4c2418             LEA ECX,[ESP + 0x18]
1000c32a  83c408               ADD ESP,0x8
1000c32d  51                   PUSH ECX
1000c32e  e82df4ffff           CALL 0x1000b760
1000c333  8a44241f             MOV AL,byte ptr [ESP + 0x1f]
1000c337  83c404               ADD ESP,0x4
1000c33a  0430                 ADD AL,0x30
1000c33c  4e                   DEC ESI
1000c33d  8843ff               MOV byte ptr [EBX + -0x1],AL
1000c340  c644241b00           MOV byte ptr [ESP + 0x1b],0x0
1000c345  759d                 JNZ 0x1000c2e4
1000c347  8a43ff               MOV AL,byte ptr [EBX + -0x1]
1000c34a  4b                   DEC EBX
1000c34b  4b                   DEC EBX
1000c34c  3c35                 CMP AL,0x35
1000c34e  7c37                 JL 0x1000c387
1000c350  3bdd                 CMP EBX,EBP
1000c352  7211                 JC 0x1000c365
1000c354  803b39               CMP byte ptr [EBX],0x39
1000c357  7508                 JNZ 0x1000c361
1000c359  c60330               MOV byte ptr [EBX],0x30
1000c35c  4b                   DEC EBX
1000c35d  3bdd                 CMP EBX,EBP
1000c35f  73f3                 JNC 0x1000c354
1000c361  3bdd                 CMP EBX,EBP
1000c363  7304                 JNC 0x1000c369
1000c365  66ff07               INC word ptr [EDI]
1000c368  43                   INC EBX
1000c369  fe03                 INC byte ptr [EBX]
1000c36b  2bdf                 SUB EBX,EDI
1000c36d  80eb03               SUB BL,0x3
1000c370  0fbec3               MOVSX EAX,BL
1000c373  885f03               MOV byte ptr [EDI + 0x3],BL
1000c376  c644380400           MOV byte ptr [EAX + EDI*0x1 + 0x4],0x0
1000c37b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000c37f  5d                   POP EBP
1000c380  5f                   POP EDI
1000c381  5e                   POP ESI
1000c382  5b                   POP EBX
1000c383  83c428               ADD ESP,0x28
1000c386  c3                   RET
1000c387  3bdd                 CMP EBX,EBP
1000c389  720e                 JC 0x1000c399
1000c38b  803b30               CMP byte ptr [EBX],0x30
1000c38e  7505                 JNZ 0x1000c395
1000c390  4b                   DEC EBX
1000c391  3bdd                 CMP EBX,EBP
1000c393  73f6                 JNC 0x1000c38b
1000c395  3bdd                 CMP EBX,EBP
1000c397  73d2                 JNC 0x1000c36b
1000c399  66c7070000           MOV word ptr [EDI],0x0
1000c39e  c6450030             MOV byte ptr [EBP],0x30
1000c3a2  b801000000           MOV EAX,0x1
1000c3a7  5d                   POP EBP
1000c3a8  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c3ac  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000c3b0  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000c3b4  5f                   POP EDI
1000c3b5  5e                   POP ESI
1000c3b6  5b                   POP EBX
1000c3b7  83c428               ADD ESP,0x28
1000c3ba  c3                   RET
; undefined 5 bytes at 1000c3bb

; ==== FUNCTION FUN_1000c3c0 entry=1000c3c0 sig=undefined4 __cdecl FUN_1000c3c0(uint param_1)
1000c3c0  53                   PUSH EBX
1000c3c1  56                   PUSH ESI
1000c3c2  57                   PUSH EDI
1000c3c3  55                   PUSH EBP
1000c3c4  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000c3c8  3b3d60040110         CMP EDI,dword ptr [0x10010460]
1000c3ce  0f8395000000         JNC 0x1000c469
1000c3d4  8bc7                 MOV EAX,EDI
1000c3d6  83e0e7               AND EAX,0xffffffe7
1000c3d9  c1f803               SAR EAX,0x3
1000c3dc  8d9860030110         LEA EBX,[EAX + 0x10010360]
1000c3e2  8bc7                 MOV EAX,EDI
1000c3e4  83e01f               AND EAX,0x1f
1000c3e7  8b0b                 MOV ECX,dword ptr [EBX]
1000c3e9  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
1000c3f0  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
1000c3f5  7472                 JZ 0x1000c469
1000c3f7  83ff01               CMP EDI,0x1
1000c3fa  7405                 JZ 0x1000c401
1000c3fc  83ff02               CMP EDI,0x2
1000c3ff  751a                 JNZ 0x1000c41b
1000c401  6a02                 PUSH 0x2
1000c403  e858010000           CALL 0x1000c560
1000c408  83c404               ADD ESP,0x4
1000c40b  8be8                 MOV EBP,EAX
1000c40d  6a01                 PUSH 0x1
1000c40f  e84c010000           CALL 0x1000c560
1000c414  83c404               ADD ESP,0x4
1000c417  3be8                 CMP EBP,EAX
1000c419  741e                 JZ 0x1000c439
1000c41b  57                   PUSH EDI
1000c41c  e83f010000           CALL 0x1000c560
1000c421  83c404               ADD ESP,0x4
1000c424  50                   PUSH EAX
1000c425  ff15b4210110         CALL dword ptr [0x100121b4]
1000c42b  85c0                 TEST EAX,EAX
1000c42d  750a                 JNZ 0x1000c439
1000c42f  ff158c210110         CALL dword ptr [0x1001218c]
1000c435  8be8                 MOV EBP,EAX
1000c437  eb02                 JMP 0x1000c43b
1000c439  33ed                 XOR EBP,EBP
1000c43b  57                   PUSH EDI
1000c43c  e88f000000           CALL 0x1000c4d0
1000c441  83c404               ADD ESP,0x4
1000c444  85ed                 TEST EBP,EBP
1000c446  7413                 JZ 0x1000c45b
1000c448  55                   PUSH EBP
1000c449  e862010000           CALL 0x1000c5b0
1000c44e  83c404               ADD ESP,0x4
1000c451  b8ffffffff           MOV EAX,0xffffffff
1000c456  5d                   POP EBP
1000c457  5f                   POP EDI
1000c458  5e                   POP ESI
1000c459  5b                   POP EBX
1000c45a  c3                   RET
1000c45b  8b03                 MOV EAX,dword ptr [EBX]
1000c45d  5d                   POP EBP
1000c45e  5f                   POP EDI
1000c45f  c644300400           MOV byte ptr [EAX + ESI*0x1 + 0x4],0x0
1000c464  33c0                 XOR EAX,EAX
1000c466  5e                   POP ESI
1000c467  5b                   POP EBX
1000c468  c3                   RET
1000c469  b8ffffffff           MOV EAX,0xffffffff
1000c46e  5d                   POP EBP
1000c46f  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000c479  c70510f4001000000000 MOV dword ptr [0x1000f410],0x0
1000c483  5f                   POP EDI
1000c484  5e                   POP ESI
1000c485  5b                   POP EBX
1000c486  c3                   RET
; undefined 9 bytes at 1000c487

; ==== FUNCTION __freebuf entry=1000c490 sig=void __cdecl __freebuf(FILE * _File)
1000c490  56                   PUSH ESI
1000c491  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000c495  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000c498  a883                 TEST AL,0x83
1000c49a  742b                 JZ 0x1000c4c7
1000c49c  a808                 TEST AL,0x8
1000c49e  7427                 JZ 0x1000c4c7
1000c4a0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c4a3  50                   PUSH EAX
1000c4a4  e86790ffff           CALL 0x10005510
1000c4a9  83c404               ADD ESP,0x4
1000c4ac  c70600000000         MOV dword ptr [ESI],0x0
1000c4b2  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
1000c4b9  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
1000c4c0  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000c4c7  5e                   POP ESI
1000c4c8  c3                   RET
; undefined 7 bytes at 1000c4c9

; ==== FUNCTION FUN_1000c4d0 entry=1000c4d0 sig=undefined4 __cdecl FUN_1000c4d0(uint param_1)
1000c4d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c4d4  56                   PUSH ESI
1000c4d5  57                   PUSH EDI
1000c4d6  390d60040110         CMP dword ptr [0x10010460],ECX
1000c4dc  7666                 JBE 0x1000c544
1000c4de  8bc1                 MOV EAX,ECX
1000c4e0  83e0e7               AND EAX,0xffffffe7
1000c4e3  c1f803               SAR EAX,0x3
1000c4e6  8db860030110         LEA EDI,[EAX + 0x10010360]
1000c4ec  8bc1                 MOV EAX,ECX
1000c4ee  83e01f               AND EAX,0x1f
1000c4f1  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
1000c4f8  8b07                 MOV EAX,dword ptr [EDI]
1000c4fa  03c6                 ADD EAX,ESI
1000c4fc  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000c500  7442                 JZ 0x1000c544
1000c502  8338ff               CMP dword ptr [EAX],-0x1
1000c505  743d                 JZ 0x1000c544
1000c507  833de4f3001001       CMP dword ptr [0x1000f3e4],0x1
1000c50e  7526                 JNZ 0x1000c536
1000c510  85c9                 TEST ECX,ECX
1000c512  740c                 JZ 0x1000c520
1000c514  83f901               CMP ECX,0x1
1000c517  740d                 JZ 0x1000c526
1000c519  83f902               CMP ECX,0x2
1000c51c  740e                 JZ 0x1000c52c
1000c51e  eb16                 JMP 0x1000c536
1000c520  6a00                 PUSH 0x0
1000c522  6af6                 PUSH -0xa
1000c524  eb0a                 JMP 0x1000c530
1000c526  6a00                 PUSH 0x0
1000c528  6af5                 PUSH -0xb
1000c52a  eb04                 JMP 0x1000c530
1000c52c  6a00                 PUSH 0x0
1000c52e  6af4                 PUSH -0xc
1000c530  ff15b8210110         CALL dword ptr [0x100121b8]
1000c536  8b07                 MOV EAX,dword ptr [EDI]
1000c538  5f                   POP EDI
1000c539  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000c540  33c0                 XOR EAX,EAX
1000c542  5e                   POP ESI
1000c543  c3                   RET
1000c544  b8ffffffff           MOV EAX,0xffffffff
1000c549  5f                   POP EDI
1000c54a  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000c554  c70510f4001000000000 MOV dword ptr [0x1000f410],0x0
1000c55e  5e                   POP ESI
1000c55f  c3                   RET

; ==== FUNCTION __get_osfhandle entry=1000c560 sig=intptr_t __cdecl __get_osfhandle(int _FileHandle)
1000c560  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c564  3b0d60040110         CMP ECX,dword ptr [0x10010460]
1000c56a  731d                 JNC 0x1000c589
1000c56c  8bc1                 MOV EAX,ECX
1000c56e  83e11f               AND ECX,0x1f
1000c571  83e0e7               AND EAX,0xffffffe7
1000c574  c1f803               SAR EAX,0x3
1000c577  8b9060030110         MOV EDX,dword ptr [EAX + 0x10010360]
1000c57d  8d04ca               LEA EAX,[EDX + ECX*0x8]
1000c580  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000c584  7403                 JZ 0x1000c589
1000c586  8b00                 MOV EAX,dword ptr [EAX]
1000c588  c3                   RET
1000c589  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000c593  c70510f4001000000000 MOV dword ptr [0x1000f410],0x0
1000c59d  b8ffffffff           MOV EAX,0xffffffff
1000c5a2  c3                   RET
; undefined 13 bytes at 1000c5a3

; ==== FUNCTION FUN_1000c5b0 entry=1000c5b0 sig=undefined __cdecl FUN_1000c5b0(uint param_1)
1000c5b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c5b4  33d2                 XOR EDX,EDX
1000c5b6  b850fd0010           MOV EAX,0x1000fd50
1000c5bb  890d10f40010         MOV dword ptr [0x1000f410],ECX
1000c5c1  3908                 CMP dword ptr [EAX],ECX
1000c5c3  7420                 JZ 0x1000c5e5
1000c5c5  83c008               ADD EAX,0x8
1000c5c8  42                   INC EDX
1000c5c9  3db8fe0010           CMP EAX,0x1000feb8
1000c5ce  72f1                 JC 0x1000c5c1
1000c5d0  83f913               CMP ECX,0x13
1000c5d3  721d                 JC 0x1000c5f2
1000c5d5  83f924               CMP ECX,0x24
1000c5d8  7718                 JA 0x1000c5f2
1000c5da  c7050cf400100d000000 MOV dword ptr [0x1000f40c],0xd
1000c5e4  c3                   RET
1000c5e5  8b04d554fd0010       MOV EAX,dword ptr [EDX*0x8 + 0x1000fd54]
1000c5ec  a30cf40010           MOV [0x1000f40c],EAX
1000c5f1  c3                   RET
1000c5f2  81f9bc000000         CMP ECX,0xbc
1000c5f8  7213                 JC 0x1000c60d
1000c5fa  81f9ca000000         CMP ECX,0xca
1000c600  770b                 JA 0x1000c60d
1000c602  c7050cf4001008000000 MOV dword ptr [0x1000f40c],0x8
1000c60c  c3                   RET
1000c60d  c7050cf4001016000000 MOV dword ptr [0x1000f40c],0x16
1000c617  c3                   RET
; undefined 8 bytes at 1000c618

; ==== FUNCTION FUN_1000c620 entry=1000c620 sig=int __cdecl FUN_1000c620(uint param_1, char * param_2, DWORD param_3)
1000c620  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c624  83ec10               SUB ESP,0x10
1000c627  3b0560040110         CMP EAX,dword ptr [0x10010460]
1000c62d  53                   PUSH EBX
1000c62e  56                   PUSH ESI
1000c62f  57                   PUSH EDI
1000c630  55                   PUSH EBP
1000c631  0f832b020000         JNC 0x1000c862
1000c637  83e0e7               AND EAX,0xffffffe7
1000c63a  c1f803               SAR EAX,0x3
1000c63d  8da860030110         LEA EBP,[EAX + 0x10010360]
1000c643  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000c647  83e01f               AND EAX,0x1f
1000c64a  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
1000c651  8b4500               MOV EAX,dword ptr [EBP]
1000c654  03c3                 ADD EAX,EBX
1000c656  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000c65a  0f8402020000         JZ 0x1000c862
1000c660  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000c664  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000c668  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
1000c670  85c9                 TEST ECX,ECX
1000c672  0f84e0010000         JZ 0x1000c858
1000c678  f6400402             TEST byte ptr [EAX + 0x4],0x2
1000c67c  0f85d6010000         JNZ 0x1000c858
1000c682  f6400448             TEST byte ptr [EAX + 0x4],0x48
1000c686  741b                 JZ 0x1000c6a3
1000c688  8a4005               MOV AL,byte ptr [EAX + 0x5]
1000c68b  3c0a                 CMP AL,0xa
1000c68d  7414                 JZ 0x1000c6a3
1000c68f  8802                 MOV byte ptr [EDX],AL
1000c691  42                   INC EDX
1000c692  49                   DEC ECX
1000c693  8b4500               MOV EAX,dword ptr [EBP]
1000c696  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
1000c69e  c64418050a           MOV byte ptr [EAX + EBX*0x1 + 0x5],0xa
1000c6a3  8d442418             LEA EAX,[ESP + 0x18]
1000c6a7  6a00                 PUSH 0x0
1000c6a9  50                   PUSH EAX
1000c6aa  51                   PUSH ECX
1000c6ab  52                   PUSH EDX
1000c6ac  8b4d00               MOV ECX,dword ptr [EBP]
1000c6af  8b1419               MOV EDX,dword ptr [ECX + EBX*0x1]
1000c6b2  52                   PUSH EDX
1000c6b3  ff1564210110         CALL dword ptr [0x10012164]
1000c6b9  85c0                 TEST EAX,EAX
1000c6bb  754c                 JNZ 0x1000c709
1000c6bd  ff158c210110         CALL dword ptr [0x1001218c]
1000c6c3  83f805               CMP EAX,0x5
1000c6c6  751c                 JNZ 0x1000c6e4
1000c6c8  5d                   POP EBP
1000c6c9  a310f40010           MOV [0x1000f410],EAX
1000c6ce  b8ffffffff           MOV EAX,0xffffffff
1000c6d3  5f                   POP EDI
1000c6d4  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000c6de  5e                   POP ESI
1000c6df  5b                   POP EBX
1000c6e0  83c410               ADD ESP,0x10
1000c6e3  c3                   RET
1000c6e4  83f86d               CMP EAX,0x6d
1000c6e7  750a                 JNZ 0x1000c6f3
1000c6e9  33c0                 XOR EAX,EAX
1000c6eb  5d                   POP EBP
1000c6ec  5f                   POP EDI
1000c6ed  5e                   POP ESI
1000c6ee  5b                   POP EBX
1000c6ef  83c410               ADD ESP,0x10
1000c6f2  c3                   RET
1000c6f3  50                   PUSH EAX
1000c6f4  e8b7feffff           CALL 0x1000c5b0
1000c6f9  83c404               ADD ESP,0x4
1000c6fc  b8ffffffff           MOV EAX,0xffffffff
1000c701  5d                   POP EBP
1000c702  5f                   POP EDI
1000c703  5e                   POP ESI
1000c704  5b                   POP EBX
1000c705  83c410               ADD ESP,0x10
1000c708  c3                   RET
1000c709  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000c70d  8b4d00               MOV ECX,dword ptr [EBP]
1000c710  01442414             ADD dword ptr [ESP + 0x14],EAX
1000c714  8d441904             LEA EAX,[ECX + EBX*0x1 + 0x4]
1000c718  8a08                 MOV CL,byte ptr [EAX]
1000c71a  f6c180               TEST CL,0x80
1000c71d  0f8429010000         JZ 0x1000c84c
1000c723  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000c728  740e                 JZ 0x1000c738
1000c72a  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000c72e  803a0a               CMP byte ptr [EDX],0xa
1000c731  7505                 JNZ 0x1000c738
1000c733  80c904               OR CL,0x4
1000c736  eb03                 JMP 0x1000c73b
1000c738  80e1fb               AND CL,0xfb
1000c73b  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000c73f  8808                 MOV byte ptr [EAX],CL
1000c741  8bf7                 MOV ESI,EDI
1000c743  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c747  03c7                 ADD EAX,EDI
1000c749  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000c74d  3bf8                 CMP EDI,EAX
1000c74f  0f83ef000000         JNC 0x1000c844
1000c755  8a06                 MOV AL,byte ptr [ESI]
1000c757  3c1a                 CMP AL,0x1a
1000c759  0f84d2000000         JZ 0x1000c831
1000c75f  3c0d                 CMP AL,0xd
1000c761  7408                 JZ 0x1000c76b
1000c763  46                   INC ESI
1000c764  8807                 MOV byte ptr [EDI],AL
1000c766  e9b9000000           JMP 0x1000c824
1000c76b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000c76f  49                   DEC ECX
1000c770  3bce                 CMP ECX,ESI
1000c772  761c                 JBE 0x1000c790
1000c774  8d4e01               LEA ECX,[ESI + 0x1]
1000c777  80390a               CMP byte ptr [ECX],0xa
1000c77a  750b                 JNZ 0x1000c787
1000c77c  83c602               ADD ESI,0x2
1000c77f  c6070a               MOV byte ptr [EDI],0xa
1000c782  e99d000000           JMP 0x1000c824
1000c787  8bf1                 MOV ESI,ECX
1000c789  8807                 MOV byte ptr [EDI],AL
1000c78b  e994000000           JMP 0x1000c824
1000c790  46                   INC ESI
1000c791  6a00                 PUSH 0x0
1000c793  8d44241c             LEA EAX,[ESP + 0x1c]
1000c797  8d4c2417             LEA ECX,[ESP + 0x17]
1000c79b  50                   PUSH EAX
1000c79c  8b5500               MOV EDX,dword ptr [EBP]
1000c79f  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000c7a7  6a01                 PUSH 0x1
1000c7a9  8b041a               MOV EAX,dword ptr [EDX + EBX*0x1]
1000c7ac  51                   PUSH ECX
1000c7ad  50                   PUSH EAX
1000c7ae  ff1564210110         CALL dword ptr [0x10012164]
1000c7b4  85c0                 TEST EAX,EAX
1000c7b6  750a                 JNZ 0x1000c7c2
1000c7b8  ff158c210110         CALL dword ptr [0x1001218c]
1000c7be  89442414             MOV dword ptr [ESP + 0x14],EAX
1000c7c2  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000c7c7  7558                 JNZ 0x1000c821
1000c7c9  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000c7ce  7451                 JZ 0x1000c821
1000c7d0  8b4500               MOV EAX,dword ptr [EBP]
1000c7d3  f644180448           TEST byte ptr [EAX + EBX*0x1 + 0x4],0x48
1000c7d8  741d                 JZ 0x1000c7f7
1000c7da  807c24130a           CMP byte ptr [ESP + 0x13],0xa
1000c7df  7505                 JNZ 0x1000c7e6
1000c7e1  c6070a               MOV byte ptr [EDI],0xa
1000c7e4  eb3e                 JMP 0x1000c824
1000c7e6  c6070d               MOV byte ptr [EDI],0xd
1000c7e9  47                   INC EDI
1000c7ea  8a442413             MOV AL,byte ptr [ESP + 0x13]
1000c7ee  8b4d00               MOV ECX,dword ptr [EBP]
1000c7f1  88441905             MOV byte ptr [ECX + EBX*0x1 + 0x5],AL
1000c7f5  eb2e                 JMP 0x1000c825
1000c7f7  397c2428             CMP dword ptr [ESP + 0x28],EDI
1000c7fb  750c                 JNZ 0x1000c809
1000c7fd  807c24130a           CMP byte ptr [ESP + 0x13],0xa
1000c802  7505                 JNZ 0x1000c809
1000c804  c6070a               MOV byte ptr [EDI],0xa
1000c807  eb1b                 JMP 0x1000c824
1000c809  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000c80d  6a01                 PUSH 0x1
1000c80f  6aff                 PUSH -0x1
1000c811  50                   PUSH EAX
1000c812  e809deffff           CALL 0x1000a620
1000c817  83c40c               ADD ESP,0xc
1000c81a  807c24130a           CMP byte ptr [ESP + 0x13],0xa
1000c81f  7404                 JZ 0x1000c825
1000c821  c6070d               MOV byte ptr [EDI],0xd
1000c824  47                   INC EDI
1000c825  3974241c             CMP dword ptr [ESP + 0x1c],ESI
1000c829  0f8726ffffff         JA 0x1000c755
1000c82f  eb13                 JMP 0x1000c844
1000c831  8b4500               MOV EAX,dword ptr [EBP]
1000c834  8d441804             LEA EAX,[EAX + EBX*0x1 + 0x4]
1000c838  8a08                 MOV CL,byte ptr [EAX]
1000c83a  f6c140               TEST CL,0x40
1000c83d  7505                 JNZ 0x1000c844
1000c83f  80c902               OR CL,0x2
1000c842  8808                 MOV byte ptr [EAX],CL
1000c844  2b7c2428             SUB EDI,dword ptr [ESP + 0x28]
1000c848  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000c84c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c850  5d                   POP EBP
1000c851  5f                   POP EDI
1000c852  5e                   POP ESI
1000c853  5b                   POP EBX
1000c854  83c410               ADD ESP,0x10
1000c857  c3                   RET
1000c858  33c0                 XOR EAX,EAX
1000c85a  5d                   POP EBP
1000c85b  5f                   POP EDI
1000c85c  5e                   POP ESI
1000c85d  5b                   POP EBX
1000c85e  83c410               ADD ESP,0x10
1000c861  c3                   RET
1000c862  b8ffffffff           MOV EAX,0xffffffff
1000c867  5d                   POP EBP
1000c868  c7050cf4001009000000 MOV dword ptr [0x1000f40c],0x9
1000c872  c70510f4001000000000 MOV dword ptr [0x1000f410],0x0
1000c87c  5f                   POP EDI
1000c87d  5e                   POP ESI
1000c87e  5b                   POP EBX
1000c87f  83c410               ADD ESP,0x10
1000c882  c3                   RET
; undefined 13 bytes at 1000c883

; ==== FUNCTION FUN_1000c890 entry=1000c890 sig=LPVOID __cdecl FUN_1000c890(LPVOID param_1, uint param_2)
1000c890  53                   PUSH EBX
1000c891  56                   PUSH ESI
1000c892  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000c896  57                   PUSH EDI
1000c897  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000c89b  85f6                 TEST ESI,ESI
1000c89d  750d                 JNZ 0x1000c8ac
1000c89f  57                   PUSH EDI
1000c8a0  e8eb8bffff           CALL 0x10005490
1000c8a5  83c404               ADD ESP,0x4
1000c8a8  5f                   POP EDI
1000c8a9  5e                   POP ESI
1000c8aa  5b                   POP EBX
1000c8ab  c3                   RET
1000c8ac  85ff                 TEST EDI,EDI
1000c8ae  750f                 JNZ 0x1000c8bf
1000c8b0  56                   PUSH ESI
1000c8b1  e85a8cffff           CALL 0x10005510
1000c8b6  83c404               ADD ESP,0x4
1000c8b9  33c0                 XOR EAX,EAX
1000c8bb  5f                   POP EDI
1000c8bc  5e                   POP ESI
1000c8bd  5b                   POP EBX
1000c8be  c3                   RET
1000c8bf  8b1d68210110         MOV EBX,dword ptr [0x10012168]
1000c8c5  a164040110           MOV EAX,[0x10010464]
1000c8ca  83ffe0               CMP EDI,-0x20
1000c8cd  7604                 JBE 0x1000c8d3
1000c8cf  33c0                 XOR EAX,EAX
1000c8d1  eb07                 JMP 0x1000c8da
1000c8d3  57                   PUSH EDI
1000c8d4  56                   PUSH ESI
1000c8d5  6a00                 PUSH 0x0
1000c8d7  50                   PUSH EAX
1000c8d8  ffd3                 CALL EBX
1000c8da  85c0                 TEST EAX,EAX
1000c8dc  751d                 JNZ 0x1000c8fb
1000c8de  833d04fa001000       CMP dword ptr [0x1000fa04],0x0
1000c8e5  7414                 JZ 0x1000c8fb
1000c8e7  57                   PUSH EDI
1000c8e8  e85382ffff           CALL 0x10004b40
1000c8ed  83c404               ADD ESP,0x4
1000c8f0  85c0                 TEST EAX,EAX
1000c8f2  a164040110           MOV EAX,[0x10010464]
1000c8f7  75d1                 JNZ 0x1000c8ca
1000c8f9  33c0                 XOR EAX,EAX
1000c8fb  5f                   POP EDI
1000c8fc  5e                   POP ESI
1000c8fd  5b                   POP EBX
1000c8fe  c3                   RET
; undefined 1 bytes at 1000c8ff

; ==== FUNCTION __mbschr entry=1000c900 sig=uchar * __cdecl __mbschr(uchar * _Str, uint _Ch)
1000c900  833d14f8001000       CMP dword ptr [0x1000f814],0x0
1000c907  53                   PUSH EBX
1000c908  56                   PUSH ESI
1000c909  57                   PUSH EDI
1000c90a  7516                 JNZ 0x1000c922
1000c90c  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000c910  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000c914  56                   PUSH ESI
1000c915  51                   PUSH ECX
1000c916  e805040000           CALL 0x1000cd20
1000c91b  83c408               ADD ESP,0x8
1000c91e  5f                   POP EDI
1000c91f  5e                   POP ESI
1000c920  5b                   POP EBX
1000c921  c3                   RET
1000c922  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000c926  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000c92a  660fb601             MOVZX AX,byte ptr [ECX]
1000c92e  6685c0               TEST AX,AX
1000c931  744a                 JZ 0x1000c97d
1000c933  bb04000000           MOV EBX,0x4
1000c938  33d2                 XOR EDX,EDX
1000c93a  8ad0                 MOV DL,AL
1000c93c  849a11f70010         TEST byte ptr [EDX + 0x1000f711],BL
1000c942  741f                 JZ 0x1000c963
1000c944  8a5101               MOV DL,byte ptr [ECX + 0x1]
1000c947  41                   INC ECX
1000c948  84d2                 TEST DL,DL
1000c94a  742b                 JZ 0x1000c977
1000c94c  0fb7f8               MOVZX EDI,AX
1000c94f  c1e708               SHL EDI,0x8
1000c952  33c0                 XOR EAX,EAX
1000c954  8ac2                 MOV AL,DL
1000c956  0bf8                 OR EDI,EAX
1000c958  3bfe                 CMP EDI,ESI
1000c95a  750e                 JNZ 0x1000c96a
1000c95c  8d41ff               LEA EAX,[ECX + -0x1]
1000c95f  5f                   POP EDI
1000c960  5e                   POP ESI
1000c961  5b                   POP EBX
1000c962  c3                   RET
1000c963  0fb7d0               MOVZX EDX,AX
1000c966  3bd6                 CMP EDX,ESI
1000c968  7413                 JZ 0x1000c97d
1000c96a  660fb64101           MOVZX AX,byte ptr [ECX + 0x1]
1000c96f  41                   INC ECX
1000c970  6685c0               TEST AX,AX
1000c973  75c3                 JNZ 0x1000c938
1000c975  eb06                 JMP 0x1000c97d
1000c977  33c0                 XOR EAX,EAX
1000c979  5f                   POP EDI
1000c97a  5e                   POP ESI
1000c97b  5b                   POP EBX
1000c97c  c3                   RET
1000c97d  0fb7c0               MOVZX EAX,AX
1000c980  2bc6                 SUB EAX,ESI
1000c982  5f                   POP EDI
1000c983  5e                   POP ESI
1000c984  83f801               CMP EAX,0x1
1000c987  1bc0                 SBB EAX,EAX
1000c989  5b                   POP EBX
1000c98a  23c1                 AND EAX,ECX
1000c98c  c3                   RET
; undefined 3 bytes at 1000c98d

; ==== FUNCTION __strdup entry=1000c990 sig=char * __cdecl __strdup(char * _Src)
1000c990  55                   PUSH EBP
1000c991  8bec                 MOV EBP,ESP
1000c993  57                   PUSH EDI
1000c994  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000c997  57                   PUSH EDI
1000c998  e843040000           CALL 0x1000cde0
1000c99d  5a                   POP EDX
1000c99e  40                   INC EAX
1000c99f  50                   PUSH EAX
1000c9a0  e8eb8affff           CALL 0x10005490
1000c9a5  5a                   POP EDX
1000c9a6  0bc0                 OR EAX,EAX
1000c9a8  7409                 JZ 0x1000c9b3
1000c9aa  57                   PUSH EDI
1000c9ab  50                   PUSH EAX
1000c9ac  e88f80ffff           CALL 0x10004a40
1000c9b1  5a                   POP EDX
1000c9b2  5a                   POP EDX
1000c9b3  5f                   POP EDI
1000c9b4  c9                   LEAVE
1000c9b5  c3                   RET
; undefined 10 bytes at 1000c9b6

; ==== FUNCTION FUN_1000c9c0 entry=1000c9c0 sig=undefined __cdecl FUN_1000c9c0(LPCVOID param_1)
1000c9c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c9c4  8b0d64040110         MOV ECX,dword ptr [0x10010464]
1000c9ca  50                   PUSH EAX
1000c9cb  6a00                 PUSH 0x0
1000c9cd  51                   PUSH ECX
1000c9ce  ff1508210110         CALL dword ptr [0x10012108]
1000c9d4  c3                   RET

; ==== FUNCTION FUN_1000c9d5 entry=1000c9d5 sig=undefined FUN_1000c9d5(void)
1000c9d5  cc                   INT3

; ==== FUNCTION FUN_1000c9d6 entry=1000c9d6 sig=undefined FUN_1000c9d6(void)
1000c9d6  cc                   INT3

; ==== FUNCTION FUN_1000c9d7 entry=1000c9d7 sig=undefined FUN_1000c9d7(void)
1000c9d7  cc                   INT3

; ==== FUNCTION FUN_1000c9d8 entry=1000c9d8 sig=undefined FUN_1000c9d8(void)
1000c9d8  cc                   INT3

; ==== FUNCTION FUN_1000c9d9 entry=1000c9d9 sig=undefined FUN_1000c9d9(void)
1000c9d9  cc                   INT3

; ==== FUNCTION FUN_1000c9da entry=1000c9da sig=undefined FUN_1000c9da(void)
1000c9da  cc                   INT3

; ==== FUNCTION FUN_1000c9db entry=1000c9db sig=undefined FUN_1000c9db(void)
1000c9db  cc                   INT3

; ==== FUNCTION FUN_1000c9dc entry=1000c9dc sig=undefined FUN_1000c9dc(void)
1000c9dc  cc                   INT3

; ==== FUNCTION FUN_1000c9dd entry=1000c9dd sig=undefined FUN_1000c9dd(void)
1000c9dd  cc                   INT3

; ==== FUNCTION FUN_1000c9de entry=1000c9de sig=undefined FUN_1000c9de(void)
1000c9de  cc                   INT3

; ==== FUNCTION FUN_1000c9df entry=1000c9df sig=undefined FUN_1000c9df(void)
1000c9df  cc                   INT3

; ==== FUNCTION FUN_1000c9e0 entry=1000c9e0 sig=undefined __cdecl FUN_1000c9e0(int * param_1, int * param_2)
1000c9e0  83ec1c               SUB ESP,0x1c
1000c9e3  53                   PUSH EBX
1000c9e4  56                   PUSH ESI
1000c9e5  8b742428             MOV ESI,dword ptr [ESP + 0x28]
1000c9e9  57                   PUSH EDI
1000c9ea  668b4e0a             MOV CX,word ptr [ESI + 0xa]
1000c9ee  55                   PUSH EBP
1000c9ef  33ff                 XOR EDI,EDI
1000c9f1  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000c9f5  668b520a             MOV DX,word ptr [EDX + 0xa]
1000c9f9  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000c9fd  668bc2               MOV AX,DX
1000ca00  897c2418             MOV dword ptr [ESP + 0x18],EDI
1000ca04  6633c1               XOR AX,CX
1000ca07  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000ca0b  66250080             AND AX,0x8000
1000ca0f  6681e1ff7f           AND CX,0x7fff
1000ca14  6681e2ff7f           AND DX,0x7fff
1000ca19  6689442410           MOV word ptr [ESP + 0x10],AX
1000ca1e  8d0411               LEA EAX,[ECX + EDX*0x1]
1000ca21  6689442412           MOV word ptr [ESP + 0x12],AX
1000ca26  6681f9ff7f           CMP CX,0x7fff
1000ca2b  0f832b020000         JNC 0x1000cc5c
1000ca31  6681faff7f           CMP DX,0x7fff
1000ca36  0f8320020000         JNC 0x1000cc5c
1000ca3c  663dfdbf             CMP AX,0xbffd
1000ca40  0f8716020000         JA 0x1000cc5c
1000ca46  663dbf3f             CMP AX,0x3fbf
1000ca4a  7710                 JA 0x1000ca5c
1000ca4c  5d                   POP EBP
1000ca4d  897e08               MOV dword ptr [ESI + 0x8],EDI
1000ca50  897e04               MOV dword ptr [ESI + 0x4],EDI
1000ca53  893e                 MOV dword ptr [ESI],EDI
1000ca55  5f                   POP EDI
1000ca56  5e                   POP ESI
1000ca57  5b                   POP EBX
1000ca58  83c41c               ADD ESP,0x1c
1000ca5b  c3                   RET
1000ca5c  6685c9               TEST CX,CX
1000ca5f  7527                 JNZ 0x1000ca88
1000ca61  66ff442412           INC word ptr [ESP + 0x12]
1000ca66  f74608ffffff7f       TEST dword ptr [ESI + 0x8],0x7fffffff
1000ca6d  7519                 JNZ 0x1000ca88
1000ca6f  837e0400             CMP dword ptr [ESI + 0x4],0x0
1000ca73  7513                 JNZ 0x1000ca88
1000ca75  833e00               CMP dword ptr [ESI],0x0
1000ca78  750e                 JNZ 0x1000ca88
1000ca7a  66c7460a0000         MOV word ptr [ESI + 0xa],0x0
1000ca80  5d                   POP EBP
1000ca81  5f                   POP EDI
1000ca82  5e                   POP ESI
1000ca83  5b                   POP EBX
1000ca84  83c41c               ADD ESP,0x1c
1000ca87  c3                   RET
1000ca88  33c0                 XOR EAX,EAX
1000ca8a  6685d2               TEST DX,DX
1000ca8d  752b                 JNZ 0x1000caba
1000ca8f  66ff442412           INC word ptr [ESP + 0x12]
1000ca94  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000ca98  f74208ffffff7f       TEST dword ptr [EDX + 0x8],0x7fffffff
1000ca9f  7519                 JNZ 0x1000caba
1000caa1  394204               CMP dword ptr [EDX + 0x4],EAX
1000caa4  7514                 JNZ 0x1000caba
1000caa6  3902                 CMP dword ptr [EDX],EAX
1000caa8  7510                 JNZ 0x1000caba
1000caaa  5d                   POP EBP
1000caab  894608               MOV dword ptr [ESI + 0x8],EAX
1000caae  5f                   POP EDI
1000caaf  894604               MOV dword ptr [ESI + 0x4],EAX
1000cab2  8906                 MOV dword ptr [ESI],EAX
1000cab4  5e                   POP ESI
1000cab5  5b                   POP EBX
1000cab6  83c41c               ADD ESP,0x1c
1000cab9  c3                   RET
1000caba  33c0                 XOR EAX,EAX
1000cabc  89442424             MOV dword ptr [ESP + 0x24],EAX
1000cac0  89442420             MOV dword ptr [ESP + 0x20],EAX
1000cac4  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000cac8  bb08000000           MOV EBX,0x8
1000cacd  03ff                 ADD EDI,EDI
1000cacf  b805000000           MOV EAX,0x5
1000cad4  2b442420             SUB EAX,dword ptr [ESP + 0x20]
1000cad8  89442428             MOV dword ptr [ESP + 0x28],EAX
1000cadc  85c0                 TEST EAX,EAX
1000cade  7e42                 JLE 0x1000cb22
1000cae0  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000cae4  8d6c0414             LEA EBP,[ESP + EAX*0x1 + 0x14]
1000cae8  33c9                 XOR ECX,ECX
1000caea  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000caee  668b0c13             MOV CX,word ptr [EBX + EDX*0x1]
1000caf2  33c0                 XOR EAX,EAX
1000caf4  668b0437             MOV AX,word ptr [EDI + ESI*0x1]
1000caf8  55                   PUSH EBP
1000caf9  0fafc8               IMUL ECX,EAX
1000cafc  51                   PUSH ECX
1000cafd  8b5500               MOV EDX,dword ptr [EBP]
1000cb00  52                   PUSH EDX
1000cb01  e8baebffff           CALL 0x1000b6c0
1000cb06  83c40c               ADD ESP,0xc
1000cb09  85c0                 TEST EAX,EAX
1000cb0b  7409                 JZ 0x1000cb16
1000cb0d  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000cb11  66ff440418           INC word ptr [ESP + EAX*0x1 + 0x18]
1000cb16  83c702               ADD EDI,0x2
1000cb19  83eb02               SUB EBX,0x2
1000cb1c  ff4c2428             DEC dword ptr [ESP + 0x28]
1000cb20  75c6                 JNZ 0x1000cae8
1000cb22  8344242402           ADD dword ptr [ESP + 0x24],0x2
1000cb27  ff442420             INC dword ptr [ESP + 0x20]
1000cb2b  837c242005           CMP dword ptr [ESP + 0x20],0x5
1000cb30  7c92                 JL 0x1000cac4
1000cb32  66816c2412fe3f       SUB word ptr [ESP + 0x12],0x3ffe
1000cb39  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000cb3f  7e2d                 JLE 0x1000cb6e
1000cb41  bf00000080           MOV EDI,0x80000000
1000cb46  857c241c             TEST dword ptr [ESP + 0x1c],EDI
1000cb4a  751a                 JNZ 0x1000cb66
1000cb4c  8d442414             LEA EAX,[ESP + 0x14]
1000cb50  50                   PUSH EAX
1000cb51  e80aecffff           CALL 0x1000b760
1000cb56  66ff4c2416           DEC word ptr [ESP + 0x16]
1000cb5b  83c404               ADD ESP,0x4
1000cb5e  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000cb64  7fe0                 JG 0x1000cb46
1000cb66  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000cb6c  7f45                 JG 0x1000cbb3
1000cb6e  66ff4c2412           DEC word ptr [ESP + 0x12]
1000cb73  7931                 JNS 0x1000cba6
1000cb75  668b7c2412           MOV DI,word ptr [ESP + 0x12]
1000cb7a  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000cb7e  66f7df               NEG DI
1000cb81  66017c2412           ADD word ptr [ESP + 0x12],DI
1000cb86  bd01000000           MOV EBP,0x1
1000cb8b  66856c2414           TEST word ptr [ESP + 0x14],BP
1000cb90  7401                 JZ 0x1000cb93
1000cb92  43                   INC EBX
1000cb93  8d442414             LEA EAX,[ESP + 0x14]
1000cb97  50                   PUSH EAX
1000cb98  e803ecffff           CALL 0x1000b7a0
1000cb9d  83c404               ADD ESP,0x4
1000cba0  664f                 DEC DI
1000cba2  75e7                 JNZ 0x1000cb8b
1000cba4  eb04                 JMP 0x1000cbaa
1000cba6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000cbaa  85db                 TEST EBX,EBX
1000cbac  7405                 JZ 0x1000cbb3
1000cbae  804c241401           OR byte ptr [ESP + 0x14],0x1
1000cbb3  b800800000           MOV EAX,0x8000
1000cbb8  6639442414           CMP word ptr [ESP + 0x14],AX
1000cbbd  763e                 JBE 0x1000cbfd
1000cbbf  837c2416ff           CMP dword ptr [ESP + 0x16],-0x1
1000cbc4  7533                 JNZ 0x1000cbf9
1000cbc6  33c9                 XOR ECX,ECX
1000cbc8  894c2416             MOV dword ptr [ESP + 0x16],ECX
1000cbcc  837c241aff           CMP dword ptr [ESP + 0x1a],-0x1
1000cbd1  7520                 JNZ 0x1000cbf3
1000cbd3  894c241a             MOV dword ptr [ESP + 0x1a],ECX
1000cbd7  66817c241effff       CMP word ptr [ESP + 0x1e],0xffff
1000cbde  750c                 JNZ 0x1000cbec
1000cbe0  668944241e           MOV word ptr [ESP + 0x1e],AX
1000cbe5  66ff442412           INC word ptr [ESP + 0x12]
1000cbea  eb11                 JMP 0x1000cbfd
1000cbec  66ff44241e           INC word ptr [ESP + 0x1e]
1000cbf1  eb0a                 JMP 0x1000cbfd
1000cbf3  ff44241a             INC dword ptr [ESP + 0x1a]
1000cbf7  eb04                 JMP 0x1000cbfd
1000cbf9  ff442416             INC dword ptr [ESP + 0x16]
1000cbfd  66817c2412ff7f       CMP word ptr [ESP + 0x12],0x7fff
1000cc04  722a                 JC 0x1000cc30
1000cc06  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000cc0d  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000cc13  1bc0                 SBB EAX,EAX
1000cc15  5d                   POP EBP
1000cc16  2500000080           AND EAX,0x80000000
1000cc1b  5f                   POP EDI
1000cc1c  2d00800000           SUB EAX,0x8000
1000cc21  c70600000000         MOV dword ptr [ESI],0x0
1000cc27  894608               MOV dword ptr [ESI + 0x8],EAX
1000cc2a  5e                   POP ESI
1000cc2b  5b                   POP EBX
1000cc2c  83c41c               ADD ESP,0x1c
1000cc2f  c3                   RET
1000cc30  668b442416           MOV AX,word ptr [ESP + 0x16]
1000cc35  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000cc39  668906               MOV word ptr [ESI],AX
1000cc3c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000cc40  668b442412           MOV AX,word ptr [ESP + 0x12]
1000cc45  894e02               MOV dword ptr [ESI + 0x2],ECX
1000cc48  660b442410           OR AX,word ptr [ESP + 0x10]
1000cc4d  895606               MOV dword ptr [ESI + 0x6],EDX
1000cc50  6689460a             MOV word ptr [ESI + 0xa],AX
1000cc54  5d                   POP EBP
1000cc55  5f                   POP EDI
1000cc56  5e                   POP ESI
1000cc57  5b                   POP EBX
1000cc58  83c41c               ADD ESP,0x1c
1000cc5b  c3                   RET
1000cc5c  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000cc63  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000cc69  1bc0                 SBB EAX,EAX
1000cc6b  5d                   POP EBP
1000cc6c  2500000080           AND EAX,0x80000000
1000cc71  5f                   POP EDI
1000cc72  2d00800000           SUB EAX,0x8000
1000cc77  c70600000000         MOV dword ptr [ESI],0x0
1000cc7d  894608               MOV dword ptr [ESI + 0x8],EAX
1000cc80  5e                   POP ESI
1000cc81  5b                   POP EBX
1000cc82  83c41c               ADD ESP,0x1c
1000cc85  c3                   RET
; undefined 10 bytes at 1000cc86

; ==== FUNCTION ___multtenpow12 entry=1000cc90 sig=undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
1000cc90  83ec0c               SUB ESP,0xc
1000cc93  53                   PUSH EBX
1000cc94  56                   PUSH ESI
1000cc95  57                   PUSH EDI
1000cc96  be60fe0010           MOV ESI,0x1000fe60
1000cc9b  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000cc9f  85ff                 TEST EDI,EDI
1000cca1  7461                 JZ 0x1000cd04
1000cca3  7d07                 JGE 0x1000ccac
1000cca5  f7df                 NEG EDI
1000cca7  bec0ff0010           MOV ESI,0x1000ffc0
1000ccac  837c242400           CMP dword ptr [ESP + 0x24],0x0
1000ccb1  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000ccb5  7505                 JNZ 0x1000ccbc
1000ccb7  66c7030000           MOV word ptr [EBX],0x0
1000ccbc  85ff                 TEST EDI,EDI
1000ccbe  7444                 JZ 0x1000cd04
1000ccc0  83c654               ADD ESI,0x54
1000ccc3  8bc7                 MOV EAX,EDI
1000ccc5  c1ff03               SAR EDI,0x3
1000ccc8  83e007               AND EAX,0x7
1000cccb  85c0                 TEST EAX,EAX
1000cccd  7431                 JZ 0x1000cd00
1000cccf  8d0440               LEA EAX,[EAX + EAX*0x2]
1000ccd2  8d1486               LEA EDX,[ESI + EAX*0x4]
1000ccd5  66813a0080           CMP word ptr [EDX],0x8000
1000ccda  721a                 JC 0x1000ccf6
1000ccdc  8d4c240c             LEA ECX,[ESP + 0xc]
1000cce0  8b02                 MOV EAX,dword ptr [EDX]
1000cce2  8901                 MOV dword ptr [ECX],EAX
1000cce4  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000cce7  894104               MOV dword ptr [ECX + 0x4],EAX
1000ccea  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000cced  895108               MOV dword ptr [ECX + 0x8],EDX
1000ccf0  8bd1                 MOV EDX,ECX
1000ccf2  ff4c240e             DEC dword ptr [ESP + 0xe]
1000ccf6  52                   PUSH EDX
1000ccf7  53                   PUSH EBX
1000ccf8  e8e3fcffff           CALL 0x1000c9e0
1000ccfd  83c408               ADD ESP,0x8
1000cd00  85ff                 TEST EDI,EDI
1000cd02  75bc                 JNZ 0x1000ccc0
1000cd04  5f                   POP EDI
1000cd05  5e                   POP ESI
1000cd06  5b                   POP EBX
1000cd07  83c40c               ADD ESP,0xc
1000cd0a  c3                   RET
; undefined 5 bytes at 1000cd0b
1000cd10  8d42ff               LEA EAX,[EDX + -0x1]
1000cd13  5b                   POP EBX
1000cd14  c3                   RET

; ==== FUNCTION FUN_1000cd15 entry=1000cd15 sig=undefined FUN_1000cd15(void)
1000cd15  2e8bc0               MOV EAX,EAX
1000cd18  2e8bc0               MOV EAX,EAX
1000cd1b  2e8bc0               MOV EAX,EAX
1000cd1e  8bc0                 MOV EAX,EAX

; ==== FUNCTION _strchr entry=1000cd20 sig=char * __cdecl _strchr(char * _Str, int _Val)
1000cd20  33c0                 XOR EAX,EAX
1000cd22  8a442408             MOV AL,byte ptr [ESP + 0x8]
1000cd26  53                   PUSH EBX
1000cd27  8bd8                 MOV EBX,EAX
1000cd29  c1e008               SHL EAX,0x8
1000cd2c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000cd30  f7c203000000         TEST EDX,0x3
1000cd36  7413                 JZ 0x1000cd4b
1000cd38  8a0a                 MOV CL,byte ptr [EDX]
1000cd3a  42                   INC EDX
1000cd3b  38d9                 CMP CL,BL
1000cd3d  74d1                 JZ 0x1000cd10
1000cd3f  84c9                 TEST CL,CL
1000cd41  7451                 JZ 0x1000cd94
1000cd43  f7c203000000         TEST EDX,0x3
1000cd49  75ed                 JNZ 0x1000cd38
1000cd4b  0bd8                 OR EBX,EAX
1000cd4d  57                   PUSH EDI
1000cd4e  8bc3                 MOV EAX,EBX
1000cd50  c1e310               SHL EBX,0x10
1000cd53  56                   PUSH ESI
1000cd54  0bd8                 OR EBX,EAX
1000cd56  8b0a                 MOV ECX,dword ptr [EDX]
1000cd58  bffffefe7e           MOV EDI,0x7efefeff
1000cd5d  8bc1                 MOV EAX,ECX
1000cd5f  8bf7                 MOV ESI,EDI
1000cd61  33cb                 XOR ECX,EBX
1000cd63  03f0                 ADD ESI,EAX
1000cd65  03f9                 ADD EDI,ECX
1000cd67  83f1ff               XOR ECX,0xffffffff
1000cd6a  83f0ff               XOR EAX,0xffffffff
1000cd6d  33cf                 XOR ECX,EDI
1000cd6f  33c6                 XOR EAX,ESI
1000cd71  83c204               ADD EDX,0x4
1000cd74  81e100010181         AND ECX,0x81010100
1000cd7a  751c                 JNZ 0x1000cd98
1000cd7c  2500010181           AND EAX,0x81010100
1000cd81  74d3                 JZ 0x1000cd56
1000cd83  2500010101           AND EAX,0x1010100
1000cd88  7508                 JNZ 0x1000cd92
1000cd8a  81e600000080         AND ESI,0x80000000
1000cd90  75c4                 JNZ 0x1000cd56
1000cd92  5e                   POP ESI
1000cd93  5f                   POP EDI
1000cd94  5b                   POP EBX
1000cd95  33c0                 XOR EAX,EAX
1000cd97  c3                   RET
1000cd98  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
1000cd9b  38d8                 CMP AL,BL
1000cd9d  7436                 JZ 0x1000cdd5
1000cd9f  84c0                 TEST AL,AL
1000cda1  74ef                 JZ 0x1000cd92
1000cda3  38dc                 CMP AH,BL
1000cda5  7427                 JZ 0x1000cdce
1000cda7  84e4                 TEST AH,AH
1000cda9  74e7                 JZ 0x1000cd92
1000cdab  c1e810               SHR EAX,0x10
1000cdae  38d8                 CMP AL,BL
1000cdb0  7415                 JZ 0x1000cdc7
1000cdb2  84c0                 TEST AL,AL
1000cdb4  74dc                 JZ 0x1000cd92
1000cdb6  38dc                 CMP AH,BL
1000cdb8  7406                 JZ 0x1000cdc0
1000cdba  84e4                 TEST AH,AH
1000cdbc  74d4                 JZ 0x1000cd92
1000cdbe  eb96                 JMP 0x1000cd56
1000cdc0  5e                   POP ESI
1000cdc1  5f                   POP EDI
1000cdc2  8d42ff               LEA EAX,[EDX + -0x1]
1000cdc5  5b                   POP EBX
1000cdc6  c3                   RET
1000cdc7  8d42fe               LEA EAX,[EDX + -0x2]
1000cdca  5e                   POP ESI
1000cdcb  5f                   POP EDI
1000cdcc  5b                   POP EBX
1000cdcd  c3                   RET
1000cdce  8d42fd               LEA EAX,[EDX + -0x3]
1000cdd1  5e                   POP ESI
1000cdd2  5f                   POP EDI
1000cdd3  5b                   POP EBX
1000cdd4  c3                   RET
1000cdd5  8d42fc               LEA EAX,[EDX + -0x4]
1000cdd8  5e                   POP ESI
1000cdd9  5f                   POP EDI
1000cdda  5b                   POP EBX
1000cddb  c3                   RET
; undefined 4 bytes at 1000cddc

; ==== FUNCTION _strlen entry=1000cde0 sig=size_t __cdecl _strlen(char * _Str)
1000cde0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000cde4  f7c103000000         TEST ECX,0x3
1000cdea  7414                 JZ 0x1000ce00
1000cdec  8a01                 MOV AL,byte ptr [ECX]
1000cdee  41                   INC ECX
1000cdef  84c0                 TEST AL,AL
1000cdf1  7440                 JZ 0x1000ce33
1000cdf3  f7c103000000         TEST ECX,0x3
1000cdf9  75f1                 JNZ 0x1000cdec
1000cdfb  0500000000           ADD EAX,0x0
1000ce00  8b01                 MOV EAX,dword ptr [ECX]
1000ce02  bafffefe7e           MOV EDX,0x7efefeff
1000ce07  03d0                 ADD EDX,EAX
1000ce09  83f0ff               XOR EAX,0xffffffff
1000ce0c  33c2                 XOR EAX,EDX
1000ce0e  83c104               ADD ECX,0x4
1000ce11  a900010181           TEST EAX,0x81010100
1000ce16  74e8                 JZ 0x1000ce00
1000ce18  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000ce1b  84c0                 TEST AL,AL
1000ce1d  7432                 JZ 0x1000ce51
1000ce1f  84e4                 TEST AH,AH
1000ce21  7424                 JZ 0x1000ce47
1000ce23  a90000ff00           TEST EAX,0xff0000
1000ce28  7413                 JZ 0x1000ce3d
1000ce2a  a9000000ff           TEST EAX,0xff000000
1000ce2f  7402                 JZ 0x1000ce33
1000ce31  ebcd                 JMP 0x1000ce00
1000ce33  8d41ff               LEA EAX,[ECX + -0x1]
1000ce36  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000ce3a  2bc1                 SUB EAX,ECX
1000ce3c  c3                   RET
1000ce3d  8d41fe               LEA EAX,[ECX + -0x2]
1000ce40  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000ce44  2bc1                 SUB EAX,ECX
1000ce46  c3                   RET
1000ce47  8d41fd               LEA EAX,[ECX + -0x3]
1000ce4a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000ce4e  2bc1                 SUB EAX,ECX
1000ce50  c3                   RET
1000ce51  8d41fc               LEA EAX,[ECX + -0x4]
1000ce54  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000ce58  2bc1                 SUB EAX,ECX
1000ce5a  c3                   RET
; undefined 1 bytes at 1000ce5b

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=1000ce5c sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
1000ce5c  ff250c210110         JMP dword ptr [0x1001210c]
; undefined 414 bytes at 1000ce62
1000d000  addr 10001000
1000d004  addr 10001017
1000d008  addr 10001030
; undefined 4 bytes at 1000d00c
1000d010  addr 100010cf
1000d014  addr 100010e6
1000d018  addr 100010ff
1000d01c  addr 1000171c
1000d020  addr 1000172f
1000d024  addr 10001334
1000d028  addr 100014d4
1000d02c  addr 100014d9
1000d030  addr 100014ea
1000d034  addr 100014fb
1000d038  addr 100013df
1000d03c  addr 1000150c
1000d040  addr 10001514
1000d044  addr 100016de
1000d048  addr 10001757
; undefined 4 bytes at 1000d04c
1000d050  addr 100011dc
1000d054  addr 100011f3
1000d058  addr 1000120c
1000d05c  addr 100017bd
1000d060  undefined4 00000000h
1000d064  undefined4 00000000h
1000d068  undefined4 00000000h
1000d06c  undefined4 00000000h
; undefined 32 bytes at 1000d070
1000d090  undefined4 00000001h
1000d094  undefined4 00000000h
1000d098  undefined4 000000C0h
1000d09c  undefined4 46000000h
; undefined 736 bytes at 1000d0a0
1000d380  undefined4 BCC00E6Ah
1000d384  undefined4 11CFB303h
1000d388  undefined4 00083294h
1000d38c  undefined4 C30D1607h
; undefined 48 bytes at 1000d390
1000d3c0  undefined4 4AE48C03h
1000d3c4  undefined4 11CF703Fh
1000d3c8  undefined4 AA00BAA1h
1000d3cc  undefined4 A5CA6000h
; undefined 1000 bytes at 1000d3d0
1000d7b8  addr 1000f384
1000d7bc  addr 1000f35c
1000d7c0  addr 1000f344
1000d7c4  addr 1000f32c
1000d7c8  addr 1000f310
1000d7cc  addr 1000f2e4
1000d7d0  addr 1000f2c8
1000d7d4  addr 1000f2ac
1000d7d8  addr 1000f284
1000d7dc  addr 1000f270
1000d7e0  addr 1000f254
1000d7e4  addr 1000f234
1000d7e8  addr 1000f214
1000d7ec  addr 1000f1f4
1000d7f0  addr 1000f1bc
1000d7f4  addr 1000f190
1000d7f8  addr 1000f16c
1000d7fc  addr 1000f144
1000d800  addr 1000f128
; undefined 596 bytes at 1000d804
1000da58  ds "IsTNT"
; undefined 2 bytes at 1000da5e
1000da60  ds "kernel32.dll"
; undefined 7 bytes at 1000da6d
1000da74  addr 10005a8e
1000da78  addr 10005a9b
; undefined 20 bytes at 1000da7c
1000da90  addr 10005c3e
1000da94  addr 10005c4b
; undefined 4 bytes at 1000da98
1000da9c  addr 10005eb9
1000daa0  addr 10005ebf
; undefined 8 bytes at 1000daa4
1000daac  addr 10005f2a
1000dab0  addr 10005f32
; undefined 20 bytes at 1000dab4
1000dac8  addr 10006021
1000dacc  addr 10006027
; undefined 16 bytes at 1000dad0
1000dae0  addr 100060a1
1000dae4  addr 100060a7
; undefined 4 bytes at 1000dae8
1000daec  addr 1000611c
1000daf0  addr 10006130
1000daf4  ds "runtime error "
; undefined 4 bytes at 1000db04
1000db08  ds "TLOSS error\r\n"
1000db18  ds "SING error\r\n"
1000db28  ds "DOMAIN error\r\n"
1000db38  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000db70  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000dba8  ds "R6025\r\n- pure virtual function call\r\n"
1000dbd0  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000dc08  ds "R6019\r\n- unable to open console device\r\n"
1000dc34  ds "R6018\r\n- unexpected heap error\r\n"
1000dc58  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000dc88  ds "R6016\r\n- not enough space for thread data\r\n"
1000dcb4  ds "\r\nabnormal program termination\r\n"
1000dcd8  ds "R6009\r\n- not enough space for environment\r\n"
1000dd04  ds "R6008\r\n- not enough space for arguments\r\n"
1000dd30  ds "R6002\r\n- floating point not loaded\r\n"
1000dd58  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000dd7d
1000dd80  undefined4 00000A0Ah
1000dd84  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000dda0
1000dda4  ds "<program name unknown>"
; undefined 27 bytes at 1000ddbc
1000ddd7  ds "?GetCurrentThread"
1000ddec  ds "SetThreadAffinityMask"
; undefined 2 bytes at 1000de02
1000de04  ds "GetCurrentProcess"
; undefined 2 bytes at 1000de16
1000de18  ds "GetProcessAffinityMask"
; undefined 1 bytes at 1000de2f
1000de30  ds "KERNEL32"
; undefined 15 bytes at 1000de39
1000de48  undefined4 30302B65h
1000de4c  undefined2 0030h
; undefined 2 bytes at 1000de4e
1000de50  undefined2 0028h
1000de52  unicode u"null)"
; undefined 2 bytes at 1000de5e
1000de60  undefined1 28h
1000de61  ds "null)"
; undefined 93 bytes at 1000de67
1000dec4  ds "GetLastActivePopup"
; undefined 1 bytes at 1000ded7
1000ded8  ds "GetActiveWindow"
1000dee8  ds "MessageBoxA"
1000def4  ds "user32.dll"
; undefined 9 bytes at 1000deff
1000df08  undefined4 4E512331h
1000df0c  undefined2 4E41h
1000df0e  undefined1 00h
; undefined 1 bytes at 1000df0f
1000df10  undefined4 4E492331h
1000df14  undefined2 0046h
; undefined 2 bytes at 1000df16
1000df18  undefined4 4E492331h
1000df1c  undefined2 0044h
; undefined 2 bytes at 1000df1e
1000df20  undefined4 4E532331h
1000df24  undefined2 4E41h
1000df26  undefined1 00h
; undefined 89 bytes at 1000df27
1000df80  IMAGE_DIRECTORY_ENTRY_EXPORT 
1000dfa8  ibo32 100019b3
1000dfac  ibo32 100019f3
1000dfb0  ibo32 10001bff
1000dfb4  ibo32 100019ab
1000dfb8  ibo32 10001b38
1000dfbc  ibo32 1000dfe9
1000dfc0  ibo32 1000dff9
1000dfc4  ibo32 1000e009
1000dfc8  ibo32 1000e019
1000dfcc  ibo32 1000e02b
1000dfd0  dw 0h
1000dfd2  dw 1h
1000dfd4  dw 2h
1000dfd6  dw 3h
1000dfd8  dw 4h
1000dfda  ds "GIF Import.x32"
1000dfe9  ds "DllCanUnloadNow"
1000dff9  ds "DllGetClassForm"
1000e009  ds "DllGetClassInfo"
1000e019  ds "DllGetClassObject"
1000e02b  ds "DllGetInterface"
; undefined 469 bytes at 1000e03b
1000f010  addr 10005240
1000f014  addr 1000b120
; undefined 24 bytes at 1000f018
1000f030  ds "PixelFormat_FrameNumber"
1000f048  ds "PixelFormat_YOffset"
1000f05c  ds "PixelFormat_XOffset"
1000f070  ds "Frame 0"
1000f078  ds "Agent_Animation"
1000f088  ds "UnderstoodReceptors"
1000f09c  ds "kMoaCfFormat_GIF"
; undefined 3 bytes at 1000f0ad
1000f0b0  ds "Format"
; undefined 1 bytes at 1000f0b7
1000f0b8  ds "MacScrapTypes"
; undefined 2 bytes at 1000f0c6
1000f0c8  ds "image/gif"
; undefined 2 bytes at 1000f0d2
1000f0d4  ds "MimeType"
; undefined 3 bytes at 1000f0dd
1000f0e0  ds "GIFfGIF "
; undefined 3 bytes at 1000f0e9
1000f0ec  ds "FileTypes"
; undefined 2 bytes at 1000f0f6
1000f0f8  ds "*.gif"
; undefined 2 bytes at 1000f0fe
1000f100  ds "FileExts"
; undefined 19 bytes at 1000f109
1000f11c  undefined4 00000000h
1000f120  undefined4 00000000h
1000f124  undefined4 00000000h
1000f128  ds "Premature end of JPEG file"
; undefined 1 bytes at 1000f143
1000f144  ds "Image too wide for this implementation"
; undefined 1 bytes at 1000f16b
1000f16c  ds "Virtual array controller messed up"
; undefined 1 bytes at 1000f18f
1000f190  ds "Application transferred too few scanlines"
; undefined 2 bytes at 1000f1ba
1000f1bc  ds "Write failed on temporary file --- out of disk space?"
; undefined 2 bytes at 1000f1f2
1000f1f4  ds "Seek failed on temporary file"
; undefined 2 bytes at 1000f212
1000f214  ds "Read failed on temporary file"
; undefined 2 bytes at 1000f232
1000f234  ds "Insufficient memory (case %d)"
; undefined 2 bytes at 1000f252
1000f254  ds "Premature end of input file"
1000f270  ds "Empty input file"
; undefined 3 bytes at 1000f281
1000f284  ds "Too many color components: %d, max %d"
; undefined 2 bytes at 1000f2aa
1000f2ac  ds "Suspension not allowed here"
1000f2c8  ds "Bogus virtual array access"
; undefined 1 bytes at 1000f2e3
1000f2e4  ds "Improper call to JPEG library in state %d"
; undefined 2 bytes at 1000f30e
1000f310  ds "Invalid memory pool code %d"
1000f32c  ds "Bogus JPEG colorspace"
; undefined 2 bytes at 1000f342
1000f344  ds "Bogus input colorspace"
; undefined 1 bytes at 1000f35b
1000f35c  ds "MAX_ALLOC_CHUNK is wrong, please fix"
; undefined 3 bytes at 1000f381
1000f384  ds "ALIGN_TYPE is wrong, please fix"
; undefined 4 bytes at 1000f3a4
1000f3a8  ds "%ld%c"
; undefined 2 bytes at 1000f3ae
1000f3b0  ds "JPEGMEM"
; undefined 4 bytes at 1000f3b8
1000f3bc  undefined4 00000000h
1000f3c0  undefined4 00000000h
1000f3c4  undefined4 00000000h
; undefined 8 bytes at 1000f3c8
1000f3d0  undefined4 00000000h
1000f3d4  undefined4 00000000h
; undefined 4 bytes at 1000f3d8
1000f3dc  addr 10005100
1000f3e0  undefined4 00000000h
1000f3e4  undefined4 00000000h
; undefined 24 bytes at 1000f3e8
1000f400  addr 10005040
1000f404  addr 10005060
1000f408  addr 10005060
; undefined 12 bytes at 1000f40c
1000f418  undefined4 00000000h
; undefined 24 bytes at 1000f41c
1000f434  undefined4 00000000h
1000f438  undefined4 00000000h
1000f43c  undefined4 00000000h
; undefined 12 bytes at 1000f440
1000f44c  undefined1 00h
; undefined 3 bytes at 1000f44d
1000f450  undefined4 00000000h
1000f454  undefined4 00000000h
1000f458  addr 10010470
; undefined 12 bytes at 1000f45c
1000f468  undefined4 00000000h
; undefined 28 bytes at 1000f46c
1000f488  undefined4 00000001h
; undefined 596 bytes at 1000f48c
1000f6e0  undefined4 00000000h
1000f6e4  undefined4 00000000h
; undefined 8 bytes at 1000f6e8
1000f6f0  undefined4 00000000h
1000f6f4  undefined4 00000000h
; undefined 4 bytes at 1000f6f8
1000f6fc  addr 10005fe0
; undefined 12 bytes at 1000f700
1000f70c  undefined1 00h
; undefined 3 bytes at 1000f70d
1000f710  undefined4 00000000h
1000f714  undefined1 00h
; undefined 255 bytes at 1000f715
1000f814  undefined4 00000000h
1000f818  undefined4 00000000h
; undefined 4 bytes at 1000f81c
1000f820  undefined4 00000000h
1000f824  undefined4 00000000h
1000f828  undefined4 00000000h
1000f82c  undefined4 00000000h
1000f830  undefined1 01h
1000f831  undefined1 02h
; undefined 6 bytes at 1000f832
1000f838  undefined4 000003A4h
; undefined 44 bytes at 1000f83c
1000f868  undefined4 000003A8h
; undefined 192 bytes at 1000f86c
1000f92c  undefined4 00000000h
1000f930  undefined4 00000002h
; undefined 4 bytes at 1000f934
1000f938  undefined4 00000008h
; undefined 4 bytes at 1000f93c
1000f940  undefined4 00000009h
1000f944  addr 1000dcd8
; undefined 112 bytes at 1000f948
1000f9b8  undefined4 00000000h
; undefined 4 bytes at 1000f9bc
1000f9c0  addr 100098d0
1000f9c4  addr 100098d0
1000f9c8  addr 100098d0
1000f9cc  addr 100098d0
1000f9d0  addr 100098d0
1000f9d4  addr 100098d0
1000f9d8  undefined1 00h
; undefined 3 bytes at 1000f9d9
1000f9dc  undefined4 00000000h
; undefined 8 bytes at 1000f9e0
1000f9e8  undefined4 00000000h
; undefined 4 bytes at 1000f9ec
1000f9f0  addr 1000de60
1000f9f4  addr 1000de50
1000f9f8  ds " \t-\r]"
; undefined 6 bytes at 1000f9fe
1000fa04  undefined4 00000000h
; undefined 16 bytes at 1000fa08
1000fa18  undefined4 00000000h
; undefined 12 bytes at 1000fa1c
1000fa28  undefined4 00000000h
1000fa2c  undefined4 00000000h
1000fa30  undefined4 00000000h
1000fa34  undefined4 00000000h
; undefined 8 bytes at 1000fa38
1000fa40  undefined4 00000001h
1000fa44  undefined1 2Eh
; undefined 11 bytes at 1000fa45
1000fa50  addr 1000fa5a
1000fa54  addr 1000fa5a
; undefined 572 bytes at 1000fa58
1000fc94  undefined4 00000000h
1000fc98  undefined4 00000000h
1000fc9c  undefined4 00000000h
1000fca0  undefined4 00000000h
1000fca4  undefined4 00000000h
; undefined 12 bytes at 1000fca8
1000fcb4  undefined4 0000000Bh
; undefined 8 bytes at 1000fcb8
1000fcc0  undefined4 00000004h
; undefined 8 bytes at 1000fcc4
1000fccc  undefined4 00000004h
; undefined 12 bytes at 1000fcd0
1000fcdc  undefined4 00000000h
; undefined 8 bytes at 1000fce0
1000fce8  undefined4 00000000h
; undefined 60 bytes at 1000fcec
1000fd28  undefined4 00000003h
1000fd2c  undefined4 00000007h
1000fd30  undefined4 0000000Ah
1000fd34  undefined4 0000008Ch
1000fd38  undefined4 00000000h
; undefined 4 bytes at 1000fd3c
1000fd40  undefined4 00000000h
; undefined 4 bytes at 1000fd44
1000fd48  undefined4 00000000h
; undefined 4 bytes at 1000fd4c
1000fd50  undefined4 00000001h
; undefined 4 bytes at 1000fd54
1000fd58  undefined4 00000002h
1000fd5c  undefined4 00000002h
; undefined 1056 bytes at 1000fd60
10010180  undefined4 00000000h
10010184  undefined1 00h
; undefined 3 bytes at 10010185
10010188  undefined4 00000000h
; undefined 132 bytes at 1001018c
10010210  undefined4 00000000h
; undefined 264 bytes at 10010214
1001031c  undefined4 00000000h
10010320  undefined4 00000000h
; undefined 4 bytes at 10010324
10010328  undefined2 0000h
1001032a  undefined1 00h
; undefined 53 bytes at 1001032b
10010360  undefined4 00000000h
10010364  undefined4 00000000h
; undefined 248 bytes at 10010368
10010460  undefined4 00000000h
10010464  undefined4 00000000h
10010468  undefined4 00000000h
; undefined 4100 bytes at 1001046c
10011470  undefined4 00000000h
10011474  undefined4 00000000h
10011478  undefined4 00000000h
1001147c  undefined4 00000000h
10011480  undefined4 00000000h
10012000  ddw 120FCh
10012004  ddw 0h
10012008  ddw 0h
1001200c  ddw 121C4h
10012010  ddw 121C0h
10012014  ddw 1203Ch
10012018  ddw 0h
1001201c  ddw 0h
10012020  ddw 124FEh
10012024  ddw 12100h
; undefined 20 bytes at 10012028
1001203c  ddw 1234Eh
10012040  ddw 12336h
10012044  ddw 124F2h
10012048  ddw 121D0h
1001204c  ddw 121DCh
10012050  ddw 121EEh
10012054  ddw 12200h
10012058  ddw 12214h
1001205c  ddw 12222h
10012060  ddw 12230h
10012064  ddw 12244h
10012068  ddw 12258h
1001206c  ddw 12264h
10012070  ddw 12270h
10012074  ddw 1227Eh
10012078  ddw 1228Ch
1001207c  ddw 1229Eh
10012080  ddw 122ACh
10012084  ddw 122BCh
10012088  ddw 122CEh
1001208c  ddw 122E4h
10012090  ddw 122F0h
10012094  ddw 122FAh
10012098  ddw 12306h
1001209c  ddw 12320h
100120a0  ddw 124D8h
100120a4  ddw 124E4h
100120a8  ddw 12368h
100120ac  ddw 12382h
100120b0  ddw 12398h
100120b4  ddw 123A4h
100120b8  ddw 123C2h
100120bc  ddw 123D2h
100120c0  ddw 123E2h
100120c4  ddw 123F2h
100120c8  ddw 12402h
100120cc  ddw 12412h
100120d0  ddw 12426h
100120d4  ddw 12438h
100120d8  ddw 1244Ah
100120dc  ddw 1245Ch
100120e0  ddw 12476h
100120e4  ddw 12488h
100120e8  ddw 1249Ah
100120ec  ddw 124AAh
100120f0  ddw 124BAh
100120f4  ddw 124C8h
; undefined 8 bytes at 100120f8
10012100  addr 0001234e
10012104  addr 00012336
10012108  addr 000124f2
1001210c  addr 000121d0
10012110  addr 000121dc
10012114  addr 000121ee
10012118  addr 00012200
1001211c  addr 00012214
10012120  addr 00012222
10012124  addr 00012230
10012128  addr 00012244
1001212c  addr 00012258
10012130  addr 00012264
10012134  addr 00012270
10012138  addr 0001227e
1001213c  addr 0001228c
10012140  addr 0001229e
10012144  addr 000122ac
10012148  addr 000122bc
1001214c  addr 000122ce
10012150  addr 000122e4
10012154  addr 000122f0
10012158  addr 000122fa
1001215c  addr 00012306
10012160  addr 00012320
10012164  addr 000124d8
10012168  addr 000124e4
1001216c  addr 00012368
10012170  addr 00012382
10012174  addr 00012398
10012178  addr 000123a4
1001217c  addr 000123c2
10012180  addr 000123d2
10012184  addr 000123e2
10012188  addr 000123f2
1001218c  addr 00012402
10012190  addr 00012412
10012194  addr 00012426
10012198  addr 00012438
1001219c  addr 0001244a
100121a0  addr 0001245c
100121a4  addr 00012476
100121a8  addr 00012488
100121ac  addr 0001249a
100121b0  addr 000124aa
100121b4  addr 000124ba
100121b8  addr 000124c8
; undefined 8 bytes at 100121bc
100121c4  ds "USER32.dll"
; undefined 1 bytes at 100121cf
100121d0  dw 1C7h
100121d2  ds "RtlUnwind"
100121dc  dw 9Fh
100121de  ds "GetCommandLineA"
100121ee  dw 103h
100121f0  ds "GetProcAddress"
; undefined 1 bytes at 100121ff
10012200  dw EBh
10012202  ds "GetModuleHandleA"
; undefined 1 bytes at 10012213
10012214  dw 137h
10012216  ds "GetVersion"
; undefined 1 bytes at 10012221
10012222  dw 62h
10012224  ds "ExitProcess"
10012230  dw 21Dh
10012232  ds "TerminateProcess"
; undefined 1 bytes at 10012243
10012244  dw C4h
10012246  ds "GetCurrentProcess"
10012258  dw 153h
1001225a  ds "HeapAlloc"
10012264  dw 159h
10012266  ds "HeapFree"
; undefined 1 bytes at 1001226f
10012270  dw 155h
10012272  ds "HeapCreate"
; undefined 1 bytes at 1001227d
1001227e  dw 157h
10012280  ds "HeapDestroy"
1001228c  dw 1FAh
1001228e  ds "SetHandleCount"
; undefined 1 bytes at 1001229d
1001229e  dw DCh
100122a0  ds "GetFileType"
100122ac  dw 116h
100122ae  ds "GetStdHandle"
; undefined 1 bytes at 100122bb
100122bc  dw 114h
100122be  ds "GetStartupInfoA"
100122ce  dw E9h
100122d0  ds "GetModuleFileNameA"
; undefined 1 bytes at 100122e3
100122e4  dw 98h
100122e6  ds "GetCPInfo"
100122f0  dw 92h
100122f2  ds "GetACP"
; undefined 1 bytes at 100122f9
100122fa  dw F6h
100122fc  ds "GetOEMCP"
; undefined 1 bytes at 10012305
10012306  dw 8Bh
10012308  ds "FreeEnvironmentStringsA"
10012320  dw 193h
10012322  ds "MultiByteToWideChar"
10012336  dw D0h
10012338  ds "GetEnvironmentStrings"
1001234e  dw 8Ch
10012350  ds "FreeEnvironmentStringsW"
10012368  dw D2h
1001236a  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 10012381
10012382  dw 242h
10012384  ds "WideCharToMultiByte"
10012398  dw 24Fh
1001239a  ds "WriteFile"
100123a4  dw 211h
100123a6  ds "SetUnhandledExceptionFilter"
100123c2  dw 16Ch
100123c4  ds "IsBadReadPtr"
; undefined 1 bytes at 100123d1
100123d2  dw 16Fh
100123d4  ds "IsBadWritePtr"
100123e2  dw 169h
100123e4  ds "IsBadCodePtr"
; undefined 1 bytes at 100123f1
100123f2  dw 178h
100123f4  ds "LoadLibraryA"
; undefined 1 bytes at 10012401
10012402  dw E1h
10012404  ds "GetLastError"
; undefined 1 bytes at 10012411
10012412  dw 83h
10012414  ds "FlushFileBuffers"
; undefined 1 bytes at 10012425
10012426  dw 1F8h
10012428  ds "SetFilePointer"
; undefined 1 bytes at 10012437
10012438  dw 1Ch
1001243a  ds "CompareStringA"
; undefined 1 bytes at 10012449
1001244a  dw 1Dh
1001244c  ds "CompareStringW"
; undefined 1 bytes at 1001245b
1001245c  dw 1F0h
1001245e  ds "SetEnvironmentVariableA"
10012476  dw 117h
10012478  ds "GetStringTypeA"
; undefined 1 bytes at 10012487
10012488  dw 11Ah
1001248a  ds "GetStringTypeW"
; undefined 1 bytes at 10012499
1001249a  dw 175h
1001249c  ds "LCMapStringA"
; undefined 1 bytes at 100124a9
100124aa  dw 176h
100124ac  ds "LCMapStringW"
; undefined 1 bytes at 100124b9
100124ba  dw 16h
100124bc  ds "CloseHandle"
100124c8  dw 206h
100124ca  ds "SetStdHandle"
; undefined 1 bytes at 100124d7
100124d8  dw 1B8h
100124da  ds "ReadFile"
; undefined 1 bytes at 100124e3
100124e4  dw 15Ch
100124e6  ds "HeapReAlloc"
100124f2  dw 15Dh
100124f4  ds "HeapSize"
; undefined 1 bytes at 100124fd
100124fe  ds "KERNEL32.dll"
; undefined 245 bytes at 1001250b
10013000  IMAGE_RESOURCE_DIRECTORY 
10013010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10013018  IMAGE_RESOURCE_DIRECTORY 
10013028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10013030  IMAGE_RESOURCE_DIRECTORY 
10013040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10013048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10013058
Rsrc_Version_1_409:
10013060  VS_VERSION_INFO 
100130bc  StringFileInfo 
100130c2  unicode u"StringFileInfo"
100130e0  StringTable 
100130e6  unicode u"040904b0"
100130f8  StringInfo 
100130fe  unicode u"CompanyName"
; undefined 2 bytes at 10013116
10013118  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1001313a
1001313c  StringInfo 
10013142  unicode u"FileDescription"
; undefined 2 bytes at 10013162
10013164  unicode u"Macromedia GIF Import Xtra"
; undefined 2 bytes at 1001319a
1001319c  StringInfo 
100131a2  unicode u"FileVersion"
; undefined 2 bytes at 100131ba
100131bc  unicode u"1.2r1"
100131c8  StringInfo 
100131ce  unicode u"InternalName"
100131e8  unicode u"GIF Import"
; undefined 2 bytes at 100131fe
10013200  StringInfo 
10013206  unicode u"LegalCopyright"
10013224  unicode u"Copyright © 1995-1997 Macromedia, Inc."
; undefined 2 bytes at 10013272
10013274  StringInfo 
1001327a  unicode u"LegalTrademarks"
; undefined 2 bytes at 1001329a
1001329c  unicode u"Director® is a registered trademark of Macromedia"
10013300  StringInfo 
10013306  unicode u"OriginalFilename"
10013328  unicode u"GIF Import.x32"
; undefined 2 bytes at 10013346
10013348  StringInfo 
1001334e  unicode u"ProductName"
; undefined 2 bytes at 10013366
10013368  unicode u"Macromedia Director"
10013390  StringInfo 
10013396  unicode u"ProductVersion"
100133b4  unicode u"6.0"
100133bc  VarFileInfo 
100133c2  unicode u"VarFileInfo"
; undefined 2 bytes at 100133da
100133dc  Var 
100133e2  unicode u"Translation"
; undefined 2 bytes at 100133fa
100133fc  ddw 4B00409h
10014000  IMAGE_BASE_RELOCATION 
10014008  dw 3048h
1001400a  dw 305Ah
1001400c  dw 30A5h
1001400e  dw 30AFh
10014010  dw 3119h
10014012  dw 311Fh
10014014  dw 3128h
10014016  dw 313Bh
10014018  dw 3154h
1001401a  dw 31A1h
1001401c  dw 31ADh
1001401e  dw 31B2h
10014020  dw 31B7h
10014022  dw 31BCh
10014024  dw 3224h
10014026  dw 3236h
10014028  dw 3281h
1001402a  dw 328Bh
1001402c  dw 3335h
1001402e  dw 3354h
10014030  dw 3387h
10014032  dw 3390h
10014034  dw 33A1h
10014036  dw 33B9h
10014038  dw 33BFh
1001403a  dw 33CAh
1001403c  dw 33F5h
1001403e  dw 33FAh
10014040  dw 3515h
10014042  dw 3536h
10014044  dw 354Eh
10014046  dw 355Ah
10014048  dw 3560h
1001404a  dw 3593h
1001404c  dw 3599h
1001404e  dw 35ACh
10014050  dw 35B7h
10014052  dw 35BEh
10014054  dw 35D0h
10014056  dw 35E6h
10014058  dw 3600h
1001405a  dw 3607h
1001405c  dw 3653h
1001405e  dw 3677h
10014060  dw 3699h
10014062  dw 369Eh
10014064  dw 36E6h
10014066  dw 36FEh
10014068  dw 3741h
1001406a  dw 3759h
1001406c  dw 3774h
1001406e  dw 3783h
10014070  dw 378Ch
10014072  dw 379Ch
10014074  dw 37A7h
10014076  dw 37AEh
10014078  dw 37C6h
1001407a  dw 37D9h
1001407c  dw 37E0h
1001407e  dw 37F6h
10014080  dw 3800h
10014082  dw 3817h
10014084  dw 3821h
10014086  dw 3838h
10014088  dw 3842h
1001408a  dw 3859h
1001408c  dw 3863h
1001408e  dw 387Ah
10014090  dw 3884h
10014092  dw 3897h
10014094  dw 38A1h
10014096  dw 38B8h
10014098  dw 38BDh
1001409a  dw 38CCh
1001409c  dw 38E8h
1001409e  dw 391Fh
100140a0  dw 39B5h
100140a2  dw 3A17h
100140a4  dw 3A47h
100140a6  dw 3A51h
100140a8  dw 3A5Ch
100140aa  dw 3A67h
100140ac  dw 3A71h
100140ae  dw 3A77h
100140b0  dw 3A88h
100140b2  dw 3A8Dh
100140b4  dw 3A99h
100140b6  dw 3AB2h
100140b8  dw 3AB9h
100140ba  dw 3ABEh
100140bc  dw 3ACFh
100140be  dw 3AD6h
100140c0  dw 3AE7h
100140c2  dw 3AEEh
100140c4  dw 3B50h
100140c6  dw 3B9Ah
100140c8  dw 3C11h
100140ca  dw 3C19h
100140cc  dw 3C4Fh
100140ce  dw 3C54h
100140d0  dw 3C63h
100140d2  dw 3C95h
100140d4  dw 3C9Dh
100140d6  dw 3D96h
100140d8  dw 3DA1h
100140da  dw 3DBEh
100140dc  dw 3DC8h
100140de  dw 3DD1h
100140e0  dw 3DD6h
100140e2  dw 3E2Ch
100140e4  dw 3EE2h
100140e6  dw 3EEAh
100140e8  dw 3F0Ah
100140ea  dw 3F12h
100140ec  dw 3F48h
100140ee  dw 0h
100140f0  IMAGE_BASE_RELOCATION 
100140f8  dw 305Ah
100140fa  dw 3062h
100140fc  dw 308Dh
100140fe  dw 30A1h
10014100  dw 30E9h
10014102  dw 30F0h
10014104  dw 30F6h
10014106  dw 3120h
10014108  dw 3125h
1001410a  dw 312Fh
1001410c  dw 3395h
1001410e  dw 339Dh
10014110  dw 33CEh
10014112  dw 3492h
10014114  dw 34FAh
10014116  dw 3501h
10014118  dw 3508h
1001411a  dw 3BA7h
1001411c  dw 3BB0h
1001411e  dw 0h
10014120  IMAGE_BASE_RELOCATION 
10014128  dw 30A9h
1001412a  dw 3265h
1001412c  dw 327Eh
1001412e  dw 32AAh
10014130  dw 32C3h
10014132  dw 32EFh
10014134  dw 3308h
10014136  dw 3334h
10014138  dw 334Dh
1001413a  dw 3789h
1001413c  dw 378Fh
1001413e  dw 379Fh
10014140  dw 37A6h
10014142  dw 37B3h
10014144  dw 37BAh
10014146  dw 3810h
10014148  dw 3815h
1001414a  dw 3998h
1001414c  dw 399Fh
1001414e  dw 39A6h
10014150  dw 39ADh
10014152  dw 39B4h
10014154  dw 39BBh
10014156  dw 39C2h
10014158  dw 39C9h
1001415a  dw 39D0h
1001415c  dw 39DCh
1001415e  dw 39E3h
10014160  dw 3A00h
10014162  dw 3A2Dh
10014164  dw 3B07h
10014166  dw 3B10h
10014168  IMAGE_BASE_RELOCATION 
10014170  dw 3507h
10014172  dw 350Eh
10014174  dw 3514h
10014176  dw 36A5h
10014178  dw 374Fh
1001417a  dw 37E3h
1001417c  dw 381Eh
1001417e  dw 3859h
10014180  dw 3928h
10014182  dw 3969h
10014184  dw 39D2h
10014186  dw 39ECh
10014188  dw 39F5h
1001418a  dw 3B31h
1001418c  dw 3B3Bh
1001418e  dw 3B41h
10014190  dw 3C6Fh
10014192  dw 3C75h
10014194  dw 3C7Bh
10014196  dw 3C97h
10014198  dw 3C9Dh
1001419a  dw 3CA6h
1001419c  dw 3CADh
1001419e  dw 3CC8h
100141a0  dw 3CD7h
100141a2  dw 3CE0h
100141a4  dw 3CE5h
100141a6  dw 3CEBh
100141a8  dw 3CF5h
100141aa  dw 3CFBh
100141ac  dw 3D00h
100141ae  dw 3D0Bh
100141b0  dw 3D11h
100141b2  dw 3D4Bh
100141b4  dw 3D56h
100141b6  dw 3D5Ch
100141b8  dw 3D93h
100141ba  dw 3DA2h
100141bc  dw 3DC0h
100141be  dw 3DCAh
100141c0  dw 3E31h
100141c2  dw 3E51h
100141c4  dw 3E60h
100141c6  dw 3E80h
100141c8  dw 3EC3h
100141ca  dw 3EC8h
100141cc  dw 3ECCh
100141ce  dw 3ED0h
100141d0  dw 3ED4h
100141d2  dw 3F29h
100141d4  dw 3F5Ch
100141d6  dw 3F60h
100141d8  dw 3F64h
100141da  dw 3F68h
100141dc  dw 3F6Ch
100141de  dw 3FCFh
100141e0  IMAGE_BASE_RELOCATION 
100141e8  dw 304Bh
100141ea  dw 3072h
100141ec  dw 3076h
100141ee  dw 307Ch
100141f0  dw 3080h
100141f2  dw 3086h
100141f4  dw 308Ah
100141f6  dw 3090h
100141f8  dw 3094h
100141fa  dw 3099h
100141fc  dw 309Eh
100141fe  dw 30A3h
10014200  dw 30B1h
10014202  dw 30BCh
10014204  dw 30C1h
10014206  dw 30CEh
10014208  dw 30D3h
1001420a  dw 3132h
1001420c  dw 3143h
1001420e  dw 314Ah
10014210  dw 3150h
10014212  dw 3163h
10014214  dw 316Bh
10014216  dw 3174h
10014218  dw 317Dh
1001421a  dw 3190h
1001421c  dw 3197h
1001421e  dw 319Ch
10014220  dw 31A9h
10014222  dw 31AEh
10014224  dw 31C0h
10014226  dw 31CBh
10014228  dw 3242h
1001422a  dw 324Ch
1001422c  dw 3258h
1001422e  dw 3261h
10014230  dw 326Ch
10014232  dw 327Ah
10014234  dw 3284h
10014236  dw 3299h
10014238  dw 32ACh
1001423a  dw 32B4h
1001423c  dw 32CAh
1001423e  dw 32DDh
10014240  dw 32F9h
10014242  dw 3317h
10014244  dw 33F6h
10014246  dw 3400h
10014248  dw 3419h
1001424a  dw 3491h
1001424c  dw 34F6h
1001424e  dw 3500h
10014250  dw 351Ch
10014252  dw 3523h
10014254  dw 3638h
10014256  dw 3645h
10014258  dw 364Ah
1001425a  dw 3895h
1001425c  dw 3A1Ch
1001425e  dw 3A21h
10014260  dw 3BACh
10014262  dw 3BB1h
10014264  dw 3BD8h
10014266  dw 3BE4h
10014268  dw 3BEFh
1001426a  dw 3BF8h
1001426c  dw 3C71h
1001426e  dw 3C79h
10014270  dw 3CECh
10014272  dw 3CF1h
10014274  dw 3EECh
10014276  dw 3EF1h
10014278  dw 3FECh
1001427a  dw 3FF1h
1001427c  IMAGE_BASE_RELOCATION 
10014284  dw 300Eh
10014286  dw 306Ch
10014288  dw 3071h
1001428a  dw 308Eh
1001428c  dw 30ECh
1001428e  dw 30F1h
10014290  dw 316Bh
10014292  dw 3170h
10014294  dw 3181h
10014296  dw 3188h
10014298  dw 31BCh
1001429a  dw 31C2h
1001429c  dw 31E6h
1001429e  dw 31FAh
100142a0  dw 3230h
100142a2  dw 3237h
100142a4  dw 3257h
100142a6  dw 3285h
100142a8  dw 328Fh
100142aa  dw 32A8h
100142ac  dw 32BFh
100142ae  dw 32DCh
100142b0  dw 32E9h
100142b2  dw 331Ah
100142b4  dw 3350h
100142b6  dw 3357h
100142b8  dw 3372h
100142ba  dw 338Ah
100142bc  dw 33A5h
100142be  dw 33DCh
100142c0  dw 33F5h
100142c2  dw 3460h
100142c4  dw 348Bh
100142c6  dw 3494h
100142c8  dw 3499h
100142ca  dw 349Fh
100142cc  dw 34AAh
100142ce  dw 350Ch
100142d0  dw 3512h
100142d2  dw 356Bh
100142d4  dw 35AFh
100142d6  dw 3694h
100142d8  dw 36B5h
100142da  dw 3718h
100142dc  dw 3744h
100142de  dw 3758h
100142e0  dw 3766h
100142e2  dw 3774h
100142e4  dw 37ACh
100142e6  dw 37CAh
100142e8  dw 37DAh
100142ea  dw 37ECh
100142ec  dw 380Eh
100142ee  dw 382Ch
100142f0  dw 3832h
100142f2  dw 3851h
100142f4  dw 385Bh
100142f6  dw 3869h
100142f8  dw 3871h
100142fa  dw 3878h
100142fc  dw 3896h
100142fe  dw 389Bh
10014300  dw 38A2h
10014302  dw 38B8h
10014304  dw 38E2h
10014306  dw 38F5h
10014308  dw 38FFh
1001430a  dw 390Ah
1001430c  dw 3914h
1001430e  dw 391Fh
10014310  dw 3928h
10014312  dw 3942h
10014314  dw 3949h
10014316  dw 3968h
10014318  dw 396Ch
1001431a  dw 3970h
1001431c  dw 3974h
1001431e  dw 3978h
10014320  dw 3994h
10014322  dw 39A1h
10014324  dw 39A6h
10014326  dw 39ACh
10014328  dw 39B1h
1001432a  dw 39D5h
1001432c  dw 39DFh
1001432e  dw 39F0h
10014330  dw 39FCh
10014332  dw 3A08h
10014334  dw 3A26h
10014336  dw 3A77h
10014338  dw 3A9Eh
1001433a  dw 3AB4h
1001433c  dw 3AC5h
1001433e  dw 3AD5h
10014340  dw 3AE2h
10014342  dw 3B22h
10014344  dw 3B47h
10014346  dw 3B75h
10014348  dw 3B81h
1001434a  dw 3B90h
1001434c  dw 3BA5h
1001434e  dw 3BC9h
10014350  dw 3BE1h
10014352  dw 3BEAh
10014354  dw 3BFDh
10014356  dw 3C0Ah
10014358  dw 3C13h
1001435a  dw 3C39h
1001435c  dw 3C46h
1001435e  dw 3C92h
10014360  dw 3CA0h
10014362  dw 3CE1h
10014364  dw 3D14h
10014366  dw 3D49h
10014368  dw 3D68h
1001436a  dw 3D78h
1001436c  dw 3D80h
1001436e  dw 3D9Eh
10014370  dw 3E46h
10014372  dw 3E4Ch
10014374  dw 3E61h
10014376  dw 3E67h
10014378  dw 3E81h
1001437a  dw 3EC9h
1001437c  dw 3EE1h
1001437e  dw 3F8Fh
10014380  dw 3FAAh
10014382  dw 3FBEh
10014384  dw 3FEAh
10014386  dw 0h
10014388  IMAGE_BASE_RELOCATION 
10014390  dw 3025h
10014392  dw 30B2h
10014394  dw 30BFh
10014396  dw 3153h
10014398  dw 315Bh
1001439a  dw 316Ah
1001439c  dw 316Fh
1001439e  dw 317Fh
100143a0  dw 31F2h
100143a2  dw 31FFh
100143a4  dw 321Bh
100143a6  dw 3223h
100143a8  dw 32A4h
100143aa  dw 32B4h
100143ac  dw 3309h
100143ae  dw 3312h
100143b0  dw 331Ch
100143b2  dw 3340h
100143b4  dw 334Dh
100143b6  dw 3356h
100143b8  dw 335Eh
100143ba  dw 33B4h
100143bc  dw 33C2h
100143be  dw 33DFh
100143c0  dw 33EDh
100143c2  dw 34BDh
100143c4  dw 34C9h
100143c6  dw 34D6h
100143c8  dw 34EBh
100143ca  dw 35E6h
100143cc  dw 35F8h
100143ce  dw 3614h
100143d0  dw 365Eh
100143d2  dw 3665h
100143d4  dw 373Fh
100143d6  dw 3746h
100143d8  dw 3778h
100143da  dw 381Bh
100143dc  dw 3822h
100143de  dw 38E6h
100143e0  dw 3984h
100143e2  dw 3C59h
100143e4  dw 3C76h
100143e6  dw 3C8Dh
100143e8  dw 3CE0h
100143ea  dw 3E60h
100143ec  dw 3E64h
100143ee  dw 3E68h
100143f0  dw 3E6Ch
100143f2  dw 3E70h
100143f4  dw 3E74h
100143f6  dw 3E78h
100143f8  dw 3E7Ch
100143fa  dw 3E80h
100143fc  dw 3E84h
100143fe  dw 3E88h
10014400  dw 3E8Ch
10014402  dw 3E90h
10014404  dw 3E94h
10014406  dw 3EACh
10014408  dw 3EB0h
1001440a  dw 3EB4h
1001440c  dw 3EB8h
1001440e  dw 3EBCh
10014410  dw 3EF0h
10014412  dw 3EF4h
10014414  dw 3EF8h
10014416  dw 3EFCh
10014418  dw 3F00h
1001441a  dw 3F04h
1001441c  dw 3F08h
1001441e  dw 3F0Ch
10014420  dw 3F10h
10014422  dw 3F14h
10014424  dw 3F18h
10014426  dw 3F1Ch
10014428  dw 3F20h
1001442a  dw 3F24h
1001442c  dw 3F28h
1001442e  dw 3F2Ch
10014430  dw 3F30h
10014432  dw 0h
10014434  IMAGE_BASE_RELOCATION 
1001443c  dw 3096h
1001443e  dw 309Bh
10014440  dw 30B4h
10014442  dw 30C7h
10014444  dw 30EDh
10014446  dw 30FEh
10014448  dw 3123h
1001444a  dw 3135h
1001444c  dw 3146h
1001444e  dw 3241h
10014450  dw 324Eh
10014452  dw 329Ah
10014454  dw 3320h
10014456  dw 3328h
10014458  dw 3385h
1001445a  dw 339Dh
1001445c  dw 344Dh
1001445e  dw 3469h
10014460  dw 3511h
10014462  dw 3535h
10014464  dw 356Bh
10014466  dw 3572h
10014468  dw 3686h
1001446a  dw 368Dh
1001446c  dw 36DFh
1001446e  dw 3727h
10014470  dw 373Dh
10014472  dw 376Fh
10014474  dw 378Dh
10014476  dw 3796h
10014478  dw 37ACh
1001447a  dw 3836h
1001447c  dw 384Ch
1001447e  dw 38ABh
10014480  dw 390Eh
10014482  dw 3A9Ch
10014484  dw 3ABFh
10014486  dw 3C28h
10014488  dw 3C41h
1001448a  dw 3C81h
1001448c  dw 3C97h
1001448e  dw 3DD9h
10014490  dw 3DEFh
10014492  dw 3E1Fh
10014494  dw 3E38h
10014496  dw 3F37h
10014498  dw 3FECh
1001449a  dw 3FF0h
1001449c  dw 3FF4h
1001449e  dw 3FF8h
100144a0  dw 3FFCh
100144a2  dw 0h
100144a4  IMAGE_BASE_RELOCATION 
100144ac  dw 3000h
100144ae  dw 3004h
100144b0  dw 3008h
100144b2  dw 300Ch
100144b4  dw 3060h
100144b6  dw 3064h
100144b8  dw 3068h
100144ba  dw 306Ch
100144bc  dw 3070h
100144be  dw 3074h
100144c0  dw 3078h
100144c2  dw 307Ch
100144c4  dw 3080h
100144c6  dw 3084h
100144c8  dw 3088h
100144ca  dw 308Ch
100144cc  dw 30B2h
100144ce  dw 30CDh
100144d0  dw 317Ch
100144d2  dw 3188h
100144d4  dw 31B5h
100144d6  dw 31C1h
100144d8  dw 3251h
100144da  dw 325Eh
100144dc  dw 3264h
100144de  dw 3269h
100144e0  dw 329Eh
100144e2  dw 32A6h
100144e4  dw 32BAh
100144e6  dw 32D1h
100144e8  dw 32D8h
100144ea  dw 32F2h
100144ec  dw 3312h
100144ee  dw 332Dh
100144f0  dw 3453h
100144f2  dw 3458h
100144f4  dw 345Ch
100144f6  dw 3460h
100144f8  dw 3464h
100144fa  dw 34B9h
100144fc  dw 34ECh
100144fe  dw 34F0h
10014500  dw 34F4h
10014502  dw 34F8h
10014504  dw 34FCh
10014506  dw 355Fh
10014508  dw 3597h
1001450a  dw 359Eh
1001450c  dw 35A4h
1001450e  dw 35AFh
10014510  dw 35B5h
10014512  dw 35BDh
10014514  dw 35C6h
10014516  dw 35CEh
10014518  dw 35D3h
1001451a  dw 35DBh
1001451c  dw 35E0h
1001451e  dw 35F2h
10014520  dw 35FCh
10014522  dw 3614h
10014524  dw 38F4h
10014526  dw 390Eh
10014528  dw 3985h
1001452a  dw 39AFh
1001452c  dw 39C5h
1001452e  dw 39E4h
10014530  dw 3A1Bh
10014532  dw 3ED5h
10014534  dw 3EF5h
10014536  dw 0h
10014538  IMAGE_BASE_RELOCATION 
10014540  dw 3042h
10014542  dw 3056h
10014544  dw 305Bh
10014546  dw 3064h
10014548  dw 3068h
1001454a  dw 306Fh
1001454c  dw 3076h
1001454e  dw 307Ch
10014550  dw 3082h
10014552  dw 3156h
10014554  dw 316Ch
10014556  dw 3193h
10014558  dw 31ADh
1001455a  dw 31CBh
1001455c  dw 31DCh
1001455e  dw 31F0h
10014560  dw 3201h
10014562  dw 3386h
10014564  dw 339Bh
10014566  dw 33B3h
10014568  dw 33C2h
1001456a  dw 33CCh
1001456c  dw 33D5h
1001456e  dw 33E1h
10014570  dw 33FCh
10014572  dw 3413h
10014574  dw 34F0h
10014576  dw 351Bh
10014578  dw 3537h
1001457a  dw 355Ah
1001457c  dw 3569h
1001457e  dw 35CAh
10014580  dw 35D4h
10014582  dw 35FFh
10014584  dw 3609h
10014586  dw 3628h
10014588  dw 363Dh
1001458a  dw 366Ch
1001458c  dw 3686h
1001458e  dw 3698h
10014590  dw 36C7h
10014592  dw 36D1h
10014594  dw 36E3h
10014596  dw 37A4h
10014598  dw 37C7h
1001459a  dw 37D4h
1001459c  dw 37DDh
1001459e  dw 37EFh
100145a0  dw 37F7h
100145a2  dw 3802h
100145a4  dw 380Ch
100145a6  dw 3819h
100145a8  dw 3828h
100145aa  dw 3842h
100145ac  dw 384Ch
100145ae  dw 385Ch
100145b0  dw 3882h
100145b2  dw 389Bh
100145b4  dw 3922h
100145b6  dw 3938h
100145b8  dw 3A35h
100145ba  dw 3A43h
100145bc  dw 3A4Ah
100145be  dw 3A54h
100145c0  dw 3A5Eh
100145c2  dw 3A83h
100145c4  dw 3A8Ah
100145c6  dw 3A94h
100145c8  dw 3A9Eh
100145ca  dw 3AD6h
100145cc  dw 3AEDh
100145ce  dw 3AFBh
100145d0  dw 3B17h
100145d2  dw 3B6Ch
100145d4  dw 3C39h
100145d6  dw 3C85h
100145d8  dw 3C9Ch
100145da  dw 3CCBh
100145dc  dw 3CEFh
100145de  dw 3D8Dh
100145e0  dw 3D99h
100145e2  dw 3DA0h
100145e4  dw 3DAEh
100145e6  dw 3DB4h
100145e8  dw 3DC8h
100145ea  dw 3DFCh
100145ec  dw 3E0Eh
100145ee  dw 3E24h
100145f0  dw 3E30h
100145f2  dw 3E42h
100145f4  dw 3E58h
100145f6  dw 3E64h
100145f8  dw 3F0Eh
100145fa  dw 3F71h
100145fc  dw 3FA5h
100145fe  dw 3FE1h
10014600  dw 3FEFh
10014602  dw 0h
10014604  IMAGE_BASE_RELOCATION 
1001460c  dw 3081h
1001460e  dw 3090h
10014610  dw 3096h
10014612  dw 30A2h
10014614  dw 30B4h
10014616  dw 30CBh
10014618  dw 30D1h
1001461a  dw 30D9h
1001461c  dw 30E1h
1001461e  dw 30E7h
10014620  dw 30F3h
10014622  dw 312Eh
10014624  dw 3141h
10014626  dw 314Ch
10014628  dw 3151h
1001462a  dw 3177h
1001462c  dw 317Eh
1001462e  dw 3190h
10014630  dw 3196h
10014632  dw 31AEh
10014634  dw 31B4h
10014636  dw 31BBh
10014638  dw 31C1h
1001463a  dw 31C8h
1001463c  dw 31CEh
1001463e  dw 3200h
10014640  dw 3209h
10014642  dw 3214h
10014644  dw 321Ah
10014646  dw 3232h
10014648  dw 3238h
1001464a  dw 323Eh
1001464c  dw 3245h
1001464e  dw 324Dh
10014650  dw 3254h
10014652  dw 3273h
10014654  dw 3298h
10014656  dw 32A6h
10014658  dw 32B4h
1001465a  dw 32B8h
1001465c  dw 32BCh
1001465e  dw 32C0h
10014660  dw 32C4h
10014662  dw 32C8h
10014664  dw 32CCh
10014666  dw 32D0h
10014668  dw 32F1h
1001466a  dw 3302h
1001466c  dw 330Ch
1001466e  dw 3334h
10014670  dw 3346h
10014672  dw 334Eh
10014674  dw 336Bh
10014676  dw 3373h
10014678  dw 338Eh
1001467a  dw 3393h
1001467c  dw 33A6h
1001467e  dw 33CAh
10014680  dw 33E1h
10014682  dw 33F8h
10014684  dw 3424h
10014686  dw 343Ah
10014688  dw 3462h
1001468a  dw 3471h
1001468c  dw 347Ah
1001468e  dw 3499h
10014690  dw 34A6h
10014692  dw 34BEh
10014694  dw 34C7h
10014696  dw 34E0h
10014698  dw 34E5h
1001469a  dw 3510h
1001469c  dw 3526h
1001469e  dw 3541h
100146a0  dw 3580h
100146a2  dw 359Ah
100146a4  dw 35CFh
100146a6  dw 361Ah
100146a8  dw 3638h
100146aa  dw 3659h
100146ac  dw 3938h
100146ae  dw 3952h
100146b0  dw 39C3h
100146b2  dw 39E6h
100146b4  dw 39EDh
100146b6  dw 3A26h
100146b8  dw 3A60h
100146ba  dw 3A7Ch
100146bc  dw 3AB2h
100146be  dw 3AD5h
100146c0  dw 3ADCh
100146c2  dw 3B1Fh
100146c4  dw 3B3Bh
100146c6  dw 3B7Ch
100146c8  dw 3B83h
100146ca  dw 3BA6h
100146cc  dw 3BC2h
100146ce  dw 3CBFh
100146d0  dw 3CDBh
100146d2  dw 3D0Ch
100146d4  dw 3D28h
100146d6  dw 3EF8h
100146d8  dw 3EFCh
100146da  dw 3F00h
100146dc  dw 3F04h
100146de  dw 3F08h
100146e0  dw 3F0Ch
100146e2  dw 3F10h
100146e4  dw 3F14h
100146e6  dw 3F18h
100146e8  dw 3F1Ch
100146ea  dw 3F20h
100146ec  dw 3F24h
100146ee  dw 3F28h
100146f0  dw 3F2Ch
100146f2  dw 3F30h
100146f4  dw 3F34h
100146f6  dw 3F38h
100146f8  dw 3F3Ch
100146fa  dw 3F7Ch
100146fc  dw 3F80h
100146fe  dw 3F84h
10014700  dw 3F88h
10014702  dw 3F8Ch
10014704  dw 3FCCh
10014706  dw 3FD0h
10014708  dw 3FD4h
1001470a  dw 3FD8h
1001470c  dw 3FDCh
1001470e  dw 0h
10014710  IMAGE_BASE_RELOCATION 
10014718  dw 30EAh
1001471a  dw 30EFh
1001471c  dw 312Fh
1001471e  dw 3134h
10014720  dw 3169h
10014722  dw 316Eh
10014724  dw 3191h
10014726  dw 3196h
10014728  dw 33CAh
1001472a  dw 33DEh
1001472c  dw 3427h
1001472e  dw 3431h
10014730  dw 3471h
10014732  dw 347Bh
10014734  dw 34D8h
10014736  dw 34E8h
10014738  dw 3509h
1001473a  dw 3532h
1001473c  dw 354Ch
1001473e  dw 3556h
10014740  dw 3566h
10014742  dw 3579h
10014744  dw 358Bh
10014746  dw 3595h
10014748  dw 35B7h
1001474a  dw 35BDh
1001474c  dw 35CAh
1001474e  dw 35DCh
10014750  dw 35E8h
10014752  dw 35EDh
10014754  dw 3604h
10014756  dw 360Fh
10014758  dw 3629h
1001475a  dw 363Fh
1001475c  dw 36B5h
1001475e  dw 36BFh
10014760  dw 36CAh
10014762  dw 36D6h
10014764  dw 37B0h
10014766  dw 37BAh
10014768  dw 386Ah
1001476a  dw 3874h
1001476c  dw 38C1h
1001476e  dw 38C6h
10014770  dw 38E0h
10014772  dw 38F3h
10014774  dw 3902h
10014776  dw 393Eh
10014778  dw 39C6h
1001477a  dw 39D0h
1001477c  dw 3C97h
1001477e  dw 3CA8h
10014780  dw 3E5Eh
10014782  dw 0h
10014784  IMAGE_BASE_RELOCATION 
1001478c  dw 3000h
1001478e  dw 3004h
10014790  dw 3008h
10014792  dw 3010h
10014794  dw 3014h
10014796  dw 3018h
10014798  dw 301Ch
1001479a  dw 3020h
1001479c  dw 3024h
1001479e  dw 3028h
100147a0  dw 302Ch
100147a2  dw 3030h
100147a4  dw 3034h
100147a6  dw 3038h
100147a8  dw 303Ch
100147aa  dw 3040h
100147ac  dw 3044h
100147ae  dw 3048h
100147b0  dw 3050h
100147b2  dw 3054h
100147b4  dw 3058h
100147b6  dw 305Ch
100147b8  dw 37B8h
100147ba  dw 37BCh
100147bc  dw 37C0h
100147be  dw 37C4h
100147c0  dw 37C8h
100147c2  dw 37CCh
100147c4  dw 37D0h
100147c6  dw 37D4h
100147c8  dw 37D8h
100147ca  dw 37DCh
100147cc  dw 37E0h
100147ce  dw 37E4h
100147d0  dw 37E8h
100147d2  dw 37ECh
100147d4  dw 37F0h
100147d6  dw 37F4h
100147d8  dw 37F8h
100147da  dw 37FCh
100147dc  dw 3800h
100147de  dw 3A74h
100147e0  dw 3A78h
100147e2  dw 3A88h
100147e4  dw 3A90h
100147e6  dw 3A94h
100147e8  dw 3A9Ch
100147ea  dw 3AA0h
100147ec  dw 3AACh
100147ee  dw 3AB0h
100147f0  dw 3AC0h
100147f2  dw 3AC8h
100147f4  dw 3ACCh
100147f6  dw 3AD8h
100147f8  dw 3AE0h
100147fa  dw 3AE4h
100147fc  dw 3AECh
100147fe  dw 3AF0h
10014800  dw 3F30h
10014802  dw 3F4Ch
10014804  dw 3F58h
10014806  dw 3F74h
10014808  IMAGE_BASE_RELOCATION 
10014810  dw 3004h
10014812  dw 3010h
10014814  dw 3014h
10014816  dw 3020h
10014818  dw 33DCh
1001481a  dw 3400h
1001481c  dw 3404h
1001481e  dw 3408h
10014820  dw 3458h
10014822  dw 3460h
10014824  dw 36DCh
10014826  dw 36F8h
10014828  dw 36FCh
1001482a  dw 3934h
1001482c  dw 393Ch
1001482e  dw 3944h
10014830  dw 394Ch
10014832  dw 3954h
10014834  dw 395Ch
10014836  dw 3964h
10014838  dw 396Ch
1001483a  dw 3974h
1001483c  dw 397Ch
1001483e  dw 3984h
10014840  dw 398Ch
10014842  dw 3994h
10014844  dw 399Ch
10014846  dw 39A4h
10014848  dw 39ACh
1001484a  dw 39B4h
1001484c  dw 39C0h
1001484e  dw 39C4h
10014850  dw 39C8h
10014852  dw 39CCh
10014854  dw 39D0h
10014856  dw 39D4h
10014858  dw 39F0h
1001485a  dw 39F4h
1001485c  dw 3A50h
1001485e  dw 3A54h
; undefined 928 bytes at 10014860
