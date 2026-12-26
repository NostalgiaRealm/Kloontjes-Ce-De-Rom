; Ghidra listing for IMAGEM~1.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 __stdcall FUN_10001000(undefined4 param_1)
10001000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001004  a334f00010           MOV [0x1000f034],EAX
10001009  b801000000           MOV EAX,0x1
1000100e  c20c00               RET 0xc
; undefined 15 bytes at 10001011

; ==== FUNCTION FUN_10001020 entry=10001020 sig=undefined4 __stdcall FUN_10001020(int * param_1, int * param_2)
10001020  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001024  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001028  8b01                 MOV EAX,dword ptr [ECX]
1000102a  3902                 CMP dword ptr [EDX],EAX
1000102c  7520                 JNZ 0x1000104e
1000102e  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001031  394204               CMP dword ptr [EDX + 0x4],EAX
10001034  7518                 JNZ 0x1000104e
10001036  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001039  394208               CMP dword ptr [EDX + 0x8],EAX
1000103c  7510                 JNZ 0x1000104e
1000103e  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001041  39420c               CMP dword ptr [EDX + 0xc],EAX
10001044  7508                 JNZ 0x1000104e
10001046  b801000000           MOV EAX,0x1
1000104b  c20800               RET 0x8
1000104e  33c0                 XOR EAX,EAX
10001050  c20800               RET 0x8
; undefined 13 bytes at 10001053

; ==== FUNCTION FUN_10001060 entry=10001060 sig=int __cdecl FUN_10001060(undefined4 param_1, int * param_2)
10001060  53                   PUSH EBX
10001061  56                   PUSH ESI
10001062  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10001066  57                   PUSH EDI
10001067  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000106b  55                   PUSH EBP
1000106c  8b03                 MOV EAX,dword ptr [EBX]
1000106e  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10001071  57                   PUSH EDI
10001072  53                   PUSH EBX
10001073  ffd6                 CALL ESI
10001075  85c0                 TEST EAX,EAX
10001077  7523                 JNZ 0x1000109c
10001079  6a00                 PUSH 0x0
1000107b  e8202e0000           CALL 0x10003ea0
10001080  83c404               ADD ESP,0x4
10001083  8be8                 MOV EBP,EAX
10001085  55                   PUSH EBP
10001086  e8152e0000           CALL 0x10003ea0
1000108b  83c404               ADD ESP,0x4
1000108e  85ed                 TEST EBP,EBP
10001090  7408                 JZ 0x1000109a
10001092  57                   PUSH EDI
10001093  ffd5                 CALL EBP
10001095  83c404               ADD ESP,0x4
10001098  ebd7                 JMP 0x10001071
1000109a  33c0                 XOR EAX,EAX
1000109c  5d                   POP EBP
1000109d  5f                   POP EDI
1000109e  5e                   POP ESI
1000109f  5b                   POP EBX
100010a0  c3                   RET
; undefined 15 bytes at 100010a1

; ==== FUNCTION FUN_100010b0 entry=100010b0 sig=undefined __cdecl FUN_100010b0(undefined4 param_1, int * param_2)
100010b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100010b4  50                   PUSH EAX
100010b5  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100010b9  50                   PUSH EAX
100010ba  8b00                 MOV EAX,dword ptr [EAX]
100010bc  ff5010               CALL dword ptr [EAX + 0x10]
100010bf  c3                   RET

; ==== FUNCTION DllGetClassObject entry=100010c0 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
100010c0  b805000480           MOV EAX,0x80040005
100010c5  c20c00               RET 0xc
; undefined 8 bytes at 100010c8

; ==== FUNCTION DllCanUnloadNow entry=100010d0 sig=HRESULT __stdcall DllCanUnloadNow(void)
100010d0  833d38f0001001       CMP dword ptr [0x1000f038],0x1
100010d7  b800000000           MOV EAX,0x0
100010dc  83d0ff               ADC EAX,-0x1
100010df  2503000480           AND EAX,0x80040003
100010e4  c3                   RET
; undefined 11 bytes at 100010e5

; ==== FUNCTION FUN_100010f0 entry=100010f0 sig=undefined4 __stdcall FUN_100010f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100010f0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100010f4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100010f8  8b0a                 MOV ECX,dword ptr [EDX]
100010fa  8901                 MOV dword ptr [ECX],EAX
100010fc  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100010ff  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001103  8901                 MOV dword ptr [ECX],EAX
10001105  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10001108  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000110c  8901                 MOV dword ptr [ECX],EAX
1000110e  b801000000           MOV EAX,0x1
10001113  c6420c01             MOV byte ptr [EDX + 0xc],0x1
10001117  c21800               RET 0x18
; undefined 6 bytes at 1000111a

; ==== FUNCTION DllGetClassForm entry=10001120 sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10001120  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001124  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001128  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000112c  83ec10               SUB ESP,0x10
1000112f  89442400             MOV dword ptr [ESP],EAX
10001133  894c2404             MOV dword ptr [ESP + 0x4],ECX
10001137  8d442400             LEA EAX,[ESP]
1000113b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000113f  89542408             MOV dword ptr [ESP + 0x8],EDX
10001143  50                   PUSH EAX
10001144  c644241000           MOV byte ptr [ESP + 0x10],0x0
10001149  6a00                 PUSH 0x0
1000114b  68f0100010           PUSH 0x100010f0
10001150  51                   PUSH ECX
10001151  e81a000000           CALL 0x10001170
10001156  83c410               ADD ESP,0x10
10001159  807c240c01           CMP byte ptr [ESP + 0xc],0x1
1000115e  1bc0                 SBB EAX,EAX
10001160  83c410               ADD ESP,0x10
10001163  2505000480           AND EAX,0x80040005
10001168  c21000               RET 0x10
; undefined 5 bytes at 1000116b

; ==== FUNCTION FUN_10001170 entry=10001170 sig=int __cdecl FUN_10001170(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
10001170  53                   PUSH EBX
10001171  56                   PUSH ESI
10001172  57                   PUSH EDI
10001173  33db                 XOR EBX,EBX
10001175  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10001179  55                   PUSH EBP
1000117a  3bfb                 CMP EDI,EBX
1000117c  741f                 JZ 0x1000119d
1000117e  6820d30010           PUSH 0x1000d320
10001183  57                   PUSH EDI
10001184  e897feffff           CALL 0x10001020
10001189  85c0                 TEST EAX,EAX
1000118b  7510                 JNZ 0x1000119d
1000118d  b810d00010           MOV EAX,0x1000d010
10001192  3d20d30010           CMP EAX,0x1000d320
10001197  0f85c3000000         JNZ 0x10001260
1000119d  837c241800           CMP dword ptr [ESP + 0x18],0x0
100011a2  7420                 JZ 0x100011c4
100011a4  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100011a8  55                   PUSH EBP
100011a9  68d0160010           PUSH 0x100016d0
100011ae  68c0160010           PUSH 0x100016c0
100011b3  6a18                 PUSH 0x18
100011b5  6a01                 PUSH 0x1
100011b7  6820d30010           PUSH 0x1000d320
100011bc  ff542430             CALL dword ptr [ESP + 0x30]
100011c0  8bd8                 MOV EBX,EAX
100011c2  eb06                 JMP 0x100011ca
100011c4  33db                 XOR EBX,EBX
100011c6  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100011ca  85db                 TEST EBX,EBX
100011cc  0f859d020000         JNZ 0x1000146f
100011d2  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100011d6  85f6                 TEST ESI,ESI
100011d8  0f848a000000         JZ 0x10001268
100011de  55                   PUSH EBP
100011df  6800180010           PUSH 0x10001800
100011e4  6a01                 PUSH 0x1
100011e6  68a0d00010           PUSH 0x1000d0a0
100011eb  6a01                 PUSH 0x1
100011ed  6820d30010           PUSH 0x1000d320
100011f2  ffd6                 CALL ESI
100011f4  8bd8                 MOV EBX,EAX
100011f6  85db                 TEST EBX,EBX
100011f8  0f8571020000         JNZ 0x1000146f
100011fe  55                   PUSH EBP
100011ff  68601e0010           PUSH 0x10001e60
10001204  6a01                 PUSH 0x1
10001206  68b0d00010           PUSH 0x1000d0b0
1000120b  6a01                 PUSH 0x1
1000120d  6820d30010           PUSH 0x1000d320
10001212  ffd6                 CALL ESI
10001214  8bd8                 MOV EBX,EAX
10001216  85db                 TEST EBX,EBX
10001218  0f8551020000         JNZ 0x1000146f
1000121e  55                   PUSH EBP
1000121f  68e0230010           PUSH 0x100023e0
10001224  6a01                 PUSH 0x1
10001226  6890d10010           PUSH 0x1000d190
1000122b  6a01                 PUSH 0x1
1000122d  6820d30010           PUSH 0x1000d320
10001232  ffd6                 CALL ESI
10001234  8bd8                 MOV EBX,EAX
10001236  85db                 TEST EBX,EBX
10001238  0f8531020000         JNZ 0x1000146f
1000123e  55                   PUSH EBP
1000123f  68f0280010           PUSH 0x100028f0
10001244  6a01                 PUSH 0x1
10001246  68a0d10010           PUSH 0x1000d1a0
1000124b  6a01                 PUSH 0x1
1000124d  6820d30010           PUSH 0x1000d320
10001252  ffd6                 CALL ESI
10001254  8bd8                 MOV EBX,EAX
10001256  85db                 TEST EBX,EBX
10001258  0f8511020000         JNZ 0x1000146f
1000125e  eb08                 JMP 0x10001268
10001260  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001264  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10001268  85ff                 TEST EDI,EDI
1000126a  741f                 JZ 0x1000128b
1000126c  6830d30010           PUSH 0x1000d330
10001271  57                   PUSH EDI
10001272  e8a9fdffff           CALL 0x10001020
10001277  85c0                 TEST EAX,EAX
10001279  7510                 JNZ 0x1000128b
1000127b  b830d30010           MOV EAX,0x1000d330
10001280  3d10d00010           CMP EAX,0x1000d010
10001285  0f8592000000         JNZ 0x1000131d
1000128b  837c241800           CMP dword ptr [ESP + 0x18],0x0
10001290  bb00000000           MOV EBX,0x0
10001295  741a                 JZ 0x100012b1
10001297  55                   PUSH EBP
10001298  68f0160010           PUSH 0x100016f0
1000129d  68e0160010           PUSH 0x100016e0
100012a2  6a18                 PUSH 0x18
100012a4  6a01                 PUSH 0x1
100012a6  6830d30010           PUSH 0x1000d330
100012ab  ff542430             CALL dword ptr [ESP + 0x30]
100012af  8bd8                 MOV EBX,EAX
100012b1  85db                 TEST EBX,EBX
100012b3  0f85b6010000         JNZ 0x1000146f
100012b9  85f6                 TEST ESI,ESI
100012bb  7460                 JZ 0x1000131d
100012bd  55                   PUSH EBP
100012be  68c01f0010           PUSH 0x10001fc0
100012c3  6a01                 PUSH 0x1
100012c5  68b0d00010           PUSH 0x1000d0b0
100012ca  6a01                 PUSH 0x1
100012cc  6830d30010           PUSH 0x1000d330
100012d1  ffd6                 CALL ESI
100012d3  8bd8                 MOV EBX,EAX
100012d5  85db                 TEST EBX,EBX
100012d7  0f8592010000         JNZ 0x1000146f
100012dd  55                   PUSH EBP
100012de  6830250010           PUSH 0x10002530
100012e3  6a01                 PUSH 0x1
100012e5  6890d10010           PUSH 0x1000d190
100012ea  6a01                 PUSH 0x1
100012ec  6830d30010           PUSH 0x1000d330
100012f1  ffd6                 CALL ESI
100012f3  8bd8                 MOV EBX,EAX
100012f5  85db                 TEST EBX,EBX
100012f7  0f8572010000         JNZ 0x1000146f
100012fd  55                   PUSH EBP
100012fe  68f0280010           PUSH 0x100028f0
10001303  6a01                 PUSH 0x1
10001305  68a0d10010           PUSH 0x1000d1a0
1000130a  6a01                 PUSH 0x1
1000130c  6830d30010           PUSH 0x1000d330
10001311  ffd6                 CALL ESI
10001313  8bd8                 MOV EBX,EAX
10001315  85db                 TEST EBX,EBX
10001317  0f8552010000         JNZ 0x1000146f
1000131d  85ff                 TEST EDI,EDI
1000131f  741f                 JZ 0x10001340
10001321  6840d30010           PUSH 0x1000d340
10001326  57                   PUSH EDI
10001327  e8f4fcffff           CALL 0x10001020
1000132c  85c0                 TEST EAX,EAX
1000132e  7510                 JNZ 0x10001340
10001330  b840d30010           MOV EAX,0x1000d340
10001335  3d10d00010           CMP EAX,0x1000d010
1000133a  0f8592000000         JNZ 0x100013d2
10001340  837c241800           CMP dword ptr [ESP + 0x18],0x0
10001345  bb00000000           MOV EBX,0x0
1000134a  741a                 JZ 0x10001366
1000134c  55                   PUSH EBP
1000134d  6810170010           PUSH 0x10001710
10001352  6800170010           PUSH 0x10001700
10001357  6a18                 PUSH 0x18
10001359  6a01                 PUSH 0x1
1000135b  6840d30010           PUSH 0x1000d340
10001360  ff542430             CALL dword ptr [ESP + 0x30]
10001364  8bd8                 MOV EBX,EAX
10001366  85db                 TEST EBX,EBX
10001368  0f8501010000         JNZ 0x1000146f
1000136e  85f6                 TEST ESI,ESI
10001370  7460                 JZ 0x100013d2
10001372  55                   PUSH EBP
10001373  6820210010           PUSH 0x10002120
10001378  6a01                 PUSH 0x1
1000137a  68b0d00010           PUSH 0x1000d0b0
1000137f  6a01                 PUSH 0x1
10001381  6840d30010           PUSH 0x1000d340
10001386  ffd6                 CALL ESI
10001388  8bd8                 MOV EBX,EAX
1000138a  85db                 TEST EBX,EBX
1000138c  0f85dd000000         JNZ 0x1000146f
10001392  55                   PUSH EBP
10001393  6880260010           PUSH 0x10002680
10001398  6a01                 PUSH 0x1
1000139a  6890d10010           PUSH 0x1000d190
1000139f  6a01                 PUSH 0x1
100013a1  6840d30010           PUSH 0x1000d340
100013a6  ffd6                 CALL ESI
100013a8  8bd8                 MOV EBX,EAX
100013aa  85db                 TEST EBX,EBX
100013ac  0f85bd000000         JNZ 0x1000146f
100013b2  55                   PUSH EBP
100013b3  68f0280010           PUSH 0x100028f0
100013b8  6a01                 PUSH 0x1
100013ba  68a0d10010           PUSH 0x1000d1a0
100013bf  6a01                 PUSH 0x1
100013c1  6840d30010           PUSH 0x1000d340
100013c6  ffd6                 CALL ESI
100013c8  8bd8                 MOV EBX,EAX
100013ca  85db                 TEST EBX,EBX
100013cc  0f859d000000         JNZ 0x1000146f
100013d2  85ff                 TEST EDI,EDI
100013d4  741b                 JZ 0x100013f1
100013d6  6850d30010           PUSH 0x1000d350
100013db  57                   PUSH EDI
100013dc  e83ffcffff           CALL 0x10001020
100013e1  85c0                 TEST EAX,EAX
100013e3  750c                 JNZ 0x100013f1
100013e5  b850d30010           MOV EAX,0x1000d350
100013ea  3d10d00010           CMP EAX,0x1000d010
100013ef  757e                 JNZ 0x1000146f
100013f1  837c241800           CMP dword ptr [ESP + 0x18],0x0
100013f6  bb00000000           MOV EBX,0x0
100013fb  741a                 JZ 0x10001417
100013fd  55                   PUSH EBP
100013fe  6830170010           PUSH 0x10001730
10001403  6820170010           PUSH 0x10001720
10001408  6a18                 PUSH 0x18
1000140a  6a01                 PUSH 0x1
1000140c  6850d30010           PUSH 0x1000d350
10001411  ff542430             CALL dword ptr [ESP + 0x30]
10001415  8bd8                 MOV EBX,EAX
10001417  85db                 TEST EBX,EBX
10001419  7554                 JNZ 0x1000146f
1000141b  85f6                 TEST ESI,ESI
1000141d  7450                 JZ 0x1000146f
1000141f  55                   PUSH EBP
10001420  6880220010           PUSH 0x10002280
10001425  6a01                 PUSH 0x1
10001427  68b0d00010           PUSH 0x1000d0b0
1000142c  6a01                 PUSH 0x1
1000142e  6850d30010           PUSH 0x1000d350
10001433  ffd6                 CALL ESI
10001435  8bd8                 MOV EBX,EAX
10001437  85db                 TEST EBX,EBX
10001439  7534                 JNZ 0x1000146f
1000143b  55                   PUSH EBP
1000143c  68d0270010           PUSH 0x100027d0
10001441  6a01                 PUSH 0x1
10001443  6890d10010           PUSH 0x1000d190
10001448  6a01                 PUSH 0x1
1000144a  6850d30010           PUSH 0x1000d350
1000144f  ffd6                 CALL ESI
10001451  8bd8                 MOV EBX,EAX
10001453  85db                 TEST EBX,EBX
10001455  7518                 JNZ 0x1000146f
10001457  55                   PUSH EBP
10001458  68f0280010           PUSH 0x100028f0
1000145d  6a01                 PUSH 0x1
1000145f  68a0d10010           PUSH 0x1000d1a0
10001464  6a01                 PUSH 0x1
10001466  6850d30010           PUSH 0x1000d350
1000146b  ffd6                 CALL ESI
1000146d  8bd8                 MOV EBX,EAX
1000146f  8bc3                 MOV EAX,EBX
10001471  5d                   POP EBP
10001472  5f                   POP EDI
10001473  5e                   POP ESI
10001474  5b                   POP EBX
10001475  c3                   RET
; undefined 10 bytes at 10001476

; ==== FUNCTION FUN_10001480 entry=10001480 sig=undefined4 __stdcall FUN_10001480(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10001480  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001484  56                   PUSH ESI
10001485  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001489  8b06                 MOV EAX,dword ptr [ESI]
1000148b  50                   PUSH EAX
1000148c  51                   PUSH ECX
1000148d  e88efbffff           CALL 0x10001020
10001492  85c0                 TEST EAX,EAX
10001494  7410                 JZ 0x100014a6
10001496  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000149a  894604               MOV dword ptr [ESI + 0x4],EAX
1000149d  b801000000           MOV EAX,0x1
100014a2  5e                   POP ESI
100014a3  c21800               RET 0x18
100014a6  33c0                 XOR EAX,EAX
100014a8  5e                   POP ESI
100014a9  c21800               RET 0x18
; undefined 4 bytes at 100014ac

; ==== FUNCTION DllGetInterface entry=100014b0 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
100014b0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100014b4  83ec08               SUB ESP,0x8
100014b7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100014bb  89442400             MOV dword ptr [ESP],EAX
100014bf  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
100014c7  8d442400             LEA EAX,[ESP]
100014cb  50                   PUSH EAX
100014cc  6880140010           PUSH 0x10001480
100014d1  6a00                 PUSH 0x0
100014d3  51                   PUSH ECX
100014d4  e897fcffff           CALL 0x10001170
100014d9  83c410               ADD ESP,0x10
100014dc  837c240400           CMP dword ptr [ESP + 0x4],0x0
100014e1  7414                 JZ 0x100014f7
100014e3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100014e7  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100014eb  50                   PUSH EAX
100014ec  51                   PUSH ECX
100014ed  ff54240c             CALL dword ptr [ESP + 0xc]
100014f1  83c408               ADD ESP,0x8
100014f4  c21000               RET 0x10
100014f7  b804000480           MOV EAX,0x80040004
100014fc  83c408               ADD ESP,0x8
100014ff  c21000               RET 0x10
; undefined 14 bytes at 10001502

; ==== FUNCTION FUN_10001510 entry=10001510 sig=undefined4 __stdcall FUN_10001510(undefined4 * param_1, undefined4 param_2)
10001510  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001514  56                   PUSH ESI
10001515  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001518  ff01                 INC dword ptr [ECX]
1000151a  85f6                 TEST ESI,ESI
1000151c  7454                 JZ 0x10001572
1000151e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001522  8b02                 MOV EAX,dword ptr [EDX]
10001524  8906                 MOV dword ptr [ESI],EAX
10001526  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001529  894604               MOV dword ptr [ESI + 0x4],EAX
1000152c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000152f  894608               MOV dword ptr [ESI + 0x8],EAX
10001532  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001536  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10001539  89560c               MOV dword ptr [ESI + 0xc],EDX
1000153c  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000153f  ba30d00010           MOV EDX,0x1000d030
10001544  894610               MOV dword ptr [ESI + 0x10],EAX
10001547  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000154a  8b02                 MOV EAX,dword ptr [EDX]
1000154c  894614               MOV dword ptr [ESI + 0x14],EAX
1000154f  83c614               ADD ESI,0x14
10001552  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001555  894604               MOV dword ptr [ESI + 0x4],EAX
10001558  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000155b  894608               MOV dword ptr [ESI + 0x8],EAX
1000155e  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10001561  89560c               MOV dword ptr [ESI + 0xc],EDX
10001564  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001567  c7462401000000       MOV dword ptr [ESI + 0x24],0x1
1000156e  83410428             ADD dword ptr [ECX + 0x4],0x28
10001572  33c0                 XOR EAX,EAX
10001574  5e                   POP ESI
10001575  c21800               RET 0x18
; undefined 8 bytes at 10001578

; ==== FUNCTION FUN_10001580 entry=10001580 sig=undefined4 __stdcall FUN_10001580(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
10001580  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001584  56                   PUSH ESI
10001585  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001588  ff01                 INC dword ptr [ECX]
1000158a  85f6                 TEST ESI,ESI
1000158c  7453                 JZ 0x100015e1
1000158e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001592  8b02                 MOV EAX,dword ptr [EDX]
10001594  8906                 MOV dword ptr [ESI],EAX
10001596  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001599  894604               MOV dword ptr [ESI + 0x4],EAX
1000159c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000159f  894608               MOV dword ptr [ESI + 0x8],EAX
100015a2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100015a6  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100015a9  89560c               MOV dword ptr [ESI + 0xc],EDX
100015ac  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100015af  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100015b3  894610               MOV dword ptr [ESI + 0x10],EAX
100015b6  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100015b9  8b02                 MOV EAX,dword ptr [EDX]
100015bb  894614               MOV dword ptr [ESI + 0x14],EAX
100015be  83c614               ADD ESI,0x14
100015c1  8b4204               MOV EAX,dword ptr [EDX + 0x4]
100015c4  894604               MOV dword ptr [ESI + 0x4],EAX
100015c7  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100015ca  894608               MOV dword ptr [ESI + 0x8],EAX
100015cd  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100015d1  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100015d4  89560c               MOV dword ptr [ESI + 0xc],EDX
100015d7  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100015da  894624               MOV dword ptr [ESI + 0x24],EAX
100015dd  83410428             ADD dword ptr [ECX + 0x4],0x28
100015e1  33c0                 XOR EAX,EAX
100015e3  5e                   POP ESI
100015e4  c21800               RET 0x18
; undefined 9 bytes at 100015e7

; ==== FUNCTION DllGetClassInfo entry=100015f0 sig=undefined4 __stdcall DllGetClassInfo(int * param_1)
100015f0  83ec08               SUB ESP,0x8
100015f3  8d442400             LEA EAX,[ESP]
100015f7  56                   PUSH ESI
100015f8  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10001600  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
10001608  50                   PUSH EAX
10001609  6880150010           PUSH 0x10001580
1000160e  6810150010           PUSH 0x10001510
10001613  6a00                 PUSH 0x0
10001615  e856fbffff           CALL 0x10001170
1000161a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000161e  83c410               ADD ESP,0x10
10001621  8d448005             LEA EAX,[EAX + EAX*0x4 + 0x5]
10001625  c1e003               SHL EAX,0x3
10001628  50                   PUSH EAX
10001629  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000162d  50                   PUSH EAX
1000162e  8b30                 MOV ESI,dword ptr [EAX]
10001630  ff560c               CALL dword ptr [ESI + 0xc]
10001633  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001637  85c0                 TEST EAX,EAX
10001639  8901                 MOV dword ptr [ECX],EAX
1000163b  750c                 JNZ 0x10001649
1000163d  b802000480           MOV EAX,0x80040002
10001642  5e                   POP ESI
10001643  83c408               ADD ESP,0x8
10001646  c20800               RET 0x8
10001649  89442408             MOV dword ptr [ESP + 0x8],EAX
1000164d  8d442404             LEA EAX,[ESP + 0x4]
10001651  50                   PUSH EAX
10001652  6880150010           PUSH 0x10001580
10001657  6810150010           PUSH 0x10001510
1000165c  6a00                 PUSH 0x0
1000165e  e80dfbffff           CALL 0x10001170
10001663  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001667  a100d00010           MOV EAX,[0x1000d000]
1000166c  83c410               ADD ESP,0x10
1000166f  b900d00010           MOV ECX,0x1000d000
10001674  8902                 MOV dword ptr [EDX],EAX
10001676  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001679  897204               MOV dword ptr [EDX + 0x4],ESI
1000167c  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000167f  894208               MOV dword ptr [EDX + 0x8],EAX
10001682  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10001685  894a0c               MOV dword ptr [EDX + 0xc],ECX
10001688  b900d00010           MOV ECX,0x1000d000
1000168d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001691  8b01                 MOV EAX,dword ptr [ECX]
10001693  894214               MOV dword ptr [EDX + 0x14],EAX
10001696  83c214               ADD EDX,0x14
10001699  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000169c  897204               MOV dword ptr [EDX + 0x4],ESI
1000169f  5e                   POP ESI
100016a0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100016a3  894208               MOV dword ptr [EDX + 0x8],EAX
100016a6  33c0                 XOR EAX,EAX
100016a8  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100016ab  894a0c               MOV dword ptr [EDX + 0xc],ECX
100016ae  83c408               ADD ESP,0x8
100016b1  c20800               RET 0x8
; undefined 12 bytes at 100016b4

; ==== FUNCTION FUN_100016c0 entry=100016c0 sig=undefined4 __stdcall FUN_100016c0(void)
100016c0  33c0                 XOR EAX,EAX
100016c2  c20400               RET 0x4
; undefined 11 bytes at 100016c5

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

; ==== FUNCTION FUN_100016e0 entry=100016e0 sig=undefined4 __stdcall FUN_100016e0(void)
100016e0  33c0                 XOR EAX,EAX
100016e2  c20400               RET 0x4
; undefined 11 bytes at 100016e5

; ==== FUNCTION FUN_100016f0 entry=100016f0 sig=undefined __stdcall FUN_100016f0(void)
100016f0  c20400               RET 0x4

; ==== FUNCTION FUN_100016f3 entry=100016f3 sig=undefined FUN_100016f3(void)
100016f3  cc                   INT3

; ==== FUNCTION FUN_100016f4 entry=100016f4 sig=undefined FUN_100016f4(void)
100016f4  cc                   INT3

; ==== FUNCTION FUN_100016f5 entry=100016f5 sig=undefined FUN_100016f5(void)
100016f5  cc                   INT3

; ==== FUNCTION FUN_100016f6 entry=100016f6 sig=undefined FUN_100016f6(void)
100016f6  cc                   INT3

; ==== FUNCTION FUN_100016f7 entry=100016f7 sig=undefined FUN_100016f7(void)
100016f7  cc                   INT3

; ==== FUNCTION FUN_100016f8 entry=100016f8 sig=undefined FUN_100016f8(void)
100016f8  cc                   INT3

; ==== FUNCTION FUN_100016f9 entry=100016f9 sig=undefined FUN_100016f9(void)
100016f9  cc                   INT3

; ==== FUNCTION FUN_100016fa entry=100016fa sig=undefined FUN_100016fa(void)
100016fa  cc                   INT3

; ==== FUNCTION FUN_100016fb entry=100016fb sig=undefined FUN_100016fb(void)
100016fb  cc                   INT3

; ==== FUNCTION FUN_100016fc entry=100016fc sig=undefined FUN_100016fc(void)
100016fc  cc                   INT3

; ==== FUNCTION FUN_100016fd entry=100016fd sig=undefined FUN_100016fd(void)
100016fd  cc                   INT3

; ==== FUNCTION FUN_100016fe entry=100016fe sig=undefined FUN_100016fe(void)
100016fe  cc                   INT3

; ==== FUNCTION FUN_100016ff entry=100016ff sig=undefined FUN_100016ff(void)
100016ff  cc                   INT3

; ==== FUNCTION FUN_10001700 entry=10001700 sig=undefined4 __stdcall FUN_10001700(void)
10001700  33c0                 XOR EAX,EAX
10001702  c20400               RET 0x4
; undefined 11 bytes at 10001705

; ==== FUNCTION FUN_10001710 entry=10001710 sig=undefined __stdcall FUN_10001710(void)
10001710  c20400               RET 0x4

; ==== FUNCTION FUN_10001713 entry=10001713 sig=undefined FUN_10001713(void)
10001713  cc                   INT3

; ==== FUNCTION FUN_10001714 entry=10001714 sig=undefined FUN_10001714(void)
10001714  cc                   INT3

; ==== FUNCTION FUN_10001715 entry=10001715 sig=undefined FUN_10001715(void)
10001715  cc                   INT3

; ==== FUNCTION FUN_10001716 entry=10001716 sig=undefined FUN_10001716(void)
10001716  cc                   INT3

; ==== FUNCTION FUN_10001717 entry=10001717 sig=undefined FUN_10001717(void)
10001717  cc                   INT3

; ==== FUNCTION FUN_10001718 entry=10001718 sig=undefined FUN_10001718(void)
10001718  cc                   INT3

; ==== FUNCTION FUN_10001719 entry=10001719 sig=undefined FUN_10001719(void)
10001719  cc                   INT3

; ==== FUNCTION FUN_1000171a entry=1000171a sig=undefined FUN_1000171a(void)
1000171a  cc                   INT3

; ==== FUNCTION FUN_1000171b entry=1000171b sig=undefined FUN_1000171b(void)
1000171b  cc                   INT3

; ==== FUNCTION FUN_1000171c entry=1000171c sig=undefined FUN_1000171c(void)
1000171c  cc                   INT3

; ==== FUNCTION FUN_1000171d entry=1000171d sig=undefined FUN_1000171d(void)
1000171d  cc                   INT3

; ==== FUNCTION FUN_1000171e entry=1000171e sig=undefined FUN_1000171e(void)
1000171e  cc                   INT3

; ==== FUNCTION FUN_1000171f entry=1000171f sig=undefined FUN_1000171f(void)
1000171f  cc                   INT3

; ==== FUNCTION FUN_10001720 entry=10001720 sig=undefined4 __stdcall FUN_10001720(void)
10001720  33c0                 XOR EAX,EAX
10001722  c20400               RET 0x4
; undefined 11 bytes at 10001725

; ==== FUNCTION FUN_10001730 entry=10001730 sig=undefined __stdcall FUN_10001730(void)
10001730  c20400               RET 0x4

; ==== FUNCTION FUN_10001733 entry=10001733 sig=undefined FUN_10001733(void)
10001733  cc                   INT3

; ==== FUNCTION FUN_10001734 entry=10001734 sig=undefined FUN_10001734(void)
10001734  cc                   INT3

; ==== FUNCTION FUN_10001735 entry=10001735 sig=undefined FUN_10001735(void)
10001735  cc                   INT3

; ==== FUNCTION FUN_10001736 entry=10001736 sig=undefined FUN_10001736(void)
10001736  cc                   INT3

; ==== FUNCTION FUN_10001737 entry=10001737 sig=undefined FUN_10001737(void)
10001737  cc                   INT3

; ==== FUNCTION FUN_10001738 entry=10001738 sig=undefined FUN_10001738(void)
10001738  cc                   INT3

; ==== FUNCTION FUN_10001739 entry=10001739 sig=undefined FUN_10001739(void)
10001739  cc                   INT3

; ==== FUNCTION FUN_1000173a entry=1000173a sig=undefined FUN_1000173a(void)
1000173a  cc                   INT3

; ==== FUNCTION FUN_1000173b entry=1000173b sig=undefined FUN_1000173b(void)
1000173b  cc                   INT3

; ==== FUNCTION FUN_1000173c entry=1000173c sig=undefined FUN_1000173c(void)
1000173c  cc                   INT3

; ==== FUNCTION FUN_1000173d entry=1000173d sig=undefined FUN_1000173d(void)
1000173d  cc                   INT3

; ==== FUNCTION FUN_1000173e entry=1000173e sig=undefined FUN_1000173e(void)
1000173e  cc                   INT3

; ==== FUNCTION FUN_1000173f entry=1000173f sig=undefined FUN_1000173f(void)
1000173f  cc                   INT3

; ==== FUNCTION FUN_10001740 entry=10001740 sig=undefined4 * __thiscall FUN_10001740(void * this, undefined4 * param_1)
10001740  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001744  c70160d30010         MOV dword ptr [ECX],0x1000d360
1000174a  c70000000000         MOV dword ptr [EAX],0x0
10001750  8bc1                 MOV EAX,ECX
10001752  c20400               RET 0x4
; undefined 11 bytes at 10001755

; ==== FUNCTION FUN_10001760 entry=10001760 sig=undefined __fastcall FUN_10001760(undefined4 * param_1)
10001760  c70160d30010         MOV dword ptr [ECX],0x1000d360
10001766  c3                   RET
; undefined 9 bytes at 10001767

; ==== FUNCTION FUN_10001770 entry=10001770 sig=undefined __stdcall FUN_10001770(int param_1, undefined4 param_2, undefined4 param_3)
10001770  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001774  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001778  52                   PUSH EDX
10001779  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000177c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001780  50                   PUSH EAX
10001781  51                   PUSH ECX
10001782  8b01                 MOV EAX,dword ptr [ECX]
10001784  ff10                 CALL dword ptr [EAX]
10001786  c20c00               RET 0xc
; undefined 7 bytes at 10001789

; ==== FUNCTION FUN_10001790 entry=10001790 sig=undefined __stdcall FUN_10001790(int param_1)
10001790  56                   PUSH ESI
10001791  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001795  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001798  50                   PUSH EAX
10001799  8b00                 MOV EAX,dword ptr [EAX]
1000179b  ff5004               CALL dword ptr [EAX + 0x4]
1000179e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100017a1  40                   INC EAX
100017a2  894608               MOV dword ptr [ESI + 0x8],EAX
100017a5  5e                   POP ESI
100017a6  c20400               RET 0x4
; undefined 7 bytes at 100017a9

; ==== FUNCTION FUN_100017b0 entry=100017b0 sig=int __stdcall FUN_100017b0(undefined4 * param_1)
100017b0  53                   PUSH EBX
100017b1  56                   PUSH ESI
100017b2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100017b6  57                   PUSH EDI
100017b7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100017ba  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100017bd  4e                   DEC ESI
100017be  897308               MOV dword ptr [EBX + 0x8],ESI
100017c1  7524                 JNZ 0x100017e7
100017c3  85db                 TEST EBX,EBX
100017c5  7407                 JZ 0x100017ce
100017c7  8bcb                 MOV ECX,EBX
100017c9  e892ffffff           CALL 0x10001760
100017ce  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100017d1  50                   PUSH EAX
100017d2  53                   PUSH EBX
100017d3  e8d8f8ffff           CALL 0x100010b0
100017d8  83c408               ADD ESP,0x8
100017db  ff0d38f00010         DEC dword ptr [0x1000f038]
100017e1  8b07                 MOV EAX,dword ptr [EDI]
100017e3  57                   PUSH EDI
100017e4  ff5008               CALL dword ptr [EAX + 0x8]
100017e7  57                   PUSH EDI
100017e8  8b07                 MOV EAX,dword ptr [EDI]
100017ea  ff5008               CALL dword ptr [EAX + 0x8]
100017ed  8bc6                 MOV EAX,ESI
100017ef  5f                   POP EDI
100017f0  5e                   POP ESI
100017f1  5b                   POP EBX
100017f2  c20400               RET 0x4
; undefined 11 bytes at 100017f5

; ==== FUNCTION FUN_10001800 entry=10001800 sig=int __stdcall FUN_10001800(int * param_1, undefined4 * param_2)
10001800  83ec04               SUB ESP,0x4
10001803  c744240000000000     MOV dword ptr [ESP],0x0
1000180b  53                   PUSH EBX
1000180c  56                   PUSH ESI
1000180d  57                   PUSH EDI
1000180e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001812  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001815  50                   PUSH EAX
10001816  6a0c                 PUSH 0xc
10001818  e843f8ffff           CALL 0x10001060
1000181d  83c408               ADD ESP,0x8
10001820  8bf0                 MOV ESI,EAX
10001822  85f6                 TEST ESI,ESI
10001824  742d                 JZ 0x10001853
10001826  57                   PUSH EDI
10001827  897e04               MOV dword ptr [ESI + 0x4],EDI
1000182a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001831  8b07                 MOV EAX,dword ptr [EDI]
10001833  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001836  ffd3                 CALL EBX
10001838  57                   PUSH EDI
10001839  ffd3                 CALL EBX
1000183b  ff0538f00010         INC dword ptr [0x1000f038]
10001841  85f6                 TEST ESI,ESI
10001843  740e                 JZ 0x10001853
10001845  8d44240c             LEA EAX,[ESP + 0xc]
10001849  8bce                 MOV ECX,ESI
1000184b  50                   PUSH EAX
1000184c  e8effeffff           CALL 0x10001740
10001851  eb02                 JMP 0x10001855
10001853  33c0                 XOR EAX,EAX
10001855  85c0                 TEST EAX,EAX
10001857  7411                 JZ 0x1000186a
10001859  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000185e  7412                 JZ 0x10001872
10001860  50                   PUSH EAX
10001861  8b00                 MOV EAX,dword ptr [EAX]
10001863  ff5008               CALL dword ptr [EAX + 0x8]
10001866  33c0                 XOR EAX,EAX
10001868  eb08                 JMP 0x10001872
1000186a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001872  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001876  8901                 MOV dword ptr [ECX],EAX
10001878  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000187c  5f                   POP EDI
1000187d  5e                   POP ESI
1000187e  5b                   POP EBX
1000187f  83c404               ADD ESP,0x4
10001882  c20800               RET 0x8
; undefined 11 bytes at 10001885

; ==== FUNCTION FUN_10001890 entry=10001890 sig=int __stdcall FUN_10001890(undefined4 param_1, int * param_2, undefined4 param_3)
10001890  83ec24               SUB ESP,0x24
10001893  53                   PUSH EBX
10001894  56                   PUSH ESI
10001895  57                   PUSH EDI
10001896  33f6                 XOR ESI,ESI
10001898  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
1000189c  55                   PUSH EBP
1000189d  8d4c2410             LEA ECX,[ESP + 0x10]
100018a1  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
100018a5  8b07                 MOV EAX,dword ptr [EDI]
100018a7  51                   PUSH ECX
100018a8  6890d10010           PUSH 0x1000d190
100018ad  6820d30010           PUSH 0x1000d320
100018b2  8b581c               MOV EBX,dword ptr [EAX + 0x1c]
100018b5  55                   PUSH EBP
100018b6  57                   PUSH EDI
100018b7  ffd3                 CALL EBX
100018b9  85c0                 TEST EAX,EAX
100018bb  0f85c2040000         JNZ 0x10001d83
100018c1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100018c5  6810f10010           PUSH 0x1000f110
100018ca  6a00                 PUSH 0x0
100018cc  6818f10010           PUSH 0x1000f118
100018d1  6a09                 PUSH 0x9
100018d3  50                   PUSH EAX
100018d4  8b00                 MOV EAX,dword ptr [EAX]
100018d6  ff5018               CALL dword ptr [EAX + 0x18]
100018d9  85c0                 TEST EAX,EAX
100018db  0f85a2040000         JNZ 0x10001d83
100018e1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100018e5  68f4f00010           PUSH 0x1000f0f4
100018ea  6a00                 PUSH 0x0
100018ec  68fcf00010           PUSH 0x1000f0fc
100018f1  6a09                 PUSH 0x9
100018f3  50                   PUSH EAX
100018f4  8b00                 MOV EAX,dword ptr [EAX]
100018f6  ff5018               CALL dword ptr [EAX + 0x18]
100018f9  85c0                 TEST EAX,EAX
100018fb  0f8582040000         JNZ 0x10001d83
10001901  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001905  68e0f00010           PUSH 0x1000f0e0
1000190a  6a00                 PUSH 0x0
1000190c  68ecf00010           PUSH 0x1000f0ec
10001911  6a09                 PUSH 0x9
10001913  50                   PUSH EAX
10001914  8b00                 MOV EAX,dword ptr [EAX]
10001916  ff5018               CALL dword ptr [EAX + 0x18]
10001919  85c0                 TEST EAX,EAX
1000191b  0f8562040000         JNZ 0x10001d83
10001921  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001925  68d4f00010           PUSH 0x1000f0d4
1000192a  6a00                 PUSH 0x0
1000192c  68ecf00010           PUSH 0x1000f0ec
10001931  6a09                 PUSH 0x9
10001933  50                   PUSH EAX
10001934  8b00                 MOV EAX,dword ptr [EAX]
10001936  ff5018               CALL dword ptr [EAX + 0x18]
10001939  85c0                 TEST EAX,EAX
1000193b  0f8542040000         JNZ 0x10001d83
10001941  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001945  68c4f00010           PUSH 0x1000f0c4
1000194a  6a00                 PUSH 0x0
1000194c  68ecf00010           PUSH 0x1000f0ec
10001951  6a09                 PUSH 0x9
10001953  50                   PUSH EAX
10001954  8b00                 MOV EAX,dword ptr [EAX]
10001956  ff5018               CALL dword ptr [EAX + 0x18]
10001959  85c0                 TEST EAX,EAX
1000195b  0f8522040000         JNZ 0x10001d83
10001961  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001965  68b0f00010           PUSH 0x1000f0b0
1000196a  6a00                 PUSH 0x0
1000196c  68bcf00010           PUSH 0x1000f0bc
10001971  6a09                 PUSH 0x9
10001973  50                   PUSH EAX
10001974  8b00                 MOV EAX,dword ptr [EAX]
10001976  ff5018               CALL dword ptr [EAX + 0x18]
10001979  85c0                 TEST EAX,EAX
1000197b  0f8502040000         JNZ 0x10001d83
10001981  8d442410             LEA EAX,[ESP + 0x10]
10001985  50                   PUSH EAX
10001986  6890d10010           PUSH 0x1000d190
1000198b  6830d30010           PUSH 0x1000d330
10001990  55                   PUSH EBP
10001991  57                   PUSH EDI
10001992  ffd3                 CALL EBX
10001994  85c0                 TEST EAX,EAX
10001996  0f85e7030000         JNZ 0x10001d83
1000199c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100019a0  6810f10010           PUSH 0x1000f110
100019a5  6a00                 PUSH 0x0
100019a7  68acf00010           PUSH 0x1000f0ac
100019ac  6a09                 PUSH 0x9
100019ae  50                   PUSH EAX
100019af  8b00                 MOV EAX,dword ptr [EAX]
100019b1  ff5018               CALL dword ptr [EAX + 0x18]
100019b4  85c0                 TEST EAX,EAX
100019b6  0f85c7030000         JNZ 0x10001d83
100019bc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100019c0  68f4f00010           PUSH 0x1000f0f4
100019c5  6a00                 PUSH 0x0
100019c7  6898f00010           PUSH 0x1000f098
100019cc  6a09                 PUSH 0x9
100019ce  50                   PUSH EAX
100019cf  8b00                 MOV EAX,dword ptr [EAX]
100019d1  ff5018               CALL dword ptr [EAX + 0x18]
100019d4  85c0                 TEST EAX,EAX
100019d6  0f85a7030000         JNZ 0x10001d83
100019dc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100019e0  68e0f00010           PUSH 0x1000f0e0
100019e5  6a00                 PUSH 0x0
100019e7  68ecf00010           PUSH 0x1000f0ec
100019ec  6a09                 PUSH 0x9
100019ee  50                   PUSH EAX
100019ef  8b00                 MOV EAX,dword ptr [EAX]
100019f1  ff5018               CALL dword ptr [EAX + 0x18]
100019f4  85c0                 TEST EAX,EAX
100019f6  0f8587030000         JNZ 0x10001d83
100019fc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a00  68d4f00010           PUSH 0x1000f0d4
10001a05  6a00                 PUSH 0x0
10001a07  68ecf00010           PUSH 0x1000f0ec
10001a0c  6a09                 PUSH 0x9
10001a0e  50                   PUSH EAX
10001a0f  8b00                 MOV EAX,dword ptr [EAX]
10001a11  ff5018               CALL dword ptr [EAX + 0x18]
10001a14  85c0                 TEST EAX,EAX
10001a16  0f8567030000         JNZ 0x10001d83
10001a1c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a20  68c4f00010           PUSH 0x1000f0c4
10001a25  6a00                 PUSH 0x0
10001a27  68ecf00010           PUSH 0x1000f0ec
10001a2c  6a09                 PUSH 0x9
10001a2e  50                   PUSH EAX
10001a2f  8b00                 MOV EAX,dword ptr [EAX]
10001a31  ff5018               CALL dword ptr [EAX + 0x18]
10001a34  85c0                 TEST EAX,EAX
10001a36  0f8547030000         JNZ 0x10001d83
10001a3c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a40  68b0f00010           PUSH 0x1000f0b0
10001a45  6a00                 PUSH 0x0
10001a47  6890f00010           PUSH 0x1000f090
10001a4c  6a09                 PUSH 0x9
10001a4e  50                   PUSH EAX
10001a4f  8b00                 MOV EAX,dword ptr [EAX]
10001a51  ff5018               CALL dword ptr [EAX + 0x18]
10001a54  85c0                 TEST EAX,EAX
10001a56  0f8527030000         JNZ 0x10001d83
10001a5c  8d442410             LEA EAX,[ESP + 0x10]
10001a60  50                   PUSH EAX
10001a61  6890d10010           PUSH 0x1000d190
10001a66  6840d30010           PUSH 0x1000d340
10001a6b  55                   PUSH EBP
10001a6c  57                   PUSH EDI
10001a6d  ffd3                 CALL EBX
10001a6f  85c0                 TEST EAX,EAX
10001a71  0f850c030000         JNZ 0x10001d83
10001a77  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a7b  6810f10010           PUSH 0x1000f110
10001a80  6a00                 PUSH 0x0
10001a82  688cf00010           PUSH 0x1000f08c
10001a87  6a09                 PUSH 0x9
10001a89  50                   PUSH EAX
10001a8a  8b00                 MOV EAX,dword ptr [EAX]
10001a8c  ff5018               CALL dword ptr [EAX + 0x18]
10001a8f  85c0                 TEST EAX,EAX
10001a91  0f85ec020000         JNZ 0x10001d83
10001a97  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a9b  68f4f00010           PUSH 0x1000f0f4
10001aa0  6a00                 PUSH 0x0
10001aa2  6878f00010           PUSH 0x1000f078
10001aa7  6a09                 PUSH 0x9
10001aa9  50                   PUSH EAX
10001aaa  8b00                 MOV EAX,dword ptr [EAX]
10001aac  ff5018               CALL dword ptr [EAX + 0x18]
10001aaf  85c0                 TEST EAX,EAX
10001ab1  0f85cc020000         JNZ 0x10001d83
10001ab7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001abb  68e0f00010           PUSH 0x1000f0e0
10001ac0  6a00                 PUSH 0x0
10001ac2  68ecf00010           PUSH 0x1000f0ec
10001ac7  6a09                 PUSH 0x9
10001ac9  50                   PUSH EAX
10001aca  8b00                 MOV EAX,dword ptr [EAX]
10001acc  ff5018               CALL dword ptr [EAX + 0x18]
10001acf  85c0                 TEST EAX,EAX
10001ad1  0f85ac020000         JNZ 0x10001d83
10001ad7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001adb  68d4f00010           PUSH 0x1000f0d4
10001ae0  6a00                 PUSH 0x0
10001ae2  68ecf00010           PUSH 0x1000f0ec
10001ae7  6a09                 PUSH 0x9
10001ae9  50                   PUSH EAX
10001aea  8b00                 MOV EAX,dword ptr [EAX]
10001aec  ff5018               CALL dword ptr [EAX + 0x18]
10001aef  85c0                 TEST EAX,EAX
10001af1  0f858c020000         JNZ 0x10001d83
10001af7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001afb  68c4f00010           PUSH 0x1000f0c4
10001b00  6a00                 PUSH 0x0
10001b02  68ecf00010           PUSH 0x1000f0ec
10001b07  6a09                 PUSH 0x9
10001b09  50                   PUSH EAX
10001b0a  8b00                 MOV EAX,dword ptr [EAX]
10001b0c  ff5018               CALL dword ptr [EAX + 0x18]
10001b0f  85c0                 TEST EAX,EAX
10001b11  0f856c020000         JNZ 0x10001d83
10001b17  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001b1b  68b0f00010           PUSH 0x1000f0b0
10001b20  6a00                 PUSH 0x0
10001b22  6870f00010           PUSH 0x1000f070
10001b27  6a09                 PUSH 0x9
10001b29  50                   PUSH EAX
10001b2a  8b00                 MOV EAX,dword ptr [EAX]
10001b2c  ff5018               CALL dword ptr [EAX + 0x18]
10001b2f  85c0                 TEST EAX,EAX
10001b31  0f854c020000         JNZ 0x10001d83
10001b37  8d442410             LEA EAX,[ESP + 0x10]
10001b3b  50                   PUSH EAX
10001b3c  6890d10010           PUSH 0x1000d190
10001b41  6850d30010           PUSH 0x1000d350
10001b46  55                   PUSH EBP
10001b47  57                   PUSH EDI
10001b48  ffd3                 CALL EBX
10001b4a  85c0                 TEST EAX,EAX
10001b4c  0f8531020000         JNZ 0x10001d83
10001b52  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001b56  6810f10010           PUSH 0x1000f110
10001b5b  6a00                 PUSH 0x0
10001b5d  686cf00010           PUSH 0x1000f06c
10001b62  6a09                 PUSH 0x9
10001b64  50                   PUSH EAX
10001b65  8b00                 MOV EAX,dword ptr [EAX]
10001b67  ff5018               CALL dword ptr [EAX + 0x18]
10001b6a  85c0                 TEST EAX,EAX
10001b6c  0f8511020000         JNZ 0x10001d83
10001b72  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001b76  68f4f00010           PUSH 0x1000f0f4
10001b7b  6a00                 PUSH 0x0
10001b7d  6858f00010           PUSH 0x1000f058
10001b82  6a09                 PUSH 0x9
10001b84  50                   PUSH EAX
10001b85  8b00                 MOV EAX,dword ptr [EAX]
10001b87  ff5018               CALL dword ptr [EAX + 0x18]
10001b8a  85c0                 TEST EAX,EAX
10001b8c  0f85f1010000         JNZ 0x10001d83
10001b92  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001b96  68e0f00010           PUSH 0x1000f0e0
10001b9b  6a00                 PUSH 0x0
10001b9d  68ecf00010           PUSH 0x1000f0ec
10001ba2  6a09                 PUSH 0x9
10001ba4  50                   PUSH EAX
10001ba5  8b00                 MOV EAX,dword ptr [EAX]
10001ba7  ff5018               CALL dword ptr [EAX + 0x18]
10001baa  85c0                 TEST EAX,EAX
10001bac  0f85d1010000         JNZ 0x10001d83
10001bb2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001bb6  68d4f00010           PUSH 0x1000f0d4
10001bbb  6a00                 PUSH 0x0
10001bbd  68ecf00010           PUSH 0x1000f0ec
10001bc2  6a09                 PUSH 0x9
10001bc4  50                   PUSH EAX
10001bc5  8b00                 MOV EAX,dword ptr [EAX]
10001bc7  ff5018               CALL dword ptr [EAX + 0x18]
10001bca  85c0                 TEST EAX,EAX
10001bcc  0f85b1010000         JNZ 0x10001d83
10001bd2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001bd6  68c4f00010           PUSH 0x1000f0c4
10001bdb  6a00                 PUSH 0x0
10001bdd  68ecf00010           PUSH 0x1000f0ec
10001be2  6a09                 PUSH 0x9
10001be4  50                   PUSH EAX
10001be5  8b00                 MOV EAX,dword ptr [EAX]
10001be7  ff5018               CALL dword ptr [EAX + 0x18]
10001bea  85c0                 TEST EAX,EAX
10001bec  0f8591010000         JNZ 0x10001d83
10001bf2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001bf6  68b0f00010           PUSH 0x1000f0b0
10001bfb  6a00                 PUSH 0x0
10001bfd  6850f00010           PUSH 0x1000f050
10001c02  6a09                 PUSH 0x9
10001c04  50                   PUSH EAX
10001c05  8b00                 MOV EAX,dword ptr [EAX]
10001c07  ff5018               CALL dword ptr [EAX + 0x18]
10001c0a  85c0                 TEST EAX,EAX
10001c0c  0f8571010000         JNZ 0x10001d83
10001c12  8d442410             LEA EAX,[ESP + 0x10]
10001c16  50                   PUSH EAX
10001c17  68a0d10010           PUSH 0x1000d1a0
10001c1c  6820d30010           PUSH 0x1000d320
10001c21  55                   PUSH EBP
10001c22  57                   PUSH EDI
10001c23  ffd3                 CALL EBX
10001c25  85c0                 TEST EAX,EAX
10001c27  0f8556010000         JNZ 0x10001d83
10001c2d  8d4c2414             LEA ECX,[ESP + 0x14]
10001c31  8b15f0d20010         MOV EDX,dword ptr [0x1000d2f0]
10001c37  b8f0d20010           MOV EAX,0x1000d2f0
10001c3c  8911                 MOV dword ptr [ECX],EDX
10001c3e  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10001c41  683cf00010           PUSH 0x1000f03c
10001c46  895104               MOV dword ptr [ECX + 0x4],EDX
10001c49  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001c4c  6a10                 PUSH 0x10
10001c4e  8b400c               MOV EAX,dword ptr [EAX + 0xc]
10001c51  895108               MOV dword ptr [ECX + 0x8],EDX
10001c54  89410c               MOV dword ptr [ECX + 0xc],EAX
10001c57  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001c5b  8d4c241c             LEA ECX,[ESP + 0x1c]
10001c5f  51                   PUSH ECX
10001c60  6a08                 PUSH 0x8
10001c62  50                   PUSH EAX
10001c63  8b00                 MOV EAX,dword ptr [EAX]
10001c65  ff5018               CALL dword ptr [EAX + 0x18]
10001c68  85c0                 TEST EAX,EAX
10001c6a  0f8513010000         JNZ 0x10001d83
10001c70  8d442410             LEA EAX,[ESP + 0x10]
10001c74  50                   PUSH EAX
10001c75  68a0d10010           PUSH 0x1000d1a0
10001c7a  6830d30010           PUSH 0x1000d330
10001c7f  55                   PUSH EBP
10001c80  57                   PUSH EDI
10001c81  ffd3                 CALL EBX
10001c83  85c0                 TEST EAX,EAX
10001c85  0f85f8000000         JNZ 0x10001d83
10001c8b  8d4c2414             LEA ECX,[ESP + 0x14]
10001c8f  8b15f0d20010         MOV EDX,dword ptr [0x1000d2f0]
10001c95  b8f0d20010           MOV EAX,0x1000d2f0
10001c9a  8911                 MOV dword ptr [ECX],EDX
10001c9c  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10001c9f  683cf00010           PUSH 0x1000f03c
10001ca4  895104               MOV dword ptr [ECX + 0x4],EDX
10001ca7  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001caa  6a10                 PUSH 0x10
10001cac  8b400c               MOV EAX,dword ptr [EAX + 0xc]
10001caf  895108               MOV dword ptr [ECX + 0x8],EDX
10001cb2  89410c               MOV dword ptr [ECX + 0xc],EAX
10001cb5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001cb9  8d4c241c             LEA ECX,[ESP + 0x1c]
10001cbd  51                   PUSH ECX
10001cbe  6a08                 PUSH 0x8
10001cc0  50                   PUSH EAX
10001cc1  8b00                 MOV EAX,dword ptr [EAX]
10001cc3  ff5018               CALL dword ptr [EAX + 0x18]
10001cc6  85c0                 TEST EAX,EAX
10001cc8  0f85b5000000         JNZ 0x10001d83
10001cce  8d442410             LEA EAX,[ESP + 0x10]
10001cd2  50                   PUSH EAX
10001cd3  68a0d10010           PUSH 0x1000d1a0
10001cd8  6840d30010           PUSH 0x1000d340
10001cdd  55                   PUSH EBP
10001cde  57                   PUSH EDI
10001cdf  ffd3                 CALL EBX
10001ce1  85c0                 TEST EAX,EAX
10001ce3  0f859a000000         JNZ 0x10001d83
10001ce9  8d4c2414             LEA ECX,[ESP + 0x14]
10001ced  8b15f0d20010         MOV EDX,dword ptr [0x1000d2f0]
10001cf3  b8f0d20010           MOV EAX,0x1000d2f0
10001cf8  8911                 MOV dword ptr [ECX],EDX
10001cfa  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10001cfd  683cf00010           PUSH 0x1000f03c
10001d02  895104               MOV dword ptr [ECX + 0x4],EDX
10001d05  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10001d08  6a10                 PUSH 0x10
10001d0a  8b400c               MOV EAX,dword ptr [EAX + 0xc]
10001d0d  895108               MOV dword ptr [ECX + 0x8],EDX
10001d10  89410c               MOV dword ptr [ECX + 0xc],EAX
10001d13  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001d17  8d4c241c             LEA ECX,[ESP + 0x1c]
10001d1b  51                   PUSH ECX
10001d1c  6a08                 PUSH 0x8
10001d1e  50                   PUSH EAX
10001d1f  8b00                 MOV EAX,dword ptr [EAX]
10001d21  ff5018               CALL dword ptr [EAX + 0x18]
10001d24  85c0                 TEST EAX,EAX
10001d26  755b                 JNZ 0x10001d83
10001d28  8d442410             LEA EAX,[ESP + 0x10]
10001d2c  50                   PUSH EAX
10001d2d  68a0d10010           PUSH 0x1000d1a0
10001d32  6850d30010           PUSH 0x1000d350
10001d37  55                   PUSH EBP
10001d38  57                   PUSH EDI
10001d39  ffd3                 CALL EBX
10001d3b  85c0                 TEST EAX,EAX
10001d3d  7544                 JNZ 0x10001d83
10001d3f  a1f0d20010           MOV EAX,[0x1000d2f0]
10001d44  8b1df4d20010         MOV EBX,dword ptr [0x1000d2f4]
10001d4a  8b2df8d20010         MOV EBP,dword ptr [0x1000d2f8]
10001d50  b9f0d20010           MOV ECX,0x1000d2f0
10001d55  8d542414             LEA EDX,[ESP + 0x14]
10001d59  683cf00010           PUSH 0x1000f03c
10001d5e  6a10                 PUSH 0x10
10001d60  8902                 MOV dword ptr [EDX],EAX
10001d62  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001d65  895a04               MOV dword ptr [EDX + 0x4],EBX
10001d68  896a08               MOV dword ptr [EDX + 0x8],EBP
10001d6b  89420c               MOV dword ptr [EDX + 0xc],EAX
10001d6e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001d72  8d54241c             LEA EDX,[ESP + 0x1c]
10001d76  8b18                 MOV EBX,dword ptr [EAX]
10001d78  52                   PUSH EDX
10001d79  6a08                 PUSH 0x8
10001d7b  50                   PUSH EAX
10001d7c  ff5318               CALL dword ptr [EBX + 0x18]
10001d7f  85c0                 TEST EAX,EAX
10001d81  7402                 JZ 0x10001d85
10001d83  8bf0                 MOV ESI,EAX
10001d85  8bc6                 MOV EAX,ESI
10001d87  5d                   POP EBP
10001d88  5f                   POP EDI
10001d89  5e                   POP ESI
10001d8a  5b                   POP EBX
10001d8b  83c424               ADD ESP,0x24
10001d8e  c20c00               RET 0xc
; undefined 15 bytes at 10001d91

; ==== FUNCTION FUN_10001da0 entry=10001da0 sig=undefined4 * __thiscall FUN_10001da0(void * this, undefined4 * param_1)
10001da0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001da4  c70170d30010         MOV dword ptr [ECX],0x1000d370
10001daa  c70000000000         MOV dword ptr [EAX],0x0
10001db0  8bc1                 MOV EAX,ECX
10001db2  c20400               RET 0x4
; undefined 11 bytes at 10001db5

; ==== FUNCTION FUN_10001dc0 entry=10001dc0 sig=undefined __fastcall FUN_10001dc0(undefined4 * param_1)
10001dc0  c70170d30010         MOV dword ptr [ECX],0x1000d370
10001dc6  c3                   RET
; undefined 9 bytes at 10001dc7

; ==== FUNCTION FUN_10001dd0 entry=10001dd0 sig=undefined __stdcall FUN_10001dd0(int param_1, undefined4 param_2, undefined4 param_3)
10001dd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001dd4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001dd8  52                   PUSH EDX
10001dd9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001ddc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001de0  50                   PUSH EAX
10001de1  51                   PUSH ECX
10001de2  8b01                 MOV EAX,dword ptr [ECX]
10001de4  ff10                 CALL dword ptr [EAX]
10001de6  c20c00               RET 0xc
; undefined 7 bytes at 10001de9

; ==== FUNCTION FUN_10001df0 entry=10001df0 sig=undefined __stdcall FUN_10001df0(int param_1)
10001df0  56                   PUSH ESI
10001df1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001df5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001df8  50                   PUSH EAX
10001df9  8b00                 MOV EAX,dword ptr [EAX]
10001dfb  ff5004               CALL dword ptr [EAX + 0x4]
10001dfe  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001e01  40                   INC EAX
10001e02  894608               MOV dword ptr [ESI + 0x8],EAX
10001e05  5e                   POP ESI
10001e06  c20400               RET 0x4
; undefined 7 bytes at 10001e09

; ==== FUNCTION FUN_10001e10 entry=10001e10 sig=int __stdcall FUN_10001e10(undefined4 * param_1)
10001e10  53                   PUSH EBX
10001e11  56                   PUSH ESI
10001e12  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001e16  57                   PUSH EDI
10001e17  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10001e1a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10001e1d  4e                   DEC ESI
10001e1e  897308               MOV dword ptr [EBX + 0x8],ESI
10001e21  7524                 JNZ 0x10001e47
10001e23  85db                 TEST EBX,EBX
10001e25  7407                 JZ 0x10001e2e
10001e27  8bcb                 MOV ECX,EBX
10001e29  e892ffffff           CALL 0x10001dc0
10001e2e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001e31  50                   PUSH EAX
10001e32  53                   PUSH EBX
10001e33  e878f2ffff           CALL 0x100010b0
10001e38  83c408               ADD ESP,0x8
10001e3b  ff0d38f00010         DEC dword ptr [0x1000f038]
10001e41  8b07                 MOV EAX,dword ptr [EDI]
10001e43  57                   PUSH EDI
10001e44  ff5008               CALL dword ptr [EAX + 0x8]
10001e47  57                   PUSH EDI
10001e48  8b07                 MOV EAX,dword ptr [EDI]
10001e4a  ff5008               CALL dword ptr [EAX + 0x8]
10001e4d  8bc6                 MOV EAX,ESI
10001e4f  5f                   POP EDI
10001e50  5e                   POP ESI
10001e51  5b                   POP EBX
10001e52  c20400               RET 0x4
; undefined 11 bytes at 10001e55

; ==== FUNCTION FUN_10001e60 entry=10001e60 sig=int __stdcall FUN_10001e60(int * param_1, undefined4 * param_2)
10001e60  83ec04               SUB ESP,0x4
10001e63  c744240000000000     MOV dword ptr [ESP],0x0
10001e6b  53                   PUSH EBX
10001e6c  56                   PUSH ESI
10001e6d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001e71  57                   PUSH EDI
10001e72  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001e75  50                   PUSH EAX
10001e76  6a0c                 PUSH 0xc
10001e78  e8e3f1ffff           CALL 0x10001060
10001e7d  83c408               ADD ESP,0x8
10001e80  8bf8                 MOV EDI,EAX
10001e82  85ff                 TEST EDI,EDI
10001e84  742d                 JZ 0x10001eb3
10001e86  56                   PUSH ESI
10001e87  897704               MOV dword ptr [EDI + 0x4],ESI
10001e8a  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001e91  8b06                 MOV EAX,dword ptr [ESI]
10001e93  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001e96  ffd3                 CALL EBX
10001e98  56                   PUSH ESI
10001e99  ffd3                 CALL EBX
10001e9b  ff0538f00010         INC dword ptr [0x1000f038]
10001ea1  85ff                 TEST EDI,EDI
10001ea3  740e                 JZ 0x10001eb3
10001ea5  8d44240c             LEA EAX,[ESP + 0xc]
10001ea9  8bcf                 MOV ECX,EDI
10001eab  50                   PUSH EAX
10001eac  e8effeffff           CALL 0x10001da0
10001eb1  eb02                 JMP 0x10001eb5
10001eb3  33c0                 XOR EAX,EAX
10001eb5  85c0                 TEST EAX,EAX
10001eb7  7411                 JZ 0x10001eca
10001eb9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10001ebe  7412                 JZ 0x10001ed2
10001ec0  50                   PUSH EAX
10001ec1  8b00                 MOV EAX,dword ptr [EAX]
10001ec3  ff5008               CALL dword ptr [EAX + 0x8]
10001ec6  33c0                 XOR EAX,EAX
10001ec8  eb08                 JMP 0x10001ed2
10001eca  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001ed2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001ed6  8901                 MOV dword ptr [ECX],EAX
10001ed8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001edc  5f                   POP EDI
10001edd  5e                   POP ESI
10001ede  5b                   POP EBX
10001edf  83c404               ADD ESP,0x4
10001ee2  c20800               RET 0x8
; undefined 11 bytes at 10001ee5

; ==== FUNCTION FUN_10001ef0 entry=10001ef0 sig=undefined4 __stdcall FUN_10001ef0(void)
10001ef0  c70530f0001001000000 MOV dword ptr [0x1000f030],0x1
10001efa  33c0                 XOR EAX,EAX
10001efc  c20800               RET 0x8
; undefined 1 bytes at 10001eff

; ==== FUNCTION FUN_10001f00 entry=10001f00 sig=undefined4 * __thiscall FUN_10001f00(void * this, undefined4 * param_1)
10001f00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001f04  c70180d30010         MOV dword ptr [ECX],0x1000d380
10001f0a  c70000000000         MOV dword ptr [EAX],0x0
10001f10  8bc1                 MOV EAX,ECX
10001f12  c20400               RET 0x4
; undefined 11 bytes at 10001f15

; ==== FUNCTION FUN_10001f20 entry=10001f20 sig=undefined __fastcall FUN_10001f20(undefined4 * param_1)
10001f20  c70180d30010         MOV dword ptr [ECX],0x1000d380
10001f26  c3                   RET
; undefined 9 bytes at 10001f27

; ==== FUNCTION FUN_10001f30 entry=10001f30 sig=undefined __stdcall FUN_10001f30(int param_1, undefined4 param_2, undefined4 param_3)
10001f30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001f34  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001f38  52                   PUSH EDX
10001f39  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001f3c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001f40  50                   PUSH EAX
10001f41  51                   PUSH ECX
10001f42  8b01                 MOV EAX,dword ptr [ECX]
10001f44  ff10                 CALL dword ptr [EAX]
10001f46  c20c00               RET 0xc
; undefined 7 bytes at 10001f49

; ==== FUNCTION FUN_10001f50 entry=10001f50 sig=undefined __stdcall FUN_10001f50(int param_1)
10001f50  56                   PUSH ESI
10001f51  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001f55  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001f58  50                   PUSH EAX
10001f59  8b00                 MOV EAX,dword ptr [EAX]
10001f5b  ff5004               CALL dword ptr [EAX + 0x4]
10001f5e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001f61  40                   INC EAX
10001f62  894608               MOV dword ptr [ESI + 0x8],EAX
10001f65  5e                   POP ESI
10001f66  c20400               RET 0x4
; undefined 7 bytes at 10001f69

; ==== FUNCTION FUN_10001f70 entry=10001f70 sig=int __stdcall FUN_10001f70(undefined4 * param_1)
10001f70  53                   PUSH EBX
10001f71  56                   PUSH ESI
10001f72  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001f76  57                   PUSH EDI
10001f77  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10001f7a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10001f7d  4e                   DEC ESI
10001f7e  897308               MOV dword ptr [EBX + 0x8],ESI
10001f81  7524                 JNZ 0x10001fa7
10001f83  85db                 TEST EBX,EBX
10001f85  7407                 JZ 0x10001f8e
10001f87  8bcb                 MOV ECX,EBX
10001f89  e892ffffff           CALL 0x10001f20
10001f8e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001f91  50                   PUSH EAX
10001f92  53                   PUSH EBX
10001f93  e818f1ffff           CALL 0x100010b0
10001f98  83c408               ADD ESP,0x8
10001f9b  ff0d38f00010         DEC dword ptr [0x1000f038]
10001fa1  8b07                 MOV EAX,dword ptr [EDI]
10001fa3  57                   PUSH EDI
10001fa4  ff5008               CALL dword ptr [EAX + 0x8]
10001fa7  57                   PUSH EDI
10001fa8  8b07                 MOV EAX,dword ptr [EDI]
10001faa  ff5008               CALL dword ptr [EAX + 0x8]
10001fad  8bc6                 MOV EAX,ESI
10001faf  5f                   POP EDI
10001fb0  5e                   POP ESI
10001fb1  5b                   POP EBX
10001fb2  c20400               RET 0x4
; undefined 11 bytes at 10001fb5

; ==== FUNCTION FUN_10001fc0 entry=10001fc0 sig=int __stdcall FUN_10001fc0(int * param_1, undefined4 * param_2)
10001fc0  83ec04               SUB ESP,0x4
10001fc3  c744240000000000     MOV dword ptr [ESP],0x0
10001fcb  53                   PUSH EBX
10001fcc  56                   PUSH ESI
10001fcd  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001fd1  57                   PUSH EDI
10001fd2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10001fd5  50                   PUSH EAX
10001fd6  6a0c                 PUSH 0xc
10001fd8  e883f0ffff           CALL 0x10001060
10001fdd  83c408               ADD ESP,0x8
10001fe0  8bf8                 MOV EDI,EAX
10001fe2  85ff                 TEST EDI,EDI
10001fe4  742d                 JZ 0x10002013
10001fe6  56                   PUSH ESI
10001fe7  897704               MOV dword ptr [EDI + 0x4],ESI
10001fea  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001ff1  8b06                 MOV EAX,dword ptr [ESI]
10001ff3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001ff6  ffd3                 CALL EBX
10001ff8  56                   PUSH ESI
10001ff9  ffd3                 CALL EBX
10001ffb  ff0538f00010         INC dword ptr [0x1000f038]
10002001  85ff                 TEST EDI,EDI
10002003  740e                 JZ 0x10002013
10002005  8d44240c             LEA EAX,[ESP + 0xc]
10002009  8bcf                 MOV ECX,EDI
1000200b  50                   PUSH EAX
1000200c  e8effeffff           CALL 0x10001f00
10002011  eb02                 JMP 0x10002015
10002013  33c0                 XOR EAX,EAX
10002015  85c0                 TEST EAX,EAX
10002017  7411                 JZ 0x1000202a
10002019  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000201e  7412                 JZ 0x10002032
10002020  50                   PUSH EAX
10002021  8b00                 MOV EAX,dword ptr [EAX]
10002023  ff5008               CALL dword ptr [EAX + 0x8]
10002026  33c0                 XOR EAX,EAX
10002028  eb08                 JMP 0x10002032
1000202a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002032  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002036  8901                 MOV dword ptr [ECX],EAX
10002038  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000203c  5f                   POP EDI
1000203d  5e                   POP ESI
1000203e  5b                   POP EBX
1000203f  83c404               ADD ESP,0x4
10002042  c20800               RET 0x8
; undefined 11 bytes at 10002045

; ==== FUNCTION FUN_10002050 entry=10002050 sig=undefined4 __stdcall FUN_10002050(void)
10002050  c70530f0001008000000 MOV dword ptr [0x1000f030],0x8
1000205a  33c0                 XOR EAX,EAX
1000205c  c20800               RET 0x8
; undefined 1 bytes at 1000205f

; ==== FUNCTION FUN_10002060 entry=10002060 sig=undefined4 * __thiscall FUN_10002060(void * this, undefined4 * param_1)
10002060  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002064  c70190d30010         MOV dword ptr [ECX],0x1000d390
1000206a  c70000000000         MOV dword ptr [EAX],0x0
10002070  8bc1                 MOV EAX,ECX
10002072  c20400               RET 0x4
; undefined 11 bytes at 10002075

; ==== FUNCTION FUN_10002080 entry=10002080 sig=undefined __fastcall FUN_10002080(undefined4 * param_1)
10002080  c70190d30010         MOV dword ptr [ECX],0x1000d390
10002086  c3                   RET
; undefined 9 bytes at 10002087

; ==== FUNCTION FUN_10002090 entry=10002090 sig=undefined __stdcall FUN_10002090(int param_1, undefined4 param_2, undefined4 param_3)
10002090  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002094  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002098  52                   PUSH EDX
10002099  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000209c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100020a0  50                   PUSH EAX
100020a1  51                   PUSH ECX
100020a2  8b01                 MOV EAX,dword ptr [ECX]
100020a4  ff10                 CALL dword ptr [EAX]
100020a6  c20c00               RET 0xc
; undefined 7 bytes at 100020a9

; ==== FUNCTION FUN_100020b0 entry=100020b0 sig=undefined __stdcall FUN_100020b0(int param_1)
100020b0  56                   PUSH ESI
100020b1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100020b5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100020b8  50                   PUSH EAX
100020b9  8b00                 MOV EAX,dword ptr [EAX]
100020bb  ff5004               CALL dword ptr [EAX + 0x4]
100020be  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100020c1  40                   INC EAX
100020c2  894608               MOV dword ptr [ESI + 0x8],EAX
100020c5  5e                   POP ESI
100020c6  c20400               RET 0x4
; undefined 7 bytes at 100020c9

; ==== FUNCTION FUN_100020d0 entry=100020d0 sig=int __stdcall FUN_100020d0(undefined4 * param_1)
100020d0  53                   PUSH EBX
100020d1  56                   PUSH ESI
100020d2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100020d6  57                   PUSH EDI
100020d7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100020da  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100020dd  4e                   DEC ESI
100020de  897308               MOV dword ptr [EBX + 0x8],ESI
100020e1  7524                 JNZ 0x10002107
100020e3  85db                 TEST EBX,EBX
100020e5  7407                 JZ 0x100020ee
100020e7  8bcb                 MOV ECX,EBX
100020e9  e892ffffff           CALL 0x10002080
100020ee  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100020f1  50                   PUSH EAX
100020f2  53                   PUSH EBX
100020f3  e8b8efffff           CALL 0x100010b0
100020f8  83c408               ADD ESP,0x8
100020fb  ff0d38f00010         DEC dword ptr [0x1000f038]
10002101  8b07                 MOV EAX,dword ptr [EDI]
10002103  57                   PUSH EDI
10002104  ff5008               CALL dword ptr [EAX + 0x8]
10002107  57                   PUSH EDI
10002108  8b07                 MOV EAX,dword ptr [EDI]
1000210a  ff5008               CALL dword ptr [EAX + 0x8]
1000210d  8bc6                 MOV EAX,ESI
1000210f  5f                   POP EDI
10002110  5e                   POP ESI
10002111  5b                   POP EBX
10002112  c20400               RET 0x4
; undefined 11 bytes at 10002115

; ==== FUNCTION FUN_10002120 entry=10002120 sig=int __stdcall FUN_10002120(int * param_1, undefined4 * param_2)
10002120  83ec04               SUB ESP,0x4
10002123  c744240000000000     MOV dword ptr [ESP],0x0
1000212b  53                   PUSH EBX
1000212c  56                   PUSH ESI
1000212d  57                   PUSH EDI
1000212e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002132  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002135  50                   PUSH EAX
10002136  6a0c                 PUSH 0xc
10002138  e823efffff           CALL 0x10001060
1000213d  83c408               ADD ESP,0x8
10002140  8bf0                 MOV ESI,EAX
10002142  85f6                 TEST ESI,ESI
10002144  742d                 JZ 0x10002173
10002146  57                   PUSH EDI
10002147  897e04               MOV dword ptr [ESI + 0x4],EDI
1000214a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10002151  8b07                 MOV EAX,dword ptr [EDI]
10002153  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002156  ffd3                 CALL EBX
10002158  57                   PUSH EDI
10002159  ffd3                 CALL EBX
1000215b  ff0538f00010         INC dword ptr [0x1000f038]
10002161  85f6                 TEST ESI,ESI
10002163  740e                 JZ 0x10002173
10002165  8d44240c             LEA EAX,[ESP + 0xc]
10002169  8bce                 MOV ECX,ESI
1000216b  50                   PUSH EAX
1000216c  e8effeffff           CALL 0x10002060
10002171  eb02                 JMP 0x10002175
10002173  33c0                 XOR EAX,EAX
10002175  85c0                 TEST EAX,EAX
10002177  7411                 JZ 0x1000218a
10002179  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000217e  7412                 JZ 0x10002192
10002180  50                   PUSH EAX
10002181  8b00                 MOV EAX,dword ptr [EAX]
10002183  ff5008               CALL dword ptr [EAX + 0x8]
10002186  33c0                 XOR EAX,EAX
10002188  eb08                 JMP 0x10002192
1000218a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002192  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002196  8901                 MOV dword ptr [ECX],EAX
10002198  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000219c  5f                   POP EDI
1000219d  5e                   POP ESI
1000219e  5b                   POP EBX
1000219f  83c404               ADD ESP,0x4
100021a2  c20800               RET 0x8
; undefined 11 bytes at 100021a5

; ==== FUNCTION FUN_100021b0 entry=100021b0 sig=undefined4 __stdcall FUN_100021b0(void)
100021b0  c70530f0001002000000 MOV dword ptr [0x1000f030],0x2
100021ba  33c0                 XOR EAX,EAX
100021bc  c20800               RET 0x8
; undefined 1 bytes at 100021bf

; ==== FUNCTION FUN_100021c0 entry=100021c0 sig=undefined4 * __thiscall FUN_100021c0(void * this, undefined4 * param_1)
100021c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100021c4  c701a0d30010         MOV dword ptr [ECX],0x1000d3a0
100021ca  c70000000000         MOV dword ptr [EAX],0x0
100021d0  8bc1                 MOV EAX,ECX
100021d2  c20400               RET 0x4
; undefined 11 bytes at 100021d5

; ==== FUNCTION FUN_100021e0 entry=100021e0 sig=undefined __fastcall FUN_100021e0(undefined4 * param_1)
100021e0  c701a0d30010         MOV dword ptr [ECX],0x1000d3a0
100021e6  c3                   RET
; undefined 9 bytes at 100021e7

; ==== FUNCTION FUN_100021f0 entry=100021f0 sig=undefined __stdcall FUN_100021f0(int param_1, undefined4 param_2, undefined4 param_3)
100021f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100021f4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100021f8  52                   PUSH EDX
100021f9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100021fc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002200  50                   PUSH EAX
10002201  51                   PUSH ECX
10002202  8b01                 MOV EAX,dword ptr [ECX]
10002204  ff10                 CALL dword ptr [EAX]
10002206  c20c00               RET 0xc
; undefined 7 bytes at 10002209

; ==== FUNCTION FUN_10002210 entry=10002210 sig=undefined __stdcall FUN_10002210(int param_1)
10002210  56                   PUSH ESI
10002211  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002215  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002218  50                   PUSH EAX
10002219  8b00                 MOV EAX,dword ptr [EAX]
1000221b  ff5004               CALL dword ptr [EAX + 0x4]
1000221e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002221  40                   INC EAX
10002222  894608               MOV dword ptr [ESI + 0x8],EAX
10002225  5e                   POP ESI
10002226  c20400               RET 0x4
; undefined 7 bytes at 10002229

; ==== FUNCTION FUN_10002230 entry=10002230 sig=int __stdcall FUN_10002230(undefined4 * param_1)
10002230  53                   PUSH EBX
10002231  56                   PUSH ESI
10002232  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002236  57                   PUSH EDI
10002237  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000223a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000223d  4e                   DEC ESI
1000223e  897308               MOV dword ptr [EBX + 0x8],ESI
10002241  7524                 JNZ 0x10002267
10002243  85db                 TEST EBX,EBX
10002245  7407                 JZ 0x1000224e
10002247  8bcb                 MOV ECX,EBX
10002249  e892ffffff           CALL 0x100021e0
1000224e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002251  50                   PUSH EAX
10002252  53                   PUSH EBX
10002253  e858eeffff           CALL 0x100010b0
10002258  83c408               ADD ESP,0x8
1000225b  ff0d38f00010         DEC dword ptr [0x1000f038]
10002261  8b07                 MOV EAX,dword ptr [EDI]
10002263  57                   PUSH EDI
10002264  ff5008               CALL dword ptr [EAX + 0x8]
10002267  57                   PUSH EDI
10002268  8b07                 MOV EAX,dword ptr [EDI]
1000226a  ff5008               CALL dword ptr [EAX + 0x8]
1000226d  8bc6                 MOV EAX,ESI
1000226f  5f                   POP EDI
10002270  5e                   POP ESI
10002271  5b                   POP EBX
10002272  c20400               RET 0x4
; undefined 11 bytes at 10002275

; ==== FUNCTION FUN_10002280 entry=10002280 sig=int __stdcall FUN_10002280(int * param_1, undefined4 * param_2)
10002280  83ec04               SUB ESP,0x4
10002283  c744240000000000     MOV dword ptr [ESP],0x0
1000228b  53                   PUSH EBX
1000228c  56                   PUSH ESI
1000228d  57                   PUSH EDI
1000228e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002292  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002295  50                   PUSH EAX
10002296  6a0c                 PUSH 0xc
10002298  e8c3edffff           CALL 0x10001060
1000229d  83c408               ADD ESP,0x8
100022a0  8bf0                 MOV ESI,EAX
100022a2  85f6                 TEST ESI,ESI
100022a4  742d                 JZ 0x100022d3
100022a6  57                   PUSH EDI
100022a7  897e04               MOV dword ptr [ESI + 0x4],EDI
100022aa  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
100022b1  8b07                 MOV EAX,dword ptr [EDI]
100022b3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100022b6  ffd3                 CALL EBX
100022b8  57                   PUSH EDI
100022b9  ffd3                 CALL EBX
100022bb  ff0538f00010         INC dword ptr [0x1000f038]
100022c1  85f6                 TEST ESI,ESI
100022c3  740e                 JZ 0x100022d3
100022c5  8d44240c             LEA EAX,[ESP + 0xc]
100022c9  8bce                 MOV ECX,ESI
100022cb  50                   PUSH EAX
100022cc  e8effeffff           CALL 0x100021c0
100022d1  eb02                 JMP 0x100022d5
100022d3  33c0                 XOR EAX,EAX
100022d5  85c0                 TEST EAX,EAX
100022d7  7411                 JZ 0x100022ea
100022d9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100022de  7412                 JZ 0x100022f2
100022e0  50                   PUSH EAX
100022e1  8b00                 MOV EAX,dword ptr [EAX]
100022e3  ff5008               CALL dword ptr [EAX + 0x8]
100022e6  33c0                 XOR EAX,EAX
100022e8  eb08                 JMP 0x100022f2
100022ea  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
100022f2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100022f6  8901                 MOV dword ptr [ECX],EAX
100022f8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100022fc  5f                   POP EDI
100022fd  5e                   POP ESI
100022fe  5b                   POP EBX
100022ff  83c404               ADD ESP,0x4
10002302  c20800               RET 0x8
; undefined 11 bytes at 10002305

; ==== FUNCTION FUN_10002310 entry=10002310 sig=undefined4 __stdcall FUN_10002310(void)
10002310  c70530f0001004000000 MOV dword ptr [0x1000f030],0x4
1000231a  33c0                 XOR EAX,EAX
1000231c  c20800               RET 0x8
; undefined 1 bytes at 1000231f

; ==== FUNCTION FUN_10002320 entry=10002320 sig=undefined4 * __thiscall FUN_10002320(void * this, undefined4 * param_1)
10002320  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002324  c701b0d30010         MOV dword ptr [ECX],0x1000d3b0
1000232a  c70000000000         MOV dword ptr [EAX],0x0
10002330  8bc1                 MOV EAX,ECX
10002332  c20400               RET 0x4
; undefined 11 bytes at 10002335

; ==== FUNCTION FUN_10002340 entry=10002340 sig=undefined __fastcall FUN_10002340(undefined4 * param_1)
10002340  c701b0d30010         MOV dword ptr [ECX],0x1000d3b0
10002346  c3                   RET
; undefined 9 bytes at 10002347

; ==== FUNCTION FUN_10002350 entry=10002350 sig=undefined __stdcall FUN_10002350(int param_1, undefined4 param_2, undefined4 param_3)
10002350  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002354  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002358  52                   PUSH EDX
10002359  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000235c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002360  50                   PUSH EAX
10002361  51                   PUSH ECX
10002362  8b01                 MOV EAX,dword ptr [ECX]
10002364  ff10                 CALL dword ptr [EAX]
10002366  c20c00               RET 0xc
; undefined 7 bytes at 10002369

; ==== FUNCTION FUN_10002370 entry=10002370 sig=undefined __stdcall FUN_10002370(int param_1)
10002370  56                   PUSH ESI
10002371  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002375  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002378  50                   PUSH EAX
10002379  8b00                 MOV EAX,dword ptr [EAX]
1000237b  ff5004               CALL dword ptr [EAX + 0x4]
1000237e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002381  40                   INC EAX
10002382  894608               MOV dword ptr [ESI + 0x8],EAX
10002385  5e                   POP ESI
10002386  c20400               RET 0x4
; undefined 7 bytes at 10002389

; ==== FUNCTION FUN_10002390 entry=10002390 sig=int __stdcall FUN_10002390(undefined4 * param_1)
10002390  53                   PUSH EBX
10002391  56                   PUSH ESI
10002392  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002396  57                   PUSH EDI
10002397  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000239a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000239d  4e                   DEC ESI
1000239e  897308               MOV dword ptr [EBX + 0x8],ESI
100023a1  7524                 JNZ 0x100023c7
100023a3  85db                 TEST EBX,EBX
100023a5  7407                 JZ 0x100023ae
100023a7  8bcb                 MOV ECX,EBX
100023a9  e892ffffff           CALL 0x10002340
100023ae  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100023b1  50                   PUSH EAX
100023b2  53                   PUSH EBX
100023b3  e8f8ecffff           CALL 0x100010b0
100023b8  83c408               ADD ESP,0x8
100023bb  ff0d38f00010         DEC dword ptr [0x1000f038]
100023c1  8b07                 MOV EAX,dword ptr [EDI]
100023c3  57                   PUSH EDI
100023c4  ff5008               CALL dword ptr [EAX + 0x8]
100023c7  57                   PUSH EDI
100023c8  8b07                 MOV EAX,dword ptr [EDI]
100023ca  ff5008               CALL dword ptr [EAX + 0x8]
100023cd  8bc6                 MOV EAX,ESI
100023cf  5f                   POP EDI
100023d0  5e                   POP ESI
100023d1  5b                   POP EBX
100023d2  c20400               RET 0x4
; undefined 11 bytes at 100023d5

; ==== FUNCTION FUN_100023e0 entry=100023e0 sig=int __stdcall FUN_100023e0(int * param_1, undefined4 * param_2)
100023e0  83ec04               SUB ESP,0x4
100023e3  c744240000000000     MOV dword ptr [ESP],0x0
100023eb  53                   PUSH EBX
100023ec  56                   PUSH ESI
100023ed  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100023f1  57                   PUSH EDI
100023f2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100023f5  50                   PUSH EAX
100023f6  6a0c                 PUSH 0xc
100023f8  e863ecffff           CALL 0x10001060
100023fd  83c408               ADD ESP,0x8
10002400  8bf8                 MOV EDI,EAX
10002402  85ff                 TEST EDI,EDI
10002404  742d                 JZ 0x10002433
10002406  56                   PUSH ESI
10002407  897704               MOV dword ptr [EDI + 0x4],ESI
1000240a  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10002411  8b06                 MOV EAX,dword ptr [ESI]
10002413  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002416  ffd3                 CALL EBX
10002418  56                   PUSH ESI
10002419  ffd3                 CALL EBX
1000241b  ff0538f00010         INC dword ptr [0x1000f038]
10002421  85ff                 TEST EDI,EDI
10002423  740e                 JZ 0x10002433
10002425  8d44240c             LEA EAX,[ESP + 0xc]
10002429  8bcf                 MOV ECX,EDI
1000242b  50                   PUSH EAX
1000242c  e8effeffff           CALL 0x10002320
10002431  eb02                 JMP 0x10002435
10002433  33c0                 XOR EAX,EAX
10002435  85c0                 TEST EAX,EAX
10002437  7411                 JZ 0x1000244a
10002439  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000243e  7412                 JZ 0x10002452
10002440  50                   PUSH EAX
10002441  8b00                 MOV EAX,dword ptr [EAX]
10002443  ff5008               CALL dword ptr [EAX + 0x8]
10002446  33c0                 XOR EAX,EAX
10002448  eb08                 JMP 0x10002452
1000244a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002452  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002456  8901                 MOV dword ptr [ECX],EAX
10002458  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000245c  5f                   POP EDI
1000245d  5e                   POP ESI
1000245e  5b                   POP EBX
1000245f  83c404               ADD ESP,0x4
10002462  c20800               RET 0x8
; undefined 11 bytes at 10002465

; ==== FUNCTION FUN_10002470 entry=10002470 sig=undefined4 * __thiscall FUN_10002470(void * this, undefined4 * param_1)
10002470  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002474  c701c0d30010         MOV dword ptr [ECX],0x1000d3c0
1000247a  c70000000000         MOV dword ptr [EAX],0x0
10002480  8bc1                 MOV EAX,ECX
10002482  c20400               RET 0x4
; undefined 11 bytes at 10002485

; ==== FUNCTION FUN_10002490 entry=10002490 sig=undefined __fastcall FUN_10002490(undefined4 * param_1)
10002490  c701c0d30010         MOV dword ptr [ECX],0x1000d3c0
10002496  c3                   RET
; undefined 9 bytes at 10002497

; ==== FUNCTION FUN_100024a0 entry=100024a0 sig=undefined __stdcall FUN_100024a0(int param_1, undefined4 param_2, undefined4 param_3)
100024a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100024a4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100024a8  52                   PUSH EDX
100024a9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100024ac  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100024b0  50                   PUSH EAX
100024b1  51                   PUSH ECX
100024b2  8b01                 MOV EAX,dword ptr [ECX]
100024b4  ff10                 CALL dword ptr [EAX]
100024b6  c20c00               RET 0xc
; undefined 7 bytes at 100024b9

; ==== FUNCTION FUN_100024c0 entry=100024c0 sig=undefined __stdcall FUN_100024c0(int param_1)
100024c0  56                   PUSH ESI
100024c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100024c5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100024c8  50                   PUSH EAX
100024c9  8b00                 MOV EAX,dword ptr [EAX]
100024cb  ff5004               CALL dword ptr [EAX + 0x4]
100024ce  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100024d1  40                   INC EAX
100024d2  894608               MOV dword ptr [ESI + 0x8],EAX
100024d5  5e                   POP ESI
100024d6  c20400               RET 0x4
; undefined 7 bytes at 100024d9

; ==== FUNCTION FUN_100024e0 entry=100024e0 sig=int __stdcall FUN_100024e0(undefined4 * param_1)
100024e0  53                   PUSH EBX
100024e1  56                   PUSH ESI
100024e2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100024e6  57                   PUSH EDI
100024e7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100024ea  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100024ed  4e                   DEC ESI
100024ee  897308               MOV dword ptr [EBX + 0x8],ESI
100024f1  7524                 JNZ 0x10002517
100024f3  85db                 TEST EBX,EBX
100024f5  7407                 JZ 0x100024fe
100024f7  8bcb                 MOV ECX,EBX
100024f9  e892ffffff           CALL 0x10002490
100024fe  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002501  50                   PUSH EAX
10002502  53                   PUSH EBX
10002503  e8a8ebffff           CALL 0x100010b0
10002508  83c408               ADD ESP,0x8
1000250b  ff0d38f00010         DEC dword ptr [0x1000f038]
10002511  8b07                 MOV EAX,dword ptr [EDI]
10002513  57                   PUSH EDI
10002514  ff5008               CALL dword ptr [EAX + 0x8]
10002517  57                   PUSH EDI
10002518  8b07                 MOV EAX,dword ptr [EDI]
1000251a  ff5008               CALL dword ptr [EAX + 0x8]
1000251d  8bc6                 MOV EAX,ESI
1000251f  5f                   POP EDI
10002520  5e                   POP ESI
10002521  5b                   POP EBX
10002522  c20400               RET 0x4
; undefined 11 bytes at 10002525

; ==== FUNCTION FUN_10002530 entry=10002530 sig=int __stdcall FUN_10002530(int * param_1, undefined4 * param_2)
10002530  83ec04               SUB ESP,0x4
10002533  c744240000000000     MOV dword ptr [ESP],0x0
1000253b  53                   PUSH EBX
1000253c  56                   PUSH ESI
1000253d  57                   PUSH EDI
1000253e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002542  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002545  50                   PUSH EAX
10002546  6a0c                 PUSH 0xc
10002548  e813ebffff           CALL 0x10001060
1000254d  83c408               ADD ESP,0x8
10002550  8bf0                 MOV ESI,EAX
10002552  85f6                 TEST ESI,ESI
10002554  742d                 JZ 0x10002583
10002556  57                   PUSH EDI
10002557  897e04               MOV dword ptr [ESI + 0x4],EDI
1000255a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10002561  8b07                 MOV EAX,dword ptr [EDI]
10002563  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002566  ffd3                 CALL EBX
10002568  57                   PUSH EDI
10002569  ffd3                 CALL EBX
1000256b  ff0538f00010         INC dword ptr [0x1000f038]
10002571  85f6                 TEST ESI,ESI
10002573  740e                 JZ 0x10002583
10002575  8d44240c             LEA EAX,[ESP + 0xc]
10002579  8bce                 MOV ECX,ESI
1000257b  50                   PUSH EAX
1000257c  e8effeffff           CALL 0x10002470
10002581  eb02                 JMP 0x10002585
10002583  33c0                 XOR EAX,EAX
10002585  85c0                 TEST EAX,EAX
10002587  7411                 JZ 0x1000259a
10002589  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000258e  7412                 JZ 0x100025a2
10002590  50                   PUSH EAX
10002591  8b00                 MOV EAX,dword ptr [EAX]
10002593  ff5008               CALL dword ptr [EAX + 0x8]
10002596  33c0                 XOR EAX,EAX
10002598  eb08                 JMP 0x100025a2
1000259a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
100025a2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100025a6  8901                 MOV dword ptr [ECX],EAX
100025a8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100025ac  5f                   POP EDI
100025ad  5e                   POP ESI
100025ae  5b                   POP EBX
100025af  83c404               ADD ESP,0x4
100025b2  c20800               RET 0x8
; undefined 11 bytes at 100025b5

; ==== FUNCTION FUN_100025c0 entry=100025c0 sig=undefined4 * __thiscall FUN_100025c0(void * this, undefined4 * param_1)
100025c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100025c4  c701d0d30010         MOV dword ptr [ECX],0x1000d3d0
100025ca  c70000000000         MOV dword ptr [EAX],0x0
100025d0  8bc1                 MOV EAX,ECX
100025d2  c20400               RET 0x4
; undefined 11 bytes at 100025d5

; ==== FUNCTION FUN_100025e0 entry=100025e0 sig=undefined __fastcall FUN_100025e0(undefined4 * param_1)
100025e0  c701d0d30010         MOV dword ptr [ECX],0x1000d3d0
100025e6  c3                   RET
; undefined 9 bytes at 100025e7

; ==== FUNCTION FUN_100025f0 entry=100025f0 sig=undefined __stdcall FUN_100025f0(int param_1, undefined4 param_2, undefined4 param_3)
100025f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100025f4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100025f8  52                   PUSH EDX
100025f9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100025fc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002600  50                   PUSH EAX
10002601  51                   PUSH ECX
10002602  8b01                 MOV EAX,dword ptr [ECX]
10002604  ff10                 CALL dword ptr [EAX]
10002606  c20c00               RET 0xc
; undefined 7 bytes at 10002609

; ==== FUNCTION FUN_10002610 entry=10002610 sig=undefined __stdcall FUN_10002610(int param_1)
10002610  56                   PUSH ESI
10002611  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002615  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002618  50                   PUSH EAX
10002619  8b00                 MOV EAX,dword ptr [EAX]
1000261b  ff5004               CALL dword ptr [EAX + 0x4]
1000261e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002621  40                   INC EAX
10002622  894608               MOV dword ptr [ESI + 0x8],EAX
10002625  5e                   POP ESI
10002626  c20400               RET 0x4
; undefined 7 bytes at 10002629

; ==== FUNCTION FUN_10002630 entry=10002630 sig=int __stdcall FUN_10002630(undefined4 * param_1)
10002630  53                   PUSH EBX
10002631  56                   PUSH ESI
10002632  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002636  57                   PUSH EDI
10002637  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000263a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000263d  4e                   DEC ESI
1000263e  897308               MOV dword ptr [EBX + 0x8],ESI
10002641  7524                 JNZ 0x10002667
10002643  85db                 TEST EBX,EBX
10002645  7407                 JZ 0x1000264e
10002647  8bcb                 MOV ECX,EBX
10002649  e892ffffff           CALL 0x100025e0
1000264e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002651  50                   PUSH EAX
10002652  53                   PUSH EBX
10002653  e858eaffff           CALL 0x100010b0
10002658  83c408               ADD ESP,0x8
1000265b  ff0d38f00010         DEC dword ptr [0x1000f038]
10002661  8b07                 MOV EAX,dword ptr [EDI]
10002663  57                   PUSH EDI
10002664  ff5008               CALL dword ptr [EAX + 0x8]
10002667  57                   PUSH EDI
10002668  8b07                 MOV EAX,dword ptr [EDI]
1000266a  ff5008               CALL dword ptr [EAX + 0x8]
1000266d  8bc6                 MOV EAX,ESI
1000266f  5f                   POP EDI
10002670  5e                   POP ESI
10002671  5b                   POP EBX
10002672  c20400               RET 0x4
; undefined 11 bytes at 10002675

; ==== FUNCTION FUN_10002680 entry=10002680 sig=int __stdcall FUN_10002680(int * param_1, undefined4 * param_2)
10002680  83ec04               SUB ESP,0x4
10002683  c744240000000000     MOV dword ptr [ESP],0x0
1000268b  53                   PUSH EBX
1000268c  56                   PUSH ESI
1000268d  57                   PUSH EDI
1000268e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002692  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002695  50                   PUSH EAX
10002696  6a0c                 PUSH 0xc
10002698  e8c3e9ffff           CALL 0x10001060
1000269d  83c408               ADD ESP,0x8
100026a0  8bf0                 MOV ESI,EAX
100026a2  85f6                 TEST ESI,ESI
100026a4  742d                 JZ 0x100026d3
100026a6  57                   PUSH EDI
100026a7  897e04               MOV dword ptr [ESI + 0x4],EDI
100026aa  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
100026b1  8b07                 MOV EAX,dword ptr [EDI]
100026b3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100026b6  ffd3                 CALL EBX
100026b8  57                   PUSH EDI
100026b9  ffd3                 CALL EBX
100026bb  ff0538f00010         INC dword ptr [0x1000f038]
100026c1  85f6                 TEST ESI,ESI
100026c3  740e                 JZ 0x100026d3
100026c5  8d44240c             LEA EAX,[ESP + 0xc]
100026c9  8bce                 MOV ECX,ESI
100026cb  50                   PUSH EAX
100026cc  e8effeffff           CALL 0x100025c0
100026d1  eb02                 JMP 0x100026d5
100026d3  33c0                 XOR EAX,EAX
100026d5  85c0                 TEST EAX,EAX
100026d7  7411                 JZ 0x100026ea
100026d9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100026de  7412                 JZ 0x100026f2
100026e0  50                   PUSH EAX
100026e1  8b00                 MOV EAX,dword ptr [EAX]
100026e3  ff5008               CALL dword ptr [EAX + 0x8]
100026e6  33c0                 XOR EAX,EAX
100026e8  eb08                 JMP 0x100026f2
100026ea  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
100026f2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100026f6  8901                 MOV dword ptr [ECX],EAX
100026f8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100026fc  5f                   POP EDI
100026fd  5e                   POP ESI
100026fe  5b                   POP EBX
100026ff  83c404               ADD ESP,0x4
10002702  c20800               RET 0x8
; undefined 11 bytes at 10002705

; ==== FUNCTION FUN_10002710 entry=10002710 sig=undefined4 * __thiscall FUN_10002710(void * this, undefined4 * param_1)
10002710  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002714  c701e0d30010         MOV dword ptr [ECX],0x1000d3e0
1000271a  c70000000000         MOV dword ptr [EAX],0x0
10002720  8bc1                 MOV EAX,ECX
10002722  c20400               RET 0x4
; undefined 11 bytes at 10002725

; ==== FUNCTION FUN_10002730 entry=10002730 sig=undefined __fastcall FUN_10002730(undefined4 * param_1)
10002730  c701e0d30010         MOV dword ptr [ECX],0x1000d3e0
10002736  c3                   RET
; undefined 9 bytes at 10002737

; ==== FUNCTION FUN_10002740 entry=10002740 sig=undefined __stdcall FUN_10002740(int param_1, undefined4 param_2, undefined4 param_3)
10002740  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002744  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002748  52                   PUSH EDX
10002749  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000274c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002750  50                   PUSH EAX
10002751  51                   PUSH ECX
10002752  8b01                 MOV EAX,dword ptr [ECX]
10002754  ff10                 CALL dword ptr [EAX]
10002756  c20c00               RET 0xc
; undefined 7 bytes at 10002759

; ==== FUNCTION FUN_10002760 entry=10002760 sig=undefined __stdcall FUN_10002760(int param_1)
10002760  56                   PUSH ESI
10002761  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002765  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002768  50                   PUSH EAX
10002769  8b00                 MOV EAX,dword ptr [EAX]
1000276b  ff5004               CALL dword ptr [EAX + 0x4]
1000276e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002771  40                   INC EAX
10002772  894608               MOV dword ptr [ESI + 0x8],EAX
10002775  5e                   POP ESI
10002776  c20400               RET 0x4
; undefined 7 bytes at 10002779

; ==== FUNCTION FUN_10002780 entry=10002780 sig=int __stdcall FUN_10002780(undefined4 * param_1)
10002780  53                   PUSH EBX
10002781  56                   PUSH ESI
10002782  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002786  57                   PUSH EDI
10002787  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000278a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000278d  4e                   DEC ESI
1000278e  897308               MOV dword ptr [EBX + 0x8],ESI
10002791  7524                 JNZ 0x100027b7
10002793  85db                 TEST EBX,EBX
10002795  7407                 JZ 0x1000279e
10002797  8bcb                 MOV ECX,EBX
10002799  e892ffffff           CALL 0x10002730
1000279e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100027a1  50                   PUSH EAX
100027a2  53                   PUSH EBX
100027a3  e808e9ffff           CALL 0x100010b0
100027a8  83c408               ADD ESP,0x8
100027ab  ff0d38f00010         DEC dword ptr [0x1000f038]
100027b1  8b07                 MOV EAX,dword ptr [EDI]
100027b3  57                   PUSH EDI
100027b4  ff5008               CALL dword ptr [EAX + 0x8]
100027b7  57                   PUSH EDI
100027b8  8b07                 MOV EAX,dword ptr [EDI]
100027ba  ff5008               CALL dword ptr [EAX + 0x8]
100027bd  8bc6                 MOV EAX,ESI
100027bf  5f                   POP EDI
100027c0  5e                   POP ESI
100027c1  5b                   POP EBX
100027c2  c20400               RET 0x4
; undefined 11 bytes at 100027c5

; ==== FUNCTION FUN_100027d0 entry=100027d0 sig=int __stdcall FUN_100027d0(int * param_1, undefined4 * param_2)
100027d0  83ec04               SUB ESP,0x4
100027d3  c744240000000000     MOV dword ptr [ESP],0x0
100027db  53                   PUSH EBX
100027dc  56                   PUSH ESI
100027dd  57                   PUSH EDI
100027de  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100027e2  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100027e5  50                   PUSH EAX
100027e6  6a0c                 PUSH 0xc
100027e8  e873e8ffff           CALL 0x10001060
100027ed  83c408               ADD ESP,0x8
100027f0  8bf0                 MOV ESI,EAX
100027f2  85f6                 TEST ESI,ESI
100027f4  742d                 JZ 0x10002823
100027f6  57                   PUSH EDI
100027f7  897e04               MOV dword ptr [ESI + 0x4],EDI
100027fa  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10002801  8b07                 MOV EAX,dword ptr [EDI]
10002803  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002806  ffd3                 CALL EBX
10002808  57                   PUSH EDI
10002809  ffd3                 CALL EBX
1000280b  ff0538f00010         INC dword ptr [0x1000f038]
10002811  85f6                 TEST ESI,ESI
10002813  740e                 JZ 0x10002823
10002815  8d44240c             LEA EAX,[ESP + 0xc]
10002819  8bce                 MOV ECX,ESI
1000281b  50                   PUSH EAX
1000281c  e8effeffff           CALL 0x10002710
10002821  eb02                 JMP 0x10002825
10002823  33c0                 XOR EAX,EAX
10002825  85c0                 TEST EAX,EAX
10002827  7411                 JZ 0x1000283a
10002829  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000282e  7412                 JZ 0x10002842
10002830  50                   PUSH EAX
10002831  8b00                 MOV EAX,dword ptr [EAX]
10002833  ff5008               CALL dword ptr [EAX + 0x8]
10002836  33c0                 XOR EAX,EAX
10002838  eb08                 JMP 0x10002842
1000283a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002842  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002846  8901                 MOV dword ptr [ECX],EAX
10002848  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000284c  5f                   POP EDI
1000284d  5e                   POP ESI
1000284e  5b                   POP EBX
1000284f  83c404               ADD ESP,0x4
10002852  c20800               RET 0x8
; undefined 11 bytes at 10002855

; ==== FUNCTION FUN_10002860 entry=10002860 sig=undefined __stdcall FUN_10002860(int param_1, undefined4 param_2, undefined4 param_3)
10002860  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002864  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002868  52                   PUSH EDX
10002869  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000286c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002870  50                   PUSH EAX
10002871  51                   PUSH ECX
10002872  8b01                 MOV EAX,dword ptr [ECX]
10002874  ff10                 CALL dword ptr [EAX]
10002876  c20c00               RET 0xc
; undefined 7 bytes at 10002879

; ==== FUNCTION FUN_10002880 entry=10002880 sig=undefined __stdcall FUN_10002880(int param_1)
10002880  56                   PUSH ESI
10002881  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002885  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002888  50                   PUSH EAX
10002889  8b00                 MOV EAX,dword ptr [EAX]
1000288b  ff5004               CALL dword ptr [EAX + 0x4]
1000288e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002891  40                   INC EAX
10002892  894608               MOV dword ptr [ESI + 0x8],EAX
10002895  5e                   POP ESI
10002896  c20400               RET 0x4
; undefined 7 bytes at 10002899

; ==== FUNCTION FUN_100028a0 entry=100028a0 sig=int __stdcall FUN_100028a0(undefined4 * param_1)
100028a0  53                   PUSH EBX
100028a1  56                   PUSH ESI
100028a2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100028a6  57                   PUSH EDI
100028a7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100028aa  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100028ad  4e                   DEC ESI
100028ae  897308               MOV dword ptr [EBX + 0x8],ESI
100028b1  7524                 JNZ 0x100028d7
100028b3  85db                 TEST EBX,EBX
100028b5  7407                 JZ 0x100028be
100028b7  8bcb                 MOV ECX,EBX
100028b9  e892010000           CALL 0x10002a50
100028be  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100028c1  50                   PUSH EAX
100028c2  53                   PUSH EBX
100028c3  e8e8e7ffff           CALL 0x100010b0
100028c8  83c408               ADD ESP,0x8
100028cb  ff0d38f00010         DEC dword ptr [0x1000f038]
100028d1  8b07                 MOV EAX,dword ptr [EDI]
100028d3  57                   PUSH EDI
100028d4  ff5008               CALL dword ptr [EAX + 0x8]
100028d7  57                   PUSH EDI
100028d8  8b07                 MOV EAX,dword ptr [EDI]
100028da  ff5008               CALL dword ptr [EAX + 0x8]
100028dd  8bc6                 MOV EAX,ESI
100028df  5f                   POP EDI
100028e0  5e                   POP ESI
100028e1  5b                   POP EBX
100028e2  c20400               RET 0x4
; undefined 11 bytes at 100028e5

; ==== FUNCTION FUN_100028f0 entry=100028f0 sig=int __stdcall FUN_100028f0(int * param_1, undefined4 * param_2)
100028f0  83ec04               SUB ESP,0x4
100028f3  c744240000000000     MOV dword ptr [ESP],0x0
100028fb  53                   PUSH EBX
100028fc  56                   PUSH ESI
100028fd  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10002901  57                   PUSH EDI
10002902  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002905  50                   PUSH EAX
10002906  6860010000           PUSH 0x160
1000290b  e850e7ffff           CALL 0x10001060
10002910  83c408               ADD ESP,0x8
10002913  8bf8                 MOV EDI,EAX
10002915  85ff                 TEST EDI,EDI
10002917  742d                 JZ 0x10002946
10002919  56                   PUSH ESI
1000291a  897704               MOV dword ptr [EDI + 0x4],ESI
1000291d  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10002924  8b06                 MOV EAX,dword ptr [ESI]
10002926  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002929  ffd3                 CALL EBX
1000292b  56                   PUSH ESI
1000292c  ffd3                 CALL EBX
1000292e  ff0538f00010         INC dword ptr [0x1000f038]
10002934  85ff                 TEST EDI,EDI
10002936  740e                 JZ 0x10002946
10002938  8d44240c             LEA EAX,[ESP + 0xc]
1000293c  8bcf                 MOV ECX,EDI
1000293e  50                   PUSH EAX
1000293f  e83c000000           CALL 0x10002980
10002944  eb02                 JMP 0x10002948
10002946  33c0                 XOR EAX,EAX
10002948  85c0                 TEST EAX,EAX
1000294a  7411                 JZ 0x1000295d
1000294c  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10002951  7412                 JZ 0x10002965
10002953  50                   PUSH EAX
10002954  8b00                 MOV EAX,dword ptr [EAX]
10002956  ff5008               CALL dword ptr [EAX + 0x8]
10002959  33c0                 XOR EAX,EAX
1000295b  eb08                 JMP 0x10002965
1000295d  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002965  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002969  8901                 MOV dword ptr [ECX],EAX
1000296b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000296f  5f                   POP EDI
10002970  5e                   POP ESI
10002971  5b                   POP EBX
10002972  83c404               ADD ESP,0x4
10002975  c20800               RET 0x8
; undefined 8 bytes at 10002978

; ==== FUNCTION FUN_10002980 entry=10002980 sig=undefined4 * __thiscall FUN_10002980(void * this, undefined4 * param_1)
10002980  64a100000000         MOV EAX,FS:[0x0]
10002986  55                   PUSH EBP
10002987  8bec                 MOV EBP,ESP
10002989  6aff                 PUSH -0x1
1000298b  682d2a0010           PUSH 0x10002a2d
10002990  50                   PUSH EAX
10002991  64892500000000       MOV dword ptr FS:[0x0],ESP
10002998  83ec04               SUB ESP,0x4
1000299b  53                   PUSH EBX
1000299c  56                   PUSH ESI
1000299d  57                   PUSH EDI
1000299e  8d7114               LEA ESI,[ECX + 0x14]
100029a1  894df0               MOV dword ptr [EBP + -0x10],ECX
100029a4  c70130d40010         MOV dword ptr [ECX],0x1000d430
100029aa  8bf9                 MOV EDI,ECX
100029ac  33db                 XOR EBX,EBX
100029ae  8bce                 MOV ECX,ESI
100029b0  e86b090000           CALL 0x10003320
100029b5  895dfc               MOV dword ptr [EBP + -0x4],EBX
100029b8  8d975c010000         LEA EDX,[EDI + 0x15c]
100029be  52                   PUSH EDX
100029bf  c707f0d30010         MOV dword ptr [EDI],0x1000d3f0
100029c5  6870d00010           PUSH 0x1000d070
100029ca  895f0c               MOV dword ptr [EDI + 0xc],EBX
100029cd  895f10               MOV dword ptr [EDI + 0x10],EBX
100029d0  891d541a0110         MOV dword ptr [0x10011a54],EBX
100029d6  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100029d9  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100029dc  51                   PUSH ECX
100029dd  8b01                 MOV EAX,dword ptr [ECX]
100029df  ff10                 CALL dword ptr [EAX]
100029e1  85c0                 TEST EAX,EAX
100029e3  752c                 JNZ 0x10002a11
100029e5  8b875c010000         MOV EAX,dword ptr [EDI + 0x15c]
100029eb  85c0                 TEST EAX,EAX
100029ed  740f                 JZ 0x100029fe
100029ef  50                   PUSH EAX
100029f0  8bce                 MOV ECX,ESI
100029f2  e839090000           CALL 0x10003330
100029f7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100029fa  8901                 MOV dword ptr [ECX],EAX
100029fc  eb13                 JMP 0x10002a11
100029fe  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002a01  c70102000480         MOV dword ptr [ECX],0x80040002
10002a07  c7875c01000000000000 MOV dword ptr [EDI + 0x15c],0x0
10002a11  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10002a18  8bc7                 MOV EAX,EDI
10002a1a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10002a1d  64890d00000000       MOV dword ptr FS:[0x0],ECX
10002a24  5f                   POP EDI
10002a25  5e                   POP ESI
10002a26  5b                   POP EBX
10002a27  8be5                 MOV ESP,EBP
10002a29  5d                   POP EBP
10002a2a  c20400               RET 0x4

; ==== FUNCTION FUN_10002a2d entry=10002a2d sig=undefined __cdecl FUN_10002a2d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10002a2d  b8e8df0010           MOV EAX,0x1000dfe8
10002a32  e9b9150000           JMP 0x10003ff0

; ==== FUNCTION FUN_10002a37 entry=10002a37 sig=undefined __stdcall FUN_10002a37(void)
10002a37  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10002a3a  83c114               ADD ECX,0x14
10002a3d  e90e090000           JMP 0x10003350

; ==== FUNCTION FUN_10002a42 entry=10002a42 sig=undefined FUN_10002a42(void)
10002a42  cc                   INT3

; ==== FUNCTION FUN_10002a43 entry=10002a43 sig=undefined FUN_10002a43(void)
10002a43  cc                   INT3

; ==== FUNCTION FUN_10002a44 entry=10002a44 sig=undefined FUN_10002a44(void)
10002a44  cc                   INT3

; ==== FUNCTION FUN_10002a45 entry=10002a45 sig=undefined FUN_10002a45(void)
10002a45  cc                   INT3

; ==== FUNCTION FUN_10002a46 entry=10002a46 sig=undefined FUN_10002a46(void)
10002a46  cc                   INT3

; ==== FUNCTION FUN_10002a47 entry=10002a47 sig=undefined FUN_10002a47(void)
10002a47  cc                   INT3

; ==== FUNCTION FUN_10002a48 entry=10002a48 sig=undefined FUN_10002a48(void)
10002a48  cc                   INT3

; ==== FUNCTION FUN_10002a49 entry=10002a49 sig=undefined FUN_10002a49(void)
10002a49  cc                   INT3

; ==== FUNCTION FUN_10002a4a entry=10002a4a sig=undefined FUN_10002a4a(void)
10002a4a  cc                   INT3

; ==== FUNCTION FUN_10002a4b entry=10002a4b sig=undefined FUN_10002a4b(void)
10002a4b  cc                   INT3

; ==== FUNCTION FUN_10002a4c entry=10002a4c sig=undefined FUN_10002a4c(void)
10002a4c  cc                   INT3

; ==== FUNCTION FUN_10002a4d entry=10002a4d sig=undefined FUN_10002a4d(void)
10002a4d  cc                   INT3

; ==== FUNCTION FUN_10002a4e entry=10002a4e sig=undefined FUN_10002a4e(void)
10002a4e  cc                   INT3

; ==== FUNCTION FUN_10002a4f entry=10002a4f sig=undefined FUN_10002a4f(void)
10002a4f  cc                   INT3

; ==== FUNCTION FUN_10002a50 entry=10002a50 sig=undefined __fastcall FUN_10002a50(undefined4 * param_1)
10002a50  64a100000000         MOV EAX,FS:[0x0]
10002a56  55                   PUSH EBP
10002a57  8bec                 MOV EBP,ESP
10002a59  6aff                 PUSH -0x1
10002a5b  68d82a0010           PUSH 0x10002ad8
10002a60  c701f0d30010         MOV dword ptr [ECX],0x1000d3f0
10002a66  50                   PUSH EAX
10002a67  64892500000000       MOV dword ptr FS:[0x0],ESP
10002a6e  83ec04               SUB ESP,0x4
10002a71  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10002a78  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10002a7b  894df0               MOV dword ptr [EBP + -0x10],ECX
10002a7e  85c0                 TEST EAX,EAX
10002a80  7406                 JZ 0x10002a88
10002a82  50                   PUSH EAX
10002a83  8b00                 MOV EAX,dword ptr [EAX]
10002a85  ff5008               CALL dword ptr [EAX + 0x8]
10002a88  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10002a8b  8b4010               MOV EAX,dword ptr [EAX + 0x10]
10002a8e  85c0                 TEST EAX,EAX
10002a90  7406                 JZ 0x10002a98
10002a92  50                   PUSH EAX
10002a93  8b00                 MOV EAX,dword ptr [EAX]
10002a95  ff5008               CALL dword ptr [EAX + 0x8]
10002a98  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10002a9b  8b805c010000         MOV EAX,dword ptr [EAX + 0x15c]
10002aa1  85c0                 TEST EAX,EAX
10002aa3  7406                 JZ 0x10002aab
10002aa5  50                   PUSH EAX
10002aa6  8b00                 MOV EAX,dword ptr [EAX]
10002aa8  ff5008               CALL dword ptr [EAX + 0x8]
10002aab  833d541a011000       CMP dword ptr [0x10011a54],0x0
10002ab2  740b                 JZ 0x10002abf
10002ab4  a1541a0110           MOV EAX,[0x10011a54]
10002ab9  50                   PUSH EAX
10002aba  8b00                 MOV EAX,dword ptr [EAX]
10002abc  ff5008               CALL dword ptr [EAX + 0x8]
10002abf  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10002ac6  e817000000           CALL 0x10002ae2
10002acb  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10002ace  8be5                 MOV ESP,EBP
10002ad0  64a300000000         MOV FS:[0x0],EAX
10002ad6  5d                   POP EBP
10002ad7  c3                   RET

; ==== FUNCTION FUN_10002ad8 entry=10002ad8 sig=undefined __cdecl FUN_10002ad8(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10002ad8  b810e00010           MOV EAX,0x1000e010
10002add  e90e150000           JMP 0x10003ff0

; ==== FUNCTION FUN_10002ae2 entry=10002ae2 sig=undefined __stdcall FUN_10002ae2(void)
10002ae2  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10002ae5  83c114               ADD ECX,0x14
10002ae8  e963080000           JMP 0x10003350
; undefined 3 bytes at 10002aed

; ==== FUNCTION FUN_10002af0 entry=10002af0 sig=undefined4 __stdcall FUN_10002af0(void)
10002af0  33c0                 XOR EAX,EAX
10002af2  c20800               RET 0x8
; undefined 11 bytes at 10002af5

; ==== FUNCTION FUN_10002b00 entry=10002b00 sig=int __stdcall FUN_10002b00(int * param_1, undefined4 param_2)
10002b00  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002b04  56                   PUSH ESI
10002b05  33f6                 XOR ESI,ESI
10002b07  50                   PUSH EAX
10002b08  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002b0c  50                   PUSH EAX
10002b0d  8b00                 MOV EAX,dword ptr [EAX]
10002b0f  ff5020               CALL dword ptr [EAX + 0x20]
10002b12  85c0                 TEST EAX,EAX
10002b14  7402                 JZ 0x10002b18
10002b16  8bf0                 MOV ESI,EAX
10002b18  8bc6                 MOV EAX,ESI
10002b1a  5e                   POP ESI
10002b1b  c20800               RET 0x8
; undefined 2 bytes at 10002b1e

; ==== FUNCTION FUN_10002b20 entry=10002b20 sig=int __stdcall FUN_10002b20(int param_1)
10002b20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002b24  83ec04               SUB ESP,0x4
10002b27  56                   PUSH ESI
10002b28  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002b2b  57                   PUSH EDI
10002b2c  33f6                 XOR ESI,ESI
10002b2e  8d542408             LEA EDX,[ESP + 0x8]
10002b32  89742408             MOV dword ptr [ESP + 0x8],ESI
10002b36  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10002b39  52                   PUSH EDX
10002b3a  68a0d20010           PUSH 0x1000d2a0
10002b3f  68e0d10010           PUSH 0x1000d1e0
10002b44  50                   PUSH EAX
10002b45  8b38                 MOV EDI,dword ptr [EAX]
10002b47  ff570c               CALL dword ptr [EDI + 0xc]
10002b4a  85c0                 TEST EAX,EAX
10002b4c  7408                 JZ 0x10002b56
10002b4e  8bf0                 MOV ESI,EAX
10002b50  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002b54  eb15                 JMP 0x10002b6b
10002b56  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002b5a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002b5e  57                   PUSH EDI
10002b5f  50                   PUSH EAX
10002b60  8b00                 MOV EAX,dword ptr [EAX]
10002b62  ff500c               CALL dword ptr [EAX + 0xc]
10002b65  85c0                 TEST EAX,EAX
10002b67  7414                 JZ 0x10002b7d
10002b69  8bf0                 MOV ESI,EAX
10002b6b  8b07                 MOV EAX,dword ptr [EDI]
10002b6d  85c0                 TEST EAX,EAX
10002b6f  7406                 JZ 0x10002b77
10002b71  50                   PUSH EAX
10002b72  8b00                 MOV EAX,dword ptr [EAX]
10002b74  ff5008               CALL dword ptr [EAX + 0x8]
10002b77  c70700000000         MOV dword ptr [EDI],0x0
10002b7d  837c240800           CMP dword ptr [ESP + 0x8],0x0
10002b82  740a                 JZ 0x10002b8e
10002b84  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002b88  50                   PUSH EAX
10002b89  8b38                 MOV EDI,dword ptr [EAX]
10002b8b  ff5708               CALL dword ptr [EDI + 0x8]
10002b8e  8bc6                 MOV EAX,ESI
10002b90  5f                   POP EDI
10002b91  5e                   POP ESI
10002b92  83c404               ADD ESP,0x4
10002b95  c20800               RET 0x8
; undefined 8 bytes at 10002b98

; ==== FUNCTION FUN_10002ba0 entry=10002ba0 sig=undefined4 __stdcall FUN_10002ba0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
10002ba0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002ba4  c70000000000         MOV dword ptr [EAX],0x0
10002baa  b801000480           MOV EAX,0x80040001
10002baf  c20c00               RET 0xc
; undefined 14 bytes at 10002bb2

; ==== FUNCTION FUN_10002bc0 entry=10002bc0 sig=int __stdcall FUN_10002bc0(int param_1)
10002bc0  81ec08010000         SUB ESP,0x108
10002bc6  c705501a011000000000 MOV dword ptr [0x10011a50],0x0
10002bd0  8d4c2400             LEA ECX,[ESP]
10002bd4  56                   PUSH ESI
10002bd5  8bb42410010000       MOV ESI,dword ptr [ESP + 0x110]
10002bdc  57                   PUSH EDI
10002bdd  51                   PUSH ECX
10002bde  6880d20010           PUSH 0x1000d280
10002be3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002be6  68e0d10010           PUSH 0x1000d1e0
10002beb  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10002bee  50                   PUSH EAX
10002bef  8b38                 MOV EDI,dword ptr [EAX]
10002bf1  ff570c               CALL dword ptr [EDI + 0xc]
10002bf4  85c0                 TEST EAX,EAX
10002bf6  7407                 JZ 0x10002bff
10002bf8  8bf8                 MOV EDI,EAX
10002bfa  e98a000000           JMP 0x10002c89
10002bff  8bbc2418010000       MOV EDI,dword ptr [ESP + 0x118]
10002c06  68541a0110           PUSH 0x10011a54
10002c0b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002c0f  57                   PUSH EDI
10002c10  50                   PUSH EAX
10002c11  8b00                 MOV EAX,dword ptr [EAX]
10002c13  ff5028               CALL dword ptr [EAX + 0x28]
10002c16  85c0                 TEST EAX,EAX
10002c18  7404                 JZ 0x10002c1e
10002c1a  8bf8                 MOV EDI,EAX
10002c1c  eb6b                 JMP 0x10002c89
10002c1e  6804010000           PUSH 0x104
10002c23  e8f8170000           CALL 0x10004420
10002c28  83c404               ADD ESP,0x4
10002c2b  a3501a0110           MOV [0x10011a50],EAX
10002c30  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10002c33  8d44240c             LEA EAX,[ESP + 0xc]
10002c37  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002c3b  50                   PUSH EAX
10002c3c  6804010000           PUSH 0x104
10002c41  51                   PUSH ECX
10002c42  52                   PUSH EDX
10002c43  8b02                 MOV EAX,dword ptr [EDX]
10002c45  ff5038               CALL dword ptr [EAX + 0x38]
10002c48  8bf8                 MOV EDI,EAX
10002c4a  85ff                 TEST EDI,EDI
10002c4c  753b                 JNZ 0x10002c89
10002c4e  8d7c240c             LEA EDI,[ESP + 0xc]
10002c52  b9ffffffff           MOV ECX,0xffffffff
10002c57  2bc0                 SUB EAX,EAX
10002c59  f2ae                 SCASB.REPNE ES:EDI
10002c5b  8d44240c             LEA EAX,[ESP + 0xc]
10002c5f  8b15501a0110         MOV EDX,dword ptr [0x10011a50]
10002c65  f7d1                 NOT ECX
10002c67  49                   DEC ECX
10002c68  51                   PUSH ECX
10002c69  50                   PUSH EAX
10002c6a  52                   PUSH EDX
10002c6b  e8b0160000           CALL 0x10004320
10002c70  83c40c               ADD ESP,0xc
10002c73  8b0d541a0110         MOV ECX,dword ptr [0x10011a54]
10002c79  6a01                 PUSH 0x1
10002c7b  8b01                 MOV EAX,dword ptr [ECX]
10002c7d  6a00                 PUSH 0x0
10002c7f  51                   PUSH ECX
10002c80  ff500c               CALL dword ptr [EAX + 0xc]
10002c83  8bf8                 MOV EDI,EAX
10002c85  85ff                 TEST EDI,EDI
10002c87  7469                 JZ 0x10002cf2
10002c89  837c240800           CMP dword ptr [ESP + 0x8],0x0
10002c8e  740a                 JZ 0x10002c9a
10002c90  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002c94  50                   PUSH EAX
10002c95  8b30                 MOV ESI,dword ptr [EAX]
10002c97  ff5608               CALL dword ptr [ESI + 0x8]
10002c9a  833d541a011000       CMP dword ptr [0x10011a54],0x0
10002ca1  7421                 JZ 0x10002cc4
10002ca3  a1541a0110           MOV EAX,[0x10011a54]
10002ca8  50                   PUSH EAX
10002ca9  8b30                 MOV ESI,dword ptr [EAX]
10002cab  ff5610               CALL dword ptr [ESI + 0x10]
10002cae  8b0d541a0110         MOV ECX,dword ptr [0x10011a54]
10002cb4  51                   PUSH ECX
10002cb5  8b01                 MOV EAX,dword ptr [ECX]
10002cb7  ff5008               CALL dword ptr [EAX + 0x8]
10002cba  c705541a011000000000 MOV dword ptr [0x10011a54],0x0
10002cc4  833d501a011000       CMP dword ptr [0x10011a50],0x0
10002ccb  7418                 JZ 0x10002ce5
10002ccd  a1501a0110           MOV EAX,[0x10011a50]
10002cd2  50                   PUSH EAX
10002cd3  e838160000           CALL 0x10004310
10002cd8  c705501a011000000000 MOV dword ptr [0x10011a50],0x0
10002ce2  83c404               ADD ESP,0x4
10002ce5  8bc7                 MOV EAX,EDI
10002ce7  5f                   POP EDI
10002ce8  5e                   POP ESI
10002ce9  81c408010000         ADD ESP,0x108
10002cef  c20c00               RET 0xc
10002cf2  8d4e14               LEA ECX,[ESI + 0x14]
10002cf5  e866060000           CALL 0x10003360
10002cfa  5f                   POP EDI
10002cfb  5e                   POP ESI
10002cfc  81c408010000         ADD ESP,0x108
10002d02  c20c00               RET 0xc
; undefined 11 bytes at 10002d05

; ==== FUNCTION FUN_10002d10 entry=10002d10 sig=undefined4 __stdcall FUN_10002d10(int param_1, int * param_2)
10002d10  56                   PUSH ESI
10002d11  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002d15  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002d18  85c0                 TEST EAX,EAX
10002d1a  7406                 JZ 0x10002d22
10002d1c  50                   PUSH EAX
10002d1d  8b00                 MOV EAX,dword ptr [EAX]
10002d1f  ff5008               CALL dword ptr [EAX + 0x8]
10002d22  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002d26  89460c               MOV dword ptr [ESI + 0xc],EAX
10002d29  85c0                 TEST EAX,EAX
10002d2b  7406                 JZ 0x10002d33
10002d2d  50                   PUSH EAX
10002d2e  8b00                 MOV EAX,dword ptr [EAX]
10002d30  ff5004               CALL dword ptr [EAX + 0x4]
10002d33  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10002d36  85c0                 TEST EAX,EAX
10002d38  7406                 JZ 0x10002d40
10002d3a  50                   PUSH EAX
10002d3b  8b00                 MOV EAX,dword ptr [EAX]
10002d3d  ff5008               CALL dword ptr [EAX + 0x8]
10002d40  c7461000000000       MOV dword ptr [ESI + 0x10],0x0
10002d47  33c0                 XOR EAX,EAX
10002d49  5e                   POP ESI
10002d4a  c20800               RET 0x8
; undefined 3 bytes at 10002d4d

; ==== FUNCTION FUN_10002d50 entry=10002d50 sig=undefined4 __stdcall FUN_10002d50(undefined4 param_1, undefined4 * param_2)
10002d50  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002d54  c70000000000         MOV dword ptr [EAX],0x0
10002d5a  b801000480           MOV EAX,0x80040001
10002d5f  c20800               RET 0x8
; undefined 14 bytes at 10002d62

; ==== FUNCTION FUN_10002d70 entry=10002d70 sig=undefined4 __stdcall FUN_10002d70(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
10002d70  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002d74  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002d78  c60000               MOV byte ptr [EAX],0x0
10002d7b  b801000480           MOV EAX,0x80040001
10002d80  c70100000000         MOV dword ptr [ECX],0x0
10002d86  c21000               RET 0x10
; undefined 7 bytes at 10002d89

; ==== FUNCTION FUN_10002d90 entry=10002d90 sig=undefined4 __stdcall FUN_10002d90(void)
10002d90  b801000480           MOV EAX,0x80040001
10002d95  c20800               RET 0x8
; undefined 8 bytes at 10002d98

; ==== FUNCTION FUN_10002da0 entry=10002da0 sig=undefined4 __stdcall FUN_10002da0(undefined4 param_1, undefined4 * param_2)
10002da0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002da4  c70001000000         MOV dword ptr [EAX],0x1
10002daa  33c0                 XOR EAX,EAX
10002dac  c20800               RET 0x8
; undefined 1 bytes at 10002daf

; ==== FUNCTION FUN_10002db0 entry=10002db0 sig=undefined4 __stdcall FUN_10002db0(undefined4 param_1, int param_2, undefined4 * param_3)
10002db0  56                   PUSH ESI
10002db1  33c0                 XOR EAX,EAX
10002db3  3944240c             CMP dword ptr [ESP + 0xc],EAX
10002db7  7409                 JZ 0x10002dc2
10002db9  b801000480           MOV EAX,0x80040001
10002dbe  5e                   POP ESI
10002dbf  c20c00               RET 0xc
10002dc2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10002dc6  8b0df0d20010         MOV ECX,dword ptr [0x1000d2f0]
10002dcc  baf0d20010           MOV EDX,0x1000d2f0
10002dd1  890e                 MOV dword ptr [ESI],ECX
10002dd3  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002dd6  894e04               MOV dword ptr [ESI + 0x4],ECX
10002dd9  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10002ddc  894e08               MOV dword ptr [ESI + 0x8],ECX
10002ddf  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10002de2  89560c               MOV dword ptr [ESI + 0xc],EDX
10002de5  5e                   POP ESI
10002de6  c20c00               RET 0xc
; undefined 7 bytes at 10002de9

; ==== FUNCTION FUN_10002df0 entry=10002df0 sig=int __stdcall FUN_10002df0(void * param_1, int * param_2, int * param_3)
10002df0  81ec68080000         SUB ESP,0x868
10002df6  53                   PUSH EBX
10002df7  56                   PUSH ESI
10002df8  57                   PUSH EDI
10002df9  33f6                 XOR ESI,ESI
10002dfb  8b842480080000       MOV EAX,dword ptr [ESP + 0x880]
10002e02  55                   PUSH EBP
10002e03  89742414             MOV dword ptr [ESP + 0x14],ESI
10002e07  68f0d20010           PUSH 0x1000d2f0
10002e0c  89742420             MOV dword ptr [ESP + 0x20],ESI
10002e10  50                   PUSH EAX
10002e11  89742430             MOV dword ptr [ESP + 0x30],ESI
10002e15  e806e2ffff           CALL 0x10001020
10002e1a  85c0                 TEST EAX,EAX
10002e1c  7511                 JNZ 0x10002e2f
10002e1e  be01000480           MOV ESI,0x80040001
10002e23  8bbc2480080000       MOV EDI,dword ptr [ESP + 0x880]
10002e2a  e9be010000           JMP 0x10002fed
10002e2f  833d541a011000       CMP dword ptr [0x10011a54],0x0
10002e36  7523                 JNZ 0x10002e5b
10002e38  8b8c247c080000       MOV ECX,dword ptr [ESP + 0x87c]
10002e3f  68541a0110           PUSH 0x10011a54
10002e44  e8a7020000           CALL 0x100030f0
10002e49  85c0                 TEST EAX,EAX
10002e4b  740e                 JZ 0x10002e5b
10002e4d  8bf0                 MOV ESI,EAX
10002e4f  8bbc2480080000       MOV EDI,dword ptr [ESP + 0x880]
10002e56  e992010000           JMP 0x10002fed
10002e5b  8b9c247c080000       MOV EBX,dword ptr [ESP + 0x87c]
10002e62  8b0d30f00010         MOV ECX,dword ptr [0x1000f030]
10002e68  83c314               ADD EBX,0x14
10002e6b  51                   PUSH ECX
10002e6c  8d442434             LEA EAX,[ESP + 0x34]
10002e70  8d542416             LEA EDX,[ESP + 0x16]
10002e74  8d4c2454             LEA ECX,[ESP + 0x54]
10002e78  50                   PUSH EAX
10002e79  52                   PUSH EDX
10002e7a  51                   PUSH ECX
10002e7b  8bcb                 MOV ECX,EBX
10002e7d  e8ee040000           CALL 0x10003370
10002e82  85c0                 TEST EAX,EAX
10002e84  740e                 JZ 0x10002e94
10002e86  8bf0                 MOV ESI,EAX
10002e88  8bbc2480080000       MOV EDI,dword ptr [ESP + 0x880]
10002e8f  e959010000           JMP 0x10002fed
10002e94  8b84247c080000       MOV EAX,dword ptr [ESP + 0x87c]
10002e9b  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002e9e  8d442424             LEA EAX,[ESP + 0x24]
10002ea2  50                   PUSH EAX
10002ea3  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10002ea6  8b1534f00010         MOV EDX,dword ptr [0x1000f034]
10002eac  8b29                 MOV EBP,dword ptr [ECX]
10002eae  52                   PUSH EDX
10002eaf  51                   PUSH ECX
10002eb0  ff5514               CALL dword ptr [EBP + 0x14]
10002eb3  8d4c2450             LEA ECX,[ESP + 0x50]
10002eb7  51                   PUSH ECX
10002eb8  8bcb                 MOV ECX,EBX
10002eba  e891060000           CALL 0x10003550
10002ebf  85c0                 TEST EAX,EAX
10002ec1  740e                 JZ 0x10002ed1
10002ec3  8bf0                 MOV ESI,EAX
10002ec5  8bbc2480080000       MOV EDI,dword ptr [ESP + 0x880]
10002ecc  e91c010000           JMP 0x10002fed
10002ed1  8b84247c080000       MOV EAX,dword ptr [ESP + 0x87c]
10002ed8  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10002edb  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10002edf  50                   PUSH EAX
10002ee0  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10002ee3  8b1534f00010         MOV EDX,dword ptr [0x1000f034]
10002ee9  8b29                 MOV EBP,dword ptr [ECX]
10002eeb  52                   PUSH EDX
10002eec  51                   PUSH ECX
10002eed  ff5518               CALL dword ptr [EBP + 0x18]
10002ef0  8bbc2480080000       MOV EDI,dword ptr [ESP + 0x880]
10002ef7  8d442428             LEA EAX,[ESP + 0x28]
10002efb  8d4c2450             LEA ECX,[ESP + 0x50]
10002eff  50                   PUSH EAX
10002f00  8d542434             LEA EDX,[ESP + 0x34]
10002f04  6a01                 PUSH 0x1
10002f06  0fbf44241a           MOVSX EAX,word ptr [ESP + 0x1a]
10002f0b  6a00                 PUSH 0x0
10002f0d  8b2f                 MOV EBP,dword ptr [EDI]
10002f0f  51                   PUSH ECX
10002f10  6a01                 PUSH 0x1
10002f12  52                   PUSH EDX
10002f13  50                   PUSH EAX
10002f14  57                   PUSH EDI
10002f15  ff5514               CALL dword ptr [EBP + 0x14]
10002f18  85c0                 TEST EAX,EAX
10002f1a  0f85cb000000         JNZ 0x10002feb
10002f20  8d442450             LEA EAX,[ESP + 0x50]
10002f24  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10002f28  50                   PUSH EAX
10002f29  51                   PUSH ECX
10002f2a  8bcb                 MOV ECX,EBX
10002f2c  e8ff040000           CALL 0x10003430
10002f31  8d4c2450             LEA ECX,[ESP + 0x50]
10002f35  8b2f                 MOV EBP,dword ptr [EDI]
10002f37  51                   PUSH ECX
10002f38  57                   PUSH EDI
10002f39  ff5518               CALL dword ptr [EBP + 0x18]
10002f3c  85c0                 TEST EAX,EAX
10002f3e  0f85a7000000         JNZ 0x10002feb
10002f44  8d44242c             LEA EAX,[ESP + 0x2c]
10002f48  8d4c241c             LEA ECX,[ESP + 0x1c]
10002f4c  8d542414             LEA EDX,[ESP + 0x14]
10002f50  50                   PUSH EAX
10002f51  51                   PUSH ECX
10002f52  52                   PUSH EDX
10002f53  8bcb                 MOV ECX,EBX
10002f55  e806060000           CALL 0x10003560
10002f5a  85c0                 TEST EAX,EAX
10002f5c  0f8589000000         JNZ 0x10002feb
10002f62  8b442460             MOV EAX,dword ptr [ESP + 0x60]
10002f66  99                   CDQ
10002f67  33c2                 XOR EAX,EDX
10002f69  2bc2                 SUB EAX,EDX
10002f6b  83e003               AND EAX,0x3
10002f6e  33c2                 XOR EAX,EDX
10002f70  2bc2                 SUB EAX,EDX
10002f72  740f                 JZ 0x10002f83
10002f74  8b4c2460             MOV ECX,dword ptr [ESP + 0x60]
10002f78  2bc8                 SUB ECX,EAX
10002f7a  83c104               ADD ECX,0x4
10002f7d  894c2420             MOV dword ptr [ESP + 0x20],ECX
10002f81  eb08                 JMP 0x10002f8b
10002f83  8b442460             MOV EAX,dword ptr [ESP + 0x60]
10002f87  89442420             MOV dword ptr [ESP + 0x20],EAX
10002f8b  8b84247c080000       MOV EAX,dword ptr [ESP + 0x87c]
10002f92  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002f96  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
10002f9b  8b805c010000         MOV EAX,dword ptr [EAX + 0x15c]
10002fa1  51                   PUSH ECX
10002fa2  50                   PUSH EAX
10002fa3  8b18                 MOV EBX,dword ptr [EAX]
10002fa5  7466                 JZ 0x1000300d
10002fa7  6633ed               XOR BP,BP
10002faa  ff5320               CALL dword ptr [EBX + 0x20]
10002fad  837c245000           CMP dword ptr [ESP + 0x50],0x0
10002fb2  8bd8                 MOV EBX,EAX
10002fb4  7e2b                 JLE 0x10002fe1
10002fb6  8b07                 MOV EAX,dword ptr [EDI]
10002fb8  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
10002fbb  894c2418             MOV dword ptr [ESP + 0x18],ECX
10002fbf  0fbfcd               MOVSX ECX,BP
10002fc2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002fc6  50                   PUSH EAX
10002fc7  53                   PUSH EBX
10002fc8  51                   PUSH ECX
10002fc9  57                   PUSH EDI
10002fca  ff542428             CALL dword ptr [ESP + 0x28]
10002fce  85c0                 TEST EAX,EAX
10002fd0  7519                 JNZ 0x10002feb
10002fd2  6645                 INC BP
10002fd4  035c2420             ADD EBX,dword ptr [ESP + 0x20]
10002fd8  0fbfc5               MOVSX EAX,BP
10002fdb  3b442450             CMP EAX,dword ptr [ESP + 0x50]
10002fdf  7cde                 JL 0x10002fbf
10002fe1  57                   PUSH EDI
10002fe2  8b07                 MOV EAX,dword ptr [EDI]
10002fe4  ff5020               CALL dword ptr [EAX + 0x20]
10002fe7  85c0                 TEST EAX,EAX
10002fe9  7457                 JZ 0x10003042
10002feb  8bf0                 MOV ESI,EAX
10002fed  81fe54000480         CMP ESI,0x80040054
10002ff3  754d                 JNZ 0x10003042
10002ff5  8b07                 MOV EAX,dword ptr [EDI]
10002ff7  8b5820               MOV EBX,dword ptr [EAX + 0x20]
10002ffa  57                   PUSH EDI
10002ffb  ffd3                 CALL EBX
10002ffd  8bf0                 MOV ESI,EAX
10002fff  85f6                 TEST ESI,ESI
10003001  743d                 JZ 0x10003040
10003003  81fe54000480         CMP ESI,0x80040054
10003009  74ef                 JZ 0x10002ffa
1000300b  eb35                 JMP 0x10003042
1000300d  ff5320               CALL dword ptr [EBX + 0x20]
10003010  8bd8                 MOV EBX,EAX
10003012  8b6c2450             MOV EBP,dword ptr [ESP + 0x50]
10003016  664d                 DEC BP
10003018  78c7                 JS 0x10002fe1
1000301a  8b07                 MOV EAX,dword ptr [EDI]
1000301c  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
1000301f  894c2418             MOV dword ptr [ESP + 0x18],ECX
10003023  0fbfcd               MOVSX ECX,BP
10003026  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000302a  50                   PUSH EAX
1000302b  53                   PUSH EBX
1000302c  51                   PUSH ECX
1000302d  57                   PUSH EDI
1000302e  ff542428             CALL dword ptr [ESP + 0x28]
10003032  85c0                 TEST EAX,EAX
10003034  75b5                 JNZ 0x10002feb
10003036  035c2420             ADD EBX,dword ptr [ESP + 0x20]
1000303a  664d                 DEC BP
1000303c  79e5                 JNS 0x10003023
1000303e  eba1                 JMP 0x10002fe1
10003040  33f6                 XOR ESI,ESI
10003042  8b84247c080000       MOV EAX,dword ptr [ESP + 0x87c]
10003049  8b805c010000         MOV EAX,dword ptr [EAX + 0x15c]
1000304f  85c0                 TEST EAX,EAX
10003051  7436                 JZ 0x10003089
10003053  837c241400           CMP dword ptr [ESP + 0x14],0x0
10003058  740b                 JZ 0x10003065
1000305a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000305e  51                   PUSH ECX
1000305f  50                   PUSH EAX
10003060  8b00                 MOV EAX,dword ptr [EAX]
10003062  ff5014               CALL dword ptr [EAX + 0x14]
10003065  8b84247c080000       MOV EAX,dword ptr [ESP + 0x87c]
1000306c  8b805c010000         MOV EAX,dword ptr [EAX + 0x15c]
10003072  50                   PUSH EAX
10003073  8b18                 MOV EBX,dword ptr [EAX]
10003075  ff5308               CALL dword ptr [EBX + 0x8]
10003078  8b8c247c080000       MOV ECX,dword ptr [ESP + 0x87c]
1000307f  c7815c01000000000000 MOV dword ptr [ECX + 0x15c],0x0
10003089  833d541a011000       CMP dword ptr [0x10011a54],0x0
10003090  7421                 JZ 0x100030b3
10003092  a1541a0110           MOV EAX,[0x10011a54]
10003097  50                   PUSH EAX
10003098  8b18                 MOV EBX,dword ptr [EAX]
1000309a  ff5310               CALL dword ptr [EBX + 0x10]
1000309d  8b0d541a0110         MOV ECX,dword ptr [0x10011a54]
100030a3  51                   PUSH ECX
100030a4  8b01                 MOV EAX,dword ptr [ECX]
100030a6  ff5008               CALL dword ptr [EAX + 0x8]
100030a9  c705541a011000000000 MOV dword ptr [0x10011a54],0x0
100030b3  833d501a011000       CMP dword ptr [0x10011a50],0x0
100030ba  7418                 JZ 0x100030d4
100030bc  a1501a0110           MOV EAX,[0x10011a50]
100030c1  50                   PUSH EAX
100030c2  e849120000           CALL 0x10004310
100030c7  c705501a011000000000 MOV dword ptr [0x10011a50],0x0
100030d1  83c404               ADD ESP,0x4
100030d4  8bc6                 MOV EAX,ESI
100030d6  5d                   POP EBP
100030d7  5f                   POP EDI
100030d8  5e                   POP ESI
100030d9  5b                   POP EBX
100030da  81c468080000         ADD ESP,0x868
100030e0  c20c00               RET 0xc
; undefined 13 bytes at 100030e3

; ==== FUNCTION FUN_100030f0 entry=100030f0 sig=int __thiscall FUN_100030f0(void * this, int * param_1)
100030f0  81ec2c010000         SUB ESP,0x12c
100030f6  53                   PUSH EBX
100030f7  56                   PUSH ESI
100030f8  57                   PUSH EDI
100030f9  33f6                 XOR ESI,ESI
100030fb  39710c               CMP dword ptr [ECX + 0xc],ESI
100030fe  8bf9                 MOV EDI,ECX
10003100  8974240c             MOV dword ptr [ESP + 0xc],ESI
10003104  89742410             MOV dword ptr [ESP + 0x10],ESI
10003108  750a                 JNZ 0x10003114
1000310a  be02000480           MOV ESI,0x80040002
1000310f  e9c0010000           JMP 0x100032d4
10003114  8d5f10               LEA EBX,[EDI + 0x10]
10003117  833b00               CMP dword ptr [EBX],0x0
1000311a  0f85e2000000         JNZ 0x10003202
10003120  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10003123  8d4c240c             LEA ECX,[ESP + 0xc]
10003127  51                   PUSH ECX
10003128  6880d20010           PUSH 0x1000d280
1000312d  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10003130  68e0d10010           PUSH 0x1000d1e0
10003135  50                   PUSH EAX
10003136  8b00                 MOV EAX,dword ptr [EAX]
10003138  ff500c               CALL dword ptr [EAX + 0xc]
1000313b  85c0                 TEST EAX,EAX
1000313d  7407                 JZ 0x10003146
1000313f  8bf0                 MOV ESI,EAX
10003141  e98e010000           JMP 0x100032d4
10003146  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10003149  8d4c2410             LEA ECX,[ESP + 0x10]
1000314d  51                   PUSH ECX
1000314e  6840d20010           PUSH 0x1000d240
10003153  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10003156  68e0d10010           PUSH 0x1000d1e0
1000315b  50                   PUSH EAX
1000315c  8b00                 MOV EAX,dword ptr [EAX]
1000315e  ff500c               CALL dword ptr [EAX + 0xc]
10003161  85c0                 TEST EAX,EAX
10003163  7407                 JZ 0x1000316c
10003165  8bf0                 MOV ESI,EAX
10003167  e968010000           JMP 0x100032d4
1000316c  33c0                 XOR EAX,EAX
1000316e  8b0d30f00010         MOV ECX,dword ptr [0x1000f030]
10003174  6689442414           MOV word ptr [ESP + 0x14],AX
10003179  89442418             MOV dword ptr [ESP + 0x18],EAX
1000317d  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
10003185  c7442420ffffffff     MOV dword ptr [ESP + 0x20],0xffffffff
1000318d  c7442424ffffff7f     MOV dword ptr [ESP + 0x24],0x7fffffff
10003195  49                   DEC ECX
10003196  83f907               CMP ECX,0x7
10003199  7729                 JA 0x100031c4
1000319b  8a8118330010         MOV AL,byte ptr [ECX + 0x10003318]
switchD_100031a1::switchD:
100031a1  ff248504330010       JMP dword ptr [EAX*0x4 + 0x10003304]
switchD_100031a1::caseD_1:
100031a8  b8fcf00010           MOV EAX,0x1000f0fc
100031ad  eb19                 JMP 0x100031c8
switchD_100031a1::caseD_2:
100031af  b878f00010           MOV EAX,0x1000f078
100031b4  eb12                 JMP 0x100031c8
switchD_100031a1::caseD_4:
100031b6  b858f00010           MOV EAX,0x1000f058
100031bb  eb0b                 JMP 0x100031c8
switchD_100031a1::caseD_8:
100031bd  b898f00010           MOV EAX,0x1000f098
100031c2  eb04                 JMP 0x100031c8
switchD_100031a1::caseD_3:
100031c4  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100031c8  8d4c2414             LEA ECX,[ESP + 0x14]
100031cc  51                   PUSH ECX
100031cd  50                   PUSH EAX
100031ce  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100031d2  50                   PUSH EAX
100031d3  8b00                 MOV EAX,dword ptr [EAX]
100031d5  ff500c               CALL dword ptr [EAX + 0xc]
100031d8  85c0                 TEST EAX,EAX
100031da  7407                 JZ 0x100031e3
100031dc  8bf0                 MOV ESI,EAX
100031de  e9f1000000           JMP 0x100032d4
100031e3  8d442414             LEA EAX,[ESP + 0x14]
100031e7  53                   PUSH EBX
100031e8  50                   PUSH EAX
100031e9  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
100031ec  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100031f0  51                   PUSH ECX
100031f1  52                   PUSH EDX
100031f2  8b02                 MOV EAX,dword ptr [EDX]
100031f4  ff5024               CALL dword ptr [EAX + 0x24]
100031f7  85c0                 TEST EAX,EAX
100031f9  7407                 JZ 0x10003202
100031fb  8bf0                 MOV ESI,EAX
100031fd  e9d2000000           JMP 0x100032d4
10003202  8b03                 MOV EAX,dword ptr [EBX]
10003204  6a01                 PUSH 0x1
10003206  6a00                 PUSH 0x0
10003208  50                   PUSH EAX
10003209  8b00                 MOV EAX,dword ptr [EAX]
1000320b  ff500c               CALL dword ptr [EAX + 0xc]
1000320e  85c0                 TEST EAX,EAX
10003210  7407                 JZ 0x10003219
10003212  8bf0                 MOV ESI,EAX
10003214  e9bb000000           JMP 0x100032d4
10003219  8b0b                 MOV ECX,dword ptr [EBX]
1000321b  8b84243c010000       MOV EAX,dword ptr [ESP + 0x13c]
10003222  8908                 MOV dword ptr [EAX],ECX
10003224  8b03                 MOV EAX,dword ptr [EBX]
10003226  50                   PUSH EAX
10003227  8b18                 MOV EBX,dword ptr [EAX]
10003229  ff5304               CALL dword ptr [EBX + 0x4]
1000322c  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
1000322f  8d442428             LEA EAX,[ESP + 0x28]
10003233  8d542414             LEA EDX,[ESP + 0x14]
10003237  50                   PUSH EAX
10003238  52                   PUSH EDX
10003239  8b19                 MOV EBX,dword ptr [ECX]
1000323b  51                   PUSH ECX
1000323c  ff530c               CALL dword ptr [EBX + 0xc]
1000323f  85c0                 TEST EAX,EAX
10003241  7407                 JZ 0x1000324a
10003243  8bf0                 MOV ESI,EAX
10003245  e98a000000           JMP 0x100032d4
1000324a  837c242802           CMP dword ptr [ESP + 0x28],0x2
1000324f  7411                 JZ 0x10003262
10003251  c705501a011000000000 MOV dword ptr [0x10011a50],0x0
1000325b  be53000480           MOV ESI,0x80040053
10003260  eb72                 JMP 0x100032d4
10003262  6804010000           PUSH 0x104
10003267  e8b4110000           CALL 0x10004420
1000326c  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10003270  83c404               ADD ESP,0x4
10003273  a3501a0110           MOV [0x10011a50],EAX
10003278  8d442434             LEA EAX,[ESP + 0x34]
1000327c  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003280  50                   PUSH EAX
10003281  6804010000           PUSH 0x104
10003286  51                   PUSH ECX
10003287  52                   PUSH EDX
10003288  8b02                 MOV EAX,dword ptr [EDX]
1000328a  ff5038               CALL dword ptr [EAX + 0x38]
1000328d  85c0                 TEST EAX,EAX
1000328f  7404                 JZ 0x10003295
10003291  8bf0                 MOV ESI,EAX
10003293  eb3f                 JMP 0x100032d4
10003295  8d7c2434             LEA EDI,[ESP + 0x34]
10003299  b9ffffffff           MOV ECX,0xffffffff
1000329e  2bc0                 SUB EAX,EAX
100032a0  f2ae                 SCASB.REPNE ES:EDI
100032a2  8d442434             LEA EAX,[ESP + 0x34]
100032a6  8b15501a0110         MOV EDX,dword ptr [0x10011a50]
100032ac  f7d1                 NOT ECX
100032ae  49                   DEC ECX
100032af  51                   PUSH ECX
100032b0  50                   PUSH EAX
100032b1  52                   PUSH EDX
100032b2  e869100000           CALL 0x10004320
100032b7  8d7c2440             LEA EDI,[ESP + 0x40]
100032bb  83c40c               ADD ESP,0xc
100032be  b9ffffffff           MOV ECX,0xffffffff
100032c3  2bc0                 SUB EAX,EAX
100032c5  f2ae                 SCASB.REPNE ES:EDI
100032c7  8b15501a0110         MOV EDX,dword ptr [0x10011a50]
100032cd  f7d1                 NOT ECX
100032cf  c6440aff00           MOV byte ptr [EDX + ECX*0x1 + -0x1],0x0
100032d4  837c241000           CMP dword ptr [ESP + 0x10],0x0
100032d9  740a                 JZ 0x100032e5
100032db  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100032df  50                   PUSH EAX
100032e0  8b18                 MOV EBX,dword ptr [EAX]
100032e2  ff5308               CALL dword ptr [EBX + 0x8]
100032e5  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100032ea  740a                 JZ 0x100032f6
100032ec  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100032f0  50                   PUSH EAX
100032f1  8b18                 MOV EBX,dword ptr [EAX]
100032f3  ff5308               CALL dword ptr [EBX + 0x8]
100032f6  8bc6                 MOV EAX,ESI
100032f8  5f                   POP EDI
100032f9  5e                   POP ESI
100032fa  5b                   POP EBX
100032fb  81c42c010000         ADD ESP,0x12c
10003301  c20400               RET 0x4
switchD_100031a1::switchdataD_10003304:
10003304  addr 100031a8
10003308  addr 100031af
1000330c  addr 100031b6
10003310  addr 100031bd
10003314  addr 100031c4
switchD_100031a1::switchdataD_10003318:
10003318  db 0h
10003319  db 1h
1000331a  db 4h
1000331b  db 2h
1000331c  db 4h
1000331d  db 4h
1000331e  db 4h
1000331f  db 3h

; ==== FUNCTION FUN_10003320 entry=10003320 sig=undefined4 * __fastcall FUN_10003320(undefined4 * param_1)
10003320  33c0                 XOR EAX,EAX
10003322  8901                 MOV dword ptr [ECX],EAX
10003324  89410c               MOV dword ptr [ECX + 0xc],EAX
10003327  894110               MOV dword ptr [ECX + 0x10],EAX
1000332a  8bc1                 MOV EAX,ECX
1000332c  c3                   RET
; undefined 3 bytes at 1000332d

; ==== FUNCTION FUN_10003330 entry=10003330 sig=undefined4 __thiscall FUN_10003330(void * this, int * param_1)
10003330  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003334  50                   PUSH EAX
10003335  8901                 MOV dword ptr [ECX],EAX
10003337  8b00                 MOV EAX,dword ptr [EAX]
10003339  ff5004               CALL dword ptr [EAX + 0x4]
1000333c  33c0                 XOR EAX,EAX
1000333e  c20400               RET 0x4
; undefined 15 bytes at 10003341

; ==== FUNCTION FUN_10003350 entry=10003350 sig=undefined __fastcall FUN_10003350(int * param_1)
10003350  8b01                 MOV EAX,dword ptr [ECX]
10003352  85c0                 TEST EAX,EAX
10003354  7406                 JZ 0x1000335c
10003356  50                   PUSH EAX
10003357  8b00                 MOV EAX,dword ptr [EAX]
10003359  ff5008               CALL dword ptr [EAX + 0x8]
1000335c  c3                   RET
; undefined 3 bytes at 1000335d

; ==== FUNCTION FUN_10003360 entry=10003360 sig=undefined4 __stdcall FUN_10003360(void)
10003360  b8c2120400           MOV EAX,0x412c2
10003365  c3                   RET
; undefined 10 bytes at 10003366

; ==== FUNCTION FUN_10003370 entry=10003370 sig=undefined4 __thiscall FUN_10003370(void * this, int param_1, undefined2 * param_2, undefined4 * param_3, undefined4 param_4)
10003370  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003374  53                   PUSH EBX
10003375  894110               MOV dword ptr [ECX + 0x10],EAX
10003378  56                   PUSH ESI
10003379  57                   PUSH EDI
1000337a  8bd9                 MOV EBX,ECX
1000337c  55                   PUSH EBP
1000337d  33c0                 XOR EAX,EAX
1000337f  8d6b30               LEA EBP,[EBX + 0x30]
10003382  b945000000           MOV ECX,0x45
10003387  8bfd                 MOV EDI,EBP
10003389  f3ab                 STOSD.REP ES:EDI
1000338b  894338               MOV dword ptr [EBX + 0x38],EAX
1000338e  3905501a0110         CMP dword ptr [0x10011a50],EAX
10003394  7426                 JZ 0x100033bc
10003396  8b3d501a0110         MOV EDI,dword ptr [0x10011a50]
1000339c  b9ffffffff           MOV ECX,0xffffffff
100033a1  2bc0                 SUB EAX,EAX
100033a3  f2ae                 SCASB.REPNE ES:EDI
100033a5  f7d1                 NOT ECX
100033a7  2bf9                 SUB EDI,ECX
100033a9  8bc1                 MOV EAX,ECX
100033ab  c1e902               SHR ECX,0x2
100033ae  8bf7                 MOV ESI,EDI
100033b0  8d7b3c               LEA EDI,[EBX + 0x3c]
100033b3  f3a5                 MOVSD.REP ES:EDI,ESI
100033b5  8bc8                 MOV ECX,EAX
100033b7  83e103               AND ECX,0x3
100033ba  f3a4                 MOVSB.REP ES:EDI,ESI
100033bc  8b4310               MOV EAX,dword ptr [EBX + 0x10]
100033bf  8bcb                 MOV ECX,EBX
100033c1  50                   PUSH EAX
100033c2  e839040000           CALL 0x10003800
100033c7  898344010000         MOV dword ptr [EBX + 0x144],EAX
100033cd  85c0                 TEST EAX,EAX
100033cf  7d0c                 JGE 0x100033dd
100033d1  b8c3120480           MOV EAX,0x800412c3
100033d6  5d                   POP EBP
100033d7  5f                   POP EDI
100033d8  5e                   POP ESI
100033d9  5b                   POP EBX
100033da  c21000               RET 0x10
100033dd  8d4b18               LEA ECX,[EBX + 0x18]
100033e0  51                   PUSH ECX
100033e1  55                   PUSH EBP
100033e2  50                   PUSH EAX
100033e3  8bcb                 MOV ECX,EBX
100033e5  e896050000           CALL 0x10003980
100033ea  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100033ee  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100033f2  66c741180100         MOV word ptr [ECX + 0x18],0x1
100033f8  c7411402000000       MOV dword ptr [ECX + 0x14],0x2
100033ff  66c7411a0800         MOV word ptr [ECX + 0x1a],0x8
10003405  66c7411cffff         MOV word ptr [ECX + 0x1c],0xffff
1000340b  66c7020200           MOV word ptr [EDX],0x2
10003410  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003414  5d                   POP EBP
10003415  5f                   POP EDI
10003416  5e                   POP ESI
10003417  c70102000000         MOV dword ptr [ECX],0x2
1000341d  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
10003424  5b                   POP EBX
10003425  c21000               RET 0x10
; undefined 8 bytes at 10003428

; ==== FUNCTION FUN_10003430 entry=10003430 sig=undefined __thiscall FUN_10003430(void * this, int param_1, int param_2)
10003430  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003434  83ec08               SUB ESP,0x8
10003437  85c0                 TEST EAX,EAX
10003439  53                   PUSH EBX
1000343a  56                   PUSH ESI
1000343b  57                   PUSH EDI
1000343c  8bf1                 MOV ESI,ECX
1000343e  7529                 JNZ 0x10003469
10003440  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10003444  66c747180300         MOV word ptr [EDI + 0x18],0x3
1000344a  894714               MOV dword ptr [EDI + 0x14],EAX
1000344d  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10003450  66c7471cffff         MOV word ptr [EDI + 0x1c],0xffff
10003456  8d0c40               LEA ECX,[EAX + EAX*0x2]
10003459  894f10               MOV dword ptr [EDI + 0x10],ECX
1000345c  5f                   POP EDI
1000345d  834e0c01             OR dword ptr [ESI + 0xc],0x1
10003461  5e                   POP ESI
10003462  5b                   POP EBX
10003463  83c408               ADD ESP,0x8
10003466  c20800               RET 0x8
10003469  8b06                 MOV EAX,dword ptr [ESI]
1000346b  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
1000346e  8b18                 MOV EBX,dword ptr [EAX]
10003470  51                   PUSH ECX
10003471  50                   PUSH EAX
10003472  ff5320               CALL dword ptr [EBX + 0x20]
10003475  8d580e               LEA EBX,[EAX + 0xe]
10003478  66837b0e08           CMP word ptr [EBX + 0xe],0x8
1000347d  0f87ac000000         JA 0x1000352f
10003483  837b0800             CMP dword ptr [EBX + 0x8],0x0
10003487  7d04                 JGE 0x1000348d
10003489  834e0c08             OR dword ptr [ESI + 0xc],0x8
1000348d  668b4b0e             MOV CX,word ptr [EBX + 0xe]
10003491  b802000000           MOV EAX,0x2
10003496  0fb7d1               MOVZX EDX,CX
10003499  bf01000000           MOV EDI,0x1
1000349e  f6c201               TEST DL,0x1
100034a1  7403                 JZ 0x100034a6
100034a3  0faff8               IMUL EDI,EAX
100034a6  c1fa01               SAR EDX,0x1
100034a9  85d2                 TEST EDX,EDX
100034ab  7405                 JZ 0x100034b2
100034ad  0fafc0               IMUL EAX,EAX
100034b0  ebec                 JMP 0x1000349e
100034b2  897c240c             MOV dword ptr [ESP + 0xc],EDI
100034b6  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100034ba  db44240c             FILD dword ptr [ESP + 0xc]
100034be  dd5c240c             FSTP double ptr [ESP + 0xc]
100034c2  dd44240c             FLD double ptr [ESP + 0xc]
100034c6  e8650f0000           CALL 0x10004430
100034cb  33c9                 XOR ECX,ECX
100034cd  894720               MOV dword ptr [EDI + 0x20],EAX
100034d0  894724               MOV dword ptr [EDI + 0x24],EAX
100034d3  85c0                 TEST EAX,EAX
100034d5  7e3e                 JLE 0x10003515
100034d7  83c32a               ADD EBX,0x2a
100034da  8d5728               LEA EDX,[EDI + 0x28]
100034dd  66c7020000           MOV word ptr [EDX],0x0
100034e2  83c304               ADD EBX,0x4
100034e5  83c208               ADD EDX,0x8
100034e8  41                   INC ECX
100034e9  660fb643fc           MOVZX AX,byte ptr [EBX + -0x4]
100034ee  66c1e008             SHL AX,0x8
100034f2  668942fa             MOV word ptr [EDX + -0x6],AX
100034f6  660fb643fb           MOVZX AX,byte ptr [EBX + -0x5]
100034fb  66c1e008             SHL AX,0x8
100034ff  668942fc             MOV word ptr [EDX + -0x4],AX
10003503  660fb643fa           MOVZX AX,byte ptr [EBX + -0x6]
10003508  66c1e008             SHL AX,0x8
1000350c  668942fe             MOV word ptr [EDX + -0x2],AX
10003510  394f20               CMP dword ptr [EDI + 0x20],ECX
10003513  7fc8                 JG 0x100034dd
10003515  b8ffff0000           MOV EAX,0xffff
1000351a  66898722080000       MOV word ptr [EDI + 0x822],AX
10003521  66898724080000       MOV word ptr [EDI + 0x824],AX
10003528  66898726080000       MOV word ptr [EDI + 0x826],AX
1000352f  8b0e                 MOV ECX,dword ptr [ESI]
10003531  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10003534  8b19                 MOV EBX,dword ptr [ECX]
10003536  50                   PUSH EAX
10003537  51                   PUSH ECX
10003538  ff5324               CALL dword ptr [EBX + 0x24]
1000353b  5f                   POP EDI
1000353c  5e                   POP ESI
1000353d  5b                   POP EBX
1000353e  83c408               ADD ESP,0x8
10003541  c20800               RET 0x8
; undefined 12 bytes at 10003544

; ==== FUNCTION FUN_10003550 entry=10003550 sig=undefined __fastcall FUN_10003550(undefined4 * param_1)
10003550  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003554  50                   PUSH EAX
10003555  e8e6080000           CALL 0x10003e40
1000355a  c20400               RET 0x4
; undefined 3 bytes at 1000355d

; ==== FUNCTION FUN_10003560 entry=10003560 sig=undefined4 __fastcall FUN_10003560(int * param_1)
10003560  83ec10               SUB ESP,0x10
10003563  53                   PUSH EBX
10003564  56                   PUSH ESI
10003565  57                   PUSH EDI
10003566  55                   PUSH EBP
10003567  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000356a  8be9                 MOV EBP,ECX
1000356c  8bc6                 MOV EAX,ESI
1000356e  99                   CDQ
1000356f  33c2                 XOR EAX,EDX
10003571  2bc2                 SUB EAX,EDX
10003573  83e003               AND EAX,0x3
10003576  33c2                 XOR EAX,EDX
10003578  2bc2                 SUB EAX,EDX
1000357a  7405                 JZ 0x10003581
1000357c  2bf0                 SUB ESI,EAX
1000357e  83c604               ADD ESI,0x4
10003581  8b4500               MOV EAX,dword ptr [EBP]
10003584  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10003587  0fafce               IMUL ECX,ESI
1000358a  51                   PUSH ECX
1000358b  50                   PUSH EAX
1000358c  8b00                 MOV EAX,dword ptr [EAX]
1000358e  ff500c               CALL dword ptr [EAX + 0xc]
10003591  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10003595  8901                 MOV dword ptr [ECX],EAX
10003597  8b4500               MOV EAX,dword ptr [EBP]
1000359a  8b11                 MOV EDX,dword ptr [ECX]
1000359c  52                   PUSH EDX
1000359d  50                   PUSH EAX
1000359e  8b00                 MOV EAX,dword ptr [EAX]
100035a0  ff5020               CALL dword ptr [EAX + 0x20]
100035a3  8bf8                 MOV EDI,EAX
100035a5  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
100035a8  8b4500               MOV EAX,dword ptr [EBP]
100035ab  51                   PUSH ECX
100035ac  50                   PUSH EAX
100035ad  8b18                 MOV EBX,dword ptr [EAX]
100035af  ff5320               CALL dword ptr [EBX + 0x20]
100035b2  f6450c01             TEST byte ptr [EBP + 0xc],0x1
100035b6  8d480e               LEA ECX,[EAX + 0xe]
100035b9  0f84a2000000         JZ 0x10003661
100035bf  be03000000           MOV ESI,0x3
100035c4  8b4504               MOV EAX,dword ptr [EBP + 0x4]
100035c7  99                   CDQ
100035c8  f7fe                 IDIV ESI
100035ca  8d5128               LEA EDX,[ECX + 0x28]
100035cd  83c12c               ADD ECX,0x2c
100035d0  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100035d8  837d0800             CMP dword ptr [EBP + 0x8],0x0
100035dc  8954241c             MOV dword ptr [ESP + 0x1c],EDX
100035e0  0f8e96000000         JLE 0x1000367c
100035e6  894c2418             MOV dword ptr [ESP + 0x18],ECX
100035ea  33c9                 XOR ECX,ECX
100035ec  85c0                 TEST EAX,EAX
100035ee  7e5e                 JLE 0x1000364e
100035f0  33d2                 XOR EDX,EDX
100035f2  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100035f6  83c203               ADD EDX,0x3
100035f9  0fbe1c0e             MOVSX EBX,byte ptr [ESI + ECX*0x1]
100035fd  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10003601  41                   INC ECX
10003602  8d1c9e               LEA EBX,[ESI + EBX*0x4]
10003605  8b7504               MOV ESI,dword ptr [EBP + 0x4]
10003608  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
1000360d  03f7                 ADD ESI,EDI
1000360f  895c2414             MOV dword ptr [ESP + 0x14],EBX
10003613  8a5b2a               MOV BL,byte ptr [EBX + 0x2a]
10003616  f6db                 NEG BL
10003618  885c16fd             MOV byte ptr [ESI + EDX*0x1 + -0x3],BL
1000361c  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003620  8a5e29               MOV BL,byte ptr [ESI + 0x29]
10003623  8b7504               MOV ESI,dword ptr [EBP + 0x4]
10003626  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
1000362b  03f7                 ADD ESI,EDI
1000362d  f6db                 NEG BL
1000362f  885c16fe             MOV byte ptr [ESI + EDX*0x1 + -0x2],BL
10003633  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003637  8a5e28               MOV BL,byte ptr [ESI + 0x28]
1000363a  8b7504               MOV ESI,dword ptr [EBP + 0x4]
1000363d  f6db                 NEG BL
1000363f  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
10003644  03f7                 ADD ESI,EDI
10003646  3bc8                 CMP ECX,EAX
10003648  885c16ff             MOV byte ptr [ESI + EDX*0x1 + -0x1],BL
1000364c  7ca4                 JL 0x100035f2
1000364e  01442418             ADD dword ptr [ESP + 0x18],EAX
10003652  ff442410             INC dword ptr [ESP + 0x10]
10003656  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000365a  394d08               CMP dword ptr [EBP + 0x8],ECX
1000365d  7f8b                 JG 0x100035ea
1000365f  eb1b                 JMP 0x1000367c
10003661  8b500a               MOV EDX,dword ptr [EAX + 0xa]
10003664  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003667  0fafc6               IMUL EAX,ESI
1000366a  8d7411f2             LEA ESI,[ECX + EDX*0x1 + -0xe]
1000366e  8bc8                 MOV ECX,EAX
10003670  c1e902               SHR ECX,0x2
10003673  f3a5                 MOVSD.REP ES:EDI,ESI
10003675  8bc8                 MOV ECX,EAX
10003677  83e103               AND ECX,0x3
1000367a  f3a4                 MOVSB.REP ES:EDI,ESI
1000367c  f6450c08             TEST byte ptr [EBP + 0xc],0x8
10003680  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10003684  7408                 JZ 0x1000368e
10003686  c70001000000         MOV dword ptr [EAX],0x1
1000368c  eb06                 JMP 0x10003694
1000368e  c70000000000         MOV dword ptr [EAX],0x0
10003694  8b4500               MOV EAX,dword ptr [EBP]
10003697  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000369b  8b11                 MOV EDX,dword ptr [ECX]
1000369d  52                   PUSH EDX
1000369e  50                   PUSH EAX
1000369f  8b00                 MOV EAX,dword ptr [EAX]
100036a1  ff5024               CALL dword ptr [EAX + 0x24]
100036a4  8b4500               MOV EAX,dword ptr [EBP]
100036a7  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
100036aa  8b18                 MOV EBX,dword ptr [EAX]
100036ac  51                   PUSH ECX
100036ad  50                   PUSH EAX
100036ae  ff5324               CALL dword ptr [EBX + 0x24]
100036b1  8b4500               MOV EAX,dword ptr [EBP]
100036b4  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
100036b7  8b18                 MOV EBX,dword ptr [EAX]
100036b9  51                   PUSH ECX
100036ba  50                   PUSH EAX
100036bb  ff5314               CALL dword ptr [EBX + 0x14]
100036be  8b4d04               MOV ECX,dword ptr [EBP + 0x4]
100036c1  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100036c5  5d                   POP EBP
100036c6  5f                   POP EDI
100036c7  5e                   POP ESI
100036c8  8908                 MOV dword ptr [EAX],ECX
100036ca  33c0                 XOR EAX,EAX
100036cc  5b                   POP EBX
100036cd  83c410               ADD ESP,0x10
100036d0  c20c00               RET 0xc
; undefined 13 bytes at 100036d3

; ==== FUNCTION FUN_100036e0 entry=100036e0 sig=undefined4 __stdcall FUN_100036e0(short param_1)
100036e0  0fbf442404           MOVSX EAX,word ptr [ESP + 0x4]
100036e5  3db5140000           CMP EAX,0x14b5
100036ea  7f0e                 JG 0x100036fa
100036ec  742a                 JZ 0x10003718
100036ee  85c0                 TEST EAX,EAX
100036f0  7421                 JZ 0x10003713
switchD_1000370c::caseD_14be:
100036f2  b802000480           MOV EAX,0x80040002
100036f7  c20400               RET 0x4
100036fa  2db6140000           SUB EAX,0x14b6
100036ff  83f851               CMP EAX,0x51
10003702  77ee                 JA 0x100036f2
10003704  33c9                 XOR ECX,ECX
10003706  8a88a0370010         MOV CL,byte ptr [EAX + 0x100037a0]
switchD_1000370c::switchD:
1000370c  ff248d58370010       JMP dword ptr [ECX*0x4 + 0x10003758]
10003713  33c0                 XOR EAX,EAX
10003715  c20400               RET 0x4
switchD_1000370c::caseD_14b8:
10003718  b8c3120480           MOV EAX,0x800412c3
1000371d  c20400               RET 0x4
switchD_1000370c::caseD_14b6:
10003720  b801000480           MOV EAX,0x80040001
10003725  c20400               RET 0x4
switchD_1000370c::caseD_14b7:
10003728  b801000480           MOV EAX,0x80040001
1000372d  c20400               RET 0x4
switchD_1000370c::caseD_14c6:
10003730  b801000480           MOV EAX,0x80040001
10003735  c20400               RET 0x4
switchD_1000370c::caseD_14dd:
10003738  b8c1120480           MOV EAX,0x800412c1
1000373d  c20400               RET 0x4
switchD_1000370c::caseD_14e6:
10003740  b801000480           MOV EAX,0x80040001
10003745  c20400               RET 0x4
switchD_1000370c::caseD_14e7:
10003748  b801000480           MOV EAX,0x80040001
1000374d  c20400               RET 0x4
switchD_1000370c::caseD_14eb:
10003750  b808520480           MOV EAX,0x80045208
10003755  c20400               RET 0x4
switchD_1000370c::switchdataD_10003758:
10003758  addr 10003720
1000375c  addr 10003728
10003760  addr 10003718
10003764  addr 100036f2
10003768  addr 10003718
1000376c  addr 10003720
10003770  addr 10003718
10003774  addr 10003718
10003778  addr 10003728
1000377c  addr 10003730
10003780  addr 10003738
10003784  addr 10003740
10003788  addr 10003748
1000378c  addr 10003730
10003790  addr 10003750
10003794  addr 10003718
10003798  addr 10003718
1000379c  addr 100036f2
switchD_1000370c::switchdataD_100037a0:
100037a0  db 0h
100037a1  db 1h
100037a2  db 2h
100037a3  db 2h
100037a4  db 2h
100037a5  db 2h
100037a6  db 2h
100037a7  db 2h
100037a8  db 11h
100037a9  db 3h
100037aa  db 4h
100037ab  db 5h
100037ac  db 6h
100037ad  db 11h
100037ae  db 7h
100037af  db 8h
100037b0  db 9h
100037b1  db 11h
100037b2  db 11h
100037b3  db 11h
100037b4  db 11h
100037b5  db 11h
100037b6  db 11h
100037b7  db 11h
100037b8  db 11h
100037b9  db 11h
100037ba  db 11h
100037bb  db 11h
100037bc  db 11h
100037bd  db 11h
100037be  db 11h
100037bf  db 11h
100037c0  db 11h
100037c1  db 11h
100037c2  db 11h
100037c3  db 11h
100037c4  db 11h
100037c5  db 11h
100037c6  db 11h
100037c7  db Ah
100037c8  db Ah
100037c9  db Ah
100037ca  db Ah
100037cb  db 11h
100037cc  db 11h
100037cd  db 11h
100037ce  db 11h
100037cf  db 11h
100037d0  db Bh
100037d1  db Ch
100037d2  db Dh
100037d3  db Dh
100037d4  db 11h
100037d5  db Eh
100037d6  db 11h
100037d7  db 11h
100037d8  db 11h
100037d9  db 11h
100037da  db 11h
100037db  db 11h
100037dc  db 11h
100037dd  db 11h
100037de  db 11h
100037df  db 11h
100037e0  db 11h
100037e1  db 11h
100037e2  db 11h
100037e3  db 11h
100037e4  db 11h
100037e5  db 11h
100037e6  db 11h
100037e7  db 11h
100037e8  db 11h
100037e9  db 11h
100037ea  db 11h
100037eb  db 11h
100037ec  db 11h
100037ed  db 11h
100037ee  db 11h
100037ef  db Fh
100037f0  db 11h
100037f1  db 10h
; undefined 14 bytes at 100037f2

; ==== FUNCTION FUN_10003800 entry=10003800 sig=int __stdcall FUN_10003800(int param_1)
10003800  33c0                 XOR EAX,EAX
10003802  390520f10010         CMP dword ptr [0x1000f120],EAX
10003808  7419                 JZ 0x10003823
1000380a  ba20f10010           MOV EDX,0x1000f120
1000380f  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003813  390a                 CMP dword ptr [EDX],ECX
10003815  7411                 JZ 0x10003828
10003817  81c210010000         ADD EDX,0x110
1000381d  40                   INC EAX
1000381e  833a00               CMP dword ptr [EDX],0x0
10003821  75f0                 JNZ 0x10003813
10003823  b8ffffffff           MOV EAX,0xffffffff
10003828  c20400               RET 0x4
; undefined 5 bytes at 1000382b

; ==== FUNCTION FUN_10003830 entry=10003830 sig=HMODULE __stdcall FUN_10003830(int param_1)
10003830  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003834  81ec04010000         SUB ESP,0x104
1000383a  53                   PUSH EBX
1000383b  56                   PUSH ESI
1000383c  57                   PUSH EDI
1000383d  55                   PUSH EBP
1000383e  8bf8                 MOV EDI,EAX
10003840  c1e704               SHL EDI,0x4
10003843  03f8                 ADD EDI,EAX
10003845  c1e704               SHL EDI,0x4
10003848  8b8724f10010         MOV EAX,dword ptr [EDI + 0x1000f124]
1000384e  85c0                 TEST EAX,EAX
10003850  0f8592000000         JNZ 0x100038e8
10003856  6801800000           PUSH 0x8001
1000385b  8b2d8c310110         MOV EBP,dword ptr [0x1001318c]
10003861  ffd5                 CALL EBP
10003863  668bf0               MOV SI,AX
10003866  8d4c2414             LEA ECX,[ESP + 0x14]
1000386a  8d8730f10010         LEA EAX,[EDI + 0x1000f130]
10003870  50                   PUSH EAX
10003871  51                   PUSH ECX
10003872  ff157c310110         CALL dword ptr [0x1001317c]
10003878  8d4c2414             LEA ECX,[ESP + 0x14]
1000387c  51                   PUSH ECX
1000387d  ff1588310110         CALL dword ptr [0x10013188]
10003883  0fbfce               MOVSX ECX,SI
10003886  8bd8                 MOV EBX,EAX
10003888  51                   PUSH ECX
10003889  ffd5                 CALL EBP
1000388b  85db                 TEST EBX,EBX
1000388d  7457                 JZ 0x100038e6
1000388f  6a01                 PUSH 0x1
10003891  8b3500320110         MOV ESI,dword ptr [0x10013200]
10003897  53                   PUSH EBX
10003898  ffd6                 CALL ESI
1000389a  8be8                 MOV EBP,EAX
1000389c  6884f70010           PUSH 0x1000f784
100038a1  53                   PUSH EBX
100038a2  ffd6                 CALL ESI
100038a4  8bf0                 MOV ESI,EAX
100038a6  6a00                 PUSH 0x0
100038a8  8d8728f10010         LEA EAX,[EDI + 0x1000f128]
100038ae  50                   PUSH EAX
100038af  6880f70010           PUSH 0x1000f780
100038b4  6a02                 PUSH 0x2
100038b6  ffd5                 CALL EBP
100038b8  663d0200             CMP AX,0x2
100038bc  751e                 JNZ 0x100038dc
100038be  8d442410             LEA EAX,[ESP + 0x10]
100038c2  6a01                 PUSH 0x1
100038c4  6a00                 PUSH 0x0
100038c6  8b8f28f10010         MOV ECX,dword ptr [EDI + 0x1000f128]
100038cc  c744241801000000     MOV dword ptr [ESP + 0x18],0x1
100038d4  50                   PUSH EAX
100038d5  6a04                 PUSH 0x4
100038d7  6a1b                 PUSH 0x1b
100038d9  51                   PUSH ECX
100038da  ffd6                 CALL ESI
100038dc  8bc3                 MOV EAX,EBX
100038de  899f24f10010         MOV dword ptr [EDI + 0x1000f124],EBX
100038e4  eb02                 JMP 0x100038e8
100038e6  33c0                 XOR EAX,EAX
100038e8  5d                   POP EBP
100038e9  5f                   POP EDI
100038ea  5e                   POP ESI
100038eb  5b                   POP EBX
100038ec  81c404010000         ADD ESP,0x104
100038f2  c20400               RET 0x4
; undefined 11 bytes at 100038f5

; ==== FUNCTION FUN_10003900 entry=10003900 sig=undefined __stdcall FUN_10003900(LPSTR param_1, char * param_2)
10003900  53                   PUSH EBX
10003901  56                   PUSH ESI
10003902  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003906  57                   PUSH EDI
10003907  8bde                 MOV EBX,ESI
10003909  6800010000           PUSH 0x100
1000390e  56                   PUSH ESI
1000390f  a134f00010           MOV EAX,[0x1000f034]
10003914  50                   PUSH EAX
10003915  ff1580310110         CALL dword ptr [0x10013180]
1000391b  8bc3                 MOV EAX,EBX
1000391d  43                   INC EBX
1000391e  803800               CMP byte ptr [EAX],0x0
10003921  75f8                 JNZ 0x1000391b
10003923  4b                   DEC EBX
10003924  3bde                 CMP EBX,ESI
10003926  740a                 JZ 0x10003932
10003928  8a03                 MOV AL,byte ptr [EBX]
1000392a  3c5c                 CMP AL,0x5c
1000392c  7404                 JZ 0x10003932
1000392e  3c2f                 CMP AL,0x2f
10003930  75f1                 JNZ 0x10003923
10003932  43                   INC EBX
10003933  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003937  803800               CMP byte ptr [EAX],0x0
1000393a  7410                 JZ 0x1000394c
1000393c  8a08                 MOV CL,byte ptr [EAX]
1000393e  80f92e               CMP CL,0x2e
10003941  7409                 JZ 0x1000394c
10003943  880b                 MOV byte ptr [EBX],CL
10003945  40                   INC EAX
10003946  43                   INC EBX
10003947  803800               CMP byte ptr [EAX],0x0
1000394a  75f0                 JNZ 0x1000393c
1000394c  bf90f70010           MOV EDI,0x1000f790
10003951  b9ffffffff           MOV ECX,0xffffffff
10003956  2bc0                 SUB EAX,EAX
10003958  f2ae                 SCASB.REPNE ES:EDI
1000395a  f7d1                 NOT ECX
1000395c  2bf9                 SUB EDI,ECX
1000395e  8bc1                 MOV EAX,ECX
10003960  c1e902               SHR ECX,0x2
10003963  8bf7                 MOV ESI,EDI
10003965  8bfb                 MOV EDI,EBX
10003967  f3a5                 MOVSD.REP ES:EDI,ESI
10003969  8bc8                 MOV ECX,EAX
1000396b  83e103               AND ECX,0x3
1000396e  f3a4                 MOVSB.REP ES:EDI,ESI
10003970  5f                   POP EDI
10003971  5e                   POP ESI
10003972  5b                   POP EBX
10003973  c20800               RET 0x8
; undefined 10 bytes at 10003976

; ==== FUNCTION FUN_10003980 entry=10003980 sig=undefined4 __thiscall FUN_10003980(void * this, int param_1, undefined4 param_2, undefined4 * param_3)
10003980  81ec08010000         SUB ESP,0x108
10003986  53                   PUSH EBX
10003987  56                   PUSH ESI
10003988  57                   PUSH EDI
10003989  8bd9                 MOV EBX,ECX
1000398b  55                   PUSH EBP
1000398c  33f6                 XOR ESI,ESI
1000398e  8bbc2424010000       MOV EDI,dword ptr [ESP + 0x124]
10003995  33c0                 XOR EAX,EAX
10003997  b906000000           MOV ECX,0x6
1000399c  68b8f70010           PUSH 0x1000f7b8
100039a1  f3ab                 STOSD.REP ES:EDI
100039a3  8d44241c             LEA EAX,[ESP + 0x1c]
100039a7  8bcb                 MOV ECX,EBX
100039a9  50                   PUSH EAX
100039aa  e851ffffff           CALL 0x10003900
100039af  8d442418             LEA EAX,[ESP + 0x18]
100039b3  50                   PUSH EAX
100039b4  68b4f70010           PUSH 0x1000f7b4
100039b9  68a4f70010           PUSH 0x1000f7a4
100039be  689cf70010           PUSH 0x1000f79c
100039c3  ff1584310110         CALL dword ptr [0x10013184]
100039c9  8bac241c010000       MOV EBP,dword ptr [ESP + 0x11c]
100039d0  8bcb                 MOV ECX,EBX
100039d2  55                   PUSH EBP
100039d3  e858feffff           CALL 0x10003830
100039d8  8bf8                 MOV EDI,EAX
100039da  85ff                 TEST EDI,EDI
100039dc  747b                 JZ 0x10003a59
100039de  8bc5                 MOV EAX,EBP
100039e0  6a00                 PUSH 0x0
100039e2  c1e004               SHL EAX,0x4
100039e5  03c5                 ADD EAX,EBP
100039e7  8b2d84320110         MOV EBP,dword ptr [0x10013284]
100039ed  c1e004               SHL EAX,0x4
100039f0  8bb028f10010         MOV ESI,dword ptr [EAX + 0x1000f128]
100039f6  ffd5                 CALL EBP
100039f8  8be8                 MOV EBP,EAX
100039fa  6a02                 PUSH 0x2
100039fc  57                   PUSH EDI
100039fd  ff1500320110         CALL dword ptr [0x10013200]
10003a03  837b1008             CMP dword ptr [EBX + 0x10],0x8
10003a07  89442414             MOV dword ptr [ESP + 0x14],EAX
10003a0b  7523                 JNZ 0x10003a30
10003a0d  66c74424120300       MOV word ptr [ESP + 0x12],0x3
10003a14  6884f70010           PUSH 0x1000f784
10003a19  57                   PUSH EDI
10003a1a  ff1500320110         CALL dword ptr [0x10013200]
10003a20  8d4c2412             LEA ECX,[ESP + 0x12]
10003a24  6a01                 PUSH 0x1
10003a26  6a00                 PUSH 0x0
10003a28  51                   PUSH ECX
10003a29  6a02                 PUSH 0x2
10003a2b  6a16                 PUSH 0x16
10003a2d  56                   PUSH ESI
10003a2e  ffd0                 CALL EAX
10003a30  8b842424010000       MOV EAX,dword ptr [ESP + 0x124]
10003a37  56                   PUSH ESI
10003a38  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
10003a3f  50                   PUSH EAX
10003a40  51                   PUSH ECX
10003a41  55                   PUSH EBP
10003a42  ff542424             CALL dword ptr [ESP + 0x24]
10003a46  50                   PUSH EAX
10003a47  8bcb                 MOV ECX,EBX
10003a49  e892fcffff           CALL 0x100036e0
10003a4e  8bf0                 MOV ESI,EAX
10003a50  55                   PUSH EBP
10003a51  6a00                 PUSH 0x0
10003a53  ff1588320110         CALL dword ptr [0x10013288]
10003a59  8d442418             LEA EAX,[ESP + 0x18]
10003a5d  50                   PUSH EAX
10003a5e  6898f70010           PUSH 0x1000f798
10003a63  68a4f70010           PUSH 0x1000f7a4
10003a68  689cf70010           PUSH 0x1000f79c
10003a6d  ff1584310110         CALL dword ptr [0x10013184]
10003a73  b8c2120480           MOV EAX,0x800412c2
10003a78  85ff                 TEST EDI,EDI
10003a7a  7402                 JZ 0x10003a7e
10003a7c  8bc6                 MOV EAX,ESI
10003a7e  5d                   POP EBP
10003a7f  5f                   POP EDI
10003a80  5e                   POP ESI
10003a81  5b                   POP EBX
10003a82  81c408010000         ADD ESP,0x108
10003a88  c20c00               RET 0xc
; undefined 5 bytes at 10003a8b

; ==== FUNCTION FUN_10003a90 entry=10003a90 sig=undefined4 __stdcall FUN_10003a90(int param_1, short param_2, short param_3, undefined2 * param_4, short * param_5, short * param_6)
10003a90  53                   PUSH EBX
10003a91  56                   PUSH ESI
10003a92  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003a96  57                   PUSH EDI
10003a97  55                   PUSH EBP
10003a98  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10003a9b  662b7304             SUB SI,word ptr [EBX + 0x4]
10003a9f  6646                 INC SI
10003aa1  7903                 JNS 0x10003aa6
10003aa3  66f7de               NEG SI
10003aa6  8b7b10               MOV EDI,dword ptr [EBX + 0x10]
10003aa9  662b7b08             SUB DI,word ptr [EBX + 0x8]
10003aad  6647                 INC DI
10003aaf  7903                 JNS 0x10003ab4
10003ab1  66f7df               NEG DI
10003ab4  66837c241800         CMP word ptr [ESP + 0x18],0x0
10003aba  7529                 JNZ 0x10003ae5
10003abc  0fbf6c241c           MOVSX EBP,word ptr [ESP + 0x1c]
10003ac1  0fbfce               MOVSX ECX,SI
10003ac4  8b4314               MOV EAX,dword ptr [EBX + 0x14]
10003ac7  50                   PUSH EAX
10003ac8  55                   PUSH EBP
10003ac9  51                   PUSH ECX
10003aca  ff159c310110         CALL dword ptr [0x1001319c]
10003ad0  668bf0               MOV SI,AX
10003ad3  8b4b14               MOV ECX,dword ptr [EBX + 0x14]
10003ad6  0fbfc7               MOVSX EAX,DI
10003ad9  51                   PUSH ECX
10003ada  55                   PUSH EBP
10003adb  50                   PUSH EAX
10003adc  ff159c310110         CALL dword ptr [0x1001319c]
10003ae2  668bf8               MOV DI,AX
10003ae5  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10003ae9  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10003aed  668930               MOV word ptr [EAX],SI
10003af0  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10003af4  668939               MOV word ptr [ECX],DI
10003af7  b801000000           MOV EAX,0x1
10003afc  66c7020200           MOV word ptr [EDX],0x2
10003b01  5d                   POP EBP
10003b02  5f                   POP EDI
10003b03  5e                   POP ESI
10003b04  5b                   POP EBX
10003b05  c21800               RET 0x18
; undefined 8 bytes at 10003b08

; ==== FUNCTION FUN_10003b10 entry=10003b10 sig=undefined4 __stdcall FUN_10003b10(undefined4 * param_1, int param_2)
10003b10  81ec40020000         SUB ESP,0x240
10003b16  66c74424060200       MOV word ptr [ESP + 0x6],0x2
10003b1d  53                   PUSH EBX
10003b1e  33c0                 XOR EAX,EAX
10003b20  56                   PUSH ESI
10003b21  57                   PUSH EDI
10003b22  55                   PUSH EBP
10003b23  8bf1                 MOV ESI,ECX
10003b25  8dbc243c010000       LEA EDI,[ESP + 0x13c]
10003b2c  b945000000           MOV ECX,0x45
10003b31  f3ab                 STOSD.REP ES:EDI
10003b33  50                   PUSH EAX
10003b34  ff1584320110         CALL dword ptr [0x10013284]
10003b3a  8bf8                 MOV EDI,EAX
10003b3c  6a58                 PUSH 0x58
10003b3e  57                   PUSH EDI
10003b3f  ff1574310110         CALL dword ptr [0x10013174]
10003b45  668bd8               MOV BX,AX
10003b48  57                   PUSH EDI
10003b49  6a00                 PUSH 0x0
10003b4b  ff1588320110         CALL dword ptr [0x10013288]
10003b51  8bac2458020000       MOV EBP,dword ptr [ESP + 0x258]
10003b58  85ed                 TEST EBP,EBP
10003b5a  7410                 JZ 0x10003b6c
10003b5c  0fbfc3               MOVSX EAX,BX
10003b5f  48                   DEC EAX
10003b60  8bbc2454020000       MOV EDI,dword ptr [ESP + 0x254]
10003b67  894714               MOV dword ptr [EDI + 0x14],EAX
10003b6a  eb07                 JMP 0x10003b73
10003b6c  8bbc2454020000       MOV EDI,dword ptr [ESP + 0x254]
10003b73  8d44243c             LEA EAX,[ESP + 0x3c]
10003b77  68f4f70010           PUSH 0x1000f7f4
10003b7c  50                   PUSH EAX
10003b7d  8bce                 MOV ECX,ESI
10003b7f  e87cfdffff           CALL 0x10003900
10003b84  8d442414             LEA EAX,[ESP + 0x14]
10003b88  8d4c2412             LEA ECX,[ESP + 0x12]
10003b8c  8d542416             LEA EDX,[ESP + 0x16]
10003b90  50                   PUSH EAX
10003b91  51                   PUSH ECX
10003b92  52                   PUSH EDX
10003b93  53                   PUSH EBX
10003b94  8bce                 MOV ECX,ESI
10003b96  55                   PUSH EBP
10003b97  57                   PUSH EDI
10003b98  e8f3feffff           CALL 0x10003a90
10003b9d  85c0                 TEST EAX,EAX
10003b9f  0f8444010000         JZ 0x10003ce9
10003ba5  8d442428             LEA EAX,[ESP + 0x28]
10003ba9  6a0a                 PUSH 0xa
10003bab  50                   PUSH EAX
10003bac  0fbf44241e           MOVSX EAX,word ptr [ESP + 0x1e]
10003bb1  0558020000           ADD EAX,0x258
10003bb6  50                   PUSH EAX
10003bb7  e8d4090000           CALL 0x10004590
10003bbc  8d4c2448             LEA ECX,[ESP + 0x48]
10003bc0  8d542434             LEA EDX,[ESP + 0x34]
10003bc4  83c40c               ADD ESP,0xc
10003bc7  8b2d84310110         MOV EBP,dword ptr [0x10013184]
10003bcd  51                   PUSH ECX
10003bce  52                   PUSH EDX
10003bcf  68e8f70010           PUSH 0x1000f7e8
10003bd4  68d4f70010           PUSH 0x1000f7d4
10003bd9  ffd5                 CALL EBP
10003bdb  66837c241603         CMP word ptr [ESP + 0x16],0x3
10003be1  0f8587000000         JNZ 0x10003c6e
10003be7  0fbfc3               MOVSX EAX,BX
10003bea  0fbf542412           MOVSX EDX,word ptr [ESP + 0x12]
10003bef  8d4c2428             LEA ECX,[ESP + 0x28]
10003bf3  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10003bf7  db44241c             FILD dword ptr [ESP + 0x1c]
10003bfb  89542418             MOV dword ptr [ESP + 0x18],EDX
10003bff  51                   PUSH ECX
10003c00  6a06                 PUSH 0x6
10003c02  83ec08               SUB ESP,0x8
10003c05  dd5c242c             FSTP double ptr [ESP + 0x2c]
10003c09  db442428             FILD dword ptr [ESP + 0x28]
10003c0d  dc74242c             FDIV double ptr [ESP + 0x2c]
10003c11  dd1c24               FSTP double ptr [ESP]
10003c14  e8b7080000           CALL 0x100044d0
10003c19  8d4c244c             LEA ECX,[ESP + 0x4c]
10003c1d  8d542438             LEA EDX,[ESP + 0x38]
10003c21  83c410               ADD ESP,0x10
10003c24  51                   PUSH ECX
10003c25  52                   PUSH EDX
10003c26  68ccf70010           PUSH 0x1000f7cc
10003c2b  68d4f70010           PUSH 0x1000f7d4
10003c30  ffd5                 CALL EBP
10003c32  0fbf542414           MOVSX EDX,word ptr [ESP + 0x14]
10003c37  8d4c2428             LEA ECX,[ESP + 0x28]
10003c3b  89542418             MOV dword ptr [ESP + 0x18],EDX
10003c3f  db442418             FILD dword ptr [ESP + 0x18]
10003c43  51                   PUSH ECX
10003c44  6a06                 PUSH 0x6
10003c46  83ec08               SUB ESP,0x8
10003c49  dc74242c             FDIV double ptr [ESP + 0x2c]
10003c4d  dd1c24               FSTP double ptr [ESP]
10003c50  e87b080000           CALL 0x100044d0
10003c55  8d4c244c             LEA ECX,[ESP + 0x4c]
10003c59  8d542438             LEA EDX,[ESP + 0x38]
10003c5d  83c410               ADD ESP,0x10
10003c60  51                   PUSH ECX
10003c61  52                   PUSH EDX
10003c62  68c4f70010           PUSH 0x1000f7c4
10003c67  68d4f70010           PUSH 0x1000f7d4
10003c6c  ffd5                 CALL EBP
10003c6e  6a10                 PUSH 0x10
10003c70  8bce                 MOV ECX,ESI
10003c72  e889fbffff           CALL 0x10003800
10003c77  50                   PUSH EAX
10003c78  8bce                 MOV ECX,ESI
10003c7a  e8b1fbffff           CALL 0x10003830
10003c7f  8be8                 MOV EBP,EAX
10003c81  85ed                 TEST EBP,EBP
10003c83  745d                 JZ 0x10003ce2
10003c85  6a01                 PUSH 0x1
10003c87  8b1d00320110         MOV EBX,dword ptr [0x10013200]
10003c8d  55                   PUSH EBP
10003c8e  ffd3                 CALL EBX
10003c90  85c0                 TEST EAX,EAX
10003c92  7447                 JZ 0x10003cdb
10003c94  8d4c2424             LEA ECX,[ESP + 0x24]
10003c98  6a00                 PUSH 0x0
10003c9a  51                   PUSH ECX
10003c9b  6880f70010           PUSH 0x1000f780
10003ca0  6a02                 PUSH 0x2
10003ca2  ffd0                 CALL EAX
10003ca4  663d0400             CMP AX,0x4
10003ca8  752a                 JNZ 0x10003cd4
10003caa  6a02                 PUSH 0x2
10003cac  55                   PUSH EBP
10003cad  ffd3                 CALL EBX
10003caf  85c0                 TEST EAX,EAX
10003cb1  741a                 JZ 0x10003ccd
10003cb3  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10003cb7  8d94243c010000       LEA EDX,[ESP + 0x13c]
10003cbe  51                   PUSH ECX
10003cbf  57                   PUSH EDI
10003cc0  52                   PUSH EDX
10003cc1  ffd0                 CALL EAX
10003cc3  50                   PUSH EAX
10003cc4  8bce                 MOV ECX,ESI
10003cc6  e815faffff           CALL 0x100036e0
10003ccb  eb27                 JMP 0x10003cf4
10003ccd  b8c2120480           MOV EAX,0x800412c2
10003cd2  eb20                 JMP 0x10003cf4
10003cd4  b8c2120480           MOV EAX,0x800412c2
10003cd9  eb19                 JMP 0x10003cf4
10003cdb  b8c2120480           MOV EAX,0x800412c2
10003ce0  eb12                 JMP 0x10003cf4
10003ce2  b8c2120480           MOV EAX,0x800412c2
10003ce7  eb0b                 JMP 0x10003cf4
10003ce9  b808520480           MOV EAX,0x80045208
10003cee  c70700000000         MOV dword ptr [EDI],0x0
10003cf4  5d                   POP EBP
10003cf5  5f                   POP EDI
10003cf6  5e                   POP ESI
10003cf7  5b                   POP EBX
10003cf8  81c440020000         ADD ESP,0x240
10003cfe  c20800               RET 0x8
; undefined 15 bytes at 10003d01

; ==== FUNCTION FUN_10003d10 entry=10003d10 sig=int __thiscall FUN_10003d10(void * this, undefined4 * param_1, int * param_2, undefined4 * param_3)
10003d10  83ec10               SUB ESP,0x10
10003d13  894c2404             MOV dword ptr [ESP + 0x4],ECX
10003d17  53                   PUSH EBX
10003d18  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10003d1c  56                   PUSH ESI
10003d1d  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10003d21  57                   PUSH EDI
10003d22  55                   PUSH EBP
10003d23  8b03                 MOV EAX,dword ptr [EBX]
10003d25  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10003d29  52                   PUSH EDX
10003d2a  53                   PUSH EBX
10003d2b  e8e0fdffff           CALL 0x10003b10
10003d30  89442418             MOV dword ptr [ESP + 0x18],EAX
10003d34  85c0                 TEST EAX,EAX
10003d36  0f85d7000000         JNZ 0x10003e13
10003d3c  8b03                 MOV EAX,dword ptr [EBX]
10003d3e  85c0                 TEST EAX,EAX
10003d40  0f84cd000000         JZ 0x10003e13
10003d46  50                   PUSH EAX
10003d47  ff1598310110         CALL dword ptr [0x10013198]
10003d4d  8b2d94310110         MOV EBP,dword ptr [0x10013194]
10003d53  89442410             MOV dword ptr [ESP + 0x10],EAX
10003d57  8b03                 MOV EAX,dword ptr [EBX]
10003d59  50                   PUSH EAX
10003d5a  ffd5                 CALL EBP
10003d5c  8be8                 MOV EBP,EAX
10003d5e  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003d62  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003d66  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10003d6a  8b09                 MOV ECX,dword ptr [ECX]
10003d6c  50                   PUSH EAX
10003d6d  8b32                 MOV ESI,dword ptr [EDX]
10003d6f  8b01                 MOV EAX,dword ptr [ECX]
10003d71  56                   PUSH ESI
10003d72  51                   PUSH ECX
10003d73  ff501c               CALL dword ptr [EAX + 0x1c]
10003d76  85c0                 TEST EAX,EAX
10003d78  750d                 JNZ 0x10003d87
10003d7a  c744241802000480     MOV dword ptr [ESP + 0x18],0x80040002
10003d82  e98c000000           JMP 0x10003e13
10003d87  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003d8b  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10003d8f  8b01                 MOV EAX,dword ptr [ECX]
10003d91  8b0a                 MOV ECX,dword ptr [EDX]
10003d93  51                   PUSH ECX
10003d94  8bf5                 MOV ESI,EBP
10003d96  50                   PUSH EAX
10003d97  8b00                 MOV EAX,dword ptr [EAX]
10003d99  ff5020               CALL dword ptr [EAX + 0x20]
10003d9c  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003da0  8bf8                 MOV EDI,EAX
10003da2  8bca                 MOV ECX,EDX
10003da4  c1e902               SHR ECX,0x2
10003da7  f3a5                 MOVSD.REP ES:EDI,ESI
10003da9  8bca                 MOV ECX,EDX
10003dab  83c50e               ADD EBP,0xe
10003dae  83e103               AND ECX,0x3
10003db1  f3a4                 MOVSB.REP ES:EDI,ESI
10003db3  8b7d04               MOV EDI,dword ptr [EBP + 0x4]
10003db6  8b742430             MOV ESI,dword ptr [ESP + 0x30]
10003dba  897e04               MOV dword ptr [ESI + 0x4],EDI
10003dbd  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003dc0  85c0                 TEST EAX,EAX
10003dc2  7f02                 JG 0x10003dc6
10003dc4  f7d8                 NEG EAX
10003dc6  8906                 MOV dword ptr [ESI],EAX
10003dc8  db4518               FILD dword ptr [EBP + 0x18]
10003dcb  dc0d70d40010         FMUL double ptr [0x1000d470]
10003dd1  e85a060000           CALL 0x10004430
10003dd6  89460c               MOV dword ptr [ESI + 0xc],EAX
10003dd9  db451c               FILD dword ptr [EBP + 0x1c]
10003ddc  dc0d70d40010         FMUL double ptr [0x1000d470]
10003de2  e849060000           CALL 0x10004430
10003de7  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003deb  894608               MOV dword ptr [ESI + 0x8],EAX
10003dee  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10003df2  897e10               MOV dword ptr [ESI + 0x10],EDI
10003df5  897904               MOV dword ptr [ECX + 0x4],EDI
10003df8  8b06                 MOV EAX,dword ptr [ESI]
10003dfa  894108               MOV dword ptr [ECX + 0x8],EAX
10003dfd  8b01                 MOV EAX,dword ptr [ECX]
10003dff  8b0a                 MOV ECX,dword ptr [EDX]
10003e01  51                   PUSH ECX
10003e02  50                   PUSH EAX
10003e03  8b00                 MOV EAX,dword ptr [EAX]
10003e05  ff5024               CALL dword ptr [EAX + 0x24]
10003e08  8b0b                 MOV ECX,dword ptr [EBX]
10003e0a  8b2d90310110         MOV EBP,dword ptr [0x10013190]
10003e10  51                   PUSH ECX
10003e11  ffd5                 CALL EBP
10003e13  8b03                 MOV EAX,dword ptr [EBX]
10003e15  85c0                 TEST EAX,EAX
10003e17  7407                 JZ 0x10003e20
10003e19  50                   PUSH EAX
10003e1a  ff15a0310110         CALL dword ptr [0x100131a0]
10003e20  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003e24  8903                 MOV dword ptr [EBX],EAX
10003e26  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003e2a  5d                   POP EBP
10003e2b  5f                   POP EDI
10003e2c  5e                   POP ESI
10003e2d  5b                   POP EBX
10003e2e  83c410               ADD ESP,0x10
10003e31  c21000               RET 0x10
; undefined 12 bytes at 10003e34

; ==== FUNCTION FUN_10003e40 entry=10003e40 sig=int __fastcall FUN_10003e40(undefined4 * param_1)
10003e40  53                   PUSH EBX
10003e41  56                   PUSH ESI
10003e42  8b01                 MOV EAX,dword ptr [ECX]
10003e44  57                   PUSH EDI
10003e45  8d7914               LEA EDI,[ECX + 0x14]
10003e48  8bf1                 MOV ESI,ECX
10003e4a  6a00                 PUSH 0x0
10003e4c  8b18                 MOV EBX,dword ptr [EAX]
10003e4e  50                   PUSH EAX
10003e4f  ff5310               CALL dword ptr [EBX + 0x10]
10003e52  8d5e18               LEA EBX,[ESI + 0x18]
10003e55  8907                 MOV dword ptr [EDI],EAX
10003e57  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003e5b  50                   PUSH EAX
10003e5c  57                   PUSH EDI
10003e5d  8b8644010000         MOV EAX,dword ptr [ESI + 0x144]
10003e63  8bc8                 MOV ECX,EAX
10003e65  c1e004               SHL EAX,0x4
10003e68  03c1                 ADD EAX,ECX
10003e6a  c1e004               SHL EAX,0x4
10003e6d  8b882cf10010         MOV ECX,dword ptr [EAX + 0x1000f12c]
10003e73  51                   PUSH ECX
10003e74  53                   PUSH EBX
10003e75  8bce                 MOV ECX,ESI
10003e77  e894feffff           CALL 0x10003d10
10003e7c  8bf0                 MOV ESI,EAX
10003e7e  8b03                 MOV EAX,dword ptr [EBX]
10003e80  85c0                 TEST EAX,EAX
10003e82  7407                 JZ 0x10003e8b
10003e84  50                   PUSH EAX
10003e85  ff1570310110         CALL dword ptr [0x10013170]
10003e8b  8bc6                 MOV EAX,ESI
10003e8d  5f                   POP EDI
10003e8e  5e                   POP ESI
10003e8f  5b                   POP EBX
10003e90  c20400               RET 0x4
; undefined 13 bytes at 10003e93

; ==== FUNCTION FUN_10003ea0 entry=10003ea0 sig=undefined4 __cdecl FUN_10003ea0(undefined4 param_1)
10003ea0  56                   PUSH ESI
10003ea1  6a09                 PUSH 0x9
10003ea3  e8880a0000           CALL 0x10004930
10003ea8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003eac  83c404               ADD ESP,0x4
10003eaf  8b35581a0110         MOV ESI,dword ptr [0x10011a58]
10003eb5  6a09                 PUSH 0x9
10003eb7  a3581a0110           MOV [0x10011a58],EAX
10003ebc  e8df0a0000           CALL 0x100049a0
10003ec1  83c404               ADD ESP,0x4
10003ec4  8bc6                 MOV EAX,ESI
10003ec6  5e                   POP ESI
10003ec7  c3                   RET
; undefined 8 bytes at 10003ec8

; ==== FUNCTION __callnewh entry=10003ed0 sig=int __cdecl __callnewh(size_t _Size)
10003ed0  6a09                 PUSH 0x9
10003ed2  e8590a0000           CALL 0x10004930
10003ed7  83c404               ADD ESP,0x4
10003eda  a1581a0110           MOV EAX,[0x10011a58]
10003edf  85c0                 TEST EAX,EAX
10003ee1  741e                 JZ 0x10003f01
10003ee3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003ee7  51                   PUSH ECX
10003ee8  ffd0                 CALL EAX
10003eea  83c404               ADD ESP,0x4
10003eed  85c0                 TEST EAX,EAX
10003eef  7410                 JZ 0x10003f01
10003ef1  6a09                 PUSH 0x9
10003ef3  e8a80a0000           CALL 0x100049a0
10003ef8  83c404               ADD ESP,0x4
10003efb  b801000000           MOV EAX,0x1
10003f00  c3                   RET
10003f01  6a09                 PUSH 0x9
10003f03  e8980a0000           CALL 0x100049a0
10003f08  83c404               ADD ESP,0x4
10003f0b  33c0                 XOR EAX,EAX
10003f0d  c3                   RET
; undefined 2 bytes at 10003f0e

; ==== FUNCTION FUN_10003f10 entry=10003f10 sig=undefined __stdcall FUN_10003f10(void)
10003f10  6a19                 PUSH 0x19
10003f12  e839090000           CALL 0x10004850
10003f17  83c404               ADD ESP,0x4
10003f1a  c3                   RET
; undefined 5 bytes at 10003f1b

; ==== FUNCTION _JumpToContinuation entry=10003f20 sig=void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
10003f20  55                   PUSH EBP
10003f21  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003f25  8bec                 MOV EBP,ESP
10003f27  83c00c               ADD EAX,0xc
10003f2a  83ec04               SUB ESP,0x4
10003f2d  8945fc               MOV dword ptr [EBP + -0x4],EAX
10003f30  53                   PUSH EBX
10003f31  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
10003f38  8b03                 MOV EAX,dword ptr [EBX]
10003f3a  64a300000000         MOV FS:[0x0],EAX
10003f40  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003f43  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10003f46  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
10003f49  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
10003f4c  ffe0                 JMP EAX

; ==== FUNCTION FUN_10003f4e entry=10003f4e sig=undefined __stdcall FUN_10003f4e(void)
10003f4e  5b                   POP EBX
10003f4f  8be5                 MOV ESP,EBP
10003f51  5d                   POP EBP
10003f52  c20800               RET 0x8

; ==== FUNCTION FUN_10003f55 entry=10003f55 sig=undefined FUN_10003f55(void)
10003f55  cc                   INT3

; ==== FUNCTION FUN_10003f56 entry=10003f56 sig=undefined FUN_10003f56(void)
10003f56  cc                   INT3

; ==== FUNCTION FUN_10003f57 entry=10003f57 sig=undefined FUN_10003f57(void)
10003f57  cc                   INT3

; ==== FUNCTION FUN_10003f58 entry=10003f58 sig=undefined FUN_10003f58(void)
10003f58  cc                   INT3

; ==== FUNCTION FUN_10003f59 entry=10003f59 sig=undefined FUN_10003f59(void)
10003f59  cc                   INT3

; ==== FUNCTION FUN_10003f5a entry=10003f5a sig=undefined FUN_10003f5a(void)
10003f5a  cc                   INT3

; ==== FUNCTION FUN_10003f5b entry=10003f5b sig=undefined FUN_10003f5b(void)
10003f5b  cc                   INT3

; ==== FUNCTION FUN_10003f5c entry=10003f5c sig=undefined FUN_10003f5c(void)
10003f5c  cc                   INT3

; ==== FUNCTION FUN_10003f5d entry=10003f5d sig=undefined FUN_10003f5d(void)
10003f5d  cc                   INT3

; ==== FUNCTION FUN_10003f5e entry=10003f5e sig=undefined FUN_10003f5e(void)
10003f5e  cc                   INT3

; ==== FUNCTION FUN_10003f5f entry=10003f5f sig=undefined FUN_10003f5f(void)
10003f5f  cc                   INT3

; ==== FUNCTION _CallMemberFunction0 entry=10003f60 sig=void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
10003f60  58                   POP EAX
10003f61  59                   POP ECX
10003f62  870424               XCHG dword ptr [ESP],EAX
10003f65  ffe0                 JMP EAX
; undefined 9 bytes at 10003f67

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10003f70 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10003f70  58                   POP EAX
10003f71  59                   POP ECX
10003f72  870424               XCHG dword ptr [ESP],EAX
10003f75  ffe0                 JMP EAX
; undefined 9 bytes at 10003f77

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10003f80 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10003f80  58                   POP EAX
10003f81  59                   POP ECX
10003f82  870424               XCHG dword ptr [ESP],EAX
10003f85  ffe0                 JMP EAX
; undefined 9 bytes at 10003f87

; ==== FUNCTION _UnwindNestedFrames entry=10003f90 sig=void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
10003f90  55                   PUSH EBP
10003f91  8bec                 MOV EBP,ESP
10003f93  83ec08               SUB ESP,0x8
10003f96  53                   PUSH EBX
10003f97  56                   PUSH ESI
10003f98  57                   PUSH EDI
10003f99  64a100000000         MOV EAX,FS:[0x0]
10003f9f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003fa2  c745fcbc3f0010       MOV dword ptr [EBP + -0x4],0x10003fbc
10003fa9  6a00                 PUSH 0x0
10003fab  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003fae  50                   PUSH EAX
10003faf  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003fb2  50                   PUSH EAX
10003fb3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003fb6  50                   PUSH EAX
10003fb7  e854840000           CALL 0x1000c410
10003fbc  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003fbf  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
10003fc3  64a100000000         MOV EAX,FS:[0x0]
10003fc9  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
10003fcc  8903                 MOV dword ptr [EBX],EAX
10003fce  64891d00000000       MOV dword ptr FS:[0x0],EBX
10003fd5  e900000000           JMP 0x10003fda
10003fda  5f                   POP EDI
10003fdb  5e                   POP ESI
10003fdc  5b                   POP EBX
10003fdd  c9                   LEAVE
10003fde  c20800               RET 0x8
; undefined 15 bytes at 10003fe1

; ==== FUNCTION ___CxxFrameHandler entry=10003ff0 sig=undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10003ff0  55                   PUSH EBP
10003ff1  8bec                 MOV EBP,ESP
10003ff3  83ec08               SUB ESP,0x8
10003ff6  53                   PUSH EBX
10003ff7  56                   PUSH ESI
10003ff8  57                   PUSH EDI
10003ff9  fc                   CLD
10003ffa  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003ffd  6a00                 PUSH 0x0
10003fff  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10004002  6a00                 PUSH 0x0
10004004  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10004007  6a00                 PUSH 0x0
10004009  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000400c  50                   PUSH EAX
1000400d  51                   PUSH ECX
1000400e  52                   PUSH EDX
1000400f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004012  50                   PUSH EAX
10004013  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10004016  51                   PUSH ECX
10004017  e8840a0000           CALL 0x10004aa0
1000401c  83c420               ADD ESP,0x20
1000401f  8945fc               MOV dword ptr [EBP + -0x4],EAX
10004022  5f                   POP EDI
10004023  5e                   POP ESI
10004024  5b                   POP EBX
10004025  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004028  8be5                 MOV ESP,EBP
1000402a  5d                   POP EBP
1000402b  c3                   RET
; undefined 4 bytes at 1000402c

; ==== FUNCTION _CallCatchBlock2 entry=10004030 sig=void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
10004030  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004034  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004038  83ec14               SUB ESP,0x14
1000403b  89442408             MOV dword ptr [ESP + 0x8],EAX
1000403f  894c240c             MOV dword ptr [ESP + 0xc],ECX
10004043  c744240000000000     MOV dword ptr [ESP],0x0
1000404b  c7442404a0400010     MOV dword ptr [ESP + 0x4],0x100040a0
10004053  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004057  40                   INC EAX
10004058  89442410             MOV dword ptr [ESP + 0x10],EAX
1000405c  64a100000000         MOV EAX,FS:[0x0]
10004062  89442400             MOV dword ptr [ESP],EAX
10004066  8d442400             LEA EAX,[ESP]
1000406a  64a300000000         MOV FS:[0x0],EAX
10004070  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10004074  50                   PUSH EAX
10004075  51                   PUSH ECX
10004076  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000407a  51                   PUSH ECX
1000407b  e890140000           CALL 0x10005510
10004080  8bc8                 MOV ECX,EAX
10004082  8b442400             MOV EAX,dword ptr [ESP]
10004086  64a300000000         MOV FS:[0x0],EAX
1000408c  8bc1                 MOV EAX,ECX
1000408e  83c414               ADD ESP,0x14
10004091  c3                   RET
; undefined 14 bytes at 10004092

; ==== FUNCTION FUN_100040a0 entry=100040a0 sig=undefined __cdecl FUN_100040a0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
100040a0  fc                   CLD
100040a1  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100040a5  6a00                 PUSH 0x0
100040a7  51                   PUSH ECX
100040a8  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100040ab  50                   PUSH EAX
100040ac  8b5108               MOV EDX,dword ptr [ECX + 0x8]
100040af  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100040b3  52                   PUSH EDX
100040b4  6a00                 PUSH 0x0
100040b6  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100040b9  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100040bd  50                   PUSH EAX
100040be  51                   PUSH ECX
100040bf  52                   PUSH EDX
100040c0  e8db090000           CALL 0x10004aa0
100040c5  83c420               ADD ESP,0x20
100040c8  c3                   RET
; undefined 7 bytes at 100040c9

; ==== FUNCTION _CallSETranslator entry=100040d0 sig=int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
100040d0  55                   PUSH EBP
100040d1  8bec                 MOV EBP,ESP
100040d3  83ec34               SUB ESP,0x34
100040d6  53                   PUSH EBX
100040d7  56                   PUSH ESI
100040d8  57                   PUSH EDI
100040d9  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
100040e0  c745dcb0410010       MOV dword ptr [EBP + -0x24],0x100041b0
100040e7  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100040ea  8945e0               MOV dword ptr [EBP + -0x20],EAX
100040ed  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100040f0  8945e4               MOV dword ptr [EBP + -0x1c],EAX
100040f3  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
100040f6  8945e8               MOV dword ptr [EBP + -0x18],EAX
100040f9  8b4520               MOV EAX,dword ptr [EBP + 0x20]
100040fc  8945ec               MOV dword ptr [EBP + -0x14],EAX
100040ff  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
10004106  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
1000410d  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10004114  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000411b  c745f069410010       MOV dword ptr [EBP + -0x10],0x10004169
10004122  8965f4               MOV dword ptr [EBP + -0xc],ESP
10004125  896df8               MOV dword ptr [EBP + -0x8],EBP
10004128  64a100000000         MOV EAX,FS:[0x0]
1000412e  8945d8               MOV dword ptr [EBP + -0x28],EAX
10004131  8d45d8               LEA EAX,[EBP + -0x28]
10004134  64a300000000         MOV FS:[0x0],EAX
1000413a  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
10004141  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004144  8945d0               MOV dword ptr [EBP + -0x30],EAX
10004147  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000414a  8945d4               MOV dword ptr [EBP + -0x2c],EAX
1000414d  8d45d0               LEA EAX,[EBP + -0x30]
10004150  50                   PUSH EAX
10004151  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004154  8b00                 MOV EAX,dword ptr [EAX]
10004156  50                   PUSH EAX
10004157  e8b4140000           CALL 0x10005610
1000415c  ff5068               CALL dword ptr [EAX + 0x68]
1000415f  83c408               ADD ESP,0x8
10004162  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
10004169  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000416d  0f841a000000         JZ 0x1000418d
10004173  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
1000417a  8b03                 MOV EAX,dword ptr [EBX]
1000417c  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
1000417f  8903                 MOV dword ptr [EBX],EAX
10004181  64891d00000000       MOV dword ptr FS:[0x0],EBX
10004188  e909000000           JMP 0x10004196
1000418d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10004190  64a300000000         MOV FS:[0x0],EAX
10004196  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
10004199  e900000000           JMP 0x1000419e
1000419e  5f                   POP EDI
1000419f  5e                   POP ESI
100041a0  5b                   POP EBX
100041a1  c9                   LEAVE
100041a2  c3                   RET
; undefined 13 bytes at 100041a3

; ==== FUNCTION TranslatorGuardHandler entry=100041b0 sig=_EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
100041b0  55                   PUSH EBP
100041b1  8bec                 MOV EBP,ESP
100041b3  53                   PUSH EBX
100041b4  56                   PUSH ESI
100041b5  fc                   CLD
100041b6  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100041b9  f6460466             TEST byte ptr [ESI + 0x4],0x66
100041bd  7413                 JZ 0x100041d2
100041bf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100041c2  5e                   POP ESI
100041c3  5b                   POP EBX
100041c4  5d                   POP EBP
100041c5  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
100041cc  b801000000           MOV EAX,0x1
100041d1  c3                   RET
100041d2  6a01                 PUSH 0x1
100041d4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100041d7  8b4814               MOV ECX,dword ptr [EAX + 0x14]
100041da  8b5010               MOV EDX,dword ptr [EAX + 0x10]
100041dd  51                   PUSH ECX
100041de  52                   PUSH EDX
100041df  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100041e2  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100041e5  51                   PUSH ECX
100041e6  6a00                 PUSH 0x0
100041e8  52                   PUSH EDX
100041e9  8b480c               MOV ECX,dword ptr [EAX + 0xc]
100041ec  51                   PUSH ECX
100041ed  56                   PUSH ESI
100041ee  e8ad080000           CALL 0x10004aa0
100041f3  83c420               ADD ESP,0x20
100041f6  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100041f9  83792400             CMP dword ptr [ECX + 0x24],0x0
100041fd  7507                 JNZ 0x10004206
100041ff  56                   PUSH ESI
10004200  51                   PUSH ECX
10004201  e88afdffff           CALL 0x10003f90
10004206  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10004209  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
1000420c  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
1000420f  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_10004212 entry=10004212 sig=undefined4 __stdcall FUN_10004212(void)
10004212  b801000000           MOV EAX,0x1
10004217  5e                   POP ESI
10004218  5b                   POP EBX
10004219  5d                   POP EBP
1000421a  c3                   RET

; ==== FUNCTION FUN_1000421b entry=1000421b sig=undefined FUN_1000421b(void)
1000421b  cc                   INT3

; ==== FUNCTION __global_unwind2 entry=1000421c sig=undefined __cdecl __global_unwind2(PVOID param_1)
1000421c  55                   PUSH EBP
1000421d  8bec                 MOV EBP,ESP
1000421f  53                   PUSH EBX
10004220  56                   PUSH ESI
10004221  57                   PUSH EDI
10004222  55                   PUSH EBP
10004223  6a00                 PUSH 0x0
10004225  6a00                 PUSH 0x0
10004227  6834420010           PUSH 0x10004234
1000422c  ff7508               PUSH dword ptr [EBP + 0x8]
1000422f  e8dc810000           CALL 0x1000c410
10004234  5d                   POP EBP
10004235  5f                   POP EDI
10004236  5e                   POP ESI
10004237  5b                   POP EBX
10004238  8be5                 MOV ESP,EBP
1000423a  5d                   POP EBP
1000423b  c3                   RET

; ==== FUNCTION FUN_1000423c entry=1000423c sig=undefined4 __cdecl FUN_1000423c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
1000423c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004240  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
10004247  b801000000           MOV EAX,0x1
1000424c  740f                 JZ 0x1000425d
1000424e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004252  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10004256  8902                 MOV dword ptr [EDX],EAX
10004258  b803000000           MOV EAX,0x3
1000425d  c3                   RET

; ==== FUNCTION __local_unwind2 entry=1000425e sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
1000425e  53                   PUSH EBX
1000425f  56                   PUSH ESI
10004260  57                   PUSH EDI
10004261  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004265  50                   PUSH EAX
10004266  6afe                 PUSH -0x2
10004268  683c420010           PUSH 0x1000423c
1000426d  64ff3500000000       PUSH dword ptr FS:[0x0]
10004274  64892500000000       MOV dword ptr FS:[0x0],ESP
1000427b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000427f  8b5808               MOV EBX,dword ptr [EAX + 0x8]
10004282  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10004285  83feff               CMP ESI,-0x1
10004288  742e                 JZ 0x100042b8
1000428a  3b742424             CMP ESI,dword ptr [ESP + 0x24]
1000428e  7428                 JZ 0x100042b8
10004290  8d3476               LEA ESI,[ESI + ESI*0x2]
10004293  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
10004296  894c2408             MOV dword ptr [ESP + 0x8],ECX
1000429a  89480c               MOV dword ptr [EAX + 0xc],ECX
1000429d  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
100042a2  7512                 JNZ 0x100042b6
100042a4  6801010000           PUSH 0x101
100042a9  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
100042ad  e840000000           CALL 0x100042f2
100042b2  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
100042b6  ebc3                 JMP 0x1000427b
100042b8  648f0500000000       POP dword ptr FS:[0x0]
100042bf  83c40c               ADD ESP,0xc
100042c2  5f                   POP EDI
100042c3  5e                   POP ESI
100042c4  5b                   POP EBX
100042c5  c3                   RET

; ==== FUNCTION __abnormal_termination entry=100042c6 sig=int __cdecl __abnormal_termination(void)
100042c6  33c0                 XOR EAX,EAX
100042c8  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
100042cf  8179043c420010       CMP dword ptr [ECX + 0x4],0x1000423c
100042d6  7510                 JNZ 0x100042e8
100042d8  8b510c               MOV EDX,dword ptr [ECX + 0xc]
100042db  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100042de  395108               CMP dword ptr [ECX + 0x8],EDX
100042e1  7505                 JNZ 0x100042e8
100042e3  b801000000           MOV EAX,0x1
100042e8  c3                   RET

; ==== FUNCTION FUN_100042e9 entry=100042e9 sig=undefined __fastcall FUN_100042e9(undefined4 param_1)
100042e9  53                   PUSH EBX
100042ea  51                   PUSH ECX
100042eb  bb00f80010           MOV EBX,0x1000f800
100042f0  eb0a                 JMP 0x100042fc

; ==== FUNCTION FUN_100042f2 entry=100042f2 sig=undefined __stdcall FUN_100042f2(void)
100042f2  53                   PUSH EBX
100042f3  51                   PUSH ECX
100042f4  bb00f80010           MOV EBX,0x1000f800
100042f9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100042fc  894b08               MOV dword ptr [EBX + 0x8],ECX
100042ff  894304               MOV dword ptr [EBX + 0x4],EAX
10004302  896b0c               MOV dword ptr [EBX + 0xc],EBP
10004305  59                   POP ECX
10004306  5b                   POP EBX
10004307  c20400               RET 0x4
; undefined 6 bytes at 1000430a

; ==== FUNCTION FUN_10004310 entry=10004310 sig=undefined __cdecl FUN_10004310(void * param_1)
10004310  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004314  50                   PUSH EAX
10004315  e816140000           CALL 0x10005730
1000431a  83c404               ADD ESP,0x4
1000431d  c3                   RET
; undefined 2 bytes at 1000431e

; ==== FUNCTION _strncpy entry=10004320 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10004320  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004324  57                   PUSH EDI
10004325  85c9                 TEST ECX,ECX
10004327  747a                 JZ 0x100043a3
10004329  56                   PUSH ESI
1000432a  53                   PUSH EBX
1000432b  8bd9                 MOV EBX,ECX
1000432d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004331  f7c603000000         TEST ESI,0x3
10004337  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000433b  7507                 JNZ 0x10004344
1000433d  c1e902               SHR ECX,0x2
10004340  756f                 JNZ 0x100043b1
10004342  eb21                 JMP 0x10004365
10004344  8a06                 MOV AL,byte ptr [ESI]
10004346  46                   INC ESI
10004347  8807                 MOV byte ptr [EDI],AL
10004349  47                   INC EDI
1000434a  49                   DEC ECX
1000434b  7425                 JZ 0x10004372
1000434d  84c0                 TEST AL,AL
1000434f  7429                 JZ 0x1000437a
10004351  f7c603000000         TEST ESI,0x3
10004357  75eb                 JNZ 0x10004344
10004359  8bd9                 MOV EBX,ECX
1000435b  c1e902               SHR ECX,0x2
1000435e  7551                 JNZ 0x100043b1
10004360  83e303               AND EBX,0x3
10004363  740d                 JZ 0x10004372
10004365  8a06                 MOV AL,byte ptr [ESI]
10004367  46                   INC ESI
10004368  8807                 MOV byte ptr [EDI],AL
1000436a  47                   INC EDI
1000436b  84c0                 TEST AL,AL
1000436d  742f                 JZ 0x1000439e
1000436f  4b                   DEC EBX
10004370  75f3                 JNZ 0x10004365
10004372  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004376  5b                   POP EBX
10004377  5e                   POP ESI
10004378  5f                   POP EDI
10004379  c3                   RET
1000437a  f7c703000000         TEST EDI,0x3
10004380  7412                 JZ 0x10004394
10004382  8807                 MOV byte ptr [EDI],AL
10004384  47                   INC EDI
10004385  49                   DEC ECX
10004386  0f848a000000         JZ 0x10004416
1000438c  f7c703000000         TEST EDI,0x3
10004392  75ee                 JNZ 0x10004382
10004394  8bd9                 MOV EBX,ECX
10004396  c1e902               SHR ECX,0x2
10004399  756c                 JNZ 0x10004407
1000439b  8807                 MOV byte ptr [EDI],AL
1000439d  47                   INC EDI
1000439e  4b                   DEC EBX
1000439f  75fa                 JNZ 0x1000439b
100043a1  5b                   POP EBX
100043a2  5e                   POP ESI
100043a3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100043a7  5f                   POP EDI
100043a8  c3                   RET
100043a9  8917                 MOV dword ptr [EDI],EDX
100043ab  83c704               ADD EDI,0x4
100043ae  49                   DEC ECX
100043af  74af                 JZ 0x10004360
100043b1  bafffefe7e           MOV EDX,0x7efefeff
100043b6  8b06                 MOV EAX,dword ptr [ESI]
100043b8  03d0                 ADD EDX,EAX
100043ba  83f0ff               XOR EAX,0xffffffff
100043bd  33c2                 XOR EAX,EDX
100043bf  8b16                 MOV EDX,dword ptr [ESI]
100043c1  83c604               ADD ESI,0x4
100043c4  a900010181           TEST EAX,0x81010100
100043c9  74de                 JZ 0x100043a9
100043cb  84d2                 TEST DL,DL
100043cd  742c                 JZ 0x100043fb
100043cf  84f6                 TEST DH,DH
100043d1  741e                 JZ 0x100043f1
100043d3  f7c20000ff00         TEST EDX,0xff0000
100043d9  740c                 JZ 0x100043e7
100043db  f7c2000000ff         TEST EDX,0xff000000
100043e1  75c6                 JNZ 0x100043a9
100043e3  8917                 MOV dword ptr [EDI],EDX
100043e5  eb18                 JMP 0x100043ff
100043e7  81e2ffff0000         AND EDX,0xffff
100043ed  8917                 MOV dword ptr [EDI],EDX
100043ef  eb0e                 JMP 0x100043ff
100043f1  81e2ff000000         AND EDX,0xff
100043f7  8917                 MOV dword ptr [EDI],EDX
100043f9  eb04                 JMP 0x100043ff
100043fb  33d2                 XOR EDX,EDX
100043fd  8917                 MOV dword ptr [EDI],EDX
100043ff  83c704               ADD EDI,0x4
10004402  33c0                 XOR EAX,EAX
10004404  49                   DEC ECX
10004405  740a                 JZ 0x10004411
10004407  33c0                 XOR EAX,EAX
10004409  8907                 MOV dword ptr [EDI],EAX
1000440b  83c704               ADD EDI,0x4
1000440e  49                   DEC ECX
1000440f  75f8                 JNZ 0x10004409
10004411  83e303               AND EBX,0x3
10004414  7585                 JNZ 0x1000439b
10004416  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000441a  5b                   POP EBX
1000441b  5e                   POP ESI
1000441c  5f                   POP EDI
1000441d  c3                   RET
; undefined 2 bytes at 1000441e

; ==== FUNCTION operator_new entry=10004420 sig=void * __cdecl operator_new(uint param_1)
10004420  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004424  6a01                 PUSH 0x1
10004426  50                   PUSH EAX
10004427  e894130000           CALL 0x100057c0
1000442c  83c408               ADD ESP,0x8
1000442f  c3                   RET

; ==== FUNCTION __ftol entry=10004430 sig=longlong __stdcall __ftol(void)
10004430  55                   PUSH EBP
10004431  8bec                 MOV EBP,ESP
10004433  83c4f4               ADD ESP,-0xc
10004436  9bd97dfe             FSTCW word ptr [EBP + -0x2]
1000443a  9b                   WAIT
1000443b  668b45fe             MOV AX,word ptr [EBP + -0x2]
1000443f  80cc0c               OR AH,0xc
10004442  668945fc             MOV word ptr [EBP + -0x4],AX
10004446  d96dfc               FLDCW word ptr [EBP + -0x4]
10004449  df7df4               FISTP qword ptr [EBP + -0xc]
1000444c  d96dfe               FLDCW word ptr [EBP + -0x2]
1000444f  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10004452  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10004455  c9                   LEAVE
10004456  c3                   RET
; undefined 9 bytes at 10004457

; ==== FUNCTION __fpmath entry=10004460 sig=void __cdecl __fpmath(int param_1)
10004460  e82b000000           CALL 0x10004490
10004465  e876140000           CALL 0x100058e0
1000446a  a31cf80010           MOV [0x1000f81c],EAX
1000446f  e8fc130000           CALL 0x10005870
10004474  dbe2                 FNCLEX
10004476  c3                   RET
; undefined 9 bytes at 10004477

; ==== FUNCTION FUN_10004480 entry=10004480 sig=undefined __stdcall FUN_10004480(void)
10004480  c3                   RET
; undefined 15 bytes at 10004481

; ==== FUNCTION FUN_10004490 entry=10004490 sig=undefined __stdcall FUN_10004490(void)
10004490  c7051cf9001080590010 MOV dword ptr [0x1000f91c],0x10005980
1000449a  c70520f90010005a0010 MOV dword ptr [0x1000f920],0x10005a00
100044a4  c70524f9001010590010 MOV dword ptr [0x1000f924],0x10005910
100044ae  c70528f90010e0590010 MOV dword ptr [0x1000f928],0x100059e0
100044b8  b8a05d0010           MOV EAX,0x10005da0
100044bd  a318f90010           MOV [0x1000f918],EAX
100044c2  a32cf90010           MOV [0x1000f92c],EAX
100044c7  c3                   RET
; undefined 8 bytes at 100044c8

; ==== FUNCTION __gcvt entry=100044d0 sig=char * __cdecl __gcvt(double _Val, int _NumOfDigits, char * _DstBuf)
100044d0  83ec28               SUB ESP,0x28
100044d3  8d442410             LEA EAX,[ESP + 0x10]
100044d7  53                   PUSH EBX
100044d8  8d4c2404             LEA ECX,[ESP + 0x4]
100044dc  56                   PUSH ESI
100044dd  8b542438             MOV EDX,dword ptr [ESP + 0x38]
100044e1  50                   PUSH EAX
100044e2  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100044e6  51                   PUSH ECX
100044e7  52                   PUSH EDX
100044e8  50                   PUSH EAX
100044e9  e852190000           CALL 0x10005e40
100044ee  83c410               ADD ESP,0x10
100044f1  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100044f4  8d4aff               LEA ECX,[EDX + -0x1]
100044f7  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100044fb  83f9ff               CMP ECX,-0x1
100044fe  7c1e                 JL 0x1000451e
10004500  8d70ff               LEA ESI,[EAX + -0x1]
10004503  3bf1                 CMP ESI,ECX
10004505  7c17                 JL 0x1000451e
10004507  2bc2                 SUB EAX,EDX
10004509  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000450d  8d542434             LEA EDX,[ESP + 0x34]
10004511  50                   PUSH EAX
10004512  51                   PUSH ECX
10004513  52                   PUSH EDX
10004514  e8a7160000           CALL 0x10005bc0
10004519  83c40c               ADD ESP,0xc
1000451c  eb16                 JMP 0x10004534
1000451e  6a00                 PUSH 0x0
10004520  48                   DEC EAX
10004521  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10004525  50                   PUSH EAX
10004526  8d54243c             LEA EDX,[ESP + 0x3c]
1000452a  51                   PUSH ECX
1000452b  52                   PUSH EDX
1000452c  e81f150000           CALL 0x10005a50
10004531  83c410               ADD ESP,0x10
10004534  8bd0                 MOV EDX,EAX
10004536  803800               CMP byte ptr [EAX],0x0
10004539  7410                 JZ 0x1000454b
1000453b  8a0d34f90010         MOV CL,byte ptr [0x1000f934]
10004541  3808                 CMP byte ptr [EAX],CL
10004543  7406                 JZ 0x1000454b
10004545  40                   INC EAX
10004546  803800               CMP byte ptr [EAX],0x0
10004549  75f0                 JNZ 0x1000453b
1000454b  8bc8                 MOV ECX,EAX
1000454d  40                   INC EAX
1000454e  803900               CMP byte ptr [ECX],0x0
10004551  7428                 JZ 0x1000457b
10004553  803800               CMP byte ptr [EAX],0x0
10004556  740b                 JZ 0x10004563
10004558  803865               CMP byte ptr [EAX],0x65
1000455b  7406                 JZ 0x10004563
1000455d  40                   INC EAX
1000455e  803800               CMP byte ptr [EAX],0x0
10004561  75f5                 JNZ 0x10004558
10004563  8bc8                 MOV ECX,EAX
10004565  48                   DEC EAX
10004566  803830               CMP byte ptr [EAX],0x30
10004569  7506                 JNZ 0x10004571
1000456b  48                   DEC EAX
1000456c  803830               CMP byte ptr [EAX],0x30
1000456f  74fa                 JZ 0x1000456b
10004571  8a19                 MOV BL,byte ptr [ECX]
10004573  40                   INC EAX
10004574  41                   INC ECX
10004575  8818                 MOV byte ptr [EAX],BL
10004577  84db                 TEST BL,BL
10004579  75f6                 JNZ 0x10004571
1000457b  8bc2                 MOV EAX,EDX
1000457d  5e                   POP ESI
1000457e  5b                   POP EBX
1000457f  83c428               ADD ESP,0x28
10004582  c3                   RET
; undefined 13 bytes at 10004583

; ==== FUNCTION __itoa entry=10004590 sig=char * __cdecl __itoa(int _Value, char * _Dest, int _Radix)
10004590  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004594  56                   PUSH ESI
10004595  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004599  83f90a               CMP ECX,0xa
1000459c  7519                 JNZ 0x100045b7
1000459e  85c0                 TEST EAX,EAX
100045a0  7d15                 JGE 0x100045b7
100045a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100045a6  6a01                 PUSH 0x1
100045a8  51                   PUSH ECX
100045a9  56                   PUSH ESI
100045aa  50                   PUSH EAX
100045ab  e820000000           CALL 0x100045d0
100045b0  83c410               ADD ESP,0x10
100045b3  8bc6                 MOV EAX,ESI
100045b5  5e                   POP ESI
100045b6  c3                   RET
100045b7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100045bb  6a00                 PUSH 0x0
100045bd  51                   PUSH ECX
100045be  56                   PUSH ESI
100045bf  50                   PUSH EAX
100045c0  e80b000000           CALL 0x100045d0
100045c5  83c410               ADD ESP,0x10
100045c8  8bc6                 MOV EAX,ESI
100045ca  5e                   POP ESI
100045cb  c3                   RET
; undefined 4 bytes at 100045cc

; ==== FUNCTION xtoa entry=100045d0 sig=undefined __cdecl xtoa(uint param_1, char * param_2, uint param_3, int param_4)
100045d0  837c241000           CMP dword ptr [ESP + 0x10],0x0
100045d5  53                   PUSH EBX
100045d6  56                   PUSH ESI
100045d7  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100045db  57                   PUSH EDI
100045dc  55                   PUSH EBP
100045dd  740c                 JZ 0x100045eb
100045df  c6062d               MOV byte ptr [ESI],0x2d
100045e2  46                   INC ESI
100045e3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100045e7  f7d9                 NEG ECX
100045e9  eb04                 JMP 0x100045ef
100045eb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100045ef  8bfe                 MOV EDI,ESI
100045f1  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
100045f5  8bc1                 MOV EAX,ECX
100045f7  2bd2                 SUB EDX,EDX
100045f9  f7f5                 DIV EBP
100045fb  8bda                 MOV EBX,EDX
100045fd  8bc1                 MOV EAX,ECX
100045ff  2bd2                 SUB EDX,EDX
10004601  f7f5                 DIV EBP
10004603  8bc8                 MOV ECX,EAX
10004605  83fb09               CMP EBX,0x9
10004608  7605                 JBE 0x1000460f
1000460a  80c357               ADD BL,0x57
1000460d  eb03                 JMP 0x10004612
1000460f  80c330               ADD BL,0x30
10004612  881e                 MOV byte ptr [ESI],BL
10004614  46                   INC ESI
10004615  85c9                 TEST ECX,ECX
10004617  75dc                 JNZ 0x100045f5
10004619  c60600               MOV byte ptr [ESI],0x0
1000461c  4e                   DEC ESI
1000461d  8a06                 MOV AL,byte ptr [ESI]
1000461f  8a0f                 MOV CL,byte ptr [EDI]
10004621  880e                 MOV byte ptr [ESI],CL
10004623  4e                   DEC ESI
10004624  8807                 MOV byte ptr [EDI],AL
10004626  47                   INC EDI
10004627  3bfe                 CMP EDI,ESI
10004629  72f2                 JC 0x1000461d
1000462b  5d                   POP EBP
1000462c  5f                   POP EDI
1000462d  5e                   POP ESI
1000462e  5b                   POP EBX
1000462f  c3                   RET

; ==== FUNCTION __CRT_INIT@12 entry=10004630 sig=undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
10004630  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004634  83f801               CMP EAX,0x1
10004637  0f85fa000000         JNZ 0x10004737
1000463d  ff15bc310110         CALL dword ptr [0x100131bc]
10004643  833d40f8001000       CMP dword ptr [0x1000f840],0x0
1000464a  a344f90010           MOV [0x1000f944],EAX
1000464f  753e                 JNZ 0x1000468f
10004651  3c03                 CMP AL,0x3
10004653  7511                 JNZ 0x10004666
10004655  a900000080           TEST EAX,0x80000000
1000465a  740a                 JZ 0x10004666
1000465c  6a02                 PUSH 0x2
1000465e  e84d260000           CALL 0x10006cb0
10004663  83c404               ADD ESP,0x4
10004666  6880d40010           PUSH 0x1000d480
1000466b  ff15b8310110         CALL dword ptr [0x100131b8]
10004671  85c0                 TEST EAX,EAX
10004673  741a                 JZ 0x1000468f
10004675  6878d40010           PUSH 0x1000d478
1000467a  50                   PUSH EAX
1000467b  ff1500320110         CALL dword ptr [0x10013200]
10004681  85c0                 TEST EAX,EAX
10004683  740a                 JZ 0x1000468f
10004685  6a01                 PUSH 0x1
10004687  e824260000           CALL 0x10006cb0
1000468c  83c404               ADD ESP,0x4
1000468f  e84c1b0000           CALL 0x100061e0
10004694  85c0                 TEST EAX,EAX
10004696  7505                 JNZ 0x1000469d
10004698  33c0                 XOR EAX,EAX
1000469a  c20c00               RET 0xc
1000469d  33d2                 XOR EDX,EDX
1000469f  8b0d44f90010         MOV ECX,dword ptr [0x1000f944]
100046a5  8ad5                 MOV DL,CH
100046a7  8bc1                 MOV EAX,ECX
100046a9  c1e910               SHR ECX,0x10
100046ac  25ff000000           AND EAX,0xff
100046b1  891550f90010         MOV dword ptr [0x1000f950],EDX
100046b7  a34cf90010           MOV [0x1000f94c],EAX
100046bc  c1e008               SHL EAX,0x8
100046bf  890d44f90010         MOV dword ptr [0x1000f944],ECX
100046c5  03c2                 ADD EAX,EDX
100046c7  a348f90010           MOV [0x1000f948],EAX
100046cc  e88f0e0000           CALL 0x10005560
100046d1  85c0                 TEST EAX,EAX
100046d3  750a                 JNZ 0x100046df
100046d5  e8461b0000           CALL 0x10006220
100046da  33c0                 XOR EAX,EAX
100046dc  c20c00               RET 0xc
100046df  ff15b4310110         CALL dword ptr [0x100131b4]
100046e5  a3b02d0110           MOV [0x10012db0],EAX
100046ea  e831240000           CALL 0x10006b20
100046ef  833db02d011000       CMP dword ptr [0x10012db0],0x0
100046f6  a330f80010           MOV [0x1000f830],EAX
100046fb  742b                 JZ 0x10004728
100046fd  85c0                 TEST EAX,EAX
100046ff  7427                 JZ 0x10004728
10004701  e85a1b0000           CALL 0x10006260
10004706  e805240000           CALL 0x10006b10
1000470b  e8801e0000           CALL 0x10006590
10004710  e88b1d0000           CALL 0x100064a0
10004715  e866190000           CALL 0x10006080
1000471a  b801000000           MOV EAX,0x1
1000471f  ff052cf80010         INC dword ptr [0x1000f82c]
10004725  c20c00               RET 0xc
10004728  e8930e0000           CALL 0x100055c0
1000472d  e8ee1a0000           CALL 0x10006220
10004732  33c0                 XOR EAX,EAX
10004734  c20c00               RET 0xc
10004737  85c0                 TEST EAX,EAX
10004739  7539                 JNZ 0x10004774
1000473b  a12cf80010           MOV EAX,[0x1000f82c]
10004740  85c0                 TEST EAX,EAX
10004742  7e2b                 JLE 0x1000476f
10004744  48                   DEC EAX
10004745  833d7cf9001000       CMP dword ptr [0x1000f97c],0x0
1000474c  a32cf80010           MOV [0x1000f82c],EAX
10004751  7505                 JNZ 0x10004758
10004753  e878190000           CALL 0x100060d0
10004758  e8e31c0000           CALL 0x10006440
1000475d  e85e0e0000           CALL 0x100055c0
10004762  e8b91a0000           CALL 0x10006220
10004767  b801000000           MOV EAX,0x1
1000476c  c20c00               RET 0xc
1000476f  33c0                 XOR EAX,EAX
10004771  c20c00               RET 0xc
10004774  83f803               CMP EAX,0x3
10004777  750a                 JNZ 0x10004783
10004779  6a00                 PUSH 0x0
1000477b  e8000f0000           CALL 0x10005680
10004780  83c404               ADD ESP,0x4
10004783  b801000000           MOV EAX,0x1
10004788  c20c00               RET 0xc
; undefined 5 bytes at 1000478b

; ==== FUNCTION entry entry=10004790 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10004790  53                   PUSH EBX
10004791  b801000000           MOV EAX,0x1
10004796  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000479a  56                   PUSH ESI
1000479b  57                   PUSH EDI
1000479c  85db                 TEST EBX,EBX
1000479e  55                   PUSH EBP
1000479f  7512                 JNZ 0x100047b3
100047a1  833d2cf8001000       CMP dword ptr [0x1000f82c],0x0
100047a8  7509                 JNZ 0x100047b3
100047aa  33c0                 XOR EAX,EAX
100047ac  5d                   POP EBP
100047ad  5f                   POP EDI
100047ae  5e                   POP ESI
100047af  5b                   POP EBX
100047b0  c20c00               RET 0xc
100047b3  83fb01               CMP EBX,0x1
100047b6  7405                 JZ 0x100047bd
100047b8  83fb02               CMP EBX,0x2
100047bb  753a                 JNZ 0x100047f7
100047bd  8b0db42d0110         MOV ECX,dword ptr [0x10012db4]
100047c3  85c9                 TEST ECX,ECX
100047c5  740f                 JZ 0x100047d6
100047c7  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100047cb  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100047cf  57                   PUSH EDI
100047d0  53                   PUSH EBX
100047d1  56                   PUSH ESI
100047d2  ffd1                 CALL ECX
100047d4  eb08                 JMP 0x100047de
100047d6  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100047da  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100047de  85c0                 TEST EAX,EAX
100047e0  740c                 JZ 0x100047ee
100047e2  57                   PUSH EDI
100047e3  53                   PUSH EBX
100047e4  56                   PUSH ESI
100047e5  e846feffff           CALL 0x10004630
100047ea  85c0                 TEST EAX,EAX
100047ec  7511                 JNZ 0x100047ff
100047ee  33c0                 XOR EAX,EAX
100047f0  5d                   POP EBP
100047f1  5f                   POP EDI
100047f2  5e                   POP ESI
100047f3  5b                   POP EBX
100047f4  c20c00               RET 0xc
100047f7  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100047fb  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100047ff  57                   PUSH EDI
10004800  53                   PUSH EBX
10004801  56                   PUSH ESI
10004802  e8f9c7ffff           CALL 0x10001000
10004807  8be8                 MOV EBP,EAX
10004809  83fb01               CMP EBX,0x1
1000480c  750d                 JNZ 0x1000481b
1000480e  85ed                 TEST EBP,EBP
10004810  7509                 JNZ 0x1000481b
10004812  57                   PUSH EDI
10004813  6a00                 PUSH 0x0
10004815  56                   PUSH ESI
10004816  e815feffff           CALL 0x10004630
1000481b  85db                 TEST EBX,EBX
1000481d  7405                 JZ 0x10004824
1000481f  83fb03               CMP EBX,0x3
10004822  7522                 JNZ 0x10004846
10004824  57                   PUSH EDI
10004825  53                   PUSH EBX
10004826  56                   PUSH ESI
10004827  e804feffff           CALL 0x10004630
1000482c  85c0                 TEST EAX,EAX
1000482e  7502                 JNZ 0x10004832
10004830  33ed                 XOR EBP,EBP
10004832  85ed                 TEST EBP,EBP
10004834  7410                 JZ 0x10004846
10004836  a1b42d0110           MOV EAX,[0x10012db4]
1000483b  85c0                 TEST EAX,EAX
1000483d  7407                 JZ 0x10004846
1000483f  57                   PUSH EDI
10004840  53                   PUSH EBX
10004841  56                   PUSH ESI
10004842  ffd0                 CALL EAX
10004844  8be8                 MOV EBP,EAX
10004846  8bc5                 MOV EAX,EBP
10004848  5d                   POP EBP
10004849  5f                   POP EDI
1000484a  5e                   POP ESI
1000484b  5b                   POP EBX
1000484c  c20c00               RET 0xc
; undefined 1 bytes at 1000484f

; ==== FUNCTION __amsg_exit entry=10004850 sig=void __cdecl __amsg_exit(int param_1)
10004850  a13cf80010           MOV EAX,[0x1000f83c]
10004855  83f801               CMP EAX,0x1
10004858  740d                 JZ 0x10004867
1000485a  85c0                 TEST EAX,EAX
1000485c  750e                 JNZ 0x1000486c
1000485e  833d40f8001001       CMP dword ptr [0x1000f840],0x1
10004865  7505                 JNZ 0x1000486c
10004867  e854240000           CALL 0x10006cc0
1000486c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004870  50                   PUSH EAX
10004871  e88a240000           CALL 0x10006d00
10004876  83c404               ADD ESP,0x4
10004879  68ff000000           PUSH 0xff
1000487e  ff1538f80010         CALL dword ptr [0x1000f838]
10004884  83c404               ADD ESP,0x4
10004887  c3                   RET
; undefined 8 bytes at 10004888

; ==== FUNCTION __mtinitlocks entry=10004890 sig=int __cdecl __mtinitlocks(void)
10004890  56                   PUSH ESI
10004891  a18cf80010           MOV EAX,[0x1000f88c]
10004896  50                   PUSH EAX
10004897  8b35c0310110         MOV ESI,dword ptr [0x100131c0]
1000489d  ffd6                 CALL ESI
1000489f  8b0d7cf80010         MOV ECX,dword ptr [0x1000f87c]
100048a5  51                   PUSH ECX
100048a6  ffd6                 CALL ESI
100048a8  a16cf80010           MOV EAX,[0x1000f86c]
100048ad  50                   PUSH EAX
100048ae  ffd6                 CALL ESI
100048b0  a14cf80010           MOV EAX,[0x1000f84c]
100048b5  50                   PUSH EAX
100048b6  ffd6                 CALL ESI
100048b8  5e                   POP ESI
100048b9  c3                   RET
; undefined 6 bytes at 100048ba

; ==== FUNCTION __mtdeletelocks entry=100048c0 sig=void __cdecl __mtdeletelocks(void)
100048c0  53                   PUSH EBX
100048c1  56                   PUSH ESI
100048c2  57                   PUSH EDI
100048c3  8b35c4310110         MOV ESI,dword ptr [0x100131c4]
100048c9  33ff                 XOR EDI,EDI
100048cb  8d1cbd48f80010       LEA EBX,[EDI*0x4 + 0x1000f848]
100048d2  8b03                 MOV EAX,dword ptr [EBX]
100048d4  85c0                 TEST EAX,EAX
100048d6  7422                 JZ 0x100048fa
100048d8  83ff11               CMP EDI,0x11
100048db  741d                 JZ 0x100048fa
100048dd  83ff0d               CMP EDI,0xd
100048e0  7418                 JZ 0x100048fa
100048e2  83ff09               CMP EDI,0x9
100048e5  7413                 JZ 0x100048fa
100048e7  83ff01               CMP EDI,0x1
100048ea  740e                 JZ 0x100048fa
100048ec  50                   PUSH EAX
100048ed  ffd6                 CALL ESI
100048ef  8b03                 MOV EAX,dword ptr [EBX]
100048f1  50                   PUSH EAX
100048f2  e8390e0000           CALL 0x10005730
100048f7  83c404               ADD ESP,0x4
100048fa  47                   INC EDI
100048fb  83ff30               CMP EDI,0x30
100048fe  7ccb                 JL 0x100048cb
10004900  a16cf80010           MOV EAX,[0x1000f86c]
10004905  50                   PUSH EAX
10004906  ffd6                 CALL ESI
10004908  a17cf80010           MOV EAX,[0x1000f87c]
1000490d  50                   PUSH EAX
1000490e  ffd6                 CALL ESI
10004910  a18cf80010           MOV EAX,[0x1000f88c]
10004915  50                   PUSH EAX
10004916  ffd6                 CALL ESI
10004918  a14cf80010           MOV EAX,[0x1000f84c]
1000491d  50                   PUSH EAX
1000491e  ffd6                 CALL ESI
10004920  5f                   POP EDI
10004921  5e                   POP ESI
10004922  5b                   POP EBX
10004923  c3                   RET
; undefined 12 bytes at 10004924

; ==== FUNCTION __lock entry=10004930 sig=void __cdecl __lock(int _File)
10004930  55                   PUSH EBP
10004931  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004935  8bec                 MOV EBP,ESP
10004937  56                   PUSH ESI
10004938  57                   PUSH EDI
10004939  8d3c8548f80010       LEA EDI,[EAX*0x4 + 0x1000f848]
10004940  833f00               CMP dword ptr [EDI],0x0
10004943  7546                 JNZ 0x1000498b
10004945  6a18                 PUSH 0x18
10004947  e8540e0000           CALL 0x100057a0
1000494c  83c404               ADD ESP,0x4
1000494f  8bf0                 MOV ESI,EAX
10004951  85f6                 TEST ESI,ESI
10004953  750a                 JNZ 0x1000495f
10004955  6a11                 PUSH 0x11
10004957  e8f4feffff           CALL 0x10004850
1000495c  83c404               ADD ESP,0x4
1000495f  6a11                 PUSH 0x11
10004961  e8caffffff           CALL 0x10004930
10004966  83c404               ADD ESP,0x4
10004969  833f00               CMP dword ptr [EDI],0x0
1000496c  56                   PUSH ESI
1000496d  750a                 JNZ 0x10004979
1000496f  ff15c0310110         CALL dword ptr [0x100131c0]
10004975  8937                 MOV dword ptr [EDI],ESI
10004977  eb08                 JMP 0x10004981
10004979  e8b20d0000           CALL 0x10005730
1000497e  83c404               ADD ESP,0x4
10004981  6a11                 PUSH 0x11
10004983  e818000000           CALL 0x100049a0
10004988  83c404               ADD ESP,0x4
1000498b  8b07                 MOV EAX,dword ptr [EDI]
1000498d  50                   PUSH EAX
1000498e  ff15c8310110         CALL dword ptr [0x100131c8]
10004994  5f                   POP EDI
10004995  5e                   POP ESI
10004996  5d                   POP EBP
10004997  c3                   RET
; undefined 8 bytes at 10004998

; ==== FUNCTION FUN_100049a0 entry=100049a0 sig=undefined __cdecl FUN_100049a0(int param_1)
100049a0  55                   PUSH EBP
100049a1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100049a5  8bec                 MOV EBP,ESP
100049a7  8b0c8548f80010       MOV ECX,dword ptr [EAX*0x4 + 0x1000f848]
100049ae  51                   PUSH ECX
100049af  ff15cc310110         CALL dword ptr [0x100131cc]
100049b5  5d                   POP EBP
100049b6  c3                   RET
; undefined 9 bytes at 100049b7

; ==== FUNCTION FID_conflict:__lock_file entry=100049c0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
100049c0  55                   PUSH EBP
100049c1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100049c5  8bec                 MOV EBP,ESP
100049c7  3d68fc0010           CMP EAX,0x1000fc68
100049cc  721c                 JC 0x100049ea
100049ce  3dc8fe0010           CMP EAX,0x1000fec8
100049d3  7715                 JA 0x100049ea
100049d5  2d68fc0010           SUB EAX,0x1000fc68
100049da  c1f805               SAR EAX,0x5
100049dd  83c01c               ADD EAX,0x1c
100049e0  50                   PUSH EAX
100049e1  e84affffff           CALL 0x10004930
100049e6  8be5                 MOV ESP,EBP
100049e8  5d                   POP EBP
100049e9  c3                   RET
100049ea  83c020               ADD EAX,0x20
100049ed  50                   PUSH EAX
100049ee  ff15c8310110         CALL dword ptr [0x100131c8]
100049f4  5d                   POP EBP
100049f5  c3                   RET
; undefined 10 bytes at 100049f6

; ==== FUNCTION FID_conflict:__lock_file2 entry=10004a00 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10004a00  55                   PUSH EBP
10004a01  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004a05  8bec                 MOV EBP,ESP
10004a07  83f814               CMP EAX,0x14
10004a0a  7d0d                 JGE 0x10004a19
10004a0c  83c01c               ADD EAX,0x1c
10004a0f  50                   PUSH EAX
10004a10  e81bffffff           CALL 0x10004930
10004a15  8be5                 MOV ESP,EBP
10004a17  5d                   POP EBP
10004a18  c3                   RET
10004a19  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004a1c  83c020               ADD EAX,0x20
10004a1f  50                   PUSH EAX
10004a20  ff15c8310110         CALL dword ptr [0x100131c8]
10004a26  5d                   POP EBP
10004a27  c3                   RET
; undefined 8 bytes at 10004a28

; ==== FUNCTION FID_conflict:__lock_file entry=10004a30 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10004a30  55                   PUSH EBP
10004a31  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004a35  8bec                 MOV EBP,ESP
10004a37  3d68fc0010           CMP EAX,0x1000fc68
10004a3c  721c                 JC 0x10004a5a
10004a3e  3dc8fe0010           CMP EAX,0x1000fec8
10004a43  7715                 JA 0x10004a5a
10004a45  2d68fc0010           SUB EAX,0x1000fc68
10004a4a  c1f805               SAR EAX,0x5
10004a4d  83c01c               ADD EAX,0x1c
10004a50  50                   PUSH EAX
10004a51  e84affffff           CALL 0x100049a0
10004a56  8be5                 MOV ESP,EBP
10004a58  5d                   POP EBP
10004a59  c3                   RET
10004a5a  83c020               ADD EAX,0x20
10004a5d  50                   PUSH EAX
10004a5e  ff15cc310110         CALL dword ptr [0x100131cc]
10004a64  5d                   POP EBP
10004a65  c3                   RET
; undefined 10 bytes at 10004a66

; ==== FUNCTION FID_conflict:__lock_file2 entry=10004a70 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10004a70  55                   PUSH EBP
10004a71  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004a75  8bec                 MOV EBP,ESP
10004a77  83f814               CMP EAX,0x14
10004a7a  7d0d                 JGE 0x10004a89
10004a7c  83c01c               ADD EAX,0x1c
10004a7f  50                   PUSH EAX
10004a80  e81bffffff           CALL 0x100049a0
10004a85  8be5                 MOV ESP,EBP
10004a87  5d                   POP EBP
10004a88  c3                   RET
10004a89  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004a8c  83c020               ADD EAX,0x20
10004a8f  50                   PUSH EAX
10004a90  ff15cc310110         CALL dword ptr [0x100131cc]
10004a96  5d                   POP EBP
10004a97  c3                   RET
; undefined 8 bytes at 10004a98

; ==== FUNCTION ___InternalCxxFrameHandler entry=10004aa0 sig=undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
10004aa0  56                   PUSH ESI
10004aa1  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10004aa5  813e20059319         CMP dword ptr [ESI],0x19930520
10004aab  7405                 JZ 0x10004ab2
10004aad  e85e260000           CALL 0x10007110
10004ab2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004ab6  f6410466             TEST byte ptr [ECX + 0x4],0x66
10004aba  7429                 JZ 0x10004ae5
10004abc  837e0400             CMP dword ptr [ESI + 0x4],0x0
10004ac0  741c                 JZ 0x10004ade
10004ac2  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10004ac7  7515                 JNZ 0x10004ade
10004ac9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004acd  6aff                 PUSH -0x1
10004acf  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004ad3  56                   PUSH ESI
10004ad4  50                   PUSH EAX
10004ad5  51                   PUSH ECX
10004ad6  e8a5040000           CALL 0x10004f80
10004adb  83c410               ADD ESP,0x10
10004ade  b801000000           MOV EAX,0x1
10004ae3  5e                   POP ESI
10004ae4  c3                   RET
10004ae5  837e0c00             CMP dword ptr [ESI + 0xc],0x0
10004ae9  746a                 JZ 0x10004b55
10004aeb  813963736de0         CMP dword ptr [ECX],0xe06d7363
10004af1  753a                 JNZ 0x10004b2d
10004af3  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
10004afa  7631                 JBE 0x10004b2d
10004afc  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10004aff  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10004b02  85d2                 TEST EDX,EDX
10004b04  7427                 JZ 0x10004b2d
10004b06  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004b0a  50                   PUSH EAX
10004b0b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004b0f  50                   PUSH EAX
10004b10  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004b14  50                   PUSH EAX
10004b15  56                   PUSH ESI
10004b16  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10004b1a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004b1e  56                   PUSH ESI
10004b1f  50                   PUSH EAX
10004b20  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10004b24  56                   PUSH ESI
10004b25  51                   PUSH ECX
10004b26  ffd2                 CALL EDX
10004b28  83c420               ADD ESP,0x20
10004b2b  5e                   POP ESI
10004b2c  c3                   RET
10004b2d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004b31  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10004b35  50                   PUSH EAX
10004b36  52                   PUSH EDX
10004b37  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004b3b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10004b3f  50                   PUSH EAX
10004b40  56                   PUSH ESI
10004b41  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10004b45  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004b49  56                   PUSH ESI
10004b4a  52                   PUSH EDX
10004b4b  50                   PUSH EAX
10004b4c  51                   PUSH ECX
10004b4d  e80e000000           CALL 0x10004b60
10004b52  83c420               ADD ESP,0x20
10004b55  b801000000           MOV EAX,0x1
10004b5a  5e                   POP ESI
10004b5b  c3                   RET
; undefined 4 bytes at 10004b5c

; ==== FUNCTION FindHandler entry=10004b60 sig=void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
10004b60  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004b64  83ec18               SUB ESP,0x18
10004b67  53                   PUSH EBX
10004b68  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10004b6b  894c2408             MOV dword ptr [ESP + 0x8],ECX
10004b6f  56                   PUSH ESI
10004b70  57                   PUSH EDI
10004b71  83f9ff               CMP ECX,-0x1
10004b74  55                   PUSH EBP
10004b75  7c09                 JL 0x10004b80
10004b77  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10004b7b  394804               CMP dword ptr [EAX + 0x4],ECX
10004b7e  7f05                 JG 0x10004b85
10004b80  e88b250000           CALL 0x10007110
10004b85  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004b89  813863736de0         CMP dword ptr [EAX],0xe06d7363
10004b8f  757a                 JNZ 0x10004c0b
10004b91  83781003             CMP dword ptr [EAX + 0x10],0x3
10004b95  7574                 JNZ 0x10004c0b
10004b97  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10004b9e  756b                 JNZ 0x10004c0b
10004ba0  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10004ba4  7565                 JNZ 0x10004c0b
10004ba6  e8650a0000           CALL 0x10005610
10004bab  83786c00             CMP dword ptr [EAX + 0x6c],0x0
10004baf  0f8441020000         JZ 0x10004df6
10004bb5  e8560a0000           CALL 0x10005610
10004bba  8b406c               MOV EAX,dword ptr [EAX + 0x6c]
10004bbd  8944242c             MOV dword ptr [ESP + 0x2c],EAX
10004bc1  e84a0a0000           CALL 0x10005610
10004bc6  8b4070               MOV EAX,dword ptr [EAX + 0x70]
10004bc9  6a01                 PUSH 0x1
10004bcb  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10004bcf  89442438             MOV dword ptr [ESP + 0x38],EAX
10004bd3  51                   PUSH ECX
10004bd4  e8b7250000           CALL 0x10007190
10004bd9  83c408               ADD ESP,0x8
10004bdc  85c0                 TEST EAX,EAX
10004bde  7505                 JNZ 0x10004be5
10004be0  e82b250000           CALL 0x10007110
10004be5  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004be9  813863736de0         CMP dword ptr [EAX],0xe06d7363
10004bef  751a                 JNZ 0x10004c0b
10004bf1  83781003             CMP dword ptr [EAX + 0x10],0x3
10004bf5  7514                 JNZ 0x10004c0b
10004bf7  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10004bfe  750b                 JNZ 0x10004c0b
10004c00  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10004c04  7505                 JNZ 0x10004c0b
10004c06  e805250000           CALL 0x10007110
10004c0b  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004c0f  813863736de0         CMP dword ptr [EAX],0xe06d7363
10004c15  0f8597010000         JNZ 0x10004db2
10004c1b  83781003             CMP dword ptr [EAX + 0x10],0x3
10004c1f  0f858d010000         JNZ 0x10004db2
10004c25  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10004c2c  0f8580010000         JNZ 0x10004db2
10004c32  8d442420             LEA EAX,[ESP + 0x20]
10004c36  8d4c241c             LEA ECX,[ESP + 0x1c]
10004c3a  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10004c3e  50                   PUSH EAX
10004c3f  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10004c43  51                   PUSH ECX
10004c44  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10004c48  52                   PUSH EDX
10004c49  50                   PUSH EAX
10004c4a  51                   PUSH ECX
10004c4b  e890020000           CALL 0x10004ee0
10004c50  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10004c54  89442424             MOV dword ptr [ESP + 0x24],EAX
10004c58  83c414               ADD ESP,0x14
10004c5b  394c2420             CMP dword ptr [ESP + 0x20],ECX
10004c5f  0f862f010000         JBE 0x10004d94
10004c65  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004c69  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004c6d  3908                 CMP dword ptr [EAX],ECX
10004c6f  0f8f08010000         JG 0x10004d7d
10004c75  394804               CMP dword ptr [EAX + 0x4],ECX
10004c78  0f8cff000000         JL 0x10004d7d
10004c7e  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10004c81  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10004c84  89542418             MOV dword ptr [ESP + 0x18],EDX
10004c88  85d2                 TEST EDX,EDX
10004c8a  0f84ed000000         JZ 0x10004d7d
10004c90  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004c94  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
10004c97  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10004c9a  8d6804               LEA EBP,[EAX + 0x4]
10004c9d  8b10                 MOV EDX,dword ptr [EAX]
10004c9f  85d2                 TEST EDX,EDX
10004ca1  0f848d000000         JZ 0x10004d34
10004ca7  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004cab  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10004cae  85f6                 TEST ESI,ESI
10004cb0  8b581c               MOV EBX,dword ptr [EAX + 0x1c]
10004cb3  8b4500               MOV EAX,dword ptr [EBP]
10004cb6  895c2424             MOV dword ptr [ESP + 0x24],EBX
10004cba  7463                 JZ 0x10004d1f
10004cbc  807e0800             CMP byte ptr [ESI + 0x8],0x0
10004cc0  745d                 JZ 0x10004d1f
10004cc2  3b7004               CMP ESI,dword ptr [EAX + 0x4]
10004cc5  7432                 JZ 0x10004cf9
10004cc7  83c608               ADD ESI,0x8
10004cca  8b7804               MOV EDI,dword ptr [EAX + 0x4]
10004ccd  83c708               ADD EDI,0x8
10004cd0  8a1e                 MOV BL,byte ptr [ESI]
10004cd2  3a1f                 CMP BL,byte ptr [EDI]
10004cd4  751a                 JNZ 0x10004cf0
10004cd6  0adb                 OR BL,BL
10004cd8  7412                 JZ 0x10004cec
10004cda  8a5e01               MOV BL,byte ptr [ESI + 0x1]
10004cdd  3a5f01               CMP BL,byte ptr [EDI + 0x1]
10004ce0  750e                 JNZ 0x10004cf0
10004ce2  83c602               ADD ESI,0x2
10004ce5  83c702               ADD EDI,0x2
10004ce8  0adb                 OR BL,BL
10004cea  75e4                 JNZ 0x10004cd0
10004cec  33f6                 XOR ESI,ESI
10004cee  eb05                 JMP 0x10004cf5
10004cf0  1bf6                 SBB ESI,ESI
10004cf2  83deff               SBB ESI,-0x1
10004cf5  85f6                 TEST ESI,ESI
10004cf7  7522                 JNZ 0x10004d1b
10004cf9  f60002               TEST byte ptr [EAX],0x2
10004cfc  7405                 JZ 0x10004d03
10004cfe  f60108               TEST byte ptr [ECX],0x8
10004d01  7418                 JZ 0x10004d1b
10004d03  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004d07  8b00                 MOV EAX,dword ptr [EAX]
10004d09  a801                 TEST AL,0x1
10004d0b  7405                 JZ 0x10004d12
10004d0d  f60101               TEST byte ptr [ECX],0x1
10004d10  7409                 JZ 0x10004d1b
10004d12  a802                 TEST AL,0x2
10004d14  7409                 JZ 0x10004d1f
10004d16  f60102               TEST byte ptr [ECX],0x2
10004d19  7504                 JNZ 0x10004d1f
10004d1b  33c0                 XOR EAX,EAX
10004d1d  eb05                 JMP 0x10004d24
10004d1f  b801000000           MOV EAX,0x1
10004d24  85c0                 TEST EAX,EAX
10004d26  7520                 JNZ 0x10004d48
10004d28  4a                   DEC EDX
10004d29  83c504               ADD EBP,0x4
10004d2c  85d2                 TEST EDX,EDX
10004d2e  0f8573ffffff         JNZ 0x10004ca7
10004d34  83c110               ADD ECX,0x10
10004d37  ff4c2418             DEC dword ptr [ESP + 0x18]
10004d3b  837c241800           CMP dword ptr [ESP + 0x18],0x0
10004d40  0f854affffff         JNZ 0x10004c90
10004d46  eb35                 JMP 0x10004d7d
10004d48  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10004d4c  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10004d50  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10004d54  50                   PUSH EAX
10004d55  52                   PUSH EDX
10004d56  8b4500               MOV EAX,dword ptr [EBP]
10004d59  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10004d5d  53                   PUSH EBX
10004d5e  50                   PUSH EAX
10004d5f  51                   PUSH ECX
10004d60  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
10004d64  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10004d68  51                   PUSH ECX
10004d69  52                   PUSH EDX
10004d6a  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
10004d6e  50                   PUSH EAX
10004d6f  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10004d73  51                   PUSH ECX
10004d74  52                   PUSH EDX
10004d75  e8f6020000           CALL 0x10005070
10004d7a  83c428               ADD ESP,0x28
10004d7d  8344241014           ADD dword ptr [ESP + 0x10],0x14
10004d82  ff44241c             INC dword ptr [ESP + 0x1c]
10004d86  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004d8a  39442420             CMP dword ptr [ESP + 0x20],EAX
10004d8e  0f87d1feffff         JA 0x10004c65
10004d94  807c244000           CMP byte ptr [ESP + 0x40],0x0
10004d99  745b                 JZ 0x10004df6
10004d9b  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004d9f  6a01                 PUSH 0x1
10004da1  50                   PUSH EAX
10004da2  e8b9060000           CALL 0x10005460
10004da7  83c408               ADD ESP,0x8
10004daa  5d                   POP EBP
10004dab  5f                   POP EDI
10004dac  5e                   POP ESI
10004dad  5b                   POP EBX
10004dae  83c418               ADD ESP,0x18
10004db1  c3                   RET
10004db2  807c244000           CMP byte ptr [ESP + 0x40],0x0
10004db7  7538                 JNZ 0x10004df1
10004db9  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10004dbd  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10004dc1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10004dc5  50                   PUSH EAX
10004dc6  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10004dca  51                   PUSH ECX
10004dcb  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10004dcf  52                   PUSH EDX
10004dd0  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10004dd4  50                   PUSH EAX
10004dd5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10004dd9  51                   PUSH ECX
10004dda  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10004dde  52                   PUSH EDX
10004ddf  50                   PUSH EAX
10004de0  51                   PUSH ECX
10004de1  e81a000000           CALL 0x10004e00
10004de6  83c420               ADD ESP,0x20
10004de9  5d                   POP EBP
10004dea  5f                   POP EDI
10004deb  5e                   POP ESI
10004dec  5b                   POP EBX
10004ded  83c418               ADD ESP,0x18
10004df0  c3                   RET
10004df1  e89a220000           CALL 0x10007090
10004df6  5d                   POP EBP
10004df7  5f                   POP EDI
10004df8  5e                   POP ESI
10004df9  5b                   POP EBX
10004dfa  83c418               ADD ESP,0x18
10004dfd  c3                   RET
; undefined 2 bytes at 10004dfe

; ==== FUNCTION FindHandlerForForeignException entry=10004e00 sig=void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
10004e00  83ec08               SUB ESP,0x8
10004e03  53                   PUSH EBX
10004e04  56                   PUSH ESI
10004e05  57                   PUSH EDI
10004e06  55                   PUSH EBP
10004e07  e804080000           CALL 0x10005610
10004e0c  83786800             CMP dword ptr [EAX + 0x68],0x0
10004e10  7435                 JZ 0x10004e47
10004e12  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10004e16  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10004e1a  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
10004e1e  50                   PUSH EAX
10004e1f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004e23  57                   PUSH EDI
10004e24  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10004e28  56                   PUSH ESI
10004e29  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10004e2d  50                   PUSH EAX
10004e2e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004e32  51                   PUSH ECX
10004e33  52                   PUSH EDX
10004e34  50                   PUSH EAX
10004e35  e896f2ffff           CALL 0x100040d0
10004e3a  83c41c               ADD ESP,0x1c
10004e3d  85c0                 TEST EAX,EAX
10004e3f  0f858a000000         JNZ 0x10004ecf
10004e45  eb08                 JMP 0x10004e4f
10004e47  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
10004e4b  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10004e4f  8d442414             LEA EAX,[ESP + 0x14]
10004e53  8d4c2410             LEA ECX,[ESP + 0x10]
10004e57  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10004e5b  50                   PUSH EAX
10004e5c  51                   PUSH ECX
10004e5d  53                   PUSH EBX
10004e5e  57                   PUSH EDI
10004e5f  56                   PUSH ESI
10004e60  e87b000000           CALL 0x10004ee0
10004e65  83c414               ADD ESP,0x14
10004e68  8be8                 MOV EBP,EAX
10004e6a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004e6e  39442414             CMP dword ptr [ESP + 0x14],EAX
10004e72  765b                 JBE 0x10004ecf
10004e74  395d00               CMP dword ptr [EBP],EBX
10004e77  7f45                 JG 0x10004ebe
10004e79  395d04               CMP dword ptr [EBP + 0x4],EBX
10004e7c  7c40                 JL 0x10004ebe
10004e7e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004e81  c1e104               SHL ECX,0x4
10004e84  034d10               ADD ECX,dword ptr [EBP + 0x10]
10004e87  8b41f4               MOV EAX,dword ptr [ECX + -0xc]
10004e8a  85c0                 TEST EAX,EAX
10004e8c  7406                 JZ 0x10004e94
10004e8e  80780800             CMP byte ptr [EAX + 0x8],0x0
10004e92  752a                 JNZ 0x10004ebe
10004e94  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10004e98  83e910               SUB ECX,0x10
10004e9b  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10004e9f  50                   PUSH EAX
10004ea0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10004ea4  57                   PUSH EDI
10004ea5  55                   PUSH EBP
10004ea6  6a00                 PUSH 0x0
10004ea8  51                   PUSH ECX
10004ea9  56                   PUSH ESI
10004eaa  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10004eae  52                   PUSH EDX
10004eaf  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10004eb3  50                   PUSH EAX
10004eb4  51                   PUSH ECX
10004eb5  52                   PUSH EDX
10004eb6  e8b5010000           CALL 0x10005070
10004ebb  83c428               ADD ESP,0x28
10004ebe  83c514               ADD EBP,0x14
10004ec1  ff442410             INC dword ptr [ESP + 0x10]
10004ec5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004ec9  39442414             CMP dword ptr [ESP + 0x14],EAX
10004ecd  77a5                 JA 0x10004e74
10004ecf  5d                   POP EBP
10004ed0  5f                   POP EDI
10004ed1  5e                   POP ESI
10004ed2  5b                   POP EBX
10004ed3  83c408               ADD ESP,0x8
10004ed6  c3                   RET
; undefined 9 bytes at 10004ed7

; ==== FUNCTION GetRangeOfTrysToCheck entry=10004ee0 sig=_s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
10004ee0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004ee4  83ec0c               SUB ESP,0xc
10004ee7  53                   PUSH EBX
10004ee8  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10004eeb  894c240c             MOV dword ptr [ESP + 0xc],ECX
10004eef  56                   PUSH ESI
10004ef0  57                   PUSH EDI
10004ef1  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10004ef4  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10004ef8  55                   PUSH EBP
10004ef9  89742410             MOV dword ptr [ESP + 0x10],ESI
10004efd  89742414             MOV dword ptr [ESP + 0x14],ESI
10004f01  85ff                 TEST EDI,EDI
10004f03  7c43                 JL 0x10004f48
10004f05  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10004f0c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004f10  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10004f14  8d1489               LEA EDX,[ECX + ECX*0x4]
10004f17  8d5c0204             LEA EBX,[EDX + EAX*0x1 + 0x4]
10004f1b  83feff               CMP ESI,-0x1
10004f1e  7505                 JNZ 0x10004f25
10004f20  e8eb210000           CALL 0x10007110
10004f25  83eb14               SUB EBX,0x14
10004f28  4e                   DEC ESI
10004f29  392b                 CMP dword ptr [EBX],EBP
10004f2b  7d05                 JGE 0x10004f32
10004f2d  396b04               CMP dword ptr [EBX + 0x4],EBP
10004f30  7d05                 JGE 0x10004f37
10004f32  83feff               CMP ESI,-0x1
10004f35  750d                 JNZ 0x10004f44
10004f37  4f                   DEC EDI
10004f38  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004f3c  894c2410             MOV dword ptr [ESP + 0x10],ECX
10004f40  89742414             MOV dword ptr [ESP + 0x14],ESI
10004f44  85ff                 TEST EDI,EDI
10004f46  7dd3                 JGE 0x10004f1b
10004f48  46                   INC ESI
10004f49  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004f4d  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10004f51  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004f55  8930                 MOV dword ptr [EAX],ESI
10004f57  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004f5b  890a                 MOV dword ptr [EDX],ECX
10004f5d  39480c               CMP dword ptr [EAX + 0xc],ECX
10004f60  7204                 JC 0x10004f66
10004f62  3bce                 CMP ECX,ESI
10004f64  7305                 JNC 0x10004f6b
10004f66  e8a5210000           CALL 0x10007110
10004f6b  c1e602               SHL ESI,0x2
10004f6e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004f72  5d                   POP EBP
10004f73  5f                   POP EDI
10004f74  8d0cb6               LEA ECX,[ESI + ESI*0x4]
10004f77  5e                   POP ESI
10004f78  03c1                 ADD EAX,ECX
10004f7a  5b                   POP EBX
10004f7b  83c40c               ADD ESP,0xc
10004f7e  c3                   RET
; undefined 1 bytes at 10004f7f

; ==== FUNCTION ___FrameUnwindToState entry=10004f80 sig=undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
10004f80  64a100000000         MOV EAX,FS:[0x0]
10004f86  55                   PUSH EBP
10004f87  8bec                 MOV EBP,ESP
10004f89  6aff                 PUSH -0x1
10004f8b  6890d40010           PUSH 0x1000d490
10004f90  68f4710010           PUSH 0x100071f4
10004f95  50                   PUSH EAX
10004f96  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004f99  64892500000000       MOV dword ptr FS:[0x0],ESP
10004fa0  83c008               ADD EAX,0x8
10004fa3  83ec14               SUB ESP,0x14
10004fa6  8b08                 MOV ECX,dword ptr [EAX]
10004fa8  8945e0               MOV dword ptr [EBP + -0x20],EAX
10004fab  894de4               MOV dword ptr [EBP + -0x1c],ECX
10004fae  53                   PUSH EBX
10004faf  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
10004fb2  56                   PUSH ESI
10004fb3  57                   PUSH EDI
10004fb4  8965e8               MOV dword ptr [EBP + -0x18],ESP
10004fb7  7470                 JZ 0x10005029
10004fb9  837de4ff             CMP dword ptr [EBP + -0x1c],-0x1
10004fbd  7e0b                 JLE 0x10004fca
10004fbf  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10004fc2  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10004fc5  394804               CMP dword ptr [EAX + 0x4],ECX
10004fc8  7f05                 JG 0x10004fcf
10004fca  e841210000           CALL 0x10007110
10004fcf  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004fd6  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10004fd9  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10004fdc  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10004fdf  8b44c804             MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
10004fe3  8945dc               MOV dword ptr [EBP + -0x24],EAX
10004fe6  85c0                 TEST EAX,EAX
10004fe8  7424                 JZ 0x1000500e
10004fea  6803010000           PUSH 0x103
10004fef  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004ff2  50                   PUSH EAX
10004ff3  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10004ff6  50                   PUSH EAX
10004ff7  e814050000           CALL 0x10005510
10004ffc  eb10                 JMP 0x1000500e

; ==== FUNCTION FUN_10004ffe entry=10004ffe sig=undefined __stdcall FUN_10004ffe(void)
10004ffe  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005001  50                   PUSH EAX
10005002  e849000000           CALL 0x10005050
10005007  83c404               ADD ESP,0x4
1000500a  c3                   RET

; ==== FUNCTION FUN_1000500b entry=1000500b sig=undefined __stdcall FUN_1000500b(void)
1000500b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000500e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005015  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10005018  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000501b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000501e  8b0cca               MOV ECX,dword ptr [EDX + ECX*0x8]
10005021  894de4               MOV dword ptr [EBP + -0x1c],ECX
10005024  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
10005027  7590                 JNZ 0x10004fb9
10005029  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000502c  3945e4               CMP dword ptr [EBP + -0x1c],EAX
1000502f  7405                 JZ 0x10005036
10005031  e8da200000           CALL 0x10007110
10005036  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10005039  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
1000503c  5f                   POP EDI
1000503d  5e                   POP ESI
1000503e  5b                   POP EBX
1000503f  8901                 MOV dword ptr [ECX],EAX
10005041  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005044  8be5                 MOV ESP,EBP
10005046  64a300000000         MOV FS:[0x0],EAX
1000504c  5d                   POP EBP
1000504d  c3                   RET
; undefined 2 bytes at 1000504e

; ==== FUNCTION FUN_10005050 entry=10005050 sig=undefined4 __cdecl FUN_10005050(undefined4 * param_1)
10005050  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005054  8b08                 MOV ECX,dword ptr [EAX]
10005056  813963736de0         CMP dword ptr [ECX],0xe06d7363
1000505c  7505                 JNZ 0x10005063
1000505e  e82d200000           CALL 0x10007090
10005063  33c0                 XOR EAX,EAX
10005065  c3                   RET
; undefined 10 bytes at 10005066

; ==== FUNCTION CatchIt entry=10005070 sig=void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
10005070  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005074  53                   PUSH EBX
10005075  56                   PUSH ESI
10005076  85c0                 TEST EAX,EAX
10005078  57                   PUSH EDI
10005079  55                   PUSH EBP
1000507a  741a                 JZ 0x10005096
1000507c  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10005080  50                   PUSH EAX
10005081  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005085  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10005089  50                   PUSH EAX
1000508a  57                   PUSH EDI
1000508b  56                   PUSH ESI
1000508c  e8cf010000           CALL 0x10005260
10005091  83c410               ADD ESP,0x10
10005094  eb08                 JMP 0x1000509e
10005096  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000509a  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000509e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100050a2  56                   PUSH ESI
100050a3  85c0                 TEST EAX,EAX
100050a5  7503                 JNZ 0x100050aa
100050a7  57                   PUSH EDI
100050a8  eb01                 JMP 0x100050ab
100050aa  50                   PUSH EAX
100050ab  e8e0eeffff           CALL 0x10003f90
100050b0  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
100050b4  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
100050b8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100050bc  8b4500               MOV EAX,dword ptr [EBP]
100050bf  50                   PUSH EAX
100050c0  53                   PUSH EBX
100050c1  51                   PUSH ECX
100050c2  57                   PUSH EDI
100050c3  e8b8feffff           CALL 0x10004f80
100050c8  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100050cc  83c410               ADD ESP,0x10
100050cf  8b4504               MOV EAX,dword ptr [EBP + 0x4]
100050d2  6800010000           PUSH 0x100
100050d7  40                   INC EAX
100050d8  51                   PUSH ECX
100050d9  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100050dd  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100050e1  894708               MOV dword ptr [EDI + 0x8],EAX
100050e4  8b420c               MOV EAX,dword ptr [EDX + 0xc]
100050e7  50                   PUSH EAX
100050e8  53                   PUSH EBX
100050e9  51                   PUSH ECX
100050ea  57                   PUSH EDI
100050eb  56                   PUSH ESI
100050ec  e81f000000           CALL 0x10005110
100050f1  83c41c               ADD ESP,0x1c
100050f4  85c0                 TEST EAX,EAX
100050f6  7407                 JZ 0x100050ff
100050f8  57                   PUSH EDI
100050f9  50                   PUSH EAX
100050fa  e821eeffff           CALL 0x10003f20
100050ff  5d                   POP EBP
10005100  5f                   POP EDI
10005101  5e                   POP ESI
10005102  5b                   POP EBX
10005103  c3                   RET
; undefined 12 bytes at 10005104

; ==== FUNCTION CallCatchBlock entry=10005110 sig=void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
10005110  64a100000000         MOV EAX,FS:[0x0]
10005116  55                   PUSH EBP
10005117  8bec                 MOV EBP,ESP
10005119  6aff                 PUSH -0x1
1000511b  68a0d40010           PUSH 0x1000d4a0
10005120  68f4710010           PUSH 0x100071f4
10005125  50                   PUSH EAX
10005126  64892500000000       MOV dword ptr FS:[0x0],ESP
1000512d  83ec20               SUB ESP,0x20
10005130  53                   PUSH EBX
10005131  56                   PUSH ESI
10005132  57                   PUSH EDI
10005133  8b5d18               MOV EBX,dword ptr [EBP + 0x18]
10005136  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10005139  8965e8               MOV dword ptr [EBP + -0x18],ESP
1000513c  895de4               MOV dword ptr [EBP + -0x1c],EBX
1000513f  8d46fc               LEA EAX,[ESI + -0x4]
10005142  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005145  8b08                 MOV ECX,dword ptr [EAX]
10005147  894dd4               MOV dword ptr [EBP + -0x2c],ECX
1000514a  e8c1040000           CALL 0x10005610
1000514f  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
10005152  894dd8               MOV dword ptr [EBP + -0x28],ECX
10005155  e8b6040000           CALL 0x10005610
1000515a  8b4870               MOV ECX,dword ptr [EAX + 0x70]
1000515d  894ddc               MOV dword ptr [EBP + -0x24],ECX
10005160  e8ab040000           CALL 0x10005610
10005165  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10005168  89486c               MOV dword ptr [EAX + 0x6c],ECX
1000516b  e8a0040000           CALL 0x10005610
10005170  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005173  894870               MOV dword ptr [EAX + 0x70],ECX
10005176  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000517d  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10005180  50                   PUSH EAX
10005181  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10005184  50                   PUSH EAX
10005185  53                   PUSH EBX
10005186  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10005189  50                   PUSH EAX
1000518a  56                   PUSH ESI
1000518b  e8a0eeffff           CALL 0x10004030
10005190  83c414               ADD ESP,0x14
10005193  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005196  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000519d  e83b000000           CALL 0x100051dd
100051a2  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
100051a5  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
100051a8  5f                   POP EDI
100051a9  64890d00000000       MOV dword ptr FS:[0x0],ECX
100051b0  5e                   POP ESI
100051b1  5b                   POP EBX
100051b2  8be5                 MOV ESP,EBP
100051b4  5d                   POP EBP
100051b5  c3                   RET

; ==== FUNCTION FUN_100051b6 entry=100051b6 sig=undefined __stdcall FUN_100051b6(void)
100051b6  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
100051b9  50                   PUSH EAX
100051ba  e871000000           CALL 0x10005230
100051bf  83c404               ADD ESP,0x4
100051c2  c3                   RET

; ==== FUNCTION FUN_100051c3 entry=100051c3 sig=undefined4 __stdcall FUN_100051c3(void)
100051c3  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
100051c6  33f6                 XOR ESI,ESI
100051c8  8975e4               MOV dword ptr [EBP + -0x1c],ESI
100051cb  6aff                 PUSH -0x1
100051cd  8d45f0               LEA EAX,[EBP + -0x10]
100051d0  50                   PUSH EAX
100051d1  e888f0ffff           CALL 0x1000425e
100051d6  83c408               ADD ESP,0x8
100051d9  8bc6                 MOV EAX,ESI
100051db  ebc8                 JMP 0x100051a5

; ==== FUNCTION FUN_100051dd entry=100051dd sig=undefined __stdcall FUN_100051dd(void)
100051dd  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
100051e0  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
100051e3  8901                 MOV dword ptr [ECX],EAX
100051e5  e826040000           CALL 0x10005610
100051ea  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
100051ed  89486c               MOV dword ptr [EAX + 0x6c],ECX
100051f0  e81b040000           CALL 0x10005610
100051f5  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
100051f8  894870               MOV dword ptr [EAX + 0x70],ECX
100051fb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100051fe  813863736de0         CMP dword ptr [EAX],0xe06d7363
10005204  7527                 JNZ 0x1000522d
10005206  83781003             CMP dword ptr [EAX + 0x10],0x3
1000520a  7521                 JNZ 0x1000522d
1000520c  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005213  7518                 JNZ 0x1000522d
10005215  837de400             CMP dword ptr [EBP + -0x1c],0x0
10005219  7412                 JZ 0x1000522d
1000521b  e8a6f0ffff           CALL 0x100042c6
10005220  50                   PUSH EAX
10005221  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005224  50                   PUSH EAX
10005225  e836020000           CALL 0x10005460
1000522a  83c408               ADD ESP,0x8
1000522d  c3                   RET
; undefined 2 bytes at 1000522e

; ==== FUNCTION FUN_10005230 entry=10005230 sig=undefined4 __cdecl FUN_10005230(int * param_1)
10005230  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005234  8b00                 MOV EAX,dword ptr [EAX]
10005236  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000523c  751b                 JNZ 0x10005259
1000523e  83781003             CMP dword ptr [EAX + 0x10],0x3
10005242  7515                 JNZ 0x10005259
10005244  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000524b  750c                 JNZ 0x10005259
1000524d  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10005251  7506                 JNZ 0x10005259
10005253  b801000000           MOV EAX,0x1
10005258  c3                   RET
10005259  33c0                 XOR EAX,EAX
1000525b  c3                   RET
; undefined 4 bytes at 1000525c

; ==== FUNCTION BuildCatchObject entry=10005260 sig=void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
10005260  64a100000000         MOV EAX,FS:[0x0]
10005266  55                   PUSH EBP
10005267  8bec                 MOV EBP,ESP
10005269  6aff                 PUSH -0x1
1000526b  68b8d40010           PUSH 0x1000d4b8
10005270  68f4710010           PUSH 0x100071f4
10005275  50                   PUSH EAX
10005276  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005279  64892500000000       MOV dword ptr FS:[0x0],ESP
10005280  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10005283  83ec08               SUB ESP,0x8
10005286  85c0                 TEST EAX,EAX
10005288  53                   PUSH EBX
10005289  56                   PUSH ESI
1000528a  57                   PUSH EDI
1000528b  8965e8               MOV dword ptr [EBP + -0x18],ESP
1000528e  0f84ba010000         JZ 0x1000544e
10005294  80780800             CMP byte ptr [EAX + 0x8],0x0
10005298  0f84b0010000         JZ 0x1000544e
1000529e  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
100052a1  85c9                 TEST ECX,ECX
100052a3  0f84a5010000         JZ 0x1000544e
100052a9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100052ac  8d74010c             LEA ESI,[ECX + EAX*0x1 + 0xc]
100052b0  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100052b7  f60208               TEST byte ptr [EDX],0x8
100052ba  7448                 JZ 0x10005304
100052bc  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100052bf  6a01                 PUSH 0x1
100052c1  8b4318               MOV EAX,dword ptr [EBX + 0x18]
100052c4  50                   PUSH EAX
100052c5  e8c61e0000           CALL 0x10007190
100052ca  83c408               ADD ESP,0x8
100052cd  85c0                 TEST EAX,EAX
100052cf  0f845d010000         JZ 0x10005432
100052d5  6a01                 PUSH 0x1
100052d7  56                   PUSH ESI
100052d8  e8d31e0000           CALL 0x100071b0
100052dd  83c408               ADD ESP,0x8
100052e0  85c0                 TEST EAX,EAX
100052e2  0f844a010000         JZ 0x10005432
100052e8  8b4318               MOV EAX,dword ptr [EBX + 0x18]
100052eb  8906                 MOV dword ptr [ESI],EAX
100052ed  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
100052f0  83c708               ADD EDI,0x8
100052f3  57                   PUSH EDI
100052f4  50                   PUSH EAX
100052f5  e8e6010000           CALL 0x100054e0
100052fa  83c408               ADD ESP,0x8
100052fd  8906                 MOV dword ptr [ESI],EAX
100052ff  e943010000           JMP 0x10005447
10005304  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10005307  f60701               TEST byte ptr [EDI],0x1
1000530a  7465                 JZ 0x10005371
1000530c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
1000530f  6a01                 PUSH 0x1
10005311  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005314  50                   PUSH EAX
10005315  e8761e0000           CALL 0x10007190
1000531a  83c408               ADD ESP,0x8
1000531d  85c0                 TEST EAX,EAX
1000531f  0f840d010000         JZ 0x10005432
10005325  6a01                 PUSH 0x1
10005327  56                   PUSH ESI
10005328  e8831e0000           CALL 0x100071b0
1000532d  83c408               ADD ESP,0x8
10005330  85c0                 TEST EAX,EAX
10005332  0f84fa000000         JZ 0x10005432
10005338  8b4714               MOV EAX,dword ptr [EDI + 0x14]
1000533b  50                   PUSH EAX
1000533c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000533f  50                   PUSH EAX
10005340  56                   PUSH ESI
10005341  e88a1f0000           CALL 0x100072d0
10005346  83c40c               ADD ESP,0xc
10005349  837f1404             CMP dword ptr [EDI + 0x14],0x4
1000534d  0f85f4000000         JNZ 0x10005447
10005353  8b06                 MOV EAX,dword ptr [ESI]
10005355  85c0                 TEST EAX,EAX
10005357  0f84ea000000         JZ 0x10005447
1000535d  83c708               ADD EDI,0x8
10005360  57                   PUSH EDI
10005361  50                   PUSH EAX
10005362  e879010000           CALL 0x100054e0
10005367  83c408               ADD ESP,0x8
1000536a  8906                 MOV dword ptr [ESI],EAX
1000536c  e9d6000000           JMP 0x10005447
10005371  837f1800             CMP dword ptr [EDI + 0x18],0x0
10005375  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005378  6a01                 PUSH 0x1
1000537a  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000537d  50                   PUSH EAX
1000537e  7546                 JNZ 0x100053c6
10005380  e80b1e0000           CALL 0x10007190
10005385  83c408               ADD ESP,0x8
10005388  85c0                 TEST EAX,EAX
1000538a  0f84a2000000         JZ 0x10005432
10005390  6a01                 PUSH 0x1
10005392  56                   PUSH ESI
10005393  e8181e0000           CALL 0x100071b0
10005398  83c408               ADD ESP,0x8
1000539b  85c0                 TEST EAX,EAX
1000539d  0f848f000000         JZ 0x10005432
100053a3  8b4714               MOV EAX,dword ptr [EDI + 0x14]
100053a6  50                   PUSH EAX
100053a7  83c708               ADD EDI,0x8
100053aa  57                   PUSH EDI
100053ab  8b4318               MOV EAX,dword ptr [EBX + 0x18]
100053ae  50                   PUSH EAX
100053af  e82c010000           CALL 0x100054e0
100053b4  83c408               ADD ESP,0x8
100053b7  50                   PUSH EAX
100053b8  56                   PUSH ESI
100053b9  e8121f0000           CALL 0x100072d0
100053be  83c40c               ADD ESP,0xc
100053c1  e981000000           JMP 0x10005447
100053c6  e8c51d0000           CALL 0x10007190
100053cb  83c408               ADD ESP,0x8
100053ce  85c0                 TEST EAX,EAX
100053d0  7460                 JZ 0x10005432
100053d2  6a01                 PUSH 0x1
100053d4  56                   PUSH ESI
100053d5  e8d61d0000           CALL 0x100071b0
100053da  83c408               ADD ESP,0x8
100053dd  85c0                 TEST EAX,EAX
100053df  7451                 JZ 0x10005432
100053e1  8b4718               MOV EAX,dword ptr [EDI + 0x18]
100053e4  50                   PUSH EAX
100053e5  e8e61d0000           CALL 0x100071d0
100053ea  83c404               ADD ESP,0x4
100053ed  85c0                 TEST EAX,EAX
100053ef  7441                 JZ 0x10005432
100053f1  f60704               TEST byte ptr [EDI],0x4
100053f4  741f                 JZ 0x10005415
100053f6  6a01                 PUSH 0x1
100053f8  8d4708               LEA EAX,[EDI + 0x8]
100053fb  50                   PUSH EAX
100053fc  8b4318               MOV EAX,dword ptr [EBX + 0x18]
100053ff  50                   PUSH EAX
10005400  e8db000000           CALL 0x100054e0
10005405  83c408               ADD ESP,0x8
10005408  50                   PUSH EAX
10005409  8b4718               MOV EAX,dword ptr [EDI + 0x18]
1000540c  50                   PUSH EAX
1000540d  56                   PUSH ESI
1000540e  e86debffff           CALL 0x10003f80
10005413  eb32                 JMP 0x10005447
10005415  8d4708               LEA EAX,[EDI + 0x8]
10005418  50                   PUSH EAX
10005419  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000541c  50                   PUSH EAX
1000541d  e8be000000           CALL 0x100054e0
10005422  83c408               ADD ESP,0x8
10005425  50                   PUSH EAX
10005426  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005429  50                   PUSH EAX
1000542a  56                   PUSH ESI
1000542b  e840ebffff           CALL 0x10003f70
10005430  eb15                 JMP 0x10005447
10005432  e8d91c0000           CALL 0x10007110
10005437  eb0e                 JMP 0x10005447

; ==== FUNCTION FUN_10005439 entry=10005439 sig=undefined4 __stdcall FUN_10005439(void)
10005439  b801000000           MOV EAX,0x1
1000543e  c3                   RET

; ==== FUNCTION FUN_1000543f entry=1000543f sig=undefined __stdcall FUN_1000543f(void)
1000543f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005442  e8491c0000           CALL 0x10007090
10005447  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000544e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005451  5f                   POP EDI
10005452  64a300000000         MOV FS:[0x0],EAX
10005458  5e                   POP ESI
10005459  5b                   POP EBX
1000545a  8be5                 MOV ESP,EBP
1000545c  5d                   POP EBP
1000545d  c3                   RET
; undefined 2 bytes at 1000545e

; ==== FUNCTION DestructExceptionObject entry=10005460 sig=void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
10005460  64a100000000         MOV EAX,FS:[0x0]
10005466  55                   PUSH EBP
10005467  8bec                 MOV EBP,ESP
10005469  6aff                 PUSH -0x1
1000546b  68c8d40010           PUSH 0x1000d4c8
10005470  68f4710010           PUSH 0x100071f4
10005475  50                   PUSH EAX
10005476  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10005479  64892500000000       MOV dword ptr FS:[0x0],ESP
10005480  83ec08               SUB ESP,0x8
10005483  85c9                 TEST ECX,ECX
10005485  53                   PUSH EBX
10005486  56                   PUSH ESI
10005487  57                   PUSH EDI
10005488  8965e8               MOV dword ptr [EBP + -0x18],ESP
1000548b  7434                 JZ 0x100054c1
1000548d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10005490  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10005493  85c0                 TEST EAX,EAX
10005495  742a                 JZ 0x100054c1
10005497  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000549e  50                   PUSH EAX
1000549f  8b4118               MOV EAX,dword ptr [ECX + 0x18]
100054a2  50                   PUSH EAX
100054a3  e8b8eaffff           CALL 0x10003f60
100054a8  eb10                 JMP 0x100054ba

; ==== FUNCTION FUN_100054aa entry=100054aa sig=bool __stdcall FUN_100054aa(void)
100054aa  807d0c01             CMP byte ptr [EBP + 0xc],0x1
100054ae  1bc0                 SBB EAX,EAX
100054b0  40                   INC EAX
100054b1  c3                   RET

; ==== FUNCTION FUN_100054b2 entry=100054b2 sig=undefined __stdcall FUN_100054b2(void)
100054b2  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
100054b5  e8d61b0000           CALL 0x10007090
100054ba  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100054c1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100054c4  5f                   POP EDI
100054c5  64a300000000         MOV FS:[0x0],EAX
100054cb  5e                   POP ESI
100054cc  5b                   POP EBX
100054cd  8be5                 MOV ESP,EBP
100054cf  5d                   POP EBP
100054d0  c3                   RET
; undefined 15 bytes at 100054d1

; ==== FUNCTION AdjustPointer entry=100054e0 sig=void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
100054e0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100054e4  56                   PUSH ESI
100054e5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100054e9  8b02                 MOV EAX,dword ptr [EDX]
100054eb  03c1                 ADD EAX,ECX
100054ed  8b7204               MOV ESI,dword ptr [EDX + 0x4]
100054f0  85f6                 TEST ESI,ESI
100054f2  7c0b                 JL 0x100054ff
100054f4  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
100054f7  8b5208               MOV EDX,dword ptr [EDX + 0x8]
100054fa  030411               ADD EAX,dword ptr [ECX + EDX*0x1]
100054fd  03c6                 ADD EAX,ESI
100054ff  5e                   POP ESI
10005500  c3                   RET
; undefined 15 bytes at 10005501

; ==== FUNCTION __CallSettingFrame@12 entry=10005510 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10005510  55                   PUSH EBP
10005511  8bec                 MOV EBP,ESP
10005513  83ec04               SUB ESP,0x4
10005516  53                   PUSH EBX
10005517  51                   PUSH ECX
10005518  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000551b  83c00c               ADD EAX,0xc
1000551e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005521  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005524  55                   PUSH EBP
10005525  ff7510               PUSH dword ptr [EBP + 0x10]
10005528  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000552b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
1000552e  e8b6edffff           CALL 0x100042e9
10005533  ffd0                 CALL EAX
10005535  8bdd                 MOV EBX,EBP
10005537  5d                   POP EBP
10005538  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000553b  55                   PUSH EBP
1000553c  8beb                 MOV EBP,EBX
1000553e  81f900010000         CMP ECX,0x100
10005544  7505                 JNZ 0x1000554b
10005546  b902000000           MOV ECX,0x2
1000554b  51                   PUSH ECX
1000554c  e898edffff           CALL 0x100042e9
10005551  5d                   POP EBP
10005552  59                   POP ECX
10005553  5b                   POP EBX
10005554  c9                   LEAVE
10005555  c20c00               RET 0xc
; undefined 8 bytes at 10005558

; ==== FUNCTION __mtinit entry=10005560 sig=int __cdecl __mtinit(void)
10005560  56                   PUSH ESI
10005561  e82af3ffff           CALL 0x10004890
10005566  ff15dc310110         CALL dword ptr [0x100131dc]
1000556c  a310f90010           MOV [0x1000f910],EAX
10005571  83f8ff               CMP EAX,-0x1
10005574  7504                 JNZ 0x1000557a
10005576  33c0                 XOR EAX,EAX
10005578  5e                   POP ESI
10005579  c3                   RET
1000557a  6a74                 PUSH 0x74
1000557c  6a01                 PUSH 0x1
1000557e  e89d1e0000           CALL 0x10007420
10005583  83c408               ADD ESP,0x8
10005586  8bf0                 MOV ESI,EAX
10005588  85f6                 TEST ESI,ESI
1000558a  7430                 JZ 0x100055bc
1000558c  56                   PUSH ESI
1000558d  a110f90010           MOV EAX,[0x1000f910]
10005592  50                   PUSH EAX
10005593  ff15d8310110         CALL dword ptr [0x100131d8]
10005599  85c0                 TEST EAX,EAX
1000559b  741f                 JZ 0x100055bc
1000559d  56                   PUSH ESI
1000559e  e84d000000           CALL 0x100055f0
100055a3  83c404               ADD ESP,0x4
100055a6  ff15d4310110         CALL dword ptr [0x100131d4]
100055ac  8906                 MOV dword ptr [ESI],EAX
100055ae  b801000000           MOV EAX,0x1
100055b3  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100055ba  5e                   POP ESI
100055bb  c3                   RET
100055bc  33c0                 XOR EAX,EAX
100055be  5e                   POP ESI
100055bf  c3                   RET

; ==== FUNCTION __mtterm entry=100055c0 sig=void __cdecl __mtterm(void)
100055c0  e8fbf2ffff           CALL 0x100048c0
100055c5  a110f90010           MOV EAX,[0x1000f910]
100055ca  83f8ff               CMP EAX,-0x1
100055cd  7411                 JZ 0x100055e0
100055cf  50                   PUSH EAX
100055d0  ff15e0310110         CALL dword ptr [0x100131e0]
100055d6  c70510f90010ffffffff MOV dword ptr [0x1000f910],0xffffffff
100055e0  c3                   RET
; undefined 15 bytes at 100055e1

; ==== FUNCTION __initptd entry=100055f0 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
100055f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100055f4  c74050f0fe0010       MOV dword ptr [EAX + 0x50],0x1000fef0
100055fb  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10005602  c3                   RET
; undefined 13 bytes at 10005603

; ==== FUNCTION __getptd entry=10005610 sig=_ptiddata __cdecl __getptd(void)
10005610  56                   PUSH ESI
10005611  57                   PUSH EDI
10005612  ff15ec310110         CALL dword ptr [0x100131ec]
10005618  8bf0                 MOV ESI,EAX
1000561a  a110f90010           MOV EAX,[0x1000f910]
1000561f  50                   PUSH EAX
10005620  ff15e8310110         CALL dword ptr [0x100131e8]
10005626  8bf8                 MOV EDI,EAX
10005628  85ff                 TEST EDI,EDI
1000562a  7547                 JNZ 0x10005673
1000562c  6a74                 PUSH 0x74
1000562e  6a01                 PUSH 0x1
10005630  e8eb1d0000           CALL 0x10007420
10005635  83c408               ADD ESP,0x8
10005638  8bf8                 MOV EDI,EAX
1000563a  85ff                 TEST EDI,EDI
1000563c  742b                 JZ 0x10005669
1000563e  57                   PUSH EDI
1000563f  a110f90010           MOV EAX,[0x1000f910]
10005644  50                   PUSH EAX
10005645  ff15d8310110         CALL dword ptr [0x100131d8]
1000564b  85c0                 TEST EAX,EAX
1000564d  741a                 JZ 0x10005669
1000564f  57                   PUSH EDI
10005650  e89bffffff           CALL 0x100055f0
10005655  83c404               ADD ESP,0x4
10005658  ff15d4310110         CALL dword ptr [0x100131d4]
1000565e  8907                 MOV dword ptr [EDI],EAX
10005660  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
10005667  eb0a                 JMP 0x10005673
10005669  6a10                 PUSH 0x10
1000566b  e8e0f1ffff           CALL 0x10004850
10005670  83c404               ADD ESP,0x4
10005673  56                   PUSH ESI
10005674  ff15e4310110         CALL dword ptr [0x100131e4]
1000567a  8bc7                 MOV EAX,EDI
1000567c  5f                   POP EDI
1000567d  5e                   POP ESI
1000567e  c3                   RET
; undefined 1 bytes at 1000567f

; ==== FUNCTION __freeptd entry=10005680 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10005680  833d10f90010ff       CMP dword ptr [0x1000f910],-0x1
10005687  56                   PUSH ESI
10005688  0f8491000000         JZ 0x1000571f
1000568e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005692  85f6                 TEST ESI,ESI
10005694  7512                 JNZ 0x100056a8
10005696  a110f90010           MOV EAX,[0x1000f910]
1000569b  50                   PUSH EAX
1000569c  ff15e8310110         CALL dword ptr [0x100131e8]
100056a2  8bf0                 MOV ESI,EAX
100056a4  85f6                 TEST ESI,ESI
100056a6  7469                 JZ 0x10005711
100056a8  8b4624               MOV EAX,dword ptr [ESI + 0x24]
100056ab  85c0                 TEST EAX,EAX
100056ad  7409                 JZ 0x100056b8
100056af  50                   PUSH EAX
100056b0  e87b000000           CALL 0x10005730
100056b5  83c404               ADD ESP,0x4
100056b8  8b4628               MOV EAX,dword ptr [ESI + 0x28]
100056bb  85c0                 TEST EAX,EAX
100056bd  7409                 JZ 0x100056c8
100056bf  50                   PUSH EAX
100056c0  e86b000000           CALL 0x10005730
100056c5  83c404               ADD ESP,0x4
100056c8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100056cb  85c0                 TEST EAX,EAX
100056cd  7409                 JZ 0x100056d8
100056cf  50                   PUSH EAX
100056d0  e85b000000           CALL 0x10005730
100056d5  83c404               ADD ESP,0x4
100056d8  8b4638               MOV EAX,dword ptr [ESI + 0x38]
100056db  85c0                 TEST EAX,EAX
100056dd  7409                 JZ 0x100056e8
100056df  50                   PUSH EAX
100056e0  e84b000000           CALL 0x10005730
100056e5  83c404               ADD ESP,0x4
100056e8  8b4640               MOV EAX,dword ptr [ESI + 0x40]
100056eb  85c0                 TEST EAX,EAX
100056ed  7409                 JZ 0x100056f8
100056ef  50                   PUSH EAX
100056f0  e83b000000           CALL 0x10005730
100056f5  83c404               ADD ESP,0x4
100056f8  8b4644               MOV EAX,dword ptr [ESI + 0x44]
100056fb  85c0                 TEST EAX,EAX
100056fd  7409                 JZ 0x10005708
100056ff  50                   PUSH EAX
10005700  e82b000000           CALL 0x10005730
10005705  83c404               ADD ESP,0x4
10005708  56                   PUSH ESI
10005709  e822000000           CALL 0x10005730
1000570e  83c404               ADD ESP,0x4
10005711  6a00                 PUSH 0x0
10005713  a110f90010           MOV EAX,[0x1000f910]
10005718  50                   PUSH EAX
10005719  ff15d8310110         CALL dword ptr [0x100131d8]
1000571f  5e                   POP ESI
10005720  c3                   RET
; undefined 15 bytes at 10005721

; ==== FUNCTION _free entry=10005730 sig=void __cdecl _free(void * _Memory)
10005730  83ec08               SUB ESP,0x8
10005733  56                   PUSH ESI
10005734  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10005738  85f6                 TEST ESI,ESI
1000573a  745c                 JZ 0x10005798
1000573c  6a09                 PUSH 0x9
1000573e  e8edf1ffff           CALL 0x10004930
10005743  8d442408             LEA EAX,[ESP + 0x8]
10005747  8d4c240c             LEA ECX,[ESP + 0xc]
1000574b  83c404               ADD ESP,0x4
1000574e  50                   PUSH EAX
1000574f  51                   PUSH ECX
10005750  56                   PUSH ESI
10005751  e82a200000           CALL 0x10007780
10005756  83c40c               ADD ESP,0xc
10005759  85c0                 TEST EAX,EAX
1000575b  7422                 JZ 0x1000577f
1000575d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005761  50                   PUSH EAX
10005762  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005766  50                   PUSH EAX
10005767  51                   PUSH ECX
10005768  e873200000           CALL 0x100077e0
1000576d  83c40c               ADD ESP,0xc
10005770  6a09                 PUSH 0x9
10005772  e829f2ffff           CALL 0x100049a0
10005777  83c404               ADD ESP,0x4
1000577a  5e                   POP ESI
1000577b  83c408               ADD ESP,0x8
1000577e  c3                   RET
1000577f  6a09                 PUSH 0x9
10005781  e81af2ffff           CALL 0x100049a0
10005786  83c404               ADD ESP,0x4
10005789  a1a42d0110           MOV EAX,[0x10012da4]
1000578e  56                   PUSH ESI
1000578f  6a00                 PUSH 0x0
10005791  50                   PUSH EAX
10005792  ff15f0310110         CALL dword ptr [0x100131f0]
10005798  5e                   POP ESI
10005799  83c408               ADD ESP,0x8
1000579c  c3                   RET
; undefined 3 bytes at 1000579d

; ==== FUNCTION _malloc entry=100057a0 sig=void * __cdecl _malloc(size_t _Size)
100057a0  a198070110           MOV EAX,[0x10010798]
100057a5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100057a9  50                   PUSH EAX
100057aa  51                   PUSH ECX
100057ab  e810000000           CALL 0x100057c0
100057b0  83c408               ADD ESP,0x8
100057b3  c3                   RET
; undefined 12 bytes at 100057b4

; ==== FUNCTION __nh_malloc entry=100057c0 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
100057c0  56                   PUSH ESI
100057c1  57                   PUSH EDI
100057c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100057c6  83fee0               CMP ESI,-0x20
100057c9  7605                 JBE 0x100057d0
100057cb  33c0                 XOR EAX,EAX
100057cd  5f                   POP EDI
100057ce  5e                   POP ESI
100057cf  c3                   RET
100057d0  85f6                 TEST ESI,ESI
100057d2  7505                 JNZ 0x100057d9
100057d4  be01000000           MOV ESI,0x1
100057d9  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100057dd  b800000000           MOV EAX,0x0
100057e2  83fee0               CMP ESI,-0x20
100057e5  7709                 JA 0x100057f0
100057e7  56                   PUSH ESI
100057e8  e823000000           CALL 0x10005810
100057ed  83c404               ADD ESP,0x4
100057f0  85c0                 TEST EAX,EAX
100057f2  7513                 JNZ 0x10005807
100057f4  85ff                 TEST EDI,EDI
100057f6  740f                 JZ 0x10005807
100057f8  56                   PUSH ESI
100057f9  e8d2e6ffff           CALL 0x10003ed0
100057fe  83c404               ADD ESP,0x4
10005801  85c0                 TEST EAX,EAX
10005803  75d8                 JNZ 0x100057dd
10005805  33c0                 XOR EAX,EAX
10005807  5f                   POP EDI
10005808  5e                   POP ESI
10005809  c3                   RET
; undefined 6 bytes at 1000580a

; ==== FUNCTION __heap_alloc entry=10005810 sig=void * __cdecl __heap_alloc(size_t _Size)
10005810  56                   PUSH ESI
10005811  57                   PUSH EDI
10005812  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10005816  83c70f               ADD EDI,0xf
10005819  83e7f0               AND EDI,0xfffffff0
1000581c  393d94070110         CMP dword ptr [0x10010794],EDI
10005822  722d                 JC 0x10005851
10005824  6a09                 PUSH 0x9
10005826  e805f1ffff           CALL 0x10004930
1000582b  83c404               ADD ESP,0x4
1000582e  8bc7                 MOV EAX,EDI
10005830  c1e804               SHR EAX,0x4
10005833  50                   PUSH EAX
10005834  e8f71f0000           CALL 0x10007830
10005839  83c404               ADD ESP,0x4
1000583c  8bf0                 MOV ESI,EAX
1000583e  6a09                 PUSH 0x9
10005840  e85bf1ffff           CALL 0x100049a0
10005845  83c404               ADD ESP,0x4
10005848  85f6                 TEST ESI,ESI
1000584a  7405                 JZ 0x10005851
1000584c  8bc6                 MOV EAX,ESI
1000584e  5f                   POP EDI
1000584f  5e                   POP ESI
10005850  c3                   RET
10005851  57                   PUSH EDI
10005852  a1a42d0110           MOV EAX,[0x10012da4]
10005857  6a00                 PUSH 0x0
10005859  50                   PUSH EAX
1000585a  ff15f4310110         CALL dword ptr [0x100131f4]
10005860  5f                   POP EDI
10005861  5e                   POP ESI
10005862  c3                   RET
; undefined 13 bytes at 10005863

; ==== FUNCTION __setdefaultprecision entry=10005870 sig=undefined __stdcall __setdefaultprecision(void)
10005870  6800000300           PUSH 0x30000
10005875  6800000100           PUSH 0x10000
1000587a  e8c1240000           CALL 0x10007d40
1000587f  83c408               ADD ESP,0x8
10005882  c3                   RET
; undefined 13 bytes at 10005883

; ==== FUNCTION __ms_p5_test_fdiv entry=10005890 sig=undefined1 __stdcall __ms_p5_test_fdiv(void)
10005890  83ec18               SUB ESP,0x18
10005893  c744240800000080     MOV dword ptr [ESP + 0x8],0x80000000
1000589b  c744240cffff4741     MOV dword ptr [ESP + 0xc],0x4147ffff
100058a3  c7442400000000c0     MOV dword ptr [ESP],0xc0000000
100058ab  c74424047e015041     MOV dword ptr [ESP + 0x4],0x4150017e
100058b3  dd442400             FLD double ptr [ESP]
100058b7  dc742408             FDIV double ptr [ESP + 0x8]
100058bb  dc4c2408             FMUL double ptr [ESP + 0x8]
100058bf  dc6c2400             FSUBR double ptr [ESP]
100058c3  dd5c2410             FSTP double ptr [ESP + 0x10]
100058c7  d9e8                 FLD1
100058c9  dc5c2410             FCOMP double ptr [ESP + 0x10]
100058cd  dfe0                 FNSTSW AX
100058cf  f6c401               TEST AH,0x1
100058d2  b801000000           MOV EAX,0x1
100058d7  7502                 JNZ 0x100058db
100058d9  33c0                 XOR EAX,EAX
100058db  83c418               ADD ESP,0x18
100058de  c3                   RET
; undefined 1 bytes at 100058df

; ==== FUNCTION __ms_p5_mp_test_fdiv entry=100058e0 sig=undefined __stdcall __ms_p5_mp_test_fdiv(void)
100058e0  680cd50010           PUSH 0x1000d50c
100058e5  ff15b8310110         CALL dword ptr [0x100131b8]
100058eb  85c0                 TEST EAX,EAX
100058ed  7415                 JZ 0x10005904
100058ef  68f0d40010           PUSH 0x1000d4f0
100058f4  50                   PUSH EAX
100058f5  ff1500320110         CALL dword ptr [0x10013200]
100058fb  85c0                 TEST EAX,EAX
100058fd  7405                 JZ 0x10005904
100058ff  6a00                 PUSH 0x0
10005901  ffd0                 CALL EAX
10005903  c3                   RET
10005904  e987ffffff           JMP 0x10005890
; undefined 7 bytes at 10005909

; ==== FUNCTION FUN_10005910 entry=10005910 sig=undefined __cdecl FUN_10005910(char * param_1)
10005910  56                   PUSH ESI
10005911  57                   PUSH EDI
10005912  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005916  0fbe06               MOVSX EAX,byte ptr [ESI]
10005919  50                   PUSH EAX
1000591a  e831260000           CALL 0x10007f50
1000591f  83c404               ADD ESP,0x4
10005922  83f865               CMP EAX,0x65
10005925  7434                 JZ 0x1000595b
10005927  bf01000000           MOV EDI,0x1
1000592c  46                   INC ESI
1000592d  393d30f90010         CMP dword ptr [0x1000f930],EDI
10005933  7e10                 JLE 0x10005945
10005935  0fbe06               MOVSX EAX,byte ptr [ESI]
10005938  6a04                 PUSH 0x4
1000593a  50                   PUSH EAX
1000593b  e870250000           CALL 0x10007eb0
10005940  83c408               ADD ESP,0x8
10005943  eb12                 JMP 0x10005957
10005945  0fbe0e               MOVSX ECX,byte ptr [ESI]
10005948  8b15a0070110         MOV EDX,dword ptr [0x100107a0]
1000594e  33c0                 XOR EAX,EAX
10005950  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10005954  83e004               AND EAX,0x4
10005957  85c0                 TEST EAX,EAX
10005959  75d1                 JNZ 0x1000592c
1000595b  8a0e                 MOV CL,byte ptr [ESI]
1000595d  a034f90010           MOV AL,[0x1000f934]
10005962  8806                 MOV byte ptr [ESI],AL
10005964  46                   INC ESI
10005965  8a16                 MOV DL,byte ptr [ESI]
10005967  8ac1                 MOV AL,CL
10005969  8806                 MOV byte ptr [ESI],AL
1000596b  8aca                 MOV CL,DL
1000596d  46                   INC ESI
1000596e  84c0                 TEST AL,AL
10005970  75f3                 JNZ 0x10005965
10005972  5f                   POP EDI
10005973  5e                   POP ESI
10005974  c3                   RET
; undefined 11 bytes at 10005975

; ==== FUNCTION FUN_10005980 entry=10005980 sig=undefined __cdecl FUN_10005980(char * param_1)
10005980  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10005984  803a00               CMP byte ptr [EDX],0x0
10005987  740f                 JZ 0x10005998
10005989  a034f90010           MOV AL,[0x1000f934]
1000598e  3802                 CMP byte ptr [EDX],AL
10005990  7406                 JZ 0x10005998
10005992  42                   INC EDX
10005993  803a00               CMP byte ptr [EDX],0x0
10005996  75f1                 JNZ 0x10005989
10005998  8bc2                 MOV EAX,EDX
1000599a  42                   INC EDX
1000599b  803800               CMP byte ptr [EAX],0x0
1000599e  7438                 JZ 0x100059d8
100059a0  803a00               CMP byte ptr [EDX],0x0
100059a3  7410                 JZ 0x100059b5
100059a5  8a02                 MOV AL,byte ptr [EDX]
100059a7  3c65                 CMP AL,0x65
100059a9  740a                 JZ 0x100059b5
100059ab  3c45                 CMP AL,0x45
100059ad  7406                 JZ 0x100059b5
100059af  42                   INC EDX
100059b0  803a00               CMP byte ptr [EDX],0x0
100059b3  75f0                 JNZ 0x100059a5
100059b5  8bc2                 MOV EAX,EDX
100059b7  4a                   DEC EDX
100059b8  803a30               CMP byte ptr [EDX],0x30
100059bb  7506                 JNZ 0x100059c3
100059bd  4a                   DEC EDX
100059be  803a30               CMP byte ptr [EDX],0x30
100059c1  74fa                 JZ 0x100059bd
100059c3  8a0d34f90010         MOV CL,byte ptr [0x1000f934]
100059c9  380a                 CMP byte ptr [EDX],CL
100059cb  7501                 JNZ 0x100059ce
100059cd  4a                   DEC EDX
100059ce  8a08                 MOV CL,byte ptr [EAX]
100059d0  42                   INC EDX
100059d1  40                   INC EAX
100059d2  880a                 MOV byte ptr [EDX],CL
100059d4  84c9                 TEST CL,CL
100059d6  75f6                 JNZ 0x100059ce
100059d8  c3                   RET
; undefined 7 bytes at 100059d9

; ==== FUNCTION FUN_100059e0 entry=100059e0 sig=bool __cdecl FUN_100059e0(double * param_1)
100059e0  d9ee                 FLDZ
100059e2  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100059e6  dc18                 FCOMP double ptr [EAX]
100059e8  dfe0                 FNSTSW AX
100059ea  f6c441               TEST AH,0x41
100059ed  b801000000           MOV EAX,0x1
100059f2  7502                 JNZ 0x100059f6
100059f4  33c0                 XOR EAX,EAX
100059f6  c3                   RET
; undefined 9 bytes at 100059f7

; ==== FUNCTION FUN_10005a00 entry=10005a00 sig=undefined __cdecl FUN_10005a00(int param_1, float * param_2, char * param_3)
10005a00  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005a04  83ec0c               SUB ESP,0xc
10005a07  837c241000           CMP dword ptr [ESP + 0x10],0x0
10005a0c  50                   PUSH EAX
10005a0d  7422                 JZ 0x10005a31
10005a0f  8d4c2408             LEA ECX,[ESP + 0x8]
10005a13  51                   PUSH ECX
10005a14  e8372b0000           CALL 0x10008550
10005a19  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005a1d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005a21  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10005a25  83c408               ADD ESP,0x8
10005a28  8902                 MOV dword ptr [EDX],EAX
10005a2a  894a04               MOV dword ptr [EDX + 0x4],ECX
10005a2d  83c40c               ADD ESP,0xc
10005a30  c3                   RET
10005a31  8d4c2404             LEA ECX,[ESP + 0x4]
10005a35  51                   PUSH ECX
10005a36  e8552b0000           CALL 0x10008590
10005a3b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005a3f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10005a43  83c408               ADD ESP,0x8
10005a46  890a                 MOV dword ptr [EDX],ECX
10005a48  83c40c               ADD ESP,0xc
10005a4b  c3                   RET
; undefined 4 bytes at 10005a4c

; ==== FUNCTION __cftoe entry=10005a50 sig=errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
10005a50  83ec28               SUB ESP,0x28
10005a53  8d442410             LEA EAX,[ESP + 0x10]
10005a57  56                   PUSH ESI
10005a58  8d4c2404             LEA ECX,[ESP + 0x4]
10005a5c  57                   PUSH EDI
10005a5d  50                   PUSH EAX
10005a5e  51                   PUSH ECX
10005a5f  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10005a63  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10005a66  8b08                 MOV ECX,dword ptr [EAX]
10005a68  52                   PUSH EDX
10005a69  51                   PUSH ECX
10005a6a  e8d1030000           CALL 0x10005e40
10005a6f  8d4c2418             LEA ECX,[ESP + 0x18]
10005a73  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
10005a77  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
10005a7b  83c410               ADD ESP,0x10
10005a7e  8d4601               LEA EAX,[ESI + 0x1]
10005a81  85f6                 TEST ESI,ESI
10005a83  51                   PUSH ECX
10005a84  50                   PUSH EAX
10005a85  b901000000           MOV ECX,0x1
10005a8a  7f02                 JG 0x10005a8e
10005a8c  33c9                 XOR ECX,ECX
10005a8e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005a92  83e82d               SUB EAX,0x2d
10005a95  83f801               CMP EAX,0x1
10005a98  1bc0                 SBB EAX,EAX
10005a9a  f7d8                 NEG EAX
10005a9c  03c8                 ADD ECX,EAX
10005a9e  03cf                 ADD ECX,EDI
10005aa0  51                   PUSH ECX
10005aa1  e82a2b0000           CALL 0x100085d0
10005aa6  8d4c2414             LEA ECX,[ESP + 0x14]
10005aaa  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10005aae  83c40c               ADD ESP,0xc
10005ab1  6a00                 PUSH 0x0
10005ab3  51                   PUSH ECX
10005ab4  52                   PUSH EDX
10005ab5  56                   PUSH ESI
10005ab6  57                   PUSH EDI
10005ab7  e814000000           CALL 0x10005ad0
10005abc  83c414               ADD ESP,0x14
10005abf  8bc7                 MOV EAX,EDI
10005ac1  5f                   POP EDI
10005ac2  5e                   POP ESI
10005ac3  83c428               ADD ESP,0x28
10005ac6  c3                   RET
; undefined 9 bytes at 10005ac7

; ==== FUNCTION __cftoe2 entry=10005ad0 sig=undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
10005ad0  807c241400           CMP byte ptr [ESP + 0x14],0x0
10005ad5  53                   PUSH EBX
10005ad6  56                   PUSH ESI
10005ad7  57                   PUSH EDI
10005ad8  7431                 JZ 0x10005b0b
10005ada  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10005ade  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10005ae2  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10005ae6  8b06                 MOV EAX,dword ptr [ESI]
10005ae8  83e82d               SUB EAX,0x2d
10005aeb  b901000000           MOV ECX,0x1
10005af0  83f801               CMP EAX,0x1
10005af3  1bc0                 SBB EAX,EAX
10005af5  f7d8                 NEG EAX
10005af7  03c7                 ADD EAX,EDI
10005af9  85db                 TEST EBX,EBX
10005afb  7f02                 JG 0x10005aff
10005afd  33c9                 XOR ECX,ECX
10005aff  51                   PUSH ECX
10005b00  50                   PUSH EAX
10005b01  e80a030000           CALL 0x10005e10
10005b06  83c408               ADD ESP,0x8
10005b09  eb0c                 JMP 0x10005b17
10005b0b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10005b0f  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10005b13  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10005b17  8bcf                 MOV ECX,EDI
10005b19  833e2d               CMP dword ptr [ESI],0x2d
10005b1c  7506                 JNZ 0x10005b24
10005b1e  8d4f01               LEA ECX,[EDI + 0x1]
10005b21  c6072d               MOV byte ptr [EDI],0x2d
10005b24  85db                 TEST EBX,EBX
10005b26  7e10                 JLE 0x10005b38
10005b28  8d5101               LEA EDX,[ECX + 0x1]
10005b2b  8a02                 MOV AL,byte ptr [EDX]
10005b2d  8801                 MOV byte ptr [ECX],AL
10005b2f  8bca                 MOV ECX,EDX
10005b31  a034f90010           MOV AL,[0x1000f934]
10005b36  8802                 MOV byte ptr [EDX],AL
10005b38  807c242001           CMP byte ptr [ESP + 0x20],0x1
10005b3d  1bc0                 SBB EAX,EAX
10005b3f  f7d8                 NEG EAX
10005b41  03c1                 ADD EAX,ECX
10005b43  03d8                 ADD EBX,EAX
10005b45  8b0d20d50010         MOV ECX,dword ptr [0x1000d520]
10005b4b  b820d50010           MOV EAX,0x1000d520
10005b50  890b                 MOV dword ptr [EBX],ECX
10005b52  837c241800           CMP dword ptr [ESP + 0x18],0x0
10005b57  668b4004             MOV AX,word ptr [EAX + 0x4]
10005b5b  66894304             MOV word ptr [EBX + 0x4],AX
10005b5f  7403                 JZ 0x10005b64
10005b61  c60345               MOV byte ptr [EBX],0x45
10005b64  43                   INC EBX
10005b65  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10005b68  803830               CMP byte ptr [EAX],0x30
10005b6b  7440                 JZ 0x10005bad
10005b6d  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10005b70  49                   DEC ECX
10005b71  7905                 JNS 0x10005b78
10005b73  f7d9                 NEG ECX
10005b75  c6032d               MOV byte ptr [EBX],0x2d
10005b78  43                   INC EBX
10005b79  83f964               CMP ECX,0x64
10005b7c  7c13                 JL 0x10005b91
10005b7e  be64000000           MOV ESI,0x64
10005b83  8bc1                 MOV EAX,ECX
10005b85  99                   CDQ
10005b86  f7fe                 IDIV ESI
10005b88  0003                 ADD byte ptr [EBX],AL
10005b8a  8bc1                 MOV EAX,ECX
10005b8c  99                   CDQ
10005b8d  f7fe                 IDIV ESI
10005b8f  8bca                 MOV ECX,EDX
10005b91  43                   INC EBX
10005b92  83f90a               CMP ECX,0xa
10005b95  7c13                 JL 0x10005baa
10005b97  be0a000000           MOV ESI,0xa
10005b9c  8bc1                 MOV EAX,ECX
10005b9e  99                   CDQ
10005b9f  f7fe                 IDIV ESI
10005ba1  0003                 ADD byte ptr [EBX],AL
10005ba3  8bc1                 MOV EAX,ECX
10005ba5  99                   CDQ
10005ba6  f7fe                 IDIV ESI
10005ba8  8bca                 MOV ECX,EDX
10005baa  004b01               ADD byte ptr [EBX + 0x1],CL
10005bad  8bc7                 MOV EAX,EDI
10005baf  5f                   POP EDI
10005bb0  5e                   POP ESI
10005bb1  5b                   POP EBX
10005bb2  c3                   RET
; undefined 13 bytes at 10005bb3

; ==== FUNCTION __cftof entry=10005bc0 sig=errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
10005bc0  83ec28               SUB ESP,0x28
10005bc3  8d442410             LEA EAX,[ESP + 0x10]
10005bc7  56                   PUSH ESI
10005bc8  8d4c2404             LEA ECX,[ESP + 0x4]
10005bcc  57                   PUSH EDI
10005bcd  50                   PUSH EAX
10005bce  51                   PUSH ECX
10005bcf  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10005bd3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10005bd6  8b08                 MOV ECX,dword ptr [EAX]
10005bd8  52                   PUSH EDX
10005bd9  51                   PUSH ECX
10005bda  e861020000           CALL 0x10005e40
10005bdf  8d4c2418             LEA ECX,[ESP + 0x18]
10005be3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005be7  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
10005beb  83c410               ADD ESP,0x10
10005bee  03c6                 ADD EAX,ESI
10005bf0  51                   PUSH ECX
10005bf1  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10005bf5  50                   PUSH EAX
10005bf6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005bfa  83e82d               SUB EAX,0x2d
10005bfd  83f801               CMP EAX,0x1
10005c00  1bc0                 SBB EAX,EAX
10005c02  f7d8                 NEG EAX
10005c04  03c7                 ADD EAX,EDI
10005c06  50                   PUSH EAX
10005c07  e8c4290000           CALL 0x100085d0
10005c0c  8d442414             LEA EAX,[ESP + 0x14]
10005c10  83c40c               ADD ESP,0xc
10005c13  6a00                 PUSH 0x0
10005c15  50                   PUSH EAX
10005c16  56                   PUSH ESI
10005c17  57                   PUSH EDI
10005c18  e813000000           CALL 0x10005c30
10005c1d  83c410               ADD ESP,0x10
10005c20  8bc7                 MOV EAX,EDI
10005c22  5f                   POP EDI
10005c23  5e                   POP ESI
10005c24  83c428               ADD ESP,0x28
10005c27  c3                   RET
; undefined 8 bytes at 10005c28

; ==== FUNCTION __cftof2 entry=10005c30 sig=char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
10005c30  53                   PUSH EBX
10005c31  56                   PUSH ESI
10005c32  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005c36  57                   PUSH EDI
10005c37  55                   PUSH EBP
10005c38  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10005c3b  49                   DEC ECX
10005c3c  807c242000           CMP byte ptr [ESP + 0x20],0x0
10005c41  7425                 JZ 0x10005c68
10005c43  8b06                 MOV EAX,dword ptr [ESI]
10005c45  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10005c49  83e82d               SUB EAX,0x2d
10005c4c  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10005c50  83f801               CMP EAX,0x1
10005c53  1bc0                 SBB EAX,EAX
10005c55  f7d8                 NEG EAX
10005c57  03c3                 ADD EAX,EBX
10005c59  3be9                 CMP EBP,ECX
10005c5b  7513                 JNZ 0x10005c70
10005c5d  03c1                 ADD EAX,ECX
10005c5f  c60030               MOV byte ptr [EAX],0x30
10005c62  c6400100             MOV byte ptr [EAX + 0x1],0x0
10005c66  eb08                 JMP 0x10005c70
10005c68  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10005c6c  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10005c70  8bfb                 MOV EDI,EBX
10005c72  833e2d               CMP dword ptr [ESI],0x2d
10005c75  7506                 JNZ 0x10005c7d
10005c77  8d7b01               LEA EDI,[EBX + 0x1]
10005c7a  c6032d               MOV byte ptr [EBX],0x2d
10005c7d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10005c80  85c0                 TEST EAX,EAX
10005c82  7f12                 JG 0x10005c96
10005c84  6a01                 PUSH 0x1
10005c86  57                   PUSH EDI
10005c87  47                   INC EDI
10005c88  e883010000           CALL 0x10005e10
10005c8d  83c408               ADD ESP,0x8
10005c90  c647ff30             MOV byte ptr [EDI + -0x1],0x30
10005c94  eb02                 JMP 0x10005c98
10005c96  03f8                 ADD EDI,EAX
10005c98  85ed                 TEST EBP,EBP
10005c9a  7e4b                 JLE 0x10005ce7
10005c9c  6a01                 PUSH 0x1
10005c9e  57                   PUSH EDI
10005c9f  47                   INC EDI
10005ca0  e86b010000           CALL 0x10005e10
10005ca5  83c408               ADD ESP,0x8
10005ca8  a034f90010           MOV AL,[0x1000f934]
10005cad  8847ff               MOV byte ptr [EDI + -0x1],AL
10005cb0  8b7604               MOV ESI,dword ptr [ESI + 0x4]
10005cb3  85f6                 TEST ESI,ESI
10005cb5  7d30                 JGE 0x10005ce7
10005cb7  807c242000           CMP byte ptr [ESP + 0x20],0x0
10005cbc  7404                 JZ 0x10005cc2
10005cbe  f7de                 NEG ESI
10005cc0  eb08                 JMP 0x10005cca
10005cc2  f7de                 NEG ESI
10005cc4  3bf5                 CMP ESI,EBP
10005cc6  7c02                 JL 0x10005cca
10005cc8  8bf5                 MOV ESI,EBP
10005cca  56                   PUSH ESI
10005ccb  57                   PUSH EDI
10005ccc  e83f010000           CALL 0x10005e10
10005cd1  83c408               ADD ESP,0x8
10005cd4  b830303030           MOV EAX,0x30303030
10005cd9  8bce                 MOV ECX,ESI
10005cdb  c1e902               SHR ECX,0x2
10005cde  f3ab                 STOSD.REP ES:EDI
10005ce0  8bce                 MOV ECX,ESI
10005ce2  83e103               AND ECX,0x3
10005ce5  f3aa                 STOSB.REP ES:EDI
10005ce7  8bc3                 MOV EAX,EBX
10005ce9  5d                   POP EBP
10005cea  5f                   POP EDI
10005ceb  5e                   POP ESI
10005cec  5b                   POP EBX
10005ced  c3                   RET
; undefined 2 bytes at 10005cee

; ==== FUNCTION __cftog entry=10005cf0 sig=undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
10005cf0  83ec28               SUB ESP,0x28
10005cf3  8d442410             LEA EAX,[ESP + 0x10]
10005cf7  53                   PUSH EBX
10005cf8  8d4c2404             LEA ECX,[ESP + 0x4]
10005cfc  56                   PUSH ESI
10005cfd  57                   PUSH EDI
10005cfe  55                   PUSH EBP
10005cff  50                   PUSH EAX
10005d00  51                   PUSH ECX
10005d01  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10005d05  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10005d08  8b08                 MOV ECX,dword ptr [EAX]
10005d0a  52                   PUSH EDX
10005d0b  51                   PUSH ECX
10005d0c  e82f010000           CALL 0x10005e40
10005d11  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10005d15  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005d19  8b742450             MOV ESI,dword ptr [ESP + 0x50]
10005d1d  83c410               ADD ESP,0x10
10005d20  4b                   DEC EBX
10005d21  83e82d               SUB EAX,0x2d
10005d24  8b7c2444             MOV EDI,dword ptr [ESP + 0x44]
10005d28  83f801               CMP EAX,0x1
10005d2b  1bc0                 SBB EAX,EAX
10005d2d  f7d8                 NEG EAX
10005d2f  8d2c30               LEA EBP,[EAX + ESI*0x1]
10005d32  8d442410             LEA EAX,[ESP + 0x10]
10005d36  50                   PUSH EAX
10005d37  57                   PUSH EDI
10005d38  55                   PUSH EBP
10005d39  e892280000           CALL 0x100085d0
10005d3e  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10005d42  83c40c               ADD ESP,0xc
10005d45  49                   DEC ECX
10005d46  3bd9                 CMP EBX,ECX
10005d48  0f9cc0               SETL AL
10005d4b  83f9fc               CMP ECX,-0x4
10005d4e  7c2d                 JL 0x10005d7d
10005d50  3bf9                 CMP EDI,ECX
10005d52  7e29                 JLE 0x10005d7d
10005d54  84c0                 TEST AL,AL
10005d56  740c                 JZ 0x10005d64
10005d58  8bc5                 MOV EAX,EBP
10005d5a  45                   INC EBP
10005d5b  803800               CMP byte ptr [EAX],0x0
10005d5e  75f8                 JNZ 0x10005d58
10005d60  c645fe00             MOV byte ptr [EBP + -0x2],0x0
10005d64  8d442410             LEA EAX,[ESP + 0x10]
10005d68  6a01                 PUSH 0x1
10005d6a  50                   PUSH EAX
10005d6b  57                   PUSH EDI
10005d6c  56                   PUSH ESI
10005d6d  e8befeffff           CALL 0x10005c30
10005d72  83c410               ADD ESP,0x10
10005d75  5d                   POP EBP
10005d76  5f                   POP EDI
10005d77  5e                   POP ESI
10005d78  5b                   POP EBX
10005d79  83c428               ADD ESP,0x28
10005d7c  c3                   RET
10005d7d  8d442410             LEA EAX,[ESP + 0x10]
10005d81  6a01                 PUSH 0x1
10005d83  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
10005d87  50                   PUSH EAX
10005d88  51                   PUSH ECX
10005d89  57                   PUSH EDI
10005d8a  56                   PUSH ESI
10005d8b  e840fdffff           CALL 0x10005ad0
10005d90  83c414               ADD ESP,0x14
10005d93  5d                   POP EBP
10005d94  5f                   POP EDI
10005d95  5e                   POP ESI
10005d96  5b                   POP EBX
10005d97  83c428               ADD ESP,0x28
10005d9a  c3                   RET
; undefined 5 bytes at 10005d9b

; ==== FUNCTION FUN_10005da0 entry=10005da0 sig=undefined __cdecl FUN_10005da0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
10005da0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005da4  83f865               CMP EAX,0x65
10005da7  743f                 JZ 0x10005de8
10005da9  83f845               CMP EAX,0x45
10005dac  743a                 JZ 0x10005de8
10005dae  83f866               CMP EAX,0x66
10005db1  7518                 JNZ 0x10005dcb
10005db3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005db7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005dbb  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10005dbf  50                   PUSH EAX
10005dc0  51                   PUSH ECX
10005dc1  52                   PUSH EDX
10005dc2  e8f9fdffff           CALL 0x10005bc0
10005dc7  83c40c               ADD ESP,0xc
10005dca  c3                   RET
10005dcb  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10005dcf  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005dd3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10005dd7  50                   PUSH EAX
10005dd8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005ddc  51                   PUSH ECX
10005ddd  52                   PUSH EDX
10005dde  50                   PUSH EAX
10005ddf  e80cffffff           CALL 0x10005cf0
10005de4  83c410               ADD ESP,0x10
10005de7  c3                   RET
10005de8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10005dec  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005df0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10005df4  50                   PUSH EAX
10005df5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005df9  51                   PUSH ECX
10005dfa  52                   PUSH EDX
10005dfb  50                   PUSH EAX
10005dfc  e84ffcffff           CALL 0x10005a50
10005e01  83c410               ADD ESP,0x10
10005e04  c3                   RET
; undefined 11 bytes at 10005e05

; ==== FUNCTION __shift entry=10005e10 sig=undefined __cdecl __shift(char * param_1, int param_2)
10005e10  56                   PUSH ESI
10005e11  57                   PUSH EDI
10005e12  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10005e16  85f6                 TEST ESI,ESI
10005e18  741e                 JZ 0x10005e38
10005e1a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10005e1e  b9ffffffff           MOV ECX,0xffffffff
10005e23  8bfa                 MOV EDI,EDX
10005e25  2bc0                 SUB EAX,EAX
10005e27  f2ae                 SCASB.REPNE ES:EDI
10005e29  f7d1                 NOT ECX
10005e2b  51                   PUSH ECX
10005e2c  52                   PUSH EDX
10005e2d  03d6                 ADD EDX,ESI
10005e2f  52                   PUSH EDX
10005e30  e89b140000           CALL 0x100072d0
10005e35  83c40c               ADD ESP,0xc
10005e38  5f                   POP EDI
10005e39  5e                   POP ESI
10005e3a  c3                   RET
; undefined 5 bytes at 10005e3b

; ==== FUNCTION __fltout2 entry=10005e40 sig=STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
10005e40  8d442404             LEA EAX,[ESP + 0x4]
10005e44  83ec28               SUB ESP,0x28
10005e47  8d4c2400             LEA ECX,[ESP]
10005e4b  53                   PUSH EBX
10005e4c  56                   PUSH ESI
10005e4d  57                   PUSH EDI
10005e4e  50                   PUSH EAX
10005e4f  51                   PUSH ECX
10005e50  e87b000000           CALL 0x10005ed0
10005e55  8d4c2420             LEA ECX,[ESP + 0x20]
10005e59  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10005e5d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005e61  83c408               ADD ESP,0x8
10005e64  51                   PUSH ECX
10005e65  6a00                 PUSH 0x0
10005e67  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10005e6b  6a11                 PUSH 0x11
10005e6d  52                   PUSH EDX
10005e6e  50                   PUSH EAX
10005e6f  51                   PUSH ECX
10005e70  e8eb270000           CALL 0x10008660
10005e75  8b542458             MOV EDX,dword ptr [ESP + 0x58]
10005e79  83c418               ADD ESP,0x18
10005e7c  8d7c241c             LEA EDI,[ESP + 0x1c]
10005e80  894208               MOV dword ptr [EDX + 0x8],EAX
10005e83  0fbe4c241a           MOVSX ECX,byte ptr [ESP + 0x1a]
10005e88  0fbf442418           MOVSX EAX,word ptr [ESP + 0x18]
10005e8d  890a                 MOV dword ptr [EDX],ECX
10005e8f  894204               MOV dword ptr [EDX + 0x4],EAX
10005e92  b9ffffffff           MOV ECX,0xffffffff
10005e97  2bc0                 SUB EAX,EAX
10005e99  f2ae                 SCASB.REPNE ES:EDI
10005e9b  f7d1                 NOT ECX
10005e9d  2bf9                 SUB EDI,ECX
10005e9f  8bd9                 MOV EBX,ECX
10005ea1  c1e902               SHR ECX,0x2
10005ea4  8bf7                 MOV ESI,EDI
10005ea6  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10005eaa  8bf8                 MOV EDI,EAX
10005eac  f3a5                 MOVSD.REP ES:EDI,ESI
10005eae  8bcb                 MOV ECX,EBX
10005eb0  83e103               AND ECX,0x3
10005eb3  f3a4                 MOVSB.REP ES:EDI,ESI
10005eb5  5f                   POP EDI
10005eb6  89420c               MOV dword ptr [EDX + 0xc],EAX
10005eb9  8bc2                 MOV EAX,EDX
10005ebb  5e                   POP ESI
10005ebc  5b                   POP EBX
10005ebd  83c428               ADD ESP,0x28
10005ec0  c3                   RET
; undefined 15 bytes at 10005ec1

; ==== FUNCTION ___dtold entry=10005ed0 sig=undefined __cdecl ___dtold(uint * param_1, uint * param_2)
10005ed0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005ed4  53                   PUSH EBX
10005ed5  668b5006             MOV DX,word ptr [EAX + 0x6]
10005ed9  56                   PUSH ESI
10005eda  668bf2               MOV SI,DX
10005edd  57                   PUSH EDI
10005ede  6681e6f07f           AND SI,0x7ff0
10005ee3  55                   PUSH EBP
10005ee4  66c1ee04             SHR SI,0x4
10005ee8  bb00000080           MOV EBX,0x80000000
10005eed  6681e20080           AND DX,0x8000
10005ef2  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10005ef5  81e1ffff0f00         AND ECX,0xfffff
10005efb  8b28                 MOV EBP,dword ptr [EAX]
10005efd  0fb7c6               MOVZX EAX,SI
10005f00  85c0                 TEST EAX,EAX
10005f02  740e                 JZ 0x10005f12
10005f04  3dff070000           CMP EAX,0x7ff
10005f09  742c                 JZ 0x10005f37
10005f0b  6681c6003c           ADD SI,0x3c00
10005f10  eb29                 JMP 0x10005f3b
10005f12  33c0                 XOR EAX,EAX
10005f14  85c9                 TEST ECX,ECX
10005f16  7516                 JNZ 0x10005f2e
10005f18  85ed                 TEST EBP,EBP
10005f1a  7512                 JNZ 0x10005f2e
10005f1c  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10005f20  5d                   POP EBP
10005f21  66894708             MOV word ptr [EDI + 0x8],AX
10005f25  894704               MOV dword ptr [EDI + 0x4],EAX
10005f28  8907                 MOV dword ptr [EDI],EAX
10005f2a  5f                   POP EDI
10005f2b  5e                   POP ESI
10005f2c  5b                   POP EBX
10005f2d  c3                   RET
10005f2e  6681c6013c           ADD SI,0x3c01
10005f33  33db                 XOR EBX,EBX
10005f35  eb04                 JMP 0x10005f3b
10005f37  66beff7f             MOV SI,0x7fff
10005f3b  c1e10b               SHL ECX,0xb
10005f3e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10005f42  8bc5                 MOV EAX,EBP
10005f44  c1e815               SHR EAX,0x15
10005f47  c1e50b               SHL EBP,0xb
10005f4a  0bc8                 OR ECX,EAX
10005f4c  0bcb                 OR ECX,EBX
10005f4e  892f                 MOV dword ptr [EDI],EBP
10005f50  f7c100000080         TEST ECX,0x80000000
10005f56  894f04               MOV dword ptr [EDI + 0x4],ECX
10005f59  7525                 JNZ 0x10005f80
10005f5b  664e                 DEC SI
10005f5d  8b07                 MOV EAX,dword ptr [EDI]
10005f5f  8bd8                 MOV EBX,EAX
10005f61  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005f64  81e300000080         AND EBX,0x80000000
10005f6a  03c9                 ADD ECX,ECX
10005f6c  c1eb1f               SHR EBX,0x1f
10005f6f  03c0                 ADD EAX,EAX
10005f71  0bd9                 OR EBX,ECX
10005f73  8907                 MOV dword ptr [EDI],EAX
10005f75  f7c300000080         TEST EBX,0x80000000
10005f7b  895f04               MOV dword ptr [EDI + 0x4],EBX
10005f7e  74db                 JZ 0x10005f5b
10005f80  660bf2               OR SI,DX
10005f83  5d                   POP EBP
10005f84  66897708             MOV word ptr [EDI + 0x8],SI
10005f88  5f                   POP EDI
10005f89  5e                   POP ESI
10005f8a  5b                   POP EBX
10005f8b  c3                   RET
; undefined 4 bytes at 10005f8c

; ==== FUNCTION FUN_10005f90 entry=10005f90 sig=undefined8 __stdcall FUN_10005f90(uint param_1, uint param_2, uint param_3, uint param_4)
10005f90  53                   PUSH EBX
10005f91  56                   PUSH ESI
10005f92  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005f96  0bc0                 OR EAX,EAX
10005f98  7518                 JNZ 0x10005fb2
10005f9a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10005f9e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005fa2  33d2                 XOR EDX,EDX
10005fa4  f7f1                 DIV ECX
10005fa6  8bd8                 MOV EBX,EAX
10005fa8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005fac  f7f1                 DIV ECX
10005fae  8bd3                 MOV EDX,EBX
10005fb0  eb41                 JMP 0x10005ff3
10005fb2  8bc8                 MOV ECX,EAX
10005fb4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10005fb8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10005fbc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005fc0  d1e9                 SHR ECX,0x1
10005fc2  d1db                 RCR EBX,0x1
10005fc4  d1ea                 SHR EDX,0x1
10005fc6  d1d8                 RCR EAX,0x1
10005fc8  0bc9                 OR ECX,ECX
10005fca  75f4                 JNZ 0x10005fc0
10005fcc  f7f3                 DIV EBX
10005fce  8bf0                 MOV ESI,EAX
10005fd0  f7642418             MUL dword ptr [ESP + 0x18]
10005fd4  8bc8                 MOV ECX,EAX
10005fd6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10005fda  f7e6                 MUL ESI
10005fdc  03d1                 ADD EDX,ECX
10005fde  720e                 JC 0x10005fee
10005fe0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
10005fe4  7708                 JA 0x10005fee
10005fe6  7207                 JC 0x10005fef
10005fe8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
10005fec  7601                 JBE 0x10005fef
10005fee  4e                   DEC ESI
10005fef  33d2                 XOR EDX,EDX
10005ff1  8bc6                 MOV EAX,ESI
10005ff3  5e                   POP ESI
10005ff4  5b                   POP EBX
10005ff5  c21000               RET 0x10

; ==== FUNCTION FUN_10005ff8 entry=10005ff8 sig=undefined FUN_10005ff8(void)
10005ff8  cc                   INT3

; ==== FUNCTION FUN_10005ff9 entry=10005ff9 sig=undefined FUN_10005ff9(void)
10005ff9  cc                   INT3

; ==== FUNCTION FUN_10005ffa entry=10005ffa sig=undefined FUN_10005ffa(void)
10005ffa  cc                   INT3

; ==== FUNCTION FUN_10005ffb entry=10005ffb sig=undefined FUN_10005ffb(void)
10005ffb  cc                   INT3

; ==== FUNCTION FUN_10005ffc entry=10005ffc sig=undefined FUN_10005ffc(void)
10005ffc  cc                   INT3

; ==== FUNCTION FUN_10005ffd entry=10005ffd sig=undefined FUN_10005ffd(void)
10005ffd  cc                   INT3

; ==== FUNCTION FUN_10005ffe entry=10005ffe sig=undefined FUN_10005ffe(void)
10005ffe  cc                   INT3

; ==== FUNCTION FUN_10005fff entry=10005fff sig=undefined FUN_10005fff(void)
10005fff  cc                   INT3

; ==== FUNCTION FUN_10006000 entry=10006000 sig=undefined8 __stdcall FUN_10006000(uint param_1, uint param_2, uint param_3, uint param_4)
10006000  53                   PUSH EBX
10006001  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006005  0bc0                 OR EAX,EAX
10006007  7518                 JNZ 0x10006021
10006009  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000600d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10006011  33d2                 XOR EDX,EDX
10006013  f7f1                 DIV ECX
10006015  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006019  f7f1                 DIV ECX
1000601b  8bc2                 MOV EAX,EDX
1000601d  33d2                 XOR EDX,EDX
1000601f  eb50                 JMP 0x10006071

; ==== FUNCTION FUN_10006021 entry=10006021 sig=undefined FUN_10006021(void)
10006021  8bc8                 MOV ECX,EAX
10006023  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10006027  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000602b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000602f  d1e9                 SHR ECX,0x1
10006031  d1db                 RCR EBX,0x1
10006033  d1ea                 SHR EDX,0x1
10006035  d1d8                 RCR EAX,0x1
10006037  0bc9                 OR ECX,ECX
10006039  75f4                 JNZ 0x1000602f
1000603b  f7f3                 DIV EBX
1000603d  8bc8                 MOV ECX,EAX
1000603f  f7642414             MUL dword ptr [ESP + 0x14]
10006043  91                   XCHG EAX,ECX
10006044  f7642410             MUL dword ptr [ESP + 0x10]
10006048  03d1                 ADD EDX,ECX
1000604a  720e                 JC 0x1000605a
1000604c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
10006050  7708                 JA 0x1000605a
10006052  720e                 JC 0x10006062
10006054  3b442408             CMP EAX,dword ptr [ESP + 0x8]
10006058  7608                 JBE 0x10006062
1000605a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
1000605e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
10006062  2b442408             SUB EAX,dword ptr [ESP + 0x8]
10006066  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
1000606a  f7da                 NEG EDX
1000606c  f7d8                 NEG EAX
1000606e  83da00               SBB EDX,0x0
10006071  5b                   POP EBX
10006072  c21000               RET 0x10

; ==== FUNCTION FUN_10006075 entry=10006075 sig=undefined FUN_10006075(void)
10006075  cc                   INT3

; ==== FUNCTION FUN_10006076 entry=10006076 sig=undefined FUN_10006076(void)
10006076  cc                   INT3

; ==== FUNCTION FUN_10006077 entry=10006077 sig=undefined FUN_10006077(void)
10006077  cc                   INT3

; ==== FUNCTION FUN_10006078 entry=10006078 sig=undefined FUN_10006078(void)
10006078  cc                   INT3

; ==== FUNCTION FUN_10006079 entry=10006079 sig=undefined FUN_10006079(void)
10006079  cc                   INT3

; ==== FUNCTION FUN_1000607a entry=1000607a sig=undefined FUN_1000607a(void)
1000607a  cc                   INT3

; ==== FUNCTION FUN_1000607b entry=1000607b sig=undefined FUN_1000607b(void)
1000607b  cc                   INT3

; ==== FUNCTION FUN_1000607c entry=1000607c sig=undefined FUN_1000607c(void)
1000607c  cc                   INT3

; ==== FUNCTION FUN_1000607d entry=1000607d sig=undefined FUN_1000607d(void)
1000607d  cc                   INT3

; ==== FUNCTION FUN_1000607e entry=1000607e sig=undefined FUN_1000607e(void)
1000607e  cc                   INT3

; ==== FUNCTION FUN_1000607f entry=1000607f sig=undefined FUN_1000607f(void)
1000607f  cc                   INT3

; ==== FUNCTION __cinit entry=10006080 sig=int __cdecl __cinit(int param_1)
10006080  a120f80010           MOV EAX,[0x1000f820]
10006085  85c0                 TEST EAX,EAX
10006087  7402                 JZ 0x1000608b
10006089  ffd0                 CALL EAX
1000608b  6818f00010           PUSH 0x1000f018
10006090  680cf00010           PUSH 0x1000f00c
10006095  e826010000           CALL 0x100061c0
1000609a  83c408               ADD ESP,0x8
1000609d  6808f00010           PUSH 0x1000f008
100060a2  6800f00010           PUSH 0x1000f000
100060a7  e814010000           CALL 0x100061c0
100060ac  83c408               ADD ESP,0x8
100060af  c3                   RET

; ==== FUNCTION __exit entry=100060b0 sig=noreturn void __cdecl __exit(int _Code)
100060b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100060b4  6a00                 PUSH 0x0
100060b6  6a01                 PUSH 0x1
100060b8  50                   PUSH EAX
100060b9  e822000000           CALL 0x100060e0
100060be  83c40c               ADD ESP,0xc
100060c1  c3                   RET
; undefined 14 bytes at 100060c2

; ==== FUNCTION __cexit entry=100060d0 sig=void __cdecl __cexit(void)
100060d0  6a01                 PUSH 0x1
100060d2  6a00                 PUSH 0x0
100060d4  6a00                 PUSH 0x0
100060d6  e805000000           CALL 0x100060e0
100060db  83c40c               ADD ESP,0xc
100060de  c3                   RET
; undefined 1 bytes at 100060df

; ==== FUNCTION doexit entry=100060e0 sig=undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
100060e0  53                   PUSH EBX
100060e1  56                   PUSH ESI
100060e2  57                   PUSH EDI
100060e3  e8b8000000           CALL 0x100061a0
100060e8  833d80f9001001       CMP dword ptr [0x1000f980],0x1
100060ef  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100060f3  750e                 JNZ 0x10006103
100060f5  56                   PUSH ESI
100060f6  ff15fc310110         CALL dword ptr [0x100131fc]
100060fc  50                   PUSH EAX
100060fd  ff15f8310110         CALL dword ptr [0x100131f8]
10006103  c7057cf9001001000000 MOV dword ptr [0x1000f97c],0x1
1000610d  837c241400           CMP dword ptr [ESP + 0x14],0x0
10006112  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10006116  881d78f90010         MOV byte ptr [0x1000f978],BL
1000611c  753f                 JNZ 0x1000615d
1000611e  833dac2d011000       CMP dword ptr [0x10012dac],0x0
10006125  7424                 JZ 0x1000614b
10006127  8b3da82d0110         MOV EDI,dword ptr [0x10012da8]
1000612d  83ef04               SUB EDI,0x4
10006130  3b3dac2d0110         CMP EDI,dword ptr [0x10012dac]
10006136  7213                 JC 0x1000614b
10006138  8b07                 MOV EAX,dword ptr [EDI]
1000613a  85c0                 TEST EAX,EAX
1000613c  7402                 JZ 0x10006140
1000613e  ffd0                 CALL EAX
10006140  83ef04               SUB EDI,0x4
10006143  3b3dac2d0110         CMP EDI,dword ptr [0x10012dac]
10006149  73ed                 JNC 0x10006138
1000614b  6824f00010           PUSH 0x1000f024
10006150  681cf00010           PUSH 0x1000f01c
10006155  e866000000           CALL 0x100061c0
1000615a  83c408               ADD ESP,0x8
1000615d  682cf00010           PUSH 0x1000f02c
10006162  6828f00010           PUSH 0x1000f028
10006167  e854000000           CALL 0x100061c0
1000616c  83c408               ADD ESP,0x8
1000616f  85db                 TEST EBX,EBX
10006171  7409                 JZ 0x1000617c
10006173  e838000000           CALL 0x100061b0
10006178  5f                   POP EDI
10006179  5e                   POP ESI
1000617a  5b                   POP EBX
1000617b  c3                   RET
1000617c  c70580f9001001000000 MOV dword ptr [0x1000f980],0x1
10006186  56                   PUSH ESI
10006187  ff15d0310110         CALL dword ptr [0x100131d0]
1000618d  5f                   POP EDI
1000618e  5e                   POP ESI
1000618f  5b                   POP EBX
10006190  c3                   RET
; undefined 15 bytes at 10006191

; ==== FUNCTION FID_conflict:__lockexit entry=100061a0 sig=void __cdecl FID_conflict:__lockexit(void)
100061a0  6a0d                 PUSH 0xd
100061a2  e889e7ffff           CALL 0x10004930
100061a7  83c404               ADD ESP,0x4
100061aa  c3                   RET
; undefined 5 bytes at 100061ab

; ==== FUNCTION FID_conflict:__lockexit entry=100061b0 sig=void __cdecl FID_conflict:__lockexit(void)
100061b0  6a0d                 PUSH 0xd
100061b2  e8e9e7ffff           CALL 0x100049a0
100061b7  83c404               ADD ESP,0x4
100061ba  c3                   RET
; undefined 5 bytes at 100061bb

; ==== FUNCTION __initterm entry=100061c0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
100061c0  56                   PUSH ESI
100061c1  57                   PUSH EDI
100061c2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100061c6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100061ca  3bfe                 CMP EDI,ESI
100061cc  760f                 JBE 0x100061dd
100061ce  8b06                 MOV EAX,dword ptr [ESI]
100061d0  85c0                 TEST EAX,EAX
100061d2  7402                 JZ 0x100061d6
100061d4  ffd0                 CALL EAX
100061d6  83c604               ADD ESI,0x4
100061d9  3bfe                 CMP EDI,ESI
100061db  77f1                 JA 0x100061ce
100061dd  5f                   POP EDI
100061de  5e                   POP ESI
100061df  c3                   RET

; ==== FUNCTION __heap_init entry=100061e0 sig=int __cdecl __heap_init(void)
100061e0  6a00                 PUSH 0x0
100061e2  6800100000           PUSH 0x1000
100061e7  6a00                 PUSH 0x0
100061e9  ff1504320110         CALL dword ptr [0x10013204]
100061ef  a3a42d0110           MOV [0x10012da4],EAX
100061f4  85c0                 TEST EAX,EAX
100061f6  7503                 JNZ 0x100061fb
100061f8  33c0                 XOR EAX,EAX
100061fa  c3                   RET
100061fb  e8d0120000           CALL 0x100074d0
10006200  85c0                 TEST EAX,EAX
10006202  750f                 JNZ 0x10006213
10006204  a1a42d0110           MOV EAX,[0x10012da4]
10006209  50                   PUSH EAX
1000620a  ff15a4310110         CALL dword ptr [0x100131a4]
10006210  33c0                 XOR EAX,EAX
10006212  c3                   RET
10006213  b801000000           MOV EAX,0x1
10006218  c3                   RET
; undefined 7 bytes at 10006219

; ==== FUNCTION __heap_term entry=10006220 sig=void __cdecl __heap_term(void)
10006220  56                   PUSH ESI
10006221  57                   PUSH EDI
10006222  be78ff0010           MOV ESI,0x1000ff78
10006227  8b3d08320110         MOV EDI,dword ptr [0x10013208]
1000622d  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10006233  85c0                 TEST EAX,EAX
10006235  740a                 JZ 0x10006241
10006237  6800800000           PUSH 0x8000
1000623c  6a00                 PUSH 0x0
1000623e  50                   PUSH EAX
1000623f  ffd7                 CALL EDI
10006241  8b36                 MOV ESI,dword ptr [ESI]
10006243  81fe78ff0010         CMP ESI,0x1000ff78
10006249  75e2                 JNZ 0x1000622d
1000624b  a1a42d0110           MOV EAX,[0x10012da4]
10006250  50                   PUSH EAX
10006251  ff15a4310110         CALL dword ptr [0x100131a4]
10006257  5f                   POP EDI
10006258  5e                   POP ESI
10006259  c3                   RET
; undefined 6 bytes at 1000625a

; ==== FUNCTION __ioinit entry=10006260 sig=int __cdecl __ioinit(void)
10006260  83ec44               SUB ESP,0x44
10006263  53                   PUSH EBX
10006264  56                   PUSH ESI
10006265  57                   PUSH EDI
10006266  55                   PUSH EBP
10006267  6880040000           PUSH 0x480
1000626c  e82ff5ffff           CALL 0x100057a0
10006271  83c404               ADD ESP,0x4
10006274  8bf0                 MOV ESI,EAX
10006276  85f6                 TEST ESI,ESI
10006278  750a                 JNZ 0x10006284
1000627a  6a1b                 PUSH 0x1b
1000627c  e8cfe5ffff           CALL 0x10004850
10006281  83c404               ADD ESP,0x4
10006284  8d8680040000         LEA EAX,[ESI + 0x480]
1000628a  8935a02c0110         MOV dword ptr [0x10012ca0],ESI
10006290  c705a02d011020000000 MOV dword ptr [0x10012da0],0x20
1000629a  3bc6                 CMP EAX,ESI
1000629c  7628                 JBE 0x100062c6
1000629e  33c9                 XOR ECX,ECX
100062a0  ba0a000000           MOV EDX,0xa
100062a5  884e04               MOV byte ptr [ESI + 0x4],CL
100062a8  83c624               ADD ESI,0x24
100062ab  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
100062b2  8856e1               MOV byte ptr [ESI + -0x1f],DL
100062b5  894ee4               MOV dword ptr [ESI + -0x1c],ECX
100062b8  a1a02c0110           MOV EAX,[0x10012ca0]
100062bd  0580040000           ADD EAX,0x480
100062c2  3bc6                 CMP EAX,ESI
100062c4  77df                 JA 0x100062a5
100062c6  8d442410             LEA EAX,[ESP + 0x10]
100062ca  50                   PUSH EAX
100062cb  ff1518320110         CALL dword ptr [0x10013218]
100062d1  66837c244200         CMP word ptr [ESP + 0x42],0x0
100062d7  0f84da000000         JZ 0x100063b7
100062dd  837c244400           CMP dword ptr [ESP + 0x44],0x0
100062e2  0f84cf000000         JZ 0x100063b7
100062e8  8b442444             MOV EAX,dword ptr [ESP + 0x44]
100062ec  8b28                 MOV EBP,dword ptr [EAX]
100062ee  8d5804               LEA EBX,[EAX + 0x4]
100062f1  81fd00080000         CMP EBP,0x800
100062f7  8d741d00             LEA ESI,[EBP + EBX*0x1]
100062fb  7c05                 JL 0x10006302
100062fd  bd00080000           MOV EBP,0x800
10006302  392da02d0110         CMP dword ptr [0x10012da0],EBP
10006308  7d5e                 JGE 0x10006368
1000630a  bfa42c0110           MOV EDI,0x10012ca4
1000630f  6880040000           PUSH 0x480
10006314  e887f4ffff           CALL 0x100057a0
10006319  83c404               ADD ESP,0x4
1000631c  85c0                 TEST EAX,EAX
1000631e  7442                 JZ 0x10006362
10006320  8d8880040000         LEA ECX,[EAX + 0x480]
10006326  8907                 MOV dword ptr [EDI],EAX
10006328  8305a02d011020       ADD dword ptr [0x10012da0],0x20
1000632f  3bc8                 CMP ECX,EAX
10006331  7622                 JBE 0x10006355
10006333  33c9                 XOR ECX,ECX
10006335  884804               MOV byte ptr [EAX + 0x4],CL
10006338  83c024               ADD EAX,0x24
1000633b  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10006342  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10006346  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10006349  8b17                 MOV EDX,dword ptr [EDI]
1000634b  81c280040000         ADD EDX,0x480
10006351  3bd0                 CMP EDX,EAX
10006353  77e0                 JA 0x10006335
10006355  83c704               ADD EDI,0x4
10006358  392da02d0110         CMP dword ptr [0x10012da0],EBP
1000635e  7caf                 JL 0x1000630f
10006360  eb06                 JMP 0x10006368
10006362  8b2da02d0110         MOV EBP,dword ptr [0x10012da0]
10006368  33ff                 XOR EDI,EDI
1000636a  85ed                 TEST EBP,EBP
1000636c  7e49                 JLE 0x100063b7
1000636e  8b0e                 MOV ECX,dword ptr [ESI]
10006370  83f9ff               CMP ECX,-0x1
10006373  7439                 JZ 0x100063ae
10006375  8a03                 MOV AL,byte ptr [EBX]
10006377  a801                 TEST AL,0x1
10006379  7433                 JZ 0x100063ae
1000637b  a808                 TEST AL,0x8
1000637d  750b                 JNZ 0x1000638a
1000637f  51                   PUSH ECX
10006380  ff1510320110         CALL dword ptr [0x10013210]
10006386  85c0                 TEST EAX,EAX
10006388  7424                 JZ 0x100063ae
1000638a  8bc7                 MOV EAX,EDI
1000638c  8bcf                 MOV ECX,EDI
1000638e  83e0e7               AND EAX,0xffffffe7
10006391  83e11f               AND ECX,0x1f
10006394  c1f803               SAR EAX,0x3
10006397  c1e102               SHL ECX,0x2
1000639a  8b90a02c0110         MOV EDX,dword ptr [EAX + 0x10012ca0]
100063a0  8b06                 MOV EAX,dword ptr [ESI]
100063a2  8d0cc9               LEA ECX,[ECX + ECX*0x8]
100063a5  03ca                 ADD ECX,EDX
100063a7  8901                 MOV dword ptr [ECX],EAX
100063a9  8a13                 MOV DL,byte ptr [EBX]
100063ab  885104               MOV byte ptr [ECX + 0x4],DL
100063ae  47                   INC EDI
100063af  43                   INC EBX
100063b0  83c604               ADD ESI,0x4
100063b3  3bfd                 CMP EDI,EBP
100063b5  7cb7                 JL 0x1000636e
100063b7  33f6                 XOR ESI,ESI
100063b9  33ff                 XOR EDI,EDI
100063bb  8b1da02c0110         MOV EBX,dword ptr [0x10012ca0]
100063c1  03de                 ADD EBX,ESI
100063c3  833bff               CMP dword ptr [EBX],-0x1
100063c6  7557                 JNZ 0x1000641f
100063c8  b8f6ffffff           MOV EAX,0xfffffff6
100063cd  85f6                 TEST ESI,ESI
100063cf  c6430481             MOV byte ptr [EBX + 0x4],0x81
100063d3  740e                 JZ 0x100063e3
100063d5  8d47ff               LEA EAX,[EDI + -0x1]
100063d8  83f801               CMP EAX,0x1
100063db  b8f5ffffff           MOV EAX,0xfffffff5
100063e0  83d0ff               ADC EAX,-0x1
100063e3  50                   PUSH EAX
100063e4  ff1514320110         CALL dword ptr [0x10013214]
100063ea  83f8ff               CMP EAX,-0x1
100063ed  8be8                 MOV EBP,EAX
100063ef  7428                 JZ 0x10006419
100063f1  55                   PUSH EBP
100063f2  ff1510320110         CALL dword ptr [0x10013210]
100063f8  85c0                 TEST EAX,EAX
100063fa  741d                 JZ 0x10006419
100063fc  25ff000000           AND EAX,0xff
10006401  892b                 MOV dword ptr [EBX],EBP
10006403  83f802               CMP EAX,0x2
10006406  7506                 JNZ 0x1000640e
10006408  804b0440             OR byte ptr [EBX + 0x4],0x40
1000640c  eb15                 JMP 0x10006423
1000640e  83f803               CMP EAX,0x3
10006411  7510                 JNZ 0x10006423
10006413  804b0408             OR byte ptr [EBX + 0x4],0x8
10006417  eb0a                 JMP 0x10006423
10006419  804b0440             OR byte ptr [EBX + 0x4],0x40
1000641d  eb04                 JMP 0x10006423
1000641f  804b0480             OR byte ptr [EBX + 0x4],0x80
10006423  83c624               ADD ESI,0x24
10006426  47                   INC EDI
10006427  83fe6c               CMP ESI,0x6c
1000642a  7c8f                 JL 0x100063bb
1000642c  a1a02d0110           MOV EAX,[0x10012da0]
10006431  50                   PUSH EAX
10006432  ff150c320110         CALL dword ptr [0x1001320c]
10006438  5d                   POP EBP
10006439  5f                   POP EDI
1000643a  5e                   POP ESI
1000643b  5b                   POP EBX
1000643c  83c444               ADD ESP,0x44
1000643f  c3                   RET

; ==== FUNCTION __ioterm entry=10006440 sig=void __cdecl __ioterm(void)
10006440  53                   PUSH EBX
10006441  56                   PUSH ESI
10006442  57                   PUSH EDI
10006443  bea02c0110           MOV ESI,0x10012ca0
10006448  55                   PUSH EBP
10006449  8b3dc4310110         MOV EDI,dword ptr [0x100131c4]
1000644f  8b1e                 MOV EBX,dword ptr [ESI]
10006451  85db                 TEST EBX,EBX
10006453  7430                 JZ 0x10006485
10006455  8d8380040000         LEA EAX,[EBX + 0x480]
1000645b  3bc3                 CMP EAX,EBX
1000645d  761b                 JBE 0x1000647a
1000645f  33ed                 XOR EBP,EBP
10006461  396b08               CMP dword ptr [EBX + 0x8],EBP
10006464  7406                 JZ 0x1000646c
10006466  8d430c               LEA EAX,[EBX + 0xc]
10006469  50                   PUSH EAX
1000646a  ffd7                 CALL EDI
1000646c  83c324               ADD EBX,0x24
1000646f  8b06                 MOV EAX,dword ptr [ESI]
10006471  0580040000           ADD EAX,0x480
10006476  3bc3                 CMP EAX,EBX
10006478  77e7                 JA 0x10006461
1000647a  8b06                 MOV EAX,dword ptr [ESI]
1000647c  50                   PUSH EAX
1000647d  e8aef2ffff           CALL 0x10005730
10006482  83c404               ADD ESP,0x4
10006485  83c604               ADD ESI,0x4
10006488  81fea02d0110         CMP ESI,0x10012da0
1000648e  72bf                 JC 0x1000644f
10006490  5d                   POP EBP
10006491  5f                   POP EDI
10006492  5e                   POP ESI
10006493  5b                   POP EBX
10006494  c3                   RET
; undefined 11 bytes at 10006495

; ==== FUNCTION __setenvp entry=100064a0 sig=int __cdecl __setenvp(void)
100064a0  83ec04               SUB ESP,0x4
100064a3  8b1530f80010         MOV EDX,dword ptr [0x1000f830]
100064a9  53                   PUSH EBX
100064aa  56                   PUSH ESI
100064ab  57                   PUSH EDI
100064ac  33f6                 XOR ESI,ESI
100064ae  55                   PUSH EBP
100064af  803a00               CMP byte ptr [EDX],0x0
100064b2  741a                 JZ 0x100064ce
100064b4  803a3d               CMP byte ptr [EDX],0x3d
100064b7  7401                 JZ 0x100064ba
100064b9  46                   INC ESI
100064ba  8bfa                 MOV EDI,EDX
100064bc  b9ffffffff           MOV ECX,0xffffffff
100064c1  2bc0                 SUB EAX,EAX
100064c3  f2ae                 SCASB.REPNE ES:EDI
100064c5  f7d1                 NOT ECX
100064c7  03d1                 ADD EDX,ECX
100064c9  803a00               CMP byte ptr [EDX],0x0
100064cc  75e6                 JNZ 0x100064b4
100064ce  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
100064d5  50                   PUSH EAX
100064d6  e8c5f2ffff           CALL 0x100057a0
100064db  a360f90010           MOV [0x1000f960],EAX
100064e0  83c404               ADD ESP,0x4
100064e3  8bd8                 MOV EBX,EAX
100064e5  85db                 TEST EBX,EBX
100064e7  750a                 JNZ 0x100064f3
100064e9  6a09                 PUSH 0x9
100064eb  e860e3ffff           CALL 0x10004850
100064f0  83c404               ADD ESP,0x4
100064f3  8b2d30f80010         MOV EBP,dword ptr [0x1000f830]
100064f9  8bc5                 MOV EAX,EBP
100064fb  807d0000             CMP byte ptr [EBP],0x0
100064ff  745e                 JZ 0x1000655f
10006501  8bfd                 MOV EDI,EBP
10006503  b9ffffffff           MOV ECX,0xffffffff
10006508  2bc0                 SUB EAX,EAX
1000650a  f2ae                 SCASB.REPNE ES:EDI
1000650c  f7d1                 NOT ECX
1000650e  894c2410             MOV dword ptr [ESP + 0x10],ECX
10006512  807d003d             CMP byte ptr [EBP],0x3d
10006516  743d                 JZ 0x10006555
10006518  51                   PUSH ECX
10006519  e882f2ffff           CALL 0x100057a0
1000651e  83c404               ADD ESP,0x4
10006521  8903                 MOV dword ptr [EBX],EAX
10006523  85c0                 TEST EAX,EAX
10006525  750a                 JNZ 0x10006531
10006527  6a09                 PUSH 0x9
10006529  e822e3ffff           CALL 0x10004850
1000652e  83c404               ADD ESP,0x4
10006531  8bfd                 MOV EDI,EBP
10006533  b9ffffffff           MOV ECX,0xffffffff
10006538  2bc0                 SUB EAX,EAX
1000653a  f2ae                 SCASB.REPNE ES:EDI
1000653c  f7d1                 NOT ECX
1000653e  2bf9                 SUB EDI,ECX
10006540  8bc1                 MOV EAX,ECX
10006542  c1e902               SHR ECX,0x2
10006545  8bf7                 MOV ESI,EDI
10006547  8b3b                 MOV EDI,dword ptr [EBX]
10006549  83c304               ADD EBX,0x4
1000654c  f3a5                 MOVSD.REP ES:EDI,ESI
1000654e  8bc8                 MOV ECX,EAX
10006550  83e103               AND ECX,0x3
10006553  f3a4                 MOVSB.REP ES:EDI,ESI
10006555  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10006559  807d0000             CMP byte ptr [EBP],0x0
1000655d  75a2                 JNZ 0x10006501
1000655f  a130f80010           MOV EAX,[0x1000f830]
10006564  50                   PUSH EAX
10006565  e8c6f1ffff           CALL 0x10005730
1000656a  c70530f8001000000000 MOV dword ptr [0x1000f830],0x0
10006574  83c404               ADD ESP,0x4
10006577  c70300000000         MOV dword ptr [EBX],0x0
1000657d  5d                   POP EBP
1000657e  5f                   POP EDI
1000657f  5e                   POP ESI
10006580  5b                   POP EBX
10006581  83c404               ADD ESP,0x4
10006584  c3                   RET
; undefined 11 bytes at 10006585

; ==== FUNCTION __setargv entry=10006590 sig=int __cdecl __setargv(void)
10006590  83ec08               SUB ESP,0x8
10006593  56                   PUSH ESI
10006594  57                   PUSH EDI
10006595  6804010000           PUSH 0x104
1000659a  bec01a0110           MOV ESI,0x10011ac0
1000659f  56                   PUSH ESI
100065a0  6a00                 PUSH 0x0
100065a2  ff1580310110         CALL dword ptr [0x10013180]
100065a8  a1b02d0110           MOV EAX,[0x10012db0]
100065ad  893570f90010         MOV dword ptr [0x1000f970],ESI
100065b3  803800               CMP byte ptr [EAX],0x0
100065b6  7406                 JZ 0x100065be
100065b8  8b35b02d0110         MOV ESI,dword ptr [0x10012db0]
100065be  8d44240c             LEA EAX,[ESP + 0xc]
100065c2  8d4c2408             LEA ECX,[ESP + 0x8]
100065c6  50                   PUSH EAX
100065c7  51                   PUSH ECX
100065c8  6a00                 PUSH 0x0
100065ca  6a00                 PUSH 0x0
100065cc  56                   PUSH ESI
100065cd  e85e000000           CALL 0x10006630
100065d2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100065d6  83c414               ADD ESP,0x14
100065d9  c1e002               SHL EAX,0x2
100065dc  0344240c             ADD EAX,dword ptr [ESP + 0xc]
100065e0  50                   PUSH EAX
100065e1  e8baf1ffff           CALL 0x100057a0
100065e6  83c404               ADD ESP,0x4
100065e9  8bf8                 MOV EDI,EAX
100065eb  85ff                 TEST EDI,EDI
100065ed  750a                 JNZ 0x100065f9
100065ef  6a08                 PUSH 0x8
100065f1  e85ae2ffff           CALL 0x10004850
100065f6  83c404               ADD ESP,0x4
100065f9  8d44240c             LEA EAX,[ESP + 0xc]
100065fd  8d4c2408             LEA ECX,[ESP + 0x8]
10006601  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10006605  50                   PUSH EAX
10006606  51                   PUSH ECX
10006607  8d0497               LEA EAX,[EDI + EDX*0x4]
1000660a  50                   PUSH EAX
1000660b  57                   PUSH EDI
1000660c  56                   PUSH ESI
1000660d  e81e000000           CALL 0x10006630
10006612  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006616  83c414               ADD ESP,0x14
10006619  48                   DEC EAX
1000661a  893d58f90010         MOV dword ptr [0x1000f958],EDI
10006620  5f                   POP EDI
10006621  a354f90010           MOV [0x1000f954],EAX
10006626  5e                   POP ESI
10006627  83c408               ADD ESP,0x8
1000662a  c3                   RET
; undefined 5 bytes at 1000662b

; ==== FUNCTION parse_cmdline entry=10006630 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10006630  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006634  53                   PUSH EBX
10006635  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006639  56                   PUSH ESI
1000663a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000663e  57                   PUSH EDI
1000663f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006643  55                   PUSH EBP
10006644  837c241800           CMP dword ptr [ESP + 0x18],0x0
10006649  c70100000000         MOV dword ptr [ECX],0x0
1000664f  c70201000000         MOV dword ptr [EDX],0x1
10006655  740b                 JZ 0x10006662
10006657  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000665b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10006660  8902                 MOV dword ptr [EDX],EAX
10006662  803e22               CMP byte ptr [ESI],0x22
10006665  7446                 JZ 0x100066ad
10006667  ff01                 INC dword ptr [ECX]
10006669  85c0                 TEST EAX,EAX
1000666b  7405                 JZ 0x10006672
1000666d  8a16                 MOV DL,byte ptr [ESI]
1000666f  8810                 MOV byte ptr [EAX],DL
10006671  40                   INC EAX
10006672  8a16                 MOV DL,byte ptr [ESI]
10006674  46                   INC ESI
10006675  33db                 XOR EBX,EBX
10006677  8ada                 MOV BL,DL
10006679  f683b1f9001004       TEST byte ptr [EBX + 0x1000f9b1],0x4
10006680  740c                 JZ 0x1000668e
10006682  ff01                 INC dword ptr [ECX]
10006684  85c0                 TEST EAX,EAX
10006686  7405                 JZ 0x1000668d
10006688  8a1e                 MOV BL,byte ptr [ESI]
1000668a  8818                 MOV byte ptr [EAX],BL
1000668c  40                   INC EAX
1000668d  46                   INC ESI
1000668e  80fa20               CMP DL,0x20
10006691  7409                 JZ 0x1000669c
10006693  84d2                 TEST DL,DL
10006695  7409                 JZ 0x100066a0
10006697  80fa09               CMP DL,0x9
1000669a  75cb                 JNZ 0x10006667
1000669c  84d2                 TEST DL,DL
1000669e  7503                 JNZ 0x100066a3
100066a0  4e                   DEC ESI
100066a1  eb50                 JMP 0x100066f3
100066a3  85c0                 TEST EAX,EAX
100066a5  744c                 JZ 0x100066f3
100066a7  c640ff00             MOV byte ptr [EAX + -0x1],0x0
100066ab  eb46                 JMP 0x100066f3
100066ad  46                   INC ESI
100066ae  803e22               CMP byte ptr [ESI],0x22
100066b1  7430                 JZ 0x100066e3
100066b3  8a1e                 MOV BL,byte ptr [ESI]
100066b5  84db                 TEST BL,BL
100066b7  742a                 JZ 0x100066e3
100066b9  33d2                 XOR EDX,EDX
100066bb  8ad3                 MOV DL,BL
100066bd  f682b1f9001004       TEST byte ptr [EDX + 0x1000f9b1],0x4
100066c4  740c                 JZ 0x100066d2
100066c6  ff01                 INC dword ptr [ECX]
100066c8  85c0                 TEST EAX,EAX
100066ca  7406                 JZ 0x100066d2
100066cc  8a16                 MOV DL,byte ptr [ESI]
100066ce  46                   INC ESI
100066cf  8810                 MOV byte ptr [EAX],DL
100066d1  40                   INC EAX
100066d2  ff01                 INC dword ptr [ECX]
100066d4  85c0                 TEST EAX,EAX
100066d6  7405                 JZ 0x100066dd
100066d8  8a16                 MOV DL,byte ptr [ESI]
100066da  8810                 MOV byte ptr [EAX],DL
100066dc  40                   INC EAX
100066dd  46                   INC ESI
100066de  803e22               CMP byte ptr [ESI],0x22
100066e1  75d0                 JNZ 0x100066b3
100066e3  ff01                 INC dword ptr [ECX]
100066e5  85c0                 TEST EAX,EAX
100066e7  7404                 JZ 0x100066ed
100066e9  c60000               MOV byte ptr [EAX],0x0
100066ec  40                   INC EAX
100066ed  803e22               CMP byte ptr [ESI],0x22
100066f0  7501                 JNZ 0x100066f3
100066f2  46                   INC ESI
100066f3  33ff                 XOR EDI,EDI
100066f5  803e00               CMP byte ptr [ESI],0x0
100066f8  0f84e6000000         JZ 0x100067e4
100066fe  8a16                 MOV DL,byte ptr [ESI]
10006700  80fa20               CMP DL,0x20
10006703  7405                 JZ 0x1000670a
10006705  80fa09               CMP DL,0x9
10006708  7503                 JNZ 0x1000670d
1000670a  46                   INC ESI
1000670b  ebf1                 JMP 0x100066fe
1000670d  803e00               CMP byte ptr [ESI],0x0
10006710  0f84ce000000         JZ 0x100067e4
10006716  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000671b  740b                 JZ 0x10006728
1000671d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10006721  8344241804           ADD dword ptr [ESP + 0x18],0x4
10006726  8902                 MOV dword ptr [EDX],EAX
10006728  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000672c  ff02                 INC dword ptr [EDX]
1000672e  bb01000000           MOV EBX,0x1
10006733  33d2                 XOR EDX,EDX
10006735  803e5c               CMP byte ptr [ESI],0x5c
10006738  7507                 JNZ 0x10006741
1000673a  46                   INC ESI
1000673b  42                   INC EDX
1000673c  803e5c               CMP byte ptr [ESI],0x5c
1000673f  74f9                 JZ 0x1000673a
10006741  803e22               CMP byte ptr [ESI],0x22
10006744  7522                 JNZ 0x10006768
10006746  f6c201               TEST DL,0x1
10006749  751a                 JNZ 0x10006765
1000674b  85ff                 TEST EDI,EDI
1000674d  740d                 JZ 0x1000675c
1000674f  8d6e01               LEA EBP,[ESI + 0x1]
10006752  807d0022             CMP byte ptr [EBP],0x22
10006756  7504                 JNZ 0x1000675c
10006758  8bf5                 MOV ESI,EBP
1000675a  eb02                 JMP 0x1000675e
1000675c  33db                 XOR EBX,EBX
1000675e  83ff01               CMP EDI,0x1
10006761  1bff                 SBB EDI,EDI
10006763  f7df                 NEG EDI
10006765  c1ea01               SHR EDX,0x1
10006768  8bea                 MOV EBP,EDX
1000676a  4a                   DEC EDX
1000676b  85ed                 TEST EBP,EBP
1000676d  7411                 JZ 0x10006780
1000676f  85c0                 TEST EAX,EAX
10006771  7404                 JZ 0x10006777
10006773  c6005c               MOV byte ptr [EAX],0x5c
10006776  40                   INC EAX
10006777  8bea                 MOV EBP,EDX
10006779  ff01                 INC dword ptr [ECX]
1000677b  4a                   DEC EDX
1000677c  85ed                 TEST EBP,EBP
1000677e  75ef                 JNZ 0x1000676f
10006780  8a16                 MOV DL,byte ptr [ESI]
10006782  84d2                 TEST DL,DL
10006784  744f                 JZ 0x100067d5
10006786  85ff                 TEST EDI,EDI
10006788  750a                 JNZ 0x10006794
1000678a  80fa20               CMP DL,0x20
1000678d  7446                 JZ 0x100067d5
1000678f  80fa09               CMP DL,0x9
10006792  7441                 JZ 0x100067d5
10006794  85db                 TEST EBX,EBX
10006796  7437                 JZ 0x100067cf
10006798  85c0                 TEST EAX,EAX
1000679a  7421                 JZ 0x100067bd
1000679c  33db                 XOR EBX,EBX
1000679e  8ada                 MOV BL,DL
100067a0  f683b1f9001004       TEST byte ptr [EBX + 0x1000f9b1],0x4
100067a7  7406                 JZ 0x100067af
100067a9  8810                 MOV byte ptr [EAX],DL
100067ab  46                   INC ESI
100067ac  40                   INC EAX
100067ad  ff01                 INC dword ptr [ECX]
100067af  8a16                 MOV DL,byte ptr [ESI]
100067b1  40                   INC EAX
100067b2  46                   INC ESI
100067b3  8850ff               MOV byte ptr [EAX + -0x1],DL
100067b6  ff01                 INC dword ptr [ECX]
100067b8  e971ffffff           JMP 0x1000672e
100067bd  33db                 XOR EBX,EBX
100067bf  8ada                 MOV BL,DL
100067c1  f683b1f9001004       TEST byte ptr [EBX + 0x1000f9b1],0x4
100067c8  7403                 JZ 0x100067cd
100067ca  46                   INC ESI
100067cb  ff01                 INC dword ptr [ECX]
100067cd  ff01                 INC dword ptr [ECX]
100067cf  46                   INC ESI
100067d0  e959ffffff           JMP 0x1000672e
100067d5  85c0                 TEST EAX,EAX
100067d7  7404                 JZ 0x100067dd
100067d9  c60000               MOV byte ptr [EAX],0x0
100067dc  40                   INC EAX
100067dd  ff01                 INC dword ptr [ECX]
100067df  e911ffffff           JMP 0x100066f5
100067e4  837c241800           CMP dword ptr [ESP + 0x18],0x0
100067e9  740a                 JZ 0x100067f5
100067eb  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100067ef  c70200000000         MOV dword ptr [EDX],0x0
100067f5  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100067f9  5d                   POP EBP
100067fa  5f                   POP EDI
100067fb  5e                   POP ESI
100067fc  5b                   POP EBX
100067fd  ff02                 INC dword ptr [EDX]
100067ff  c3                   RET

; ==== FUNCTION __setmbcp entry=10006800 sig=int __cdecl __setmbcp(int _CodePage)
10006800  83ec18               SUB ESP,0x18
10006803  53                   PUSH EBX
10006804  56                   PUSH ESI
10006805  57                   PUSH EDI
10006806  55                   PUSH EBP
10006807  6a19                 PUSH 0x19
10006809  e822e1ffff           CALL 0x10004930
1000680e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10006812  83c404               ADD ESP,0x4
10006815  50                   PUSH EAX
10006816  e815020000           CALL 0x10006a30
1000681b  83c404               ADD ESP,0x4
1000681e  8be8                 MOV EBP,EAX
10006820  392db4fa0010         CMP dword ptr [0x1000fab4],EBP
10006826  7514                 JNZ 0x1000683c
10006828  6a19                 PUSH 0x19
1000682a  e871e1ffff           CALL 0x100049a0
1000682f  83c404               ADD ESP,0x4
10006832  33c0                 XOR EAX,EAX
10006834  5d                   POP EBP
10006835  5f                   POP EDI
10006836  5e                   POP ESI
10006837  5b                   POP EBX
10006838  83c418               ADD ESP,0x18
1000683b  c3                   RET
1000683c  85ed                 TEST EBP,EBP
1000683e  7519                 JNZ 0x10006859
10006840  e89b020000           CALL 0x10006ae0
10006845  6a19                 PUSH 0x19
10006847  e854e1ffff           CALL 0x100049a0
1000684c  83c404               ADD ESP,0x4
1000684f  33c0                 XOR EAX,EAX
10006851  5d                   POP EBP
10006852  5f                   POP EDI
10006853  5e                   POP ESI
10006854  5b                   POP EBX
10006855  83c418               ADD ESP,0x18
10006858  c3                   RET
10006859  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10006861  b8d8fa0010           MOV EAX,0x1000fad8
10006866  3928                 CMP dword ptr [EAX],EBP
10006868  0f849b000000         JZ 0x10006909
1000686e  83c030               ADD EAX,0x30
10006871  ff442410             INC dword ptr [ESP + 0x10]
10006875  3dc8fb0010           CMP EAX,0x1000fbc8
1000687a  72ea                 JC 0x10006866
1000687c  8d442414             LEA EAX,[ESP + 0x14]
10006880  50                   PUSH EAX
10006881  55                   PUSH EBP
10006882  ff15ac310110         CALL dword ptr [0x100131ac]
10006888  83f801               CMP EAX,0x1
1000688b  0f8559010000         JNZ 0x100069ea
10006891  bfb0f90010           MOV EDI,0x1000f9b0
10006896  33c0                 XOR EAX,EAX
10006898  b940000000           MOV ECX,0x40
1000689d  f3ab                 STOSD.REP ES:EDI
1000689f  aa                   STOSB ES:EDI
100068a0  837c241401           CMP dword ptr [ESP + 0x14],0x1
100068a5  0f8610010000         JBE 0x100069bb
100068ab  8d74241a             LEA ESI,[ESP + 0x1a]
100068af  3844241a             CMP byte ptr [ESP + 0x1a],AL
100068b3  742c                 JZ 0x100068e1
100068b5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
100068b8  84c9                 TEST CL,CL
100068ba  7425                 JZ 0x100068e1
100068bc  33c0                 XOR EAX,EAX
100068be  33d2                 XOR EDX,EDX
100068c0  8a06                 MOV AL,byte ptr [ESI]
100068c2  8ad1                 MOV DL,CL
100068c4  3bd0                 CMP EDX,EAX
100068c6  7211                 JC 0x100068d9
100068c8  8088b1f9001004       OR byte ptr [EAX + 0x1000f9b1],0x4
100068cf  40                   INC EAX
100068d0  33c9                 XOR ECX,ECX
100068d2  8a4e01               MOV CL,byte ptr [ESI + 0x1]
100068d5  3bc8                 CMP ECX,EAX
100068d7  73ef                 JNC 0x100068c8
100068d9  83c602               ADD ESI,0x2
100068dc  803e00               CMP byte ptr [ESI],0x0
100068df  75d4                 JNZ 0x100068b5
100068e1  b801000000           MOV EAX,0x1
100068e6  8088b1f9001008       OR byte ptr [EAX + 0x1000f9b1],0x8
100068ed  40                   INC EAX
100068ee  3dff000000           CMP EAX,0xff
100068f3  72f1                 JC 0x100068e6
100068f5  55                   PUSH EBP
100068f6  892db4fa0010         MOV dword ptr [0x1000fab4],EBP
100068fc  e87f010000           CALL 0x10006a80
10006901  83c404               ADD ESP,0x4
10006904  e9b9000000           JMP 0x100069c2
10006909  bfb0f90010           MOV EDI,0x1000f9b0
1000690e  33c0                 XOR EAX,EAX
10006910  b940000000           MOV ECX,0x40
10006915  f3ab                 STOSD.REP ES:EDI
10006917  aa                   STOSB ES:EDI
10006918  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000691c  8d1449               LEA EDX,[ECX + ECX*0x2]
1000691f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10006926  8d0c07               LEA ECX,[EDI + EAX*0x1]
10006929  8d34cde8fa0010       LEA ESI,[ECX*0x8 + 0x1000fae8]
10006930  803e00               CMP byte ptr [ESI],0x0
10006933  7431                 JZ 0x10006966
10006935  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10006938  84c9                 TEST CL,CL
1000693a  742a                 JZ 0x10006966
1000693c  33d2                 XOR EDX,EDX
1000693e  33db                 XOR EBX,EBX
10006940  8a16                 MOV DL,byte ptr [ESI]
10006942  8ad9                 MOV BL,CL
10006944  3bda                 CMP EBX,EDX
10006946  7216                 JC 0x1000695e
10006948  8a88d0fa0010         MOV CL,byte ptr [EAX + 0x1000fad0]
1000694e  088ab1f90010         OR byte ptr [EDX + 0x1000f9b1],CL
10006954  42                   INC EDX
10006955  33db                 XOR EBX,EBX
10006957  8a5e01               MOV BL,byte ptr [ESI + 0x1]
1000695a  3bda                 CMP EBX,EDX
1000695c  73f0                 JNC 0x1000694e
1000695e  83c602               ADD ESI,0x2
10006961  803e00               CMP byte ptr [ESI],0x0
10006964  75cf                 JNZ 0x10006935
10006966  40                   INC EAX
10006967  83f804               CMP EAX,0x4
1000696a  72ba                 JC 0x10006926
1000696c  55                   PUSH EBP
1000696d  892db4fa0010         MOV dword ptr [0x1000fab4],EBP
10006973  e808010000           CALL 0x10006a80
10006978  83c404               ADD ESP,0x4
1000697b  bac0fa0010           MOV EDX,0x1000fac0
10006980  a3b8fa0010           MOV [0x1000fab8],EAX
10006985  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006989  c1e004               SHL EAX,0x4
1000698c  8b9c40e0fa0010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x1000fae0]
10006993  6a19                 PUSH 0x19
10006995  8d8c40dcfa0010       LEA ECX,[EAX + EAX*0x2 + 0x1000fadc]
1000699c  8b01                 MOV EAX,dword ptr [ECX]
1000699e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
100069a1  8902                 MOV dword ptr [EDX],EAX
100069a3  895a04               MOV dword ptr [EDX + 0x4],EBX
100069a6  894a08               MOV dword ptr [EDX + 0x8],ECX
100069a9  e8f2dfffff           CALL 0x100049a0
100069ae  83c404               ADD ESP,0x4
100069b1  33c0                 XOR EAX,EAX
100069b3  5d                   POP EBP
100069b4  5f                   POP EDI
100069b5  5e                   POP ESI
100069b6  5b                   POP EBX
100069b7  83c418               ADD ESP,0x18
100069ba  c3                   RET
100069bb  33c0                 XOR EAX,EAX
100069bd  a3b4fa0010           MOV [0x1000fab4],EAX
100069c2  b9c0fa0010           MOV ECX,0x1000fac0
100069c7  6a19                 PUSH 0x19
100069c9  a3b8fa0010           MOV [0x1000fab8],EAX
100069ce  33c0                 XOR EAX,EAX
100069d0  8901                 MOV dword ptr [ECX],EAX
100069d2  894104               MOV dword ptr [ECX + 0x4],EAX
100069d5  894108               MOV dword ptr [ECX + 0x8],EAX
100069d8  e8c3dfffff           CALL 0x100049a0
100069dd  83c404               ADD ESP,0x4
100069e0  33c0                 XOR EAX,EAX
100069e2  5d                   POP EBP
100069e3  5f                   POP EDI
100069e4  5e                   POP ESI
100069e5  5b                   POP EBX
100069e6  83c418               ADD ESP,0x18
100069e9  c3                   RET
100069ea  833dccfa001000       CMP dword ptr [0x1000facc],0x0
100069f1  7419                 JZ 0x10006a0c
100069f3  e8e8000000           CALL 0x10006ae0
100069f8  6a19                 PUSH 0x19
100069fa  e8a1dfffff           CALL 0x100049a0
100069ff  83c404               ADD ESP,0x4
10006a02  33c0                 XOR EAX,EAX
10006a04  5d                   POP EBP
10006a05  5f                   POP EDI
10006a06  5e                   POP ESI
10006a07  5b                   POP EBX
10006a08  83c418               ADD ESP,0x18
10006a0b  c3                   RET
10006a0c  6a19                 PUSH 0x19
10006a0e  e88ddfffff           CALL 0x100049a0
10006a13  83c404               ADD ESP,0x4
10006a16  b8ffffffff           MOV EAX,0xffffffff
10006a1b  5d                   POP EBP
10006a1c  5f                   POP EDI
10006a1d  5e                   POP ESI
10006a1e  5b                   POP EBX
10006a1f  83c418               ADD ESP,0x18
10006a22  c3                   RET
; undefined 13 bytes at 10006a23

; ==== FUNCTION getSystemCP entry=10006a30 sig=int __cdecl getSystemCP(int param_1)
10006a30  c705ccfa001000000000 MOV dword ptr [0x1000facc],0x0
10006a3a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006a3e  83f8fe               CMP EAX,-0x2
10006a41  7510                 JNZ 0x10006a53
10006a43  c705ccfa001001000000 MOV dword ptr [0x1000facc],0x1
10006a4d  ff2524320110         JMP dword ptr [0x10013224]
10006a53  83f8fd               CMP EAX,-0x3
10006a56  7510                 JNZ 0x10006a68
10006a58  c705ccfa001001000000 MOV dword ptr [0x1000facc],0x1
10006a62  ff25a8310110         JMP dword ptr [0x100131a8]
10006a68  83f8fc               CMP EAX,-0x4
10006a6b  750f                 JNZ 0x10006a7c
10006a6d  c705ccfa001001000000 MOV dword ptr [0x1000facc],0x1
10006a77  a1f8090110           MOV EAX,[0x100109f8]
10006a7c  c3                   RET
; undefined 3 bytes at 10006a7d

; ==== FUNCTION _CPtoLCID entry=10006a80 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10006a80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006a84  2da4030000           SUB EAX,0x3a4
10006a89  83f812               CMP EAX,0x12
10006a8c  770f                 JA 0x10006a9d
10006a8e  33c9                 XOR ECX,ECX
10006a90  8a88cc6a0010         MOV CL,byte ptr [EAX + 0x10006acc]
switchD_10006a96::switchD:
10006a96  ff248db86a0010       JMP dword ptr [ECX*0x4 + 0x10006ab8]
switchD_10006a96::caseD_3a5:
10006a9d  33c0                 XOR EAX,EAX
10006a9f  c3                   RET
switchD_10006a96::caseD_3a4:
10006aa0  b811040000           MOV EAX,0x411
10006aa5  c3                   RET
switchD_10006a96::caseD_3a8:
10006aa6  b804080000           MOV EAX,0x804
10006aab  c3                   RET
switchD_10006a96::caseD_3b5:
10006aac  b812040000           MOV EAX,0x412
10006ab1  c3                   RET
switchD_10006a96::caseD_3b6:
10006ab2  b804040000           MOV EAX,0x404
10006ab7  c3                   RET
switchD_10006a96::switchdataD_10006ab8:
10006ab8  addr 10006aa0
10006abc  addr 10006aa6
10006ac0  addr 10006aac
10006ac4  addr 10006ab2
10006ac8  addr 10006a9d
switchD_10006a96::switchdataD_10006acc:
10006acc  db 0h
10006acd  db 4h
10006ace  db 4h
10006acf  db 4h
10006ad0  db 1h
10006ad1  db 4h
10006ad2  db 4h
10006ad3  db 4h
10006ad4  db 4h
10006ad5  db 4h
10006ad6  db 4h
10006ad7  db 4h
10006ad8  db 4h
10006ad9  db 4h
10006ada  db 4h
10006adb  db 4h
10006adc  db 4h
10006add  db 2h
10006ade  db 3h
; undefined 1 bytes at 10006adf

; ==== FUNCTION setSBCS entry=10006ae0 sig=undefined __cdecl setSBCS(void)
10006ae0  57                   PUSH EDI
10006ae1  33c0                 XOR EAX,EAX
10006ae3  bfb0f90010           MOV EDI,0x1000f9b0
10006ae8  b940000000           MOV ECX,0x40
10006aed  f3ab                 STOSD.REP ES:EDI
10006aef  aa                   STOSB ES:EDI
10006af0  a3c0fa0010           MOV [0x1000fac0],EAX
10006af5  b9c0fa0010           MOV ECX,0x1000fac0
10006afa  5f                   POP EDI
10006afb  a3b4fa0010           MOV [0x1000fab4],EAX
10006b00  a3b8fa0010           MOV [0x1000fab8],EAX
10006b05  894104               MOV dword ptr [ECX + 0x4],EAX
10006b08  894108               MOV dword ptr [ECX + 0x8],EAX
10006b0b  c3                   RET
; undefined 4 bytes at 10006b0c

; ==== FUNCTION ___initmbctable entry=10006b10 sig=undefined __stdcall ___initmbctable(void)
10006b10  6afd                 PUSH -0x3
10006b12  e8e9fcffff           CALL 0x10006800
10006b17  83c404               ADD ESP,0x4
10006b1a  c3                   RET
; undefined 5 bytes at 10006b1b

; ==== FUNCTION ___crtGetEnvironmentStringsA entry=10006b20 sig=LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
10006b20  83ec04               SUB ESP,0x4
10006b23  53                   PUSH EBX
10006b24  56                   PUSH ESI
10006b25  57                   PUSH EDI
10006b26  33db                 XOR EBX,EBX
10006b28  55                   PUSH EBP
10006b29  33ff                 XOR EDI,EDI
10006b2b  8b3538320110         MOV ESI,dword ptr [0x10013238]
10006b31  391dccfb0010         CMP dword ptr [0x1000fbcc],EBX
10006b37  7536                 JNZ 0x10006b6f
10006b39  ffd6                 CALL ESI
10006b3b  3bc3                 CMP EAX,EBX
10006b3d  8bf8                 MOV EDI,EAX
10006b3f  740c                 JZ 0x10006b4d
10006b41  c705ccfb001001000000 MOV dword ptr [0x1000fbcc],0x1
10006b4b  eb22                 JMP 0x10006b6f
10006b4d  ff1530320110         CALL dword ptr [0x10013230]
10006b53  8bd8                 MOV EBX,EAX
10006b55  85db                 TEST EBX,EBX
10006b57  740c                 JZ 0x10006b65
10006b59  c705ccfb001002000000 MOV dword ptr [0x1000fbcc],0x2
10006b63  eb0a                 JMP 0x10006b6f
10006b65  33c0                 XOR EAX,EAX
10006b67  5d                   POP EBP
10006b68  5f                   POP EDI
10006b69  5e                   POP ESI
10006b6a  5b                   POP EBX
10006b6b  83c404               ADD ESP,0x4
10006b6e  c3                   RET
10006b6f  833dccfb001001       CMP dword ptr [0x1000fbcc],0x1
10006b76  0f85a2000000         JNZ 0x10006c1e
10006b7c  85ff                 TEST EDI,EDI
10006b7e  7512                 JNZ 0x10006b92
10006b80  ffd6                 CALL ESI
10006b82  8bf8                 MOV EDI,EAX
10006b84  85ff                 TEST EDI,EDI
10006b86  750a                 JNZ 0x10006b92
10006b88  33c0                 XOR EAX,EAX
10006b8a  5d                   POP EBP
10006b8b  5f                   POP EDI
10006b8c  5e                   POP ESI
10006b8d  5b                   POP EBX
10006b8e  83c404               ADD ESP,0x4
10006b91  c3                   RET
10006b92  66833f00             CMP word ptr [EDI],0x0
10006b96  8bf7                 MOV ESI,EDI
10006b98  7412                 JZ 0x10006bac
10006b9a  83c602               ADD ESI,0x2
10006b9d  66833e00             CMP word ptr [ESI],0x0
10006ba1  75f7                 JNZ 0x10006b9a
10006ba3  83c602               ADD ESI,0x2
10006ba6  66833e00             CMP word ptr [ESI],0x0
10006baa  75ee                 JNZ 0x10006b9a
10006bac  2bf7                 SUB ESI,EDI
10006bae  6a00                 PUSH 0x0
10006bb0  c1fe01               SAR ESI,0x1
10006bb3  6a00                 PUSH 0x0
10006bb5  46                   INC ESI
10006bb6  6a00                 PUSH 0x0
10006bb8  6a00                 PUSH 0x0
10006bba  56                   PUSH ESI
10006bbb  57                   PUSH EDI
10006bbc  6a00                 PUSH 0x0
10006bbe  6a00                 PUSH 0x0
10006bc0  ff153c320110         CALL dword ptr [0x1001323c]
10006bc6  8be8                 MOV EBP,EAX
10006bc8  85ed                 TEST EBP,EBP
10006bca  7441                 JZ 0x10006c0d
10006bcc  55                   PUSH EBP
10006bcd  e8ceebffff           CALL 0x100057a0
10006bd2  83c404               ADD ESP,0x4
10006bd5  8bd8                 MOV EBX,EAX
10006bd7  85db                 TEST EBX,EBX
10006bd9  7432                 JZ 0x10006c0d
10006bdb  6a00                 PUSH 0x0
10006bdd  6a00                 PUSH 0x0
10006bdf  55                   PUSH EBP
10006be0  53                   PUSH EBX
10006be1  56                   PUSH ESI
10006be2  57                   PUSH EDI
10006be3  6a00                 PUSH 0x0
10006be5  6a00                 PUSH 0x0
10006be7  ff153c320110         CALL dword ptr [0x1001323c]
10006bed  85c0                 TEST EAX,EAX
10006bef  750b                 JNZ 0x10006bfc
10006bf1  53                   PUSH EBX
10006bf2  e839ebffff           CALL 0x10005730
10006bf7  83c404               ADD ESP,0x4
10006bfa  33db                 XOR EBX,EBX
10006bfc  57                   PUSH EDI
10006bfd  ff1534320110         CALL dword ptr [0x10013234]
10006c03  8bc3                 MOV EAX,EBX
10006c05  5d                   POP EBP
10006c06  5f                   POP EDI
10006c07  5e                   POP ESI
10006c08  5b                   POP EBX
10006c09  83c404               ADD ESP,0x4
10006c0c  c3                   RET
10006c0d  57                   PUSH EDI
10006c0e  ff1534320110         CALL dword ptr [0x10013234]
10006c14  33c0                 XOR EAX,EAX
10006c16  5d                   POP EBP
10006c17  5f                   POP EDI
10006c18  5e                   POP ESI
10006c19  5b                   POP EBX
10006c1a  83c404               ADD ESP,0x4
10006c1d  c3                   RET
10006c1e  833dccfb001002       CMP dword ptr [0x1000fbcc],0x2
10006c25  757b                 JNZ 0x10006ca2
10006c27  85db                 TEST EBX,EBX
10006c29  7516                 JNZ 0x10006c41
10006c2b  ff1530320110         CALL dword ptr [0x10013230]
10006c31  8bd8                 MOV EBX,EAX
10006c33  85db                 TEST EBX,EBX
10006c35  750a                 JNZ 0x10006c41
10006c37  33c0                 XOR EAX,EAX
10006c39  5d                   POP EBP
10006c3a  5f                   POP EDI
10006c3b  5e                   POP ESI
10006c3c  5b                   POP EBX
10006c3d  83c404               ADD ESP,0x4
10006c40  c3                   RET
10006c41  8beb                 MOV EBP,EBX
10006c43  803b00               CMP byte ptr [EBX],0x0
10006c46  740e                 JZ 0x10006c56
10006c48  45                   INC EBP
10006c49  807d0000             CMP byte ptr [EBP],0x0
10006c4d  75f9                 JNZ 0x10006c48
10006c4f  45                   INC EBP
10006c50  807d0000             CMP byte ptr [EBP],0x0
10006c54  75f2                 JNZ 0x10006c48
10006c56  2beb                 SUB EBP,EBX
10006c58  45                   INC EBP
10006c59  55                   PUSH EBP
10006c5a  e841ebffff           CALL 0x100057a0
10006c5f  89442414             MOV dword ptr [ESP + 0x14],EAX
10006c63  83c404               ADD ESP,0x4
10006c66  85c0                 TEST EAX,EAX
10006c68  7511                 JNZ 0x10006c7b
10006c6a  53                   PUSH EBX
10006c6b  ff1528320110         CALL dword ptr [0x10013228]
10006c71  33c0                 XOR EAX,EAX
10006c73  5d                   POP EBP
10006c74  5f                   POP EDI
10006c75  5e                   POP ESI
10006c76  5b                   POP EBX
10006c77  83c404               ADD ESP,0x4
10006c7a  c3                   RET
10006c7b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10006c7f  8bf3                 MOV ESI,EBX
10006c81  8bcd                 MOV ECX,EBP
10006c83  c1e902               SHR ECX,0x2
10006c86  f3a5                 MOVSD.REP ES:EDI,ESI
10006c88  8bcd                 MOV ECX,EBP
10006c8a  53                   PUSH EBX
10006c8b  83e103               AND ECX,0x3
10006c8e  f3a4                 MOVSB.REP ES:EDI,ESI
10006c90  ff1528320110         CALL dword ptr [0x10013228]
10006c96  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006c9a  5d                   POP EBP
10006c9b  5f                   POP EDI
10006c9c  5e                   POP ESI
10006c9d  5b                   POP EBX
10006c9e  83c404               ADD ESP,0x4
10006ca1  c3                   RET
10006ca2  33c0                 XOR EAX,EAX
10006ca4  5d                   POP EBP
10006ca5  5f                   POP EDI
10006ca6  5e                   POP ESI
10006ca7  5b                   POP EBX
10006ca8  83c404               ADD ESP,0x4
10006cab  c3                   RET
; undefined 4 bytes at 10006cac

; ==== FUNCTION FUN_10006cb0 entry=10006cb0 sig=undefined __cdecl FUN_10006cb0(undefined4 param_1)
10006cb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006cb4  a340f80010           MOV [0x1000f840],EAX
10006cb9  c3                   RET
; undefined 6 bytes at 10006cba

; ==== FUNCTION __FF_MSGBANNER entry=10006cc0 sig=void __cdecl __FF_MSGBANNER(void)
10006cc0  a13cf80010           MOV EAX,[0x1000f83c]
10006cc5  83f801               CMP EAX,0x1
10006cc8  740d                 JZ 0x10006cd7
10006cca  85c0                 TEST EAX,EAX
10006ccc  752e                 JNZ 0x10006cfc
10006cce  833d40f8001001       CMP dword ptr [0x1000f840],0x1
10006cd5  7525                 JNZ 0x10006cfc
10006cd7  68fc000000           PUSH 0xfc
10006cdc  e81f000000           CALL 0x10006d00
10006ce1  83c404               ADD ESP,0x4
10006ce4  a160fc0010           MOV EAX,[0x1000fc60]
10006ce9  85c0                 TEST EAX,EAX
10006ceb  7402                 JZ 0x10006cef
10006ced  ffd0                 CALL EAX
10006cef  68ff000000           PUSH 0xff
10006cf4  e807000000           CALL 0x10006d00
10006cf9  83c404               ADD ESP,0x4
10006cfc  c3                   RET
; undefined 3 bytes at 10006cfd

; ==== FUNCTION __NMSG_WRITE entry=10006d00 sig=void __cdecl __NMSG_WRITE(int param_1)
10006d00  81eca8010000         SUB ESP,0x1a8
10006d06  33c9                 XOR ECX,ECX
10006d08  b8d0fb0010           MOV EAX,0x1000fbd0
10006d0d  53                   PUSH EBX
10006d0e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10006d15  56                   PUSH ESI
10006d16  57                   PUSH EDI
10006d17  55                   PUSH EBP
10006d18  3910                 CMP dword ptr [EAX],EDX
10006d1a  740b                 JZ 0x10006d27
10006d1c  83c008               ADD EAX,0x8
10006d1f  41                   INC ECX
10006d20  3d60fc0010           CMP EAX,0x1000fc60
10006d25  72f1                 JC 0x10006d18
10006d27  3914cdd0fb0010       CMP dword ptr [ECX*0x8 + 0x1000fbd0],EDX
10006d2e  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10006d35  0f85b0010000         JNZ 0x10006eeb
10006d3b  833d3cf8001001       CMP dword ptr [0x1000f83c],0x1
10006d42  0f845f010000         JZ 0x10006ea7
10006d48  833d3cf8001000       CMP dword ptr [0x1000f83c],0x0
10006d4f  750d                 JNZ 0x10006d5e
10006d51  833d40f8001001       CMP dword ptr [0x1000f840],0x1
10006d58  0f8449010000         JZ 0x10006ea7
10006d5e  81fafc000000         CMP EDX,0xfc
10006d64  0f8481010000         JZ 0x10006eeb
10006d6a  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10006d71  6804010000           PUSH 0x104
10006d76  50                   PUSH EAX
10006d77  8b2d80310110         MOV EBP,dword ptr [0x10013180]
10006d7d  6a00                 PUSH 0x0
10006d7f  ffd5                 CALL EBP
10006d81  85c0                 TEST EAX,EAX
10006d83  7516                 JNZ 0x10006d9b
10006d85  be00d80010           MOV ESI,0x1000d800
10006d8a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10006d91  b905000000           MOV ECX,0x5
10006d96  f3a5                 MOVSD.REP ES:EDI,ESI
10006d98  66a5                 MOVSW ES:EDI,ESI
10006d9a  a4                   MOVSB ES:EDI,ESI
10006d9b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10006da2  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10006da9  b9ffffffff           MOV ECX,0xffffffff
10006dae  2bc0                 SUB EAX,EAX
10006db0  f2ae                 SCASB.REPNE ES:EDI
10006db2  f7d1                 NOT ECX
10006db4  83f93c               CMP ECX,0x3c
10006db7  7626                 JBE 0x10006ddf
10006db9  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10006dc0  b9ffffffff           MOV ECX,0xffffffff
10006dc5  2bc0                 SUB EAX,EAX
10006dc7  6a03                 PUSH 0x3
10006dc9  f2ae                 SCASB.REPNE ES:EDI
10006dcb  f7d1                 NOT ECX
10006dcd  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10006dd1  68fcd70010           PUSH 0x1000d7fc
10006dd6  55                   PUSH EBP
10006dd7  e844d5ffff           CALL 0x10004320
10006ddc  83c40c               ADD ESP,0xc
10006ddf  bee0d70010           MOV ESI,0x1000d7e0
10006de4  8d7c2414             LEA EDI,[ESP + 0x14]
10006de8  b906000000           MOV ECX,0x6
10006ded  f3a5                 MOVSD.REP ES:EDI,ESI
10006def  66a5                 MOVSW ES:EDI,ESI
10006df1  8bfd                 MOV EDI,EBP
10006df3  b9ffffffff           MOV ECX,0xffffffff
10006df8  2bc0                 SUB EAX,EAX
10006dfa  f2ae                 SCASB.REPNE ES:EDI
10006dfc  f7d1                 NOT ECX
10006dfe  2bf9                 SUB EDI,ECX
10006e00  8bd1                 MOV EDX,ECX
10006e02  8bf7                 MOV ESI,EDI
10006e04  b9ffffffff           MOV ECX,0xffffffff
10006e09  8d7c2414             LEA EDI,[ESP + 0x14]
10006e0d  2bc0                 SUB EAX,EAX
10006e0f  f2ae                 SCASB.REPNE ES:EDI
10006e11  4f                   DEC EDI
10006e12  8bca                 MOV ECX,EDX
10006e14  c1e902               SHR ECX,0x2
10006e17  f3a5                 MOVSD.REP ES:EDI,ESI
10006e19  8bca                 MOV ECX,EDX
10006e1b  83e103               AND ECX,0x3
10006e1e  f3a4                 MOVSB.REP ES:EDI,ESI
10006e20  bfdcd70010           MOV EDI,0x1000d7dc
10006e25  b9ffffffff           MOV ECX,0xffffffff
10006e2a  2bc0                 SUB EAX,EAX
10006e2c  f2ae                 SCASB.REPNE ES:EDI
10006e2e  f7d1                 NOT ECX
10006e30  2bf9                 SUB EDI,ECX
10006e32  8bd1                 MOV EDX,ECX
10006e34  8bf7                 MOV ESI,EDI
10006e36  b9ffffffff           MOV ECX,0xffffffff
10006e3b  8d7c2414             LEA EDI,[ESP + 0x14]
10006e3f  2bc0                 SUB EAX,EAX
10006e41  f2ae                 SCASB.REPNE ES:EDI
10006e43  4f                   DEC EDI
10006e44  8bca                 MOV ECX,EDX
10006e46  c1e902               SHR ECX,0x2
10006e49  f3a5                 MOVSD.REP ES:EDI,ESI
10006e4b  8bca                 MOV ECX,EDX
10006e4d  83e103               AND ECX,0x3
10006e50  f3a4                 MOVSB.REP ES:EDI,ESI
10006e52  8bbbd4fb0010         MOV EDI,dword ptr [EBX + 0x1000fbd4]
10006e58  b9ffffffff           MOV ECX,0xffffffff
10006e5d  2bc0                 SUB EAX,EAX
10006e5f  f2ae                 SCASB.REPNE ES:EDI
10006e61  f7d1                 NOT ECX
10006e63  2bf9                 SUB EDI,ECX
10006e65  8bf7                 MOV ESI,EDI
10006e67  8bd1                 MOV EDX,ECX
10006e69  8d7c2414             LEA EDI,[ESP + 0x14]
10006e6d  b9ffffffff           MOV ECX,0xffffffff
10006e72  2bc0                 SUB EAX,EAX
10006e74  f2ae                 SCASB.REPNE ES:EDI
10006e76  4f                   DEC EDI
10006e77  8bca                 MOV ECX,EDX
10006e79  c1e902               SHR ECX,0x2
10006e7c  f3a5                 MOVSD.REP ES:EDI,ESI
10006e7e  8bca                 MOV ECX,EDX
10006e80  6810200100           PUSH 0x12010
10006e85  83e103               AND ECX,0x3
10006e88  68b4d70010           PUSH 0x1000d7b4
10006e8d  f3a4                 MOVSB.REP ES:EDI,ESI
10006e8f  8d44241c             LEA EAX,[ESP + 0x1c]
10006e93  50                   PUSH EAX
10006e94  e8671b0000           CALL 0x10008a00
10006e99  83c40c               ADD ESP,0xc
10006e9c  5d                   POP EBP
10006e9d  5f                   POP EDI
10006e9e  5e                   POP ESI
10006e9f  5b                   POP EBX
10006ea0  81c4a8010000         ADD ESP,0x1a8
10006ea6  c3                   RET
10006ea7  833da02c011000       CMP dword ptr [0x10012ca0],0x0
10006eae  740d                 JZ 0x10006ebd
10006eb0  a1a02c0110           MOV EAX,[0x10012ca0]
10006eb5  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10006eb8  83feff               CMP ESI,-0x1
10006ebb  750a                 JNZ 0x10006ec7
10006ebd  6af4                 PUSH -0xc
10006ebf  ff1514320110         CALL dword ptr [0x10013214]
10006ec5  8bf0                 MOV ESI,EAX
10006ec7  8b93d4fb0010         MOV EDX,dword ptr [EBX + 0x1000fbd4]
10006ecd  6a00                 PUSH 0x0
10006ecf  8d442414             LEA EAX,[ESP + 0x14]
10006ed3  8bfa                 MOV EDI,EDX
10006ed5  50                   PUSH EAX
10006ed6  b9ffffffff           MOV ECX,0xffffffff
10006edb  2bc0                 SUB EAX,EAX
10006edd  f2ae                 SCASB.REPNE ES:EDI
10006edf  f7d1                 NOT ECX
10006ee1  49                   DEC ECX
10006ee2  51                   PUSH ECX
10006ee3  52                   PUSH EDX
10006ee4  56                   PUSH ESI
10006ee5  ff1540320110         CALL dword ptr [0x10013240]
10006eeb  5d                   POP EBP
10006eec  5f                   POP EDI
10006eed  5e                   POP ESI
10006eee  5b                   POP EBX
10006eef  81c4a8010000         ADD ESP,0x1a8
10006ef5  c3                   RET
; undefined 10 bytes at 10006ef6

; ==== FUNCTION FUN_10006f00 entry=10006f00 sig=undefined __stdcall FUN_10006f00(void)
10006f00  833d902c011000       CMP dword ptr [0x10012c90],0x0
10006f07  56                   PUSH ESI
10006f08  750c                 JNZ 0x10006f16
10006f0a  c705902c011000020000 MOV dword ptr [0x10012c90],0x200
10006f14  eb13                 JMP 0x10006f29
10006f16  833d902c011014       CMP dword ptr [0x10012c90],0x14
10006f1d  7d0a                 JGE 0x10006f29
10006f1f  c705902c011014000000 MOV dword ptr [0x10012c90],0x14
10006f29  6a04                 PUSH 0x4
10006f2b  a1902c0110           MOV EAX,[0x10012c90]
10006f30  50                   PUSH EAX
10006f31  e8ea040000           CALL 0x10007420
10006f36  83c408               ADD ESP,0x8
10006f39  a38c1c0110           MOV [0x10011c8c],EAX
10006f3e  85c0                 TEST EAX,EAX
10006f40  7529                 JNZ 0x10006f6b
10006f42  c705902c011014000000 MOV dword ptr [0x10012c90],0x14
10006f4c  6a04                 PUSH 0x4
10006f4e  6a14                 PUSH 0x14
10006f50  e8cb040000           CALL 0x10007420
10006f55  83c408               ADD ESP,0x8
10006f58  a38c1c0110           MOV [0x10011c8c],EAX
10006f5d  85c0                 TEST EAX,EAX
10006f5f  750a                 JNZ 0x10006f6b
10006f61  6a1a                 PUSH 0x1a
10006f63  e8e8d8ffff           CALL 0x10004850
10006f68  83c404               ADD ESP,0x4
10006f6b  b968fc0010           MOV ECX,0x1000fc68
10006f70  33c0                 XOR EAX,EAX
10006f72  8b158c1c0110         MOV EDX,dword ptr [0x10011c8c]
10006f78  83c004               ADD EAX,0x4
10006f7b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
10006f7f  83c120               ADD ECX,0x20
10006f82  83f850               CMP EAX,0x50
10006f85  7ceb                 JL 0x10006f72
10006f87  33d2                 XOR EDX,EDX
10006f89  be78fc0010           MOV ESI,0x1000fc78
10006f8e  8bc2                 MOV EAX,EDX
10006f90  8bca                 MOV ECX,EDX
10006f92  83e0e7               AND EAX,0xffffffe7
10006f95  83e11f               AND ECX,0x1f
10006f98  c1f803               SAR EAX,0x3
10006f9b  c1e102               SHL ECX,0x2
10006f9e  8b80a02c0110         MOV EAX,dword ptr [EAX + 0x10012ca0]
10006fa4  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10006fa7  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
10006faa  83f8ff               CMP EAX,-0x1
10006fad  7404                 JZ 0x10006fb3
10006faf  85c0                 TEST EAX,EAX
10006fb1  7506                 JNZ 0x10006fb9
10006fb3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10006fb9  83c620               ADD ESI,0x20
10006fbc  42                   INC EDX
10006fbd  81fed8fc0010         CMP ESI,0x1000fcd8
10006fc3  72c9                 JC 0x10006f8e
10006fc5  5e                   POP ESI
10006fc6  c3                   RET
; undefined 9 bytes at 10006fc7

; ==== FUNCTION FUN_10006fd0 entry=10006fd0 sig=undefined __stdcall FUN_10006fd0(void)
10006fd0  e81b1c0000           CALL 0x10008bf0
10006fd5  803d78f9001000       CMP byte ptr [0x1000f978],0x0
10006fdc  7405                 JZ 0x10006fe3
10006fde  e9bd1a0000           JMP 0x10008aa0
10006fe3  c3                   RET

; ==== FUNCTION FUN_10006fe4 entry=10006fe4 sig=undefined FUN_10006fe4(void)
10006fe4  cc                   INT3

; ==== FUNCTION FUN_10006fe5 entry=10006fe5 sig=undefined FUN_10006fe5(void)
10006fe5  cc                   INT3

; ==== FUNCTION FUN_10006fe6 entry=10006fe6 sig=undefined FUN_10006fe6(void)
10006fe6  cc                   INT3

; ==== FUNCTION FUN_10006fe7 entry=10006fe7 sig=undefined FUN_10006fe7(void)
10006fe7  cc                   INT3

; ==== FUNCTION FUN_10006fe8 entry=10006fe8 sig=undefined FUN_10006fe8(void)
10006fe8  cc                   INT3

; ==== FUNCTION FUN_10006fe9 entry=10006fe9 sig=undefined FUN_10006fe9(void)
10006fe9  cc                   INT3

; ==== FUNCTION FUN_10006fea entry=10006fea sig=undefined FUN_10006fea(void)
10006fea  cc                   INT3

; ==== FUNCTION FUN_10006feb entry=10006feb sig=undefined FUN_10006feb(void)
10006feb  cc                   INT3

; ==== FUNCTION FUN_10006fec entry=10006fec sig=undefined FUN_10006fec(void)
10006fec  cc                   INT3

; ==== FUNCTION FUN_10006fed entry=10006fed sig=undefined FUN_10006fed(void)
10006fed  cc                   INT3

; ==== FUNCTION FUN_10006fee entry=10006fee sig=undefined FUN_10006fee(void)
10006fee  cc                   INT3

; ==== FUNCTION FUN_10006fef entry=10006fef sig=undefined FUN_10006fef(void)
10006fef  cc                   INT3

; ==== FUNCTION thunk_FUN_10007000 entry=10006ff0 sig=undefined thunk_FUN_10007000(void)
10006ff0  e90b000000           JMP 0x10007000

; ==== FUNCTION FUN_10006ff5 entry=10006ff5 sig=undefined FUN_10006ff5(void)
10006ff5  cc                   INT3

; ==== FUNCTION FUN_10006ff6 entry=10006ff6 sig=undefined FUN_10006ff6(void)
10006ff6  cc                   INT3

; ==== FUNCTION FUN_10006ff7 entry=10006ff7 sig=undefined FUN_10006ff7(void)
10006ff7  cc                   INT3

; ==== FUNCTION FUN_10006ff8 entry=10006ff8 sig=undefined FUN_10006ff8(void)
10006ff8  cc                   INT3

; ==== FUNCTION FUN_10006ff9 entry=10006ff9 sig=undefined FUN_10006ff9(void)
10006ff9  cc                   INT3

; ==== FUNCTION FUN_10006ffa entry=10006ffa sig=undefined FUN_10006ffa(void)
10006ffa  cc                   INT3

; ==== FUNCTION FUN_10006ffb entry=10006ffb sig=undefined FUN_10006ffb(void)
10006ffb  cc                   INT3

; ==== FUNCTION FUN_10006ffc entry=10006ffc sig=undefined FUN_10006ffc(void)
10006ffc  cc                   INT3

; ==== FUNCTION FUN_10006ffd entry=10006ffd sig=undefined FUN_10006ffd(void)
10006ffd  cc                   INT3

; ==== FUNCTION FUN_10006ffe entry=10006ffe sig=undefined FUN_10006ffe(void)
10006ffe  cc                   INT3

; ==== FUNCTION FUN_10006fff entry=10006fff sig=undefined FUN_10006fff(void)
10006fff  cc                   INT3

; ==== FUNCTION FUN_10007000 entry=10007000 sig=undefined FUN_10007000(void)
10007000  6880700010           PUSH 0x10007080
10007005  e8561d0000           CALL 0x10008d60
1000700a  83c404               ADD ESP,0x4
1000700d  6820700010           PUSH 0x10007020
10007012  ff1544320110         CALL dword ptr [0x10013244]
10007018  a3c41b0110           MOV [0x10011bc4],EAX
1000701d  c3                   RET

; ==== FUNCTION FUN_1000701e entry=1000701e sig=undefined FUN_1000701e(void)
1000701e  cc                   INT3

; ==== FUNCTION FUN_1000701f entry=1000701f sig=undefined FUN_1000701f(void)
1000701f  cc                   INT3

; ==== FUNCTION FUN_10007020 entry=10007020 sig=int __stdcall FUN_10007020(int * param_1)
10007020  56                   PUSH ESI
10007021  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10007025  8b06                 MOV EAX,dword ptr [ESI]
10007027  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000702d  751d                 JNZ 0x1000704c
1000702f  83781003             CMP dword ptr [EAX + 0x10],0x3
10007033  7517                 JNZ 0x1000704c
10007035  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000703c  750e                 JNZ 0x1000704c
1000703e  e84d000000           CALL 0x10007090
10007043  b801000000           MOV EAX,0x1
10007048  5e                   POP ESI
10007049  c20400               RET 0x4
1000704c  833dc41b011000       CMP dword ptr [0x10011bc4],0x0
10007053  741d                 JZ 0x10007072
10007055  a1c41b0110           MOV EAX,[0x10011bc4]
1000705a  50                   PUSH EAX
1000705b  e870010000           CALL 0x100071d0
10007060  83c404               ADD ESP,0x4
10007063  85c0                 TEST EAX,EAX
10007065  740b                 JZ 0x10007072
10007067  56                   PUSH ESI
10007068  ff15c41b0110         CALL dword ptr [0x10011bc4]
1000706e  5e                   POP ESI
1000706f  c20400               RET 0x4
10007072  33c0                 XOR EAX,EAX
10007074  5e                   POP ESI
10007075  c20400               RET 0x4

; ==== FUNCTION FUN_10007078 entry=10007078 sig=undefined FUN_10007078(void)
10007078  cc                   INT3

; ==== FUNCTION FUN_10007079 entry=10007079 sig=undefined FUN_10007079(void)
10007079  cc                   INT3

; ==== FUNCTION FUN_1000707a entry=1000707a sig=undefined FUN_1000707a(void)
1000707a  cc                   INT3

; ==== FUNCTION FUN_1000707b entry=1000707b sig=undefined FUN_1000707b(void)
1000707b  cc                   INT3

; ==== FUNCTION FUN_1000707c entry=1000707c sig=undefined FUN_1000707c(void)
1000707c  cc                   INT3

; ==== FUNCTION FUN_1000707d entry=1000707d sig=undefined FUN_1000707d(void)
1000707d  cc                   INT3

; ==== FUNCTION FUN_1000707e entry=1000707e sig=undefined FUN_1000707e(void)
1000707e  cc                   INT3

; ==== FUNCTION FUN_1000707f entry=1000707f sig=undefined FUN_1000707f(void)
1000707f  cc                   INT3

; ==== FUNCTION FUN_10007080 entry=10007080 sig=undefined FUN_10007080(void)
10007080  a1c41b0110           MOV EAX,[0x10011bc4]
10007085  50                   PUSH EAX
10007086  ff1544320110         CALL dword ptr [0x10013244]
1000708c  c3                   RET

; ==== FUNCTION FUN_1000708d entry=1000708d sig=undefined FUN_1000708d(void)
1000708d  cc                   INT3

; ==== FUNCTION FUN_1000708e entry=1000708e sig=undefined FUN_1000708e(void)
1000708e  cc                   INT3

; ==== FUNCTION FUN_1000708f entry=1000708f sig=undefined FUN_1000708f(void)
1000708f  cc                   INT3

; ==== FUNCTION terminate entry=10007090 sig=void __cdecl terminate(void)
10007090  64a100000000         MOV EAX,FS:[0x0]
10007096  55                   PUSH EBP
10007097  8bec                 MOV EBP,ESP
10007099  6aff                 PUSH -0x1
1000709b  6818d80010           PUSH 0x1000d818
100070a0  68f4710010           PUSH 0x100071f4
100070a5  50                   PUSH EAX
100070a6  64892500000000       MOV dword ptr FS:[0x0],ESP
100070ad  83ec08               SUB ESP,0x8
100070b0  53                   PUSH EBX
100070b1  56                   PUSH ESI
100070b2  57                   PUSH EDI
100070b3  8965e8               MOV dword ptr [EBP + -0x18],ESP
100070b6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100070bd  e84ee5ffff           CALL 0x10005610
100070c2  83786000             CMP dword ptr [EAX + 0x60],0x0
100070c6  7421                 JZ 0x100070e9
100070c8  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
100070cf  e83ce5ffff           CALL 0x10005610
100070d4  ff5060               CALL dword ptr [EAX + 0x60]
100070d7  eb09                 JMP 0x100070e2

; ==== FUNCTION FUN_100070d9 entry=100070d9 sig=undefined4 __stdcall FUN_100070d9(void)
100070d9  b801000000           MOV EAX,0x1
100070de  c3                   RET

; ==== FUNCTION FUN_100070df entry=100070df sig=undefined __stdcall FUN_100070df(void)
100070df  8b65e8               MOV ESP,dword ptr [EBP + -0x18]

; ==== FUNCTION FUN_100070e2 entry=100070e2 sig=undefined __stdcall FUN_100070e2(void)
100070e2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100070e9  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100070f0  e810000000           CALL 0x10007105
100070f5  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100070f8  5f                   POP EDI
100070f9  64a300000000         MOV FS:[0x0],EAX
100070ff  5e                   POP ESI
10007100  5b                   POP EBX
10007101  8be5                 MOV ESP,EBP
10007103  5d                   POP EBP
10007104  c3                   RET

; ==== FUNCTION _abort entry=10007105 sig=noreturn void __cdecl _abort(void)
10007105  e9b61c0000           JMP 0x10008dc0

; ==== FUNCTION FUN_1000710a entry=1000710a sig=undefined __stdcall FUN_1000710a(void)
1000710a  c3                   RET

; ==== FUNCTION FUN_1000710b entry=1000710b sig=undefined FUN_1000710b(void)
1000710b  cc                   INT3

; ==== FUNCTION FUN_1000710c entry=1000710c sig=undefined FUN_1000710c(void)
1000710c  cc                   INT3

; ==== FUNCTION FUN_1000710d entry=1000710d sig=undefined FUN_1000710d(void)
1000710d  cc                   INT3

; ==== FUNCTION FUN_1000710e entry=1000710e sig=undefined FUN_1000710e(void)
1000710e  cc                   INT3

; ==== FUNCTION FUN_1000710f entry=1000710f sig=undefined FUN_1000710f(void)
1000710f  cc                   INT3

; ==== FUNCTION _inconsistency entry=10007110 sig=void __cdecl _inconsistency(void)
10007110  64a100000000         MOV EAX,FS:[0x0]
10007116  55                   PUSH EBP
10007117  8bec                 MOV EBP,ESP
10007119  6aff                 PUSH -0x1
1000711b  6830d80010           PUSH 0x1000d830
10007120  68f4710010           PUSH 0x100071f4
10007125  50                   PUSH EAX
10007126  64892500000000       MOV dword ptr FS:[0x0],ESP
1000712d  83ec08               SUB ESP,0x8
10007130  53                   PUSH EBX
10007131  56                   PUSH ESI
10007132  57                   PUSH EDI
10007133  8965e8               MOV dword ptr [EBP + -0x18],ESP
10007136  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000713d  a1ecfe0010           MOV EAX,[0x1000feec]
10007142  85c0                 TEST EAX,EAX
10007144  741b                 JZ 0x10007161
10007146  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000714d  ffd0                 CALL EAX
1000714f  eb09                 JMP 0x1000715a

; ==== FUNCTION FUN_10007151 entry=10007151 sig=undefined4 __stdcall FUN_10007151(void)
10007151  b801000000           MOV EAX,0x1
10007156  c3                   RET

; ==== FUNCTION FUN_10007157 entry=10007157 sig=undefined __stdcall FUN_10007157(void)
10007157  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000715a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10007161  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10007168  e810000000           CALL 0x1000717d
1000716d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10007170  5f                   POP EDI
10007171  64a300000000         MOV FS:[0x0],EAX
10007177  5e                   POP ESI
10007178  5b                   POP EBX
10007179  8be5                 MOV ESP,EBP
1000717b  5d                   POP EBP
1000717c  c3                   RET

; ==== FUNCTION terminate entry=1000717d sig=void __cdecl terminate(void)
1000717d  e90effffff           JMP 0x10007090

; ==== FUNCTION FUN_10007182 entry=10007182 sig=undefined __stdcall FUN_10007182(void)
10007182  c3                   RET

; ==== FUNCTION FUN_10007183 entry=10007183 sig=undefined FUN_10007183(void)
10007183  cc                   INT3

; ==== FUNCTION FUN_10007184 entry=10007184 sig=undefined FUN_10007184(void)
10007184  cc                   INT3

; ==== FUNCTION FUN_10007185 entry=10007185 sig=undefined FUN_10007185(void)
10007185  cc                   INT3

; ==== FUNCTION FUN_10007186 entry=10007186 sig=undefined FUN_10007186(void)
10007186  cc                   INT3

; ==== FUNCTION FUN_10007187 entry=10007187 sig=undefined FUN_10007187(void)
10007187  cc                   INT3

; ==== FUNCTION FUN_10007188 entry=10007188 sig=undefined FUN_10007188(void)
10007188  cc                   INT3

; ==== FUNCTION FUN_10007189 entry=10007189 sig=undefined FUN_10007189(void)
10007189  cc                   INT3

; ==== FUNCTION FUN_1000718a entry=1000718a sig=undefined FUN_1000718a(void)
1000718a  cc                   INT3

; ==== FUNCTION FUN_1000718b entry=1000718b sig=undefined FUN_1000718b(void)
1000718b  cc                   INT3

; ==== FUNCTION FUN_1000718c entry=1000718c sig=undefined FUN_1000718c(void)
1000718c  cc                   INT3

; ==== FUNCTION FUN_1000718d entry=1000718d sig=undefined FUN_1000718d(void)
1000718d  cc                   INT3

; ==== FUNCTION FUN_1000718e entry=1000718e sig=undefined FUN_1000718e(void)
1000718e  cc                   INT3

; ==== FUNCTION FUN_1000718f entry=1000718f sig=undefined FUN_1000718f(void)
1000718f  cc                   INT3

; ==== FUNCTION _ValidateRead entry=10007190 sig=int __cdecl _ValidateRead(void * param_1, uint param_2)
10007190  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007194  56                   PUSH ESI
10007195  be01000000           MOV ESI,0x1
1000719a  50                   PUSH EAX
1000719b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000719f  51                   PUSH ECX
100071a0  ff1548320110         CALL dword ptr [0x10013248]
100071a6  85c0                 TEST EAX,EAX
100071a8  7402                 JZ 0x100071ac
100071aa  33f6                 XOR ESI,ESI
100071ac  8bc6                 MOV EAX,ESI
100071ae  5e                   POP ESI
100071af  c3                   RET

; ==== FUNCTION _ValidateWrite entry=100071b0 sig=int __cdecl _ValidateWrite(void * param_1, uint param_2)
100071b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100071b4  56                   PUSH ESI
100071b5  be01000000           MOV ESI,0x1
100071ba  50                   PUSH EAX
100071bb  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100071bf  51                   PUSH ECX
100071c0  ff154c320110         CALL dword ptr [0x1001324c]
100071c6  85c0                 TEST EAX,EAX
100071c8  7402                 JZ 0x100071cc
100071ca  33f6                 XOR ESI,ESI
100071cc  8bc6                 MOV EAX,ESI
100071ce  5e                   POP ESI
100071cf  c3                   RET

; ==== FUNCTION _ValidateExecute entry=100071d0 sig=int __cdecl _ValidateExecute(_func_int * param_1)
100071d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100071d4  56                   PUSH ESI
100071d5  be01000000           MOV ESI,0x1
100071da  50                   PUSH EAX
100071db  ff1550320110         CALL dword ptr [0x10013250]
100071e1  85c0                 TEST EAX,EAX
100071e3  7402                 JZ 0x100071e7
100071e5  33f6                 XOR ESI,ESI
100071e7  8bc6                 MOV EAX,ESI
100071e9  5e                   POP ESI
100071ea  c3                   RET
; undefined 9 bytes at 100071eb

; ==== FUNCTION FUN_100071f4 entry=100071f4 sig=undefined4 __cdecl FUN_100071f4(int param_1, PVOID param_2, undefined4 param_3)
100071f4  55                   PUSH EBP
100071f5  8bec                 MOV EBP,ESP
100071f7  83ec08               SUB ESP,0x8
100071fa  53                   PUSH EBX
100071fb  56                   PUSH ESI
100071fc  57                   PUSH EDI
100071fd  55                   PUSH EBP
100071fe  fc                   CLD
100071ff  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10007202  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007205  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
1000720c  0f8582000000         JNZ 0x10007294
10007212  8945f8               MOV dword ptr [EBP + -0x8],EAX
10007215  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10007218  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000721b  8d45f8               LEA EAX,[EBP + -0x8]
1000721e  8943fc               MOV dword ptr [EBX + -0x4],EAX
10007221  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10007224  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10007227  83feff               CMP ESI,-0x1
1000722a  7461                 JZ 0x1000728d
1000722c  8d0c76               LEA ECX,[ESI + ESI*0x2]
1000722f  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
10007234  7445                 JZ 0x1000727b
10007236  56                   PUSH ESI
10007237  55                   PUSH EBP
10007238  8d6b10               LEA EBP,[EBX + 0x10]
1000723b  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
1000723f  5d                   POP EBP
10007240  5e                   POP ESI
10007241  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10007244  0bc0                 OR EAX,EAX
10007246  7433                 JZ 0x1000727b
10007248  783c                 JS 0x10007286
1000724a  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000724d  53                   PUSH EBX
1000724e  e8c9cfffff           CALL 0x1000421c
10007253  83c404               ADD ESP,0x4
10007256  8d6b10               LEA EBP,[EBX + 0x10]
10007259  56                   PUSH ESI
1000725a  53                   PUSH EBX
1000725b  e8fecfffff           CALL 0x1000425e
10007260  83c408               ADD ESP,0x8
10007263  8d0c76               LEA ECX,[ESI + ESI*0x2]
10007266  6a01                 PUSH 0x1
10007268  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
1000726c  e881d0ffff           CALL 0x100042f2
10007271  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
10007274  89430c               MOV dword ptr [EBX + 0xc],EAX
10007277  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
1000727b  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000727e  8d0c76               LEA ECX,[ESI + ESI*0x2]
10007281  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
10007284  eba1                 JMP 0x10007227
10007286  b800000000           MOV EAX,0x0
1000728b  eb1c                 JMP 0x100072a9
1000728d  b801000000           MOV EAX,0x1
10007292  eb15                 JMP 0x100072a9
10007294  55                   PUSH EBP
10007295  8d6b10               LEA EBP,[EBX + 0x10]
10007298  6aff                 PUSH -0x1
1000729a  53                   PUSH EBX
1000729b  e8becfffff           CALL 0x1000425e
100072a0  83c408               ADD ESP,0x8
100072a3  5d                   POP EBP
100072a4  b801000000           MOV EAX,0x1
100072a9  5d                   POP EBP
100072aa  5f                   POP EDI
100072ab  5e                   POP ESI
100072ac  5b                   POP EBX
100072ad  8be5                 MOV ESP,EBP
100072af  5d                   POP EBP
100072b0  c3                   RET

; ==== FUNCTION FUN_100072b1 entry=100072b1 sig=undefined __stdcall FUN_100072b1(int param_1)
100072b1  55                   PUSH EBP
100072b2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100072b6  8b29                 MOV EBP,dword ptr [ECX]
100072b8  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
100072bb  50                   PUSH EAX
100072bc  8b4118               MOV EAX,dword ptr [ECX + 0x18]
100072bf  50                   PUSH EAX
100072c0  e899cfffff           CALL 0x1000425e
100072c5  83c408               ADD ESP,0x8
100072c8  5d                   POP EBP
100072c9  c20400               RET 0x4
; undefined 4 bytes at 100072cc

; ==== FUNCTION FID_conflict:_memcpy entry=100072d0 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
100072d0  55                   PUSH EBP
100072d1  8bec                 MOV EBP,ESP
100072d3  57                   PUSH EDI
100072d4  56                   PUSH ESI
100072d5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
100072d8  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
100072db  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100072de  3bfe                 CMP EDI,ESI
100072e0  760c                 JBE 0x100072ee
100072e2  8bc6                 MOV EAX,ESI
100072e4  03c1                 ADD EAX,ECX
100072e6  3bf8                 CMP EDI,EAX
100072e8  0f828e000000         JC 0x1000737c
100072ee  f7c703000000         TEST EDI,0x3
100072f4  7552                 JNZ 0x10007348
100072f6  8bd1                 MOV EDX,ECX
100072f8  83e203               AND EDX,0x3
100072fb  c1e902               SHR ECX,0x2
100072fe  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10007300::switchD:
10007300  ff249508730010       JMP dword ptr [EDX*0x4 + 0x10007308]
; undefined 1 bytes at 10007307
switchD_10007300::switchdataD_10007308:
10007308  addr 10007340
1000730c  addr 1000733c
10007310  addr 1000732c
10007314  addr 10007318
switchD_10007300::caseD_3:
10007318  668b06               MOV AX,word ptr [ESI]
1000731b  668907               MOV word ptr [EDI],AX
1000731e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10007321  884702               MOV byte ptr [EDI + 0x2],AL
10007324  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007327  5e                   POP ESI
10007328  5f                   POP EDI
10007329  c9                   LEAVE
1000732a  c3                   RET
; undefined 1 bytes at 1000732b
switchD_10007300::caseD_2:
1000732c  668b06               MOV AX,word ptr [ESI]
1000732f  668907               MOV word ptr [EDI],AX
10007332  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007335  5e                   POP ESI
10007336  5f                   POP EDI
10007337  c9                   LEAVE
10007338  c3                   RET

; ==== FUNCTION FUN_10007339 entry=10007339 sig=undefined4 __stdcall FUN_10007339(void)
10007339  2e8bc0               MOV EAX,EAX
switchD_10007300::caseD_1:
1000733c  8a06                 MOV AL,byte ptr [ESI]
1000733e  8807                 MOV byte ptr [EDI],AL
switchD_10007300::caseD_0:
10007340  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007343  5e                   POP ESI
10007344  5f                   POP EDI
10007345  c9                   LEAVE
10007346  c3                   RET
; undefined 1 bytes at 10007347
10007348  83f90c               CMP ECX,0xc
1000734b  7623                 JBE 0x10007370
1000734d  8bd7                 MOV EDX,EDI
1000734f  f7da                 NEG EDX
10007351  83e203               AND EDX,0x3
10007354  2bca                 SUB ECX,EDX
10007356  8bc1                 MOV EAX,ECX
10007358  8bca                 MOV ECX,EDX
1000735a  f3a4                 MOVSB.REP ES:EDI,ESI
1000735c  8bc8                 MOV ECX,EAX
1000735e  83e003               AND EAX,0x3
10007361  c1e902               SHR ECX,0x2
10007364  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10007366::switchD:
10007366  ff248508730010       JMP dword ptr [EAX*0x4 + 0x10007308]

; ==== FUNCTION FUN_1000736d entry=1000736d sig=undefined4 __fastcall FUN_1000736d(int param_1)
1000736d  2e8bc0               MOV EAX,EAX
10007370  f3a4                 MOVSB.REP ES:EDI,ESI
10007372  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007375  5e                   POP ESI
10007376  5f                   POP EDI
10007377  c9                   LEAVE
10007378  c3                   RET

; ==== FUNCTION FUN_10007379 entry=10007379 sig=undefined4 __fastcall FUN_10007379(uint param_1, int param_2)
10007379  2e8bc0               MOV EAX,EAX
1000737c  fd                   STD
1000737d  03f1                 ADD ESI,ECX
1000737f  03f9                 ADD EDI,ECX
10007381  f7c703000000         TEST EDI,0x3
10007387  755f                 JNZ 0x100073e8
10007389  8bd1                 MOV EDX,ECX
1000738b  83e203               AND EDX,0x3
1000738e  83ee04               SUB ESI,0x4
10007391  83ef04               SUB EDI,0x4
10007394  c1e902               SHR ECX,0x2
10007397  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10007399::switchD:
10007399  ff2495a0730010       JMP dword ptr [EDX*0x4 + 0x100073a0]
switchD_10007399::switchdataD_100073a0:
100073a0  addr 100073de
100073a4  addr 100073d8
100073a8  addr 100073c8
100073ac  addr 100073b0
switchD_10007399::caseD_3:
100073b0  668b4602             MOV AX,word ptr [ESI + 0x2]
100073b4  66894702             MOV word ptr [EDI + 0x2],AX
100073b8  8a4601               MOV AL,byte ptr [ESI + 0x1]
100073bb  884701               MOV byte ptr [EDI + 0x1],AL
100073be  fc                   CLD
100073bf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100073c2  5e                   POP ESI
100073c3  5f                   POP EDI
100073c4  c9                   LEAVE
100073c5  c3                   RET

; ==== FUNCTION FUN_100073c6 entry=100073c6 sig=undefined4 __stdcall FUN_100073c6(void)
100073c6  8bc0                 MOV EAX,EAX
switchD_10007399::caseD_2:
100073c8  668b4602             MOV AX,word ptr [ESI + 0x2]
100073cc  66894702             MOV word ptr [EDI + 0x2],AX
100073d0  fc                   CLD
100073d1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100073d4  5e                   POP ESI
100073d5  5f                   POP EDI
100073d6  c9                   LEAVE
100073d7  c3                   RET
switchD_10007399::caseD_1:
100073d8  8a4603               MOV AL,byte ptr [ESI + 0x3]
100073db  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10007399::caseD_0:
100073de  fc                   CLD
100073df  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100073e2  5e                   POP ESI
100073e3  5f                   POP EDI
100073e4  c9                   LEAVE
100073e5  c3                   RET

; ==== FUNCTION FUN_100073e6 entry=100073e6 sig=undefined4 __fastcall FUN_100073e6(uint param_1, int param_2)
100073e6  8bc0                 MOV EAX,EAX
100073e8  4e                   DEC ESI
100073e9  4f                   DEC EDI
100073ea  83f90c               CMP ECX,0xc
100073ed  7625                 JBE 0x10007414
100073ef  f7da                 NEG EDX
100073f1  83e203               AND EDX,0x3
100073f4  2bca                 SUB ECX,EDX
100073f6  8bc1                 MOV EAX,ECX
100073f8  8bca                 MOV ECX,EDX
100073fa  f3a4                 MOVSB.REP ES:EDI,ESI
100073fc  8bc8                 MOV ECX,EAX
100073fe  83e003               AND EAX,0x3
10007401  83ee03               SUB ESI,0x3
10007404  83ef03               SUB EDI,0x3
10007407  c1e902               SHR ECX,0x2
1000740a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_1000740c::switchD:
1000740c  ff2485a0730010       JMP dword ptr [EAX*0x4 + 0x100073a0]
; undefined 1 bytes at 10007413
10007414  f3a4                 MOVSB.REP ES:EDI,ESI
10007416  fc                   CLD
10007417  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000741a  5e                   POP ESI
1000741b  5f                   POP EDI
1000741c  c9                   LEAVE
1000741d  c3                   RET
; undefined 2 bytes at 1000741e

; ==== FUNCTION _calloc entry=10007420 sig=void * __cdecl _calloc(size_t _Count, size_t _Size)
10007420  53                   PUSH EBX
10007421  56                   PUSH ESI
10007422  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10007426  57                   PUSH EDI
10007427  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
1000742c  55                   PUSH EBP
1000742d  83fee0               CMP ESI,-0x20
10007430  7711                 JA 0x10007443
10007432  85f6                 TEST ESI,ESI
10007434  7408                 JZ 0x1000743e
10007436  83c60f               ADD ESI,0xf
10007439  83e6f0               AND ESI,0xfffffff0
1000743c  eb05                 JMP 0x10007443
1000743e  be10000000           MOV ESI,0x10
10007443  8b1df4310110         MOV EBX,dword ptr [0x100131f4]
10007449  33ed                 XOR EBP,EBP
1000744b  83fee0               CMP ESI,-0x20
1000744e  7753                 JA 0x100074a3
10007450  3b3594070110         CMP ESI,dword ptr [0x10010794]
10007456  773a                 JA 0x10007492
10007458  6a09                 PUSH 0x9
1000745a  e8d1d4ffff           CALL 0x10004930
1000745f  83c404               ADD ESP,0x4
10007462  8bc6                 MOV EAX,ESI
10007464  c1e804               SHR EAX,0x4
10007467  50                   PUSH EAX
10007468  e8c3030000           CALL 0x10007830
1000746d  83c404               ADD ESP,0x4
10007470  8be8                 MOV EBP,EAX
10007472  6a09                 PUSH 0x9
10007474  e827d5ffff           CALL 0x100049a0
10007479  83c404               ADD ESP,0x4
1000747c  85ed                 TEST EBP,EBP
1000747e  7416                 JZ 0x10007496
10007480  8bfd                 MOV EDI,EBP
10007482  33c0                 XOR EAX,EAX
10007484  8bce                 MOV ECX,ESI
10007486  c1e902               SHR ECX,0x2
10007489  f3ab                 STOSD.REP ES:EDI
1000748b  8bce                 MOV ECX,ESI
1000748d  83e103               AND ECX,0x3
10007490  f3aa                 STOSB.REP ES:EDI
10007492  85ed                 TEST EBP,EBP
10007494  752e                 JNZ 0x100074c4
10007496  56                   PUSH ESI
10007497  a1a42d0110           MOV EAX,[0x10012da4]
1000749c  6a08                 PUSH 0x8
1000749e  50                   PUSH EAX
1000749f  ffd3                 CALL EBX
100074a1  8be8                 MOV EBP,EAX
100074a3  85ed                 TEST EBP,EBP
100074a5  751d                 JNZ 0x100074c4
100074a7  833d9807011000       CMP dword ptr [0x10010798],0x0
100074ae  7414                 JZ 0x100074c4
100074b0  56                   PUSH ESI
100074b1  e81acaffff           CALL 0x10003ed0
100074b6  83c404               ADD ESP,0x4
100074b9  85c0                 TEST EAX,EAX
100074bb  758c                 JNZ 0x10007449
100074bd  33c0                 XOR EAX,EAX
100074bf  5d                   POP EBP
100074c0  5f                   POP EDI
100074c1  5e                   POP ESI
100074c2  5b                   POP EBX
100074c3  c3                   RET
100074c4  8bc5                 MOV EAX,EBP
100074c6  5d                   POP EBP
100074c7  5f                   POP EDI
100074c8  5e                   POP ESI
100074c9  5b                   POP EBX
100074ca  c3                   RET
; undefined 5 bytes at 100074cb

; ==== FUNCTION ___sbh_new_region entry=100074d0 sig=undefined * * __stdcall ___sbh_new_region(void)
100074d0  833d8807011000       CMP dword ptr [0x10010788],0x0
100074d7  53                   PUSH EBX
100074d8  56                   PUSH ESI
100074d9  57                   PUSH EDI
100074da  55                   PUSH EBP
100074db  756c                 JNZ 0x10007549
100074dd  be78ff0010           MOV ESI,0x1000ff78
100074e2  6a04                 PUSH 0x4
100074e4  8b3d54320110         MOV EDI,dword ptr [0x10013254]
100074ea  6800200000           PUSH 0x2000
100074ef  6800004000           PUSH 0x400000
100074f4  6a00                 PUSH 0x0
100074f6  ffd7                 CALL EDI
100074f8  8bd8                 MOV EBX,EAX
100074fa  85db                 TEST EBX,EBX
100074fc  0f8420010000         JZ 0x10007622
10007502  6a04                 PUSH 0x4
10007504  6800100000           PUSH 0x1000
10007509  6800000100           PUSH 0x10000
1000750e  53                   PUSH EBX
1000750f  ffd7                 CALL EDI
10007511  85c0                 TEST EAX,EAX
10007513  0f84fb000000         JZ 0x10007614
10007519  81fe78ff0010         CMP ESI,0x1000ff78
1000751f  754c                 JNZ 0x1000756d
10007521  833d78ff001000       CMP dword ptr [0x1000ff78],0x0
10007528  750a                 JNZ 0x10007534
1000752a  c70578ff001078ff0010 MOV dword ptr [0x1000ff78],0x1000ff78
10007534  833d7cff001000       CMP dword ptr [0x1000ff7c],0x0
1000753b  7549                 JNZ 0x10007586
1000753d  c7057cff001078ff0010 MOV dword ptr [0x1000ff7c],0x1000ff78
10007547  eb3d                 JMP 0x10007586
10007549  6814080000           PUSH 0x814
1000754e  a1a42d0110           MOV EAX,[0x10012da4]
10007553  6a00                 PUSH 0x0
10007555  50                   PUSH EAX
10007556  ff15f4310110         CALL dword ptr [0x100131f4]
1000755c  8bf0                 MOV ESI,EAX
1000755e  85f6                 TEST ESI,ESI
10007560  0f857cffffff         JNZ 0x100074e2
10007566  33c0                 XOR EAX,EAX
10007568  5d                   POP EBP
10007569  5f                   POP EDI
1000756a  5e                   POP ESI
1000756b  5b                   POP EBX
1000756c  c3                   RET
1000756d  c70678ff0010         MOV dword ptr [ESI],0x1000ff78
10007573  a17cff0010           MOV EAX,[0x1000ff7c]
10007578  894604               MOV dword ptr [ESI + 0x4],EAX
1000757b  89357cff0010         MOV dword ptr [0x1000ff7c],ESI
10007581  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007584  8930                 MOV dword ptr [EAX],ESI
10007586  33ed                 XOR EBP,EBP
10007588  b8f0000000           MOV EAX,0xf0
1000758d  b9ff000000           MOV ECX,0xff
10007592  baf1000000           MOV EDX,0xf1
10007597  899e10080000         MOV dword ptr [ESI + 0x810],EBX
1000759d  896e08               MOV dword ptr [ESI + 0x8],EBP
100075a0  c7460c10000000       MOV dword ptr [ESI + 0xc],0x10
100075a7  8d3c2e               LEA EDI,[ESI + EBP*0x1]
100075aa  83fd10               CMP EBP,0x10
100075ad  7d05                 JGE 0x100075b4
100075af  884710               MOV byte ptr [EDI + 0x10],AL
100075b2  eb03                 JMP 0x100075b7
100075b4  884f10               MOV byte ptr [EDI + 0x10],CL
100075b7  45                   INC EBP
100075b8  889710040000         MOV byte ptr [EDI + 0x410],DL
100075be  81fd00040000         CMP EBP,0x400
100075c4  7ce1                 JL 0x100075a7
100075c6  8bfb                 MOV EDI,EBX
100075c8  33c0                 XOR EAX,EAX
100075ca  b900400000           MOV ECX,0x4000
100075cf  f3ab                 STOSD.REP ES:EDI
100075d1  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100075d7  0500000100           ADD EAX,0x10000
100075dc  3bc3                 CMP EAX,EBX
100075de  762d                 JBE 0x1000760d
100075e0  baf0000000           MOV EDX,0xf0
100075e5  b9ff000000           MOV ECX,0xff
100075ea  8d4308               LEA EAX,[EBX + 0x8]
100075ed  8903                 MOV dword ptr [EBX],EAX
100075ef  895304               MOV dword ptr [EBX + 0x4],EDX
100075f2  888bf8000000         MOV byte ptr [EBX + 0xf8],CL
100075f8  81c300100000         ADD EBX,0x1000
100075fe  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007604  0500000100           ADD EAX,0x10000
10007609  3bc3                 CMP EAX,EBX
1000760b  77dd                 JA 0x100075ea
1000760d  8bc6                 MOV EAX,ESI
1000760f  5d                   POP EBP
10007610  5f                   POP EDI
10007611  5e                   POP ESI
10007612  5b                   POP EBX
10007613  c3                   RET
10007614  6800800000           PUSH 0x8000
10007619  6a00                 PUSH 0x0
1000761b  53                   PUSH EBX
1000761c  ff1508320110         CALL dword ptr [0x10013208]
10007622  81fe78ff0010         CMP ESI,0x1000ff78
10007628  740f                 JZ 0x10007639
1000762a  56                   PUSH ESI
1000762b  a1a42d0110           MOV EAX,[0x10012da4]
10007630  6a00                 PUSH 0x0
10007632  50                   PUSH EAX
10007633  ff15f0310110         CALL dword ptr [0x100131f0]
10007639  33c0                 XOR EAX,EAX
1000763b  5d                   POP EBP
1000763c  5f                   POP EDI
1000763d  5e                   POP ESI
1000763e  5b                   POP EBX
1000763f  c3                   RET

; ==== FUNCTION ___sbh_release_region entry=10007640 sig=undefined __cdecl ___sbh_release_region(undefined * * param_1)
10007640  56                   PUSH ESI
10007641  6800800000           PUSH 0x8000
10007646  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000764a  6a00                 PUSH 0x0
1000764c  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007652  50                   PUSH EAX
10007653  ff1508320110         CALL dword ptr [0x10013208]
10007659  39358c070110         CMP dword ptr [0x1001078c],ESI
1000765f  7508                 JNZ 0x10007669
10007661  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007664  a38c070110           MOV [0x1001078c],EAX
10007669  81fe78ff0010         CMP ESI,0x1000ff78
1000766f  7421                 JZ 0x10007692
10007671  8b06                 MOV EAX,dword ptr [ESI]
10007673  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10007676  56                   PUSH ESI
10007677  6a00                 PUSH 0x0
10007679  8901                 MOV dword ptr [ECX],EAX
1000767b  8b06                 MOV EAX,dword ptr [ESI]
1000767d  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10007680  895004               MOV dword ptr [EAX + 0x4],EDX
10007683  8b0da42d0110         MOV ECX,dword ptr [0x10012da4]
10007689  51                   PUSH ECX
1000768a  ff15f0310110         CALL dword ptr [0x100131f0]
10007690  5e                   POP ESI
10007691  c3                   RET
10007692  c7058807011000000000 MOV dword ptr [0x10010788],0x0
1000769c  5e                   POP ESI
1000769d  c3                   RET
; undefined 2 bytes at 1000769e

; ==== FUNCTION ___sbh_decommit_pages entry=100076a0 sig=undefined __cdecl ___sbh_decommit_pages(int param_1)
100076a0  83ec04               SUB ESP,0x4
100076a3  53                   PUSH EBX
100076a4  56                   PUSH ESI
100076a5  57                   PUSH EDI
100076a6  8b357cff0010         MOV ESI,dword ptr [0x1000ff7c]
100076ac  55                   PUSH EBP
100076ad  83be1008000000       CMP dword ptr [ESI + 0x810],0x0
100076b4  0f84a2000000         JZ 0x1000775c
100076ba  bdff030000           MOV EBP,0x3ff
100076bf  8d9e0f040000         LEA EBX,[ESI + 0x40f]
100076c5  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100076cd  bf00f03f00           MOV EDI,0x3ff000
100076d2  803bf0               CMP byte ptr [EBX],0xf0
100076d5  753f                 JNZ 0x10007716
100076d7  6800400000           PUSH 0x4000
100076dc  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100076e2  6800100000           PUSH 0x1000
100076e7  03c7                 ADD EAX,EDI
100076e9  50                   PUSH EAX
100076ea  ff1508320110         CALL dword ptr [0x10013208]
100076f0  85c0                 TEST EAX,EAX
100076f2  7422                 JZ 0x10007716
100076f4  c603ff               MOV byte ptr [EBX],0xff
100076f7  ff0d90070110         DEC dword ptr [0x10010790]
100076fd  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10007700  83f8ff               CMP EAX,-0x1
10007703  7404                 JZ 0x10007709
10007705  3be8                 CMP EBP,EAX
10007707  7d03                 JGE 0x1000770c
10007709  896e0c               MOV dword ptr [ESI + 0xc],EBP
1000770c  ff442410             INC dword ptr [ESP + 0x10]
10007710  ff4c2418             DEC dword ptr [ESP + 0x18]
10007714  740c                 JZ 0x10007722
10007716  81ef00100000         SUB EDI,0x1000
1000771c  4d                   DEC EBP
1000771d  4b                   DEC EBX
1000771e  85ff                 TEST EDI,EDI
10007720  7db0                 JGE 0x100076d2
10007722  837c241000           CMP dword ptr [ESP + 0x10],0x0
10007727  8bc6                 MOV EAX,ESI
10007729  8b7604               MOV ESI,dword ptr [ESI + 0x4]
1000772c  742e                 JZ 0x1000775c
1000772e  807810ff             CMP byte ptr [EAX + 0x10],0xff
10007732  7528                 JNZ 0x1000775c
10007734  ba01000000           MOV EDX,0x1
10007739  8d4811               LEA ECX,[EAX + 0x11]
1000773c  8039ff               CMP byte ptr [ECX],0xff
1000773f  750a                 JNZ 0x1000774b
10007741  42                   INC EDX
10007742  41                   INC ECX
10007743  81fa00040000         CMP EDX,0x400
10007749  7cf1                 JL 0x1000773c
1000774b  81fa00040000         CMP EDX,0x400
10007751  7509                 JNZ 0x1000775c
10007753  50                   PUSH EAX
10007754  e8e7feffff           CALL 0x10007640
10007759  83c404               ADD ESP,0x4
1000775c  3b357cff0010         CMP ESI,dword ptr [0x1000ff7c]
10007762  740b                 JZ 0x1000776f
10007764  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007769  0f8f3effffff         JG 0x100076ad
1000776f  5d                   POP EBP
10007770  5f                   POP EDI
10007771  5e                   POP ESI
10007772  5b                   POP EBX
10007773  83c404               ADD ESP,0x4
10007776  c3                   RET
; undefined 9 bytes at 10007777

; ==== FUNCTION ___sbh_find_block entry=10007780 sig=int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
10007780  b978ff0010           MOV ECX,0x1000ff78
10007785  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10007789  8b8110080000         MOV EAX,dword ptr [ECX + 0x810]
1000778f  85c0                 TEST EAX,EAX
10007791  740d                 JZ 0x100077a0
10007793  3bd0                 CMP EDX,EAX
10007795  7609                 JBE 0x100077a0
10007797  0500004000           ADD EAX,0x400000
1000779c  3bc2                 CMP EAX,EDX
1000779e  770d                 JA 0x100077ad
100077a0  8b09                 MOV ECX,dword ptr [ECX]
100077a2  81f978ff0010         CMP ECX,0x1000ff78
100077a8  75df                 JNZ 0x10007789
100077aa  33c0                 XOR EAX,EAX
100077ac  c3                   RET
100077ad  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100077b1  8908                 MOV dword ptr [EAX],ECX
100077b3  8bca                 MOV ECX,EDX
100077b5  81e100f0ffff         AND ECX,0xfffff000
100077bb  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100077bf  2bd1                 SUB EDX,ECX
100077c1  8908                 MOV dword ptr [EAX],ECX
100077c3  81ea00010000         SUB EDX,0x100
100077c9  c1fa04               SAR EDX,0x4
100077cc  8d440a08             LEA EAX,[EDX + ECX*0x1 + 0x8]
100077d0  c3                   RET
; undefined 15 bytes at 100077d1

; ==== FUNCTION ___sbh_free_block entry=100077e0 sig=undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
100077e0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100077e4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100077e8  2b8810080000         SUB ECX,dword ptr [EAX + 0x810]
100077ee  c1f90c               SAR ECX,0xc
100077f1  03c1                 ADD EAX,ECX
100077f3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100077f7  8a11                 MOV DL,byte ptr [ECX]
100077f9  005010               ADD byte ptr [EAX + 0x10],DL
100077fc  c60100               MOV byte ptr [ECX],0x0
100077ff  c68010040000f1       MOV byte ptr [EAX + 0x410],0xf1
10007806  807810f0             CMP byte ptr [EAX + 0x10],0xf0
1000780a  7519                 JNZ 0x10007825
1000780c  ff0590070110         INC dword ptr [0x10010790]
10007812  833d9007011020       CMP dword ptr [0x10010790],0x20
10007819  750a                 JNZ 0x10007825
1000781b  6a10                 PUSH 0x10
1000781d  e87efeffff           CALL 0x100076a0
10007822  83c404               ADD ESP,0x4
10007825  c3                   RET
; undefined 10 bytes at 10007826

; ==== FUNCTION ___sbh_alloc_block entry=10007830 sig=undefined * __cdecl ___sbh_alloc_block(uint param_1)
10007830  53                   PUSH EBX
10007831  56                   PUSH ESI
10007832  57                   PUSH EDI
10007833  8b358c070110         MOV ESI,dword ptr [0x1001078c]
10007839  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000783d  55                   PUSH EBP
1000783e  83be1008000000       CMP dword ptr [ESI + 0x810],0x0
10007845  0f84b4000000         JZ 0x100078ff
1000784b  8b7e08               MOV EDI,dword ptr [ESI + 0x8]
1000784e  81ff00040000         CMP EDI,0x400
10007854  7d54                 JGE 0x100078aa
10007856  8bef                 MOV EBP,EDI
10007858  c1e50c               SHL EBP,0xc
1000785b  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
1000785f  33c0                 XOR EAX,EAX
10007861  8ac1                 MOV AL,CL
10007863  3bd8                 CMP EBX,EAX
10007865  7734                 JA 0x1000789b
10007867  80f9ff               CMP CL,0xff
1000786a  742f                 JZ 0x1000789b
1000786c  33c9                 XOR ECX,ECX
1000786e  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
10007875  3bcb                 CMP ECX,EBX
10007877  7622                 JBE 0x1000789b
10007879  53                   PUSH EBX
1000787a  50                   PUSH EAX
1000787b  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007881  03c5                 ADD EAX,EBP
10007883  50                   PUSH EAX
10007884  e827020000           CALL 0x10007ab0
10007889  83c40c               ADD ESP,0xc
1000788c  85c0                 TEST EAX,EAX
1000788e  0f85dc000000         JNZ 0x10007970
10007894  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
1000789b  81c500100000         ADD EBP,0x1000
100078a1  47                   INC EDI
100078a2  81fd00004000         CMP EBP,0x400000
100078a8  7cb1                 JL 0x1000785b
100078aa  33ed                 XOR EBP,EBP
100078ac  33ff                 XOR EDI,EDI
100078ae  396e08               CMP dword ptr [ESI + 0x8],EBP
100078b1  7e4c                 JLE 0x100078ff
100078b3  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
100078b7  33c0                 XOR EAX,EAX
100078b9  8ac1                 MOV AL,CL
100078bb  3bd8                 CMP EBX,EAX
100078bd  7734                 JA 0x100078f3
100078bf  80f9ff               CMP CL,0xff
100078c2  742f                 JZ 0x100078f3
100078c4  33c9                 XOR ECX,ECX
100078c6  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
100078cd  3bcb                 CMP ECX,EBX
100078cf  7622                 JBE 0x100078f3
100078d1  53                   PUSH EBX
100078d2  50                   PUSH EAX
100078d3  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100078d9  03c5                 ADD EAX,EBP
100078db  50                   PUSH EAX
100078dc  e8cf010000           CALL 0x10007ab0
100078e1  83c40c               ADD ESP,0xc
100078e4  85c0                 TEST EAX,EAX
100078e6  0f8596000000         JNZ 0x10007982
100078ec  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
100078f3  81c500100000         ADD EBP,0x1000
100078f9  47                   INC EDI
100078fa  397e08               CMP dword ptr [ESI + 0x8],EDI
100078fd  7fb4                 JG 0x100078b3
100078ff  8b36                 MOV ESI,dword ptr [ESI]
10007901  3b358c070110         CMP ESI,dword ptr [0x1001078c]
10007907  0f8531ffffff         JNZ 0x1000783e
1000790d  be78ff0010           MOV ESI,0x1000ff78
10007912  33c0                 XOR EAX,EAX
10007914  b9ffffffff           MOV ECX,0xffffffff
10007919  398610080000         CMP dword ptr [ESI + 0x810],EAX
1000791f  7405                 JZ 0x10007926
10007921  394e0c               CMP dword ptr [ESI + 0xc],ECX
10007924  756e                 JNZ 0x10007994
10007926  8b36                 MOV ESI,dword ptr [ESI]
10007928  81fe78ff0010         CMP ESI,0x1000ff78
1000792e  75e9                 JNZ 0x10007919
10007930  e89bfbffff           CALL 0x100074d0
10007935  85c0                 TEST EAX,EAX
10007937  0f8466010000         JZ 0x10007aa3
1000793d  8b9010080000         MOV EDX,dword ptr [EAX + 0x810]
10007943  8d0c13               LEA ECX,[EBX + EDX*0x1]
10007946  885a08               MOV byte ptr [EDX + 0x8],BL
10007949  83c108               ADD ECX,0x8
1000794c  a38c070110           MOV [0x1001078c],EAX
10007951  890a                 MOV dword ptr [EDX],ECX
10007953  b9f0000000           MOV ECX,0xf0
10007958  2bcb                 SUB ECX,EBX
1000795a  5d                   POP EBP
1000795b  5f                   POP EDI
1000795c  894a04               MOV dword ptr [EDX + 0x4],ECX
1000795f  5e                   POP ESI
10007960  285810               SUB byte ptr [EAX + 0x10],BL
10007963  8b8010080000         MOV EAX,dword ptr [EAX + 0x810]
10007969  5b                   POP EBX
1000796a  0500010000           ADD EAX,0x100
1000796f  c3                   RET
10007970  5d                   POP EBP
10007971  89358c070110         MOV dword ptr [0x1001078c],ESI
10007977  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
1000797b  897e08               MOV dword ptr [ESI + 0x8],EDI
1000797e  5f                   POP EDI
1000797f  5e                   POP ESI
10007980  5b                   POP EBX
10007981  c3                   RET
10007982  5d                   POP EBP
10007983  89358c070110         MOV dword ptr [0x1001078c],ESI
10007989  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
1000798d  897e08               MOV dword ptr [ESI + 0x8],EDI
10007990  5f                   POP EDI
10007991  5e                   POP ESI
10007992  5b                   POP EBX
10007993  c3                   RET
10007994  8b560c               MOV EDX,dword ptr [ESI + 0xc]
10007997  8bfa                 MOV EDI,EDX
10007999  8d4a10               LEA ECX,[EDX + 0x10]
1000799c  81f900040000         CMP ECX,0x400
100079a2  7c05                 JL 0x100079a9
100079a4  b900040000           MOV ECX,0x400
100079a9  47                   INC EDI
100079aa  3bcf                 CMP ECX,EDI
100079ac  7e10                 JLE 0x100079be
100079ae  b8ff000000           MOV EAX,0xff
100079b3  38443710             CMP byte ptr [EDI + ESI*0x1 + 0x10],AL
100079b7  7505                 JNZ 0x100079be
100079b9  47                   INC EDI
100079ba  3bcf                 CMP ECX,EDI
100079bc  7ff5                 JG 0x100079b3
100079be  8bea                 MOV EBP,EDX
100079c0  6a04                 PUSH 0x4
100079c2  c1e50c               SHL EBP,0xc
100079c5  6800100000           PUSH 0x1000
100079ca  8bc7                 MOV EAX,EDI
100079cc  2bc2                 SUB EAX,EDX
100079ce  c1e00c               SHL EAX,0xc
100079d1  50                   PUSH EAX
100079d2  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100079d8  03c5                 ADD EAX,EBP
100079da  50                   PUSH EAX
100079db  ff1554320110         CALL dword ptr [0x10013254]
100079e1  03ae10080000         ADD EBP,dword ptr [ESI + 0x810]
100079e7  3bc5                 CMP EAX,EBP
100079e9  0f85ad000000         JNZ 0x10007a9c
100079ef  8b6e0c               MOV EBP,dword ptr [ESI + 0xc]
100079f2  8bd5                 MOV EDX,EBP
100079f4  c1e20c               SHL EDX,0xc
100079f7  039610080000         ADD EDX,dword ptr [ESI + 0x810]
100079fd  3bef                 CMP EBP,EDI
100079ff  7d30                 JGE 0x10007a31
10007a01  b8f0000000           MOV EAX,0xf0
10007a06  8d4a08               LEA ECX,[EDX + 0x8]
10007a09  45                   INC EBP
10007a0a  890a                 MOV dword ptr [EDX],ECX
10007a0c  81c200100000         ADD EDX,0x1000
10007a12  8d4c35ff             LEA ECX,[EBP + ESI*0x1 + -0x1]
10007a16  3bef                 CMP EBP,EDI
10007a18  898204f0ffff         MOV dword ptr [EDX + 0xfffff004],EAX
10007a1e  c682f8f0ffffff       MOV byte ptr [EDX + 0xfffff0f8],0xff
10007a25  884110               MOV byte ptr [ECX + 0x10],AL
10007a28  c68110040000f1       MOV byte ptr [ECX + 0x410],0xf1
10007a2f  7cd5                 JL 0x10007a06
10007a31  89358c070110         MOV dword ptr [0x1001078c],ESI
10007a37  81ff00040000         CMP EDI,0x400
10007a3d  7d14                 JGE 0x10007a53
10007a3f  b8ff000000           MOV EAX,0xff
10007a44  38443710             CMP byte ptr [EDI + ESI*0x1 + 0x10],AL
10007a48  7409                 JZ 0x10007a53
10007a4a  47                   INC EDI
10007a4b  81ff00040000         CMP EDI,0x400
10007a51  7cf1                 JL 0x10007a44
10007a53  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10007a56  81ff00040000         CMP EDI,0x400
10007a5c  c7460cffffffff       MOV dword ptr [ESI + 0xc],0xffffffff
10007a63  7d03                 JGE 0x10007a68
10007a65  897e0c               MOV dword ptr [ESI + 0xc],EDI
10007a68  8bd1                 MOV EDX,ECX
10007a6a  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007a70  c1e20c               SHL EDX,0xc
10007a73  03c2                 ADD EAX,EDX
10007a75  885808               MOV byte ptr [EAX + 0x8],BL
10007a78  894e08               MOV dword ptr [ESI + 0x8],ECX
10007a7b  285c3110             SUB byte ptr [ECX + ESI*0x1 + 0x10],BL
10007a7f  8d0c03               LEA ECX,[EBX + EAX*0x1]
10007a82  83c108               ADD ECX,0x8
10007a85  5d                   POP EBP
10007a86  5f                   POP EDI
10007a87  8908                 MOV dword ptr [EAX],ECX
10007a89  295804               SUB dword ptr [EAX + 0x4],EBX
10007a8c  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007a92  5e                   POP ESI
10007a93  5b                   POP EBX
10007a94  8d841000010000       LEA EAX,[EAX + EDX*0x1 + 0x100]
10007a9b  c3                   RET
10007a9c  33c0                 XOR EAX,EAX
10007a9e  5d                   POP EBP
10007a9f  5f                   POP EDI
10007aa0  5e                   POP ESI
10007aa1  5b                   POP EBX
10007aa2  c3                   RET
10007aa3  33c0                 XOR EAX,EAX
10007aa5  5d                   POP EBP
10007aa6  5f                   POP EDI
10007aa7  5e                   POP ESI
10007aa8  5b                   POP EBX
10007aa9  c3                   RET
; undefined 6 bytes at 10007aaa

; ==== FUNCTION ___sbh_alloc_block_from_page entry=10007ab0 sig=int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
10007ab0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007ab4  53                   PUSH EBX
10007ab5  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007ab9  56                   PUSH ESI
10007aba  57                   PUSH EDI
10007abb  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10007abe  55                   PUSH EBP
10007abf  8b38                 MOV EDI,dword ptr [EAX]
10007ac1  8bef                 MOV EBP,EDI
10007ac3  3bca                 CMP ECX,EDX
10007ac5  7233                 JC 0x10007afa
10007ac7  8d88f8000000         LEA ECX,[EAX + 0xf8]
10007acd  8d343a               LEA ESI,[EDX + EDI*0x1]
10007ad0  8817                 MOV byte ptr [EDI],DL
10007ad2  3bf1                 CMP ESI,ECX
10007ad4  7307                 JNC 0x10007add
10007ad6  0110                 ADD dword ptr [EAX],EDX
10007ad8  295004               SUB dword ptr [EAX + 0x4],EDX
10007adb  eb0c                 JMP 0x10007ae9
10007add  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10007ae4  8d4808               LEA ECX,[EAX + 0x8]
10007ae7  8908                 MOV dword ptr [EAX],ECX
10007ae9  2bf8                 SUB EDI,EAX
10007aeb  5d                   POP EBP
10007aec  c1e704               SHL EDI,0x4
10007aef  8d840780000000       LEA EAX,[EDI + EAX*0x1 + 0x80]
10007af6  5f                   POP EDI
10007af7  5e                   POP ESI
10007af8  5b                   POP EBX
10007af9  c3                   RET
10007afa  03cf                 ADD ECX,EDI
10007afc  803900               CMP byte ptr [ECX],0x0
10007aff  7402                 JZ 0x10007b03
10007b01  8be9                 MOV EBP,ECX
10007b03  8d342a               LEA ESI,[EDX + EBP*0x1]
10007b06  8d88f8000000         LEA ECX,[EAX + 0xf8]
10007b0c  3bf1                 CMP ESI,ECX
10007b0e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10007b12  0f8386000000         JNC 0x10007b9e
10007b18  8a4d00               MOV CL,byte ptr [EBP]
10007b1b  84c9                 TEST CL,CL
10007b1d  752d                 JNZ 0x10007b4c
10007b1f  8d4d01               LEA ECX,[EBP + 0x1]
10007b22  bb01000000           MOV EBX,0x1
10007b27  803900               CMP byte ptr [ECX],0x0
10007b2a  7507                 JNZ 0x10007b33
10007b2c  41                   INC ECX
10007b2d  43                   INC EBX
10007b2e  803900               CMP byte ptr [ECX],0x0
10007b31  74f9                 JZ 0x10007b2c
10007b33  3bda                 CMP EBX,EDX
10007b35  7331                 JNC 0x10007b68
10007b37  3bfd                 CMP EDI,EBP
10007b39  7507                 JNZ 0x10007b42
10007b3b  8be9                 MOV EBP,ECX
10007b3d  895804               MOV dword ptr [EAX + 0x4],EBX
10007b40  eb10                 JMP 0x10007b52
10007b42  2bf3                 SUB ESI,EBX
10007b44  3bd6                 CMP EDX,ESI
10007b46  7719                 JA 0x10007b61
10007b48  8be9                 MOV EBP,ECX
10007b4a  eb06                 JMP 0x10007b52
10007b4c  33db                 XOR EBX,EBX
10007b4e  8ad9                 MOV BL,CL
10007b50  03eb                 ADD EBP,EBX
10007b52  8d1c2a               LEA EBX,[EDX + EBP*0x1]
10007b55  8d88f8000000         LEA ECX,[EAX + 0xf8]
10007b5b  3bd9                 CMP EBX,ECX
10007b5d  72b9                 JC 0x10007b18
10007b5f  eb3d                 JMP 0x10007b9e
10007b61  33c0                 XOR EAX,EAX
10007b63  5d                   POP EBP
10007b64  5f                   POP EDI
10007b65  5e                   POP ESI
10007b66  5b                   POP EBX
10007b67  c3                   RET
10007b68  8d342a               LEA ESI,[EDX + EBP*0x1]
10007b6b  8d88f8000000         LEA ECX,[EAX + 0xf8]
10007b71  3bf1                 CMP ESI,ECX
10007b73  7309                 JNC 0x10007b7e
10007b75  2bda                 SUB EBX,EDX
10007b77  8930                 MOV dword ptr [EAX],ESI
10007b79  895804               MOV dword ptr [EAX + 0x4],EBX
10007b7c  eb0c                 JMP 0x10007b8a
10007b7e  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10007b85  8d4808               LEA ECX,[EAX + 0x8]
10007b88  8908                 MOV dword ptr [EAX],ECX
10007b8a  885500               MOV byte ptr [EBP],DL
10007b8d  2be8                 SUB EBP,EAX
10007b8f  c1e504               SHL EBP,0x4
10007b92  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
10007b99  5d                   POP EBP
10007b9a  5f                   POP EDI
10007b9b  5e                   POP ESI
10007b9c  5b                   POP EBX
10007b9d  c3                   RET
10007b9e  8d6808               LEA EBP,[EAX + 0x8]
10007ba1  8d5808               LEA EBX,[EAX + 0x8]
10007ba4  3bfb                 CMP EDI,EBX
10007ba6  7640                 JBE 0x10007be8
10007ba8  8d1c2a               LEA EBX,[EDX + EBP*0x1]
10007bab  8d88f7000000         LEA ECX,[EAX + 0xf7]
10007bb1  3bd9                 CMP EBX,ECX
10007bb3  7733                 JA 0x10007be8
10007bb5  8a4d00               MOV CL,byte ptr [EBP]
10007bb8  84c9                 TEST CL,CL
10007bba  7522                 JNZ 0x10007bde
10007bbc  8d4d01               LEA ECX,[EBP + 0x1]
10007bbf  bb01000000           MOV EBX,0x1
10007bc4  803900               CMP byte ptr [ECX],0x0
10007bc7  7507                 JNZ 0x10007bd0
10007bc9  41                   INC ECX
10007bca  43                   INC EBX
10007bcb  803900               CMP byte ptr [ECX],0x0
10007bce  74f9                 JZ 0x10007bc9
10007bd0  3bda                 CMP EBX,EDX
10007bd2  7322                 JNC 0x10007bf6
10007bd4  2bf3                 SUB ESI,EBX
10007bd6  3bd6                 CMP EDX,ESI
10007bd8  7715                 JA 0x10007bef
10007bda  8be9                 MOV EBP,ECX
10007bdc  eb06                 JMP 0x10007be4
10007bde  33db                 XOR EBX,EBX
10007be0  8ad9                 MOV BL,CL
10007be2  03eb                 ADD EBP,EBX
10007be4  3bfd                 CMP EDI,EBP
10007be6  77c0                 JA 0x10007ba8
10007be8  33c0                 XOR EAX,EAX
10007bea  5d                   POP EBP
10007beb  5f                   POP EDI
10007bec  5e                   POP ESI
10007bed  5b                   POP EBX
10007bee  c3                   RET
10007bef  33c0                 XOR EAX,EAX
10007bf1  5d                   POP EBP
10007bf2  5f                   POP EDI
10007bf3  5e                   POP ESI
10007bf4  5b                   POP EBX
10007bf5  c3                   RET
10007bf6  8d342a               LEA ESI,[EDX + EBP*0x1]
10007bf9  8d88f8000000         LEA ECX,[EAX + 0xf8]
10007bff  3bf1                 CMP ESI,ECX
10007c01  7309                 JNC 0x10007c0c
10007c03  2bda                 SUB EBX,EDX
10007c05  8930                 MOV dword ptr [EAX],ESI
10007c07  895804               MOV dword ptr [EAX + 0x4],EBX
10007c0a  eb0c                 JMP 0x10007c18
10007c0c  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10007c13  8d4808               LEA ECX,[EAX + 0x8]
10007c16  8908                 MOV dword ptr [EAX],ECX
10007c18  885500               MOV byte ptr [EBP],DL
10007c1b  2be8                 SUB EBP,EAX
10007c1d  c1e504               SHL EBP,0x4
10007c20  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
10007c27  5d                   POP EBP
10007c28  5f                   POP EDI
10007c29  5e                   POP ESI
10007c2a  5b                   POP EBX
10007c2b  c3                   RET
; undefined 4 bytes at 10007c2c

; ==== FUNCTION ___sbh_resize_block entry=10007c30 sig=undefined4 __cdecl ___sbh_resize_block(int param_1, int * param_2, byte * param_3, uint param_4)
10007c30  53                   PUSH EBX
10007c31  33c0                 XOR EAX,EAX
10007c33  56                   PUSH ESI
10007c34  33d2                 XOR EDX,EDX
10007c36  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10007c3a  57                   PUSH EDI
10007c3b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10007c3f  55                   PUSH EBP
10007c40  8a13                 MOV DL,byte ptr [EBX]
10007c42  3bd1                 CMP EDX,ECX
10007c44  7636                 JBE 0x10007c7c
10007c46  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007c4a  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10007c4e  8bfe                 MOV EDI,ESI
10007c50  2ad1                 SUB DL,CL
10007c52  880b                 MOV byte ptr [EBX],CL
10007c54  2bb810080000         SUB EDI,dword ptr [EAX + 0x810]
10007c5a  5d                   POP EBP
10007c5b  c1ff0c               SAR EDI,0xc
10007c5e  00540710             ADD byte ptr [EDI + EAX*0x1 + 0x10],DL
10007c62  5f                   POP EDI
10007c63  2bb010080000         SUB ESI,dword ptr [EAX + 0x810]
10007c69  c1fe0c               SAR ESI,0xc
10007c6c  c6840610040000f1     MOV byte ptr [ESI + EAX*0x1 + 0x410],0xf1
10007c74  b801000000           MOV EAX,0x1
10007c79  5e                   POP ESI
10007c7a  5b                   POP EBX
10007c7b  c3                   RET
10007c7c  7375                 JNC 0x10007cf3
10007c7e  8d3c0b               LEA EDI,[EBX + ECX*0x1]
10007c81  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10007c85  8daef8000000         LEA EBP,[ESI + 0xf8]
10007c8b  3bfd                 CMP EDI,EBP
10007c8d  7764                 JA 0x10007cf3
10007c8f  8d2c13               LEA EBP,[EBX + EDX*0x1]
10007c92  3bef                 CMP EBP,EDI
10007c94  730d                 JNC 0x10007ca3
10007c96  807d0000             CMP byte ptr [EBP],0x0
10007c9a  7505                 JNZ 0x10007ca1
10007c9c  45                   INC EBP
10007c9d  3bef                 CMP EBP,EDI
10007c9f  72f5                 JC 0x10007c96
10007ca1  3bef                 CMP EBP,EDI
10007ca3  754e                 JNZ 0x10007cf3
10007ca5  880b                 MOV byte ptr [EBX],CL
10007ca7  8b06                 MOV EAX,dword ptr [ESI]
10007ca9  3bd8                 CMP EBX,EAX
10007cab  772e                 JA 0x10007cdb
10007cad  3bc7                 CMP EAX,EDI
10007caf  732a                 JNC 0x10007cdb
10007cb1  8daef8000000         LEA EBP,[ESI + 0xf8]
10007cb7  3bef                 CMP EBP,EDI
10007cb9  7614                 JBE 0x10007ccf
10007cbb  33c0                 XOR EAX,EAX
10007cbd  893e                 MOV dword ptr [ESI],EDI
10007cbf  3807                 CMP byte ptr [EDI],AL
10007cc1  7507                 JNZ 0x10007cca
10007cc3  40                   INC EAX
10007cc4  47                   INC EDI
10007cc5  803f00               CMP byte ptr [EDI],0x0
10007cc8  74f9                 JZ 0x10007cc3
10007cca  894604               MOV dword ptr [ESI + 0x4],EAX
10007ccd  eb0c                 JMP 0x10007cdb
10007ccf  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10007cd6  8d4608               LEA EAX,[ESI + 0x8]
10007cd9  8906                 MOV dword ptr [ESI],EAX
10007cdb  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007cdf  2ad1                 SUB DL,CL
10007ce1  2bb010080000         SUB ESI,dword ptr [EAX + 0x810]
10007ce7  c1fe0c               SAR ESI,0xc
10007cea  00540610             ADD byte ptr [ESI + EAX*0x1 + 0x10],DL
10007cee  b801000000           MOV EAX,0x1
10007cf3  5d                   POP EBP
10007cf4  5f                   POP EDI
10007cf5  5e                   POP ESI
10007cf6  5b                   POP EBX
10007cf7  c3                   RET
; undefined 8 bytes at 10007cf8

; ==== FUNCTION __control87 entry=10007d00 sig=uint __cdecl __control87(uint _NewValue, uint _Mask)
10007d00  83ec04               SUB ESP,0x4
10007d03  56                   PUSH ESI
10007d04  9bd97c2406           FSTCW word ptr [ESP + 0x6]
10007d09  8b442406             MOV EAX,dword ptr [ESP + 0x6]
10007d0d  50                   PUSH EAX
10007d0e  e84d000000           CALL 0x10007d60
10007d13  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10007d17  83c404               ADD ESP,0x4
10007d1a  8bf1                 MOV ESI,ECX
10007d1c  234c240c             AND ECX,dword ptr [ESP + 0xc]
10007d20  f7d6                 NOT ESI
10007d22  23f0                 AND ESI,EAX
10007d24  0bf1                 OR ESI,ECX
10007d26  56                   PUSH ESI
10007d27  e8e4000000           CALL 0x10007e10
10007d2c  6689442408           MOV word ptr [ESP + 0x8],AX
10007d31  83c404               ADD ESP,0x4
10007d34  d96c2404             FLDCW word ptr [ESP + 0x4]
10007d38  8bc6                 MOV EAX,ESI
10007d3a  5e                   POP ESI
10007d3b  83c404               ADD ESP,0x4
10007d3e  c3                   RET
; undefined 1 bytes at 10007d3f

; ==== FUNCTION __controlfp entry=10007d40 sig=uint __cdecl __controlfp(uint _NewValue, uint _Mask)
10007d40  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007d44  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007d48  25fffff7ff           AND EAX,0xfff7ffff
10007d4d  50                   PUSH EAX
10007d4e  51                   PUSH ECX
10007d4f  e8acffffff           CALL 0x10007d00
10007d54  83c408               ADD ESP,0x8
10007d57  c3                   RET
; undefined 8 bytes at 10007d58

; ==== FUNCTION __abstract_cw entry=10007d60 sig=uint __cdecl __abstract_cw(ushort param_1)
10007d60  668b542404           MOV DX,word ptr [ESP + 0x4]
10007d65  33c0                 XOR EAX,EAX
10007d67  f6c201               TEST DL,0x1
10007d6a  7405                 JZ 0x10007d71
10007d6c  b810000000           MOV EAX,0x10
10007d71  f6c204               TEST DL,0x4
10007d74  7403                 JZ 0x10007d79
10007d76  83c808               OR EAX,0x8
10007d79  f6c208               TEST DL,0x8
10007d7c  7403                 JZ 0x10007d81
10007d7e  83c804               OR EAX,0x4
10007d81  f6c210               TEST DL,0x10
10007d84  7403                 JZ 0x10007d89
10007d86  83c802               OR EAX,0x2
10007d89  f6c220               TEST DL,0x20
10007d8c  7403                 JZ 0x10007d91
10007d8e  83c801               OR EAX,0x1
10007d91  f6c202               TEST DL,0x2
10007d94  7405                 JZ 0x10007d9b
10007d96  0d00000800           OR EAX,0x80000
10007d9b  33c9                 XOR ECX,ECX
10007d9d  668bca               MOV CX,DX
10007da0  81e1000c0000         AND ECX,0xc00
10007da6  81f900040000         CMP ECX,0x400
10007dac  7412                 JZ 0x10007dc0
10007dae  81f900080000         CMP ECX,0x800
10007db4  7411                 JZ 0x10007dc7
10007db6  81f9000c0000         CMP ECX,0xc00
10007dbc  7410                 JZ 0x10007dce
10007dbe  eb13                 JMP 0x10007dd3
10007dc0  0d00010000           OR EAX,0x100
10007dc5  eb0c                 JMP 0x10007dd3
10007dc7  0d00020000           OR EAX,0x200
10007dcc  eb05                 JMP 0x10007dd3
10007dce  0d00030000           OR EAX,0x300
10007dd3  33c9                 XOR ECX,ECX
10007dd5  668bca               MOV CX,DX
10007dd8  81e100030000         AND ECX,0x300
10007dde  740a                 JZ 0x10007dea
10007de0  81f900020000         CMP ECX,0x200
10007de6  7409                 JZ 0x10007df1
10007de8  eb0c                 JMP 0x10007df6
10007dea  0d00000200           OR EAX,0x20000
10007def  eb05                 JMP 0x10007df6
10007df1  0d00000100           OR EAX,0x10000
10007df6  f6c610               TEST DH,0x10
10007df9  7405                 JZ 0x10007e00
10007dfb  0d00000400           OR EAX,0x40000
10007e00  c3                   RET
; undefined 15 bytes at 10007e01

; ==== FUNCTION __hw_cw entry=10007e10 sig=undefined __stdcall __hw_cw(void)
10007e10  6633c0               XOR AX,AX
10007e13  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10007e17  f6c210               TEST DL,0x10
10007e1a  7404                 JZ 0x10007e20
10007e1c  66b80100             MOV AX,0x1
10007e20  f6c208               TEST DL,0x8
10007e23  7402                 JZ 0x10007e27
10007e25  0c04                 OR AL,0x4
10007e27  f6c204               TEST DL,0x4
10007e2a  7402                 JZ 0x10007e2e
10007e2c  0c08                 OR AL,0x8
10007e2e  f6c202               TEST DL,0x2
10007e31  7402                 JZ 0x10007e35
10007e33  0c10                 OR AL,0x10
10007e35  f6c201               TEST DL,0x1
10007e38  7402                 JZ 0x10007e3c
10007e3a  0c20                 OR AL,0x20
10007e3c  f7c200000800         TEST EDX,0x80000
10007e42  7402                 JZ 0x10007e46
10007e44  0c02                 OR AL,0x2
10007e46  8bca                 MOV ECX,EDX
10007e48  81e100030000         AND ECX,0x300
10007e4e  81f900010000         CMP ECX,0x100
10007e54  7412                 JZ 0x10007e68
10007e56  81f900020000         CMP ECX,0x200
10007e5c  740f                 JZ 0x10007e6d
10007e5e  81f900030000         CMP ECX,0x300
10007e64  740c                 JZ 0x10007e72
10007e66  eb0d                 JMP 0x10007e75
10007e68  80cc04               OR AH,0x4
10007e6b  eb08                 JMP 0x10007e75
10007e6d  80cc08               OR AH,0x8
10007e70  eb03                 JMP 0x10007e75
10007e72  80cc0c               OR AH,0xc
10007e75  8bca                 MOV ECX,EDX
10007e77  81e100000300         AND ECX,0x30000
10007e7d  740a                 JZ 0x10007e89
10007e7f  81f900000100         CMP ECX,0x10000
10007e85  7407                 JZ 0x10007e8e
10007e87  eb08                 JMP 0x10007e91
10007e89  80cc03               OR AH,0x3
10007e8c  eb03                 JMP 0x10007e91
10007e8e  80cc02               OR AH,0x2
10007e91  f7c200000400         TEST EDX,0x40000
10007e97  7403                 JZ 0x10007e9c
10007e99  80cc10               OR AH,0x10
10007e9c  c3                   RET
; undefined 3 bytes at 10007e9d

; ==== FUNCTION FUN_10007ea0 entry=10007ea0 sig=undefined __stdcall FUN_10007ea0(void)
10007ea0  6a02                 PUSH 0x2
10007ea2  e8a9c9ffff           CALL 0x10004850
10007ea7  83c404               ADD ESP,0x4
10007eaa  c3                   RET
; undefined 5 bytes at 10007eab

; ==== FUNCTION __isctype entry=10007eb0 sig=int __cdecl __isctype(int _C, int _Type)
10007eb0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007eb4  83ec08               SUB ESP,0x8
10007eb7  53                   PUSH EBX
10007eb8  8d4101               LEA EAX,[ECX + 0x1]
10007ebb  3d00010000           CMP EAX,0x100
10007ec0  7715                 JA 0x10007ed7
10007ec2  8b15a0070110         MOV EDX,dword ptr [0x100107a0]
10007ec8  33c0                 XOR EAX,EAX
10007eca  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10007ece  23442414             AND EAX,dword ptr [ESP + 0x14]
10007ed2  5b                   POP EBX
10007ed3  83c408               ADD ESP,0x8
10007ed6  c3                   RET
10007ed7  8ad5                 MOV DL,CH
10007ed9  33db                 XOR EBX,EBX
10007edb  8ada                 MOV BL,DL
10007edd  a1a0070110           MOV EAX,[0x100107a0]
10007ee2  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
10007ee7  7414                 JZ 0x10007efd
10007ee9  b802000000           MOV EAX,0x2
10007eee  88542408             MOV byte ptr [ESP + 0x8],DL
10007ef2  c644240a00           MOV byte ptr [ESP + 0xa],0x0
10007ef7  884c2409             MOV byte ptr [ESP + 0x9],CL
10007efb  eb0e                 JMP 0x10007f0b
10007efd  b801000000           MOV EAX,0x1
10007f02  884c2408             MOV byte ptr [ESP + 0x8],CL
10007f06  c644240900           MOV byte ptr [ESP + 0x9],0x0
10007f0b  8d4c2406             LEA ECX,[ESP + 0x6]
10007f0f  6a00                 PUSH 0x0
10007f11  6a00                 PUSH 0x0
10007f13  51                   PUSH ECX
10007f14  50                   PUSH EAX
10007f15  8d442418             LEA EAX,[ESP + 0x18]
10007f19  50                   PUSH EAX
10007f1a  6a01                 PUSH 0x1
10007f1c  e89f120000           CALL 0x100091c0
10007f21  83c418               ADD ESP,0x18
10007f24  85c0                 TEST EAX,EAX
10007f26  7507                 JNZ 0x10007f2f
10007f28  33c0                 XOR EAX,EAX
10007f2a  5b                   POP EBX
10007f2b  83c408               ADD ESP,0x8
10007f2e  c3                   RET
10007f2f  8b442406             MOV EAX,dword ptr [ESP + 0x6]
10007f33  25ffff0000           AND EAX,0xffff
10007f38  23442414             AND EAX,dword ptr [ESP + 0x14]
10007f3c  5b                   POP EBX
10007f3d  83c408               ADD ESP,0x8
10007f40  c3                   RET
; undefined 15 bytes at 10007f41

; ==== FUNCTION _tolower entry=10007f50 sig=int __cdecl _tolower(int _C)
10007f50  833de809011000       CMP dword ptr [0x100109e8],0x0
10007f57  56                   PUSH ESI
10007f58  57                   PUSH EDI
10007f59  7514                 JNZ 0x10007f6f
10007f5b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007f5f  83f841               CMP EAX,0x41
10007f62  7c57                 JL 0x10007fbb
10007f64  83f85a               CMP EAX,0x5a
10007f67  7f52                 JG 0x10007fbb
10007f69  83c020               ADD EAX,0x20
10007f6c  5f                   POP EDI
10007f6d  5e                   POP ESI
10007f6e  c3                   RET
10007f6f  833d841c011000       CMP dword ptr [0x10011c84],0x0
10007f76  7411                 JZ 0x10007f89
10007f78  6a13                 PUSH 0x13
10007f7a  be01000000           MOV ESI,0x1
10007f7f  e8acc9ffff           CALL 0x10004930
10007f84  83c404               ADD ESP,0x4
10007f87  eb08                 JMP 0x10007f91
10007f89  33f6                 XOR ESI,ESI
10007f8b  ff05881c0110         INC dword ptr [0x10011c88]
10007f91  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007f95  50                   PUSH EAX
10007f96  e825000000           CALL 0x10007fc0
10007f9b  83c404               ADD ESP,0x4
10007f9e  8bf8                 MOV EDI,EAX
10007fa0  85f6                 TEST ESI,ESI
10007fa2  740f                 JZ 0x10007fb3
10007fa4  6a13                 PUSH 0x13
10007fa6  e8f5c9ffff           CALL 0x100049a0
10007fab  83c404               ADD ESP,0x4
10007fae  8bc7                 MOV EAX,EDI
10007fb0  5f                   POP EDI
10007fb1  5e                   POP ESI
10007fb2  c3                   RET
10007fb3  8bc7                 MOV EAX,EDI
10007fb5  ff0d881c0110         DEC dword ptr [0x10011c88]
10007fbb  5f                   POP EDI
10007fbc  5e                   POP ESI
10007fbd  c3                   RET
; undefined 2 bytes at 10007fbe

; ==== FUNCTION __tolower_lk entry=10007fc0 sig=uint __cdecl __tolower_lk(uint param_1)
10007fc0  83ec08               SUB ESP,0x8
10007fc3  833de809011000       CMP dword ptr [0x100109e8],0x0
10007fca  53                   PUSH EBX
10007fcb  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10007fcf  7514                 JNZ 0x10007fe5
10007fd1  83fb41               CMP EBX,0x41
10007fd4  7c08                 JL 0x10007fde
10007fd6  83fb5a               CMP EBX,0x5a
10007fd9  7f03                 JG 0x10007fde
10007fdb  83c320               ADD EBX,0x20
10007fde  8bc3                 MOV EAX,EBX
10007fe0  5b                   POP EBX
10007fe1  83c408               ADD ESP,0x8
10007fe4  c3                   RET
10007fe5  81fb00010000         CMP EBX,0x100
10007feb  7d30                 JGE 0x1000801d
10007fed  833d30f9001001       CMP dword ptr [0x1000f930],0x1
10007ff4  7e0d                 JLE 0x10008003
10007ff6  6a01                 PUSH 0x1
10007ff8  53                   PUSH EBX
10007ff9  e8b2feffff           CALL 0x10007eb0
10007ffe  83c408               ADD ESP,0x8
10008001  eb0f                 JMP 0x10008012
10008003  8b0da0070110         MOV ECX,dword ptr [0x100107a0]
10008009  33c0                 XOR EAX,EAX
1000800b  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
1000800f  83e001               AND EAX,0x1
10008012  85c0                 TEST EAX,EAX
10008014  7507                 JNZ 0x1000801d
10008016  8bc3                 MOV EAX,EBX
10008018  5b                   POP EBX
10008019  83c408               ADD ESP,0x8
1000801c  c3                   RET
1000801d  8acf                 MOV CL,BH
1000801f  33d2                 XOR EDX,EDX
10008021  8ad1                 MOV DL,CL
10008023  a1a0070110           MOV EAX,[0x100107a0]
10008028  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
1000802d  7414                 JZ 0x10008043
1000802f  b802000000           MOV EAX,0x2
10008034  884c2408             MOV byte ptr [ESP + 0x8],CL
10008038  c644240a00           MOV byte ptr [ESP + 0xa],0x0
1000803d  885c2409             MOV byte ptr [ESP + 0x9],BL
10008041  eb0e                 JMP 0x10008051
10008043  b801000000           MOV EAX,0x1
10008048  885c2408             MOV byte ptr [ESP + 0x8],BL
1000804c  c644240900           MOV byte ptr [ESP + 0x9],0x0
10008051  8d4c2404             LEA ECX,[ESP + 0x4]
10008055  6a00                 PUSH 0x0
10008057  6a03                 PUSH 0x3
10008059  8b15e8090110         MOV EDX,dword ptr [0x100109e8]
1000805f  51                   PUSH ECX
10008060  50                   PUSH EAX
10008061  8d442418             LEA EAX,[ESP + 0x18]
10008065  50                   PUSH EAX
10008066  6800010000           PUSH 0x100
1000806b  52                   PUSH EDX
1000806c  e88f120000           CALL 0x10009300
10008071  83c41c               ADD ESP,0x1c
10008074  85c0                 TEST EAX,EAX
10008076  7507                 JNZ 0x1000807f
10008078  8bc3                 MOV EAX,EBX
1000807a  5b                   POP EBX
1000807b  83c408               ADD ESP,0x8
1000807e  c3                   RET
1000807f  83f801               CMP EAX,0x1
10008082  750b                 JNZ 0x1000808f
10008084  33c0                 XOR EAX,EAX
10008086  8a442404             MOV AL,byte ptr [ESP + 0x4]
1000808a  5b                   POP EBX
1000808b  83c408               ADD ESP,0x8
1000808e  c3                   RET
1000808f  33c0                 XOR EAX,EAX
10008091  33c9                 XOR ECX,ECX
10008093  8a442405             MOV AL,byte ptr [ESP + 0x5]
10008097  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
1000809b  c1e008               SHL EAX,0x8
1000809e  5b                   POP EBX
1000809f  0bc1                 OR EAX,ECX
100080a1  83c408               ADD ESP,0x8
100080a4  c3                   RET
; undefined 11 bytes at 100080a5

; ==== FUNCTION __ZeroTail entry=100080b0 sig=undefined4 __cdecl __ZeroTail(int param_1, int param_2)
100080b0  53                   PUSH EBX
100080b1  56                   PUSH ESI
100080b2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100080b6  57                   PUSH EDI
100080b7  8bc6                 MOV EAX,ESI
100080b9  bbffffffff           MOV EBX,0xffffffff
100080be  99                   CDQ
100080bf  83e21f               AND EDX,0x1f
100080c2  b11f                 MOV CL,0x1f
100080c4  03c2                 ADD EAX,EDX
100080c6  c1f805               SAR EAX,0x5
100080c9  8bf8                 MOV EDI,EAX
100080cb  8bc6                 MOV EAX,ESI
100080cd  99                   CDQ
100080ce  33c2                 XOR EAX,EDX
100080d0  2bc2                 SUB EAX,EDX
100080d2  83e01f               AND EAX,0x1f
100080d5  33c2                 XOR EAX,EDX
100080d7  2bc2                 SUB EAX,EDX
100080d9  2ac8                 SUB CL,AL
100080db  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100080df  d3e3                 SHL EBX,CL
100080e1  f7d3                 NOT EBX
100080e3  851cb8               TEST dword ptr [EAX + EDI*0x4],EBX
100080e6  7406                 JZ 0x100080ee
100080e8  33c0                 XOR EAX,EAX
100080ea  5f                   POP EDI
100080eb  5e                   POP ESI
100080ec  5b                   POP EBX
100080ed  c3                   RET
100080ee  47                   INC EDI
100080ef  83ff03               CMP EDI,0x3
100080f2  7d11                 JGE 0x10008105
100080f4  8d04b8               LEA EAX,[EAX + EDI*0x4]
100080f7  833800               CMP dword ptr [EAX],0x0
100080fa  7512                 JNZ 0x1000810e
100080fc  83c004               ADD EAX,0x4
100080ff  47                   INC EDI
10008100  83ff03               CMP EDI,0x3
10008103  7cf2                 JL 0x100080f7
10008105  b801000000           MOV EAX,0x1
1000810a  5f                   POP EDI
1000810b  5e                   POP ESI
1000810c  5b                   POP EBX
1000810d  c3                   RET
1000810e  33c0                 XOR EAX,EAX
10008110  5f                   POP EDI
10008111  5e                   POP ESI
10008112  5b                   POP EBX
10008113  c3                   RET
; undefined 12 bytes at 10008114

; ==== FUNCTION __IncMan entry=10008120 sig=undefined __cdecl __IncMan(int param_1, int param_2)
10008120  53                   PUSH EBX
10008121  56                   PUSH ESI
10008122  57                   PUSH EDI
10008123  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10008127  bb01000000           MOV EBX,0x1
1000812c  8bc7                 MOV EAX,EDI
1000812e  b11f                 MOV CL,0x1f
10008130  99                   CDQ
10008131  83e21f               AND EDX,0x1f
10008134  03c2                 ADD EAX,EDX
10008136  c1f805               SAR EAX,0x5
10008139  8bf0                 MOV ESI,EAX
1000813b  8bc7                 MOV EAX,EDI
1000813d  99                   CDQ
1000813e  33c2                 XOR EAX,EDX
10008140  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10008144  2bc2                 SUB EAX,EDX
10008146  83e01f               AND EAX,0x1f
10008149  33c2                 XOR EAX,EDX
1000814b  2bc2                 SUB EAX,EDX
1000814d  2ac8                 SUB CL,AL
1000814f  8d04b7               LEA EAX,[EDI + ESI*0x4]
10008152  d3e3                 SHL EBX,CL
10008154  50                   PUSH EAX
10008155  8b08                 MOV ECX,dword ptr [EAX]
10008157  53                   PUSH EBX
10008158  51                   PUSH ECX
10008159  e802140000           CALL 0x10009560
1000815e  83c40c               ADD ESP,0xc
10008161  4e                   DEC ESI
10008162  781b                 JS 0x1000817f
10008164  8d3cb7               LEA EDI,[EDI + ESI*0x4]
10008167  85c0                 TEST EAX,EAX
10008169  7414                 JZ 0x1000817f
1000816b  57                   PUSH EDI
1000816c  8b07                 MOV EAX,dword ptr [EDI]
1000816e  6a01                 PUSH 0x1
10008170  83ef04               SUB EDI,0x4
10008173  50                   PUSH EAX
10008174  e8e7130000           CALL 0x10009560
10008179  83c40c               ADD ESP,0xc
1000817c  4e                   DEC ESI
1000817d  79e8                 JNS 0x10008167
1000817f  5f                   POP EDI
10008180  5e                   POP ESI
10008181  5b                   POP EBX
10008182  c3                   RET
; undefined 13 bytes at 10008183

; ==== FUNCTION __RoundMan entry=10008190 sig=undefined4 __cdecl __RoundMan(int param_1, int param_2)
10008190  83ec08               SUB ESP,0x8
10008193  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
1000819b  53                   PUSH EBX
1000819c  56                   PUSH ESI
1000819d  57                   PUSH EDI
1000819e  55                   PUSH EBP
1000819f  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100081a3  8d7d00               LEA EDI,[EBP]
100081a6  4d                   DEC EBP
100081a7  8bc7                 MOV EAX,EDI
100081a9  99                   CDQ
100081aa  83e21f               AND EDX,0x1f
100081ad  bb1f000000           MOV EBX,0x1f
100081b2  03c2                 ADD EAX,EDX
100081b4  c1f805               SAR EAX,0x5
100081b7  8bf0                 MOV ESI,EAX
100081b9  8bc7                 MOV EAX,EDI
100081bb  99                   CDQ
100081bc  33c2                 XOR EAX,EDX
100081be  2bc2                 SUB EAX,EDX
100081c0  23c3                 AND EAX,EBX
100081c2  33c2                 XOR EAX,EDX
100081c4  2bc2                 SUB EAX,EDX
100081c6  2bd8                 SUB EBX,EAX
100081c8  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100081cc  8d0cb0               LEA ECX,[EAX + ESI*0x4]
100081cf  b801000000           MOV EAX,0x1
100081d4  894c2410             MOV dword ptr [ESP + 0x10],ECX
100081d8  8acb                 MOV CL,BL
100081da  d3e0                 SHL EAX,CL
100081dc  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100081e0  8501                 TEST dword ptr [ECX],EAX
100081e2  7425                 JZ 0x10008209
100081e4  47                   INC EDI
100081e5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100081e9  57                   PUSH EDI
100081ea  50                   PUSH EAX
100081eb  e8c0feffff           CALL 0x100080b0
100081f0  83c408               ADD ESP,0x8
100081f3  85c0                 TEST EAX,EAX
100081f5  7512                 JNZ 0x10008209
100081f7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100081fb  55                   PUSH EBP
100081fc  50                   PUSH EAX
100081fd  e81effffff           CALL 0x10008120
10008202  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10008206  83c408               ADD ESP,0x8
10008209  b8ffffffff           MOV EAX,0xffffffff
1000820e  8acb                 MOV CL,BL
10008210  d3e0                 SHL EAX,CL
10008212  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10008216  46                   INC ESI
10008217  2101                 AND dword ptr [ECX],EAX
10008219  83fe03               CMP ESI,0x3
1000821c  7d12                 JGE 0x10008230
1000821e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008222  b903000000           MOV ECX,0x3
10008227  2bce                 SUB ECX,ESI
10008229  8d3cb0               LEA EDI,[EAX + ESI*0x4]
1000822c  33c0                 XOR EAX,EAX
1000822e  f3ab                 STOSD.REP ES:EDI
10008230  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10008234  5d                   POP EBP
10008235  5f                   POP EDI
10008236  5e                   POP ESI
10008237  5b                   POP EBX
10008238  83c408               ADD ESP,0x8
1000823b  c3                   RET
; undefined 4 bytes at 1000823c

; ==== FUNCTION __CopyMan entry=10008240 sig=undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
10008240  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008244  56                   PUSH ESI
10008245  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008249  ba03000000           MOV EDX,0x3
1000824e  8b30                 MOV ESI,dword ptr [EAX]
10008250  83c004               ADD EAX,0x4
10008253  8931                 MOV dword ptr [ECX],ESI
10008255  83c104               ADD ECX,0x4
10008258  4a                   DEC EDX
10008259  75f3                 JNZ 0x1000824e
1000825b  5e                   POP ESI
1000825c  c3                   RET
; undefined 3 bytes at 1000825d

; ==== FUNCTION __FillZeroMan entry=10008260 sig=undefined __cdecl __FillZeroMan(undefined4 * param_1)
10008260  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008264  33c0                 XOR EAX,EAX
10008266  8901                 MOV dword ptr [ECX],EAX
10008268  894104               MOV dword ptr [ECX + 0x4],EAX
1000826b  894108               MOV dword ptr [ECX + 0x8],EAX
1000826e  c3                   RET
; undefined 1 bytes at 1000826f

; ==== FUNCTION __IsZeroMan entry=10008270 sig=undefined4 __cdecl __IsZeroMan(int * param_1)
10008270  33c0                 XOR EAX,EAX
10008272  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008276  833900               CMP dword ptr [ECX],0x0
10008279  750f                 JNZ 0x1000828a
1000827b  83c104               ADD ECX,0x4
1000827e  40                   INC EAX
1000827f  83f803               CMP EAX,0x3
10008282  7cf2                 JL 0x10008276
10008284  b801000000           MOV EAX,0x1
10008289  c3                   RET
1000828a  33c0                 XOR EAX,EAX
1000828c  c3                   RET
; undefined 3 bytes at 1000828d

; ==== FUNCTION __ShrMan entry=10008290 sig=undefined __cdecl __ShrMan(uint * param_1, int param_2)
10008290  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008294  83ec10               SUB ESP,0x10
10008297  8bc1                 MOV EAX,ECX
10008299  53                   PUSH EBX
1000829a  99                   CDQ
1000829b  56                   PUSH ESI
1000829c  83e21f               AND EDX,0x1f
1000829f  57                   PUSH EDI
100082a0  03c2                 ADD EAX,EDX
100082a2  55                   PUSH EBP
100082a3  c1f805               SAR EAX,0x5
100082a6  89442410             MOV dword ptr [ESP + 0x10],EAX
100082aa  8bc1                 MOV EAX,ECX
100082ac  99                   CDQ
100082ad  33c2                 XOR EAX,EDX
100082af  2bc2                 SUB EAX,EDX
100082b1  83e01f               AND EAX,0x1f
100082b4  33c2                 XOR EAX,EDX
100082b6  2bc2                 SUB EAX,EDX
100082b8  baffffffff           MOV EDX,0xffffffff
100082bd  8ac8                 MOV CL,AL
100082bf  8b742424             MOV ESI,dword ptr [ESP + 0x24]
100082c3  d3e2                 SHL EDX,CL
100082c5  8bde                 MOV EBX,ESI
100082c7  b120                 MOV CL,0x20
100082c9  2ac8                 SUB CL,AL
100082cb  bd03000000           MOV EBP,0x3
100082d0  f7d2                 NOT EDX
100082d2  89542414             MOV dword ptr [ESP + 0x14],EDX
100082d6  884c241c             MOV byte ptr [ESP + 0x1c],CL
100082da  33d2                 XOR EDX,EDX
100082dc  8b3b                 MOV EDI,dword ptr [EBX]
100082de  83c304               ADD EBX,0x4
100082e1  8bcf                 MOV ECX,EDI
100082e3  234c2414             AND ECX,dword ptr [ESP + 0x14]
100082e7  894c2418             MOV dword ptr [ESP + 0x18],ECX
100082eb  8ac8                 MOV CL,AL
100082ed  d3ef                 SHR EDI,CL
100082ef  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
100082f3  897bfc               MOV dword ptr [EBX + -0x4],EDI
100082f6  0bfa                 OR EDI,EDX
100082f8  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100082fc  d3e2                 SHL EDX,CL
100082fe  4d                   DEC EBP
100082ff  897bfc               MOV dword ptr [EBX + -0x4],EDI
10008302  75d8                 JNZ 0x100082dc
10008304  b902000000           MOV ECX,0x2
10008309  8bd6                 MOV EDX,ESI
1000830b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000830f  83c608               ADD ESI,0x8
10008312  c1e002               SHL EAX,0x2
10008315  2bd0                 SUB EDX,EAX
10008317  83c208               ADD EDX,0x8
1000831a  394c2410             CMP dword ptr [ESP + 0x10],ECX
1000831e  7f06                 JG 0x10008326
10008320  8b02                 MOV EAX,dword ptr [EDX]
10008322  8906                 MOV dword ptr [ESI],EAX
10008324  eb06                 JMP 0x1000832c
10008326  c70600000000         MOV dword ptr [ESI],0x0
1000832c  83ea04               SUB EDX,0x4
1000832f  83ee04               SUB ESI,0x4
10008332  49                   DEC ECX
10008333  79e5                 JNS 0x1000831a
10008335  5d                   POP EBP
10008336  5f                   POP EDI
10008337  5e                   POP ESI
10008338  5b                   POP EBX
10008339  83c410               ADD ESP,0x10
1000833c  c3                   RET
; undefined 3 bytes at 1000833d

; ==== FUNCTION __ld12cvt entry=10008340 sig=undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
10008340  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10008344  83ec18               SUB ESP,0x18
10008347  668b410a             MOV AX,word ptr [ECX + 0xa]
1000834b  53                   PUSH EBX
1000834c  56                   PUSH ESI
1000834d  33db                 XOR EBX,EBX
1000834f  668bd8               MOV BX,AX
10008352  57                   PUSH EDI
10008353  55                   PUSH EBP
10008354  81e3ff7f0000         AND EBX,0x7fff
1000835a  81ebff3f0000         SUB EBX,0x3fff
10008360  33f6                 XOR ESI,ESI
10008362  668bf0               MOV SI,AX
10008365  8b5102               MOV EDX,dword ptr [ECX + 0x2]
10008368  81e600800000         AND ESI,0x8000
1000836e  8b4106               MOV EAX,dword ptr [ECX + 0x6]
10008371  89442410             MOV dword ptr [ESP + 0x10],EAX
10008375  89542414             MOV dword ptr [ESP + 0x14],EDX
10008379  33c0                 XOR EAX,EAX
1000837b  668b01               MOV AX,word ptr [ECX]
1000837e  c1e010               SHL EAX,0x10
10008381  81fb01c0ffff         CMP EBX,0xffffc001
10008387  89442418             MOV dword ptr [ESP + 0x18],EAX
1000838b  7539                 JNZ 0x100083c6
1000838d  33db                 XOR EBX,EBX
1000838f  8d442410             LEA EAX,[ESP + 0x10]
10008393  50                   PUSH EAX
10008394  e8d7feffff           CALL 0x10008270
10008399  83c404               ADD ESP,0x4
1000839c  85c0                 TEST EAX,EAX
1000839e  740b                 JZ 0x100083ab
100083a0  33c0                 XOR EAX,EAX
100083a2  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
100083a6  e912010000           JMP 0x100084bd
100083ab  8d442410             LEA EAX,[ESP + 0x10]
100083af  50                   PUSH EAX
100083b0  e8abfeffff           CALL 0x10008260
100083b5  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
100083b9  83c404               ADD ESP,0x4
100083bc  b802000000           MOV EAX,0x2
100083c1  e9f7000000           JMP 0x100084bd
100083c6  8d442410             LEA EAX,[ESP + 0x10]
100083ca  8d4c241c             LEA ECX,[ESP + 0x1c]
100083ce  50                   PUSH EAX
100083cf  51                   PUSH ECX
100083d0  e86bfeffff           CALL 0x10008240
100083d5  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
100083d9  8d442418             LEA EAX,[ESP + 0x18]
100083dd  83c408               ADD ESP,0x8
100083e0  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
100083e3  51                   PUSH ECX
100083e4  50                   PUSH EAX
100083e5  e8a6fdffff           CALL 0x10008190
100083ea  83c408               ADD ESP,0x8
100083ed  85c0                 TEST EAX,EAX
100083ef  7401                 JZ 0x100083f2
100083f1  43                   INC EBX
100083f2  8b6f04               MOV EBP,dword ptr [EDI + 0x4]
100083f5  8bc5                 MOV EAX,EBP
100083f7  2b4708               SUB EAX,dword ptr [EDI + 0x8]
100083fa  3bc3                 CMP EAX,EBX
100083fc  7e19                 JLE 0x10008417
100083fe  8d442410             LEA EAX,[ESP + 0x10]
10008402  33db                 XOR EBX,EBX
10008404  50                   PUSH EAX
10008405  e856feffff           CALL 0x10008260
1000840a  83c404               ADD ESP,0x4
1000840d  b802000000           MOV EAX,0x2
10008412  e9a6000000           JMP 0x100084bd
10008417  3bdd                 CMP EBX,EBP
10008419  7f4e                 JG 0x10008469
1000841b  2beb                 SUB EBP,EBX
1000841d  8d44241c             LEA EAX,[ESP + 0x1c]
10008421  8d4c2410             LEA ECX,[ESP + 0x10]
10008425  50                   PUSH EAX
10008426  51                   PUSH ECX
10008427  e814feffff           CALL 0x10008240
1000842c  8d4c2418             LEA ECX,[ESP + 0x18]
10008430  83c408               ADD ESP,0x8
10008433  55                   PUSH EBP
10008434  51                   PUSH ECX
10008435  e856feffff           CALL 0x10008290
1000843a  8d542418             LEA EDX,[ESP + 0x18]
1000843e  83c408               ADD ESP,0x8
10008441  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
10008444  51                   PUSH ECX
10008445  52                   PUSH EDX
10008446  e845fdffff           CALL 0x10008190
1000844b  8d4c2418             LEA ECX,[ESP + 0x18]
1000844f  83c408               ADD ESP,0x8
10008452  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10008455  33db                 XOR EBX,EBX
10008457  40                   INC EAX
10008458  50                   PUSH EAX
10008459  51                   PUSH ECX
1000845a  e831feffff           CALL 0x10008290
1000845f  83c408               ADD ESP,0x8
10008462  b802000000           MOV EAX,0x2
10008467  eb54                 JMP 0x100084bd
10008469  391f                 CMP dword ptr [EDI],EBX
1000846b  7f32                 JG 0x1000849f
1000846d  8d442410             LEA EAX,[ESP + 0x10]
10008471  50                   PUSH EAX
10008472  e8e9fdffff           CALL 0x10008260
10008477  8d4c2414             LEA ECX,[ESP + 0x14]
1000847b  8b470c               MOV EAX,dword ptr [EDI + 0xc]
1000847e  814c241400000080     OR dword ptr [ESP + 0x14],0x80000000
10008486  83c404               ADD ESP,0x4
10008489  50                   PUSH EAX
1000848a  51                   PUSH ECX
1000848b  e800feffff           CALL 0x10008290
10008490  83c408               ADD ESP,0x8
10008493  8b5f14               MOV EBX,dword ptr [EDI + 0x14]
10008496  031f                 ADD EBX,dword ptr [EDI]
10008498  b801000000           MOV EAX,0x1
1000849d  eb1e                 JMP 0x100084bd
1000849f  035f14               ADD EBX,dword ptr [EDI + 0x14]
100084a2  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
100084a5  8d442410             LEA EAX,[ESP + 0x10]
100084a9  51                   PUSH ECX
100084aa  81642414ffffff7f     AND dword ptr [ESP + 0x14],0x7fffffff
100084b2  50                   PUSH EAX
100084b3  e8d8fdffff           CALL 0x10008290
100084b8  83c408               ADD ESP,0x8
100084bb  33c0                 XOR EAX,EAX
100084bd  b11f                 MOV CL,0x1f
100084bf  2a4f0c               SUB CL,byte ptr [EDI + 0xc]
100084c2  d3e3                 SHL EBX,CL
100084c4  b900000000           MOV ECX,0x0
100084c9  83fe01               CMP ESI,0x1
100084cc  83d1ff               ADC ECX,-0x1
100084cf  81e100000080         AND ECX,0x80000000
100084d5  0bd9                 OR EBX,ECX
100084d7  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
100084da  0b5c2410             OR EBX,dword ptr [ESP + 0x10]
100084de  83f940               CMP ECX,0x40
100084e1  7515                 JNZ 0x100084f8
100084e3  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100084e7  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100084eb  5d                   POP EBP
100084ec  5f                   POP EDI
100084ed  5e                   POP ESI
100084ee  895a04               MOV dword ptr [EDX + 0x4],EBX
100084f1  5b                   POP EBX
100084f2  890a                 MOV dword ptr [EDX],ECX
100084f4  83c418               ADD ESP,0x18
100084f7  c3                   RET
100084f8  83f920               CMP ECX,0x20
100084fb  7506                 JNZ 0x10008503
100084fd  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10008501  891a                 MOV dword ptr [EDX],EBX
10008503  5d                   POP EBP
10008504  5f                   POP EDI
10008505  5e                   POP ESI
10008506  5b                   POP EBX
10008507  83c418               ADD ESP,0x18
1000850a  c3                   RET
; undefined 5 bytes at 1000850b

; ==== FUNCTION FID_conflict:__ld12tod entry=10008510 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
10008510  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008514  68b0090110           PUSH 0x100109b0
10008519  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000851d  50                   PUSH EAX
1000851e  51                   PUSH ECX
1000851f  e81cfeffff           CALL 0x10008340
10008524  83c40c               ADD ESP,0xc
10008527  c3                   RET
; undefined 8 bytes at 10008528

; ==== FUNCTION FID_conflict:__ld12tod entry=10008530 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
10008530  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008534  68c8090110           PUSH 0x100109c8
10008539  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000853d  50                   PUSH EAX
1000853e  51                   PUSH ECX
1000853f  e8fcfdffff           CALL 0x10008340
10008544  83c40c               ADD ESP,0xc
10008547  c3                   RET
; undefined 8 bytes at 10008548

; ==== FUNCTION FID_conflict:__atodbl entry=10008550 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
10008550  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008554  83ec10               SUB ESP,0x10
10008557  8d4c2400             LEA ECX,[ESP]
1000855b  6a00                 PUSH 0x0
1000855d  8d542408             LEA EDX,[ESP + 0x8]
10008561  6a00                 PUSH 0x0
10008563  6a00                 PUSH 0x0
10008565  6a00                 PUSH 0x0
10008567  50                   PUSH EAX
10008568  51                   PUSH ECX
10008569  52                   PUSH EDX
1000856a  e801120000           CALL 0x10009770
1000856f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10008573  8d542420             LEA EDX,[ESP + 0x20]
10008577  83c41c               ADD ESP,0x1c
1000857a  51                   PUSH ECX
1000857b  52                   PUSH EDX
1000857c  e88fffffff           CALL 0x10008510
10008581  83c418               ADD ESP,0x18
10008584  c3                   RET
; undefined 11 bytes at 10008585

; ==== FUNCTION FID_conflict:__atodbl entry=10008590 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
10008590  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008594  83ec10               SUB ESP,0x10
10008597  8d4c2400             LEA ECX,[ESP]
1000859b  6a00                 PUSH 0x0
1000859d  8d542408             LEA EDX,[ESP + 0x8]
100085a1  6a00                 PUSH 0x0
100085a3  6a00                 PUSH 0x0
100085a5  6a00                 PUSH 0x0
100085a7  50                   PUSH EAX
100085a8  51                   PUSH ECX
100085a9  52                   PUSH EDX
100085aa  e8c1110000           CALL 0x10009770
100085af  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100085b3  8d542420             LEA EDX,[ESP + 0x20]
100085b7  83c41c               ADD ESP,0x1c
100085ba  51                   PUSH ECX
100085bb  52                   PUSH EDX
100085bc  e86fffffff           CALL 0x10008530
100085c1  83c418               ADD ESP,0x18
100085c4  c3                   RET
; undefined 11 bytes at 100085c5

; ==== FUNCTION __fptostr entry=100085d0 sig=errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
100085d0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100085d4  53                   PUSH EBX
100085d5  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100085d9  56                   PUSH ESI
100085da  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100085de  57                   PUSH EDI
100085df  55                   PUSH EBP
100085e0  8d7a01               LEA EDI,[EDX + 0x1]
100085e3  8b690c               MOV EBP,dword ptr [ECX + 0xc]
100085e6  8bf7                 MOV ESI,EDI
100085e8  c60230               MOV byte ptr [EDX],0x30
100085eb  85c0                 TEST EAX,EAX
100085ed  7e13                 JLE 0x10008602
100085ef  8a5d00               MOV BL,byte ptr [EBP]
100085f2  84db                 TEST BL,BL
100085f4  7405                 JZ 0x100085fb
100085f6  45                   INC EBP
100085f7  881e                 MOV byte ptr [ESI],BL
100085f9  eb03                 JMP 0x100085fe
100085fb  c60630               MOV byte ptr [ESI],0x30
100085fe  46                   INC ESI
100085ff  48                   DEC EAX
10008600  75ed                 JNZ 0x100085ef
10008602  c60600               MOV byte ptr [ESI],0x0
10008605  85c0                 TEST EAX,EAX
10008607  7c17                 JL 0x10008620
10008609  807d0035             CMP byte ptr [EBP],0x35
1000860d  7c11                 JL 0x10008620
1000860f  4e                   DEC ESI
10008610  803e39               CMP byte ptr [ESI],0x39
10008613  7509                 JNZ 0x1000861e
10008615  c60630               MOV byte ptr [ESI],0x30
10008618  4e                   DEC ESI
10008619  803e39               CMP byte ptr [ESI],0x39
1000861c  74f7                 JZ 0x10008615
1000861e  fe06                 INC byte ptr [ESI]
10008620  803a31               CMP byte ptr [EDX],0x31
10008623  7508                 JNZ 0x1000862d
10008625  5d                   POP EBP
10008626  ff4104               INC dword ptr [ECX + 0x4]
10008629  5f                   POP EDI
1000862a  5e                   POP ESI
1000862b  5b                   POP EBX
1000862c  c3                   RET
1000862d  b9ffffffff           MOV ECX,0xffffffff
10008632  2bc0                 SUB EAX,EAX
10008634  f2ae                 SCASB.REPNE ES:EDI
10008636  f7d1                 NOT ECX
10008638  2bf9                 SUB EDI,ECX
1000863a  8bc1                 MOV EAX,ECX
1000863c  c1e902               SHR ECX,0x2
1000863f  8bf7                 MOV ESI,EDI
10008641  8bfa                 MOV EDI,EDX
10008643  f3a5                 MOVSD.REP ES:EDI,ESI
10008645  8bc8                 MOV ECX,EAX
10008647  5d                   POP EBP
10008648  83e103               AND ECX,0x3
1000864b  f3a4                 MOVSB.REP ES:EDI,ESI
1000864d  5f                   POP EDI
1000864e  5e                   POP ESI
1000864f  5b                   POP EBX
10008650  c3                   RET
; undefined 15 bytes at 10008651

; ==== FUNCTION $I10_OUTPUT entry=10008660 sig=undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
10008660  83ec28               SUB ESP,0x28
10008663  b8cc000000           MOV EAX,0xcc
10008668  88442410             MOV byte ptr [ESP + 0x10],AL
1000866c  53                   PUSH EBX
1000866d  88442415             MOV byte ptr [ESP + 0x15],AL
10008671  56                   PUSH ESI
10008672  8844241a             MOV byte ptr [ESP + 0x1a],AL
10008676  57                   PUSH EDI
10008677  8844241f             MOV byte ptr [ESP + 0x1f],AL
1000867b  55                   PUSH EBP
1000867c  88442424             MOV byte ptr [ESP + 0x24],AL
10008680  88442425             MOV byte ptr [ESP + 0x25],AL
10008684  88442426             MOV byte ptr [ESP + 0x26],AL
10008688  88442427             MOV byte ptr [ESP + 0x27],AL
1000868c  88442428             MOV byte ptr [ESP + 0x28],AL
10008690  88442429             MOV byte ptr [ESP + 0x29],AL
10008694  c644242afb           MOV byte ptr [ESP + 0x2a],0xfb
10008699  c644242b3f           MOV byte ptr [ESP + 0x2b],0x3f
1000869e  668b442444           MOV AX,word ptr [ESP + 0x44]
100086a3  8b7c2450             MOV EDI,dword ptr [ESP + 0x50]
100086a7  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
100086af  66250080             AND AX,0x8000
100086b3  668b4c2444           MOV CX,word ptr [ESP + 0x44]
100086b8  6681e1ff7f           AND CX,0x7fff
100086bd  6685c0               TEST AX,AX
100086c0  7406                 JZ 0x100086c8
100086c2  c647022d             MOV byte ptr [EDI + 0x2],0x2d
100086c6  eb04                 JMP 0x100086cc
100086c8  c6470220             MOV byte ptr [EDI + 0x2],0x20
100086cc  6685c9               TEST CX,CX
100086cf  7530                 JNZ 0x10008701
100086d1  837c244000           CMP dword ptr [ESP + 0x40],0x0
100086d6  7529                 JNZ 0x10008701
100086d8  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
100086dd  7522                 JNZ 0x10008701
100086df  c6470220             MOV byte ptr [EDI + 0x2],0x20
100086e3  66c7070000           MOV word ptr [EDI],0x0
100086e8  b801000000           MOV EAX,0x1
100086ed  c6470301             MOV byte ptr [EDI + 0x3],0x1
100086f1  c6470430             MOV byte ptr [EDI + 0x4],0x30
100086f5  c6470500             MOV byte ptr [EDI + 0x5],0x0
100086f9  5d                   POP EBP
100086fa  5f                   POP EDI
100086fb  5e                   POP ESI
100086fc  5b                   POP EBX
100086fd  83c428               ADD ESP,0x28
10008700  c3                   RET
10008701  6681f9ff7f           CMP CX,0x7fff
10008706  0f85f2000000         JNZ 0x100087fe
1000870c  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
10008714  66c7070100           MOV word ptr [EDI],0x1
10008719  7507                 JNZ 0x10008722
1000871b  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008720  7435                 JZ 0x10008757
10008722  f644244340           TEST byte ptr [ESP + 0x43],0x40
10008727  752e                 JNZ 0x10008757
10008729  a160d80010           MOV EAX,[0x1000d860]
1000872e  b960d80010           MOV ECX,0x1000d860
10008733  8d5704               LEA EDX,[EDI + 0x4]
10008736  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000873e  8902                 MOV dword ptr [EDX],EAX
10008740  668b5904             MOV BX,word ptr [ECX + 0x4]
10008744  66895a04             MOV word ptr [EDX + 0x4],BX
10008748  8a4906               MOV CL,byte ptr [ECX + 0x6]
1000874b  884a06               MOV byte ptr [EDX + 0x6],CL
1000874e  c6470306             MOV byte ptr [EDI + 0x3],0x6
10008752  e964020000           JMP 0x100089bb
10008757  6685c0               TEST AX,AX
1000875a  743a                 JZ 0x10008796
1000875c  817c2440000000c0     CMP dword ptr [ESP + 0x40],0xc0000000
10008764  7530                 JNZ 0x10008796
10008766  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000876b  7529                 JNZ 0x10008796
1000876d  8b0d58d80010         MOV ECX,dword ptr [0x1000d858]
10008773  b858d80010           MOV EAX,0x1000d858
10008778  8d5704               LEA EDX,[EDI + 0x4]
1000877b  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
10008783  890a                 MOV dword ptr [EDX],ECX
10008785  668b4004             MOV AX,word ptr [EAX + 0x4]
10008789  66894204             MOV word ptr [EDX + 0x4],AX
1000878d  c6470305             MOV byte ptr [EDI + 0x3],0x5
10008791  e925020000           JMP 0x100089bb
10008796  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
1000879e  7530                 JNZ 0x100087d0
100087a0  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
100087a5  7529                 JNZ 0x100087d0
100087a7  8b0d50d80010         MOV ECX,dword ptr [0x1000d850]
100087ad  b850d80010           MOV EAX,0x1000d850
100087b2  8d5704               LEA EDX,[EDI + 0x4]
100087b5  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
100087bd  890a                 MOV dword ptr [EDX],ECX
100087bf  668b4004             MOV AX,word ptr [EAX + 0x4]
100087c3  66894204             MOV word ptr [EDX + 0x4],AX
100087c7  c6470305             MOV byte ptr [EDI + 0x3],0x5
100087cb  e9eb010000           JMP 0x100089bb
100087d0  a148d80010           MOV EAX,[0x1000d848]
100087d5  ba48d80010           MOV EDX,0x1000d848
100087da  8d4f04               LEA ECX,[EDI + 0x4]
100087dd  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
100087e5  8901                 MOV dword ptr [ECX],EAX
100087e7  668b5a04             MOV BX,word ptr [EDX + 0x4]
100087eb  66895904             MOV word ptr [ECX + 0x4],BX
100087ef  8a5206               MOV DL,byte ptr [EDX + 0x6]
100087f2  885106               MOV byte ptr [ECX + 0x6],DL
100087f5  c6470306             MOV byte ptr [EDI + 0x3],0x6
100087f9  e9bd010000           JMP 0x100089bb
100087fe  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10008802  c1e818               SHR EAX,0x18
10008805  0fb7f0               MOVZX ESI,AX
10008808  668bc1               MOV AX,CX
1000880b  66c1e808             SHR AX,0x8
1000880f  0fb7d0               MOVZX EDX,AX
10008812  8d3472               LEA ESI,[EDX + ESI*0x2]
10008815  8bc6                 MOV EAX,ESI
10008817  8d14f6               LEA EDX,[ESI + ESI*0x8]
1000881a  8d3450               LEA ESI,[EAX + EDX*0x2]
1000881d  0fb7d1               MOVZX EDX,CX
10008820  8d34b0               LEA ESI,[EAX + ESI*0x4]
10008823  8bc2                 MOV EAX,EDX
10008825  c1e204               SHL EDX,0x4
10008828  03d0                 ADD EDX,EAX
1000882a  66894c241a           MOV word ptr [ESP + 0x1a],CX
1000882f  8d04d0               LEA EAX,[EAX + EDX*0x8]
10008832  8d14c0               LEA EDX,[EAX + EAX*0x8]
10008835  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10008839  c1e204               SHL EDX,0x4
1000883c  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
10008840  03f2                 ADD ESI,EDX
10008842  6a01                 PUSH 0x1
10008844  81eef4124313         SUB ESI,0x134312f4
1000884a  8944241a             MOV dword ptr [ESP + 0x1a],EAX
1000884e  c1fe10               SAR ESI,0x10
10008851  894c2416             MOV dword ptr [ESP + 0x16],ECX
10008855  0fbfc6               MOVSX EAX,SI
10008858  66c74424140000       MOV word ptr [ESP + 0x14],0x0
1000885f  f7d8                 NEG EAX
10008861  8d4c2414             LEA ECX,[ESP + 0x14]
10008865  50                   PUSH EAX
10008866  51                   PUSH ECX
10008867  e804190000           CALL 0x1000a170
1000886c  83c40c               ADD ESP,0xc
1000886f  66817c241aff3f       CMP word ptr [ESP + 0x1a],0x3fff
10008876  7214                 JC 0x1000888c
10008878  6646                 INC SI
1000887a  8d442420             LEA EAX,[ESP + 0x20]
1000887e  8d4c2410             LEA ECX,[ESP + 0x10]
10008882  50                   PUSH EAX
10008883  51                   PUSH ECX
10008884  e837160000           CALL 0x10009ec0
10008889  83c408               ADD ESP,0x8
1000888c  f644244c01           TEST byte ptr [ESP + 0x4c],0x1
10008891  668937               MOV word ptr [EDI],SI
10008894  742f                 JZ 0x100088c5
10008896  0fbfc6               MOVSX EAX,SI
10008899  8b742448             MOV ESI,dword ptr [ESP + 0x48]
1000889d  03f0                 ADD ESI,EAX
1000889f  85f6                 TEST ESI,ESI
100088a1  7f26                 JG 0x100088c9
100088a3  c6470220             MOV byte ptr [EDI + 0x2],0x20
100088a7  66c7070000           MOV word ptr [EDI],0x0
100088ac  b801000000           MOV EAX,0x1
100088b1  c6470301             MOV byte ptr [EDI + 0x3],0x1
100088b5  c6470430             MOV byte ptr [EDI + 0x4],0x30
100088b9  c6470500             MOV byte ptr [EDI + 0x5],0x0
100088bd  5d                   POP EBP
100088be  5f                   POP EDI
100088bf  5e                   POP ESI
100088c0  5b                   POP EBX
100088c1  83c428               ADD ESP,0x28
100088c4  c3                   RET
100088c5  8b742448             MOV ESI,dword ptr [ESP + 0x48]
100088c9  83fe15               CMP ESI,0x15
100088cc  7e05                 JLE 0x100088d3
100088ce  be15000000           MOV ESI,0x15
100088d3  33db                 XOR EBX,EBX
100088d5  bd08000000           MOV EBP,0x8
100088da  668b5c241a           MOV BX,word ptr [ESP + 0x1a]
100088df  66c744241a0000       MOV word ptr [ESP + 0x1a],0x0
100088e6  81ebfe3f0000         SUB EBX,0x3ffe
100088ec  8d442410             LEA EAX,[ESP + 0x10]
100088f0  50                   PUSH EAX
100088f1  e80a0d0000           CALL 0x10009600
100088f6  83c404               ADD ESP,0x4
100088f9  4d                   DEC EBP
100088fa  75f0                 JNZ 0x100088ec
100088fc  85db                 TEST EBX,EBX
100088fe  7d1a                 JGE 0x1000891a
10008900  f7db                 NEG EBX
10008902  81e3ff000000         AND EBX,0xff
10008908  7e10                 JLE 0x1000891a
1000890a  8d442410             LEA EAX,[ESP + 0x10]
1000890e  50                   PUSH EAX
1000890f  e82c0d0000           CALL 0x10009640
10008914  83c404               ADD ESP,0x4
10008917  4b                   DEC EBX
10008918  75f0                 JNZ 0x1000890a
1000891a  8d6f04               LEA EBP,[EDI + 0x4]
1000891d  46                   INC ESI
1000891e  8bdd                 MOV EBX,EBP
10008920  85f6                 TEST ESI,ESI
10008922  7e63                 JLE 0x10008987
10008924  8d542410             LEA EDX,[ESP + 0x10]
10008928  8d4c242c             LEA ECX,[ESP + 0x2c]
1000892c  43                   INC EBX
1000892d  8b02                 MOV EAX,dword ptr [EDX]
1000892f  8901                 MOV dword ptr [ECX],EAX
10008931  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10008934  8b5208               MOV EDX,dword ptr [EDX + 0x8]
10008937  894104               MOV dword ptr [ECX + 0x4],EAX
1000893a  895108               MOV dword ptr [ECX + 0x8],EDX
1000893d  8d4c2410             LEA ECX,[ESP + 0x10]
10008941  51                   PUSH ECX
10008942  e8b90c0000           CALL 0x10009600
10008947  8d4c2414             LEA ECX,[ESP + 0x14]
1000894b  83c404               ADD ESP,0x4
1000894e  51                   PUSH ECX
1000894f  e8ac0c0000           CALL 0x10009600
10008954  8d4c2430             LEA ECX,[ESP + 0x30]
10008958  8d542414             LEA EDX,[ESP + 0x14]
1000895c  83c404               ADD ESP,0x4
1000895f  51                   PUSH ECX
10008960  52                   PUSH EDX
10008961  e82a0c0000           CALL 0x10009590
10008966  8d4c2418             LEA ECX,[ESP + 0x18]
1000896a  83c408               ADD ESP,0x8
1000896d  51                   PUSH ECX
1000896e  e88d0c0000           CALL 0x10009600
10008973  8a44241f             MOV AL,byte ptr [ESP + 0x1f]
10008977  83c404               ADD ESP,0x4
1000897a  0430                 ADD AL,0x30
1000897c  4e                   DEC ESI
1000897d  8843ff               MOV byte ptr [EBX + -0x1],AL
10008980  c644241b00           MOV byte ptr [ESP + 0x1b],0x0
10008985  759d                 JNZ 0x10008924
10008987  8a43ff               MOV AL,byte ptr [EBX + -0x1]
1000898a  4b                   DEC EBX
1000898b  4b                   DEC EBX
1000898c  3c35                 CMP AL,0x35
1000898e  7c37                 JL 0x100089c7
10008990  3bdd                 CMP EBX,EBP
10008992  7211                 JC 0x100089a5
10008994  803b39               CMP byte ptr [EBX],0x39
10008997  7508                 JNZ 0x100089a1
10008999  c60330               MOV byte ptr [EBX],0x30
1000899c  4b                   DEC EBX
1000899d  3bdd                 CMP EBX,EBP
1000899f  73f3                 JNC 0x10008994
100089a1  3bdd                 CMP EBX,EBP
100089a3  7304                 JNC 0x100089a9
100089a5  66ff07               INC word ptr [EDI]
100089a8  43                   INC EBX
100089a9  fe03                 INC byte ptr [EBX]
100089ab  2bdf                 SUB EBX,EDI
100089ad  80eb03               SUB BL,0x3
100089b0  0fbec3               MOVSX EAX,BL
100089b3  885f03               MOV byte ptr [EDI + 0x3],BL
100089b6  c644380400           MOV byte ptr [EAX + EDI*0x1 + 0x4],0x0
100089bb  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100089bf  5d                   POP EBP
100089c0  5f                   POP EDI
100089c1  5e                   POP ESI
100089c2  5b                   POP EBX
100089c3  83c428               ADD ESP,0x28
100089c6  c3                   RET
100089c7  3bdd                 CMP EBX,EBP
100089c9  720e                 JC 0x100089d9
100089cb  803b30               CMP byte ptr [EBX],0x30
100089ce  7505                 JNZ 0x100089d5
100089d0  4b                   DEC EBX
100089d1  3bdd                 CMP EBX,EBP
100089d3  73f6                 JNC 0x100089cb
100089d5  3bdd                 CMP EBX,EBP
100089d7  73d2                 JNC 0x100089ab
100089d9  66c7070000           MOV word ptr [EDI],0x0
100089de  c6450030             MOV byte ptr [EBP],0x30
100089e2  b801000000           MOV EAX,0x1
100089e7  5d                   POP EBP
100089e8  c6470220             MOV byte ptr [EDI + 0x2],0x20
100089ec  c6470301             MOV byte ptr [EDI + 0x3],0x1
100089f0  c6470500             MOV byte ptr [EDI + 0x5],0x0
100089f4  5f                   POP EDI
100089f5  5e                   POP ESI
100089f6  5b                   POP EBX
100089f7  83c428               ADD ESP,0x28
100089fa  c3                   RET
; undefined 5 bytes at 100089fb

; ==== FUNCTION ___crtMessageBoxA entry=10008a00 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10008a00  53                   PUSH EBX
10008a01  56                   PUSH ESI
10008a02  57                   PUSH EDI
10008a03  33f6                 XOR ESI,ESI
10008a05  3935fc090110         CMP dword ptr [0x100109fc],ESI
10008a0b  7542                 JNZ 0x10008a4f
10008a0d  6898d80010           PUSH 0x1000d898
10008a12  ff1588310110         CALL dword ptr [0x10013188]
10008a18  8bd8                 MOV EBX,EAX
10008a1a  85db                 TEST EBX,EBX
10008a1c  746e                 JZ 0x10008a8c
10008a1e  688cd80010           PUSH 0x1000d88c
10008a23  8b3d00320110         MOV EDI,dword ptr [0x10013200]
10008a29  53                   PUSH EBX
10008a2a  ffd7                 CALL EDI
10008a2c  a3fc090110           MOV [0x100109fc],EAX
10008a31  85c0                 TEST EAX,EAX
10008a33  7457                 JZ 0x10008a8c
10008a35  687cd80010           PUSH 0x1000d87c
10008a3a  53                   PUSH EBX
10008a3b  ffd7                 CALL EDI
10008a3d  6868d80010           PUSH 0x1000d868
10008a42  a3000a0110           MOV [0x10010a00],EAX
10008a47  53                   PUSH EBX
10008a48  ffd7                 CALL EDI
10008a4a  a3040a0110           MOV [0x10010a04],EAX
10008a4f  a1000a0110           MOV EAX,[0x10010a00]
10008a54  85c0                 TEST EAX,EAX
10008a56  7404                 JZ 0x10008a5c
10008a58  ffd0                 CALL EAX
10008a5a  8bf0                 MOV ESI,EAX
10008a5c  85f6                 TEST ESI,ESI
10008a5e  7412                 JZ 0x10008a72
10008a60  833d040a011000       CMP dword ptr [0x10010a04],0x0
10008a67  7409                 JZ 0x10008a72
10008a69  56                   PUSH ESI
10008a6a  ff15040a0110         CALL dword ptr [0x10010a04]
10008a70  8bf0                 MOV ESI,EAX
10008a72  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10008a76  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10008a7a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10008a7e  50                   PUSH EAX
10008a7f  51                   PUSH ECX
10008a80  52                   PUSH EDX
10008a81  56                   PUSH ESI
10008a82  ff15fc090110         CALL dword ptr [0x100109fc]
10008a88  5f                   POP EDI
10008a89  5e                   POP ESI
10008a8a  5b                   POP EBX
10008a8b  c3                   RET
10008a8c  33c0                 XOR EAX,EAX
10008a8e  5f                   POP EDI
10008a8f  5e                   POP ESI
10008a90  5b                   POP EBX
10008a91  c3                   RET
; undefined 14 bytes at 10008a92

; ==== FUNCTION __fcloseall entry=10008aa0 sig=int __cdecl __fcloseall(void)
10008aa0  53                   PUSH EBX
10008aa1  56                   PUSH ESI
10008aa2  57                   PUSH EDI
10008aa3  33db                 XOR EBX,EBX
10008aa5  55                   PUSH EBP
10008aa6  6a02                 PUSH 0x2
10008aa8  bd03000000           MOV EBP,0x3
10008aad  e87ebeffff           CALL 0x10004930
10008ab2  83c404               ADD ESP,0x4
10008ab5  392d902c0110         CMP dword ptr [0x10012c90],EBP
10008abb  7e6a                 JLE 0x10008b27
10008abd  bf0c000000           MOV EDI,0xc
10008ac2  8b35c4310110         MOV ESI,dword ptr [0x100131c4]
10008ac8  a18c1c0110           MOV EAX,[0x10011c8c]
10008acd  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
10008ad0  85c0                 TEST EAX,EAX
10008ad2  7447                 JZ 0x10008b1b
10008ad4  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10008ad8  740f                 JZ 0x10008ae9
10008ada  50                   PUSH EAX
10008adb  e810170000           CALL 0x1000a1f0
10008ae0  83c404               ADD ESP,0x4
10008ae3  83f8ff               CMP EAX,-0x1
10008ae6  7401                 JZ 0x10008ae9
10008ae8  43                   INC EBX
10008ae9  83ff50               CMP EDI,0x50
10008aec  7c2d                 JL 0x10008b1b
10008aee  a18c1c0110           MOV EAX,[0x10011c8c]
10008af3  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
10008af6  83c020               ADD EAX,0x20
10008af9  50                   PUSH EAX
10008afa  ffd6                 CALL ESI
10008afc  8b0d8c1c0110         MOV ECX,dword ptr [0x10011c8c]
10008b02  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
10008b05  52                   PUSH EDX
10008b06  e825ccffff           CALL 0x10005730
10008b0b  83c404               ADD ESP,0x4
10008b0e  8b0d8c1c0110         MOV ECX,dword ptr [0x10011c8c]
10008b14  c7043900000000       MOV dword ptr [ECX + EDI*0x1],0x0
10008b1b  83c704               ADD EDI,0x4
10008b1e  45                   INC EBP
10008b1f  3b2d902c0110         CMP EBP,dword ptr [0x10012c90]
10008b25  7ca1                 JL 0x10008ac8
10008b27  6a02                 PUSH 0x2
10008b29  e872beffff           CALL 0x100049a0
10008b2e  83c404               ADD ESP,0x4
10008b31  8bc3                 MOV EAX,EBX
10008b33  5d                   POP EBP
10008b34  5f                   POP EDI
10008b35  5e                   POP ESI
10008b36  5b                   POP EBX
10008b37  c3                   RET
; undefined 8 bytes at 10008b38

; ==== FUNCTION __fflush_lk entry=10008b40 sig=int __cdecl __fflush_lk(FILE * param_1)
10008b40  56                   PUSH ESI
10008b41  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10008b45  56                   PUSH ESI
10008b46  e835000000           CALL 0x10008b80
10008b4b  83c404               ADD ESP,0x4
10008b4e  85c0                 TEST EAX,EAX
10008b50  7407                 JZ 0x10008b59
10008b52  b8ffffffff           MOV EAX,0xffffffff
10008b57  5e                   POP ESI
10008b58  c3                   RET
10008b59  f6460d40             TEST byte ptr [ESI + 0xd],0x40
10008b5d  7419                 JZ 0x10008b78
10008b5f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10008b62  50                   PUSH EAX
10008b63  e828170000           CALL 0x1000a290
10008b68  83c404               ADD ESP,0x4
10008b6b  83f801               CMP EAX,0x1
10008b6e  b800000000           MOV EAX,0x0
10008b73  5e                   POP ESI
10008b74  83d0ff               ADC EAX,-0x1
10008b77  c3                   RET
10008b78  33c0                 XOR EAX,EAX
10008b7a  5e                   POP ESI
10008b7b  c3                   RET
; undefined 4 bytes at 10008b7c

; ==== FUNCTION __flush entry=10008b80 sig=int __cdecl __flush(FILE * _File)
10008b80  53                   PUSH EBX
10008b81  56                   PUSH ESI
10008b82  57                   PUSH EDI
10008b83  33f6                 XOR ESI,ESI
10008b85  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10008b89  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10008b8c  8bc8                 MOV ECX,EAX
10008b8e  80e103               AND CL,0x3
10008b91  80f902               CMP CL,0x2
10008b94  753c                 JNZ 0x10008bd2
10008b96  a908010000           TEST EAX,0x108
10008b9b  7435                 JZ 0x10008bd2
10008b9d  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10008ba0  8b1f                 MOV EBX,dword ptr [EDI]
10008ba2  2bd8                 SUB EBX,EAX
10008ba4  85db                 TEST EBX,EBX
10008ba6  7e2a                 JLE 0x10008bd2
10008ba8  53                   PUSH EBX
10008ba9  50                   PUSH EAX
10008baa  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10008bad  50                   PUSH EAX
10008bae  e88d170000           CALL 0x1000a340
10008bb3  83c40c               ADD ESP,0xc
10008bb6  3bc3                 CMP EAX,EBX
10008bb8  750f                 JNZ 0x10008bc9
10008bba  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10008bbd  a880                 TEST AL,0x80
10008bbf  7411                 JZ 0x10008bd2
10008bc1  83e0fd               AND EAX,0xfffffffd
10008bc4  89470c               MOV dword ptr [EDI + 0xc],EAX
10008bc7  eb09                 JMP 0x10008bd2
10008bc9  834f0c20             OR dword ptr [EDI + 0xc],0x20
10008bcd  beffffffff           MOV ESI,0xffffffff
10008bd2  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10008bd5  8907                 MOV dword ptr [EDI],EAX
10008bd7  8bc6                 MOV EAX,ESI
10008bd9  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
10008be0  5f                   POP EDI
10008be1  5e                   POP ESI
10008be2  5b                   POP EBX
10008be3  c3                   RET
; undefined 12 bytes at 10008be4

; ==== FUNCTION FUN_10008bf0 entry=10008bf0 sig=undefined __stdcall FUN_10008bf0(void)
10008bf0  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10008bf2 entry=10008bf2 sig=undefined FUN_10008bf2(void)
10008bf2  e809000000           CALL 0x10008c00
10008bf7  83c404               ADD ESP,0x4
10008bfa  c3                   RET

; ==== FUNCTION FUN_10008bfb entry=10008bfb sig=undefined FUN_10008bfb(void)
10008bfb  cc                   INT3

; ==== FUNCTION FUN_10008bfc entry=10008bfc sig=undefined FUN_10008bfc(void)
10008bfc  cc                   INT3

; ==== FUNCTION FUN_10008bfd entry=10008bfd sig=undefined FUN_10008bfd(void)
10008bfd  cc                   INT3

; ==== FUNCTION FUN_10008bfe entry=10008bfe sig=undefined FUN_10008bfe(void)
10008bfe  cc                   INT3

; ==== FUNCTION FUN_10008bff entry=10008bff sig=undefined FUN_10008bff(void)
10008bff  cc                   INT3

; ==== FUNCTION flsall entry=10008c00 sig=int __cdecl flsall(int param_1)
10008c00  83ec04               SUB ESP,0x4
10008c03  53                   PUSH EBX
10008c04  56                   PUSH ESI
10008c05  57                   PUSH EDI
10008c06  33db                 XOR EBX,EBX
10008c08  55                   PUSH EBP
10008c09  33ff                 XOR EDI,EDI
10008c0b  895c2410             MOV dword ptr [ESP + 0x10],EBX
10008c0f  6a02                 PUSH 0x2
10008c11  e81abdffff           CALL 0x10004930
10008c16  83c404               ADD ESP,0x4
10008c19  391d902c0110         CMP dword ptr [0x10012c90],EBX
10008c1f  0f8e85000000         JLE 0x10008caa
10008c25  33ed                 XOR EBP,EBP
10008c27  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10008c2b  a18c1c0110           MOV EAX,[0x10011c8c]
10008c30  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10008c33  85c0                 TEST EAX,EAX
10008c35  7465                 JZ 0x10008c9c
10008c37  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10008c3b  745f                 JZ 0x10008c9c
10008c3d  50                   PUSH EAX
10008c3e  57                   PUSH EDI
10008c3f  e8bcbdffff           CALL 0x10004a00
10008c44  83c408               ADD ESP,0x8
10008c47  a18c1c0110           MOV EAX,[0x10011c8c]
10008c4c  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10008c4f  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10008c52  a883                 TEST AL,0x83
10008c54  7434                 JZ 0x10008c8a
10008c56  83fe01               CMP ESI,0x1
10008c59  7511                 JNZ 0x10008c6c
10008c5b  51                   PUSH ECX
10008c5c  e8dffeffff           CALL 0x10008b40
10008c61  83c404               ADD ESP,0x4
10008c64  83f8ff               CMP EAX,-0x1
10008c67  7421                 JZ 0x10008c8a
10008c69  43                   INC EBX
10008c6a  eb1e                 JMP 0x10008c8a
10008c6c  85f6                 TEST ESI,ESI
10008c6e  751a                 JNZ 0x10008c8a
10008c70  a802                 TEST AL,0x2
10008c72  7416                 JZ 0x10008c8a
10008c74  51                   PUSH ECX
10008c75  e8c6feffff           CALL 0x10008b40
10008c7a  83c404               ADD ESP,0x4
10008c7d  83f8ff               CMP EAX,-0x1
10008c80  7508                 JNZ 0x10008c8a
10008c82  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
10008c8a  a18c1c0110           MOV EAX,[0x10011c8c]
10008c8f  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10008c92  51                   PUSH ECX
10008c93  57                   PUSH EDI
10008c94  e8d7bdffff           CALL 0x10004a70
10008c99  83c408               ADD ESP,0x8
10008c9c  83c504               ADD EBP,0x4
10008c9f  47                   INC EDI
10008ca0  3b3d902c0110         CMP EDI,dword ptr [0x10012c90]
10008ca6  7c83                 JL 0x10008c2b
10008ca8  eb04                 JMP 0x10008cae
10008caa  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10008cae  6a02                 PUSH 0x2
10008cb0  e8ebbcffff           CALL 0x100049a0
10008cb5  83c404               ADD ESP,0x4
10008cb8  8bc3                 MOV EAX,EBX
10008cba  83fe01               CMP ESI,0x1
10008cbd  7404                 JZ 0x10008cc3
10008cbf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008cc3  5d                   POP EBP
10008cc4  5f                   POP EDI
10008cc5  5e                   POP ESI
10008cc6  5b                   POP EBX
10008cc7  83c404               ADD ESP,0x4
10008cca  c3                   RET
; undefined 5 bytes at 10008ccb

; ==== FUNCTION FUN_10008cd0 entry=10008cd0 sig=undefined4 __cdecl FUN_10008cd0(undefined4 param_1)
10008cd0  56                   PUSH ESI
10008cd1  e8cad4ffff           CALL 0x100061a0
10008cd6  a1ac2d0110           MOV EAX,[0x10012dac]
10008cdb  50                   PUSH EAX
10008cdc  e8af1a0000           CALL 0x1000a790
10008ce1  83c404               ADD ESP,0x4
10008ce4  8b0da82d0110         MOV ECX,dword ptr [0x10012da8]
10008cea  2b0dac2d0110         SUB ECX,dword ptr [0x10012dac]
10008cf0  83c104               ADD ECX,0x4
10008cf3  3bc1                 CMP EAX,ECX
10008cf5  734a                 JNC 0x10008d41
10008cf7  a1ac2d0110           MOV EAX,[0x10012dac]
10008cfc  50                   PUSH EAX
10008cfd  e88e1a0000           CALL 0x1000a790
10008d02  83c404               ADD ESP,0x4
10008d05  83c010               ADD EAX,0x10
10008d08  8b0dac2d0110         MOV ECX,dword ptr [0x10012dac]
10008d0e  50                   PUSH EAX
10008d0f  51                   PUSH ECX
10008d10  e8ab180000           CALL 0x1000a5c0
10008d15  83c408               ADD ESP,0x8
10008d18  85c0                 TEST EAX,EAX
10008d1a  7509                 JNZ 0x10008d25
10008d1c  e88fd4ffff           CALL 0x100061b0
10008d21  33c0                 XOR EAX,EAX
10008d23  5e                   POP ESI
10008d24  c3                   RET
10008d25  8b0da82d0110         MOV ECX,dword ptr [0x10012da8]
10008d2b  2b0dac2d0110         SUB ECX,dword ptr [0x10012dac]
10008d31  83e1fc               AND ECX,0xfffffffc
10008d34  a3ac2d0110           MOV [0x10012dac],EAX
10008d39  03c8                 ADD ECX,EAX
10008d3b  890da82d0110         MOV dword ptr [0x10012da8],ECX
10008d41  a1a82d0110           MOV EAX,[0x10012da8]
10008d46  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10008d4a  8930                 MOV dword ptr [EAX],ESI
10008d4c  8305a82d011004       ADD dword ptr [0x10012da8],0x4
10008d53  e858d4ffff           CALL 0x100061b0
10008d58  8bc6                 MOV EAX,ESI
10008d5a  5e                   POP ESI
10008d5b  c3                   RET

; ==== FUNCTION FUN_10008d5c entry=10008d5c sig=undefined FUN_10008d5c(void)
10008d5c  cc                   INT3

; ==== FUNCTION FUN_10008d5d entry=10008d5d sig=undefined FUN_10008d5d(void)
10008d5d  cc                   INT3

; ==== FUNCTION FUN_10008d5e entry=10008d5e sig=undefined FUN_10008d5e(void)
10008d5e  cc                   INT3

; ==== FUNCTION FUN_10008d5f entry=10008d5f sig=undefined FUN_10008d5f(void)
10008d5f  cc                   INT3

; ==== FUNCTION FUN_10008d60 entry=10008d60 sig=int __stdcall FUN_10008d60(undefined4 param_1)
10008d60  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_10008d64 entry=10008d64 sig=undefined FUN_10008d64(void)
10008d64  50                   PUSH EAX
10008d65  e866ffffff           CALL 0x10008cd0
10008d6a  83c404               ADD ESP,0x4
10008d6d  83f801               CMP EAX,0x1
10008d70  1bc0                 SBB EAX,EAX
10008d72  c3                   RET

; ==== FUNCTION FUN_10008d73 entry=10008d73 sig=undefined FUN_10008d73(void)
10008d73  cc                   INT3

; ==== FUNCTION FUN_10008d74 entry=10008d74 sig=undefined FUN_10008d74(void)
10008d74  cc                   INT3

; ==== FUNCTION FUN_10008d75 entry=10008d75 sig=undefined FUN_10008d75(void)
10008d75  cc                   INT3

; ==== FUNCTION FUN_10008d76 entry=10008d76 sig=undefined FUN_10008d76(void)
10008d76  cc                   INT3

; ==== FUNCTION FUN_10008d77 entry=10008d77 sig=undefined FUN_10008d77(void)
10008d77  cc                   INT3

; ==== FUNCTION FUN_10008d78 entry=10008d78 sig=undefined FUN_10008d78(void)
10008d78  cc                   INT3

; ==== FUNCTION FUN_10008d79 entry=10008d79 sig=undefined FUN_10008d79(void)
10008d79  cc                   INT3

; ==== FUNCTION FUN_10008d7a entry=10008d7a sig=undefined FUN_10008d7a(void)
10008d7a  cc                   INT3

; ==== FUNCTION FUN_10008d7b entry=10008d7b sig=undefined FUN_10008d7b(void)
10008d7b  cc                   INT3

; ==== FUNCTION FUN_10008d7c entry=10008d7c sig=undefined FUN_10008d7c(void)
10008d7c  cc                   INT3

; ==== FUNCTION FUN_10008d7d entry=10008d7d sig=undefined FUN_10008d7d(void)
10008d7d  cc                   INT3

; ==== FUNCTION FUN_10008d7e entry=10008d7e sig=undefined FUN_10008d7e(void)
10008d7e  cc                   INT3

; ==== FUNCTION FUN_10008d7f entry=10008d7f sig=undefined FUN_10008d7f(void)
10008d7f  cc                   INT3

; ==== FUNCTION FUN_10008d80 entry=10008d80 sig=undefined __stdcall FUN_10008d80(void)
10008d80  6880000000           PUSH 0x80
10008d85  e816caffff           CALL 0x100057a0
10008d8a  83c404               ADD ESP,0x4
10008d8d  a3ac2d0110           MOV [0x10012dac],EAX
10008d92  85c0                 TEST EAX,EAX
10008d94  750a                 JNZ 0x10008da0
10008d96  6a18                 PUSH 0x18
10008d98  e8b3baffff           CALL 0x10004850
10008d9d  83c404               ADD ESP,0x4
10008da0  a1ac2d0110           MOV EAX,[0x10012dac]
10008da5  c70000000000         MOV dword ptr [EAX],0x0
10008dab  a1ac2d0110           MOV EAX,[0x10012dac]
10008db0  a3a82d0110           MOV [0x10012da8],EAX
10008db5  c3                   RET
; undefined 10 bytes at 10008db6

; ==== FUNCTION _abort entry=10008dc0 sig=noreturn void __cdecl _abort(void)
10008dc0  6a0a                 PUSH 0xa
10008dc2  e839dfffff           CALL 0x10006d00
10008dc7  83c404               ADD ESP,0x4
10008dca  6a16                 PUSH 0x16
10008dcc  e80f000000           CALL 0x10008de0
10008dd1  83c404               ADD ESP,0x4
10008dd4  6a03                 PUSH 0x3
10008dd6  e8d5d2ffff           CALL 0x100060b0
10008ddb  83c404               ADD ESP,0x4
10008dde  c3                   RET
; undefined 1 bytes at 10008ddf

; ==== FUNCTION _raise entry=10008de0 sig=int __cdecl _raise(int _SigNum)
10008de0  83ec0c               SUB ESP,0xc
10008de3  53                   PUSH EBX
10008de4  56                   PUSH ESI
10008de5  57                   PUSH EDI
10008de6  33db                 XOR EBX,EBX
10008de8  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10008dec  55                   PUSH EBP
10008ded  8d47fe               LEA EAX,[EDI + -0x2]
10008df0  83f814               CMP EAX,0x14
10008df3  770f                 JA 0x10008e04
10008df5  33c9                 XOR ECX,ECX
10008df7  8a88a88f0010         MOV CL,byte ptr [EAX + 0x10008fa8]
switchD_10008dfd::switchD:
10008dfd  ff248d888f0010       JMP dword ptr [ECX*0x4 + 0x10008f88]
switchD_10008dfd::caseD_3:
10008e04  b8ffffffff           MOV EAX,0xffffffff
10008e09  5d                   POP EBP
10008e0a  5f                   POP EDI
10008e0b  5e                   POP ESI
10008e0c  5b                   POP EBX
10008e0d  83c40c               ADD ESP,0xc
10008e10  c3                   RET
switchD_10008dfd::caseD_2:
10008e11  c7442410080a0110     MOV dword ptr [ESP + 0x10],0x10010a08
10008e19  8b35080a0110         MOV ESI,dword ptr [0x10010a08]
10008e1f  eb4e                 JMP 0x10008e6f
switchD_10008dfd::caseD_4:
10008e21  e8eac7ffff           CALL 0x10005610
10008e26  8be8                 MOV EBP,EAX
10008e28  8b4050               MOV EAX,dword ptr [EAX + 0x50]
10008e2b  50                   PUSH EAX
10008e2c  57                   PUSH EDI
10008e2d  e88e010000           CALL 0x10008fc0
10008e32  8b7008               MOV ESI,dword ptr [EAX + 0x8]
10008e35  83c408               ADD ESP,0x8
10008e38  83c008               ADD EAX,0x8
10008e3b  89442410             MOV dword ptr [ESP + 0x10],EAX
10008e3f  eb37                 JMP 0x10008e78
switchD_10008dfd::caseD_f:
10008e41  c7442410140a0110     MOV dword ptr [ESP + 0x10],0x10010a14
10008e49  8b35140a0110         MOV ESI,dword ptr [0x10010a14]
10008e4f  eb1e                 JMP 0x10008e6f
switchD_10008dfd::caseD_15:
10008e51  c74424100c0a0110     MOV dword ptr [ESP + 0x10],0x10010a0c
10008e59  8b350c0a0110         MOV ESI,dword ptr [0x10010a0c]
10008e5f  eb0e                 JMP 0x10008e6f
switchD_10008dfd::caseD_16:
10008e61  c7442410100a0110     MOV dword ptr [ESP + 0x10],0x10010a10
10008e69  8b35100a0110         MOV ESI,dword ptr [0x10010a10]
10008e6f  bb01000000           MOV EBX,0x1
10008e74  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10008e78  85db                 TEST EBX,EBX
10008e7a  740a                 JZ 0x10008e86
10008e7c  6a01                 PUSH 0x1
10008e7e  e8adbaffff           CALL 0x10004930
10008e83  83c404               ADD ESP,0x4
10008e86  83fe01               CMP ESI,0x1
10008e89  7518                 JNZ 0x10008ea3
10008e8b  85db                 TEST EBX,EBX
10008e8d  740a                 JZ 0x10008e99
10008e8f  6a01                 PUSH 0x1
10008e91  e80abbffff           CALL 0x100049a0
10008e96  83c404               ADD ESP,0x4
10008e99  33c0                 XOR EAX,EAX
10008e9b  5d                   POP EBP
10008e9c  5f                   POP EDI
10008e9d  5e                   POP ESI
10008e9e  5b                   POP EBX
10008e9f  83c40c               ADD ESP,0xc
10008ea2  c3                   RET
10008ea3  85f6                 TEST ESI,ESI
10008ea5  7518                 JNZ 0x10008ebf
10008ea7  85db                 TEST EBX,EBX
10008ea9  740a                 JZ 0x10008eb5
10008eab  6a01                 PUSH 0x1
10008ead  e8eebaffff           CALL 0x100049a0
10008eb2  83c404               ADD ESP,0x4
10008eb5  6a03                 PUSH 0x3
10008eb7  e8f4d1ffff           CALL 0x100060b0
10008ebc  83c404               ADD ESP,0x4
10008ebf  83ff08               CMP EDI,0x8
10008ec2  740a                 JZ 0x10008ece
10008ec4  83ff0b               CMP EDI,0xb
10008ec7  7405                 JZ 0x10008ece
10008ec9  83ff04               CMP EDI,0x4
10008ecc  7521                 JNZ 0x10008eef
10008ece  8b4554               MOV EAX,dword ptr [EBP + 0x54]
10008ed1  83ff08               CMP EDI,0x8
10008ed4  c7455400000000       MOV dword ptr [EBP + 0x54],0x0
10008edb  89442414             MOV dword ptr [ESP + 0x14],EAX
10008edf  754b                 JNZ 0x10008f2c
10008ee1  8b4558               MOV EAX,dword ptr [EBP + 0x58]
10008ee4  c745588c000000       MOV dword ptr [EBP + 0x58],0x8c
10008eeb  89442418             MOV dword ptr [ESP + 0x18],EAX
10008eef  83ff08               CMP EDI,0x8
10008ef2  7538                 JNZ 0x10008f2c
10008ef4  8b0d68ff0010         MOV ECX,dword ptr [0x1000ff68]
10008efa  a16cff0010           MOV EAX,[0x1000ff6c]
10008eff  03c1                 ADD EAX,ECX
10008f01  3bc1                 CMP EAX,ECX
10008f03  7e31                 JLE 0x10008f36
10008f05  8d0449               LEA EAX,[ECX + ECX*0x2]
10008f08  c1e002               SHL EAX,0x2
10008f0b  8b5550               MOV EDX,dword ptr [EBP + 0x50]
10008f0e  83c00c               ADD EAX,0xc
10008f11  41                   INC ECX
10008f12  c74402fc00000000     MOV dword ptr [EDX + EAX*0x1 + -0x4],0x0
10008f1a  8b156cff0010         MOV EDX,dword ptr [0x1000ff6c]
10008f20  031568ff0010         ADD EDX,dword ptr [0x1000ff68]
10008f26  3bd1                 CMP EDX,ECX
10008f28  7fe1                 JG 0x10008f0b
10008f2a  eb0a                 JMP 0x10008f36
10008f2c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008f30  c70000000000         MOV dword ptr [EAX],0x0
10008f36  85db                 TEST EBX,EBX
10008f38  740a                 JZ 0x10008f44
10008f3a  6a01                 PUSH 0x1
10008f3c  e85fbaffff           CALL 0x100049a0
10008f41  83c404               ADD ESP,0x4
10008f44  83ff08               CMP EDI,0x8
10008f47  750d                 JNZ 0x10008f56
10008f49  8b4558               MOV EAX,dword ptr [EBP + 0x58]
10008f4c  50                   PUSH EAX
10008f4d  6a08                 PUSH 0x8
10008f4f  ffd6                 CALL ESI
10008f51  83c408               ADD ESP,0x8
10008f54  eb06                 JMP 0x10008f5c
10008f56  57                   PUSH EDI
10008f57  ffd6                 CALL ESI
10008f59  83c404               ADD ESP,0x4
10008f5c  83ff08               CMP EDI,0x8
10008f5f  740a                 JZ 0x10008f6b
10008f61  83ff0b               CMP EDI,0xb
10008f64  7405                 JZ 0x10008f6b
10008f66  83ff04               CMP EDI,0x4
10008f69  7513                 JNZ 0x10008f7e
10008f6b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10008f6f  83ff08               CMP EDI,0x8
10008f72  894554               MOV dword ptr [EBP + 0x54],EAX
10008f75  7507                 JNZ 0x10008f7e
10008f77  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10008f7b  894558               MOV dword ptr [EBP + 0x58],EAX
10008f7e  33c0                 XOR EAX,EAX
10008f80  5d                   POP EBP
10008f81  5f                   POP EDI
10008f82  5e                   POP ESI
10008f83  5b                   POP EBX
10008f84  83c40c               ADD ESP,0xc
10008f87  c3                   RET
switchD_10008dfd::switchdataD_10008f88:
10008f88  addr 10008e11
10008f8c  addr 10008e21
10008f90  addr 10008e21
10008f94  addr 10008e21
10008f98  addr 10008e41
10008f9c  addr 10008e51
10008fa0  addr 10008e61
10008fa4  addr 10008e04
switchD_10008dfd::switchdataD_10008fa8:
10008fa8  db 0h
10008fa9  db 7h
10008faa  db 1h
10008fab  db 7h
10008fac  db 7h
10008fad  db 7h
10008fae  db 2h
10008faf  db 7h
10008fb0  db 7h
10008fb1  db 3h
10008fb2  db 7h
10008fb3  db 7h
10008fb4  db 7h
10008fb5  db 4h
10008fb6  db 7h
10008fb7  db 7h
10008fb8  db 7h
10008fb9  db 7h
10008fba  db 7h
10008fbb  db 5h
10008fbc  db 6h
; undefined 3 bytes at 10008fbd

; ==== FUNCTION siglookup entry=10008fc0 sig=uint __cdecl siglookup(int param_1, uint param_2)
10008fc0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008fc4  56                   PUSH ESI
10008fc5  8bf0                 MOV ESI,EAX
10008fc7  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10008fcb  395604               CMP dword ptr [ESI + 0x4],EDX
10008fce  7413                 JZ 0x10008fe3
10008fd0  83c60c               ADD ESI,0xc
10008fd3  8b0d74ff0010         MOV ECX,dword ptr [0x1000ff74]
10008fd9  8d0c49               LEA ECX,[ECX + ECX*0x2]
10008fdc  8d0c88               LEA ECX,[EAX + ECX*0x4]
10008fdf  3bce                 CMP ECX,ESI
10008fe1  77e8                 JA 0x10008fcb
10008fe3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10008fe6  2bc2                 SUB EAX,EDX
10008fe8  83f801               CMP EAX,0x1
10008feb  1bc0                 SBB EAX,EAX
10008fed  23c6                 AND EAX,ESI
10008fef  5e                   POP ESI
10008ff0  c3                   RET
; undefined 15 bytes at 10008ff1

; ==== FUNCTION ___crtGetStringTypeW entry=10009000 sig=BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
10009000  83ec04               SUB ESP,0x4
10009003  833d1c0a011000       CMP dword ptr [0x10010a1c],0x0
1000900a  53                   PUSH EBX
1000900b  56                   PUSH ESI
1000900c  57                   PUSH EDI
1000900d  55                   PUSH EBP
1000900e  7556                 JNZ 0x10009066
10009010  8d442410             LEA EAX,[ESP + 0x10]
10009014  8b355c320110         MOV ESI,dword ptr [0x1001325c]
1000901a  50                   PUSH EAX
1000901b  6a01                 PUSH 0x1
1000901d  68a8d80010           PUSH 0x1000d8a8
10009022  6a01                 PUSH 0x1
10009024  ffd6                 CALL ESI
10009026  85c0                 TEST EAX,EAX
10009028  740c                 JZ 0x10009036
1000902a  c7051c0a011001000000 MOV dword ptr [0x10010a1c],0x1
10009034  eb36                 JMP 0x1000906c
10009036  8d442410             LEA EAX,[ESP + 0x10]
1000903a  50                   PUSH EAX
1000903b  6a01                 PUSH 0x1
1000903d  68a4d80010           PUSH 0x1000d8a4
10009042  6a01                 PUSH 0x1
10009044  6a00                 PUSH 0x0
10009046  ff1558320110         CALL dword ptr [0x10013258]
1000904c  85c0                 TEST EAX,EAX
1000904e  740c                 JZ 0x1000905c
10009050  c7051c0a011002000000 MOV dword ptr [0x10010a1c],0x2
1000905a  eb10                 JMP 0x1000906c
1000905c  33c0                 XOR EAX,EAX
1000905e  5d                   POP EBP
1000905f  5f                   POP EDI
10009060  5e                   POP ESI
10009061  5b                   POP EBX
10009062  83c404               ADD ESP,0x4
10009065  c3                   RET
10009066  8b355c320110         MOV ESI,dword ptr [0x1001325c]
1000906c  833d1c0a011001       CMP dword ptr [0x10010a1c],0x1
10009073  751e                 JNZ 0x10009093
10009075  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009079  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000907d  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10009081  50                   PUSH EAX
10009082  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009086  51                   PUSH ECX
10009087  52                   PUSH EDX
10009088  50                   PUSH EAX
10009089  ffd6                 CALL ESI
1000908b  5d                   POP EBP
1000908c  5f                   POP EDI
1000908d  5e                   POP ESI
1000908e  5b                   POP EBX
1000908f  83c404               ADD ESP,0x4
10009092  c3                   RET
10009093  833d1c0a011002       CMP dword ptr [0x10010a1c],0x2
1000909a  0f850c010000         JNZ 0x100091ac
100090a0  33ff                 XOR EDI,EDI
100090a2  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
100090a6  897c2410             MOV dword ptr [ESP + 0x10],EDI
100090aa  3bef                 CMP EBP,EDI
100090ac  7506                 JNZ 0x100090b4
100090ae  8b2df8090110         MOV EBP,dword ptr [0x100109f8]
100090b4  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100090b8  6a00                 PUSH 0x0
100090ba  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100090be  6a00                 PUSH 0x0
100090c0  6a00                 PUSH 0x0
100090c2  6a00                 PUSH 0x0
100090c4  50                   PUSH EAX
100090c5  51                   PUSH ECX
100090c6  6820020000           PUSH 0x220
100090cb  55                   PUSH EBP
100090cc  ff153c320110         CALL dword ptr [0x1001323c]
100090d2  8bd8                 MOV EBX,EAX
100090d4  85db                 TEST EBX,EBX
100090d6  750a                 JNZ 0x100090e2
100090d8  33c0                 XOR EAX,EAX
100090da  5d                   POP EBP
100090db  5f                   POP EDI
100090dc  5e                   POP ESI
100090dd  5b                   POP EBX
100090de  83c404               ADD ESP,0x4
100090e1  c3                   RET
100090e2  53                   PUSH EBX
100090e3  6a01                 PUSH 0x1
100090e5  e836e3ffff           CALL 0x10007420
100090ea  83c408               ADD ESP,0x8
100090ed  8bf0                 MOV ESI,EAX
100090ef  85f6                 TEST ESI,ESI
100090f1  750a                 JNZ 0x100090fd
100090f3  33c0                 XOR EAX,EAX
100090f5  5d                   POP EBP
100090f6  5f                   POP EDI
100090f7  5e                   POP ESI
100090f8  5b                   POP EBX
100090f9  83c404               ADD ESP,0x4
100090fc  c3                   RET
100090fd  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10009101  6a00                 PUSH 0x0
10009103  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10009107  6a00                 PUSH 0x0
10009109  53                   PUSH EBX
1000910a  56                   PUSH ESI
1000910b  50                   PUSH EAX
1000910c  51                   PUSH ECX
1000910d  6820020000           PUSH 0x220
10009112  55                   PUSH EBP
10009113  ff153c320110         CALL dword ptr [0x1001323c]
10009119  85c0                 TEST EAX,EAX
1000911b  7479                 JZ 0x10009196
1000911d  8d045d02000000       LEA EAX,[EBX*0x2 + 0x2]
10009124  50                   PUSH EAX
10009125  e876c6ffff           CALL 0x100057a0
1000912a  83c404               ADD ESP,0x4
1000912d  8bf8                 MOV EDI,EAX
1000912f  85ff                 TEST EDI,EDI
10009131  7463                 JZ 0x10009196
10009133  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10009137  85c9                 TEST ECX,ECX
10009139  7506                 JNZ 0x10009141
1000913b  8b0de8090110         MOV ECX,dword ptr [0x100109e8]
10009141  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10009145  57                   PUSH EDI
10009146  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000914a  53                   PUSH EBX
1000914b  8d2c47               LEA EBP,[EDI + EAX*0x2]
1000914e  56                   PUSH ESI
1000914f  66c74500ffff         MOV word ptr [EBP],0xffff
10009155  52                   PUSH EDX
10009156  66c745feffff         MOV word ptr [EBP + -0x2],0xffff
1000915c  51                   PUSH ECX
1000915d  ff1558320110         CALL dword ptr [0x10013258]
10009163  66817dfeffff         CMP word ptr [EBP + -0x2],0xffff
10009169  89442410             MOV dword ptr [ESP + 0x10],EAX
1000916d  741f                 JZ 0x1000918e
1000916f  66817d00ffff         CMP word ptr [EBP],0xffff
10009175  7517                 JNZ 0x1000918e
10009177  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000917b  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000917f  03c0                 ADD EAX,EAX
10009181  50                   PUSH EAX
10009182  57                   PUSH EDI
10009183  51                   PUSH ECX
10009184  e847e1ffff           CALL 0x100072d0
10009189  83c40c               ADD ESP,0xc
1000918c  eb08                 JMP 0x10009196
1000918e  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10009196  56                   PUSH ESI
10009197  e894c5ffff           CALL 0x10005730
1000919c  83c404               ADD ESP,0x4
1000919f  57                   PUSH EDI
100091a0  e88bc5ffff           CALL 0x10005730
100091a5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100091a9  83c404               ADD ESP,0x4
100091ac  5d                   POP EBP
100091ad  5f                   POP EDI
100091ae  5e                   POP ESI
100091af  5b                   POP EBX
100091b0  83c404               ADD ESP,0x4
100091b3  c3                   RET
; undefined 12 bytes at 100091b4

; ==== FUNCTION ___crtGetStringTypeA entry=100091c0 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
100091c0  83ec04               SUB ESP,0x4
100091c3  a1200a0110           MOV EAX,[0x10010a20]
100091c8  85c0                 TEST EAX,EAX
100091ca  53                   PUSH EBX
100091cb  56                   PUSH ESI
100091cc  57                   PUSH EDI
100091cd  55                   PUSH EBP
100091ce  754c                 JNZ 0x1000921c
100091d0  8d442412             LEA EAX,[ESP + 0x12]
100091d4  8b3558320110         MOV ESI,dword ptr [0x10013258]
100091da  50                   PUSH EAX
100091db  6a01                 PUSH 0x1
100091dd  68a4d80010           PUSH 0x1000d8a4
100091e2  6a01                 PUSH 0x1
100091e4  6a00                 PUSH 0x0
100091e6  ffd6                 CALL ESI
100091e8  85c0                 TEST EAX,EAX
100091ea  7407                 JZ 0x100091f3
100091ec  b802000000           MOV EAX,0x2
100091f1  eb2f                 JMP 0x10009222
100091f3  8d442412             LEA EAX,[ESP + 0x12]
100091f7  50                   PUSH EAX
100091f8  6a01                 PUSH 0x1
100091fa  68a8d80010           PUSH 0x1000d8a8
100091ff  6a01                 PUSH 0x1
10009201  ff155c320110         CALL dword ptr [0x1001325c]
10009207  85c0                 TEST EAX,EAX
10009209  7407                 JZ 0x10009212
1000920b  b801000000           MOV EAX,0x1
10009210  eb10                 JMP 0x10009222
10009212  33c0                 XOR EAX,EAX
10009214  5d                   POP EBP
10009215  5f                   POP EDI
10009216  5e                   POP ESI
10009217  5b                   POP EBX
10009218  83c404               ADD ESP,0x4
1000921b  c3                   RET
1000921c  8b3558320110         MOV ESI,dword ptr [0x10013258]
10009222  a3200a0110           MOV [0x10010a20],EAX
10009227  83f802               CMP EAX,0x2
1000922a  752d                 JNZ 0x10009259
1000922c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10009230  85d2                 TEST EDX,EDX
10009232  7506                 JNZ 0x1000923a
10009234  8b15e8090110         MOV EDX,dword ptr [0x100109e8]
1000923a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000923e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10009242  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10009246  51                   PUSH ECX
10009247  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000924b  50                   PUSH EAX
1000924c  53                   PUSH EBX
1000924d  51                   PUSH ECX
1000924e  52                   PUSH EDX
1000924f  ffd6                 CALL ESI
10009251  5d                   POP EBP
10009252  5f                   POP EDI
10009253  5e                   POP ESI
10009254  5b                   POP EBX
10009255  83c404               ADD ESP,0x4
10009258  c3                   RET
10009259  a3200a0110           MOV [0x10010a20],EAX
1000925e  83f801               CMP EAX,0x1
10009261  7578                 JNZ 0x100092db
10009263  33db                 XOR EBX,EBX
10009265  33f6                 XOR ESI,ESI
10009267  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000926b  3bfb                 CMP EDI,EBX
1000926d  7506                 JNZ 0x10009275
1000926f  8b3df8090110         MOV EDI,dword ptr [0x100109f8]
10009275  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10009279  6a00                 PUSH 0x0
1000927b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000927f  6a00                 PUSH 0x0
10009281  50                   PUSH EAX
10009282  51                   PUSH ECX
10009283  6a09                 PUSH 0x9
10009285  57                   PUSH EDI
10009286  ff152c320110         CALL dword ptr [0x1001322c]
1000928c  8be8                 MOV EBP,EAX
1000928e  85ed                 TEST EBP,EBP
10009290  743e                 JZ 0x100092d0
10009292  55                   PUSH EBP
10009293  6a02                 PUSH 0x2
10009295  e886e1ffff           CALL 0x10007420
1000929a  83c408               ADD ESP,0x8
1000929d  8bf0                 MOV ESI,EAX
1000929f  85f6                 TEST ESI,ESI
100092a1  742d                 JZ 0x100092d0
100092a3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100092a7  55                   PUSH EBP
100092a8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100092ac  56                   PUSH ESI
100092ad  50                   PUSH EAX
100092ae  51                   PUSH ECX
100092af  6a01                 PUSH 0x1
100092b1  57                   PUSH EDI
100092b2  ff152c320110         CALL dword ptr [0x1001322c]
100092b8  85c0                 TEST EAX,EAX
100092ba  7414                 JZ 0x100092d0
100092bc  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100092c0  51                   PUSH ECX
100092c1  50                   PUSH EAX
100092c2  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100092c6  56                   PUSH ESI
100092c7  50                   PUSH EAX
100092c8  ff155c320110         CALL dword ptr [0x1001325c]
100092ce  8bd8                 MOV EBX,EAX
100092d0  56                   PUSH ESI
100092d1  e85ac4ffff           CALL 0x10005730
100092d6  83c404               ADD ESP,0x4
100092d9  8bc3                 MOV EAX,EBX
100092db  5d                   POP EBP
100092dc  5f                   POP EDI
100092dd  5e                   POP ESI
100092de  5b                   POP EBX
100092df  83c404               ADD ESP,0x4
100092e2  c3                   RET
; undefined 13 bytes at 100092e3

; ==== FUNCTION FUN_100092f0 entry=100092f0 sig=undefined4 __stdcall FUN_100092f0(void)
100092f0  33c0                 XOR EAX,EAX
100092f2  c3                   RET
; undefined 13 bytes at 100092f3

; ==== FUNCTION ___crtLCMapStringA entry=10009300 sig=int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
10009300  53                   PUSH EBX
10009301  a1980b0110           MOV EAX,[0x10010b98]
10009306  56                   PUSH ESI
10009307  85c0                 TEST EAX,EAX
10009309  57                   PUSH EDI
1000930a  55                   PUSH EBP
1000930b  754f                 JNZ 0x1000935c
1000930d  6a00                 PUSH 0x0
1000930f  8b3560320110         MOV ESI,dword ptr [0x10013260]
10009315  6a00                 PUSH 0x0
10009317  6a01                 PUSH 0x1
10009319  68a4d80010           PUSH 0x1000d8a4
1000931e  6800010000           PUSH 0x100
10009323  6a00                 PUSH 0x0
10009325  ffd6                 CALL ESI
10009327  85c0                 TEST EAX,EAX
10009329  7407                 JZ 0x10009332
1000932b  b802000000           MOV EAX,0x2
10009330  eb30                 JMP 0x10009362
10009332  6a00                 PUSH 0x0
10009334  6a00                 PUSH 0x0
10009336  6a01                 PUSH 0x1
10009338  68a8d80010           PUSH 0x1000d8a8
1000933d  6800010000           PUSH 0x100
10009342  6a00                 PUSH 0x0
10009344  ff1564320110         CALL dword ptr [0x10013264]
1000934a  85c0                 TEST EAX,EAX
1000934c  7407                 JZ 0x10009355
1000934e  b801000000           MOV EAX,0x1
10009353  eb0d                 JMP 0x10009362
10009355  33c0                 XOR EAX,EAX
10009357  5d                   POP EBP
10009358  5f                   POP EDI
10009359  5e                   POP ESI
1000935a  5b                   POP EBX
1000935b  c3                   RET
1000935c  8b3560320110         MOV ESI,dword ptr [0x10013260]
10009362  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10009366  a3980b0110           MOV [0x10010b98],EAX
1000936b  85ff                 TEST EDI,EDI
1000936d  7e15                 JLE 0x10009384
1000936f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009373  57                   PUSH EDI
10009374  50                   PUSH EAX
10009375  e8b6010000           CALL 0x10009530
1000937a  83c408               ADD ESP,0x8
1000937d  8bf8                 MOV EDI,EAX
1000937f  a1980b0110           MOV EAX,[0x10010b98]
10009384  a3980b0110           MOV [0x10010b98],EAX
10009389  83f802               CMP EAX,0x2
1000938c  7521                 JNZ 0x100093af
1000938e  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10009392  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10009396  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000939a  50                   PUSH EAX
1000939b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000939f  51                   PUSH ECX
100093a0  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100093a4  57                   PUSH EDI
100093a5  52                   PUSH EDX
100093a6  50                   PUSH EAX
100093a7  51                   PUSH ECX
100093a8  ffd6                 CALL ESI
100093aa  5d                   POP EBP
100093ab  5f                   POP EDI
100093ac  5e                   POP ESI
100093ad  5b                   POP EBX
100093ae  c3                   RET
100093af  a3980b0110           MOV [0x10010b98],EAX
100093b4  83f801               CMP EAX,0x1
100093b7  0f85d2000000         JNZ 0x1000948f
100093bd  33f6                 XOR ESI,ESI
100093bf  3974242c             CMP dword ptr [ESP + 0x2c],ESI
100093c3  7509                 JNZ 0x100093ce
100093c5  a1f8090110           MOV EAX,[0x100109f8]
100093ca  8944242c             MOV dword ptr [ESP + 0x2c],EAX
100093ce  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100093d2  6a00                 PUSH 0x0
100093d4  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100093d8  6a00                 PUSH 0x0
100093da  57                   PUSH EDI
100093db  50                   PUSH EAX
100093dc  6a09                 PUSH 0x9
100093de  51                   PUSH ECX
100093df  ff152c320110         CALL dword ptr [0x1001322c]
100093e5  8be8                 MOV EBP,EAX
100093e7  85ed                 TEST EBP,EBP
100093e9  7507                 JNZ 0x100093f2
100093eb  33c0                 XOR EAX,EAX
100093ed  5d                   POP EBP
100093ee  5f                   POP EDI
100093ef  5e                   POP ESI
100093f0  5b                   POP EBX
100093f1  c3                   RET
100093f2  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
100093f9  50                   PUSH EAX
100093fa  e8a1c3ffff           CALL 0x100057a0
100093ff  83c404               ADD ESP,0x4
10009402  8bd8                 MOV EBX,EAX
10009404  85db                 TEST EBX,EBX
10009406  7507                 JNZ 0x1000940f
10009408  33c0                 XOR EAX,EAX
1000940a  5d                   POP EBP
1000940b  5f                   POP EDI
1000940c  5e                   POP ESI
1000940d  5b                   POP EBX
1000940e  c3                   RET
1000940f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009413  55                   PUSH EBP
10009414  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009418  53                   PUSH EBX
10009419  57                   PUSH EDI
1000941a  50                   PUSH EAX
1000941b  6a01                 PUSH 0x1
1000941d  51                   PUSH ECX
1000941e  ff152c320110         CALL dword ptr [0x1001322c]
10009424  85c0                 TEST EAX,EAX
10009426  7453                 JZ 0x1000947b
10009428  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000942c  6a00                 PUSH 0x0
1000942e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10009432  6a00                 PUSH 0x0
10009434  55                   PUSH EBP
10009435  53                   PUSH EBX
10009436  50                   PUSH EAX
10009437  51                   PUSH ECX
10009438  ff1564320110         CALL dword ptr [0x10013264]
1000943e  8bf8                 MOV EDI,EAX
10009440  85ff                 TEST EDI,EDI
10009442  7437                 JZ 0x1000947b
10009444  f644241904           TEST byte ptr [ESP + 0x19],0x4
10009449  7449                 JZ 0x10009494
1000944b  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000944f  85c0                 TEST EAX,EAX
10009451  0f84bb000000         JZ 0x10009512
10009457  3bf8                 CMP EDI,EAX
10009459  7f20                 JG 0x1000947b
1000945b  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000945f  50                   PUSH EAX
10009460  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10009464  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10009468  50                   PUSH EAX
10009469  55                   PUSH EBP
1000946a  53                   PUSH EBX
1000946b  51                   PUSH ECX
1000946c  52                   PUSH EDX
1000946d  ff1564320110         CALL dword ptr [0x10013264]
10009473  85c0                 TEST EAX,EAX
10009475  0f8597000000         JNZ 0x10009512
1000947b  53                   PUSH EBX
1000947c  e8afc2ffff           CALL 0x10005730
10009481  83c404               ADD ESP,0x4
10009484  56                   PUSH ESI
10009485  e8a6c2ffff           CALL 0x10005730
1000948a  83c404               ADD ESP,0x4
1000948d  33c0                 XOR EAX,EAX
1000948f  5d                   POP EBP
10009490  5f                   POP EDI
10009491  5e                   POP ESI
10009492  5b                   POP EBX
10009493  c3                   RET
10009494  8d047d00000000       LEA EAX,[EDI*0x2 + 0x0]
1000949b  50                   PUSH EAX
1000949c  e8ffc2ffff           CALL 0x100057a0
100094a1  83c404               ADD ESP,0x4
100094a4  8bf0                 MOV ESI,EAX
100094a6  85f6                 TEST ESI,ESI
100094a8  74d1                 JZ 0x1000947b
100094aa  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100094ae  57                   PUSH EDI
100094af  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100094b3  56                   PUSH ESI
100094b4  55                   PUSH EBP
100094b5  53                   PUSH EBX
100094b6  50                   PUSH EAX
100094b7  51                   PUSH ECX
100094b8  ff1564320110         CALL dword ptr [0x10013264]
100094be  85c0                 TEST EAX,EAX
100094c0  74b9                 JZ 0x1000947b
100094c2  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100094c6  6a00                 PUSH 0x0
100094c8  6a00                 PUSH 0x0
100094ca  85c0                 TEST EAX,EAX
100094cc  7520                 JNZ 0x100094ee
100094ce  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100094d2  6a00                 PUSH 0x0
100094d4  6a00                 PUSH 0x0
100094d6  8b2d3c320110         MOV EBP,dword ptr [0x1001323c]
100094dc  57                   PUSH EDI
100094dd  56                   PUSH ESI
100094de  6820020000           PUSH 0x220
100094e3  50                   PUSH EAX
100094e4  ffd5                 CALL EBP
100094e6  8bf8                 MOV EDI,EAX
100094e8  85ff                 TEST EDI,EDI
100094ea  7526                 JNZ 0x10009512
100094ec  eb8d                 JMP 0x1000947b
100094ee  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
100094f2  50                   PUSH EAX
100094f3  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100094f7  8b2d3c320110         MOV EBP,dword ptr [0x1001323c]
100094fd  50                   PUSH EAX
100094fe  57                   PUSH EDI
100094ff  56                   PUSH ESI
10009500  6820020000           PUSH 0x220
10009505  51                   PUSH ECX
10009506  ffd5                 CALL EBP
10009508  8bf8                 MOV EDI,EAX
1000950a  85ff                 TEST EDI,EDI
1000950c  0f8469ffffff         JZ 0x1000947b
10009512  53                   PUSH EBX
10009513  e818c2ffff           CALL 0x10005730
10009518  83c404               ADD ESP,0x4
1000951b  56                   PUSH ESI
1000951c  e80fc2ffff           CALL 0x10005730
10009521  83c404               ADD ESP,0x4
10009524  8bc7                 MOV EAX,EDI
10009526  5d                   POP EBP
10009527  5f                   POP EDI
10009528  5e                   POP ESI
10009529  5b                   POP EBX
1000952a  c3                   RET
; undefined 5 bytes at 1000952b

; ==== FUNCTION _strncnt entry=10009530 sig=size_t __cdecl _strncnt(char * _String, size_t _Cnt)
10009530  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009534  56                   PUSH ESI
10009535  57                   PUSH EDI
10009536  85c0                 TEST EAX,EAX
10009538  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
1000953c  8d48ff               LEA ECX,[EAX + -0x1]
1000953f  8bd7                 MOV EDX,EDI
10009541  740d                 JZ 0x10009550
10009543  803a00               CMP byte ptr [EDX],0x0
10009546  740d                 JZ 0x10009555
10009548  42                   INC EDX
10009549  8bf1                 MOV ESI,ECX
1000954b  49                   DEC ECX
1000954c  85f6                 TEST ESI,ESI
1000954e  75f3                 JNZ 0x10009543
10009550  803a00               CMP byte ptr [EDX],0x0
10009553  7504                 JNZ 0x10009559
10009555  2bd7                 SUB EDX,EDI
10009557  8bc2                 MOV EAX,EDX
10009559  5f                   POP EDI
1000955a  5e                   POP ESI
1000955b  c3                   RET
; undefined 4 bytes at 1000955c

; ==== FUNCTION ___addl entry=10009560 sig=undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
10009560  56                   PUSH ESI
10009561  33c0                 XOR EAX,EAX
10009563  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10009567  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000956b  8d3411               LEA ESI,[ECX + EDX*0x1]
1000956e  3bce                 CMP ECX,ESI
10009570  7704                 JA 0x10009576
10009572  3bd6                 CMP EDX,ESI
10009574  7605                 JBE 0x1000957b
10009576  b801000000           MOV EAX,0x1
1000957b  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000957f  8931                 MOV dword ptr [ECX],ESI
10009581  5e                   POP ESI
10009582  c3                   RET
; undefined 13 bytes at 10009583

; ==== FUNCTION ___add_12 entry=10009590 sig=undefined __cdecl ___add_12(uint * param_1, uint * param_2)
10009590  56                   PUSH ESI
10009591  57                   PUSH EDI
10009592  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009596  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000959a  56                   PUSH ESI
1000959b  8b07                 MOV EAX,dword ptr [EDI]
1000959d  50                   PUSH EAX
1000959e  8b0e                 MOV ECX,dword ptr [ESI]
100095a0  51                   PUSH ECX
100095a1  e8baffffff           CALL 0x10009560
100095a6  83c40c               ADD ESP,0xc
100095a9  85c0                 TEST EAX,EAX
100095ab  7418                 JZ 0x100095c5
100095ad  8d4604               LEA EAX,[ESI + 0x4]
100095b0  50                   PUSH EAX
100095b1  6a01                 PUSH 0x1
100095b3  8b08                 MOV ECX,dword ptr [EAX]
100095b5  51                   PUSH ECX
100095b6  e8a5ffffff           CALL 0x10009560
100095bb  83c40c               ADD ESP,0xc
100095be  85c0                 TEST EAX,EAX
100095c0  7403                 JZ 0x100095c5
100095c2  ff4608               INC dword ptr [ESI + 0x8]
100095c5  8d4604               LEA EAX,[ESI + 0x4]
100095c8  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100095cb  50                   PUSH EAX
100095cc  51                   PUSH ECX
100095cd  8b10                 MOV EDX,dword ptr [EAX]
100095cf  52                   PUSH EDX
100095d0  e88bffffff           CALL 0x10009560
100095d5  83c40c               ADD ESP,0xc
100095d8  85c0                 TEST EAX,EAX
100095da  7403                 JZ 0x100095df
100095dc  ff4608               INC dword ptr [ESI + 0x8]
100095df  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
100095e2  83c608               ADD ESI,0x8
100095e5  56                   PUSH ESI
100095e6  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100095e9  50                   PUSH EAX
100095ea  51                   PUSH ECX
100095eb  e870ffffff           CALL 0x10009560
100095f0  83c40c               ADD ESP,0xc
100095f3  5f                   POP EDI
100095f4  5e                   POP ESI
100095f5  c3                   RET
; undefined 10 bytes at 100095f6

; ==== FUNCTION ___shl_12 entry=10009600 sig=undefined __cdecl ___shl_12(uint * param_1)
10009600  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10009604  56                   PUSH ESI
10009605  57                   PUSH EDI
10009606  8b02                 MOV EAX,dword ptr [EDX]
10009608  8bf8                 MOV EDI,EAX
1000960a  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000960d  81e700000080         AND EDI,0x80000000
10009613  8bf1                 MOV ESI,ECX
10009615  c1ef1f               SHR EDI,0x1f
10009618  81e600000080         AND ESI,0x80000000
1000961e  c1ee1f               SHR ESI,0x1f
10009621  03c0                 ADD EAX,EAX
10009623  8902                 MOV dword ptr [EDX],EAX
10009625  8d044d00000000       LEA EAX,[ECX*0x2 + 0x0]
1000962c  0bc7                 OR EAX,EDI
1000962e  5f                   POP EDI
1000962f  894204               MOV dword ptr [EDX + 0x4],EAX
10009632  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10009635  03c0                 ADD EAX,EAX
10009637  0bc6                 OR EAX,ESI
10009639  5e                   POP ESI
1000963a  894208               MOV dword ptr [EDX + 0x8],EAX
1000963d  c3                   RET
; undefined 2 bytes at 1000963e

; ==== FUNCTION ___shr_12 entry=10009640 sig=undefined __cdecl ___shr_12(uint * param_1)
10009640  56                   PUSH ESI
10009641  57                   PUSH EDI
10009642  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009646  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10009649  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000964c  8bd1                 MOV EDX,ECX
1000964e  8bf8                 MOV EDI,EAX
10009650  c1e901               SHR ECX,0x1
10009653  83e201               AND EDX,0x1
10009656  c1e21f               SHL EDX,0x1f
10009659  83e701               AND EDI,0x1
1000965c  c1e71f               SHL EDI,0x1f
1000965f  894e08               MOV dword ptr [ESI + 0x8],ECX
10009662  c1e801               SHR EAX,0x1
10009665  0bc2                 OR EAX,EDX
10009667  894604               MOV dword ptr [ESI + 0x4],EAX
1000966a  8b06                 MOV EAX,dword ptr [ESI]
1000966c  c1e801               SHR EAX,0x1
1000966f  0bc7                 OR EAX,EDI
10009671  5f                   POP EDI
10009672  8906                 MOV dword ptr [ESI],EAX
10009674  5e                   POP ESI
10009675  c3                   RET
; undefined 10 bytes at 10009676

; ==== FUNCTION ___mtold12 entry=10009680 sig=undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
10009680  83ec0c               SUB ESP,0xc
10009683  53                   PUSH EBX
10009684  56                   PUSH ESI
10009685  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10009689  57                   PUSH EDI
1000968a  66bf4e40             MOV DI,0x404e
1000968e  55                   PUSH EBP
1000968f  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10009693  c70600000000         MOV dword ptr [ESI],0x0
10009699  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
100096a0  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
100096a7  85db                 TEST EBX,EBX
100096a9  746d                 JZ 0x10009718
100096ab  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100096af  8d4c2410             LEA ECX,[ESP + 0x10]
100096b3  8b06                 MOV EAX,dword ptr [ESI]
100096b5  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100096b8  56                   PUSH ESI
100096b9  8901                 MOV dword ptr [ECX],EAX
100096bb  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100096be  895104               MOV dword ptr [ECX + 0x4],EDX
100096c1  894108               MOV dword ptr [ECX + 0x8],EAX
100096c4  e837ffffff           CALL 0x10009600
100096c9  83c404               ADD ESP,0x4
100096cc  4b                   DEC EBX
100096cd  45                   INC EBP
100096ce  56                   PUSH ESI
100096cf  e82cffffff           CALL 0x10009600
100096d4  8d4c2414             LEA ECX,[ESP + 0x14]
100096d8  83c404               ADD ESP,0x4
100096db  51                   PUSH ECX
100096dc  56                   PUSH ESI
100096dd  e8aefeffff           CALL 0x10009590
100096e2  83c408               ADD ESP,0x8
100096e5  56                   PUSH ESI
100096e6  e815ffffff           CALL 0x10009600
100096eb  0fbe4dff             MOVSX ECX,byte ptr [EBP + -0x1]
100096ef  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
100096f7  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
100096ff  894c2414             MOV dword ptr [ESP + 0x14],ECX
10009703  8d4c2414             LEA ECX,[ESP + 0x14]
10009707  83c404               ADD ESP,0x4
1000970a  51                   PUSH ECX
1000970b  56                   PUSH ESI
1000970c  e87ffeffff           CALL 0x10009590
10009711  83c408               ADD ESP,0x8
10009714  85db                 TEST EBX,EBX
10009716  7597                 JNZ 0x100096af
10009718  837e0800             CMP dword ptr [ESI + 0x8],0x0
1000971c  7527                 JNZ 0x10009745
1000971e  6683ef10             SUB DI,0x10
10009722  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10009725  8bca                 MOV ECX,EDX
10009727  8b06                 MOV EAX,dword ptr [ESI]
10009729  c1e910               SHR ECX,0x10
1000972c  8bd8                 MOV EBX,EAX
1000972e  c1e210               SHL EDX,0x10
10009731  894e08               MOV dword ptr [ESI + 0x8],ECX
10009734  c1eb10               SHR EBX,0x10
10009737  c1e010               SHL EAX,0x10
1000973a  0bd3                 OR EDX,EBX
1000973c  895604               MOV dword ptr [ESI + 0x4],EDX
1000973f  8906                 MOV dword ptr [ESI],EAX
10009741  85c9                 TEST ECX,ECX
10009743  74d9                 JZ 0x1000971e
10009745  f6460980             TEST byte ptr [ESI + 0x9],0x80
10009749  7511                 JNZ 0x1000975c
1000974b  664f                 DEC DI
1000974d  56                   PUSH ESI
1000974e  e8adfeffff           CALL 0x10009600
10009753  83c404               ADD ESP,0x4
10009756  f6460980             TEST byte ptr [ESI + 0x9],0x80
1000975a  74ef                 JZ 0x1000974b
1000975c  66897e0a             MOV word ptr [ESI + 0xa],DI
10009760  5d                   POP EBP
10009761  5f                   POP EDI
10009762  5e                   POP ESI
10009763  5b                   POP EBX
10009764  83c40c               ADD ESP,0xc
10009767  c3                   RET
; undefined 8 bytes at 10009768

; ==== FUNCTION ___strgtold12 entry=10009770 sig=uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
10009770  83ec54               SUB ESP,0x54
10009773  53                   PUSH EBX
10009774  56                   PUSH ESI
10009775  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000977d  57                   PUSH EDI
1000977e  55                   PUSH EBP
1000977f  8d6c243c             LEA EBP,[ESP + 0x3c]
10009783  33ff                 XOR EDI,EDI
10009785  66897c2412           MOV word ptr [ESP + 0x12],DI
1000978a  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000978e  897c2420             MOV dword ptr [ESP + 0x20],EDI
10009792  897c2430             MOV dword ptr [ESP + 0x30],EDI
10009796  897c242c             MOV dword ptr [ESP + 0x2c],EDI
1000979a  897c2434             MOV dword ptr [ESP + 0x34],EDI
1000979e  33c9                 XOR ECX,ECX
100097a0  8b742470             MOV ESI,dword ptr [ESP + 0x70]
100097a4  897c2438             MOV dword ptr [ESP + 0x38],EDI
100097a8  897c241c             MOV dword ptr [ESP + 0x1c],EDI
100097ac  897c2424             MOV dword ptr [ESP + 0x24],EDI
100097b0  89742418             MOV dword ptr [ESP + 0x18],ESI
100097b4  8a06                 MOV AL,byte ptr [ESI]
100097b6  3c20                 CMP AL,0x20
100097b8  740c                 JZ 0x100097c6
100097ba  3c09                 CMP AL,0x9
100097bc  7408                 JZ 0x100097c6
100097be  3c0a                 CMP AL,0xa
100097c0  7404                 JZ 0x100097c6
100097c2  3c0d                 CMP AL,0xd
100097c4  7503                 JNZ 0x100097c9
100097c6  46                   INC ESI
100097c7  ebeb                 JMP 0x100097b4
100097c9  8a1e                 MOV BL,byte ptr [ESI]
100097cb  46                   INC ESI
100097cc  83f90b               CMP ECX,0xb
100097cf  0f8750040000         JA 0x10009c25
switchD_100097d5::switchD:
100097d5  ff248d9c9d0010       JMP dword ptr [ECX*0x4 + 0x10009d9c]
switchD_100097d5::caseD_0:
100097dc  80fb31               CMP BL,0x31
100097df  7c0f                 JL 0x100097f0
100097e1  80fb39               CMP BL,0x39
100097e4  7f0a                 JG 0x100097f0
100097e6  b903000000           MOV ECX,0x3
100097eb  e934040000           JMP 0x10009c24
100097f0  381d34f90010         CMP byte ptr [0x1000f934],BL
100097f6  750a                 JNZ 0x10009802
100097f8  b905000000           MOV ECX,0x5
100097fd  e923040000           JMP 0x10009c25
10009802  0fbec3               MOVSX EAX,BL
10009805  83f82b               CMP EAX,0x2b
10009808  740f                 JZ 0x10009819
1000980a  83f82d               CMP EAX,0x2d
1000980d  741b                 JZ 0x1000982a
1000980f  83f830               CMP EAX,0x30
10009812  7427                 JZ 0x1000983b
10009814  e906040000           JMP 0x10009c1f
10009819  66c74424120000       MOV word ptr [ESP + 0x12],0x0
10009820  b902000000           MOV ECX,0x2
10009825  e9fb030000           JMP 0x10009c25
1000982a  66c74424120080       MOV word ptr [ESP + 0x12],0x8000
10009831  b902000000           MOV ECX,0x2
10009836  e9ea030000           JMP 0x10009c25
1000983b  b901000000           MOV ECX,0x1
10009840  e9e0030000           JMP 0x10009c25
switchD_100097d5::caseD_1:
10009845  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000984d  80fb31               CMP BL,0x31
10009850  7c0f                 JL 0x10009861
10009852  80fb39               CMP BL,0x39
10009855  7f0a                 JG 0x10009861
10009857  b903000000           MOV ECX,0x3
1000985c  e9c3030000           JMP 0x10009c24
10009861  381d34f90010         CMP byte ptr [0x1000f934],BL
10009867  750a                 JNZ 0x10009873
10009869  b904000000           MOV ECX,0x4
1000986e  e9b2030000           JMP 0x10009c25
10009873  0fbecb               MOVSX ECX,BL
10009876  83e92b               SUB ECX,0x2b
10009879  83f93a               CMP ECX,0x3a
1000987c  0f879d030000         JA 0x10009c1f
10009882  33c0                 XOR EAX,EAX
10009884  8a81e49d0010         MOV AL,byte ptr [ECX + 0x10009de4]
switchD_1000988a::switchD:
1000988a  ff2485cc9d0010       JMP dword ptr [EAX*0x4 + 0x10009dcc]
switchD_1000988a::caseD_2b:
10009891  4e                   DEC ESI
10009892  b90b000000           MOV ECX,0xb
10009897  e989030000           JMP 0x10009c25
switchD_1000988a::caseD_30:
1000989c  b901000000           MOV ECX,0x1
100098a1  e97f030000           JMP 0x10009c25
switchD_1000988a::caseD_44:
100098a6  b906000000           MOV ECX,0x6
100098ab  e975030000           JMP 0x10009c25
switchD_100097d5::caseD_2:
100098b0  80fb31               CMP BL,0x31
100098b3  7c0f                 JL 0x100098c4
100098b5  80fb39               CMP BL,0x39
100098b8  7f0a                 JG 0x100098c4
100098ba  b903000000           MOV ECX,0x3
100098bf  e960030000           JMP 0x10009c24
100098c4  381d34f90010         CMP byte ptr [0x1000f934],BL
100098ca  750a                 JNZ 0x100098d6
100098cc  b905000000           MOV ECX,0x5
100098d1  e94f030000           JMP 0x10009c25
100098d6  0fbec3               MOVSX EAX,BL
100098d9  83f830               CMP EAX,0x30
100098dc  740e                 JZ 0x100098ec
100098de  b90a000000           MOV ECX,0xa
100098e3  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100098e7  e939030000           JMP 0x10009c25
100098ec  b901000000           MOV ECX,0x1
100098f1  e92f030000           JMP 0x10009c25
switchD_100097d5::caseD_3:
100098f6  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
100098fe  833d30f9001001       CMP dword ptr [0x1000f930],0x1
10009905  7e11                 JLE 0x10009918
10009907  6a04                 PUSH 0x4
10009909  33c0                 XOR EAX,EAX
1000990b  8ac3                 MOV AL,BL
1000990d  50                   PUSH EAX
1000990e  e89de5ffff           CALL 0x10007eb0
10009913  83c408               ADD ESP,0x8
10009916  eb13                 JMP 0x1000992b
10009918  33c9                 XOR ECX,ECX
1000991a  8b15a0070110         MOV EDX,dword ptr [0x100107a0]
10009920  8acb                 MOV CL,BL
10009922  33c0                 XOR EAX,EAX
10009924  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10009928  83e004               AND EAX,0x4
1000992b  85c0                 TEST EAX,EAX
1000992d  7421                 JZ 0x10009950
1000992f  837c241419           CMP dword ptr [ESP + 0x14],0x19
10009934  7311                 JNC 0x10009947
10009936  80eb30               SUB BL,0x30
10009939  45                   INC EBP
1000993a  46                   INC ESI
1000993b  ff442414             INC dword ptr [ESP + 0x14]
1000993f  885dff               MOV byte ptr [EBP + -0x1],BL
10009942  8a5eff               MOV BL,byte ptr [ESI + -0x1]
10009945  ebb7                 JMP 0x100098fe
10009947  8a1e                 MOV BL,byte ptr [ESI]
10009949  46                   INC ESI
1000994a  ff44241c             INC dword ptr [ESP + 0x1c]
1000994e  ebae                 JMP 0x100098fe
10009950  381d34f90010         CMP byte ptr [0x1000f934],BL
10009956  750a                 JNZ 0x10009962
10009958  b904000000           MOV ECX,0x4
1000995d  e9c3020000           JMP 0x10009c25
10009962  0fbecb               MOVSX ECX,BL
10009965  83e92b               SUB ECX,0x2b
10009968  83f93a               CMP ECX,0x3a
1000996b  0f87ae020000         JA 0x10009c1f
10009971  33c0                 XOR EAX,EAX
10009973  8a81349e0010         MOV AL,byte ptr [ECX + 0x10009e34]
switchD_10009979::switchD:
10009979  ff2485209e0010       JMP dword ptr [EAX*0x4 + 0x10009e20]
switchD_10009979::caseD_2b:
10009980  4e                   DEC ESI
10009981  b90b000000           MOV ECX,0xb
10009986  e99a020000           JMP 0x10009c25
switchD_10009979::caseD_44:
1000998b  b906000000           MOV ECX,0x6
10009990  e990020000           JMP 0x10009c25
switchD_100097d5::caseD_4:
10009995  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000999d  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
100099a5  837c241400           CMP dword ptr [ESP + 0x14],0x0
100099aa  7511                 JNZ 0x100099bd
100099ac  80fb30               CMP BL,0x30
100099af  750c                 JNZ 0x100099bd
100099b1  8a1e                 MOV BL,byte ptr [ESI]
100099b3  46                   INC ESI
100099b4  ff4c241c             DEC dword ptr [ESP + 0x1c]
100099b8  80fb30               CMP BL,0x30
100099bb  74f4                 JZ 0x100099b1
100099bd  833d30f9001001       CMP dword ptr [0x1000f930],0x1
100099c4  7e11                 JLE 0x100099d7
100099c6  6a04                 PUSH 0x4
100099c8  33c0                 XOR EAX,EAX
100099ca  8ac3                 MOV AL,BL
100099cc  50                   PUSH EAX
100099cd  e8dee4ffff           CALL 0x10007eb0
100099d2  83c408               ADD ESP,0x8
100099d5  eb13                 JMP 0x100099ea
100099d7  33c9                 XOR ECX,ECX
100099d9  8b15a0070110         MOV EDX,dword ptr [0x100107a0]
100099df  8acb                 MOV CL,BL
100099e1  33c0                 XOR EAX,EAX
100099e3  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
100099e7  83e004               AND EAX,0x4
100099ea  85c0                 TEST EAX,EAX
100099ec  741b                 JZ 0x10009a09
100099ee  837c241419           CMP dword ptr [ESP + 0x14],0x19
100099f3  730f                 JNC 0x10009a04
100099f5  80eb30               SUB BL,0x30
100099f8  45                   INC EBP
100099f9  ff442414             INC dword ptr [ESP + 0x14]
100099fd  ff4c241c             DEC dword ptr [ESP + 0x1c]
10009a01  885dff               MOV byte ptr [EBP + -0x1],BL
10009a04  8a1e                 MOV BL,byte ptr [ESI]
10009a06  46                   INC ESI
10009a07  ebb4                 JMP 0x100099bd
10009a09  0fbecb               MOVSX ECX,BL
10009a0c  83e92b               SUB ECX,0x2b
10009a0f  83f93a               CMP ECX,0x3a
10009a12  0f8707020000         JA 0x10009c1f
10009a18  33c0                 XOR EAX,EAX
10009a1a  8a81849e0010         MOV AL,byte ptr [ECX + 0x10009e84]
switchD_10009a20::switchD:
10009a20  ff2485709e0010       JMP dword ptr [EAX*0x4 + 0x10009e70]
switchD_10009a20::caseD_2b:
10009a27  4e                   DEC ESI
10009a28  b90b000000           MOV ECX,0xb
10009a2d  e9f3010000           JMP 0x10009c25
switchD_10009a20::caseD_44:
10009a32  b906000000           MOV ECX,0x6
10009a37  e9e9010000           JMP 0x10009c25
switchD_100097d5::caseD_5:
10009a3c  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
10009a44  833d30f9001001       CMP dword ptr [0x1000f930],0x1
10009a4b  7e11                 JLE 0x10009a5e
10009a4d  6a04                 PUSH 0x4
10009a4f  33c0                 XOR EAX,EAX
10009a51  8ac3                 MOV AL,BL
10009a53  50                   PUSH EAX
10009a54  e857e4ffff           CALL 0x10007eb0
10009a59  83c408               ADD ESP,0x8
10009a5c  eb13                 JMP 0x10009a71
10009a5e  33c9                 XOR ECX,ECX
10009a60  8b15a0070110         MOV EDX,dword ptr [0x100107a0]
10009a66  8acb                 MOV CL,BL
10009a68  33c0                 XOR EAX,EAX
10009a6a  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10009a6e  83e004               AND EAX,0x4
10009a71  85c0                 TEST EAX,EAX
10009a73  740a                 JZ 0x10009a7f
10009a75  b904000000           MOV ECX,0x4
10009a7a  e9a5010000           JMP 0x10009c24
10009a7f  b90a000000           MOV ECX,0xa
10009a84  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10009a88  e998010000           JMP 0x10009c25
switchD_100097d5::caseD_6:
10009a8d  8d46fe               LEA EAX,[ESI + -0x2]
10009a90  80fb31               CMP BL,0x31
10009a93  89442418             MOV dword ptr [ESP + 0x18],EAX
10009a97  7c0f                 JL 0x10009aa8
10009a99  80fb39               CMP BL,0x39
10009a9c  7f0a                 JG 0x10009aa8
10009a9e  b909000000           MOV ECX,0x9
10009aa3  e97c010000           JMP 0x10009c24
10009aa8  0fbec3               MOVSX EAX,BL
10009aab  83f82b               CMP EAX,0x2b
10009aae  7418                 JZ 0x10009ac8
10009ab0  83f82d               CMP EAX,0x2d
10009ab3  741d                 JZ 0x10009ad2
10009ab5  83f830               CMP EAX,0x30
10009ab8  742a                 JZ 0x10009ae4
10009aba  b90a000000           MOV ECX,0xa
10009abf  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10009ac3  e95d010000           JMP 0x10009c25
10009ac8  b907000000           MOV ECX,0x7
10009acd  e953010000           JMP 0x10009c25
10009ad2  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
10009ada  b907000000           MOV ECX,0x7
10009adf  e941010000           JMP 0x10009c25
10009ae4  b908000000           MOV ECX,0x8
10009ae9  e937010000           JMP 0x10009c25
switchD_100097d5::caseD_7:
10009aee  80fb31               CMP BL,0x31
10009af1  7c0f                 JL 0x10009b02
10009af3  80fb39               CMP BL,0x39
10009af6  7f0a                 JG 0x10009b02
10009af8  b909000000           MOV ECX,0x9
10009afd  e922010000           JMP 0x10009c24
10009b02  0fbec3               MOVSX EAX,BL
10009b05  83f830               CMP EAX,0x30
10009b08  740e                 JZ 0x10009b18
10009b0a  b90a000000           MOV ECX,0xa
10009b0f  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10009b13  e90d010000           JMP 0x10009c25
10009b18  b908000000           MOV ECX,0x8
10009b1d  e903010000           JMP 0x10009c25
switchD_100097d5::caseD_8:
10009b22  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
10009b2a  80fb30               CMP BL,0x30
10009b2d  7508                 JNZ 0x10009b37
10009b2f  8a1e                 MOV BL,byte ptr [ESI]
10009b31  46                   INC ESI
10009b32  80fb30               CMP BL,0x30
10009b35  74f8                 JZ 0x10009b2f
10009b37  80fb31               CMP BL,0x31
10009b3a  0f8cdf000000         JL 0x10009c1f
10009b40  80fb39               CMP BL,0x39
10009b43  0f8fd6000000         JG 0x10009c1f
10009b49  b909000000           MOV ECX,0x9
10009b4e  e9d1000000           JMP 0x10009c24
switchD_100097d5::caseD_9:
10009b53  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
10009b5b  33ff                 XOR EDI,EDI
10009b5d  833d30f9001001       CMP dword ptr [0x1000f930],0x1
10009b64  7e11                 JLE 0x10009b77
10009b66  6a04                 PUSH 0x4
10009b68  33c0                 XOR EAX,EAX
10009b6a  8ac3                 MOV AL,BL
10009b6c  50                   PUSH EAX
10009b6d  e83ee3ffff           CALL 0x10007eb0
10009b72  83c408               ADD ESP,0x8
10009b75  eb13                 JMP 0x10009b8a
10009b77  33c9                 XOR ECX,ECX
10009b79  8b15a0070110         MOV EDX,dword ptr [0x100107a0]
10009b7f  8acb                 MOV CL,BL
10009b81  33c0                 XOR EAX,EAX
10009b83  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10009b87  83e004               AND EAX,0x4
10009b8a  85c0                 TEST EAX,EAX
10009b8c  741c                 JZ 0x10009baa
10009b8e  8d04bf               LEA EAX,[EDI + EDI*0x4]
10009b91  0fbecb               MOVSX ECX,BL
10009b94  8d7c41d0             LEA EDI,[ECX + EAX*0x2 + -0x30]
10009b98  81ff50140000         CMP EDI,0x1450
10009b9e  7f05                 JG 0x10009ba5
10009ba0  8a1e                 MOV BL,byte ptr [ESI]
10009ba2  46                   INC ESI
10009ba3  ebb8                 JMP 0x10009b5d
10009ba5  bf51140000           MOV EDI,0x1451
10009baa  833d30f9001001       CMP dword ptr [0x1000f930],0x1
10009bb1  7e11                 JLE 0x10009bc4
10009bb3  6a04                 PUSH 0x4
10009bb5  33c0                 XOR EAX,EAX
10009bb7  8ac3                 MOV AL,BL
10009bb9  50                   PUSH EAX
10009bba  e8f1e2ffff           CALL 0x10007eb0
10009bbf  83c408               ADD ESP,0x8
10009bc2  eb13                 JMP 0x10009bd7
10009bc4  33c9                 XOR ECX,ECX
10009bc6  8b15a0070110         MOV EDX,dword ptr [0x100107a0]
10009bcc  8acb                 MOV CL,BL
10009bce  33c0                 XOR EAX,EAX
10009bd0  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10009bd4  83e004               AND EAX,0x4
10009bd7  85c0                 TEST EAX,EAX
10009bd9  7444                 JZ 0x10009c1f
10009bdb  8a1e                 MOV BL,byte ptr [ESI]
10009bdd  46                   INC ESI
10009bde  ebca                 JMP 0x10009baa
switchD_100097d5::caseD_b:
10009be0  83bc248000000000     CMP dword ptr [ESP + 0x80],0x0
10009be8  7435                 JZ 0x10009c1f
10009bea  8d46ff               LEA EAX,[ESI + -0x1]
10009bed  89442418             MOV dword ptr [ESP + 0x18],EAX
10009bf1  0fbec3               MOVSX EAX,BL
10009bf4  83f82b               CMP EAX,0x2b
10009bf7  7410                 JZ 0x10009c09
10009bf9  83f82d               CMP EAX,0x2d
10009bfc  7412                 JZ 0x10009c10
10009bfe  b90a000000           MOV ECX,0xa
10009c03  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10009c07  eb1c                 JMP 0x10009c25
10009c09  b907000000           MOV ECX,0x7
10009c0e  eb15                 JMP 0x10009c25
10009c10  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
10009c18  b907000000           MOV ECX,0x7
10009c1d  eb06                 JMP 0x10009c25
switchD_10009a20::caseD_2c:
10009c1f  b90a000000           MOV ECX,0xa
10009c24  4e                   DEC ESI
switchD_100097d5::caseD_a:
10009c25  83f90a               CMP ECX,0xa
10009c28  0f859bfbffff         JNZ 0x100097c9
10009c2e  8b44246c             MOV EAX,dword ptr [ESP + 0x6c]
10009c32  837c242000           CMP dword ptr [ESP + 0x20],0x0
10009c37  8930                 MOV dword ptr [EAX],ESI
10009c39  0f84d1000000         JZ 0x10009d10
10009c3f  837c241418           CMP dword ptr [ESP + 0x14],0x18
10009c44  7618                 JBE 0x10009c5e
10009c46  807c245305           CMP byte ptr [ESP + 0x53],0x5
10009c4b  7c04                 JL 0x10009c51
10009c4d  fe442453             INC byte ptr [ESP + 0x53]
10009c51  4d                   DEC EBP
10009c52  ff44241c             INC dword ptr [ESP + 0x1c]
10009c56  c744241418000000     MOV dword ptr [ESP + 0x14],0x18
10009c5e  837c241400           CMP dword ptr [ESP + 0x14],0x0
10009c63  0f849b000000         JZ 0x10009d04
10009c69  4d                   DEC EBP
10009c6a  807d0000             CMP byte ptr [EBP],0x0
10009c6e  750f                 JNZ 0x10009c7f
10009c70  4d                   DEC EBP
10009c71  ff4c2414             DEC dword ptr [ESP + 0x14]
10009c75  ff44241c             INC dword ptr [ESP + 0x1c]
10009c79  807d0000             CMP byte ptr [EBP],0x0
10009c7d  74f1                 JZ 0x10009c70
10009c7f  8d442458             LEA EAX,[ESP + 0x58]
10009c83  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009c87  8d54243c             LEA EDX,[ESP + 0x3c]
10009c8b  50                   PUSH EAX
10009c8c  51                   PUSH ECX
10009c8d  52                   PUSH EDX
10009c8e  e8edf9ffff           CALL 0x10009680
10009c93  83c40c               ADD ESP,0xc
10009c96  837c242800           CMP dword ptr [ESP + 0x28],0x0
10009c9b  7d02                 JGE 0x10009c9f
10009c9d  f7df                 NEG EDI
10009c9f  037c241c             ADD EDI,dword ptr [ESP + 0x1c]
10009ca3  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
10009ca8  7504                 JNZ 0x10009cae
10009caa  037c2478             ADD EDI,dword ptr [ESP + 0x78]
10009cae  837c243000           CMP dword ptr [ESP + 0x30],0x0
10009cb3  7504                 JNZ 0x10009cb9
10009cb5  2b7c247c             SUB EDI,dword ptr [ESP + 0x7c]
10009cb9  81ff50140000         CMP EDI,0x1450
10009cbf  7e0a                 JLE 0x10009ccb
10009cc1  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
10009cc9  eb45                 JMP 0x10009d10
10009ccb  81ffb0ebffff         CMP EDI,0xffffebb0
10009cd1  7d0a                 JGE 0x10009cdd
10009cd3  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
10009cdb  eb33                 JMP 0x10009d10
10009cdd  8b442474             MOV EAX,dword ptr [ESP + 0x74]
10009ce1  8d4c2458             LEA ECX,[ESP + 0x58]
10009ce5  50                   PUSH EAX
10009ce6  57                   PUSH EDI
10009ce7  51                   PUSH ECX
10009ce8  e883040000           CALL 0x1000a170
10009ced  668b4c2464           MOV CX,word ptr [ESP + 0x64]
10009cf2  8b542466             MOV EDX,dword ptr [ESP + 0x66]
10009cf6  668b74246e           MOV SI,word ptr [ESP + 0x6e]
10009cfb  8b7c246a             MOV EDI,dword ptr [ESP + 0x6a]
10009cff  83c40c               ADD ESP,0xc
10009d02  eb1e                 JMP 0x10009d22
10009d04  6633c9               XOR CX,CX
10009d07  33ff                 XOR EDI,EDI
10009d09  6633f6               XOR SI,SI
10009d0c  33d2                 XOR EDX,EDX
10009d0e  eb12                 JMP 0x10009d22
10009d10  668b4c243c           MOV CX,word ptr [ESP + 0x3c]
10009d15  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
10009d19  668b74243c           MOV SI,word ptr [ESP + 0x3c]
10009d1e  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10009d22  837c242000           CMP dword ptr [ESP + 0x20],0x0
10009d27  7514                 JNZ 0x10009d3d
10009d29  6633c9               XOR CX,CX
10009d2c  33ff                 XOR EDI,EDI
10009d2e  6633f6               XOR SI,SI
10009d31  33d2                 XOR EDX,EDX
10009d33  c744242404000000     MOV dword ptr [ESP + 0x24],0x4
10009d3b  eb38                 JMP 0x10009d75
10009d3d  837c243400           CMP dword ptr [ESP + 0x34],0x0
10009d42  7418                 JZ 0x10009d5c
10009d44  66beff7f             MOV SI,0x7fff
10009d48  bf00000080           MOV EDI,0x80000000
10009d4d  6633c9               XOR CX,CX
10009d50  33d2                 XOR EDX,EDX
10009d52  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
10009d5a  eb19                 JMP 0x10009d75
10009d5c  837c243800           CMP dword ptr [ESP + 0x38],0x0
10009d61  7412                 JZ 0x10009d75
10009d63  6633c9               XOR CX,CX
10009d66  33ff                 XOR EDI,EDI
10009d68  6633f6               XOR SI,SI
10009d6b  33d2                 XOR EDX,EDX
10009d6d  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
10009d75  668b442412           MOV AX,word ptr [ESP + 0x12]
10009d7a  8b5c2468             MOV EBX,dword ptr [ESP + 0x68]
10009d7e  660bc6               OR AX,SI
10009d81  895302               MOV dword ptr [EBX + 0x2],EDX
10009d84  66890b               MOV word ptr [EBX],CX
10009d87  897b06               MOV dword ptr [EBX + 0x6],EDI
10009d8a  6689430a             MOV word ptr [EBX + 0xa],AX
10009d8e  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009d92  5d                   POP EBP
10009d93  5f                   POP EDI
10009d94  5e                   POP ESI
10009d95  5b                   POP EBX
10009d96  83c454               ADD ESP,0x54
10009d99  c3                   RET

; ==== FUNCTION FUN_10009d9a entry=10009d9a sig=undefined __fastcall FUN_10009d9a(short param_1, int param_2)
10009d9a  8bff                 MOV EDI,EDI
switchD_100097d5::switchdataD_10009d9c:
10009d9c  addr 100097dc
10009da0  addr 10009845
10009da4  addr 100098b0
10009da8  addr 100098f6
10009dac  addr 10009995
10009db0  addr 10009a3c
10009db4  addr 10009a8d
10009db8  addr 10009aee
10009dbc  addr 10009b22
10009dc0  addr 10009b53
10009dc4  addr 10009c25
10009dc8  addr 10009be0
switchD_1000988a::switchdataD_10009dcc:
10009dcc  addr 10009891
10009dd0  addr 10009891
10009dd4  addr 1000989c
10009dd8  addr 100098a6
10009ddc  addr 100098a6
10009de0  addr 10009c1f
switchD_1000988a::switchdataD_10009de4:
10009de4  db 0h
10009de5  db 5h
10009de6  db 1h
10009de7  db 5h
10009de8  db 5h
10009de9  db 2h
10009dea  db 5h
10009deb  db 5h
10009dec  db 5h
10009ded  db 5h
10009dee  db 5h
10009def  db 5h
10009df0  db 5h
10009df1  db 5h
10009df2  db 5h
10009df3  db 5h
10009df4  db 5h
10009df5  db 5h
10009df6  db 5h
10009df7  db 5h
10009df8  db 5h
10009df9  db 5h
10009dfa  db 5h
10009dfb  db 5h
10009dfc  db 5h
10009dfd  db 3h
10009dfe  db 3h
10009dff  db 5h
10009e00  db 5h
10009e01  db 5h
10009e02  db 5h
10009e03  db 5h
10009e04  db 5h
10009e05  db 5h
10009e06  db 5h
10009e07  db 5h
10009e08  db 5h
10009e09  db 5h
10009e0a  db 5h
10009e0b  db 5h
10009e0c  db 5h
10009e0d  db 5h
10009e0e  db 5h
10009e0f  db 5h
10009e10  db 5h
10009e11  db 5h
10009e12  db 5h
10009e13  db 5h
10009e14  db 5h
10009e15  db 5h
10009e16  db 5h
10009e17  db 5h
10009e18  db 5h
10009e19  db 5h
10009e1a  db 5h
10009e1b  db 5h
10009e1c  db 5h
10009e1d  db 4h
10009e1e  db 4h
; undefined 1 bytes at 10009e1f
switchD_10009979::switchdataD_10009e20:
10009e20  addr 10009980
10009e24  addr 10009980
10009e28  addr 1000998b
10009e2c  addr 1000998b
10009e30  addr 10009c1f
switchD_10009979::switchdataD_10009e34:
10009e34  db 0h
10009e35  db 4h
10009e36  db 1h
10009e37  db 4h
10009e38  db 4h
10009e39  db 4h
10009e3a  db 4h
10009e3b  db 4h
10009e3c  db 4h
10009e3d  db 4h
10009e3e  db 4h
10009e3f  db 4h
10009e40  db 4h
10009e41  db 4h
10009e42  db 4h
10009e43  db 4h
10009e44  db 4h
10009e45  db 4h
10009e46  db 4h
10009e47  db 4h
10009e48  db 4h
10009e49  db 4h
10009e4a  db 4h
10009e4b  db 4h
10009e4c  db 4h
10009e4d  db 2h
10009e4e  db 2h
10009e4f  db 4h
10009e50  db 4h
10009e51  db 4h
10009e52  db 4h
10009e53  db 4h
10009e54  db 4h
10009e55  db 4h
10009e56  db 4h
10009e57  db 4h
10009e58  db 4h
10009e59  db 4h
10009e5a  db 4h
10009e5b  db 4h
10009e5c  db 4h
10009e5d  db 4h
10009e5e  db 4h
10009e5f  db 4h
10009e60  db 4h
10009e61  db 4h
10009e62  db 4h
10009e63  db 4h
10009e64  db 4h
10009e65  db 4h
10009e66  db 4h
10009e67  db 4h
10009e68  db 4h
10009e69  db 4h
10009e6a  db 4h
10009e6b  db 4h
10009e6c  db 4h
10009e6d  db 3h
10009e6e  db 3h
; undefined 1 bytes at 10009e6f
switchD_10009a20::switchdataD_10009e70:
10009e70  addr 10009a27
10009e74  addr 10009a27
10009e78  addr 10009a32
10009e7c  addr 10009a32
10009e80  addr 10009c1f
switchD_10009a20::switchdataD_10009e84:
10009e84  db 0h
10009e85  db 4h
10009e86  db 1h
10009e87  db 4h
10009e88  db 4h
10009e89  db 4h
10009e8a  db 4h
10009e8b  db 4h
10009e8c  db 4h
10009e8d  db 4h
10009e8e  db 4h
10009e8f  db 4h
10009e90  db 4h
10009e91  db 4h
10009e92  db 4h
10009e93  db 4h
10009e94  db 4h
10009e95  db 4h
10009e96  db 4h
10009e97  db 4h
10009e98  db 4h
10009e99  db 4h
10009e9a  db 4h
10009e9b  db 4h
10009e9c  db 4h
10009e9d  db 2h
10009e9e  db 2h
10009e9f  db 4h
10009ea0  db 4h
10009ea1  db 4h
10009ea2  db 4h
10009ea3  db 4h
10009ea4  db 4h
10009ea5  db 4h
10009ea6  db 4h
10009ea7  db 4h
10009ea8  db 4h
10009ea9  db 4h
10009eaa  db 4h
10009eab  db 4h
10009eac  db 4h
10009ead  db 4h
10009eae  db 4h
10009eaf  db 4h
10009eb0  db 4h
10009eb1  db 4h
10009eb2  db 4h
10009eb3  db 4h
10009eb4  db 4h
10009eb5  db 4h
10009eb6  db 4h
10009eb7  db 4h
10009eb8  db 4h
10009eb9  db 4h
10009eba  db 4h
10009ebb  db 4h
10009ebc  db 4h
10009ebd  db 3h
10009ebe  db 3h
; undefined 1 bytes at 10009ebf

; ==== FUNCTION ___ld12mul entry=10009ec0 sig=undefined __cdecl ___ld12mul(int * param_1, int * param_2)
10009ec0  83ec1c               SUB ESP,0x1c
10009ec3  53                   PUSH EBX
10009ec4  56                   PUSH ESI
10009ec5  8b742428             MOV ESI,dword ptr [ESP + 0x28]
10009ec9  57                   PUSH EDI
10009eca  668b4e0a             MOV CX,word ptr [ESI + 0xa]
10009ece  55                   PUSH EBP
10009ecf  33ff                 XOR EDI,EDI
10009ed1  8b542434             MOV EDX,dword ptr [ESP + 0x34]
10009ed5  668b520a             MOV DX,word ptr [EDX + 0xa]
10009ed9  897c2414             MOV dword ptr [ESP + 0x14],EDI
10009edd  668bc2               MOV AX,DX
10009ee0  897c2418             MOV dword ptr [ESP + 0x18],EDI
10009ee4  6633c1               XOR AX,CX
10009ee7  897c241c             MOV dword ptr [ESP + 0x1c],EDI
10009eeb  66250080             AND AX,0x8000
10009eef  6681e1ff7f           AND CX,0x7fff
10009ef4  6681e2ff7f           AND DX,0x7fff
10009ef9  6689442410           MOV word ptr [ESP + 0x10],AX
10009efe  8d0411               LEA EAX,[ECX + EDX*0x1]
10009f01  6689442412           MOV word ptr [ESP + 0x12],AX
10009f06  6681f9ff7f           CMP CX,0x7fff
10009f0b  0f832b020000         JNC 0x1000a13c
10009f11  6681faff7f           CMP DX,0x7fff
10009f16  0f8320020000         JNC 0x1000a13c
10009f1c  663dfdbf             CMP AX,0xbffd
10009f20  0f8716020000         JA 0x1000a13c
10009f26  663dbf3f             CMP AX,0x3fbf
10009f2a  7710                 JA 0x10009f3c
10009f2c  5d                   POP EBP
10009f2d  897e08               MOV dword ptr [ESI + 0x8],EDI
10009f30  897e04               MOV dword ptr [ESI + 0x4],EDI
10009f33  893e                 MOV dword ptr [ESI],EDI
10009f35  5f                   POP EDI
10009f36  5e                   POP ESI
10009f37  5b                   POP EBX
10009f38  83c41c               ADD ESP,0x1c
10009f3b  c3                   RET
10009f3c  6685c9               TEST CX,CX
10009f3f  7527                 JNZ 0x10009f68
10009f41  66ff442412           INC word ptr [ESP + 0x12]
10009f46  f74608ffffff7f       TEST dword ptr [ESI + 0x8],0x7fffffff
10009f4d  7519                 JNZ 0x10009f68
10009f4f  837e0400             CMP dword ptr [ESI + 0x4],0x0
10009f53  7513                 JNZ 0x10009f68
10009f55  833e00               CMP dword ptr [ESI],0x0
10009f58  750e                 JNZ 0x10009f68
10009f5a  66c7460a0000         MOV word ptr [ESI + 0xa],0x0
10009f60  5d                   POP EBP
10009f61  5f                   POP EDI
10009f62  5e                   POP ESI
10009f63  5b                   POP EBX
10009f64  83c41c               ADD ESP,0x1c
10009f67  c3                   RET
10009f68  33c0                 XOR EAX,EAX
10009f6a  6685d2               TEST DX,DX
10009f6d  752b                 JNZ 0x10009f9a
10009f6f  66ff442412           INC word ptr [ESP + 0x12]
10009f74  8b542434             MOV EDX,dword ptr [ESP + 0x34]
10009f78  f74208ffffff7f       TEST dword ptr [EDX + 0x8],0x7fffffff
10009f7f  7519                 JNZ 0x10009f9a
10009f81  394204               CMP dword ptr [EDX + 0x4],EAX
10009f84  7514                 JNZ 0x10009f9a
10009f86  3902                 CMP dword ptr [EDX],EAX
10009f88  7510                 JNZ 0x10009f9a
10009f8a  5d                   POP EBP
10009f8b  894608               MOV dword ptr [ESI + 0x8],EAX
10009f8e  5f                   POP EDI
10009f8f  894604               MOV dword ptr [ESI + 0x4],EAX
10009f92  8906                 MOV dword ptr [ESI],EAX
10009f94  5e                   POP ESI
10009f95  5b                   POP EBX
10009f96  83c41c               ADD ESP,0x1c
10009f99  c3                   RET
10009f9a  33c0                 XOR EAX,EAX
10009f9c  89442424             MOV dword ptr [ESP + 0x24],EAX
10009fa0  89442420             MOV dword ptr [ESP + 0x20],EAX
10009fa4  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10009fa8  bb08000000           MOV EBX,0x8
10009fad  03ff                 ADD EDI,EDI
10009faf  b805000000           MOV EAX,0x5
10009fb4  2b442420             SUB EAX,dword ptr [ESP + 0x20]
10009fb8  89442428             MOV dword ptr [ESP + 0x28],EAX
10009fbc  85c0                 TEST EAX,EAX
10009fbe  7e42                 JLE 0x1000a002
10009fc0  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009fc4  8d6c0414             LEA EBP,[ESP + EAX*0x1 + 0x14]
10009fc8  33c9                 XOR ECX,ECX
10009fca  8b542434             MOV EDX,dword ptr [ESP + 0x34]
10009fce  668b0c13             MOV CX,word ptr [EBX + EDX*0x1]
10009fd2  33c0                 XOR EAX,EAX
10009fd4  668b0437             MOV AX,word ptr [EDI + ESI*0x1]
10009fd8  55                   PUSH EBP
10009fd9  0fafc8               IMUL ECX,EAX
10009fdc  51                   PUSH ECX
10009fdd  8b5500               MOV EDX,dword ptr [EBP]
10009fe0  52                   PUSH EDX
10009fe1  e87af5ffff           CALL 0x10009560
10009fe6  83c40c               ADD ESP,0xc
10009fe9  85c0                 TEST EAX,EAX
10009feb  7409                 JZ 0x10009ff6
10009fed  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10009ff1  66ff440418           INC word ptr [ESP + EAX*0x1 + 0x18]
10009ff6  83c702               ADD EDI,0x2
10009ff9  83eb02               SUB EBX,0x2
10009ffc  ff4c2428             DEC dword ptr [ESP + 0x28]
1000a000  75c6                 JNZ 0x10009fc8
1000a002  8344242402           ADD dword ptr [ESP + 0x24],0x2
1000a007  ff442420             INC dword ptr [ESP + 0x20]
1000a00b  837c242005           CMP dword ptr [ESP + 0x20],0x5
1000a010  7c92                 JL 0x10009fa4
1000a012  66816c2412fe3f       SUB word ptr [ESP + 0x12],0x3ffe
1000a019  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000a01f  7e2d                 JLE 0x1000a04e
1000a021  bf00000080           MOV EDI,0x80000000
1000a026  857c241c             TEST dword ptr [ESP + 0x1c],EDI
1000a02a  751a                 JNZ 0x1000a046
1000a02c  8d442414             LEA EAX,[ESP + 0x14]
1000a030  50                   PUSH EAX
1000a031  e8caf5ffff           CALL 0x10009600
1000a036  66ff4c2416           DEC word ptr [ESP + 0x16]
1000a03b  83c404               ADD ESP,0x4
1000a03e  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000a044  7fe0                 JG 0x1000a026
1000a046  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000a04c  7f45                 JG 0x1000a093
1000a04e  66ff4c2412           DEC word ptr [ESP + 0x12]
1000a053  7931                 JNS 0x1000a086
1000a055  668b7c2412           MOV DI,word ptr [ESP + 0x12]
1000a05a  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000a05e  66f7df               NEG DI
1000a061  66017c2412           ADD word ptr [ESP + 0x12],DI
1000a066  bd01000000           MOV EBP,0x1
1000a06b  66856c2414           TEST word ptr [ESP + 0x14],BP
1000a070  7401                 JZ 0x1000a073
1000a072  43                   INC EBX
1000a073  8d442414             LEA EAX,[ESP + 0x14]
1000a077  50                   PUSH EAX
1000a078  e8c3f5ffff           CALL 0x10009640
1000a07d  83c404               ADD ESP,0x4
1000a080  664f                 DEC DI
1000a082  75e7                 JNZ 0x1000a06b
1000a084  eb04                 JMP 0x1000a08a
1000a086  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000a08a  85db                 TEST EBX,EBX
1000a08c  7405                 JZ 0x1000a093
1000a08e  804c241401           OR byte ptr [ESP + 0x14],0x1
1000a093  b800800000           MOV EAX,0x8000
1000a098  6639442414           CMP word ptr [ESP + 0x14],AX
1000a09d  763e                 JBE 0x1000a0dd
1000a09f  837c2416ff           CMP dword ptr [ESP + 0x16],-0x1
1000a0a4  7533                 JNZ 0x1000a0d9
1000a0a6  33c9                 XOR ECX,ECX
1000a0a8  894c2416             MOV dword ptr [ESP + 0x16],ECX
1000a0ac  837c241aff           CMP dword ptr [ESP + 0x1a],-0x1
1000a0b1  7520                 JNZ 0x1000a0d3
1000a0b3  894c241a             MOV dword ptr [ESP + 0x1a],ECX
1000a0b7  66817c241effff       CMP word ptr [ESP + 0x1e],0xffff
1000a0be  750c                 JNZ 0x1000a0cc
1000a0c0  668944241e           MOV word ptr [ESP + 0x1e],AX
1000a0c5  66ff442412           INC word ptr [ESP + 0x12]
1000a0ca  eb11                 JMP 0x1000a0dd
1000a0cc  66ff44241e           INC word ptr [ESP + 0x1e]
1000a0d1  eb0a                 JMP 0x1000a0dd
1000a0d3  ff44241a             INC dword ptr [ESP + 0x1a]
1000a0d7  eb04                 JMP 0x1000a0dd
1000a0d9  ff442416             INC dword ptr [ESP + 0x16]
1000a0dd  66817c2412ff7f       CMP word ptr [ESP + 0x12],0x7fff
1000a0e4  722a                 JC 0x1000a110
1000a0e6  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000a0ed  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000a0f3  1bc0                 SBB EAX,EAX
1000a0f5  5d                   POP EBP
1000a0f6  2500000080           AND EAX,0x80000000
1000a0fb  5f                   POP EDI
1000a0fc  2d00800000           SUB EAX,0x8000
1000a101  c70600000000         MOV dword ptr [ESI],0x0
1000a107  894608               MOV dword ptr [ESI + 0x8],EAX
1000a10a  5e                   POP ESI
1000a10b  5b                   POP EBX
1000a10c  83c41c               ADD ESP,0x1c
1000a10f  c3                   RET
1000a110  668b442416           MOV AX,word ptr [ESP + 0x16]
1000a115  668906               MOV word ptr [ESI],AX
1000a118  668b442412           MOV AX,word ptr [ESP + 0x12]
1000a11d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a121  660b442410           OR AX,word ptr [ESP + 0x10]
1000a126  894e02               MOV dword ptr [ESI + 0x2],ECX
1000a129  6689460a             MOV word ptr [ESI + 0xa],AX
1000a12d  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000a131  5d                   POP EBP
1000a132  895606               MOV dword ptr [ESI + 0x6],EDX
1000a135  5f                   POP EDI
1000a136  5e                   POP ESI
1000a137  5b                   POP EBX
1000a138  83c41c               ADD ESP,0x1c
1000a13b  c3                   RET
1000a13c  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000a143  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000a149  1bc0                 SBB EAX,EAX
1000a14b  5d                   POP EBP
1000a14c  2500000080           AND EAX,0x80000000
1000a151  5f                   POP EDI
1000a152  2d00800000           SUB EAX,0x8000
1000a157  c70600000000         MOV dword ptr [ESI],0x0
1000a15d  894608               MOV dword ptr [ESI + 0x8],EAX
1000a160  5e                   POP ESI
1000a161  5b                   POP EBX
1000a162  83c41c               ADD ESP,0x1c
1000a165  c3                   RET
; undefined 10 bytes at 1000a166

; ==== FUNCTION ___multtenpow12 entry=1000a170 sig=undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
1000a170  83ec0c               SUB ESP,0xc
1000a173  53                   PUSH EBX
1000a174  56                   PUSH ESI
1000a175  57                   PUSH EDI
1000a176  bef0140110           MOV ESI,0x100114f0
1000a17b  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000a17f  85ff                 TEST EDI,EDI
1000a181  7461                 JZ 0x1000a1e4
1000a183  7d07                 JGE 0x1000a18c
1000a185  f7df                 NEG EDI
1000a187  be50160110           MOV ESI,0x10011650
1000a18c  837c242400           CMP dword ptr [ESP + 0x24],0x0
1000a191  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000a195  7505                 JNZ 0x1000a19c
1000a197  66c7030000           MOV word ptr [EBX],0x0
1000a19c  85ff                 TEST EDI,EDI
1000a19e  7444                 JZ 0x1000a1e4
1000a1a0  83c654               ADD ESI,0x54
1000a1a3  8bc7                 MOV EAX,EDI
1000a1a5  c1ff03               SAR EDI,0x3
1000a1a8  83e007               AND EAX,0x7
1000a1ab  85c0                 TEST EAX,EAX
1000a1ad  7431                 JZ 0x1000a1e0
1000a1af  8d0440               LEA EAX,[EAX + EAX*0x2]
1000a1b2  8d1486               LEA EDX,[ESI + EAX*0x4]
1000a1b5  66813a0080           CMP word ptr [EDX],0x8000
1000a1ba  721a                 JC 0x1000a1d6
1000a1bc  8d4c240c             LEA ECX,[ESP + 0xc]
1000a1c0  8b02                 MOV EAX,dword ptr [EDX]
1000a1c2  8901                 MOV dword ptr [ECX],EAX
1000a1c4  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000a1c7  894104               MOV dword ptr [ECX + 0x4],EAX
1000a1ca  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000a1cd  895108               MOV dword ptr [ECX + 0x8],EDX
1000a1d0  8bd1                 MOV EDX,ECX
1000a1d2  ff4c240e             DEC dword ptr [ESP + 0xe]
1000a1d6  52                   PUSH EDX
1000a1d7  53                   PUSH EBX
1000a1d8  e8e3fcffff           CALL 0x10009ec0
1000a1dd  83c408               ADD ESP,0x8
1000a1e0  85ff                 TEST EDI,EDI
1000a1e2  75bc                 JNZ 0x1000a1a0
1000a1e4  5f                   POP EDI
1000a1e5  5e                   POP ESI
1000a1e6  5b                   POP EBX
1000a1e7  83c40c               ADD ESP,0xc
1000a1ea  c3                   RET
; undefined 5 bytes at 1000a1eb

; ==== FUNCTION _fclose entry=1000a1f0 sig=int __cdecl _fclose(FILE * _File)
1000a1f0  56                   PUSH ESI
1000a1f1  57                   PUSH EDI
1000a1f2  bfffffffff           MOV EDI,0xffffffff
1000a1f7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a1fb  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000a1ff  740c                 JZ 0x1000a20d
1000a201  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000a208  8bc7                 MOV EAX,EDI
1000a20a  5f                   POP EDI
1000a20b  5e                   POP ESI
1000a20c  c3                   RET
1000a20d  56                   PUSH ESI
1000a20e  e8ada7ffff           CALL 0x100049c0
1000a213  83c404               ADD ESP,0x4
1000a216  56                   PUSH ESI
1000a217  e814000000           CALL 0x1000a230
1000a21c  83c404               ADD ESP,0x4
1000a21f  8bf8                 MOV EDI,EAX
1000a221  56                   PUSH ESI
1000a222  e809a8ffff           CALL 0x10004a30
1000a227  83c404               ADD ESP,0x4
1000a22a  8bc7                 MOV EAX,EDI
1000a22c  5f                   POP EDI
1000a22d  5e                   POP ESI
1000a22e  c3                   RET
; undefined 1 bytes at 1000a22f

; ==== FUNCTION __fclose_lk entry=1000a230 sig=int __cdecl __fclose_lk(FILE * param_1)
1000a230  56                   PUSH ESI
1000a231  57                   PUSH EDI
1000a232  bfffffffff           MOV EDI,0xffffffff
1000a237  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a23b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
1000a23f  7442                 JZ 0x1000a283
1000a241  56                   PUSH ESI
1000a242  e839e9ffff           CALL 0x10008b80
1000a247  83c404               ADD ESP,0x4
1000a24a  8bf8                 MOV EDI,EAX
1000a24c  56                   PUSH ESI
1000a24d  e8ae170000           CALL 0x1000ba00
1000a252  83c404               ADD ESP,0x4
1000a255  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000a258  50                   PUSH EAX
1000a259  e8a2160000           CALL 0x1000b900
1000a25e  83c404               ADD ESP,0x4
1000a261  85c0                 TEST EAX,EAX
1000a263  7d07                 JGE 0x1000a26c
1000a265  bfffffffff           MOV EDI,0xffffffff
1000a26a  eb17                 JMP 0x1000a283
1000a26c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000a26f  85c0                 TEST EAX,EAX
1000a271  7410                 JZ 0x1000a283
1000a273  50                   PUSH EAX
1000a274  e8b7b4ffff           CALL 0x10005730
1000a279  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
1000a280  83c404               ADD ESP,0x4
1000a283  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000a28a  8bc7                 MOV EAX,EDI
1000a28c  5f                   POP EDI
1000a28d  5e                   POP ESI
1000a28e  c3                   RET
; undefined 1 bytes at 1000a28f

; ==== FUNCTION __commit entry=1000a290 sig=int __cdecl __commit(int _FileHandle)
1000a290  53                   PUSH EBX
1000a291  56                   PUSH ESI
1000a292  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a296  57                   PUSH EDI
1000a297  3b35a02d0110         CMP ESI,dword ptr [0x10012da0]
1000a29d  737f                 JNC 0x1000a31e
1000a29f  8bc6                 MOV EAX,ESI
1000a2a1  83e0e7               AND EAX,0xffffffe7
1000a2a4  c1f803               SAR EAX,0x3
1000a2a7  8d98a02c0110         LEA EBX,[EAX + 0x10012ca0]
1000a2ad  8bc6                 MOV EAX,ESI
1000a2af  83e01f               AND EAX,0x1f
1000a2b2  8b0b                 MOV ECX,dword ptr [EBX]
1000a2b4  c1e002               SHL EAX,0x2
1000a2b7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
1000a2ba  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
1000a2bf  745d                 JZ 0x1000a31e
1000a2c1  56                   PUSH ESI
1000a2c2  e869180000           CALL 0x1000bb30
1000a2c7  83c404               ADD ESP,0x4
1000a2ca  8b03                 MOV EAX,dword ptr [EBX]
1000a2cc  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
1000a2d1  742c                 JZ 0x1000a2ff
1000a2d3  56                   PUSH ESI
1000a2d4  bf00000000           MOV EDI,0x0
1000a2d9  e802180000           CALL 0x1000bae0
1000a2de  83c404               ADD ESP,0x4
1000a2e1  50                   PUSH EAX
1000a2e2  ff1568320110         CALL dword ptr [0x10013268]
1000a2e8  85c0                 TEST EAX,EAX
1000a2ea  7508                 JNZ 0x1000a2f4
1000a2ec  ff15ec310110         CALL dword ptr [0x100131ec]
1000a2f2  8bf8                 MOV EDI,EAX
1000a2f4  85ff                 TEST EDI,EDI
1000a2f6  7417                 JZ 0x1000a30f
1000a2f8  e893050000           CALL 0x1000a890
1000a2fd  8938                 MOV dword ptr [EAX],EDI
1000a2ff  bfffffffff           MOV EDI,0xffffffff
1000a304  e877050000           CALL 0x1000a880
1000a309  c70009000000         MOV dword ptr [EAX],0x9
1000a30f  56                   PUSH ESI
1000a310  e88b180000           CALL 0x1000bba0
1000a315  83c404               ADD ESP,0x4
1000a318  8bc7                 MOV EAX,EDI
1000a31a  5f                   POP EDI
1000a31b  5e                   POP ESI
1000a31c  5b                   POP EBX
1000a31d  c3                   RET
1000a31e  e85d050000           CALL 0x1000a880
1000a323  5f                   POP EDI
1000a324  c70009000000         MOV dword ptr [EAX],0x9
1000a32a  b8ffffffff           MOV EAX,0xffffffff
1000a32f  5e                   POP ESI
1000a330  5b                   POP EBX
1000a331  c3                   RET
; undefined 14 bytes at 1000a332

; ==== FUNCTION __write entry=1000a340 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
1000a340  56                   PUSH ESI
1000a341  57                   PUSH EDI
1000a342  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a346  3935a02d0110         CMP dword ptr [0x10012da0],ESI
1000a34c  764c                 JBE 0x1000a39a
1000a34e  8bc6                 MOV EAX,ESI
1000a350  8bce                 MOV ECX,ESI
1000a352  83e0e7               AND EAX,0xffffffe7
1000a355  83e11f               AND ECX,0x1f
1000a358  c1f803               SAR EAX,0x3
1000a35b  c1e102               SHL ECX,0x2
1000a35e  8b90a02c0110         MOV EDX,dword ptr [EAX + 0x10012ca0]
1000a364  8d04c9               LEA EAX,[ECX + ECX*0x8]
1000a367  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000a36c  742c                 JZ 0x1000a39a
1000a36e  56                   PUSH ESI
1000a36f  e8bc170000           CALL 0x1000bb30
1000a374  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a378  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000a37c  83c404               ADD ESP,0x4
1000a37f  50                   PUSH EAX
1000a380  51                   PUSH ECX
1000a381  56                   PUSH ESI
1000a382  e839000000           CALL 0x1000a3c0
1000a387  83c40c               ADD ESP,0xc
1000a38a  8bf8                 MOV EDI,EAX
1000a38c  56                   PUSH ESI
1000a38d  e80e180000           CALL 0x1000bba0
1000a392  83c404               ADD ESP,0x4
1000a395  8bc7                 MOV EAX,EDI
1000a397  5f                   POP EDI
1000a398  5e                   POP ESI
1000a399  c3                   RET
1000a39a  e8e1040000           CALL 0x1000a880
1000a39f  c70009000000         MOV dword ptr [EAX],0x9
1000a3a5  e8e6040000           CALL 0x1000a890
1000a3aa  5f                   POP EDI
1000a3ab  c70000000000         MOV dword ptr [EAX],0x0
1000a3b1  b8ffffffff           MOV EAX,0xffffffff
1000a3b6  5e                   POP ESI
1000a3b7  c3                   RET
; undefined 8 bytes at 1000a3b8

; ==== FUNCTION __write_lk entry=1000a3c0 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
1000a3c0  81ec18040000         SUB ESP,0x418
1000a3c6  53                   PUSH EBX
1000a3c7  56                   PUSH ESI
1000a3c8  57                   PUSH EDI
1000a3c9  55                   PUSH EBP
1000a3ca  33ff                 XOR EDI,EDI
1000a3cc  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
1000a3d3  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000a3d7  3bef                 CMP EBP,EDI
1000a3d9  750d                 JNZ 0x1000a3e8
1000a3db  33c0                 XOR EAX,EAX
1000a3dd  5d                   POP EBP
1000a3de  5f                   POP EDI
1000a3df  5e                   POP ESI
1000a3e0  5b                   POP EBX
1000a3e1  81c418040000         ADD ESP,0x418
1000a3e7  c3                   RET
1000a3e8  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
1000a3ef  8bc2                 MOV EAX,EDX
1000a3f1  83e0e7               AND EAX,0xffffffe7
1000a3f4  c1f803               SAR EAX,0x3
1000a3f7  05a02c0110           ADD EAX,0x10012ca0
1000a3fc  89442418             MOV dword ptr [ESP + 0x18],EAX
1000a400  8bc2                 MOV EAX,EDX
1000a402  83e01f               AND EAX,0x1f
1000a405  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000a409  c1e002               SHL EAX,0x2
1000a40c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
1000a40f  8b03                 MOV EAX,dword ptr [EBX]
1000a411  894c241c             MOV dword ptr [ESP + 0x1c],ECX
1000a415  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
1000a41a  740d                 JZ 0x1000a429
1000a41c  6a02                 PUSH 0x2
1000a41e  6a00                 PUSH 0x0
1000a420  52                   PUSH EDX
1000a421  e8aa170000           CALL 0x1000bbd0
1000a426  83c40c               ADD ESP,0xc
1000a429  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a42d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000a431  0308                 ADD ECX,dword ptr [EAX]
1000a433  f6410480             TEST byte ptr [ECX + 0x4],0x80
1000a437  0f8488000000         JZ 0x1000a4c5
1000a43d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000a445  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
1000a44c  8bc3                 MOV EAX,EBX
1000a44e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000a455  3bc5                 CMP EAX,EBP
1000a457  0f83a1000000         JNC 0x1000a4fe
1000a45d  8d742424             LEA ESI,[ESP + 0x24]
1000a461  8bc3                 MOV EAX,EBX
1000a463  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000a46a  3bc5                 CMP EAX,EBP
1000a46c  731e                 JNC 0x1000a48c
1000a46e  8a03                 MOV AL,byte ptr [EBX]
1000a470  43                   INC EBX
1000a471  3c0a                 CMP AL,0xa
1000a473  7505                 JNZ 0x1000a47a
1000a475  c6060d               MOV byte ptr [ESI],0xd
1000a478  47                   INC EDI
1000a479  46                   INC ESI
1000a47a  8806                 MOV byte ptr [ESI],AL
1000a47c  46                   INC ESI
1000a47d  8bc6                 MOV EAX,ESI
1000a47f  8d4c2424             LEA ECX,[ESP + 0x24]
1000a483  2bc1                 SUB EAX,ECX
1000a485  3d00040000           CMP EAX,0x400
1000a48a  7cd5                 JL 0x1000a461
1000a48c  8d442424             LEA EAX,[ESP + 0x24]
1000a490  6a00                 PUSH 0x0
1000a492  2bf0                 SUB ESI,EAX
1000a494  8d4c2428             LEA ECX,[ESP + 0x28]
1000a498  8d442418             LEA EAX,[ESP + 0x18]
1000a49c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000a4a0  50                   PUSH EAX
1000a4a1  56                   PUSH ESI
1000a4a2  51                   PUSH ECX
1000a4a3  8b02                 MOV EAX,dword ptr [EDX]
1000a4a5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000a4a9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
1000a4ac  52                   PUSH EDX
1000a4ad  ff1540320110         CALL dword ptr [0x10013240]
1000a4b3  85c0                 TEST EAX,EAX
1000a4b5  743d                 JZ 0x1000a4f4
1000a4b7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a4bb  01442420             ADD dword ptr [ESP + 0x20],EAX
1000a4bf  3bc6                 CMP EAX,ESI
1000a4c1  7d89                 JGE 0x1000a44c
1000a4c3  eb39                 JMP 0x1000a4fe
1000a4c5  8d442414             LEA EAX,[ESP + 0x14]
1000a4c9  6a00                 PUSH 0x0
1000a4cb  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
1000a4d2  50                   PUSH EAX
1000a4d3  55                   PUSH EBP
1000a4d4  8b09                 MOV ECX,dword ptr [ECX]
1000a4d6  52                   PUSH EDX
1000a4d7  51                   PUSH ECX
1000a4d8  ff1540320110         CALL dword ptr [0x10013240]
1000a4de  85c0                 TEST EAX,EAX
1000a4e0  7412                 JZ 0x1000a4f4
1000a4e2  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000a4ea  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a4ee  89442420             MOV dword ptr [ESP + 0x20],EAX
1000a4f2  eb0a                 JMP 0x1000a4fe
1000a4f4  ff15ec310110         CALL dword ptr [0x100131ec]
1000a4fa  89442410             MOV dword ptr [ESP + 0x10],EAX
1000a4fe  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000a503  0f85a1000000         JNZ 0x1000a5aa
1000a509  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000a50e  744a                 JZ 0x1000a55a
1000a510  837c241005           CMP dword ptr [ESP + 0x10],0x5
1000a515  7526                 JNZ 0x1000a53d
1000a517  e864030000           CALL 0x1000a880
1000a51c  c70009000000         MOV dword ptr [EAX],0x9
1000a522  e869030000           CALL 0x1000a890
1000a527  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a52b  5d                   POP EBP
1000a52c  5f                   POP EDI
1000a52d  8908                 MOV dword ptr [EAX],ECX
1000a52f  b8ffffffff           MOV EAX,0xffffffff
1000a534  5e                   POP ESI
1000a535  5b                   POP EBX
1000a536  81c418040000         ADD ESP,0x418
1000a53c  c3                   RET
1000a53d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a541  51                   PUSH ECX
1000a542  e8b9020000           CALL 0x1000a800
1000a547  83c404               ADD ESP,0x4
1000a54a  b8ffffffff           MOV EAX,0xffffffff
1000a54f  5d                   POP EBP
1000a550  5f                   POP EDI
1000a551  5e                   POP ESI
1000a552  5b                   POP EBX
1000a553  81c418040000         ADD ESP,0x418
1000a559  c3                   RET
1000a55a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a55e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000a562  8b10                 MOV EDX,dword ptr [EAX]
1000a564  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
1000a569  7419                 JZ 0x1000a584
1000a56b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
1000a572  80381a               CMP byte ptr [EAX],0x1a
1000a575  750d                 JNZ 0x1000a584
1000a577  33c0                 XOR EAX,EAX
1000a579  5d                   POP EBP
1000a57a  5f                   POP EDI
1000a57b  5e                   POP ESI
1000a57c  5b                   POP EBX
1000a57d  81c418040000         ADD ESP,0x418
1000a583  c3                   RET
1000a584  e8f7020000           CALL 0x1000a880
1000a589  c7001c000000         MOV dword ptr [EAX],0x1c
1000a58f  e8fc020000           CALL 0x1000a890
1000a594  5d                   POP EBP
1000a595  c70000000000         MOV dword ptr [EAX],0x0
1000a59b  b8ffffffff           MOV EAX,0xffffffff
1000a5a0  5f                   POP EDI
1000a5a1  5e                   POP ESI
1000a5a2  5b                   POP EBX
1000a5a3  81c418040000         ADD ESP,0x418
1000a5a9  c3                   RET
1000a5aa  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a5ae  5d                   POP EBP
1000a5af  2bc7                 SUB EAX,EDI
1000a5b1  5f                   POP EDI
1000a5b2  5e                   POP ESI
1000a5b3  5b                   POP EBX
1000a5b4  81c418040000         ADD ESP,0x418
1000a5ba  c3                   RET
; undefined 5 bytes at 1000a5bb

; ==== FUNCTION _realloc entry=1000a5c0 sig=void * __cdecl _realloc(void * _Memory, size_t _NewSize)
1000a5c0  83ec0c               SUB ESP,0xc
1000a5c3  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000a5c8  53                   PUSH EBX
1000a5c9  56                   PUSH ESI
1000a5ca  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000a5ce  57                   PUSH EDI
1000a5cf  55                   PUSH EBP
1000a5d0  7511                 JNZ 0x1000a5e3
1000a5d2  53                   PUSH EBX
1000a5d3  e8c8b1ffff           CALL 0x100057a0
1000a5d8  83c404               ADD ESP,0x4
1000a5db  5d                   POP EBP
1000a5dc  5f                   POP EDI
1000a5dd  5e                   POP ESI
1000a5de  5b                   POP EBX
1000a5df  83c40c               ADD ESP,0xc
1000a5e2  c3                   RET
1000a5e3  85db                 TEST EBX,EBX
1000a5e5  7517                 JNZ 0x1000a5fe
1000a5e7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a5eb  50                   PUSH EAX
1000a5ec  e83fb1ffff           CALL 0x10005730
1000a5f1  83c404               ADD ESP,0x4
1000a5f4  33c0                 XOR EAX,EAX
1000a5f6  5d                   POP EBP
1000a5f7  5f                   POP EDI
1000a5f8  5e                   POP ESI
1000a5f9  5b                   POP EBX
1000a5fa  83c40c               ADD ESP,0xc
1000a5fd  c3                   RET
1000a5fe  83fbe0               CMP EBX,-0x20
1000a601  7711                 JA 0x1000a614
1000a603  85db                 TEST EBX,EBX
1000a605  7408                 JZ 0x1000a60f
1000a607  83c30f               ADD EBX,0xf
1000a60a  83e3f0               AND EBX,0xfffffff0
1000a60d  eb05                 JMP 0x1000a614
1000a60f  bb10000000           MOV EBX,0x10
1000a614  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000a61c  83fbe0               CMP EBX,-0x20
1000a61f  0f8726010000         JA 0x1000a74b
1000a625  6a09                 PUSH 0x9
1000a627  e804a3ffff           CALL 0x10004930
1000a62c  8d442418             LEA EAX,[ESP + 0x18]
1000a630  8d4c241c             LEA ECX,[ESP + 0x1c]
1000a634  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000a638  83c404               ADD ESP,0x4
1000a63b  50                   PUSH EAX
1000a63c  51                   PUSH ECX
1000a63d  52                   PUSH EDX
1000a63e  e83dd1ffff           CALL 0x10007780
1000a643  83c40c               ADD ESP,0xc
1000a646  8be8                 MOV EBP,EAX
1000a648  85ed                 TEST EBP,EBP
1000a64a  0f84d8000000         JZ 0x1000a728
1000a650  3b1d94070110         CMP EBX,dword ptr [0x10010794]
1000a656  736f                 JNC 0x1000a6c7
1000a658  8bf3                 MOV ESI,EBX
1000a65a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a65e  c1ee04               SHR ESI,0x4
1000a661  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a665  56                   PUSH ESI
1000a666  55                   PUSH EBP
1000a667  50                   PUSH EAX
1000a668  51                   PUSH ECX
1000a669  e8c2d5ffff           CALL 0x10007c30
1000a66e  83c410               ADD ESP,0x10
1000a671  85c0                 TEST EAX,EAX
1000a673  740a                 JZ 0x1000a67f
1000a675  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000a679  89442410             MOV dword ptr [ESP + 0x10],EAX
1000a67d  eb48                 JMP 0x1000a6c7
1000a67f  56                   PUSH ESI
1000a680  e8abd1ffff           CALL 0x10007830
1000a685  89442414             MOV dword ptr [ESP + 0x14],EAX
1000a689  83c404               ADD ESP,0x4
1000a68c  85c0                 TEST EAX,EAX
1000a68e  7437                 JZ 0x1000a6c7
1000a690  33c0                 XOR EAX,EAX
1000a692  8a4500               MOV AL,byte ptr [EBP]
1000a695  c1e004               SHL EAX,0x4
1000a698  3bc3                 CMP EAX,EBX
1000a69a  7202                 JC 0x1000a69e
1000a69c  8bc3                 MOV EAX,EBX
1000a69e  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000a6a2  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000a6a6  8bc8                 MOV ECX,EAX
1000a6a8  55                   PUSH EBP
1000a6a9  c1e902               SHR ECX,0x2
1000a6ac  f3a5                 MOVSD.REP ES:EDI,ESI
1000a6ae  8bc8                 MOV ECX,EAX
1000a6b0  83e103               AND ECX,0x3
1000a6b3  f3a4                 MOVSB.REP ES:EDI,ESI
1000a6b5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a6b9  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000a6bd  50                   PUSH EAX
1000a6be  51                   PUSH ECX
1000a6bf  e81cd1ffff           CALL 0x100077e0
1000a6c4  83c40c               ADD ESP,0xc
1000a6c7  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000a6cc  754e                 JNZ 0x1000a71c
1000a6ce  53                   PUSH EBX
1000a6cf  a1a42d0110           MOV EAX,[0x10012da4]
1000a6d4  6a00                 PUSH 0x0
1000a6d6  50                   PUSH EAX
1000a6d7  ff15f4310110         CALL dword ptr [0x100131f4]
1000a6dd  89442410             MOV dword ptr [ESP + 0x10],EAX
1000a6e1  85c0                 TEST EAX,EAX
1000a6e3  7437                 JZ 0x1000a71c
1000a6e5  33c0                 XOR EAX,EAX
1000a6e7  8a4500               MOV AL,byte ptr [EBP]
1000a6ea  c1e004               SHL EAX,0x4
1000a6ed  3bc3                 CMP EAX,EBX
1000a6ef  7202                 JC 0x1000a6f3
1000a6f1  8bc3                 MOV EAX,EBX
1000a6f3  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000a6f7  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000a6fb  8bc8                 MOV ECX,EAX
1000a6fd  55                   PUSH EBP
1000a6fe  c1e902               SHR ECX,0x2
1000a701  f3a5                 MOVSD.REP ES:EDI,ESI
1000a703  8bc8                 MOV ECX,EAX
1000a705  83e103               AND ECX,0x3
1000a708  f3a4                 MOVSB.REP ES:EDI,ESI
1000a70a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a70e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000a712  50                   PUSH EAX
1000a713  51                   PUSH ECX
1000a714  e8c7d0ffff           CALL 0x100077e0
1000a719  83c40c               ADD ESP,0xc
1000a71c  6a09                 PUSH 0x9
1000a71e  e87da2ffff           CALL 0x100049a0
1000a723  83c404               ADD ESP,0x4
1000a726  eb23                 JMP 0x1000a74b
1000a728  6a09                 PUSH 0x9
1000a72a  e871a2ffff           CALL 0x100049a0
1000a72f  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000a733  83c404               ADD ESP,0x4
1000a736  8b0da42d0110         MOV ECX,dword ptr [0x10012da4]
1000a73c  53                   PUSH EBX
1000a73d  50                   PUSH EAX
1000a73e  6a00                 PUSH 0x0
1000a740  51                   PUSH ECX
1000a741  ff156c320110         CALL dword ptr [0x1001326c]
1000a747  89442410             MOV dword ptr [ESP + 0x10],EAX
1000a74b  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000a750  7524                 JNZ 0x1000a776
1000a752  833d9807011000       CMP dword ptr [0x10010798],0x0
1000a759  741b                 JZ 0x1000a776
1000a75b  53                   PUSH EBX
1000a75c  e86f97ffff           CALL 0x10003ed0
1000a761  83c404               ADD ESP,0x4
1000a764  85c0                 TEST EAX,EAX
1000a766  0f85a8feffff         JNZ 0x1000a614
1000a76c  33c0                 XOR EAX,EAX
1000a76e  5d                   POP EBP
1000a76f  5f                   POP EDI
1000a770  5e                   POP ESI
1000a771  5b                   POP EBX
1000a772  83c40c               ADD ESP,0xc
1000a775  c3                   RET
1000a776  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a77a  5d                   POP EBP
1000a77b  5f                   POP EDI
1000a77c  5e                   POP ESI
1000a77d  5b                   POP EBX
1000a77e  83c40c               ADD ESP,0xc
1000a781  c3                   RET
; undefined 14 bytes at 1000a782

; ==== FUNCTION __msize entry=1000a790 sig=size_t __cdecl __msize(void * _Memory)
1000a790  83ec08               SUB ESP,0x8
1000a793  53                   PUSH EBX
1000a794  56                   PUSH ESI
1000a795  6a09                 PUSH 0x9
1000a797  e894a1ffff           CALL 0x10004930
1000a79c  8d442410             LEA EAX,[ESP + 0x10]
1000a7a0  8d4c240c             LEA ECX,[ESP + 0xc]
1000a7a4  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000a7a8  83c404               ADD ESP,0x4
1000a7ab  50                   PUSH EAX
1000a7ac  51                   PUSH ECX
1000a7ad  56                   PUSH ESI
1000a7ae  e8cdcfffff           CALL 0x10007780
1000a7b3  83c40c               ADD ESP,0xc
1000a7b6  85c0                 TEST EAX,EAX
1000a7b8  7419                 JZ 0x1000a7d3
1000a7ba  33db                 XOR EBX,EBX
1000a7bc  6a09                 PUSH 0x9
1000a7be  8a18                 MOV BL,byte ptr [EAX]
1000a7c0  e8dba1ffff           CALL 0x100049a0
1000a7c5  c1e304               SHL EBX,0x4
1000a7c8  83c404               ADD ESP,0x4
1000a7cb  8bc3                 MOV EAX,EBX
1000a7cd  5e                   POP ESI
1000a7ce  5b                   POP EBX
1000a7cf  83c408               ADD ESP,0x8
1000a7d2  c3                   RET
1000a7d3  6a09                 PUSH 0x9
1000a7d5  e8c6a1ffff           CALL 0x100049a0
1000a7da  83c404               ADD ESP,0x4
1000a7dd  a1a42d0110           MOV EAX,[0x10012da4]
1000a7e2  56                   PUSH ESI
1000a7e3  6a00                 PUSH 0x0
1000a7e5  50                   PUSH EAX
1000a7e6  ff1570320110         CALL dword ptr [0x10013270]
1000a7ec  8bd8                 MOV EBX,EAX
1000a7ee  5e                   POP ESI
1000a7ef  8bc3                 MOV EAX,EBX
1000a7f1  5b                   POP EBX
1000a7f2  83c408               ADD ESP,0x8
1000a7f5  c3                   RET
; undefined 10 bytes at 1000a7f6

; ==== FUNCTION __dosmaperr entry=1000a800 sig=void __cdecl __dosmaperr(ulong param_1)
1000a800  56                   PUSH ESI
1000a801  e88a000000           CALL 0x1000a890
1000a806  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000a80a  33f6                 XOR ESI,ESI
1000a80c  8908                 MOV dword ptr [EAX],ECX
1000a80e  b8a00b0110           MOV EAX,0x10010ba0
1000a813  3908                 CMP dword ptr [EAX],ECX
1000a815  7422                 JZ 0x1000a839
1000a817  83c008               ADD EAX,0x8
1000a81a  46                   INC ESI
1000a81b  3d080d0110           CMP EAX,0x10010d08
1000a820  72f1                 JC 0x1000a813
1000a822  83f913               CMP ECX,0x13
1000a825  7222                 JC 0x1000a849
1000a827  83f924               CMP ECX,0x24
1000a82a  771d                 JA 0x1000a849
1000a82c  e84f000000           CALL 0x1000a880
1000a831  5e                   POP ESI
1000a832  c7000d000000         MOV dword ptr [EAX],0xd
1000a838  c3                   RET
1000a839  e842000000           CALL 0x1000a880
1000a83e  8b0cf5a40b0110       MOV ECX,dword ptr [ESI*0x8 + 0x10010ba4]
1000a845  5e                   POP ESI
1000a846  8908                 MOV dword ptr [EAX],ECX
1000a848  c3                   RET
1000a849  81f9bc000000         CMP ECX,0xbc
1000a84f  7215                 JC 0x1000a866
1000a851  81f9ca000000         CMP ECX,0xca
1000a857  770d                 JA 0x1000a866
1000a859  e822000000           CALL 0x1000a880
1000a85e  5e                   POP ESI
1000a85f  c70008000000         MOV dword ptr [EAX],0x8
1000a865  c3                   RET
1000a866  e815000000           CALL 0x1000a880
1000a86b  5e                   POP ESI
1000a86c  c70016000000         MOV dword ptr [EAX],0x16
1000a872  c3                   RET
; undefined 13 bytes at 1000a873

; ==== FUNCTION FUN_1000a880 entry=1000a880 sig=int * __stdcall FUN_1000a880(void)
1000a880  e88badffff           CALL 0x10005610
1000a885  83c008               ADD EAX,0x8
1000a888  c3                   RET
; undefined 7 bytes at 1000a889

; ==== FUNCTION FUN_1000a890 entry=1000a890 sig=ulong * __stdcall FUN_1000a890(void)
1000a890  e87badffff           CALL 0x10005610
1000a895  83c00c               ADD EAX,0xc
1000a898  c3                   RET
; undefined 7 bytes at 1000a899

; ==== FUNCTION FUN_1000a8a0 entry=1000a8a0 sig=undefined4 __stdcall FUN_1000a8a0(void)
1000a8a0  833df409011000       CMP dword ptr [0x100109f4],0x0
1000a8a7  56                   PUSH ESI
1000a8a8  746e                 JZ 0x1000a918
1000a8aa  68ac000000           PUSH 0xac
1000a8af  6a01                 PUSH 0x1
1000a8b1  e86acbffff           CALL 0x10007420
1000a8b6  83c408               ADD ESP,0x8
1000a8b9  8bf0                 MOV ESI,EAX
1000a8bb  85f6                 TEST ESI,ESI
1000a8bd  7507                 JNZ 0x1000a8c6
1000a8bf  b801000000           MOV EAX,0x1
1000a8c4  5e                   POP ESI
1000a8c5  c3                   RET
1000a8c6  56                   PUSH ESI
1000a8c7  e884000000           CALL 0x1000a950
1000a8cc  83c404               ADD ESP,0x4
1000a8cf  85c0                 TEST EAX,EAX
1000a8d1  7419                 JZ 0x1000a8ec
1000a8d3  56                   PUSH ESI
1000a8d4  e8f7030000           CALL 0x1000acd0
1000a8d9  83c404               ADD ESP,0x4
1000a8dc  56                   PUSH ESI
1000a8dd  e84eaeffff           CALL 0x10005730
1000a8e2  83c404               ADD ESP,0x4
1000a8e5  b801000000           MOV EAX,0x1
1000a8ea  5e                   POP ESI
1000a8eb  c3                   RET
1000a8ec  a1080d0110           MOV EAX,[0x10010d08]
1000a8f1  8935bc180110         MOV dword ptr [0x100118bc],ESI
1000a8f7  50                   PUSH EAX
1000a8f8  e8d3030000           CALL 0x1000acd0
1000a8fd  83c404               ADD ESP,0x4
1000a900  a1080d0110           MOV EAX,[0x10010d08]
1000a905  50                   PUSH EAX
1000a906  e825aeffff           CALL 0x10005730
1000a90b  83c404               ADD ESP,0x4
1000a90e  33c0                 XOR EAX,EAX
1000a910  8935080d0110         MOV dword ptr [0x10010d08],ESI
1000a916  5e                   POP ESI
1000a917  c3                   RET
1000a918  c705bc18011010180110 MOV dword ptr [0x100118bc],0x10011810
1000a922  a1080d0110           MOV EAX,[0x10010d08]
1000a927  50                   PUSH EAX
1000a928  e8a3030000           CALL 0x1000acd0
1000a92d  83c404               ADD ESP,0x4
1000a930  a1080d0110           MOV EAX,[0x10010d08]
1000a935  50                   PUSH EAX
1000a936  e8f5adffff           CALL 0x10005730
1000a93b  83c404               ADD ESP,0x4
1000a93e  33c0                 XOR EAX,EAX
1000a940  c705080d011000000000 MOV dword ptr [0x10010d08],0x0
1000a94a  5e                   POP ESI
1000a94b  c3                   RET
; undefined 4 bytes at 1000a94c

; ==== FUNCTION __get_lc_time entry=1000a950 sig=uint __cdecl __get_lc_time(LCTYPE param_1)
1000a950  53                   PUSH EBX
1000a951  56                   PUSH ESI
1000a952  57                   PUSH EDI
1000a953  33db                 XOR EBX,EBX
1000a955  668b1d500d0110       MOV BX,word ptr [0x10010d50]
1000a95c  55                   PUSH EBP
1000a95d  33ff                 XOR EDI,EDI
1000a95f  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000a963  668b3d4e0d0110       MOV DI,word ptr [0x10010d4e]
1000a96a  85f6                 TEST ESI,ESI
1000a96c  750a                 JNZ 0x1000a978
1000a96e  b8ffffffff           MOV EAX,0xffffffff
1000a973  5d                   POP EBP
1000a974  5f                   POP EDI
1000a975  5e                   POP ESI
1000a976  5b                   POP EBX
1000a977  c3                   RET
1000a978  8d4604               LEA EAX,[ESI + 0x4]
1000a97b  50                   PUSH EAX
1000a97c  6a31                 PUSH 0x31
1000a97e  57                   PUSH EDI
1000a97f  6a01                 PUSH 0x1
1000a981  e8da120000           CALL 0x1000bc60
1000a986  83c410               ADD ESP,0x10
1000a989  8be8                 MOV EBP,EAX
1000a98b  8d4608               LEA EAX,[ESI + 0x8]
1000a98e  50                   PUSH EAX
1000a98f  6a32                 PUSH 0x32
1000a991  57                   PUSH EDI
1000a992  6a01                 PUSH 0x1
1000a994  e8c7120000           CALL 0x1000bc60
1000a999  83c410               ADD ESP,0x10
1000a99c  0be8                 OR EBP,EAX
1000a99e  8d460c               LEA EAX,[ESI + 0xc]
1000a9a1  50                   PUSH EAX
1000a9a2  6a33                 PUSH 0x33
1000a9a4  57                   PUSH EDI
1000a9a5  6a01                 PUSH 0x1
1000a9a7  e8b4120000           CALL 0x1000bc60
1000a9ac  83c410               ADD ESP,0x10
1000a9af  0be8                 OR EBP,EAX
1000a9b1  8d4610               LEA EAX,[ESI + 0x10]
1000a9b4  50                   PUSH EAX
1000a9b5  6a34                 PUSH 0x34
1000a9b7  57                   PUSH EDI
1000a9b8  6a01                 PUSH 0x1
1000a9ba  e8a1120000           CALL 0x1000bc60
1000a9bf  83c410               ADD ESP,0x10
1000a9c2  0be8                 OR EBP,EAX
1000a9c4  8d4614               LEA EAX,[ESI + 0x14]
1000a9c7  50                   PUSH EAX
1000a9c8  6a35                 PUSH 0x35
1000a9ca  57                   PUSH EDI
1000a9cb  6a01                 PUSH 0x1
1000a9cd  e88e120000           CALL 0x1000bc60
1000a9d2  83c410               ADD ESP,0x10
1000a9d5  0be8                 OR EBP,EAX
1000a9d7  8d4618               LEA EAX,[ESI + 0x18]
1000a9da  50                   PUSH EAX
1000a9db  6a36                 PUSH 0x36
1000a9dd  57                   PUSH EDI
1000a9de  6a01                 PUSH 0x1
1000a9e0  e87b120000           CALL 0x1000bc60
1000a9e5  83c410               ADD ESP,0x10
1000a9e8  0be8                 OR EBP,EAX
1000a9ea  56                   PUSH ESI
1000a9eb  6a37                 PUSH 0x37
1000a9ed  57                   PUSH EDI
1000a9ee  6a01                 PUSH 0x1
1000a9f0  e86b120000           CALL 0x1000bc60
1000a9f5  83c410               ADD ESP,0x10
1000a9f8  0be8                 OR EBP,EAX
1000a9fa  8d4620               LEA EAX,[ESI + 0x20]
1000a9fd  50                   PUSH EAX
1000a9fe  6a2a                 PUSH 0x2a
1000aa00  57                   PUSH EDI
1000aa01  6a01                 PUSH 0x1
1000aa03  e858120000           CALL 0x1000bc60
1000aa08  83c410               ADD ESP,0x10
1000aa0b  0be8                 OR EBP,EAX
1000aa0d  8d4624               LEA EAX,[ESI + 0x24]
1000aa10  50                   PUSH EAX
1000aa11  6a2b                 PUSH 0x2b
1000aa13  57                   PUSH EDI
1000aa14  6a01                 PUSH 0x1
1000aa16  e845120000           CALL 0x1000bc60
1000aa1b  83c410               ADD ESP,0x10
1000aa1e  0be8                 OR EBP,EAX
1000aa20  8d4628               LEA EAX,[ESI + 0x28]
1000aa23  50                   PUSH EAX
1000aa24  6a2c                 PUSH 0x2c
1000aa26  57                   PUSH EDI
1000aa27  6a01                 PUSH 0x1
1000aa29  e832120000           CALL 0x1000bc60
1000aa2e  83c410               ADD ESP,0x10
1000aa31  0be8                 OR EBP,EAX
1000aa33  8d462c               LEA EAX,[ESI + 0x2c]
1000aa36  50                   PUSH EAX
1000aa37  6a2d                 PUSH 0x2d
1000aa39  57                   PUSH EDI
1000aa3a  6a01                 PUSH 0x1
1000aa3c  e81f120000           CALL 0x1000bc60
1000aa41  83c410               ADD ESP,0x10
1000aa44  0be8                 OR EBP,EAX
1000aa46  8d4630               LEA EAX,[ESI + 0x30]
1000aa49  50                   PUSH EAX
1000aa4a  6a2e                 PUSH 0x2e
1000aa4c  57                   PUSH EDI
1000aa4d  6a01                 PUSH 0x1
1000aa4f  e80c120000           CALL 0x1000bc60
1000aa54  83c410               ADD ESP,0x10
1000aa57  0be8                 OR EBP,EAX
1000aa59  8d4634               LEA EAX,[ESI + 0x34]
1000aa5c  50                   PUSH EAX
1000aa5d  6a2f                 PUSH 0x2f
1000aa5f  57                   PUSH EDI
1000aa60  6a01                 PUSH 0x1
1000aa62  e8f9110000           CALL 0x1000bc60
1000aa67  83c410               ADD ESP,0x10
1000aa6a  0be8                 OR EBP,EAX
1000aa6c  8d461c               LEA EAX,[ESI + 0x1c]
1000aa6f  50                   PUSH EAX
1000aa70  6a30                 PUSH 0x30
1000aa72  57                   PUSH EDI
1000aa73  6a01                 PUSH 0x1
1000aa75  e8e6110000           CALL 0x1000bc60
1000aa7a  83c410               ADD ESP,0x10
1000aa7d  0be8                 OR EBP,EAX
1000aa7f  8d4638               LEA EAX,[ESI + 0x38]
1000aa82  50                   PUSH EAX
1000aa83  6a44                 PUSH 0x44
1000aa85  57                   PUSH EDI
1000aa86  6a01                 PUSH 0x1
1000aa88  e8d3110000           CALL 0x1000bc60
1000aa8d  83c410               ADD ESP,0x10
1000aa90  0be8                 OR EBP,EAX
1000aa92  8d463c               LEA EAX,[ESI + 0x3c]
1000aa95  50                   PUSH EAX
1000aa96  6a45                 PUSH 0x45
1000aa98  57                   PUSH EDI
1000aa99  6a01                 PUSH 0x1
1000aa9b  e8c0110000           CALL 0x1000bc60
1000aaa0  83c410               ADD ESP,0x10
1000aaa3  0be8                 OR EBP,EAX
1000aaa5  8d4640               LEA EAX,[ESI + 0x40]
1000aaa8  50                   PUSH EAX
1000aaa9  6a46                 PUSH 0x46
1000aaab  57                   PUSH EDI
1000aaac  6a01                 PUSH 0x1
1000aaae  e8ad110000           CALL 0x1000bc60
1000aab3  83c410               ADD ESP,0x10
1000aab6  0be8                 OR EBP,EAX
1000aab8  8d4644               LEA EAX,[ESI + 0x44]
1000aabb  50                   PUSH EAX
1000aabc  6a47                 PUSH 0x47
1000aabe  57                   PUSH EDI
1000aabf  6a01                 PUSH 0x1
1000aac1  e89a110000           CALL 0x1000bc60
1000aac6  83c410               ADD ESP,0x10
1000aac9  0be8                 OR EBP,EAX
1000aacb  8d4648               LEA EAX,[ESI + 0x48]
1000aace  50                   PUSH EAX
1000aacf  6a48                 PUSH 0x48
1000aad1  57                   PUSH EDI
1000aad2  6a01                 PUSH 0x1
1000aad4  e887110000           CALL 0x1000bc60
1000aad9  83c410               ADD ESP,0x10
1000aadc  0be8                 OR EBP,EAX
1000aade  8d464c               LEA EAX,[ESI + 0x4c]
1000aae1  50                   PUSH EAX
1000aae2  6a49                 PUSH 0x49
1000aae4  57                   PUSH EDI
1000aae5  6a01                 PUSH 0x1
1000aae7  e874110000           CALL 0x1000bc60
1000aaec  83c410               ADD ESP,0x10
1000aaef  0be8                 OR EBP,EAX
1000aaf1  8d4650               LEA EAX,[ESI + 0x50]
1000aaf4  50                   PUSH EAX
1000aaf5  6a4a                 PUSH 0x4a
1000aaf7  57                   PUSH EDI
1000aaf8  6a01                 PUSH 0x1
1000aafa  e861110000           CALL 0x1000bc60
1000aaff  83c410               ADD ESP,0x10
1000ab02  0be8                 OR EBP,EAX
1000ab04  8d4654               LEA EAX,[ESI + 0x54]
1000ab07  50                   PUSH EAX
1000ab08  6a4b                 PUSH 0x4b
1000ab0a  57                   PUSH EDI
1000ab0b  6a01                 PUSH 0x1
1000ab0d  e84e110000           CALL 0x1000bc60
1000ab12  83c410               ADD ESP,0x10
1000ab15  0be8                 OR EBP,EAX
1000ab17  8d4658               LEA EAX,[ESI + 0x58]
1000ab1a  50                   PUSH EAX
1000ab1b  6a4c                 PUSH 0x4c
1000ab1d  57                   PUSH EDI
1000ab1e  6a01                 PUSH 0x1
1000ab20  e83b110000           CALL 0x1000bc60
1000ab25  83c410               ADD ESP,0x10
1000ab28  0be8                 OR EBP,EAX
1000ab2a  8d465c               LEA EAX,[ESI + 0x5c]
1000ab2d  50                   PUSH EAX
1000ab2e  6a4d                 PUSH 0x4d
1000ab30  57                   PUSH EDI
1000ab31  6a01                 PUSH 0x1
1000ab33  e828110000           CALL 0x1000bc60
1000ab38  83c410               ADD ESP,0x10
1000ab3b  0be8                 OR EBP,EAX
1000ab3d  8d4660               LEA EAX,[ESI + 0x60]
1000ab40  50                   PUSH EAX
1000ab41  6a4e                 PUSH 0x4e
1000ab43  57                   PUSH EDI
1000ab44  6a01                 PUSH 0x1
1000ab46  e815110000           CALL 0x1000bc60
1000ab4b  83c410               ADD ESP,0x10
1000ab4e  0be8                 OR EBP,EAX
1000ab50  8d4664               LEA EAX,[ESI + 0x64]
1000ab53  50                   PUSH EAX
1000ab54  6a4f                 PUSH 0x4f
1000ab56  57                   PUSH EDI
1000ab57  6a01                 PUSH 0x1
1000ab59  e802110000           CALL 0x1000bc60
1000ab5e  83c410               ADD ESP,0x10
1000ab61  0be8                 OR EBP,EAX
1000ab63  8d4668               LEA EAX,[ESI + 0x68]
1000ab66  50                   PUSH EAX
1000ab67  6a38                 PUSH 0x38
1000ab69  57                   PUSH EDI
1000ab6a  6a01                 PUSH 0x1
1000ab6c  e8ef100000           CALL 0x1000bc60
1000ab71  83c410               ADD ESP,0x10
1000ab74  0be8                 OR EBP,EAX
1000ab76  8d466c               LEA EAX,[ESI + 0x6c]
1000ab79  50                   PUSH EAX
1000ab7a  6a39                 PUSH 0x39
1000ab7c  57                   PUSH EDI
1000ab7d  6a01                 PUSH 0x1
1000ab7f  e8dc100000           CALL 0x1000bc60
1000ab84  83c410               ADD ESP,0x10
1000ab87  0be8                 OR EBP,EAX
1000ab89  8d4670               LEA EAX,[ESI + 0x70]
1000ab8c  50                   PUSH EAX
1000ab8d  6a3a                 PUSH 0x3a
1000ab8f  57                   PUSH EDI
1000ab90  6a01                 PUSH 0x1
1000ab92  e8c9100000           CALL 0x1000bc60
1000ab97  83c410               ADD ESP,0x10
1000ab9a  0be8                 OR EBP,EAX
1000ab9c  8d4674               LEA EAX,[ESI + 0x74]
1000ab9f  50                   PUSH EAX
1000aba0  6a3b                 PUSH 0x3b
1000aba2  57                   PUSH EDI
1000aba3  6a01                 PUSH 0x1
1000aba5  e8b6100000           CALL 0x1000bc60
1000abaa  83c410               ADD ESP,0x10
1000abad  0be8                 OR EBP,EAX
1000abaf  8d4678               LEA EAX,[ESI + 0x78]
1000abb2  50                   PUSH EAX
1000abb3  6a3c                 PUSH 0x3c
1000abb5  57                   PUSH EDI
1000abb6  6a01                 PUSH 0x1
1000abb8  e8a3100000           CALL 0x1000bc60
1000abbd  83c410               ADD ESP,0x10
1000abc0  0be8                 OR EBP,EAX
1000abc2  8d467c               LEA EAX,[ESI + 0x7c]
1000abc5  50                   PUSH EAX
1000abc6  6a3d                 PUSH 0x3d
1000abc8  57                   PUSH EDI
1000abc9  6a01                 PUSH 0x1
1000abcb  e890100000           CALL 0x1000bc60
1000abd0  83c410               ADD ESP,0x10
1000abd3  0be8                 OR EBP,EAX
1000abd5  8d8680000000         LEA EAX,[ESI + 0x80]
1000abdb  50                   PUSH EAX
1000abdc  6a3e                 PUSH 0x3e
1000abde  57                   PUSH EDI
1000abdf  6a01                 PUSH 0x1
1000abe1  e87a100000           CALL 0x1000bc60
1000abe6  83c410               ADD ESP,0x10
1000abe9  0be8                 OR EBP,EAX
1000abeb  8d8684000000         LEA EAX,[ESI + 0x84]
1000abf1  50                   PUSH EAX
1000abf2  6a3f                 PUSH 0x3f
1000abf4  57                   PUSH EDI
1000abf5  6a01                 PUSH 0x1
1000abf7  e864100000           CALL 0x1000bc60
1000abfc  83c410               ADD ESP,0x10
1000abff  0be8                 OR EBP,EAX
1000ac01  8d8688000000         LEA EAX,[ESI + 0x88]
1000ac07  50                   PUSH EAX
1000ac08  6a40                 PUSH 0x40
1000ac0a  57                   PUSH EDI
1000ac0b  6a01                 PUSH 0x1
1000ac0d  e84e100000           CALL 0x1000bc60
1000ac12  83c410               ADD ESP,0x10
1000ac15  0be8                 OR EBP,EAX
1000ac17  8d868c000000         LEA EAX,[ESI + 0x8c]
1000ac1d  50                   PUSH EAX
1000ac1e  6a41                 PUSH 0x41
1000ac20  57                   PUSH EDI
1000ac21  6a01                 PUSH 0x1
1000ac23  e838100000           CALL 0x1000bc60
1000ac28  83c410               ADD ESP,0x10
1000ac2b  0be8                 OR EBP,EAX
1000ac2d  8d8690000000         LEA EAX,[ESI + 0x90]
1000ac33  50                   PUSH EAX
1000ac34  6a42                 PUSH 0x42
1000ac36  57                   PUSH EDI
1000ac37  6a01                 PUSH 0x1
1000ac39  e822100000           CALL 0x1000bc60
1000ac3e  83c410               ADD ESP,0x10
1000ac41  0be8                 OR EBP,EAX
1000ac43  8d8694000000         LEA EAX,[ESI + 0x94]
1000ac49  50                   PUSH EAX
1000ac4a  6a43                 PUSH 0x43
1000ac4c  57                   PUSH EDI
1000ac4d  6a01                 PUSH 0x1
1000ac4f  e80c100000           CALL 0x1000bc60
1000ac54  83c410               ADD ESP,0x10
1000ac57  0be8                 OR EBP,EAX
1000ac59  8d8698000000         LEA EAX,[ESI + 0x98]
1000ac5f  50                   PUSH EAX
1000ac60  6a28                 PUSH 0x28
1000ac62  57                   PUSH EDI
1000ac63  6a01                 PUSH 0x1
1000ac65  e8f60f0000           CALL 0x1000bc60
1000ac6a  83c410               ADD ESP,0x10
1000ac6d  0be8                 OR EBP,EAX
1000ac6f  8d869c000000         LEA EAX,[ESI + 0x9c]
1000ac75  50                   PUSH EAX
1000ac76  6a29                 PUSH 0x29
1000ac78  57                   PUSH EDI
1000ac79  6a01                 PUSH 0x1
1000ac7b  e8e00f0000           CALL 0x1000bc60
1000ac80  83c410               ADD ESP,0x10
1000ac83  0be8                 OR EBP,EAX
1000ac85  8d86a0000000         LEA EAX,[ESI + 0xa0]
1000ac8b  50                   PUSH EAX
1000ac8c  6a1f                 PUSH 0x1f
1000ac8e  53                   PUSH EBX
1000ac8f  6a01                 PUSH 0x1
1000ac91  e8ca0f0000           CALL 0x1000bc60
1000ac96  83c410               ADD ESP,0x10
1000ac99  0be8                 OR EBP,EAX
1000ac9b  8d86a4000000         LEA EAX,[ESI + 0xa4]
1000aca1  50                   PUSH EAX
1000aca2  6a20                 PUSH 0x20
1000aca4  53                   PUSH EBX
1000aca5  6a01                 PUSH 0x1
1000aca7  e8b40f0000           CALL 0x1000bc60
1000acac  83c410               ADD ESP,0x10
1000acaf  0be8                 OR EBP,EAX
1000acb1  56                   PUSH ESI
1000acb2  53                   PUSH EBX
1000acb3  e858020000           CALL 0x1000af10
1000acb8  83c408               ADD ESP,0x8
1000acbb  0be8                 OR EBP,EAX
1000acbd  8bc5                 MOV EAX,EBP
1000acbf  5d                   POP EBP
1000acc0  5f                   POP EDI
1000acc1  5e                   POP ESI
1000acc2  5b                   POP EBX
1000acc3  c3                   RET
; undefined 12 bytes at 1000acc4

; ==== FUNCTION FUN_1000acd0 entry=1000acd0 sig=undefined __cdecl FUN_1000acd0(undefined4 * param_1)
1000acd0  56                   PUSH ESI
1000acd1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000acd5  85f6                 TEST ESI,ESI
1000acd7  0f8424020000         JZ 0x1000af01
1000acdd  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000ace0  50                   PUSH EAX
1000ace1  e84aaaffff           CALL 0x10005730
1000ace6  83c404               ADD ESP,0x4
1000ace9  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000acec  50                   PUSH EAX
1000aced  e83eaaffff           CALL 0x10005730
1000acf2  83c404               ADD ESP,0x4
1000acf5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000acf8  50                   PUSH EAX
1000acf9  e832aaffff           CALL 0x10005730
1000acfe  83c404               ADD ESP,0x4
1000ad01  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000ad04  50                   PUSH EAX
1000ad05  e826aaffff           CALL 0x10005730
1000ad0a  83c404               ADD ESP,0x4
1000ad0d  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000ad10  50                   PUSH EAX
1000ad11  e81aaaffff           CALL 0x10005730
1000ad16  83c404               ADD ESP,0x4
1000ad19  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000ad1c  50                   PUSH EAX
1000ad1d  e80eaaffff           CALL 0x10005730
1000ad22  83c404               ADD ESP,0x4
1000ad25  8b06                 MOV EAX,dword ptr [ESI]
1000ad27  50                   PUSH EAX
1000ad28  e803aaffff           CALL 0x10005730
1000ad2d  83c404               ADD ESP,0x4
1000ad30  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000ad33  50                   PUSH EAX
1000ad34  e8f7a9ffff           CALL 0x10005730
1000ad39  83c404               ADD ESP,0x4
1000ad3c  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000ad3f  50                   PUSH EAX
1000ad40  e8eba9ffff           CALL 0x10005730
1000ad45  83c404               ADD ESP,0x4
1000ad48  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000ad4b  50                   PUSH EAX
1000ad4c  e8dfa9ffff           CALL 0x10005730
1000ad51  83c404               ADD ESP,0x4
1000ad54  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
1000ad57  50                   PUSH EAX
1000ad58  e8d3a9ffff           CALL 0x10005730
1000ad5d  83c404               ADD ESP,0x4
1000ad60  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000ad63  50                   PUSH EAX
1000ad64  e8c7a9ffff           CALL 0x10005730
1000ad69  83c404               ADD ESP,0x4
1000ad6c  8b4634               MOV EAX,dword ptr [ESI + 0x34]
1000ad6f  50                   PUSH EAX
1000ad70  e8bba9ffff           CALL 0x10005730
1000ad75  83c404               ADD ESP,0x4
1000ad78  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000ad7b  50                   PUSH EAX
1000ad7c  e8afa9ffff           CALL 0x10005730
1000ad81  83c404               ADD ESP,0x4
1000ad84  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000ad87  50                   PUSH EAX
1000ad88  e8a3a9ffff           CALL 0x10005730
1000ad8d  83c404               ADD ESP,0x4
1000ad90  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
1000ad93  50                   PUSH EAX
1000ad94  e897a9ffff           CALL 0x10005730
1000ad99  83c404               ADD ESP,0x4
1000ad9c  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000ad9f  50                   PUSH EAX
1000ada0  e88ba9ffff           CALL 0x10005730
1000ada5  83c404               ADD ESP,0x4
1000ada8  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000adab  50                   PUSH EAX
1000adac  e87fa9ffff           CALL 0x10005730
1000adb1  83c404               ADD ESP,0x4
1000adb4  8b4648               MOV EAX,dword ptr [ESI + 0x48]
1000adb7  50                   PUSH EAX
1000adb8  e873a9ffff           CALL 0x10005730
1000adbd  83c404               ADD ESP,0x4
1000adc0  8b464c               MOV EAX,dword ptr [ESI + 0x4c]
1000adc3  50                   PUSH EAX
1000adc4  e867a9ffff           CALL 0x10005730
1000adc9  83c404               ADD ESP,0x4
1000adcc  8b4650               MOV EAX,dword ptr [ESI + 0x50]
1000adcf  50                   PUSH EAX
1000add0  e85ba9ffff           CALL 0x10005730
1000add5  83c404               ADD ESP,0x4
1000add8  8b4654               MOV EAX,dword ptr [ESI + 0x54]
1000addb  50                   PUSH EAX
1000addc  e84fa9ffff           CALL 0x10005730
1000ade1  83c404               ADD ESP,0x4
1000ade4  8b4658               MOV EAX,dword ptr [ESI + 0x58]
1000ade7  50                   PUSH EAX
1000ade8  e843a9ffff           CALL 0x10005730
1000aded  83c404               ADD ESP,0x4
1000adf0  8b465c               MOV EAX,dword ptr [ESI + 0x5c]
1000adf3  50                   PUSH EAX
1000adf4  e837a9ffff           CALL 0x10005730
1000adf9  83c404               ADD ESP,0x4
1000adfc  8b4660               MOV EAX,dword ptr [ESI + 0x60]
1000adff  50                   PUSH EAX
1000ae00  e82ba9ffff           CALL 0x10005730
1000ae05  83c404               ADD ESP,0x4
1000ae08  8b4664               MOV EAX,dword ptr [ESI + 0x64]
1000ae0b  50                   PUSH EAX
1000ae0c  e81fa9ffff           CALL 0x10005730
1000ae11  83c404               ADD ESP,0x4
1000ae14  8b4668               MOV EAX,dword ptr [ESI + 0x68]
1000ae17  50                   PUSH EAX
1000ae18  e813a9ffff           CALL 0x10005730
1000ae1d  83c404               ADD ESP,0x4
1000ae20  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
1000ae23  50                   PUSH EAX
1000ae24  e807a9ffff           CALL 0x10005730
1000ae29  83c404               ADD ESP,0x4
1000ae2c  8b4670               MOV EAX,dword ptr [ESI + 0x70]
1000ae2f  50                   PUSH EAX
1000ae30  e8fba8ffff           CALL 0x10005730
1000ae35  83c404               ADD ESP,0x4
1000ae38  8b4674               MOV EAX,dword ptr [ESI + 0x74]
1000ae3b  50                   PUSH EAX
1000ae3c  e8efa8ffff           CALL 0x10005730
1000ae41  83c404               ADD ESP,0x4
1000ae44  8b4678               MOV EAX,dword ptr [ESI + 0x78]
1000ae47  50                   PUSH EAX
1000ae48  e8e3a8ffff           CALL 0x10005730
1000ae4d  83c404               ADD ESP,0x4
1000ae50  8b467c               MOV EAX,dword ptr [ESI + 0x7c]
1000ae53  50                   PUSH EAX
1000ae54  e8d7a8ffff           CALL 0x10005730
1000ae59  83c404               ADD ESP,0x4
1000ae5c  8b8680000000         MOV EAX,dword ptr [ESI + 0x80]
1000ae62  50                   PUSH EAX
1000ae63  e8c8a8ffff           CALL 0x10005730
1000ae68  83c404               ADD ESP,0x4
1000ae6b  8b8684000000         MOV EAX,dword ptr [ESI + 0x84]
1000ae71  50                   PUSH EAX
1000ae72  e8b9a8ffff           CALL 0x10005730
1000ae77  83c404               ADD ESP,0x4
1000ae7a  8b8688000000         MOV EAX,dword ptr [ESI + 0x88]
1000ae80  50                   PUSH EAX
1000ae81  e8aaa8ffff           CALL 0x10005730
1000ae86  83c404               ADD ESP,0x4
1000ae89  8b868c000000         MOV EAX,dword ptr [ESI + 0x8c]
1000ae8f  50                   PUSH EAX
1000ae90  e89ba8ffff           CALL 0x10005730
1000ae95  83c404               ADD ESP,0x4
1000ae98  8b8690000000         MOV EAX,dword ptr [ESI + 0x90]
1000ae9e  50                   PUSH EAX
1000ae9f  e88ca8ffff           CALL 0x10005730
1000aea4  83c404               ADD ESP,0x4
1000aea7  8b8694000000         MOV EAX,dword ptr [ESI + 0x94]
1000aead  50                   PUSH EAX
1000aeae  e87da8ffff           CALL 0x10005730
1000aeb3  83c404               ADD ESP,0x4
1000aeb6  8b8698000000         MOV EAX,dword ptr [ESI + 0x98]
1000aebc  50                   PUSH EAX
1000aebd  e86ea8ffff           CALL 0x10005730
1000aec2  83c404               ADD ESP,0x4
1000aec5  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
1000aecb  50                   PUSH EAX
1000aecc  e85fa8ffff           CALL 0x10005730
1000aed1  83c404               ADD ESP,0x4
1000aed4  8b86a0000000         MOV EAX,dword ptr [ESI + 0xa0]
1000aeda  50                   PUSH EAX
1000aedb  e850a8ffff           CALL 0x10005730
1000aee0  83c404               ADD ESP,0x4
1000aee3  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
1000aee9  50                   PUSH EAX
1000aeea  e841a8ffff           CALL 0x10005730
1000aeef  83c404               ADD ESP,0x4
1000aef2  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
1000aef8  50                   PUSH EAX
1000aef9  e832a8ffff           CALL 0x10005730
1000aefe  83c404               ADD ESP,0x4
1000af01  5e                   POP ESI
1000af02  c3                   RET
; undefined 13 bytes at 1000af03

; ==== FUNCTION storeTimeFmt entry=1000af10 sig=uint __cdecl storeTimeFmt(int param_1, int param_2)
1000af10  83ec0c               SUB ESP,0xc
1000af13  8d442408             LEA EAX,[ESP + 0x8]
1000af17  56                   PUSH ESI
1000af18  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
1000af20  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
1000af28  57                   PUSH EDI
1000af29  50                   PUSH EAX
1000af2a  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000af2e  6a23                 PUSH 0x23
1000af30  57                   PUSH EDI
1000af31  6a00                 PUSH 0x0
1000af33  e8280d0000           CALL 0x1000bc60
1000af38  83c410               ADD ESP,0x10
1000af3b  8bf0                 MOV ESI,EAX
1000af3d  8d44240c             LEA EAX,[ESP + 0xc]
1000af41  50                   PUSH EAX
1000af42  6a25                 PUSH 0x25
1000af44  57                   PUSH EDI
1000af45  6a00                 PUSH 0x0
1000af47  e8140d0000           CALL 0x1000bc60
1000af4c  83c410               ADD ESP,0x10
1000af4f  0bf0                 OR ESI,EAX
1000af51  8d442408             LEA EAX,[ESP + 0x8]
1000af55  50                   PUSH EAX
1000af56  6a1e                 PUSH 0x1e
1000af58  57                   PUSH EDI
1000af59  6a01                 PUSH 0x1
1000af5b  e8000d0000           CALL 0x1000bc60
1000af60  83c410               ADD ESP,0x10
1000af63  0bf0                 OR ESI,EAX
1000af65  7408                 JZ 0x1000af6f
1000af67  8bc6                 MOV EAX,ESI
1000af69  5f                   POP EDI
1000af6a  5e                   POP ESI
1000af6b  83c40c               ADD ESP,0xc
1000af6e  c3                   RET
1000af6f  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000af73  6a0d                 PUSH 0xd
1000af75  e826a8ffff           CALL 0x100057a0
1000af7a  83c404               ADD ESP,0x4
1000af7d  8bd0                 MOV EDX,EAX
1000af7f  8987a8000000         MOV dword ptr [EDI + 0xa8],EAX
1000af85  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000af8a  7410                 JZ 0x1000af9c
1000af8c  c60248               MOV byte ptr [EDX],0x48
1000af8f  42                   INC EDX
1000af90  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000af95  7414                 JZ 0x1000afab
1000af97  c60248               MOV byte ptr [EDX],0x48
1000af9a  eb0e                 JMP 0x1000afaa
1000af9c  c60268               MOV byte ptr [EDX],0x68
1000af9f  42                   INC EDX
1000afa0  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000afa5  7404                 JZ 0x1000afab
1000afa7  c60268               MOV byte ptr [EDX],0x68
1000afaa  42                   INC EDX
1000afab  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000afaf  803800               CMP byte ptr [EAX],0x0
1000afb2  740b                 JZ 0x1000afbf
1000afb4  8a08                 MOV CL,byte ptr [EAX]
1000afb6  40                   INC EAX
1000afb7  880a                 MOV byte ptr [EDX],CL
1000afb9  42                   INC EDX
1000afba  803800               CMP byte ptr [EAX],0x0
1000afbd  75f5                 JNZ 0x1000afb4
1000afbf  c6026d               MOV byte ptr [EDX],0x6d
1000afc2  42                   INC EDX
1000afc3  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000afc8  7404                 JZ 0x1000afce
1000afca  c6026d               MOV byte ptr [EDX],0x6d
1000afcd  42                   INC EDX
1000afce  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000afd2  803800               CMP byte ptr [EAX],0x0
1000afd5  740b                 JZ 0x1000afe2
1000afd7  8a08                 MOV CL,byte ptr [EAX]
1000afd9  40                   INC EAX
1000afda  880a                 MOV byte ptr [EDX],CL
1000afdc  42                   INC EDX
1000afdd  803800               CMP byte ptr [EAX],0x0
1000afe0  75f5                 JNZ 0x1000afd7
1000afe2  c60273               MOV byte ptr [EDX],0x73
1000afe5  c6420173             MOV byte ptr [EDX + 0x1],0x73
1000afe9  42                   INC EDX
1000afea  c6420100             MOV byte ptr [EDX + 0x1],0x0
1000afee  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000aff2  50                   PUSH EAX
1000aff3  e838a7ffff           CALL 0x10005730
1000aff8  83c404               ADD ESP,0x4
1000affb  8bc6                 MOV EAX,ESI
1000affd  5f                   POP EDI
1000affe  5e                   POP ESI
1000afff  83c40c               ADD ESP,0xc
1000b002  c3                   RET
; undefined 13 bytes at 1000b003

; ==== FUNCTION ___init_numeric entry=1000b010 sig=int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
1000b010  53                   PUSH EBX
1000b011  56                   PUSH ESI
1000b012  57                   PUSH EDI
1000b013  33f6                 XOR ESI,ESI
1000b015  33ff                 XOR EDI,EDI
1000b017  3935f0090110         CMP dword ptr [0x100109f0],ESI
1000b01d  668b3d4a0d0110       MOV DI,word ptr [0x10010d4a]
1000b024  0f8416010000         JZ 0x1000b140
1000b02a  680c0d0110           PUSH 0x10010d0c
1000b02f  6a0e                 PUSH 0xe
1000b031  57                   PUSH EDI
1000b032  6a01                 PUSH 0x1
1000b034  e8270c0000           CALL 0x1000bc60
1000b039  83c410               ADD ESP,0x10
1000b03c  8bd8                 MOV EBX,EAX
1000b03e  68100d0110           PUSH 0x10010d10
1000b043  6a0f                 PUSH 0xf
1000b045  57                   PUSH EDI
1000b046  6a01                 PUSH 0x1
1000b048  e8130c0000           CALL 0x1000bc60
1000b04d  83c410               ADD ESP,0x10
1000b050  0bd8                 OR EBX,EAX
1000b052  68140d0110           PUSH 0x10010d14
1000b057  6a10                 PUSH 0x10
1000b059  57                   PUSH EDI
1000b05a  6a01                 PUSH 0x1
1000b05c  e8ff0b0000           CALL 0x1000bc60
1000b061  83c410               ADD ESP,0x10
1000b064  0bd8                 OR EBX,EAX
1000b066  a1140d0110           MOV EAX,[0x10010d14]
1000b06b  50                   PUSH EAX
1000b06c  e8bf010000           CALL 0x1000b230
1000b071  83c404               ADD ESP,0x4
1000b074  85db                 TEST EBX,EBX
1000b076  7445                 JZ 0x1000b0bd
1000b078  a10c0d0110           MOV EAX,[0x10010d0c]
1000b07d  50                   PUSH EAX
1000b07e  e8ada6ffff           CALL 0x10005730
1000b083  83c404               ADD ESP,0x4
1000b086  a1100d0110           MOV EAX,[0x10010d10]
1000b08b  50                   PUSH EAX
1000b08c  e89fa6ffff           CALL 0x10005730
1000b091  83c404               ADD ESP,0x4
1000b094  a1140d0110           MOV EAX,[0x10010d14]
1000b099  50                   PUSH EAX
1000b09a  e891a6ffff           CALL 0x10005730
1000b09f  83c404               ADD ESP,0x4
1000b0a2  b8ffffffff           MOV EAX,0xffffffff
1000b0a7  89350c0d0110         MOV dword ptr [0x10010d0c],ESI
1000b0ad  8935100d0110         MOV dword ptr [0x10010d10],ESI
1000b0b3  5f                   POP EDI
1000b0b4  8935140d0110         MOV dword ptr [0x10010d14],ESI
1000b0ba  5e                   POP ESI
1000b0bb  5b                   POP EBX
1000b0bc  c3                   RET
1000b0bd  a100190110           MOV EAX,[0x10011900]
1000b0c2  8b00                 MOV EAX,dword ptr [EAX]
1000b0c4  3dc8180110           CMP EAX,0x100118c8
1000b0c9  742c                 JZ 0x1000b0f7
1000b0cb  50                   PUSH EAX
1000b0cc  e85fa6ffff           CALL 0x10005730
1000b0d1  83c404               ADD ESP,0x4
1000b0d4  a100190110           MOV EAX,[0x10011900]
1000b0d9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000b0dc  51                   PUSH ECX
1000b0dd  e84ea6ffff           CALL 0x10005730
1000b0e2  83c404               ADD ESP,0x4
1000b0e5  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b0eb  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000b0ee  52                   PUSH EDX
1000b0ef  e83ca6ffff           CALL 0x10005730
1000b0f4  83c404               ADD ESP,0x4
1000b0f7  a10c0d0110           MOV EAX,[0x10010d0c]
1000b0fc  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b102  8901                 MOV dword ptr [ECX],EAX
1000b104  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b10a  8b15100d0110         MOV EDX,dword ptr [0x10010d10]
1000b110  895104               MOV dword ptr [ECX + 0x4],EDX
1000b113  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b119  a1140d0110           MOV EAX,[0x10010d14]
1000b11e  894108               MOV dword ptr [ECX + 0x8],EAX
1000b121  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b127  5f                   POP EDI
1000b128  5e                   POP ESI
1000b129  8b01                 MOV EAX,dword ptr [ECX]
1000b12b  5b                   POP EBX
1000b12c  8a00                 MOV AL,byte ptr [EAX]
1000b12e  c70538f9001001000000 MOV dword ptr [0x1000f938],0x1
1000b138  a234f90010           MOV [0x1000f934],AL
1000b13d  33c0                 XOR EAX,EAX
1000b13f  c3                   RET
1000b140  a10c0d0110           MOV EAX,[0x10010d0c]
1000b145  50                   PUSH EAX
1000b146  e8e5a5ffff           CALL 0x10005730
1000b14b  83c404               ADD ESP,0x4
1000b14e  a1100d0110           MOV EAX,[0x10010d10]
1000b153  50                   PUSH EAX
1000b154  e8d7a5ffff           CALL 0x10005730
1000b159  83c404               ADD ESP,0x4
1000b15c  a1140d0110           MOV EAX,[0x10010d14]
1000b161  33f6                 XOR ESI,ESI
1000b163  50                   PUSH EAX
1000b164  e8c7a5ffff           CALL 0x10005730
1000b169  83c404               ADD ESP,0x4
1000b16c  89350c0d0110         MOV dword ptr [0x10010d0c],ESI
1000b172  8935100d0110         MOV dword ptr [0x10010d10],ESI
1000b178  8935140d0110         MOV dword ptr [0x10010d14],ESI
1000b17e  6a02                 PUSH 0x2
1000b180  e81ba6ffff           CALL 0x100057a0
1000b185  83c404               ADD ESP,0x4
1000b188  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b18e  8901                 MOV dword ptr [ECX],EAX
1000b190  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b196  8b01                 MOV EAX,dword ptr [ECX]
1000b198  3bc6                 CMP EAX,ESI
1000b19a  7509                 JNZ 0x1000b1a5
1000b19c  b8ffffffff           MOV EAX,0xffffffff
1000b1a1  5f                   POP EDI
1000b1a2  5e                   POP ESI
1000b1a3  5b                   POP EBX
1000b1a4  c3                   RET
1000b1a5  668b0decd80010       MOV CX,word ptr [0x1000d8ec]
1000b1ac  6a02                 PUSH 0x2
1000b1ae  668908               MOV word ptr [EAX],CX
1000b1b1  e8eaa5ffff           CALL 0x100057a0
1000b1b6  83c404               ADD ESP,0x4
1000b1b9  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b1bf  894104               MOV dword ptr [ECX + 0x4],EAX
1000b1c2  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b1c8  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000b1cb  85c0                 TEST EAX,EAX
1000b1cd  7509                 JNZ 0x1000b1d8
1000b1cf  b8ffffffff           MOV EAX,0xffffffff
1000b1d4  5f                   POP EDI
1000b1d5  5e                   POP ESI
1000b1d6  5b                   POP EBX
1000b1d7  c3                   RET
1000b1d8  6a02                 PUSH 0x2
1000b1da  c60000               MOV byte ptr [EAX],0x0
1000b1dd  e8bea5ffff           CALL 0x100057a0
1000b1e2  83c404               ADD ESP,0x4
1000b1e5  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b1eb  894108               MOV dword ptr [ECX + 0x8],EAX
1000b1ee  8b0d00190110         MOV ECX,dword ptr [0x10011900]
1000b1f4  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000b1f7  85c0                 TEST EAX,EAX
1000b1f9  7509                 JNZ 0x1000b204
1000b1fb  b8ffffffff           MOV EAX,0xffffffff
1000b200  5f                   POP EDI
1000b201  5e                   POP ESI
1000b202  5b                   POP EBX
1000b203  c3                   RET
1000b204  c60000               MOV byte ptr [EAX],0x0
1000b207  a100190110           MOV EAX,[0x10011900]
1000b20c  5f                   POP EDI
1000b20d  5e                   POP ESI
1000b20e  8b08                 MOV ECX,dword ptr [EAX]
1000b210  5b                   POP EBX
1000b211  33c0                 XOR EAX,EAX
1000b213  8a11                 MOV DL,byte ptr [ECX]
1000b215  c70538f9001001000000 MOV dword ptr [0x1000f938],0x1
1000b21f  881534f90010         MOV byte ptr [0x1000f934],DL
1000b225  c3                   RET
; undefined 10 bytes at 1000b226

; ==== FUNCTION fix_grouping entry=1000b230 sig=undefined __cdecl fix_grouping(char * param_1)
1000b230  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000b234  53                   PUSH EBX
1000b235  803a00               CMP byte ptr [EDX],0x0
1000b238  7437                 JZ 0x1000b271
1000b23a  8a02                 MOV AL,byte ptr [EDX]
1000b23c  3c30                 CMP AL,0x30
1000b23e  7c10                 JL 0x1000b250
1000b240  3c39                 CMP AL,0x39
1000b242  7f0c                 JG 0x1000b250
1000b244  2c30                 SUB AL,0x30
1000b246  8802                 MOV byte ptr [EDX],AL
1000b248  42                   INC EDX
1000b249  803a00               CMP byte ptr [EDX],0x0
1000b24c  75ec                 JNZ 0x1000b23a
1000b24e  5b                   POP EBX
1000b24f  c3                   RET
1000b250  3c3b                 CMP AL,0x3b
1000b252  7517                 JNZ 0x1000b26b
1000b254  8bc2                 MOV EAX,EDX
1000b256  8d4801               LEA ECX,[EAX + 0x1]
1000b259  8a19                 MOV BL,byte ptr [ECX]
1000b25b  8818                 MOV byte ptr [EAX],BL
1000b25d  8bc1                 MOV EAX,ECX
1000b25f  803900               CMP byte ptr [ECX],0x0
1000b262  75f2                 JNZ 0x1000b256
1000b264  803a00               CMP byte ptr [EDX],0x0
1000b267  75d1                 JNZ 0x1000b23a
1000b269  5b                   POP EBX
1000b26a  c3                   RET
1000b26b  42                   INC EDX
1000b26c  803a00               CMP byte ptr [EDX],0x0
1000b26f  75c9                 JNZ 0x1000b23a
1000b271  5b                   POP EBX
1000b272  c3                   RET
; undefined 201 bytes at 1000b273
1000b33c  addr 10011900
1000b340  addr 100118d0

; ==== FUNCTION FUN_1000b344 entry=1000b344 sig=undefined4 __fastcall FUN_1000b344(undefined * param_1)
1000b344  890dd8180110         MOV dword ptr [0x100118d8],ECX
1000b34a  e8c1010000           CALL 0x1000b510
1000b34f  83c404               ADD ESP,0x4
1000b352  8b0d180d0110         MOV ECX,dword ptr [0x10010d18]
1000b358  51                   PUSH ECX
1000b359  e8d2a3ffff           CALL 0x10005730
1000b35e  83c404               ADD ESP,0x4
1000b361  33c0                 XOR EAX,EAX
1000b363  c705180d011000000000 MOV dword ptr [0x10010d18],0x0
1000b36d  5e                   POP ESI
1000b36e  c3                   RET

; ==== FUNCTION FUN_1000b36f entry=1000b36f sig=undefined FUN_1000b36f(void)
1000b36f  cc                   INT3

; ==== FUNCTION FUN_1000b370 entry=1000b370 sig=undefined FUN_1000b370(void)
1000b370  53                   PUSH EBX
1000b371  56                   PUSH ESI
1000b372  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b376  57                   PUSH EDI
1000b377  55                   PUSH EBP
1000b378  33ff                 XOR EDI,EDI
1000b37a  668b3d440d0110       MOV DI,word ptr [0x10010d44]
1000b381  85f6                 TEST ESI,ESI
1000b383  750a                 JNZ 0x1000b38f
1000b385  b8ffffffff           MOV EAX,0xffffffff
1000b38a  5d                   POP EBP
1000b38b  5f                   POP EDI
1000b38c  5e                   POP ESI
1000b38d  5b                   POP EBX
1000b38e  c3                   RET
1000b38f  8d460c               LEA EAX,[ESI + 0xc]
1000b392  50                   PUSH EAX
1000b393  6a15                 PUSH 0x15
1000b395  57                   PUSH EDI
1000b396  6a01                 PUSH 0x1
1000b398  e8c3080000           CALL 0x1000bc60
1000b39d  83c410               ADD ESP,0x10
1000b3a0  8bd8                 MOV EBX,EAX
1000b3a2  8d4610               LEA EAX,[ESI + 0x10]
1000b3a5  50                   PUSH EAX
1000b3a6  6a14                 PUSH 0x14
1000b3a8  57                   PUSH EDI
1000b3a9  6a01                 PUSH 0x1
1000b3ab  e8b0080000           CALL 0x1000bc60
1000b3b0  83c410               ADD ESP,0x10
1000b3b3  0bd8                 OR EBX,EAX
1000b3b5  8d4614               LEA EAX,[ESI + 0x14]
1000b3b8  50                   PUSH EAX
1000b3b9  6a16                 PUSH 0x16
1000b3bb  57                   PUSH EDI
1000b3bc  6a01                 PUSH 0x1
1000b3be  e89d080000           CALL 0x1000bc60
1000b3c3  83c410               ADD ESP,0x10
1000b3c6  0bd8                 OR EBX,EAX
1000b3c8  8d4618               LEA EAX,[ESI + 0x18]
1000b3cb  50                   PUSH EAX
1000b3cc  6a17                 PUSH 0x17
1000b3ce  57                   PUSH EDI
1000b3cf  8d6e1c               LEA EBP,[ESI + 0x1c]
1000b3d2  6a01                 PUSH 0x1
1000b3d4  e887080000           CALL 0x1000bc60
1000b3d9  83c410               ADD ESP,0x10
1000b3dc  0bd8                 OR EBX,EAX
1000b3de  55                   PUSH EBP
1000b3df  6a18                 PUSH 0x18
1000b3e1  57                   PUSH EDI
1000b3e2  6a01                 PUSH 0x1
1000b3e4  e877080000           CALL 0x1000bc60
1000b3e9  83c410               ADD ESP,0x10
1000b3ec  0bd8                 OR EBX,EAX
1000b3ee  8b4500               MOV EAX,dword ptr [EBP]
1000b3f1  50                   PUSH EAX
1000b3f2  e8c9000000           CALL 0x1000b4c0
1000b3f7  83c404               ADD ESP,0x4
1000b3fa  8d4620               LEA EAX,[ESI + 0x20]
1000b3fd  50                   PUSH EAX
1000b3fe  6a50                 PUSH 0x50
1000b400  57                   PUSH EDI
1000b401  6a01                 PUSH 0x1
1000b403  e858080000           CALL 0x1000bc60
1000b408  83c410               ADD ESP,0x10
1000b40b  0bd8                 OR EBX,EAX
1000b40d  8d4624               LEA EAX,[ESI + 0x24]
1000b410  50                   PUSH EAX
1000b411  6a51                 PUSH 0x51
1000b413  57                   PUSH EDI
1000b414  6a01                 PUSH 0x1
1000b416  e845080000           CALL 0x1000bc60
1000b41b  83c410               ADD ESP,0x10
1000b41e  0bd8                 OR EBX,EAX
1000b420  8d4628               LEA EAX,[ESI + 0x28]
1000b423  50                   PUSH EAX
1000b424  6a1a                 PUSH 0x1a
1000b426  57                   PUSH EDI
1000b427  6a00                 PUSH 0x0
1000b429  e832080000           CALL 0x1000bc60
1000b42e  83c410               ADD ESP,0x10
1000b431  0bd8                 OR EBX,EAX
1000b433  8d4629               LEA EAX,[ESI + 0x29]
1000b436  50                   PUSH EAX
1000b437  6a19                 PUSH 0x19
1000b439  57                   PUSH EDI
1000b43a  6a00                 PUSH 0x0
1000b43c  e81f080000           CALL 0x1000bc60
1000b441  83c410               ADD ESP,0x10
1000b444  0bd8                 OR EBX,EAX
1000b446  8d462a               LEA EAX,[ESI + 0x2a]
1000b449  50                   PUSH EAX
1000b44a  6a54                 PUSH 0x54
1000b44c  57                   PUSH EDI
1000b44d  6a00                 PUSH 0x0
1000b44f  e80c080000           CALL 0x1000bc60
1000b454  83c410               ADD ESP,0x10
1000b457  0bd8                 OR EBX,EAX
1000b459  8d462b               LEA EAX,[ESI + 0x2b]
1000b45c  50                   PUSH EAX
1000b45d  6a55                 PUSH 0x55
1000b45f  57                   PUSH EDI
1000b460  6a00                 PUSH 0x0
1000b462  e8f9070000           CALL 0x1000bc60
1000b467  83c410               ADD ESP,0x10
1000b46a  0bd8                 OR EBX,EAX
1000b46c  8d462c               LEA EAX,[ESI + 0x2c]
1000b46f  50                   PUSH EAX
1000b470  6a56                 PUSH 0x56
1000b472  57                   PUSH EDI
1000b473  6a00                 PUSH 0x0
1000b475  e8e6070000           CALL 0x1000bc60
1000b47a  83c410               ADD ESP,0x10
1000b47d  0bd8                 OR EBX,EAX
1000b47f  8d462d               LEA EAX,[ESI + 0x2d]
1000b482  50                   PUSH EAX
1000b483  6a57                 PUSH 0x57
1000b485  57                   PUSH EDI
1000b486  6a00                 PUSH 0x0
1000b488  e8d3070000           CALL 0x1000bc60
1000b48d  83c410               ADD ESP,0x10
1000b490  0bd8                 OR EBX,EAX
1000b492  8d462e               LEA EAX,[ESI + 0x2e]
1000b495  50                   PUSH EAX
1000b496  6a52                 PUSH 0x52
1000b498  57                   PUSH EDI
1000b499  83c62f               ADD ESI,0x2f
1000b49c  6a00                 PUSH 0x0
1000b49e  e8bd070000           CALL 0x1000bc60
1000b4a3  83c410               ADD ESP,0x10
1000b4a6  0bd8                 OR EBX,EAX
1000b4a8  56                   PUSH ESI
1000b4a9  6a53                 PUSH 0x53
1000b4ab  57                   PUSH EDI
1000b4ac  6a00                 PUSH 0x0
1000b4ae  e8ad070000           CALL 0x1000bc60
1000b4b3  83c410               ADD ESP,0x10
1000b4b6  0bd8                 OR EBX,EAX
1000b4b8  8bc3                 MOV EAX,EBX
1000b4ba  5d                   POP EBP
1000b4bb  5f                   POP EDI
1000b4bc  5e                   POP ESI
1000b4bd  5b                   POP EBX
1000b4be  c3                   RET

; ==== FUNCTION FUN_1000b4bf entry=1000b4bf sig=undefined FUN_1000b4bf(void)
1000b4bf  cc                   INT3

; ==== FUNCTION FUN_1000b4c0 entry=1000b4c0 sig=undefined __stdcall FUN_1000b4c0(char * param_1)
1000b4c0  8b542404             MOV EDX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_1000b4c4 entry=1000b4c4 sig=undefined FUN_1000b4c4(void)
1000b4c4  53                   PUSH EBX
1000b4c5  803a00               CMP byte ptr [EDX],0x0
1000b4c8  7437                 JZ 0x1000b501
1000b4ca  8a02                 MOV AL,byte ptr [EDX]
1000b4cc  3c30                 CMP AL,0x30
1000b4ce  7c10                 JL 0x1000b4e0
1000b4d0  3c39                 CMP AL,0x39
1000b4d2  7f0c                 JG 0x1000b4e0
1000b4d4  2c30                 SUB AL,0x30
1000b4d6  8802                 MOV byte ptr [EDX],AL
1000b4d8  42                   INC EDX
1000b4d9  803a00               CMP byte ptr [EDX],0x0
1000b4dc  75ec                 JNZ 0x1000b4ca
1000b4de  5b                   POP EBX
1000b4df  c3                   RET
1000b4e0  3c3b                 CMP AL,0x3b
1000b4e2  7517                 JNZ 0x1000b4fb
1000b4e4  8bc2                 MOV EAX,EDX
1000b4e6  8d4801               LEA ECX,[EAX + 0x1]
1000b4e9  8a19                 MOV BL,byte ptr [ECX]
1000b4eb  8818                 MOV byte ptr [EAX],BL
1000b4ed  8bc1                 MOV EAX,ECX
1000b4ef  803900               CMP byte ptr [ECX],0x0
1000b4f2  75f2                 JNZ 0x1000b4e6
1000b4f4  803a00               CMP byte ptr [EDX],0x0
1000b4f7  75d1                 JNZ 0x1000b4ca
1000b4f9  5b                   POP EBX
1000b4fa  c3                   RET
1000b4fb  42                   INC EDX
1000b4fc  803a00               CMP byte ptr [EDX],0x0
1000b4ff  75c9                 JNZ 0x1000b4ca
1000b501  5b                   POP EBX
1000b502  c3                   RET

; ==== FUNCTION FUN_1000b503 entry=1000b503 sig=undefined FUN_1000b503(void)
1000b503  cc                   INT3

; ==== FUNCTION FUN_1000b504 entry=1000b504 sig=undefined FUN_1000b504(void)
1000b504  cc                   INT3

; ==== FUNCTION FUN_1000b505 entry=1000b505 sig=undefined FUN_1000b505(void)
1000b505  cc                   INT3

; ==== FUNCTION FUN_1000b506 entry=1000b506 sig=undefined FUN_1000b506(void)
1000b506  cc                   INT3

; ==== FUNCTION FUN_1000b507 entry=1000b507 sig=undefined FUN_1000b507(void)
1000b507  cc                   INT3

; ==== FUNCTION FUN_1000b508 entry=1000b508 sig=undefined FUN_1000b508(void)
1000b508  cc                   INT3

; ==== FUNCTION FUN_1000b509 entry=1000b509 sig=undefined FUN_1000b509(void)
1000b509  cc                   INT3

; ==== FUNCTION FUN_1000b50a entry=1000b50a sig=undefined FUN_1000b50a(void)
1000b50a  cc                   INT3

; ==== FUNCTION FUN_1000b50b entry=1000b50b sig=undefined FUN_1000b50b(void)
1000b50b  cc                   INT3

; ==== FUNCTION FUN_1000b50c entry=1000b50c sig=undefined FUN_1000b50c(void)
1000b50c  cc                   INT3

; ==== FUNCTION FUN_1000b50d entry=1000b50d sig=undefined FUN_1000b50d(void)
1000b50d  cc                   INT3

; ==== FUNCTION FUN_1000b50e entry=1000b50e sig=undefined FUN_1000b50e(void)
1000b50e  cc                   INT3

; ==== FUNCTION FUN_1000b50f entry=1000b50f sig=undefined FUN_1000b50f(void)
1000b50f  cc                   INT3

; ==== FUNCTION FUN_1000b510 entry=1000b510 sig=undefined __stdcall FUN_1000b510(int param_1)
1000b510  56                   PUSH ESI

; ==== FUNCTION FUN_1000b511 entry=1000b511 sig=undefined FUN_1000b511(void)
1000b511  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b515  85f6                 TEST ESI,ESI
1000b517  745b                 JZ 0x1000b574
1000b519  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000b51c  3dcc180110           CMP EAX,0x100118cc
1000b521  7451                 JZ 0x1000b574
1000b523  50                   PUSH EAX
1000b524  e807a2ffff           CALL 0x10005730
1000b529  83c404               ADD ESP,0x4
1000b52c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000b52f  50                   PUSH EAX
1000b530  e8fba1ffff           CALL 0x10005730
1000b535  83c404               ADD ESP,0x4
1000b538  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000b53b  50                   PUSH EAX
1000b53c  e8efa1ffff           CALL 0x10005730
1000b541  83c404               ADD ESP,0x4
1000b544  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000b547  50                   PUSH EAX
1000b548  e8e3a1ffff           CALL 0x10005730
1000b54d  83c404               ADD ESP,0x4
1000b550  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000b553  50                   PUSH EAX
1000b554  e8d7a1ffff           CALL 0x10005730
1000b559  83c404               ADD ESP,0x4
1000b55c  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000b55f  50                   PUSH EAX
1000b560  e8cba1ffff           CALL 0x10005730
1000b565  83c404               ADD ESP,0x4
1000b568  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000b56b  50                   PUSH EAX
1000b56c  e8bfa1ffff           CALL 0x10005730
1000b571  83c404               ADD ESP,0x4
1000b574  5e                   POP ESI
1000b575  c3                   RET

; ==== FUNCTION FUN_1000b576 entry=1000b576 sig=undefined FUN_1000b576(void)
1000b576  cc                   INT3

; ==== FUNCTION FUN_1000b577 entry=1000b577 sig=undefined FUN_1000b577(void)
1000b577  cc                   INT3

; ==== FUNCTION FUN_1000b578 entry=1000b578 sig=undefined FUN_1000b578(void)
1000b578  cc                   INT3

; ==== FUNCTION FUN_1000b579 entry=1000b579 sig=undefined FUN_1000b579(void)
1000b579  cc                   INT3

; ==== FUNCTION FUN_1000b57a entry=1000b57a sig=undefined FUN_1000b57a(void)
1000b57a  cc                   INT3

; ==== FUNCTION FUN_1000b57b entry=1000b57b sig=undefined FUN_1000b57b(void)
1000b57b  cc                   INT3

; ==== FUNCTION FUN_1000b57c entry=1000b57c sig=undefined FUN_1000b57c(void)
1000b57c  cc                   INT3

; ==== FUNCTION FUN_1000b57d entry=1000b57d sig=undefined FUN_1000b57d(void)
1000b57d  cc                   INT3

; ==== FUNCTION FUN_1000b57e entry=1000b57e sig=undefined FUN_1000b57e(void)
1000b57e  cc                   INT3

; ==== FUNCTION FUN_1000b57f entry=1000b57f sig=undefined FUN_1000b57f(void)
1000b57f  cc                   INT3

; ==== FUNCTION ___init_ctype entry=1000b580 sig=int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
1000b580  83ec18               SUB ESP,0x18
1000b583  53                   PUSH EBX
1000b584  56                   PUSH ESI
1000b585  57                   PUSH EDI
1000b586  55                   PUSH EBP
1000b587  33ff                 XOR EDI,EDI
1000b589  897c2410             MOV dword ptr [ESP + 0x10],EDI
1000b58d  393de8090110         CMP dword ptr [0x100109e8],EDI
1000b593  0f8452020000         JZ 0x1000b7eb
1000b599  393df8090110         CMP dword ptr [0x100109f8],EDI
1000b59f  7521                 JNZ 0x1000b5c2
1000b5a1  68f8090110           PUSH 0x100109f8
1000b5a6  33c0                 XOR EAX,EAX
1000b5a8  66a13c0d0110         MOV AX,[0x10010d3c]
1000b5ae  6a0b                 PUSH 0xb
1000b5b0  50                   PUSH EAX
1000b5b1  57                   PUSH EDI
1000b5b2  e8a9060000           CALL 0x1000bc60
1000b5b7  83c410               ADD ESP,0x10
1000b5ba  85c0                 TEST EAX,EAX
1000b5bc  0f85ec010000         JNZ 0x1000b7ae
1000b5c2  6802020000           PUSH 0x202
1000b5c7  e8d4a1ffff           CALL 0x100057a0
1000b5cc  83c404               ADD ESP,0x4
1000b5cf  8bf0                 MOV ESI,EAX
1000b5d1  6802020000           PUSH 0x202
1000b5d6  e8c5a1ffff           CALL 0x100057a0
1000b5db  83c404               ADD ESP,0x4
1000b5de  8be8                 MOV EBP,EAX
1000b5e0  6801010000           PUSH 0x101
1000b5e5  e8b6a1ffff           CALL 0x100057a0
1000b5ea  83c404               ADD ESP,0x4
1000b5ed  8bf8                 MOV EDI,EAX
1000b5ef  6802020000           PUSH 0x202
1000b5f4  e8a7a1ffff           CALL 0x100057a0
1000b5f9  89442414             MOV dword ptr [ESP + 0x14],EAX
1000b5fd  83c404               ADD ESP,0x4
1000b600  85f6                 TEST ESI,ESI
1000b602  0f84ae010000         JZ 0x1000b7b6
1000b608  85ed                 TEST EBP,EBP
1000b60a  0f84a6010000         JZ 0x1000b7b6
1000b610  85ff                 TEST EDI,EDI
1000b612  0f849e010000         JZ 0x1000b7b6
1000b618  85c0                 TEST EAX,EAX
1000b61a  0f8496010000         JZ 0x1000b7b6
1000b620  8bcf                 MOV ECX,EDI
1000b622  33c0                 XOR EAX,EAX
1000b624  8801                 MOV byte ptr [ECX],AL
1000b626  41                   INC ECX
1000b627  40                   INC EAX
1000b628  3d00010000           CMP EAX,0x100
1000b62d  7cf5                 JL 0x1000b624
1000b62f  8d442414             LEA EAX,[ESP + 0x14]
1000b633  8b0df8090110         MOV ECX,dword ptr [0x100109f8]
1000b639  50                   PUSH EAX
1000b63a  51                   PUSH ECX
1000b63b  ff15ac310110         CALL dword ptr [0x100131ac]
1000b641  85c0                 TEST EAX,EAX
1000b643  0f846d010000         JZ 0x1000b7b6
1000b649  837c241402           CMP dword ptr [ESP + 0x14],0x2
1000b64e  0f8762010000         JA 0x1000b7b6
1000b654  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b658  25ffff0000           AND EAX,0xffff
1000b65d  a330f90010           MOV [0x1000f930],EAX
1000b662  83f801               CMP EAX,0x1
1000b665  7e34                 JLE 0x1000b69b
1000b667  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000b66c  8d5c241a             LEA EBX,[ESP + 0x1a]
1000b670  7429                 JZ 0x1000b69b
1000b672  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000b675  84d2                 TEST DL,DL
1000b677  7422                 JZ 0x1000b69b
1000b679  33c0                 XOR EAX,EAX
1000b67b  33c9                 XOR ECX,ECX
1000b67d  8a03                 MOV AL,byte ptr [EBX]
1000b67f  8aca                 MOV CL,DL
1000b681  3bc8                 CMP ECX,EAX
1000b683  7c0e                 JL 0x1000b693
1000b685  c6040700             MOV byte ptr [EDI + EAX*0x1],0x0
1000b689  40                   INC EAX
1000b68a  33c9                 XOR ECX,ECX
1000b68c  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000b68f  3bc8                 CMP ECX,EAX
1000b691  7df2                 JGE 0x1000b685
1000b693  83c302               ADD EBX,0x2
1000b696  803b00               CMP byte ptr [EBX],0x0
1000b699  75d7                 JNZ 0x1000b672
1000b69b  6a00                 PUSH 0x0
1000b69d  8d4602               LEA EAX,[ESI + 0x2]
1000b6a0  6a00                 PUSH 0x0
1000b6a2  50                   PUSH EAX
1000b6a3  6800010000           PUSH 0x100
1000b6a8  57                   PUSH EDI
1000b6a9  6a01                 PUSH 0x1
1000b6ab  e810dbffff           CALL 0x100091c0
1000b6b0  83c418               ADD ESP,0x18
1000b6b3  85c0                 TEST EAX,EAX
1000b6b5  0f84fb000000         JZ 0x1000b7b6
1000b6bb  66c7060000           MOV word ptr [ESI],0x0
1000b6c0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b6c4  33c0                 XOR EAX,EAX
1000b6c6  668901               MOV word ptr [ECX],AX
1000b6c9  83c102               ADD ECX,0x2
1000b6cc  40                   INC EAX
1000b6cd  3d00010000           CMP EAX,0x100
1000b6d2  7cf2                 JL 0x1000b6c6
1000b6d4  6a00                 PUSH 0x0
1000b6d6  8d4502               LEA EAX,[EBP + 0x2]
1000b6d9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b6dd  6a00                 PUSH 0x0
1000b6df  50                   PUSH EAX
1000b6e0  6800010000           PUSH 0x100
1000b6e5  51                   PUSH ECX
1000b6e6  6a01                 PUSH 0x1
1000b6e8  e813d9ffff           CALL 0x10009000
1000b6ed  83c418               ADD ESP,0x18
1000b6f0  85c0                 TEST EAX,EAX
1000b6f2  0f84be000000         JZ 0x1000b7b6
1000b6f8  66c745000000         MOV word ptr [EBP],0x0
1000b6fe  833d30f9001001       CMP dword ptr [0x1000f930],0x1
1000b705  7e3c                 JLE 0x1000b743
1000b707  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000b70c  8d5c241a             LEA EBX,[ESP + 0x1a]
1000b710  7431                 JZ 0x1000b743
1000b712  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000b715  84d2                 TEST DL,DL
1000b717  742a                 JZ 0x1000b743
1000b719  33c0                 XOR EAX,EAX
1000b71b  33c9                 XOR ECX,ECX
1000b71d  8a03                 MOV AL,byte ptr [EBX]
1000b71f  8aca                 MOV CL,DL
1000b721  3bc8                 CMP ECX,EAX
1000b723  7c16                 JL 0x1000b73b
1000b725  8d544602             LEA EDX,[ESI + EAX*0x2 + 0x2]
1000b729  66c7020080           MOV word ptr [EDX],0x8000
1000b72e  83c202               ADD EDX,0x2
1000b731  40                   INC EAX
1000b732  33c9                 XOR ECX,ECX
1000b734  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000b737  3bc8                 CMP ECX,EAX
1000b739  7dee                 JGE 0x1000b729
1000b73b  83c302               ADD EBX,0x2
1000b73e  803b00               CMP byte ptr [EBX],0x0
1000b741  75cf                 JNZ 0x1000b712
1000b743  8d4602               LEA EAX,[ESI + 0x2]
1000b746  8d4d02               LEA ECX,[EBP + 0x2]
1000b749  a3a0070110           MOV [0x100107a0],EAX
1000b74e  890da4070110         MOV dword ptr [0x100107a4],ECX
1000b754  833d1c0d011000       CMP dword ptr [0x10010d1c],0x0
1000b75b  740e                 JZ 0x1000b76b
1000b75d  a11c0d0110           MOV EAX,[0x10010d1c]
1000b762  50                   PUSH EAX
1000b763  e8c89fffff           CALL 0x10005730
1000b768  83c404               ADD ESP,0x4
1000b76b  833d200d011000       CMP dword ptr [0x10010d20],0x0
1000b772  89351c0d0110         MOV dword ptr [0x10010d1c],ESI
1000b778  740e                 JZ 0x1000b788
1000b77a  a1200d0110           MOV EAX,[0x10010d20]
1000b77f  50                   PUSH EAX
1000b780  e8ab9fffff           CALL 0x10005730
1000b785  83c404               ADD ESP,0x4
1000b788  57                   PUSH EDI
1000b789  892d200d0110         MOV dword ptr [0x10010d20],EBP
1000b78f  e89c9fffff           CALL 0x10005730
1000b794  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b798  83c404               ADD ESP,0x4
1000b79b  50                   PUSH EAX
1000b79c  e88f9fffff           CALL 0x10005730
1000b7a1  83c404               ADD ESP,0x4
1000b7a4  33c0                 XOR EAX,EAX
1000b7a6  5d                   POP EBP
1000b7a7  5f                   POP EDI
1000b7a8  5e                   POP ESI
1000b7a9  5b                   POP EBX
1000b7aa  83c418               ADD ESP,0x18
1000b7ad  c3                   RET
1000b7ae  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000b7b2  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000b7b6  56                   PUSH ESI
1000b7b7  e8749fffff           CALL 0x10005730
1000b7bc  83c404               ADD ESP,0x4
1000b7bf  55                   PUSH EBP
1000b7c0  e86b9fffff           CALL 0x10005730
1000b7c5  83c404               ADD ESP,0x4
1000b7c8  57                   PUSH EDI
1000b7c9  e8629fffff           CALL 0x10005730
1000b7ce  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b7d2  83c404               ADD ESP,0x4
1000b7d5  50                   PUSH EAX
1000b7d6  e8559fffff           CALL 0x10005730
1000b7db  83c404               ADD ESP,0x4
1000b7de  b801000000           MOV EAX,0x1
1000b7e3  5d                   POP EBP
1000b7e4  5f                   POP EDI
1000b7e5  5e                   POP ESI
1000b7e6  5b                   POP EBX
1000b7e7  83c418               ADD ESP,0x18
1000b7ea  c3                   RET
1000b7eb  b8aa070110           MOV EAX,0x100107aa
1000b7f0  8b0d1c0d0110         MOV ECX,dword ptr [0x10010d1c]
1000b7f6  51                   PUSH ECX
1000b7f7  a3a0070110           MOV [0x100107a0],EAX
1000b7fc  a3a4070110           MOV [0x100107a4],EAX
1000b801  e82a9fffff           CALL 0x10005730
1000b806  83c404               ADD ESP,0x4
1000b809  8b0d200d0110         MOV ECX,dword ptr [0x10010d20]
1000b80f  51                   PUSH ECX
1000b810  e81b9fffff           CALL 0x10005730
1000b815  83c404               ADD ESP,0x4
1000b818  33c0                 XOR EAX,EAX
1000b81a  a31c0d0110           MOV [0x10010d1c],EAX
1000b81f  a3200d0110           MOV [0x10010d20],EAX
1000b824  5d                   POP EBP
1000b825  5f                   POP EDI
1000b826  5e                   POP ESI
1000b827  5b                   POP EBX
1000b828  83c418               ADD ESP,0x18
1000b82b  c3                   RET
; undefined 4 bytes at 1000b82c

; ==== FUNCTION FUN_1000b830 entry=1000b830 sig=undefined4 __stdcall FUN_1000b830(void)
1000b830  33c0                 XOR EAX,EAX
1000b832  c3                   RET
; undefined 13 bytes at 1000b833

; ==== FUNCTION _strcspn entry=1000b840 sig=size_t __cdecl _strcspn(char * _Str, char * _Control)
1000b840  55                   PUSH EBP
1000b841  8bec                 MOV EBP,ESP
1000b843  56                   PUSH ESI
1000b844  33c0                 XOR EAX,EAX
1000b846  50                   PUSH EAX
1000b847  50                   PUSH EAX
1000b848  50                   PUSH EAX
1000b849  50                   PUSH EAX
1000b84a  50                   PUSH EAX
1000b84b  50                   PUSH EAX
1000b84c  50                   PUSH EAX
1000b84d  50                   PUSH EAX
1000b84e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000b851  2e8bc0               MOV EAX,EAX
1000b854  8a02                 MOV AL,byte ptr [EDX]
1000b856  0ac0                 OR AL,AL
1000b858  7407                 JZ 0x1000b861
1000b85a  42                   INC EDX
1000b85b  0fab0424             BTS [ESP],EAX
1000b85f  ebf3                 JMP 0x1000b854
1000b861  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000b864  83c9ff               OR ECX,0xffffffff
1000b867  90                   NOP
1000b868  41                   INC ECX
1000b869  8a06                 MOV AL,byte ptr [ESI]
1000b86b  0ac0                 OR AL,AL
1000b86d  7407                 JZ 0x1000b876
1000b86f  46                   INC ESI
1000b870  0fa30424             BT [ESP],EAX
1000b874  73f2                 JNC 0x1000b868
1000b876  8bc1                 MOV EAX,ECX
1000b878  83c420               ADD ESP,0x20
1000b87b  5e                   POP ESI
1000b87c  c9                   LEAVE
1000b87d  c3                   RET
; undefined 2 bytes at 1000b87e

; ==== FUNCTION _strncmp entry=1000b880 sig=int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
1000b880  55                   PUSH EBP
1000b881  8bec                 MOV EBP,ESP
1000b883  57                   PUSH EDI
1000b884  56                   PUSH ESI
1000b885  53                   PUSH EBX
1000b886  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000b889  e326                 JECXZ 0x1000b8b1
1000b88b  8bd9                 MOV EBX,ECX
1000b88d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000b890  8bf7                 MOV ESI,EDI
1000b892  33c0                 XOR EAX,EAX
1000b894  f2ae                 SCASB.REPNE ES:EDI
1000b896  f7d9                 NEG ECX
1000b898  03cb                 ADD ECX,EBX
1000b89a  8bfe                 MOV EDI,ESI
1000b89c  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000b89f  f3a6                 CMPSB.REPE ES:EDI,ESI
1000b8a1  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000b8a4  33c9                 XOR ECX,ECX
1000b8a6  3a47ff               CMP AL,byte ptr [EDI + -0x1]
1000b8a9  7704                 JA 0x1000b8af
1000b8ab  7404                 JZ 0x1000b8b1
1000b8ad  49                   DEC ECX
1000b8ae  49                   DEC ECX
1000b8af  f7d1                 NOT ECX
1000b8b1  8bc1                 MOV EAX,ECX
1000b8b3  5b                   POP EBX
1000b8b4  5e                   POP ESI
1000b8b5  5f                   POP EDI
1000b8b6  c9                   LEAVE
1000b8b7  c3                   RET
; undefined 8 bytes at 1000b8b8

; ==== FUNCTION _strpbrk entry=1000b8c0 sig=char * __cdecl _strpbrk(char * _Str, char * _Control)
1000b8c0  55                   PUSH EBP
1000b8c1  8bec                 MOV EBP,ESP
1000b8c3  56                   PUSH ESI
1000b8c4  33c0                 XOR EAX,EAX
1000b8c6  50                   PUSH EAX
1000b8c7  50                   PUSH EAX
1000b8c8  50                   PUSH EAX
1000b8c9  50                   PUSH EAX
1000b8ca  50                   PUSH EAX
1000b8cb  50                   PUSH EAX
1000b8cc  50                   PUSH EAX
1000b8cd  50                   PUSH EAX
1000b8ce  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000b8d1  2e8bc0               MOV EAX,EAX
1000b8d4  8a02                 MOV AL,byte ptr [EDX]
1000b8d6  0ac0                 OR AL,AL
1000b8d8  7407                 JZ 0x1000b8e1
1000b8da  42                   INC EDX
1000b8db  0fab0424             BTS [ESP],EAX
1000b8df  ebf3                 JMP 0x1000b8d4
1000b8e1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000b8e4  8a06                 MOV AL,byte ptr [ESI]
1000b8e6  0ac0                 OR AL,AL
1000b8e8  740a                 JZ 0x1000b8f4
1000b8ea  46                   INC ESI
1000b8eb  0fa30424             BT [ESP],EAX
1000b8ef  73f3                 JNC 0x1000b8e4
1000b8f1  8d46ff               LEA EAX,[ESI + -0x1]
1000b8f4  83c420               ADD ESP,0x20
1000b8f7  5e                   POP ESI
1000b8f8  c9                   LEAVE
1000b8f9  c3                   RET
; undefined 6 bytes at 1000b8fa

; ==== FUNCTION __close entry=1000b900 sig=int __cdecl __close(int _FileHandle)
1000b900  56                   PUSH ESI
1000b901  57                   PUSH EDI
1000b902  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b906  3935a02d0110         CMP dword ptr [0x10012da0],ESI
1000b90c  7642                 JBE 0x1000b950
1000b90e  8bc6                 MOV EAX,ESI
1000b910  8bce                 MOV ECX,ESI
1000b912  83e0e7               AND EAX,0xffffffe7
1000b915  83e11f               AND ECX,0x1f
1000b918  c1f803               SAR EAX,0x3
1000b91b  c1e102               SHL ECX,0x2
1000b91e  8b90a02c0110         MOV EDX,dword ptr [EAX + 0x10012ca0]
1000b924  8d04c9               LEA EAX,[ECX + ECX*0x8]
1000b927  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000b92c  7422                 JZ 0x1000b950
1000b92e  56                   PUSH ESI
1000b92f  e8fc010000           CALL 0x1000bb30
1000b934  83c404               ADD ESP,0x4
1000b937  56                   PUSH ESI
1000b938  e833000000           CALL 0x1000b970
1000b93d  83c404               ADD ESP,0x4
1000b940  8bf8                 MOV EDI,EAX
1000b942  56                   PUSH ESI
1000b943  e858020000           CALL 0x1000bba0
1000b948  83c404               ADD ESP,0x4
1000b94b  8bc7                 MOV EAX,EDI
1000b94d  5f                   POP EDI
1000b94e  5e                   POP ESI
1000b94f  c3                   RET
1000b950  e82befffff           CALL 0x1000a880
1000b955  c70009000000         MOV dword ptr [EAX],0x9
1000b95b  e830efffff           CALL 0x1000a890
1000b960  5f                   POP EDI
1000b961  c70000000000         MOV dword ptr [EAX],0x0
1000b967  b8ffffffff           MOV EAX,0xffffffff
1000b96c  5e                   POP ESI
1000b96d  c3                   RET
; undefined 2 bytes at 1000b96e

; ==== FUNCTION __close_lk entry=1000b970 sig=undefined4 __cdecl __close_lk(uint param_1)
1000b970  56                   PUSH ESI
1000b971  57                   PUSH EDI
1000b972  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b976  83fe01               CMP ESI,0x1
1000b979  7405                 JZ 0x1000b980
1000b97b  83fe02               CMP ESI,0x2
1000b97e  751a                 JNZ 0x1000b99a
1000b980  6a02                 PUSH 0x2
1000b982  e859010000           CALL 0x1000bae0
1000b987  83c404               ADD ESP,0x4
1000b98a  8bf8                 MOV EDI,EAX
1000b98c  6a01                 PUSH 0x1
1000b98e  e84d010000           CALL 0x1000bae0
1000b993  83c404               ADD ESP,0x4
1000b996  3bf8                 CMP EDI,EAX
1000b998  741e                 JZ 0x1000b9b8
1000b99a  56                   PUSH ESI
1000b99b  e840010000           CALL 0x1000bae0
1000b9a0  83c404               ADD ESP,0x4
1000b9a3  50                   PUSH EAX
1000b9a4  ff1574320110         CALL dword ptr [0x10013274]
1000b9aa  85c0                 TEST EAX,EAX
1000b9ac  750a                 JNZ 0x1000b9b8
1000b9ae  ff15ec310110         CALL dword ptr [0x100131ec]
1000b9b4  8bf8                 MOV EDI,EAX
1000b9b6  eb02                 JMP 0x1000b9ba
1000b9b8  33ff                 XOR EDI,EDI
1000b9ba  56                   PUSH ESI
1000b9bb  e880000000           CALL 0x1000ba40
1000b9c0  83c404               ADD ESP,0x4
1000b9c3  85ff                 TEST EDI,EDI
1000b9c5  7411                 JZ 0x1000b9d8
1000b9c7  57                   PUSH EDI
1000b9c8  e833eeffff           CALL 0x1000a800
1000b9cd  83c404               ADD ESP,0x4
1000b9d0  b8ffffffff           MOV EAX,0xffffffff
1000b9d5  5f                   POP EDI
1000b9d6  5e                   POP ESI
1000b9d7  c3                   RET
1000b9d8  8bc6                 MOV EAX,ESI
1000b9da  83e61f               AND ESI,0x1f
1000b9dd  c1e602               SHL ESI,0x2
1000b9e0  83e0e7               AND EAX,0xffffffe7
1000b9e3  c1f803               SAR EAX,0x3
1000b9e6  5f                   POP EDI
1000b9e7  8b88a02c0110         MOV ECX,dword ptr [EAX + 0x10012ca0]
1000b9ed  8d04f6               LEA EAX,[ESI + ESI*0x8]
1000b9f0  5e                   POP ESI
1000b9f1  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
1000b9f6  33c0                 XOR EAX,EAX
1000b9f8  c3                   RET
; undefined 7 bytes at 1000b9f9

; ==== FUNCTION __freebuf entry=1000ba00 sig=void __cdecl __freebuf(FILE * _File)
1000ba00  56                   PUSH ESI
1000ba01  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000ba05  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000ba08  a883                 TEST AL,0x83
1000ba0a  742b                 JZ 0x1000ba37
1000ba0c  a808                 TEST AL,0x8
1000ba0e  7427                 JZ 0x1000ba37
1000ba10  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000ba13  50                   PUSH EAX
1000ba14  e8179dffff           CALL 0x10005730
1000ba19  83c404               ADD ESP,0x4
1000ba1c  c70600000000         MOV dword ptr [ESI],0x0
1000ba22  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
1000ba29  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
1000ba30  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000ba37  5e                   POP ESI
1000ba38  c3                   RET
; undefined 7 bytes at 1000ba39

; ==== FUNCTION __free_osfhnd entry=1000ba40 sig=int __cdecl __free_osfhnd(int param_1)
1000ba40  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000ba44  56                   PUSH ESI
1000ba45  57                   PUSH EDI
1000ba46  390da02d0110         CMP dword ptr [0x10012da0],ECX
1000ba4c  7665                 JBE 0x1000bab3
1000ba4e  8bc1                 MOV EAX,ECX
1000ba50  83e0e7               AND EAX,0xffffffe7
1000ba53  c1f803               SAR EAX,0x3
1000ba56  8db8a02c0110         LEA EDI,[EAX + 0x10012ca0]
1000ba5c  8bc1                 MOV EAX,ECX
1000ba5e  83e01f               AND EAX,0x1f
1000ba61  c1e002               SHL EAX,0x2
1000ba64  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000ba67  8b07                 MOV EAX,dword ptr [EDI]
1000ba69  03c6                 ADD EAX,ESI
1000ba6b  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000ba6f  7442                 JZ 0x1000bab3
1000ba71  8338ff               CMP dword ptr [EAX],-0x1
1000ba74  743d                 JZ 0x1000bab3
1000ba76  833d40f8001001       CMP dword ptr [0x1000f840],0x1
1000ba7d  7526                 JNZ 0x1000baa5
1000ba7f  85c9                 TEST ECX,ECX
1000ba81  740c                 JZ 0x1000ba8f
1000ba83  83f901               CMP ECX,0x1
1000ba86  740d                 JZ 0x1000ba95
1000ba88  83f902               CMP ECX,0x2
1000ba8b  740e                 JZ 0x1000ba9b
1000ba8d  eb16                 JMP 0x1000baa5
1000ba8f  6a00                 PUSH 0x0
1000ba91  6af6                 PUSH -0xa
1000ba93  eb0a                 JMP 0x1000ba9f
1000ba95  6a00                 PUSH 0x0
1000ba97  6af5                 PUSH -0xb
1000ba99  eb04                 JMP 0x1000ba9f
1000ba9b  6a00                 PUSH 0x0
1000ba9d  6af4                 PUSH -0xc
1000ba9f  ff1578320110         CALL dword ptr [0x10013278]
1000baa5  8b07                 MOV EAX,dword ptr [EDI]
1000baa7  5f                   POP EDI
1000baa8  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000baaf  33c0                 XOR EAX,EAX
1000bab1  5e                   POP ESI
1000bab2  c3                   RET
1000bab3  e8c8edffff           CALL 0x1000a880
1000bab8  c70009000000         MOV dword ptr [EAX],0x9
1000babe  e8cdedffff           CALL 0x1000a890
1000bac3  5f                   POP EDI
1000bac4  c70000000000         MOV dword ptr [EAX],0x0
1000baca  b8ffffffff           MOV EAX,0xffffffff
1000bacf  5e                   POP ESI
1000bad0  c3                   RET
; undefined 15 bytes at 1000bad1

; ==== FUNCTION __get_osfhandle entry=1000bae0 sig=intptr_t __cdecl __get_osfhandle(int _FileHandle)
1000bae0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000bae4  3b0da02d0110         CMP ECX,dword ptr [0x10012da0]
1000baea  7322                 JNC 0x1000bb0e
1000baec  8bc1                 MOV EAX,ECX
1000baee  83e11f               AND ECX,0x1f
1000baf1  c1e102               SHL ECX,0x2
1000baf4  83e0e7               AND EAX,0xffffffe7
1000baf7  c1f803               SAR EAX,0x3
1000bafa  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000bafd  8b80a02c0110         MOV EAX,dword ptr [EAX + 0x10012ca0]
1000bb03  03c2                 ADD EAX,EDX
1000bb05  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000bb09  7403                 JZ 0x1000bb0e
1000bb0b  8b00                 MOV EAX,dword ptr [EAX]
1000bb0d  c3                   RET
1000bb0e  e86dedffff           CALL 0x1000a880
1000bb13  c70009000000         MOV dword ptr [EAX],0x9
1000bb19  e872edffff           CALL 0x1000a890
1000bb1e  c70000000000         MOV dword ptr [EAX],0x0
1000bb24  b8ffffffff           MOV EAX,0xffffffff
1000bb29  c3                   RET
; undefined 6 bytes at 1000bb2a

; ==== FUNCTION __lock_fhandle entry=1000bb30 sig=int __cdecl __lock_fhandle(int _Filehandle)
1000bb30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000bb34  53                   PUSH EBX
1000bb35  56                   PUSH ESI
1000bb36  8bc8                 MOV ECX,EAX
1000bb38  57                   PUSH EDI
1000bb39  83e1e7               AND ECX,0xffffffe7
1000bb3c  c1f903               SAR ECX,0x3
1000bb3f  83e01f               AND EAX,0x1f
1000bb42  c1e002               SHL EAX,0x2
1000bb45  8db9a02c0110         LEA EDI,[ECX + 0x10012ca0]
1000bb4b  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000bb4e  8b1f                 MOV EBX,dword ptr [EDI]
1000bb50  03de                 ADD EBX,ESI
1000bb52  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000bb56  7527                 JNZ 0x1000bb7f
1000bb58  6a11                 PUSH 0x11
1000bb5a  e8d18dffff           CALL 0x10004930
1000bb5f  83c404               ADD ESP,0x4
1000bb62  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000bb66  750d                 JNZ 0x1000bb75
1000bb68  8d430c               LEA EAX,[EBX + 0xc]
1000bb6b  50                   PUSH EAX
1000bb6c  ff15c0310110         CALL dword ptr [0x100131c0]
1000bb72  ff4308               INC dword ptr [EBX + 0x8]
1000bb75  6a11                 PUSH 0x11
1000bb77  e8248effff           CALL 0x100049a0
1000bb7c  83c404               ADD ESP,0x4
1000bb7f  8b07                 MOV EAX,dword ptr [EDI]
1000bb81  03c6                 ADD EAX,ESI
1000bb83  83c00c               ADD EAX,0xc
1000bb86  50                   PUSH EAX
1000bb87  ff15c8310110         CALL dword ptr [0x100131c8]
1000bb8d  5f                   POP EDI
1000bb8e  5e                   POP ESI
1000bb8f  5b                   POP EBX
1000bb90  c3                   RET
; undefined 15 bytes at 1000bb91

; ==== FUNCTION __unlock_fhandle entry=1000bba0 sig=void __cdecl __unlock_fhandle(int _Filehandle)
1000bba0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000bba4  8bc1                 MOV EAX,ECX
1000bba6  83e11f               AND ECX,0x1f
1000bba9  c1e102               SHL ECX,0x2
1000bbac  83e0e7               AND EAX,0xffffffe7
1000bbaf  c1f803               SAR EAX,0x3
1000bbb2  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000bbb5  8b80a02c0110         MOV EAX,dword ptr [EAX + 0x10012ca0]
1000bbbb  03c2                 ADD EAX,EDX
1000bbbd  83c00c               ADD EAX,0xc
1000bbc0  50                   PUSH EAX
1000bbc1  ff15cc310110         CALL dword ptr [0x100131cc]
1000bbc7  c3                   RET
; undefined 8 bytes at 1000bbc8

; ==== FUNCTION __lseek_lk entry=1000bbd0 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
1000bbd0  56                   PUSH ESI
1000bbd1  57                   PUSH EDI
1000bbd2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000bbd6  56                   PUSH ESI
1000bbd7  e804ffffff           CALL 0x1000bae0
1000bbdc  83c404               ADD ESP,0x4
1000bbdf  83f8ff               CMP EAX,-0x1
1000bbe2  7513                 JNZ 0x1000bbf7
1000bbe4  e897ecffff           CALL 0x1000a880
1000bbe9  5f                   POP EDI
1000bbea  c70009000000         MOV dword ptr [EAX],0x9
1000bbf0  b8ffffffff           MOV EAX,0xffffffff
1000bbf5  5e                   POP ESI
1000bbf6  c3                   RET
1000bbf7  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000bbfb  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000bbff  51                   PUSH ECX
1000bc00  6a00                 PUSH 0x0
1000bc02  52                   PUSH EDX
1000bc03  50                   PUSH EAX
1000bc04  ff157c320110         CALL dword ptr [0x1001327c]
1000bc0a  83f8ff               CMP EAX,-0x1
1000bc0d  8bf8                 MOV EDI,EAX
1000bc0f  b800000000           MOV EAX,0x0
1000bc14  7506                 JNZ 0x1000bc1c
1000bc16  ff15ec310110         CALL dword ptr [0x100131ec]
1000bc1c  85c0                 TEST EAX,EAX
1000bc1e  7411                 JZ 0x1000bc31
1000bc20  50                   PUSH EAX
1000bc21  e8daebffff           CALL 0x1000a800
1000bc26  83c404               ADD ESP,0x4
1000bc29  b8ffffffff           MOV EAX,0xffffffff
1000bc2e  5f                   POP EDI
1000bc2f  5e                   POP ESI
1000bc30  c3                   RET
1000bc31  8bc6                 MOV EAX,ESI
1000bc33  83e61f               AND ESI,0x1f
1000bc36  c1e602               SHL ESI,0x2
1000bc39  83e0e7               AND EAX,0xffffffe7
1000bc3c  c1f803               SAR EAX,0x3
1000bc3f  8b88a02c0110         MOV ECX,dword ptr [EAX + 0x10012ca0]
1000bc45  8d04f6               LEA EAX,[ESI + ESI*0x8]
1000bc48  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
1000bc4d  8bc7                 MOV EAX,EDI
1000bc4f  5f                   POP EDI
1000bc50  5e                   POP ESI
1000bc51  c3                   RET
; undefined 14 bytes at 1000bc52

; ==== FUNCTION ___getlocaleinfo entry=1000bc60 sig=int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
1000bc60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000bc64  81ec80000000         SUB ESP,0x80
1000bc6a  83f801               CMP EAX,0x1
1000bc6d  53                   PUSH EBX
1000bc6e  56                   PUSH ESI
1000bc6f  57                   PUSH EDI
1000bc70  55                   PUSH EBP
1000bc71  0f85dd000000         JNZ 0x1000bd54
1000bc77  8d742410             LEA ESI,[ESP + 0x10]
1000bc7b  33db                 XOR EBX,EBX
1000bc7d  8d442410             LEA EAX,[ESP + 0x10]
1000bc81  53                   PUSH EBX
1000bc82  8b8c24a0000000       MOV ECX,dword ptr [ESP + 0xa0]
1000bc89  6880000000           PUSH 0x80
1000bc8e  8bbc24a0000000       MOV EDI,dword ptr [ESP + 0xa0]
1000bc95  50                   PUSH EAX
1000bc96  51                   PUSH ECX
1000bc97  57                   PUSH EDI
1000bc98  e8b3020000           CALL 0x1000bf50
1000bc9d  83c414               ADD ESP,0x14
1000bca0  85c0                 TEST EAX,EAX
1000bca2  7556                 JNZ 0x1000bcfa
1000bca4  ff15ec310110         CALL dword ptr [0x100131ec]
1000bcaa  83f87a               CMP EAX,0x7a
1000bcad  0f8584000000         JNZ 0x1000bd37
1000bcb3  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000bcba  53                   PUSH EBX
1000bcbb  53                   PUSH EBX
1000bcbc  53                   PUSH EBX
1000bcbd  50                   PUSH EAX
1000bcbe  57                   PUSH EDI
1000bcbf  e88c020000           CALL 0x1000bf50
1000bcc4  83c414               ADD ESP,0x14
1000bcc7  8be8                 MOV EBP,EAX
1000bcc9  3beb                 CMP EBP,EBX
1000bccb  746a                 JZ 0x1000bd37
1000bccd  55                   PUSH EBP
1000bcce  e8cd9affff           CALL 0x100057a0
1000bcd3  83c404               ADD ESP,0x4
1000bcd6  8bf0                 MOV ESI,EAX
1000bcd8  3bf3                 CMP ESI,EBX
1000bcda  745b                 JZ 0x1000bd37
1000bcdc  bb01000000           MOV EBX,0x1
1000bce1  6a00                 PUSH 0x0
1000bce3  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
1000bcea  55                   PUSH EBP
1000bceb  56                   PUSH ESI
1000bcec  50                   PUSH EAX
1000bced  57                   PUSH EDI
1000bcee  e85d020000           CALL 0x1000bf50
1000bcf3  83c414               ADD ESP,0x14
1000bcf6  85c0                 TEST EAX,EAX
1000bcf8  743d                 JZ 0x1000bd37
1000bcfa  50                   PUSH EAX
1000bcfb  8be8                 MOV EBP,EAX
1000bcfd  e89e9affff           CALL 0x100057a0
1000bd02  8bbc24a4000000       MOV EDI,dword ptr [ESP + 0xa4]
1000bd09  83c404               ADD ESP,0x4
1000bd0c  85c0                 TEST EAX,EAX
1000bd0e  8907                 MOV dword ptr [EDI],EAX
1000bd10  7425                 JZ 0x1000bd37
1000bd12  55                   PUSH EBP
1000bd13  56                   PUSH ESI
1000bd14  50                   PUSH EAX
1000bd15  e80686ffff           CALL 0x10004320
1000bd1a  83c40c               ADD ESP,0xc
1000bd1d  85db                 TEST EBX,EBX
1000bd1f  7409                 JZ 0x1000bd2a
1000bd21  56                   PUSH ESI
1000bd22  e8099affff           CALL 0x10005730
1000bd27  83c404               ADD ESP,0x4
1000bd2a  33c0                 XOR EAX,EAX
1000bd2c  5d                   POP EBP
1000bd2d  5f                   POP EDI
1000bd2e  5e                   POP ESI
1000bd2f  5b                   POP EBX
1000bd30  81c480000000         ADD ESP,0x80
1000bd36  c3                   RET
1000bd37  85db                 TEST EBX,EBX
1000bd39  7409                 JZ 0x1000bd44
1000bd3b  56                   PUSH ESI
1000bd3c  e8ef99ffff           CALL 0x10005730
1000bd41  83c404               ADD ESP,0x4
1000bd44  b8ffffffff           MOV EAX,0xffffffff
1000bd49  5d                   POP EBP
1000bd4a  5f                   POP EDI
1000bd4b  5e                   POP ESI
1000bd4c  5b                   POP EBX
1000bd4d  81c480000000         ADD ESP,0x80
1000bd53  c3                   RET
1000bd54  85c0                 TEST EAX,EAX
1000bd56  0f85aa000000         JNZ 0x1000be06
1000bd5c  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000bd63  6a00                 PUSH 0x0
1000bd65  8bbc249c000000       MOV EDI,dword ptr [ESP + 0x9c]
1000bd6c  6a04                 PUSH 0x4
1000bd6e  68c81b0110           PUSH 0x10011bc8
1000bd73  50                   PUSH EAX
1000bd74  57                   PUSH EDI
1000bd75  e8a6000000           CALL 0x1000be20
1000bd7a  83c414               ADD ESP,0x14
1000bd7d  85c0                 TEST EAX,EAX
1000bd7f  7510                 JNZ 0x1000bd91
1000bd81  b8ffffffff           MOV EAX,0xffffffff
1000bd86  5d                   POP EBP
1000bd87  5f                   POP EDI
1000bd88  5e                   POP ESI
1000bd89  5b                   POP EBX
1000bd8a  81c480000000         ADD ESP,0x80
1000bd90  c3                   RET
1000bd91  8bbc24a0000000       MOV EDI,dword ptr [ESP + 0xa0]
1000bd98  bec81b0110           MOV ESI,0x10011bc8
1000bd9d  bb01000000           MOV EBX,0x1
1000bda2  c60700               MOV byte ptr [EDI],0x0
1000bda5  8a06                 MOV AL,byte ptr [ESI]
1000bda7  391d30f90010         CMP dword ptr [0x1000f930],EBX
1000bdad  88442410             MOV byte ptr [ESP + 0x10],AL
1000bdb1  7e13                 JLE 0x1000bdc6
1000bdb3  6a04                 PUSH 0x4
1000bdb5  33c0                 XOR EAX,EAX
1000bdb7  8a442414             MOV AL,byte ptr [ESP + 0x14]
1000bdbb  50                   PUSH EAX
1000bdbc  e8efc0ffff           CALL 0x10007eb0
1000bdc1  83c408               ADD ESP,0x8
1000bdc4  eb13                 JMP 0x1000bdd9
1000bdc6  33c9                 XOR ECX,ECX
1000bdc8  8b15a0070110         MOV EDX,dword ptr [0x100107a0]
1000bdce  8ac8                 MOV CL,AL
1000bdd0  33c0                 XOR EAX,EAX
1000bdd2  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bdd6  83e004               AND EAX,0x4
1000bdd9  85c0                 TEST EAX,EAX
1000bddb  741c                 JZ 0x1000bdf9
1000bddd  b10a                 MOV CL,0xa
1000bddf  8a07                 MOV AL,byte ptr [EDI]
1000bde1  f6e9                 IMUL CL
1000bde3  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
1000bde7  83c602               ADD ESI,0x2
1000bdea  02c8                 ADD CL,AL
1000bdec  80e930               SUB CL,0x30
1000bdef  81fed01b0110         CMP ESI,0x10011bd0
1000bdf5  880f                 MOV byte ptr [EDI],CL
1000bdf7  72ac                 JC 0x1000bda5
1000bdf9  33c0                 XOR EAX,EAX
1000bdfb  5d                   POP EBP
1000bdfc  5f                   POP EDI
1000bdfd  5e                   POP ESI
1000bdfe  5b                   POP EBX
1000bdff  81c480000000         ADD ESP,0x80
1000be05  c3                   RET
1000be06  b8ffffffff           MOV EAX,0xffffffff
1000be0b  5d                   POP EBP
1000be0c  5f                   POP EDI
1000be0d  5e                   POP ESI
1000be0e  5b                   POP EBX
1000be0f  81c480000000         ADD ESP,0x80
1000be15  c3                   RET
; undefined 10 bytes at 1000be16

; ==== FUNCTION ___crtGetLocaleInfoW entry=1000be20 sig=int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
1000be20  53                   PUSH EBX
1000be21  a104190110           MOV EAX,[0x10011904]
1000be26  56                   PUSH ESI
1000be27  85c0                 TEST EAX,EAX
1000be29  57                   PUSH EDI
1000be2a  55                   PUSH EBP
1000be2b  753b                 JNZ 0x1000be68
1000be2d  6a00                 PUSH 0x0
1000be2f  8b3520320110         MOV ESI,dword ptr [0x10013220]
1000be35  6a00                 PUSH 0x0
1000be37  6a01                 PUSH 0x1
1000be39  6a00                 PUSH 0x0
1000be3b  ffd6                 CALL ESI
1000be3d  85c0                 TEST EAX,EAX
1000be3f  7407                 JZ 0x1000be48
1000be41  b801000000           MOV EAX,0x1
1000be46  eb26                 JMP 0x1000be6e
1000be48  6a00                 PUSH 0x0
1000be4a  6a00                 PUSH 0x0
1000be4c  6a01                 PUSH 0x1
1000be4e  6a00                 PUSH 0x0
1000be50  ff151c320110         CALL dword ptr [0x1001321c]
1000be56  85c0                 TEST EAX,EAX
1000be58  7407                 JZ 0x1000be61
1000be5a  b802000000           MOV EAX,0x2
1000be5f  eb0d                 JMP 0x1000be6e
1000be61  33c0                 XOR EAX,EAX
1000be63  5d                   POP EBP
1000be64  5f                   POP EDI
1000be65  5e                   POP ESI
1000be66  5b                   POP EBX
1000be67  c3                   RET
1000be68  8b3520320110         MOV ESI,dword ptr [0x10013220]
1000be6e  a304190110           MOV [0x10011904],EAX
1000be73  83f801               CMP EAX,0x1
1000be76  751b                 JNZ 0x1000be93
1000be78  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000be7c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000be80  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000be84  50                   PUSH EAX
1000be85  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000be89  51                   PUSH ECX
1000be8a  52                   PUSH EDX
1000be8b  53                   PUSH EBX
1000be8c  ffd6                 CALL ESI
1000be8e  5d                   POP EBP
1000be8f  5f                   POP EDI
1000be90  5e                   POP ESI
1000be91  5b                   POP EBX
1000be92  c3                   RET
1000be93  a304190110           MOV [0x10011904],EAX
1000be98  83f802               CMP EAX,0x2
1000be9b  0f8580000000         JNZ 0x1000bf21
1000bea1  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000bea5  85ff                 TEST EDI,EDI
1000bea7  7506                 JNZ 0x1000beaf
1000bea9  8b3df8090110         MOV EDI,dword ptr [0x100109f8]
1000beaf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000beb3  6a00                 PUSH 0x0
1000beb5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000beb9  6a00                 PUSH 0x0
1000bebb  50                   PUSH EAX
1000bebc  53                   PUSH EBX
1000bebd  ff151c320110         CALL dword ptr [0x1001321c]
1000bec3  8be8                 MOV EBP,EAX
1000bec5  85ed                 TEST EBP,EBP
1000bec7  7507                 JNZ 0x1000bed0
1000bec9  33c0                 XOR EAX,EAX
1000becb  5d                   POP EBP
1000becc  5f                   POP EDI
1000becd  5e                   POP ESI
1000bece  5b                   POP EBX
1000becf  c3                   RET
1000bed0  55                   PUSH EBP
1000bed1  e8ca98ffff           CALL 0x100057a0
1000bed6  83c404               ADD ESP,0x4
1000bed9  8bf0                 MOV ESI,EAX
1000bedb  85f6                 TEST ESI,ESI
1000bedd  7507                 JNZ 0x1000bee6
1000bedf  33c0                 XOR EAX,EAX
1000bee1  5d                   POP EBP
1000bee2  5f                   POP EDI
1000bee3  5e                   POP ESI
1000bee4  5b                   POP EBX
1000bee5  c3                   RET
1000bee6  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000beea  55                   PUSH EBP
1000beeb  56                   PUSH ESI
1000beec  50                   PUSH EAX
1000beed  53                   PUSH EBX
1000beee  ff151c320110         CALL dword ptr [0x1001321c]
1000bef4  85c0                 TEST EAX,EAX
1000bef6  741e                 JZ 0x1000bf16
1000bef8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000befc  85c0                 TEST EAX,EAX
1000befe  7526                 JNZ 0x1000bf26
1000bf00  6a00                 PUSH 0x0
1000bf02  6a00                 PUSH 0x0
1000bf04  6aff                 PUSH -0x1
1000bf06  56                   PUSH ESI
1000bf07  6a01                 PUSH 0x1
1000bf09  57                   PUSH EDI
1000bf0a  ff152c320110         CALL dword ptr [0x1001322c]
1000bf10  8bf8                 MOV EDI,EAX
1000bf12  85ff                 TEST EDI,EDI
1000bf14  7528                 JNZ 0x1000bf3e
1000bf16  56                   PUSH ESI
1000bf17  e81498ffff           CALL 0x10005730
1000bf1c  83c404               ADD ESP,0x4
1000bf1f  33c0                 XOR EAX,EAX
1000bf21  5d                   POP EBP
1000bf22  5f                   POP EDI
1000bf23  5e                   POP ESI
1000bf24  5b                   POP EBX
1000bf25  c3                   RET
1000bf26  50                   PUSH EAX
1000bf27  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000bf2b  50                   PUSH EAX
1000bf2c  6aff                 PUSH -0x1
1000bf2e  56                   PUSH ESI
1000bf2f  6a01                 PUSH 0x1
1000bf31  57                   PUSH EDI
1000bf32  ff152c320110         CALL dword ptr [0x1001322c]
1000bf38  8bf8                 MOV EDI,EAX
1000bf3a  85ff                 TEST EDI,EDI
1000bf3c  74d8                 JZ 0x1000bf16
1000bf3e  56                   PUSH ESI
1000bf3f  e8ec97ffff           CALL 0x10005730
1000bf44  83c404               ADD ESP,0x4
1000bf47  8bc7                 MOV EAX,EDI
1000bf49  5d                   POP EBP
1000bf4a  5f                   POP EDI
1000bf4b  5e                   POP ESI
1000bf4c  5b                   POP EBX
1000bf4d  c3                   RET
; undefined 2 bytes at 1000bf4e

; ==== FUNCTION ___crtGetLocaleInfoA entry=1000bf50 sig=int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
1000bf50  53                   PUSH EBX
1000bf51  a108190110           MOV EAX,[0x10011908]
1000bf56  56                   PUSH ESI
1000bf57  85c0                 TEST EAX,EAX
1000bf59  57                   PUSH EDI
1000bf5a  55                   PUSH EBP
1000bf5b  753b                 JNZ 0x1000bf98
1000bf5d  6a00                 PUSH 0x0
1000bf5f  8b351c320110         MOV ESI,dword ptr [0x1001321c]
1000bf65  6a00                 PUSH 0x0
1000bf67  6a01                 PUSH 0x1
1000bf69  6a00                 PUSH 0x0
1000bf6b  ffd6                 CALL ESI
1000bf6d  85c0                 TEST EAX,EAX
1000bf6f  7407                 JZ 0x1000bf78
1000bf71  b802000000           MOV EAX,0x2
1000bf76  eb26                 JMP 0x1000bf9e
1000bf78  6a00                 PUSH 0x0
1000bf7a  6a00                 PUSH 0x0
1000bf7c  6a01                 PUSH 0x1
1000bf7e  6a00                 PUSH 0x0
1000bf80  ff1520320110         CALL dword ptr [0x10013220]
1000bf86  85c0                 TEST EAX,EAX
1000bf88  7407                 JZ 0x1000bf91
1000bf8a  b801000000           MOV EAX,0x1
1000bf8f  eb0d                 JMP 0x1000bf9e
1000bf91  33c0                 XOR EAX,EAX
1000bf93  5d                   POP EBP
1000bf94  5f                   POP EDI
1000bf95  5e                   POP ESI
1000bf96  5b                   POP EBX
1000bf97  c3                   RET
1000bf98  8b351c320110         MOV ESI,dword ptr [0x1001321c]
1000bf9e  a308190110           MOV [0x10011908],EAX
1000bfa3  83f802               CMP EAX,0x2
1000bfa6  751b                 JNZ 0x1000bfc3
1000bfa8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000bfac  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000bfb0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000bfb4  50                   PUSH EAX
1000bfb5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000bfb9  51                   PUSH ECX
1000bfba  52                   PUSH EDX
1000bfbb  53                   PUSH EBX
1000bfbc  ffd6                 CALL ESI
1000bfbe  5d                   POP EBP
1000bfbf  5f                   POP EDI
1000bfc0  5e                   POP ESI
1000bfc1  5b                   POP EBX
1000bfc2  c3                   RET
1000bfc3  a308190110           MOV [0x10011908],EAX
1000bfc8  83f801               CMP EAX,0x1
1000bfcb  0f858e000000         JNZ 0x1000c05f
1000bfd1  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000bfd5  85ff                 TEST EDI,EDI
1000bfd7  7506                 JNZ 0x1000bfdf
1000bfd9  8b3df8090110         MOV EDI,dword ptr [0x100109f8]
1000bfdf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000bfe3  6a00                 PUSH 0x0
1000bfe5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000bfe9  6a00                 PUSH 0x0
1000bfeb  50                   PUSH EAX
1000bfec  53                   PUSH EBX
1000bfed  ff1520320110         CALL dword ptr [0x10013220]
1000bff3  8be8                 MOV EBP,EAX
1000bff5  85ed                 TEST EBP,EBP
1000bff7  7507                 JNZ 0x1000c000
1000bff9  33c0                 XOR EAX,EAX
1000bffb  5d                   POP EBP
1000bffc  5f                   POP EDI
1000bffd  5e                   POP ESI
1000bffe  5b                   POP EBX
1000bfff  c3                   RET
1000c000  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
1000c007  50                   PUSH EAX
1000c008  e89397ffff           CALL 0x100057a0
1000c00d  83c404               ADD ESP,0x4
1000c010  8bf0                 MOV ESI,EAX
1000c012  85f6                 TEST ESI,ESI
1000c014  7507                 JNZ 0x1000c01d
1000c016  33c0                 XOR EAX,EAX
1000c018  5d                   POP EBP
1000c019  5f                   POP EDI
1000c01a  5e                   POP ESI
1000c01b  5b                   POP EBX
1000c01c  c3                   RET
1000c01d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000c021  55                   PUSH EBP
1000c022  56                   PUSH ESI
1000c023  50                   PUSH EAX
1000c024  53                   PUSH EBX
1000c025  ff1520320110         CALL dword ptr [0x10013220]
1000c02b  85c0                 TEST EAX,EAX
1000c02d  7425                 JZ 0x1000c054
1000c02f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000c033  6a00                 PUSH 0x0
1000c035  6a00                 PUSH 0x0
1000c037  85c0                 TEST EAX,EAX
1000c039  7529                 JNZ 0x1000c064
1000c03b  6a00                 PUSH 0x0
1000c03d  6a00                 PUSH 0x0
1000c03f  6aff                 PUSH -0x1
1000c041  56                   PUSH ESI
1000c042  6820020000           PUSH 0x220
1000c047  57                   PUSH EDI
1000c048  ff153c320110         CALL dword ptr [0x1001323c]
1000c04e  8bf8                 MOV EDI,EAX
1000c050  85ff                 TEST EDI,EDI
1000c052  752b                 JNZ 0x1000c07f
1000c054  56                   PUSH ESI
1000c055  e8d696ffff           CALL 0x10005730
1000c05a  83c404               ADD ESP,0x4
1000c05d  33c0                 XOR EAX,EAX
1000c05f  5d                   POP EBP
1000c060  5f                   POP EDI
1000c061  5e                   POP ESI
1000c062  5b                   POP EBX
1000c063  c3                   RET
1000c064  50                   PUSH EAX
1000c065  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000c069  50                   PUSH EAX
1000c06a  6aff                 PUSH -0x1
1000c06c  56                   PUSH ESI
1000c06d  6820020000           PUSH 0x220
1000c072  57                   PUSH EDI
1000c073  ff153c320110         CALL dword ptr [0x1001323c]
1000c079  8bf8                 MOV EDI,EAX
1000c07b  85ff                 TEST EDI,EDI
1000c07d  74d5                 JZ 0x1000c054
1000c07f  56                   PUSH ESI
1000c080  e8ab96ffff           CALL 0x10005730
1000c085  83c404               ADD ESP,0x4
1000c088  8bc7                 MOV EAX,EDI
1000c08a  5d                   POP EBP
1000c08b  5f                   POP EDI
1000c08c  5e                   POP ESI
1000c08d  5b                   POP EBX
1000c08e  c3                   RET
; undefined 1 bytes at 1000c08f

; ==== FUNCTION __strcmpi entry=1000c090 sig=int __cdecl __strcmpi(char * _Str1, char * _Str2)
1000c090  55                   PUSH EBP
1000c091  8bec                 MOV EBP,ESP
1000c093  57                   PUSH EDI
1000c094  56                   PUSH ESI
1000c095  53                   PUSH EBX
1000c096  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000c099  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000c09c  8d05e0090110         LEA EAX,[0x100109e0]
1000c0a2  83780800             CMP dword ptr [EAX + 0x8],0x0
1000c0a6  753b                 JNZ 0x1000c0e3
1000c0a8  b0ff                 MOV AL,0xff
1000c0aa  8bc0                 MOV EAX,EAX
1000c0ac  0ac0                 OR AL,AL
1000c0ae  742e                 JZ 0x1000c0de
1000c0b0  8a06                 MOV AL,byte ptr [ESI]
1000c0b2  46                   INC ESI
1000c0b3  8a27                 MOV AH,byte ptr [EDI]
1000c0b5  47                   INC EDI
1000c0b6  38c4                 CMP AH,AL
1000c0b8  74f2                 JZ 0x1000c0ac
1000c0ba  2c41                 SUB AL,0x41
1000c0bc  3c1a                 CMP AL,0x1a
1000c0be  1ac9                 SBB CL,CL
1000c0c0  80e120               AND CL,0x20
1000c0c3  02c1                 ADD AL,CL
1000c0c5  0441                 ADD AL,0x41
1000c0c7  86e0                 XCHG AL,AH
1000c0c9  2c41                 SUB AL,0x41
1000c0cb  3c1a                 CMP AL,0x1a
1000c0cd  1ac9                 SBB CL,CL
1000c0cf  80e120               AND CL,0x20
1000c0d2  02c1                 ADD AL,CL
1000c0d4  0441                 ADD AL,0x41
1000c0d6  38e0                 CMP AL,AH
1000c0d8  74d2                 JZ 0x1000c0ac
1000c0da  1ac0                 SBB AL,AL
1000c0dc  1cff                 SBB AL,0xff
1000c0de  0fbec0               MOVSX EAX,AL
1000c0e1  eb6f                 JMP 0x1000c152
1000c0e3  833d841c011000       CMP dword ptr [0x10011c84],0x0
1000c0ea  7f0a                 JG 0x1000c0f6
1000c0ec  ff05881c0110         INC dword ptr [0x10011c88]
1000c0f2  6a00                 PUSH 0x0
1000c0f4  eb0e                 JMP 0x1000c104
1000c0f6  6a13                 PUSH 0x13
1000c0f8  e83388ffff           CALL 0x10004930
1000c0fd  c7042401000000       MOV dword ptr [ESP],0x1
1000c104  b8ff000000           MOV EAX,0xff
1000c109  33db                 XOR EBX,EBX
1000c10b  90                   NOP
1000c10c  0ac0                 OR AL,AL
1000c10e  7427                 JZ 0x1000c137
1000c110  8a06                 MOV AL,byte ptr [ESI]
1000c112  46                   INC ESI
1000c113  8a1f                 MOV BL,byte ptr [EDI]
1000c115  47                   INC EDI
1000c116  38d8                 CMP AL,BL
1000c118  74f2                 JZ 0x1000c10c
1000c11a  50                   PUSH EAX
1000c11b  53                   PUSH EBX
1000c11c  e89fbeffff           CALL 0x10007fc0
1000c121  8bd8                 MOV EBX,EAX
1000c123  83c404               ADD ESP,0x4
1000c126  e895beffff           CALL 0x10007fc0
1000c12b  83c404               ADD ESP,0x4
1000c12e  38c3                 CMP BL,AL
1000c130  74da                 JZ 0x1000c10c
1000c132  1bc0                 SBB EAX,EAX
1000c134  83d8ff               SBB EAX,-0x1
1000c137  8bd8                 MOV EBX,EAX
1000c139  58                   POP EAX
1000c13a  0bc0                 OR EAX,EAX
1000c13c  7508                 JNZ 0x1000c146
1000c13e  ff0d881c0110         DEC dword ptr [0x10011c88]
1000c144  eb0a                 JMP 0x1000c150
1000c146  6a13                 PUSH 0x13
1000c148  e85388ffff           CALL 0x100049a0
1000c14d  83c404               ADD ESP,0x4
1000c150  8bc3                 MOV EAX,EBX
1000c152  5b                   POP EBX
1000c153  5e                   POP ESI
1000c154  5f                   POP EDI
1000c155  c9                   LEAVE
1000c156  c3                   RET
; undefined 9 bytes at 1000c157

; ==== FUNCTION FUN_1000c160 entry=1000c160 sig=longlong __stdcall FUN_1000c160(uint param_1, int param_2, uint param_3, int param_4)
1000c160  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c164  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000c168  0bc8                 OR ECX,EAX
1000c16a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000c16e  7509                 JNZ 0x1000c179
1000c170  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000c174  f7e1                 MUL ECX
1000c176  c21000               RET 0x10
1000c179  53                   PUSH EBX
1000c17a  f7e1                 MUL ECX
1000c17c  8bd8                 MOV EBX,EAX
1000c17e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c182  f7642414             MUL dword ptr [ESP + 0x14]
1000c186  03d8                 ADD EBX,EAX
1000c188  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c18c  f7e1                 MUL ECX
1000c18e  03d3                 ADD EDX,EBX
1000c190  5b                   POP EBX
1000c191  c21000               RET 0x10

; ==== FUNCTION FUN_1000c194 entry=1000c194 sig=undefined FUN_1000c194(void)
1000c194  cc                   INT3

; ==== FUNCTION FUN_1000c195 entry=1000c195 sig=undefined FUN_1000c195(void)
1000c195  cc                   INT3

; ==== FUNCTION FUN_1000c196 entry=1000c196 sig=undefined FUN_1000c196(void)
1000c196  cc                   INT3

; ==== FUNCTION FUN_1000c197 entry=1000c197 sig=undefined FUN_1000c197(void)
1000c197  cc                   INT3

; ==== FUNCTION FUN_1000c198 entry=1000c198 sig=undefined FUN_1000c198(void)
1000c198  cc                   INT3

; ==== FUNCTION FUN_1000c199 entry=1000c199 sig=undefined FUN_1000c199(void)
1000c199  cc                   INT3

; ==== FUNCTION FUN_1000c19a entry=1000c19a sig=undefined FUN_1000c19a(void)
1000c19a  cc                   INT3

; ==== FUNCTION FUN_1000c19b entry=1000c19b sig=undefined FUN_1000c19b(void)
1000c19b  cc                   INT3

; ==== FUNCTION FUN_1000c19c entry=1000c19c sig=undefined FUN_1000c19c(void)
1000c19c  cc                   INT3

; ==== FUNCTION FUN_1000c19d entry=1000c19d sig=undefined FUN_1000c19d(void)
1000c19d  cc                   INT3

; ==== FUNCTION FUN_1000c19e entry=1000c19e sig=undefined FUN_1000c19e(void)
1000c19e  cc                   INT3

; ==== FUNCTION FUN_1000c19f entry=1000c19f sig=undefined FUN_1000c19f(void)
1000c19f  cc                   INT3

; ==== FUNCTION FUN_1000c1a0 entry=1000c1a0 sig=undefined __cdecl FUN_1000c1a0(char * param_1)
1000c1a0  55                   PUSH EBP
1000c1a1  8bec                 MOV EBP,ESP
1000c1a3  57                   PUSH EDI
1000c1a4  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000c1a7  57                   PUSH EDI
1000c1a8  e8f3000000           CALL 0x1000c2a0
1000c1ad  5a                   POP EDX
1000c1ae  40                   INC EAX
1000c1af  50                   PUSH EAX
1000c1b0  e8eb95ffff           CALL 0x100057a0
1000c1b5  5a                   POP EDX
1000c1b6  0bc0                 OR EAX,EAX
1000c1b8  7409                 JZ 0x1000c1c3
1000c1ba  57                   PUSH EDI
1000c1bb  50                   PUSH EAX
1000c1bc  e85f010000           CALL 0x1000c320
1000c1c1  5a                   POP EDX
1000c1c2  5a                   POP EDX
1000c1c3  5f                   POP EDI
1000c1c4  c9                   LEAVE
1000c1c5  c3                   RET
; undefined 10 bytes at 1000c1c6

; ==== FUNCTION FUN_1000c1d0 entry=1000c1d0 sig=int __fastcall FUN_1000c1d0(undefined4 param_1, int param_2)
1000c1d0  8d42ff               LEA EAX,[EDX + -0x1]
1000c1d3  5b                   POP EBX
1000c1d4  c3                   RET

; ==== FUNCTION FUN_1000c1d5 entry=1000c1d5 sig=undefined FUN_1000c1d5(void)
1000c1d5  2e8bc0               MOV EAX,EAX
1000c1d8  2e8bc0               MOV EAX,EAX
1000c1db  2e8bc0               MOV EAX,EAX
1000c1de  8bc0                 MOV EAX,EAX
1000c1e0  33c0                 XOR EAX,EAX
1000c1e2  8a442408             MOV AL,byte ptr [ESP + 0x8]
1000c1e6  53                   PUSH EBX
1000c1e7  8bd8                 MOV EBX,EAX
1000c1e9  c1e008               SHL EAX,0x8
1000c1ec  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000c1f0  f7c203000000         TEST EDX,0x3
1000c1f6  7413                 JZ 0x1000c20b
1000c1f8  8a0a                 MOV CL,byte ptr [EDX]
1000c1fa  42                   INC EDX
1000c1fb  38d9                 CMP CL,BL
1000c1fd  74d1                 JZ 0x1000c1d0
1000c1ff  84c9                 TEST CL,CL
1000c201  7451                 JZ 0x1000c254
1000c203  f7c203000000         TEST EDX,0x3
1000c209  75ed                 JNZ 0x1000c1f8
1000c20b  0bd8                 OR EBX,EAX
1000c20d  57                   PUSH EDI
1000c20e  8bc3                 MOV EAX,EBX
1000c210  c1e310               SHL EBX,0x10
1000c213  56                   PUSH ESI
1000c214  0bd8                 OR EBX,EAX
1000c216  8b0a                 MOV ECX,dword ptr [EDX]
1000c218  bffffefe7e           MOV EDI,0x7efefeff
1000c21d  8bc1                 MOV EAX,ECX
1000c21f  8bf7                 MOV ESI,EDI
1000c221  33cb                 XOR ECX,EBX
1000c223  03f0                 ADD ESI,EAX
1000c225  03f9                 ADD EDI,ECX
1000c227  83f1ff               XOR ECX,0xffffffff
1000c22a  83f0ff               XOR EAX,0xffffffff
1000c22d  33cf                 XOR ECX,EDI
1000c22f  33c6                 XOR EAX,ESI
1000c231  83c204               ADD EDX,0x4
1000c234  81e100010181         AND ECX,0x81010100
1000c23a  751c                 JNZ 0x1000c258
1000c23c  2500010181           AND EAX,0x81010100
1000c241  74d3                 JZ 0x1000c216
1000c243  2500010101           AND EAX,0x1010100
1000c248  7508                 JNZ 0x1000c252
1000c24a  81e600000080         AND ESI,0x80000000
1000c250  75c4                 JNZ 0x1000c216
1000c252  5e                   POP ESI
1000c253  5f                   POP EDI
1000c254  5b                   POP EBX
1000c255  33c0                 XOR EAX,EAX
1000c257  c3                   RET
1000c258  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
1000c25b  38d8                 CMP AL,BL
1000c25d  7436                 JZ 0x1000c295
1000c25f  84c0                 TEST AL,AL
1000c261  74ef                 JZ 0x1000c252
1000c263  38dc                 CMP AH,BL
1000c265  7427                 JZ 0x1000c28e
1000c267  84e4                 TEST AH,AH
1000c269  74e7                 JZ 0x1000c252
1000c26b  c1e810               SHR EAX,0x10
1000c26e  38d8                 CMP AL,BL
1000c270  7415                 JZ 0x1000c287
1000c272  84c0                 TEST AL,AL
1000c274  74dc                 JZ 0x1000c252
1000c276  38dc                 CMP AH,BL
1000c278  7406                 JZ 0x1000c280
1000c27a  84e4                 TEST AH,AH
1000c27c  74d4                 JZ 0x1000c252
1000c27e  eb96                 JMP 0x1000c216
1000c280  5e                   POP ESI
1000c281  5f                   POP EDI
1000c282  8d42ff               LEA EAX,[EDX + -0x1]
1000c285  5b                   POP EBX
1000c286  c3                   RET
1000c287  8d42fe               LEA EAX,[EDX + -0x2]
1000c28a  5e                   POP ESI
1000c28b  5f                   POP EDI
1000c28c  5b                   POP EBX
1000c28d  c3                   RET
1000c28e  8d42fd               LEA EAX,[EDX + -0x3]
1000c291  5e                   POP ESI
1000c292  5f                   POP EDI
1000c293  5b                   POP EBX
1000c294  c3                   RET
1000c295  8d42fc               LEA EAX,[EDX + -0x4]
1000c298  5e                   POP ESI
1000c299  5f                   POP EDI
1000c29a  5b                   POP EBX
1000c29b  c3                   RET

; ==== FUNCTION FUN_1000c29c entry=1000c29c sig=undefined FUN_1000c29c(void)
1000c29c  cc                   INT3

; ==== FUNCTION FUN_1000c29d entry=1000c29d sig=undefined FUN_1000c29d(void)
1000c29d  cc                   INT3

; ==== FUNCTION FUN_1000c29e entry=1000c29e sig=undefined FUN_1000c29e(void)
1000c29e  cc                   INT3

; ==== FUNCTION FUN_1000c29f entry=1000c29f sig=undefined FUN_1000c29f(void)
1000c29f  cc                   INT3

; ==== FUNCTION _strlen entry=1000c2a0 sig=size_t __cdecl _strlen(char * _Str)
1000c2a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c2a4  f7c103000000         TEST ECX,0x3
1000c2aa  7414                 JZ 0x1000c2c0
1000c2ac  8a01                 MOV AL,byte ptr [ECX]
1000c2ae  41                   INC ECX
1000c2af  84c0                 TEST AL,AL
1000c2b1  7440                 JZ 0x1000c2f3
1000c2b3  f7c103000000         TEST ECX,0x3
1000c2b9  75f1                 JNZ 0x1000c2ac
1000c2bb  0500000000           ADD EAX,0x0
1000c2c0  8b01                 MOV EAX,dword ptr [ECX]
1000c2c2  bafffefe7e           MOV EDX,0x7efefeff
1000c2c7  03d0                 ADD EDX,EAX
1000c2c9  83f0ff               XOR EAX,0xffffffff
1000c2cc  33c2                 XOR EAX,EDX
1000c2ce  83c104               ADD ECX,0x4
1000c2d1  a900010181           TEST EAX,0x81010100
1000c2d6  74e8                 JZ 0x1000c2c0
1000c2d8  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000c2db  84c0                 TEST AL,AL
1000c2dd  7432                 JZ 0x1000c311
1000c2df  84e4                 TEST AH,AH
1000c2e1  7424                 JZ 0x1000c307
1000c2e3  a90000ff00           TEST EAX,0xff0000
1000c2e8  7413                 JZ 0x1000c2fd
1000c2ea  a9000000ff           TEST EAX,0xff000000
1000c2ef  7402                 JZ 0x1000c2f3
1000c2f1  ebcd                 JMP 0x1000c2c0
1000c2f3  8d41ff               LEA EAX,[ECX + -0x1]
1000c2f6  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c2fa  2bc1                 SUB EAX,ECX
1000c2fc  c3                   RET
1000c2fd  8d41fe               LEA EAX,[ECX + -0x2]
1000c300  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c304  2bc1                 SUB EAX,ECX
1000c306  c3                   RET
1000c307  8d41fd               LEA EAX,[ECX + -0x3]
1000c30a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c30e  2bc1                 SUB EAX,ECX
1000c310  c3                   RET
1000c311  8d41fc               LEA EAX,[ECX + -0x4]
1000c314  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c318  2bc1                 SUB EAX,ECX
1000c31a  c3                   RET
; undefined 5 bytes at 1000c31b

; ==== FUNCTION FID_conflict:__mbscpy entry=1000c320 sig=char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
1000c320  57                   PUSH EDI
1000c321  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
1000c325  eb6a                 JMP 0x1000c391

; ==== FUNCTION FUN_1000c327 entry=1000c327 sig=undefined FUN_1000c327(void)
1000c327  2e8bc0               MOV EAX,EAX
1000c32a  2e8bc0               MOV EAX,EAX
1000c32d  2e8bc0               MOV EAX,EAX
1000c330  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c334  57                   PUSH EDI
1000c335  f7c103000000         TEST ECX,0x3
1000c33b  740f                 JZ 0x1000c34c
1000c33d  8a01                 MOV AL,byte ptr [ECX]
1000c33f  41                   INC ECX
1000c340  84c0                 TEST AL,AL
1000c342  743b                 JZ 0x1000c37f
1000c344  f7c103000000         TEST ECX,0x3
1000c34a  75f1                 JNZ 0x1000c33d
1000c34c  8b01                 MOV EAX,dword ptr [ECX]
1000c34e  bafffefe7e           MOV EDX,0x7efefeff
1000c353  03d0                 ADD EDX,EAX
1000c355  83f0ff               XOR EAX,0xffffffff
1000c358  33c2                 XOR EAX,EDX
1000c35a  83c104               ADD ECX,0x4
1000c35d  a900010181           TEST EAX,0x81010100
1000c362  74e8                 JZ 0x1000c34c
1000c364  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000c367  84c0                 TEST AL,AL
1000c369  7423                 JZ 0x1000c38e
1000c36b  84e4                 TEST AH,AH
1000c36d  741a                 JZ 0x1000c389
1000c36f  a90000ff00           TEST EAX,0xff0000
1000c374  740e                 JZ 0x1000c384
1000c376  a9000000ff           TEST EAX,0xff000000
1000c37b  7402                 JZ 0x1000c37f
1000c37d  ebcd                 JMP 0x1000c34c
1000c37f  8d79ff               LEA EDI,[ECX + -0x1]
1000c382  eb0d                 JMP 0x1000c391
1000c384  8d79fe               LEA EDI,[ECX + -0x2]
1000c387  eb08                 JMP 0x1000c391
1000c389  8d79fd               LEA EDI,[ECX + -0x3]
1000c38c  eb03                 JMP 0x1000c391
1000c38e  8d79fc               LEA EDI,[ECX + -0x4]
1000c391  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000c395  f7c103000000         TEST ECX,0x3
1000c39b  7419                 JZ 0x1000c3b6
1000c39d  8a11                 MOV DL,byte ptr [ECX]
1000c39f  41                   INC ECX
1000c3a0  84d2                 TEST DL,DL
1000c3a2  7464                 JZ 0x1000c408
1000c3a4  8817                 MOV byte ptr [EDI],DL
1000c3a6  47                   INC EDI
1000c3a7  f7c103000000         TEST ECX,0x3
1000c3ad  75ee                 JNZ 0x1000c39d
1000c3af  eb05                 JMP 0x1000c3b6
1000c3b1  8917                 MOV dword ptr [EDI],EDX
1000c3b3  83c704               ADD EDI,0x4
1000c3b6  bafffefe7e           MOV EDX,0x7efefeff
1000c3bb  8b01                 MOV EAX,dword ptr [ECX]
1000c3bd  03d0                 ADD EDX,EAX
1000c3bf  83f0ff               XOR EAX,0xffffffff
1000c3c2  33c2                 XOR EAX,EDX
1000c3c4  8b11                 MOV EDX,dword ptr [ECX]
1000c3c6  83c104               ADD ECX,0x4
1000c3c9  a900010181           TEST EAX,0x81010100
1000c3ce  74e1                 JZ 0x1000c3b1
1000c3d0  84d2                 TEST DL,DL
1000c3d2  7434                 JZ 0x1000c408
1000c3d4  84f6                 TEST DH,DH
1000c3d6  7427                 JZ 0x1000c3ff
1000c3d8  f7c20000ff00         TEST EDX,0xff0000
1000c3de  7412                 JZ 0x1000c3f2
1000c3e0  f7c2000000ff         TEST EDX,0xff000000
1000c3e6  7402                 JZ 0x1000c3ea
1000c3e8  ebc7                 JMP 0x1000c3b1
1000c3ea  8917                 MOV dword ptr [EDI],EDX
1000c3ec  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c3f0  5f                   POP EDI
1000c3f1  c3                   RET
1000c3f2  668917               MOV word ptr [EDI],DX
1000c3f5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c3f9  c6470200             MOV byte ptr [EDI + 0x2],0x0
1000c3fd  5f                   POP EDI
1000c3fe  c3                   RET
1000c3ff  668917               MOV word ptr [EDI],DX
1000c402  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c406  5f                   POP EDI
1000c407  c3                   RET
1000c408  8817                 MOV byte ptr [EDI],DL
1000c40a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c40e  5f                   POP EDI
1000c40f  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=1000c410 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
1000c410  ff25b0310110         JMP dword ptr [0x100131b0]
; undefined 490 bytes at 1000c416
1000d000  undefined4 00000000h
1000d004  undefined4 00000000h
1000d008  undefined4 00000000h
1000d00c  undefined4 00000000h
; undefined 32 bytes at 1000d010
1000d030  undefined4 00000001h
1000d034  undefined4 00000000h
1000d038  undefined4 000000C0h
1000d03c  undefined4 46000000h
; undefined 688 bytes at 1000d040
1000d2f0  undefined4 BCC00E6Ah
1000d2f4  undefined4 11CFB303h
1000d2f8  undefined4 00083294h
1000d2fc  undefined4 C30D1607h
; undefined 96 bytes at 1000d300
1000d360  addr 10001770
1000d364  addr 10001790
1000d368  addr 100017b0
1000d36c  addr 10001890
1000d370  addr 10001dd0
1000d374  addr 10001df0
1000d378  addr 10001e10
1000d37c  addr 10001ef0
1000d380  addr 10001f30
1000d384  addr 10001f50
1000d388  addr 10001f70
1000d38c  addr 10002050
1000d390  addr 10002090
1000d394  addr 100020b0
1000d398  addr 100020d0
1000d39c  addr 100021b0
1000d3a0  addr 100021f0
1000d3a4  addr 10002210
1000d3a8  addr 10002230
1000d3ac  addr 10002310
1000d3b0  addr 10002350
1000d3b4  addr 10002370
1000d3b8  addr 10002390
; undefined 4 bytes at 1000d3bc
1000d3c0  addr 100024a0
1000d3c4  addr 100024c0
1000d3c8  addr 100024e0
; undefined 4 bytes at 1000d3cc
1000d3d0  addr 100025f0
1000d3d4  addr 10002610
1000d3d8  addr 10002630
; undefined 4 bytes at 1000d3dc
1000d3e0  addr 10002740
1000d3e4  addr 10002760
1000d3e8  addr 10002780
; undefined 4 bytes at 1000d3ec
1000d3f0  addr 10002860
1000d3f4  addr 10002880
1000d3f8  addr 100028a0
1000d3fc  addr 10002da0
1000d400  addr 10002db0
1000d404  addr 10002d10
1000d408  addr 10002af0
1000d40c  addr 10002b00
1000d410  addr 10002b20
1000d414  addr 10002ba0
1000d418  addr 10002bc0
1000d41c  addr 10002d50
1000d420  addr 10002d70
1000d424  addr 10002d90
1000d428  addr 10002df0
; undefined 4 bytes at 1000d42c
1000d430  addr 10003f10
1000d434  addr 10003f10
1000d438  addr 10003f10
1000d43c  addr 10003f10
1000d440  addr 10003f10
1000d444  addr 10003f10
1000d448  addr 10003f10
1000d44c  addr 10003f10
1000d450  addr 10003f10
1000d454  addr 10003f10
1000d458  addr 10003f10
1000d45c  addr 10003f10
1000d460  addr 10003f10
1000d464  addr 10003f10
1000d468  addr 10003f10
; undefined 12 bytes at 1000d46c
1000d478  ds "IsTNT"
; undefined 2 bytes at 1000d47e
1000d480  ds "kernel32.dll"
; undefined 7 bytes at 1000d48d
1000d494  addr 10004ffe
1000d498  addr 1000500b
; undefined 20 bytes at 1000d49c
1000d4b0  addr 100051b6
1000d4b4  addr 100051c3
; undefined 4 bytes at 1000d4b8
1000d4bc  addr 10005439
1000d4c0  addr 1000543f
; undefined 8 bytes at 1000d4c4
1000d4cc  addr 100054aa
1000d4d0  addr 100054b2
; undefined 27 bytes at 1000d4d4
1000d4ef  ds "?IsProcessorFeaturePresent"
1000d50c  ds "KERNEL32"
; undefined 11 bytes at 1000d515
1000d520  undefined4 30302B65h
1000d524  undefined2 0030h
; undefined 2 bytes at 1000d526
1000d528  ds "runtime error "
; undefined 4 bytes at 1000d538
1000d53c  ds "TLOSS error\r\n"
1000d54c  ds "SING error\r\n"
1000d55c  ds "DOMAIN error\r\n"
1000d56c  ds "R6028\r\n- unable to initialize heap\r\n"
1000d594  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000d5cc  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000d604  ds "R6025\r\n- pure virtual function call\r\n"
1000d62c  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000d664  ds "R6019\r\n- unable to open console device\r\n"
1000d690  ds "R6018\r\n- unexpected heap error\r\n"
1000d6b4  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000d6e4  ds "R6016\r\n- not enough space for thread data\r\n"
1000d710  ds "\r\nabnormal program termination\r\n"
1000d734  ds "R6009\r\n- not enough space for environment\r\n"
1000d760  ds "R6008\r\n- not enough space for arguments\r\n"
1000d78c  ds "R6002\r\n- floating point not loaded\r\n"
1000d7b4  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000d7d9
1000d7dc  undefined4 00000A0Ah
1000d7e0  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000d7fc
1000d800  ds "<program name unknown>"
; undefined 16 bytes at 1000d818
1000d828  addr 100070d9
1000d82c  addr 100070df
; undefined 16 bytes at 1000d830
1000d840  addr 10007151
1000d844  addr 10007157
1000d848  undefined4 4E512331h
1000d84c  undefined2 4E41h
1000d84e  undefined1 00h
; undefined 1 bytes at 1000d84f
1000d850  undefined4 4E492331h
1000d854  undefined2 0046h
; undefined 2 bytes at 1000d856
1000d858  undefined4 4E492331h
1000d85c  undefined2 0044h
; undefined 2 bytes at 1000d85e
1000d860  undefined4 4E532331h
1000d864  undefined2 4E41h
1000d866  undefined1 00h
; undefined 1 bytes at 1000d867
1000d868  ds "GetLastActivePopup"
; undefined 1 bytes at 1000d87b
1000d87c  ds "GetActiveWindow"
1000d88c  ds "MessageBoxA"
1000d898  ds "user32.dll"
; undefined 9 bytes at 1000d8a3
1000d8ac  ds "LC_TIME"
1000d8b4  ds "LC_NUMERIC"
; undefined 1 bytes at 1000d8bf
1000d8c0  ds "LC_MONETARY"
1000d8cc  ds "LC_CTYPE"
; undefined 3 bytes at 1000d8d5
1000d8d8  ds "LC_COLLATE"
; undefined 1 bytes at 1000d8e3
1000d8e4  ds "LC_ALL"
1000d8ec  undefined2 002Eh
; undefined 2 bytes at 1000d8ee
1000d8f0  ds "united-states"
1000d900  ds "united-kingdom"
1000d910  ds "united states"
1000d920  ds "united kingdom"
; undefined 4 bytes at 1000d930
1000d934  ds "turkey"
; undefined 12 bytes at 1000d93c
1000d948  ds "switzerland"
1000d954  ds "sweden"
; undefined 8 bytes at 1000d95c
1000d964  ds "spain"
1000d96c  ds "south-korea"
1000d978  ds "south korea"
; undefined 4 bytes at 1000d984
1000d988  ds "singapore"
1000d994  ds "russia"
; undefined 4 bytes at 1000d99c
1000d9a0  ds "pr-china"
1000d9ac  ds "pr china"
1000d9b8  ds "portugal"
1000d9c4  ds "poland"
; undefined 12 bytes at 1000d9cc
1000d9d8  ds "norway"
1000d9e0  ds "new-zealand"
1000d9ec  ds "new zealand"
1000d9f8  ds "netherlands"
1000da04  ds "mexico"
; undefined 4 bytes at 1000da0c
1000da10  ds "korea"
1000da18  ds "japan"
1000da20  ds "italy"
; undefined 4 bytes at 1000da28
1000da2c  ds "ireland"
1000da34  ds "iceland"
1000da3c  ds "hungary"
1000da44  ds "hong-kong"
1000da50  ds "hong kong"
1000da5c  ds "holland"
; undefined 4 bytes at 1000da64
1000da68  ds "greece"
1000da70  ds "great britain"
; undefined 4 bytes at 1000da80
1000da84  ds "germany"
; undefined 4 bytes at 1000da8c
1000da90  ds "france"
1000da98  ds "finland"
1000daa0  ds "england"
; undefined 4 bytes at 1000daa8
1000daac  ds "denmark"
; undefined 8 bytes at 1000dab4
1000dabc  ds "china"
; undefined 4 bytes at 1000dac4
1000dac8  ds "canada"
; undefined 4 bytes at 1000dad0
1000dad4  ds "britain"
; undefined 12 bytes at 1000dadc
1000dae8  ds "belgium"
; undefined 8 bytes at 1000daf0
1000daf8  ds "austria"
1000db00  ds "australia"
; undefined 4 bytes at 1000db0c
1000db10  ds "america"
; undefined 12 bytes at 1000db18
1000db24  ds "turkish"
; undefined 4 bytes at 1000db2c
1000db30  ds "swiss"
1000db38  ds "swedish"
; undefined 4 bytes at 1000db40
1000db44  ds "spanish-modern"
1000db54  ds "spanish-mexican"
1000db64  ds "spanish"
; undefined 12 bytes at 1000db6c
1000db78  ds "russian"
; undefined 12 bytes at 1000db80
1000db8c  ds "portuguese-brazilian"
1000dba4  ds "portuguese"
1000dbb0  ds "polish"
; undefined 4 bytes at 1000dbb8
1000dbbc  ds "norwegian-nynorsk"
1000dbd0  ds "norwegian-bokmal"
1000dbe4  ds "norwegian"
; undefined 16 bytes at 1000dbf0
1000dc00  ds "korean"
; undefined 8 bytes at 1000dc08
1000dc10  ds "japanese"
; undefined 4 bytes at 1000dc1c
1000dc20  ds "italian-swiss"
1000dc30  ds "italian"
; undefined 8 bytes at 1000dc38
1000dc40  ds "irish-english"
1000dc50  ds "icelandic"
1000dc5c  ds "hungarian"
; undefined 4 bytes at 1000dc68
1000dc6c  ds "greek"
1000dc74  ds "german-swiss"
1000dc84  ds "german-austrian"
1000dc94  ds "german"
; undefined 4 bytes at 1000dc9c
1000dca0  ds "french-swiss"
1000dcb0  ds "french-canadian"
1000dcc0  ds "french-belgian"
1000dcd0  ds "french"
; undefined 12 bytes at 1000dcd8
1000dce4  ds "finnish"
; undefined 28 bytes at 1000dcec
1000dd08  ds "english-usa"
1000dd14  ds "english-us"
1000dd20  ds "english-uk"
1000dd2c  ds "english-nz"
1000dd38  ds "english-ire"
1000dd44  ds "english-can"
1000dd50  ds "english-aus"
1000dd5c  ds "english-american"
1000dd70  ds "english"
; undefined 16 bytes at 1000dd78
1000dd88  ds "dutch-belgian"
1000dd98  ds "dutch"
; undefined 12 bytes at 1000dda0
1000ddac  ds "danish"
; undefined 24 bytes at 1000ddb4
1000ddcc  ds "chinese-traditional"
1000dde0  ds "chinese-singapore"
1000ddf4  ds "chinese-simplified"
1000de08  ds "chinese-hongkong"
1000de1c  ds "chinese"
; undefined 8 bytes at 1000de24
1000de2c  ds "canadian"
1000de38  ds "belgian"
1000de40  ds "australian"
1000de4c  ds "american-english"
1000de60  ds "american english"
1000de74  ds "american"
1000de80  ds "H:mm:ss"
1000de88  ds "dddd, MMMM dd, yyyy"
1000de9c  ds "M/d/yy"
; undefined 9 bytes at 1000dea3
1000deac  ds "December"
; undefined 3 bytes at 1000deb5
1000deb8  ds "November"
; undefined 3 bytes at 1000dec1
1000dec4  ds "October"
1000decc  ds "September"
; undefined 2 bytes at 1000ded6
1000ded8  ds "August"
; undefined 17 bytes at 1000dedf
1000def0  ds "April"
; undefined 2 bytes at 1000def6
1000def8  ds "March"
; undefined 2 bytes at 1000defe
1000df00  ds "February"
; undefined 3 bytes at 1000df09
1000df0c  ds "January"
; undefined 48 bytes at 1000df14
1000df44  ds "Saturday"
; undefined 3 bytes at 1000df4d
1000df50  ds "Friday"
; undefined 1 bytes at 1000df57
1000df58  ds "Thursday"
; undefined 3 bytes at 1000df61
1000df64  ds "Wednesday"
; undefined 2 bytes at 1000df6e
1000df70  ds "Tuesday"
1000df78  ds "Monday"
; undefined 1 bytes at 1000df7f
1000df80  ds "Sunday"
; undefined 33 bytes at 1000df87
1000dfa8  ds "SunMonTueWedThuFriSat"
1000dfc0  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
; undefined 88 bytes at 1000dfe8
1000e040  IMAGE_DIRECTORY_ENTRY_EXPORT 
1000e068  ibo32 100010d0
1000e06c  ibo32 10001120
1000e070  ibo32 100015f0
1000e074  ibo32 100010c0
1000e078  ibo32 100014b0
1000e07c  ibo32 1000e0a7
1000e080  ibo32 1000e0b7
1000e084  ibo32 1000e0c7
1000e088  ibo32 1000e0d7
1000e08c  ibo32 1000e0e9
1000e090  dw 0h
1000e092  dw 1h
1000e094  dw 2h
1000e096  dw 3h
1000e098  dw 4h
1000e09a  ds "MIXImgMk.x32"
1000e0a7  ds "DllCanUnloadNow"
1000e0b7  ds "DllGetClassForm"
1000e0c7  ds "DllGetClassInfo"
1000e0d7  ds "DllGetClassObject"
1000e0e9  ds "DllGetInterface"
; undefined 279 bytes at 1000e0f9
1000f010  addr 10006f00
1000f014  addr 10008d80
; undefined 24 bytes at 1000f018
1000f030  undefined4 00000000h
1000f034  undefined4 00000000h
1000f038  undefined4 00000000h
1000f03c  ds "UnderstoodReceptors"
1000f050  ds "*.eps"
; undefined 2 bytes at 1000f056
1000f058  ds "kMoaCfFormat_EPS"
; undefined 7 bytes at 1000f069
1000f070  ds "*.pcx"
; undefined 2 bytes at 1000f076
1000f078  ds "kMoaCfFormat_PCX"
; undefined 7 bytes at 1000f089
1000f090  ds "*.pcd"
; undefined 2 bytes at 1000f096
1000f098  ds "kMoaCfFormat_PCD"
; undefined 7 bytes at 1000f0a9
1000f0b0  ds "FileExts"
; undefined 3 bytes at 1000f0b9
1000f0bc  ds "*.wmf"
; undefined 2 bytes at 1000f0c2
1000f0c4  ds "MacScrapTypes"
; undefined 2 bytes at 1000f0d2
1000f0d4  ds "FileTypes"
; undefined 2 bytes at 1000f0de
1000f0e0  ds "FileCreator"
; undefined 8 bytes at 1000f0ec
1000f0f4  ds "Format"
; undefined 1 bytes at 1000f0fb
1000f0fc  ds "kMoaCfFormat_WMF"
; undefined 19 bytes at 1000f10d
1000f120  undefined4 00000001h
; undefined 12 bytes at 1000f124
1000f130  ds "imwmf9.flt"
; undefined 245 bytes at 1000f13b
1000f230  undefined4 00000002h
; undefined 268 bytes at 1000f234
1000f340  undefined4 00000004h
; undefined 1088 bytes at 1000f344
1000f784  ds "EscapeSetup"
1000f790  undefined1 2Eh
; undefined 11 bytes at 1000f791
1000f79c  ds "CGI_GDI"
1000f7a4  ds "Display Status"
; undefined 5 bytes at 1000f7b3
1000f7b8  ds "isgdi32.dll"
1000f7c4  ds "Height"
; undefined 1 bytes at 1000f7cb
1000f7cc  ds "Width"
; undefined 2 bytes at 1000f7d2
1000f7d4  ds "Standard Options"
; undefined 3 bytes at 1000f7e5
1000f7e8  ds "Size Mode"
; undefined 2 bytes at 1000f7f2
1000f7f4  ds "ebbmp9.flt"
; undefined 5 bytes at 1000f7ff
1000f804  undefined4 00000000h
1000f808  undefined4 00000000h
1000f80c  undefined4 00000000h
; undefined 16 bytes at 1000f810
1000f820  addr 10004460
1000f824  addr 10004480
1000f828  addr 10004480
1000f82c  undefined4 00000000h
1000f830  undefined4 00000000h
; undefined 4 bytes at 1000f834
1000f838  addr 100060b0
1000f83c  undefined4 00000000h
1000f840  undefined4 00000000h
; undefined 4 bytes at 1000f844
1000f848  undefined4 00000000h
1000f84c  addr 10011a60
; undefined 28 bytes at 1000f850
1000f86c  addr 10011a90
; undefined 12 bytes at 1000f870
1000f87c  addr 10011aa8
; undefined 12 bytes at 1000f880
1000f88c  addr 10011a78
; undefined 128 bytes at 1000f890
1000f910  undefined4 FFFFFFFFh
; undefined 4 bytes at 1000f914
1000f918  addr 10007ea0
1000f91c  addr 10007ea0
1000f920  addr 10007ea0
1000f924  addr 10007ea0
1000f928  addr 10007ea0
1000f92c  addr 10007ea0
1000f930  undefined4 00000001h
1000f934  undefined1 2Eh
; undefined 15 bytes at 1000f935
1000f944  undefined4 00000000h
; undefined 48 bytes at 1000f948
1000f978  undefined1 00h
; undefined 3 bytes at 1000f979
1000f97c  undefined4 00000000h
1000f980  undefined4 00000000h
; undefined 44 bytes at 1000f984
1000f9b0  undefined4 00000000h
1000f9b4  undefined1 00h
; undefined 255 bytes at 1000f9b5
1000fab4  undefined4 00000000h
; undefined 8 bytes at 1000fab8
1000fac0  undefined4 00000000h
1000fac4  undefined4 00000000h
1000fac8  undefined4 00000000h
1000facc  undefined4 00000000h
1000fad0  undefined1 01h
1000fad1  undefined1 02h
; undefined 6 bytes at 1000fad2
1000fad8  undefined4 000003A4h
; undefined 44 bytes at 1000fadc
1000fb08  undefined4 000003A8h
; undefined 192 bytes at 1000fb0c
1000fbcc  undefined4 00000000h
1000fbd0  undefined4 00000002h
; undefined 4 bytes at 1000fbd4
1000fbd8  undefined4 00000008h
; undefined 4 bytes at 1000fbdc
1000fbe0  undefined4 00000009h
1000fbe4  addr 1000d734
; undefined 120 bytes at 1000fbe8
1000fc60  undefined4 00000000h
; undefined 4 bytes at 1000fc64
1000fc68  addr 10011c90
; undefined 12 bytes at 1000fc6c
1000fc78  undefined4 00000000h
; undefined 28 bytes at 1000fc7c
1000fc98  undefined4 00000001h
; undefined 592 bytes at 1000fc9c
1000feec  addr 10007090
; undefined 120 bytes at 1000fef0
1000ff68  undefined4 00000003h
1000ff6c  undefined4 00000007h
; undefined 4 bytes at 1000ff70
1000ff74  undefined4 0000000Ah
1000ff78  addr 1000ff78
1000ff7c  addr 1000ff78
1000ff80  undefined4 00000000h
1000ff84  undefined4 00000000h
1000ff88  undefined1 FFh
1000ff89  undefined1 00h
1000ff8a  undefined1 00h
; undefined 1019 bytes at 1000ff8b
10010386  undefined1 00h
10010387  undefined1 00h
10010388  undefined1 FFh
10010389  undefined1 00h
; undefined 1022 bytes at 1001038a
10010788  undefined4 00000000h
1001078c  addr 1000ff78
10010790  undefined4 00000000h
10010794  undefined4 000001E0h
10010798  undefined4 00000000h
; undefined 4 bytes at 1001079c
100107a0  addr 100107aa
100107a4  addr 100107aa
; undefined 576 bytes at 100107a8
100109e8  undefined4 00000000h
; undefined 4 bytes at 100109ec
100109f0  undefined4 00000000h
100109f4  undefined4 00000000h
100109f8  undefined4 00000000h
100109fc  undefined4 00000000h
10010a00  undefined4 00000000h
10010a04  undefined4 00000000h
10010a08  undefined4 00000000h
10010a0c  undefined4 00000000h
10010a10  undefined4 00000000h
10010a14  undefined4 00000000h
; undefined 4 bytes at 10010a18
10010a1c  undefined4 00000000h
10010a20  undefined4 00000000h
; undefined 20 bytes at 10010a24
10010a38  addr 100092f0
10010a3c  addr 1000d8d8
10010a40  addr 10010a28
10010a44  addr 1000b830
10010a48  addr 1000d8cc
10010a4c  addr 10010a28
10010a50  addr 1000b580
10010a54  addr 1000d8c0
10010a58  addr 10010a28
10010a5c  addr 1000b280
10010a60  addr 1000d8b4
10010a64  addr 10010a28
10010a68  addr 1000b010
10010a6c  addr 1000d8ac
10010a70  addr 10010a28
10010a74  addr 1000a8a0
; undefined 288 bytes at 10010a78
10010b98  undefined4 00000000h
; undefined 4 bytes at 10010b9c
10010ba0  undefined4 00000001h
; undefined 4 bytes at 10010ba4
10010ba8  undefined4 00000002h
10010bac  undefined4 00000002h
; undefined 344 bytes at 10010bb0
10010d08  undefined4 00000000h
10010d0c  undefined4 00000000h
10010d10  undefined4 00000000h
10010d14  undefined4 00000000h
10010d18  undefined4 00000000h
10010d1c  undefined4 00000000h
10010d20  undefined4 00000000h
; undefined 24 bytes at 10010d24
10010d3c  undefined2 0000h
; undefined 6 bytes at 10010d3e
10010d44  undefined2 0000h
; undefined 4 bytes at 10010d46
10010d4a  undefined2 0000h
; undefined 2 bytes at 10010d4c
10010d4e  undefined2 0000h
10010d50  undefined2 0000h
; undefined 2750 bytes at 10010d52
10011810  addr 1000dfa0
10011814  addr 1000df9c
10011818  addr 1000df98
1001181c  addr 1000df94
10011820  addr 1000df90
10011824  addr 1000df8c
10011828  addr 1000df88
1001182c  addr 1000df80
10011830  addr 1000df78
10011834  addr 1000df70
10011838  addr 1000df64
1001183c  addr 1000df58
10011840  addr 1000df50
10011844  addr 1000df44
10011848  addr 1000df40
1001184c  addr 1000df3c
10011850  addr 1000df38
10011854  addr 1000df34
10011858  addr 1000df30
1001185c  addr 1000df2c
10011860  addr 1000df28
10011864  addr 1000df24
10011868  addr 1000df20
1001186c  addr 1000df1c
10011870  addr 1000df18
10011874  addr 1000df14
10011878  addr 1000df0c
1001187c  addr 1000df00
10011880  addr 1000def8
10011884  addr 1000def0
10011888  addr 1000df30
1001188c  addr 1000dee8
10011890  addr 1000dee0
10011894  addr 1000ded8
10011898  addr 1000decc
1001189c  addr 1000dec4
100118a0  addr 1000deb8
100118a4  addr 1000deac
100118a8  addr 1000dea8
100118ac  addr 1000dea4
100118b0  addr 1000de9c
100118b4  addr 1000de88
100118b8  addr 1000de80
100118bc  addr 10011810
; undefined 16 bytes at 100118c0
100118d0  addr 100118c8
100118d4  addr 100118cc
100118d8  addr 100118cc
100118dc  addr 100118cc
100118e0  addr 100118cc
100118e4  addr 100118cc
100118e8  addr 100118cc
100118ec  addr 100118cc
100118f0  addr 100118cc
100118f4  addr 100118cc
; undefined 8 bytes at 100118f8
10011900  addr 100118d0
10011904  undefined4 00000000h
10011908  undefined4 00000000h
; undefined 148 bytes at 1001190c
100119a0  addr 10011920
100119a4  addr 10011960
; undefined 168 bytes at 100119a8
10011a50  undefined4 00000000h
10011a54  undefined4 00000000h
10011a58  undefined4 00000000h
; undefined 360 bytes at 10011a5c
10011bc4  undefined4 00000000h
10011bc8  undefined1 00h
; undefined 1 bytes at 10011bc9
10011bca  undefined1 00h
; undefined 185 bytes at 10011bcb
10011c84  undefined4 00000000h
; undefined 4 bytes at 10011c88
10011c8c  undefined4 00000000h
; undefined 4096 bytes at 10011c90
10012c90  undefined4 00000000h
; undefined 12 bytes at 10012c94
10012ca0  undefined4 00000000h
10012ca4  undefined4 00000000h
; undefined 248 bytes at 10012ca8
10012da0  undefined4 00000000h
10012da4  undefined4 00000000h
10012da8  undefined4 00000000h
10012dac  undefined4 00000000h
10012db0  undefined4 00000000h
10012db4  undefined4 00000000h
10013000  ddw 1305Ch
10013004  ddw 0h
10013008  ddw 0h
1001300c  ddw 13346h
10013010  ddw 1317Ch
10013014  ddw 13164h
10013018  ddw 0h
1001301c  ddw 0h
10013020  ddw 13368h
10013024  ddw 13284h
10013028  ddw 13050h
1001302c  ddw 0h
10013030  ddw 0h
10013034  ddw 13396h
10013038  ddw 13170h
; undefined 20 bytes at 1001303c
10013050  ddw 13384h
10013054  ddw 13374h
; undefined 4 bytes at 10013058
1001305c  ddw 132B2h
10013060  ddw 132CEh
10013064  ddw 132E4h
10013068  ddw 132A2h
1001306c  ddw 132BEh
10013070  ddw 1331Ah
10013074  ddw 1332Ah
10013078  ddw 13338h
1001307c  ddw 13302h
10013080  ddw 1330Ch
10013084  ddw 134FAh
10013088  ddw 13572h
1001308c  ddw 13566h
10013090  ddw 133A0h
10013094  ddw 133ACh
10013098  ddw 133BEh
1001309c  ddw 133D2h
100130a0  ddw 133E0h
100130a4  ddw 133FCh
100130a8  ddw 13414h
100130ac  ddw 1342Ch
100130b0  ddw 13444h
100130b4  ddw 13452h
100130b8  ddw 13468h
100130bc  ddw 13476h
100130c0  ddw 13482h
100130c4  ddw 1348Ch
100130c8  ddw 1349Ch
100130cc  ddw 134AAh
100130d0  ddw 134BAh
100130d4  ddw 134C6h
100130d8  ddw 134D2h
100130dc  ddw 134E6h
100130e0  ddw 13290h
100130e4  ddw 13508h
100130e8  ddw 13516h
100130ec  ddw 13524h
100130f0  ddw 13536h
100130f4  ddw 13544h
100130f8  ddw 13554h
100130fc  ddw 13726h
10013100  ddw 13738h
10013104  ddw 1357Ch
10013108  ddw 13588h
1001310c  ddw 135A2h
10013110  ddw 135B8h
10013114  ddw 135D0h
10013118  ddw 135EAh
1001311c  ddw 13604h
10013120  ddw 1361Ah
10013124  ddw 13626h
10013128  ddw 13644h
1001312c  ddw 13654h
10013130  ddw 13664h
10013134  ddw 13674h
10013138  ddw 13684h
1001313c  ddw 13696h
10013140  ddw 136A8h
10013144  ddw 136B8h
10013148  ddw 136C8h
1001314c  ddw 136DCh
10013150  ddw 136EAh
10013154  ddw 136F6h
10013158  ddw 13704h
1001315c  ddw 13714h
; undefined 4 bytes at 10013160
10013164  ddw 13360h
10013168  ddw 13354h
; undefined 4 bytes at 1001316c
10013170  addr 00013384
10013174  addr 00013374
; undefined 4 bytes at 10013178
1001317c  addr 000132b2
10013180  addr 000132ce
10013184  addr 000132e4
10013188  addr 000132a2
1001318c  addr 000132be
10013190  addr 0001331a
10013194  addr 0001332a
10013198  addr 00013338
1001319c  addr 00013302
100131a0  addr 0001330c
100131a4  addr 000134fa
100131a8  addr 00013572
100131ac  addr 00013566
100131b0  addr 000133a0
100131b4  addr 000133ac
100131b8  addr 000133be
100131bc  addr 000133d2
100131c0  addr 000133e0
100131c4  addr 000133fc
100131c8  addr 00013414
100131cc  addr 0001342c
100131d0  addr 00013444
100131d4  addr 00013452
100131d8  addr 00013468
100131dc  addr 00013476
100131e0  addr 00013482
100131e4  addr 0001348c
100131e8  addr 0001349c
100131ec  addr 000134aa
100131f0  addr 000134ba
100131f4  addr 000134c6
100131f8  addr 000134d2
100131fc  addr 000134e6
10013200  addr 00013290
10013204  addr 00013508
10013208  addr 00013516
1001320c  addr 00013524
10013210  addr 00013536
10013214  addr 00013544
10013218  addr 00013554
1001321c  addr 00013726
10013220  addr 00013738
10013224  addr 0001357c
10013228  addr 00013588
1001322c  addr 000135a2
10013230  addr 000135b8
10013234  addr 000135d0
10013238  addr 000135ea
1001323c  addr 00013604
10013240  addr 0001361a
10013244  addr 00013626
10013248  addr 00013644
1001324c  addr 00013654
10013250  addr 00013664
10013254  addr 00013674
10013258  addr 00013684
1001325c  addr 00013696
10013260  addr 000136a8
10013264  addr 000136b8
10013268  addr 000136c8
1001326c  addr 000136dc
10013270  addr 000136ea
10013274  addr 000136f6
10013278  addr 00013704
1001327c  addr 00013714
; undefined 4 bytes at 10013280
10013284  addr 00013360
10013288  addr 00013354
; undefined 4 bytes at 1001328c
10013290  dw 115h
10013292  ds "GetProcAddress"
; undefined 1 bytes at 100132a1
100132a2  dw 18Eh
100132a4  ds "LoadLibraryA"
; undefined 1 bytes at 100132b1
100132b2  dw 296h
100132b4  ds "lstrcpyA"
; undefined 1 bytes at 100132bd
100132be  dw 20Eh
100132c0  ds "SetErrorMode"
; undefined 1 bytes at 100132cd
100132ce  dw FBh
100132d0  ds "GetModuleFileNameA"
; undefined 1 bytes at 100132e3
100132e4  dw 27Ah
100132e6  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 10013301
10013302  dw 1A8h
10013304  ds "MulDiv"
; undefined 1 bytes at 1001330b
1001330c  dw 15Bh
1001330e  ds "GlobalFree"
; undefined 1 bytes at 10013319
1001331a  dw 165h
1001331c  ds "GlobalUnlock"
; undefined 1 bytes at 10013329
1001332a  dw 15Fh
1001332c  ds "GlobalLock"
; undefined 1 bytes at 10013337
10013338  dw 162h
1001333a  ds "GlobalSize"
; undefined 1 bytes at 10013345
10013346  ds "KERNEL32.dll"
; undefined 1 bytes at 10013353
10013354  dw 1CCh
10013356  ds "ReleaseDC"
10013360  dw EEh
10013362  ds "GetDC"
10013368  ds "USER32.dll"
; undefined 1 bytes at 10013373
10013374  dw C8h
10013376  ds "GetDeviceCaps"
10013384  dw 45h
10013386  ds "DeleteMetaFile"
; undefined 1 bytes at 10013395
10013396  ds "GDI32.dll"
100133a0  dw 1E1h
100133a2  ds "RtlUnwind"
100133ac  dw A9h
100133ae  ds "GetCommandLineA"
100133be  dw FDh
100133c0  ds "GetModuleHandleA"
; undefined 1 bytes at 100133d1
100133d2  dw 14Bh
100133d4  ds "GetVersion"
; undefined 1 bytes at 100133df
100133e0  dw 178h
100133e2  ds "InitializeCriticalSection"
100133fc  dw 4Bh
100133fe  ds "DeleteCriticalSection"
10013414  dw 57h
10013416  ds "EnterCriticalSection"
; undefined 1 bytes at 1001342b
1001342c  dw 18Dh
1001342e  ds "LeaveCriticalSection"
; undefined 1 bytes at 10013443
10013444  dw 6Ah
10013446  ds "ExitProcess"
10013452  dw D5h
10013454  ds "GetCurrentThreadId"
; undefined 1 bytes at 10013467
10013468  dw 246h
1001346a  ds "TlsSetValue"
10013476  dw 243h
10013478  ds "TlsAlloc"
; undefined 1 bytes at 10013481
10013482  dw 244h
10013484  ds "TlsFree"
1001348c  dw 219h
1001348e  ds "SetLastError"
; undefined 1 bytes at 1001349b
1001349c  dw 245h
1001349e  ds "TlsGetValue"
100134aa  dw F3h
100134ac  ds "GetLastError"
; undefined 1 bytes at 100134b9
100134ba  dw 16Dh
100134bc  ds "HeapFree"
; undefined 1 bytes at 100134c5
100134c6  dw 167h
100134c8  ds "HeapAlloc"
100134d2  dw 241h
100134d4  ds "TerminateProcess"
; undefined 1 bytes at 100134e5
100134e6  dw D2h
100134e8  ds "GetCurrentProcess"
100134fa  dw 16Bh
100134fc  ds "HeapDestroy"
10013508  dw 169h
1001350a  ds "HeapCreate"
; undefined 1 bytes at 10013515
10013516  dw 259h
10013518  ds "VirtualFree"
10013524  dw 216h
10013526  ds "SetHandleCount"
; undefined 1 bytes at 10013535
10013536  dw EEh
10013538  ds "GetFileType"
10013544  dw 129h
10013546  ds "GetStdHandle"
; undefined 1 bytes at 10013553
10013554  dw 127h
10013556  ds "GetStartupInfoA"
10013566  dw A2h
10013568  ds "GetCPInfo"
10013572  dw 9Ch
10013574  ds "GetACP"
; undefined 1 bytes at 1001357b
1001357c  dw 108h
1001357e  ds "GetOEMCP"
; undefined 1 bytes at 10013587
10013588  dw 95h
1001358a  ds "FreeEnvironmentStringsA"
100135a2  dw 1A9h
100135a4  ds "MultiByteToWideChar"
100135b8  dw E0h
100135ba  ds "GetEnvironmentStrings"
100135d0  dw 96h
100135d2  ds "FreeEnvironmentStringsW"
100135ea  dw E2h
100135ec  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 10013603
10013604  dw 269h
10013606  ds "WideCharToMultiByte"
1001361a  dw 276h
1001361c  ds "WriteFile"
10013626  dw 231h
10013628  ds "SetUnhandledExceptionFilter"
10013644  dw 182h
10013646  ds "IsBadReadPtr"
; undefined 1 bytes at 10013653
10013654  dw 185h
10013656  ds "IsBadWritePtr"
10013664  dw 17Fh
10013666  ds "IsBadCodePtr"
; undefined 1 bytes at 10013673
10013674  dw 256h
10013676  ds "VirtualAlloc"
; undefined 1 bytes at 10013683
10013684  dw 12Ah
10013686  ds "GetStringTypeA"
; undefined 1 bytes at 10013695
10013696  dw 12Dh
10013698  ds "GetStringTypeW"
; undefined 1 bytes at 100136a7
100136a8  dw 18Bh
100136aa  ds "LCMapStringA"
; undefined 1 bytes at 100136b7
100136b8  dw 18Ch
100136ba  ds "LCMapStringW"
; undefined 1 bytes at 100136c7
100136c8  dw 8Dh
100136ca  ds "FlushFileBuffers"
; undefined 1 bytes at 100136db
100136dc  dw 170h
100136de  ds "HeapReAlloc"
100136ea  dw 171h
100136ec  ds "HeapSize"
; undefined 1 bytes at 100136f5
100136f6  dw 17h
100136f8  ds "CloseHandle"
10013704  dw 224h
10013706  ds "SetStdHandle"
; undefined 1 bytes at 10013713
10013714  dw 214h
10013716  ds "SetFilePointer"
; undefined 1 bytes at 10013725
10013726  dw F5h
10013728  ds "GetLocaleInfoA"
; undefined 1 bytes at 10013737
10013738  dw F6h
1001373a  ds "GetLocaleInfoW"
; undefined 183 bytes at 10013749
10014000  IMAGE_RESOURCE_DIRECTORY 
10014010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014018  IMAGE_RESOURCE_DIRECTORY 
10014028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014030  IMAGE_RESOURCE_DIRECTORY 
10014040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10014048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10014058
Rsrc_Version_1_409:
10014060  VS_VERSION_INFO 
100140bc  StringFileInfo 
100140c2  unicode u"StringFileInfo"
100140e0  StringTable 
100140e6  unicode u"040904b0"
100140f8  StringInfo 
100140fe  unicode u"CompanyName"
; undefined 2 bytes at 10014116
10014118  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1001413a
1001413c  StringInfo 
10014142  unicode u"FileDescription"
; undefined 2 bytes at 10014162
10014164  unicode u"ImageMark Import"
; undefined 2 bytes at 10014186
10014188  StringInfo 
1001418e  unicode u"FileVersion"
; undefined 2 bytes at 100141a6
100141a8  unicode u"1.0.1"
100141b4  StringInfo 
100141ba  unicode u"InternalName"
100141d4  unicode u"ImageMark Import"
; undefined 2 bytes at 100141f6
100141f8  StringInfo 
100141fe  unicode u"LegalCopyright"
1001421c  unicode u"Copyright © 1996 Macromedia, Inc. All rights reserved."
; undefined 2 bytes at 1001428a
1001428c  StringInfo 
10014292  unicode u"LegalTrademarks"
; undefined 2 bytes at 100142b2
100142b4  unicode u"Copyright © 1996, Macromedia Inc. All rights reserved."
; undefined 2 bytes at 10014322
10014324  StringInfo 
1001432a  unicode u"OriginalFilename"
1001434c  unicode u"ImageMark Import.x32"
; undefined 2 bytes at 10014376
10014378  StringInfo 
1001437e  unicode u"ProductName"
; undefined 2 bytes at 10014396
10014398  unicode u"Macromedia Studios"
; undefined 2 bytes at 100143be
100143c0  StringInfo 
100143c6  unicode u"ProductVersion"
100143e4  unicode u"1.0.1"
100143f0  VarFileInfo 
100143f6  unicode u"VarFileInfo"
; undefined 2 bytes at 1001440e
10014410  Var 
10014416  unicode u"Translation"
; undefined 2 bytes at 1001442e
10014430  ddw 4B00409h
; undefined 460 bytes at 10014434
10015000  IMAGE_BASE_RELOCATION 
10015008  dw 3005h
1001500a  dw 30D2h
1001500c  dw 314Ch
1001500e  dw 317Fh
10015010  dw 318Eh
10015012  dw 3193h
10015014  dw 31AAh
10015016  dw 31AFh
10015018  dw 31B8h
1001501a  dw 31E0h
1001501c  dw 31E7h
1001501e  dw 31EEh
10015020  dw 3200h
10015022  dw 3207h
10015024  dw 320Eh
10015026  dw 3220h
10015028  dw 3227h
1001502a  dw 322Eh
1001502c  dw 3240h
1001502e  dw 3247h
10015030  dw 324Eh
10015032  dw 326Dh
10015034  dw 327Ch
10015036  dw 3281h
10015038  dw 3299h
1001503a  dw 329Eh
1001503c  dw 32A7h
1001503e  dw 32BFh
10015040  dw 32C6h
10015042  dw 32CDh
10015044  dw 32DFh
10015046  dw 32E6h
10015048  dw 32EDh
1001504a  dw 32FFh
1001504c  dw 3306h
1001504e  dw 330Dh
10015050  dw 3322h
10015052  dw 3331h
10015054  dw 3336h
10015056  dw 334Eh
10015058  dw 3353h
1001505a  dw 335Ch
1001505c  dw 3374h
1001505e  dw 337Bh
10015060  dw 3382h
10015062  dw 3394h
10015064  dw 339Bh
10015066  dw 33A2h
10015068  dw 33B4h
1001506a  dw 33BBh
1001506c  dw 33C2h
1001506e  dw 33D7h
10015070  dw 33E6h
10015072  dw 33EBh
10015074  dw 33FFh
10015076  dw 3404h
10015078  dw 340Dh
1001507a  dw 3421h
1001507c  dw 3428h
1001507e  dw 342Fh
10015080  dw 343Dh
10015082  dw 3444h
10015084  dw 344Bh
10015086  dw 3459h
10015088  dw 3460h
1001508a  dw 3467h
1001508c  dw 34CDh
1001508e  dw 3540h
10015090  dw 360Ah
10015092  dw 360Fh
10015094  dw 3653h
10015096  dw 3658h
10015098  dw 3668h
1001509a  dw 3670h
1001509c  dw 3689h
1001509e  dw 3746h
100150a0  dw 3762h
100150a2  dw 37DDh
100150a4  dw 383Dh
100150a6  dw 38A9h
100150a8  dw 38AEh
100150aa  dw 38C6h
100150ac  dw 38CDh
100150ae  dw 38E6h
100150b0  dw 38EDh
100150b2  dw 3906h
100150b4  dw 390Dh
100150b6  dw 3926h
100150b8  dw 392Dh
100150ba  dw 3946h
100150bc  dw 394Dh
100150be  dw 3966h
100150c0  dw 396Dh
100150c2  dw 3987h
100150c4  dw 398Ch
100150c6  dw 39A1h
100150c8  dw 39A8h
100150ca  dw 39C1h
100150cc  dw 39C8h
100150ce  dw 39E1h
100150d0  dw 39E8h
100150d2  dw 3A01h
100150d4  dw 3A08h
100150d6  dw 3A21h
100150d8  dw 3A28h
100150da  dw 3A41h
100150dc  dw 3A48h
100150de  dw 3A62h
100150e0  dw 3A67h
100150e2  dw 3A7Ch
100150e4  dw 3A83h
100150e6  dw 3A9Ch
100150e8  dw 3AA3h
100150ea  dw 3ABCh
100150ec  dw 3AC3h
100150ee  dw 3ADCh
100150f0  dw 3AE3h
100150f2  dw 3AFCh
100150f4  dw 3B03h
100150f6  dw 3B1Ch
100150f8  dw 3B23h
100150fa  dw 3B3Dh
100150fc  dw 3B42h
100150fe  dw 3B57h
10015100  dw 3B5Eh
10015102  dw 3B77h
10015104  dw 3B7Eh
10015106  dw 3B97h
10015108  dw 3B9Eh
1001510a  dw 3BB7h
1001510c  dw 3BBEh
1001510e  dw 3BD7h
10015110  dw 3BDEh
10015112  dw 3BF7h
10015114  dw 3BFEh
10015116  dw 3C18h
10015118  dw 3C1Dh
1001511a  dw 3C33h
1001511c  dw 3C38h
1001511e  dw 3C42h
10015120  dw 3C76h
10015122  dw 3C7Bh
10015124  dw 3C91h
10015126  dw 3C96h
10015128  dw 3CA0h
1001512a  dw 3CD4h
1001512c  dw 3CD9h
1001512e  dw 3CEFh
10015130  dw 3CF4h
10015132  dw 3CFEh
10015134  dw 3D2Eh
10015136  dw 3D33h
10015138  dw 3D40h
1001513a  dw 3D46h
1001513c  dw 3D4Ch
1001513e  dw 3D51h
10015140  dw 3D5Ah
10015142  dw 3DA6h
10015144  dw 3DC2h
10015146  dw 3E3Dh
10015148  dw 3E9Dh
1001514a  dw 3EF2h
1001514c  dw 3F06h
1001514e  dw 3F22h
10015150  dw 3F9Dh
10015152  dw 3FFDh
10015154  IMAGE_BASE_RELOCATION 
1001515c  dw 3052h
1001515e  dw 3066h
10015160  dw 3082h
10015162  dw 30FDh
10015164  dw 315Dh
10015166  dw 31B2h
10015168  dw 31C6h
1001516a  dw 31E2h
1001516c  dw 325Dh
1001516e  dw 32BDh
10015170  dw 3312h
10015172  dw 3326h
10015174  dw 3342h
10015176  dw 33BDh
10015178  dw 341Dh
1001517a  dw 3476h
1001517c  dw 3492h
1001517e  dw 350Dh
10015180  dw 356Dh
10015182  dw 35C6h
10015184  dw 35E2h
10015186  dw 365Dh
10015188  dw 36BDh
1001518a  dw 3716h
1001518c  dw 3732h
1001518e  dw 37ADh
10015190  dw 380Dh
10015192  dw 38CDh
10015194  dw 3930h
10015196  dw 398Ch
10015198  dw 39A6h
1001519a  dw 39C1h
1001519c  dw 39C6h
1001519e  dw 39D2h
100151a0  dw 3A2Eh
100151a2  dw 3A5Ch
100151a4  dw 3A62h
100151a6  dw 3AADh
100151a8  dw 3AB5h
100151aa  dw 3AD9h
100151ac  dw 3B3Bh
100151ae  dw 3B40h
100151b0  dw 3BC8h
100151b2  dw 3BDFh
100151b4  dw 3BE7h
100151b6  dw 3C07h
100151b8  dw 3C2Ch
100151ba  dw 3C61h
100151bc  dw 3C75h
100151be  dw 3C9Ch
100151c0  dw 3CA4h
100151c2  dw 3CB0h
100151c4  dw 3CBCh
100151c6  dw 3CC6h
100151c8  dw 3CCEh
100151ca  dw 3CDAh
100151cc  dw 3DC8h
100151ce  dw 3DCDh
100151d0  dw 3E08h
100151d2  dw 3E31h
100151d4  dw 3E40h
100151d6  dw 3E64h
100151d8  dw 3EA8h
100151da  dw 3EE5h
100151dc  IMAGE_BASE_RELOCATION 
100151e4  dw 308Bh
100151e6  dw 3093h
100151e8  dw 309Fh
100151ea  dw 30ABh
100151ec  dw 30B5h
100151ee  dw 30BDh
100151f0  dw 30C9h
100151f2  dw 3129h
100151f4  dw 3131h
100151f6  dw 314Fh
100151f8  dw 3157h
100151fa  dw 3170h
100151fc  dw 319Dh
100151fe  dw 31A4h
10015200  dw 31A9h
10015202  dw 31B0h
10015204  dw 31B7h
10015206  dw 31BEh
10015208  dw 3253h
1001520a  dw 3274h
1001520c  dw 32A8h
1001520e  dw 32C9h
10015210  dw 3304h
10015212  dw 3308h
10015214  dw 330Ch
10015216  dw 3310h
10015218  dw 3314h
1001521a  dw 3390h
1001521c  dw 3398h
1001521e  dw 3708h
10015220  dw 370Fh
10015222  dw 3758h
10015224  dw 375Ch
10015226  dw 3760h
10015228  dw 3764h
1001522a  dw 3768h
1001522c  dw 376Ch
1001522e  dw 3770h
10015230  dw 3774h
10015232  dw 3778h
10015234  dw 377Ch
10015236  dw 3780h
10015238  dw 3784h
1001523a  dw 3788h
1001523c  dw 378Ch
1001523e  dw 3790h
10015240  dw 3794h
10015242  dw 3798h
10015244  dw 379Ch
10015246  dw 3804h
10015248  dw 380Bh
1001524a  dw 384Ah
1001524c  dw 385Dh
1001524e  dw 386Ch
10015250  dw 3874h
10015252  dw 387Fh
10015254  dw 3893h
10015256  dw 389Dh
10015258  dw 38AAh
1001525a  dw 38B0h
1001525c  dw 38C8h
1001525e  dw 38E0h
10015260  dw 3910h
10015262  dw 3917h
10015264  dw 394Dh
10015266  dw 399Dh
10015268  dw 39B5h
1001526a  dw 39BAh
1001526c  dw 39BFh
1001526e  dw 39C5h
10015270  dw 39E9h
10015272  dw 39F2h
10015274  dw 39FFh
10015276  dw 3A15h
10015278  dw 3A1Ch
1001527a  dw 3A55h
1001527c  dw 3A5Fh
1001527e  dw 3A64h
10015280  dw 3A69h
10015282  dw 3A6Fh
10015284  dw 3ACCh
10015286  dw 3ADEh
10015288  dw 3B36h
1001528a  dw 3B41h
1001528c  dw 3B4Dh
1001528e  dw 3B78h
10015290  dw 3BC9h
10015292  dw 3BD0h
10015294  dw 3BD5h
10015296  dw 3C27h
10015298  dw 3C2Ch
1001529a  dw 3C63h
1001529c  dw 3C68h
1001529e  dw 3C89h
100152a0  dw 3C9Ch
100152a2  dw 3D49h
100152a4  dw 3D4Fh
100152a6  dw 3DCDh
100152a8  dw 3DDEh
100152aa  dw 3E0Ch
100152ac  dw 3E1Ch
100152ae  dw 3E6Fh
100152b0  dw 3E87h
100152b2  dw 3EB1h
100152b4  dw 3EB8h
100152b6  dw 3EDBh
100152b8  dw 3FA5h
100152ba  dw 0h
100152bc  IMAGE_BASE_RELOCATION 
100152c4  dw 304Fh
100152c6  dw 30E3h
100152c8  dw 311Eh
100152ca  dw 3228h
100152cc  dw 3269h
100152ce  dw 32D2h
100152d0  dw 32ECh
100152d2  dw 32F5h
100152d4  dw 346Bh
100152d6  dw 3492h
100152d8  dw 3496h
100152da  dw 349Ch
100152dc  dw 34A0h
100152de  dw 34A6h
100152e0  dw 34AAh
100152e2  dw 34B0h
100152e4  dw 34B4h
100152e6  dw 34B9h
100152e8  dw 34BEh
100152ea  dw 34C3h
100152ec  dw 353Dh
100152ee  dw 363Fh
100152f0  dw 3645h
100152f2  dw 364Bh
100152f4  dw 3667h
100152f6  dw 366Dh
100152f8  dw 3676h
100152fa  dw 367Dh
100152fc  dw 36A1h
100152fe  dw 36B3h
10015300  dw 36B8h
10015302  dw 36C1h
10015304  dw 36C8h
10015306  dw 36E1h
10015308  dw 36E6h
1001530a  dw 36F1h
1001530c  dw 36F7h
1001530e  dw 3721h
10015310  dw 373Ch
10015312  dw 3747h
10015314  dw 374Dh
10015316  dw 37A3h
10015318  dw 37BFh
1001531a  dw 3837h
1001531c  dw 3851h
1001531e  dw 3860h
10015320  dw 3880h
10015322  dw 3892h
10015324  dw 3899h
10015326  dw 38A1h
10015328  dw 38A9h
1001532a  dw 38B1h
1001532c  dw 38C5h
1001532e  dw 38CEh
10015330  dw 3901h
10015332  dw 3909h
10015334  dw 3911h
10015336  dw 3919h
10015338  dw 393Ch
1001533a  dw 3971h
1001533c  dw 3990h
1001533e  dw 39AAh
10015340  dw 39B1h
10015342  dw 39C8h
10015344  dw 39CFh
10015346  dw 39D6h
10015348  dw 39F0h
1001534a  dw 3A22h
1001534c  dw 3A38h
1001534e  dw 3A3Fh
10015350  dw 3A46h
10015352  dw 3A60h
10015354  dw 3A92h
10015356  dw 3F8Ch
10015358  dw 3F91h
1001535a  dw 0h
1001535c  IMAGE_BASE_RELOCATION 
10015364  dw 311Ch
10015366  dw 3121h
10015368  dw 326Ch
1001536a  dw 3271h
1001536c  dw 346Ch
1001536e  dw 3471h
10015370  dw 3568h
10015372  dw 356Dh
10015374  dw 358Eh
10015376  dw 3595h
10015378  dw 35A8h
1001537a  dw 35C6h
1001537c  dw 35D2h
1001537e  dw 35D8h
10015380  dw 35F7h
10015382  dw 3614h
10015384  dw 361Bh
10015386  dw 3622h
10015388  dw 3640h
1001538a  dw 3647h
1001538c  dw 365Ah
1001538e  dw 3676h
10015390  dw 3682h
10015392  dw 3697h
10015394  dw 369Eh
10015396  dw 3714h
10015398  dw 371Bh
1001539a  dw 378Ah
1001539c  dw 3794h
1001539e  dw 37A1h
100153a0  dw 381Eh
100153a2  dw 3853h
100153a4  dw 385Ch
100153a6  dw 38E1h
100153a8  dw 38E7h
100153aa  dw 38F0h
100153ac  dw 38F7h
100153ae  dw 392Fh
100153b0  dw 394Ah
100153b2  dw 395Eh
100153b4  dw 398Ah
100153b6  dw 39C5h
100153b8  dw 3B32h
100153ba  dw 3B47h
100153bc  dw 3B4Ch
100153be  dw 3CA9h
100153c0  IMAGE_BASE_RELOCATION 
100153c8  dw 3081h
100153ca  dw 308Ch
100153cc  dw 3091h
100153ce  dw 309Eh
100153d0  dw 30A3h
100153d2  dw 30EAh
100153d4  dw 30F8h
100153d6  dw 30FFh
100153d8  dw 3105h
100153da  dw 3118h
100153dc  dw 3120h
100153de  dw 3129h
100153e0  dw 3132h
100153e2  dw 3145h
100153e4  dw 314Ch
100153e6  dw 3151h
100153e8  dw 315Eh
100153ea  dw 3163h
100153ec  dw 317Eh
100153ee  dw 3189h
100153f0  dw 31EBh
100153f2  dw 31F0h
100153f4  dw 3205h
100153f6  dw 320Ch
100153f8  dw 3223h
100153fa  dw 3229h
100153fc  dw 3245h
100153fe  dw 324Ch
10015400  dw 3253h
10015402  dw 328Ch
10015404  dw 3292h
10015406  dw 32B9h
10015408  dw 32CDh
1001540a  dw 3304h
1001540c  dw 330Bh
1001540e  dw 332Ah
10015410  dw 335Ah
10015412  dw 3364h
10015414  dw 3382h
10015416  dw 339Ch
10015418  dw 33BDh
1001541a  dw 33E6h
1001541c  dw 33F4h
1001541e  dw 342Dh
10015420  dw 3434h
10015422  dw 3444h
10015424  dw 344Bh
10015426  dw 348Ah
10015428  dw 34A5h
1001542a  dw 34DCh
1001542c  dw 34F5h
1001542e  dw 3560h
10015430  dw 356Ch
10015432  dw 359Bh
10015434  dw 35A4h
10015436  dw 35A9h
10015438  dw 35AFh
1001543a  dw 35BAh
1001543c  dw 361Ch
1001543e  dw 3622h
10015440  dw 367Bh
10015442  dw 36BFh
10015444  dw 37A2h
10015446  dw 37C3h
10015448  dw 3822h
1001544a  dw 3862h
1001544c  dw 3876h
1001544e  dw 3884h
10015450  dw 3892h
10015452  dw 38CAh
10015454  dw 38E8h
10015456  dw 38F8h
10015458  dw 390Ah
1001545a  dw 392Ch
1001545c  dw 394Ah
1001545e  dw 3950h
10015460  dw 396Fh
10015462  dw 397Ch
10015464  dw 3981h
10015466  dw 398Fh
10015468  dw 3998h
1001546a  dw 39BEh
1001546c  dw 39C3h
1001546e  dw 39CAh
10015470  dw 39ECh
10015472  dw 3A32h
10015474  dw 3A45h
10015476  dw 3A4Fh
10015478  dw 3A5Ah
1001547a  dw 3A64h
1001547c  dw 3A6Fh
1001547e  dw 3A78h
10015480  dw 3A92h
10015482  dw 3A99h
10015484  dw 3AB8h
10015486  dw 3ABCh
10015488  dw 3AC0h
1001548a  dw 3AC4h
1001548c  dw 3AC8h
1001548e  dw 3AE4h
10015490  dw 3AF1h
10015492  dw 3AF6h
10015494  dw 3AFCh
10015496  dw 3B01h
10015498  dw 3B2Dh
1001549a  dw 3B33h
1001549c  dw 3B43h
1001549e  dw 3B4Fh
100154a0  dw 3B5Bh
100154a2  dw 3B71h
100154a4  dw 3BC2h
100154a6  dw 3BE9h
100154a8  dw 3BFFh
100154aa  dw 3C10h
100154ac  dw 3C20h
100154ae  dw 3C2Dh
100154b0  dw 3C6Dh
100154b2  dw 3C92h
100154b4  dw 3CB5h
100154b6  dw 3CC1h
100154b8  dw 3CD0h
100154ba  dw 3CE5h
100154bc  dw 3D09h
100154be  dw 3D21h
100154c0  dw 3D2Ah
100154c2  dw 3D3Dh
100154c4  dw 3D4Ah
100154c6  dw 3D53h
100154c8  dw 3D79h
100154ca  dw 3D86h
100154cc  dw 3DD2h
100154ce  dw 3DE0h
100154d0  dw 3E21h
100154d2  dw 3E54h
100154d4  dw 3E89h
100154d6  dw 3EA9h
100154d8  dw 3EB1h
100154da  dw 3EC1h
100154dc  dw 3EC9h
100154de  dw 3EE7h
100154e0  dw 3F02h
100154e2  dw 3F0Ch
100154e4  dw 3F18h
100154e6  dw 3F21h
100154e8  dw 3F2Ch
100154ea  dw 3F3Ah
100154ec  dw 3F44h
100154ee  dw 3F59h
100154f0  dw 3F6Ch
100154f2  dw 3F74h
100154f4  dw 3F8Ah
100154f6  dw 3FA0h
100154f8  dw 3FBFh
100154fa  dw 3FD7h
100154fc  IMAGE_BASE_RELOCATION 
10015504  dw 3001h
10015506  dw 300Eh
10015508  dw 3014h
1001550a  dw 3019h
1001550c  dw 304Eh
1001550e  dw 3056h
10015510  dw 306Ah
10015512  dw 3081h
10015514  dw 3088h
10015516  dw 309Ch
10015518  dw 30A1h
1001551a  dw 311Ch
1001551c  dw 3121h
1001551e  dw 313Eh
10015520  dw 31A2h
10015522  dw 31C2h
10015524  dw 31DDh
10015526  dw 3303h
10015528  dw 3308h
1001552a  dw 330Ch
1001552c  dw 3310h
1001552e  dw 3314h
10015530  dw 3369h
10015532  dw 339Ch
10015534  dw 33A0h
10015536  dw 33A4h
10015538  dw 33A8h
1001553a  dw 33ACh
1001553c  dw 340Fh
1001553e  dw 3445h
10015540  dw 3452h
10015542  dw 3498h
10015544  dw 34A9h
10015546  dw 34D2h
10015548  dw 34DEh
1001554a  dw 34E6h
1001554c  dw 351Bh
1001554e  dw 3523h
10015550  dw 352Ch
10015552  dw 3530h
10015554  dw 3536h
10015556  dw 353Fh
10015558  dw 3543h
1001555a  dw 354Fh
1001555c  dw 3558h
1001555e  dw 356Fh
10015560  dw 3574h
10015562  dw 357Dh
10015564  dw 361Eh
10015566  dw 3624h
10015568  dw 362Ch
1001556a  dw 3635h
1001556c  dw 3655h
1001556e  dw 365Bh
10015570  dw 3665h
10015572  dw 366Bh
10015574  dw 3685h
10015576  dw 368Ch
10015578  dw 3694h
1001557a  dw 36A8h
1001557c  dw 36ECh
1001557e  dw 36F9h
10015580  dw 375Eh
10015582  dw 3781h
10015584  dw 37A4h
10015586  dw 380Eh
10015588  dw 3814h
1001558a  dw 3835h
1001558c  dw 3903h
1001558e  dw 390Eh
10015590  dw 392Ah
10015592  dw 394Dh
10015594  dw 3973h
10015596  dw 3985h
10015598  dw 39DDh
1001559a  dw 3A33h
1001559c  dw 3EC4h
1001559e  dw 3EDEh
100155a0  dw 3F52h
100155a2  dw 3F71h
100155a4  dw 3F8Dh
100155a6  dw 3FB7h
100155a8  dw 3FC5h
100155aa  dw 3FEFh
100155ac  IMAGE_BASE_RELOCATION 
100155b4  dw 3005h
100155b6  dw 3024h
100155b8  dw 305Bh
100155ba  dw 3515h
100155bc  dw 3535h
100155be  dw 372Ah
100155c0  dw 372Fh
100155c2  dw 376Fh
100155c4  dw 3774h
100155c6  dw 37A9h
100155c8  dw 37AEh
100155ca  dw 37D1h
100155cc  dw 37D6h
100155ce  dw 3A07h
100155d0  dw 3A0Eh
100155d2  dw 3A14h
100155d4  dw 3A1Fh
100155d6  dw 3A25h
100155d8  dw 3A2Dh
100155da  dw 3A36h
100155dc  dw 3A3Eh
100155de  dw 3A43h
100155e0  dw 3A4Bh
100155e2  dw 3A50h
100155e4  dw 3A62h
100155e6  dw 3A6Ch
100155e8  dw 3A84h
100155ea  dw 3AB7h
100155ec  dw 3AC4h
100155ee  dw 3AC9h
100155f0  dw 3AEFh
100155f2  dw 3AFEh
100155f4  dw 3B10h
100155f6  dw 3B21h
100155f8  dw 3C1Bh
100155fa  dw 3C2Ch
100155fc  dw 3C48h
100155fe  dw 3C8Bh
10015600  dw 3CA2h
10015602  dw 3CD7h
10015604  dw 3CE6h
10015606  dw 3CECh
10015608  dw 3CF8h
1001560a  dw 3D0Ah
1001560c  dw 3D27h
1001560e  dw 3D2Dh
10015610  dw 3D35h
10015612  dw 3D3Dh
10015614  dw 3D42h
10015616  dw 3D4Eh
10015618  dw 3D8Eh
1001561a  dw 3DA1h
1001561c  dw 3DACh
1001561e  dw 3DB1h
10015620  dw 3DF9h
10015622  dw 3E00h
10015624  dw 3E15h
10015626  dw 3E1Bh
10015628  dw 3E45h
1001562a  dw 3E4Bh
1001562c  dw 3E55h
1001562e  dw 3E5Bh
10015630  dw 3E65h
10015632  dw 3E6Bh
10015634  dw 3EF6h
10015636  dw 3EFBh
10015638  dw 3F1Ch
1001563a  dw 3F22h
1001563c  dw 3F88h
1001563e  dw 3F8Ch
10015640  dw 3F90h
10015642  dw 3F94h
10015644  dw 3F98h
10015646  dw 3F9Ch
10015648  dw 3FA0h
1001564a  dw 3FA4h
1001564c  dw 3FD5h
1001564e  dw 0h
10015650  IMAGE_BASE_RELOCATION 
10015658  dw 3005h
1001565a  dw 3016h
1001565c  dw 301Eh
1001565e  dw 302Ch
10015660  dw 303Eh
10015662  dw 3048h
10015664  dw 3052h
10015666  dw 3068h
10015668  dw 306Eh
1001566a  dw 3095h
1001566c  dw 30B0h
1001566e  dw 30CEh
10015670  dw 3115h
10015672  dw 313Dh
10015674  dw 315Fh
10015676  dw 31C4h
10015678  dw 31D6h
1001567a  dw 31DEh
1001567c  dw 31FBh
1001567e  dw 3203h
10015680  dw 321Eh
10015682  dw 3223h
10015684  dw 3236h
10015686  dw 325Ah
10015688  dw 3271h
1001568a  dw 3288h
1001568c  dw 32B4h
1001568e  dw 32CAh
10015690  dw 3302h
10015692  dw 3311h
10015694  dw 331Ah
10015696  dw 3339h
10015698  dw 3346h
1001569a  dw 335Eh
1001569c  dw 3367h
1001569e  dw 3380h
100156a0  dw 3385h
100156a2  dw 33B0h
100156a4  dw 33C6h
100156a6  dw 33E1h
100156a8  dw 3420h
100156aa  dw 343Ah
100156ac  dw 346Fh
100156ae  dw 34BAh
100156b0  dw 34D8h
100156b2  dw 34F9h
100156b4  dw 37D8h
100156b6  dw 37F2h
100156b8  dw 3863h
100156ba  dw 3886h
100156bc  dw 388Dh
100156be  dw 38C6h
100156c0  dw 3900h
100156c2  dw 391Ch
100156c4  dw 3952h
100156c6  dw 3975h
100156c8  dw 397Ch
100156ca  dw 39BFh
100156cc  dw 39DBh
100156ce  dw 3A1Ch
100156d0  dw 3A23h
100156d2  dw 3A46h
100156d4  dw 3A62h
100156d6  dw 3B5Fh
100156d8  dw 3B7Bh
100156da  dw 3BACh
100156dc  dw 3BC8h
100156de  dw 3D9Ch
100156e0  dw 3DA0h
100156e2  dw 3DA4h
100156e4  dw 3DA8h
100156e6  dw 3DACh
100156e8  dw 3DB0h
100156ea  dw 3DB4h
100156ec  dw 3DB8h
100156ee  dw 3DBCh
100156f0  dw 3DC0h
100156f2  dw 3DC4h
100156f4  dw 3DC8h
100156f6  dw 3DCCh
100156f8  dw 3DD0h
100156fa  dw 3DD4h
100156fc  dw 3DD8h
100156fe  dw 3DDCh
10015700  dw 3DE0h
10015702  dw 3E20h
10015704  dw 3E24h
10015706  dw 3E28h
10015708  dw 3E2Ch
1001570a  dw 3E30h
1001570c  dw 3E70h
1001570e  dw 3E74h
10015710  dw 3E78h
10015712  dw 3E7Ch
10015714  dw 3E80h
10015716  dw 0h
10015718  IMAGE_BASE_RELOCATION 
10015720  dw 3177h
10015722  dw 3188h
10015724  dw 3299h
10015726  dw 32A9h
10015728  dw 32E4h
1001572a  dw 32EEh
1001572c  dw 3348h
1001572e  dw 3360h
10015730  dw 33F8h
10015732  dw 34AFh
10015734  dw 34DAh
10015736  dw 34F6h
10015738  dw 3652h
1001573a  dw 36D0h
1001573c  dw 36D9h
1001573e  dw 3738h
10015740  dw 3743h
10015742  dw 3754h
10015744  dw 37DEh
10015746  dw 37E8h
10015748  dw 380Fh
1001574a  dw 381Ch
1001574c  dw 3841h
1001574e  dw 38A2h
10015750  dw 38EDh
10015752  dw 38F3h
10015754  dw 3901h
10015756  dw 3912h
10015758  dw 391Ah
1001575a  dw 391Eh
1001575c  dw 3923h
1001575e  dw 3931h
10015760  dw 3942h
10015762  dw 3958h
10015764  dw 3966h
10015766  dw 0h
10015768  IMAGE_BASE_RELOCATION 
10015770  dw 3019h
10015772  dw 3020h
10015774  dw 302Bh
10015776  dw 303Fh
10015778  dw 3053h
1001577a  dw 3067h
1001577c  dw 3079h
1001577e  dw 3087h
10015780  dw 3095h
10015782  dw 30A9h
10015784  dw 30AFh
10015786  dw 30B6h
10015788  dw 30BEh
1001578a  dw 30C5h
1001578c  dw 30D5h
1001578e  dw 30E7h
10015790  dw 30F8h
10015792  dw 30FEh
10015794  dw 3106h
10015796  dw 310Ch
10015798  dw 3115h
1001579a  dw 311Ah
1001579c  dw 3123h
1001579e  dw 3130h
100157a0  dw 3139h
100157a2  dw 3141h
100157a4  dw 314Fh
100157a6  dw 315Dh
100157a8  dw 316Eh
100157aa  dw 3174h
100157ac  dw 317Ah
100157ae  dw 318Ah
100157b0  dw 3192h
100157b2  dw 31A8h
100157b4  dw 31BBh
100157b6  dw 31C4h
100157b8  dw 31E7h
100157ba  dw 31F0h
100157bc  dw 3208h
100157be  dw 3217h
100157c0  dw 3221h
100157c2  dw 3282h
100157c4  dw 32CEh
100157c6  dw 32D7h
100157c8  dw 32E2h
100157ca  dw 32EEh
100157cc  dw 32F4h
100157ce  dw 3303h
100157d0  dw 3314h
100157d2  dw 331Bh
100157d4  dw 3323h
100157d6  dw 332Ch
100157d8  dw 3332h
100157da  dw 333Ch
100157dc  dw 3340h
100157de  dw 3346h
100157e0  dw 3354h
100157e2  dw 3365h
100157e4  dw 337Dh
100157e6  dw 351Dh
100157e8  dw 358Fh
100157ea  dw 359Bh
100157ec  dw 35A2h
100157ee  dw 35AAh
100157f0  dw 3635h
100157f2  dw 363Dh
100157f4  dw 365Eh
100157f6  dw 3700h
100157f8  dw 374Ah
100157fa  dw 3750h
100157fc  dw 3756h
100157fe  dw 375Eh
10015800  dw 376Dh
10015802  dw 3774h
10015804  dw 377Bh
10015806  dw 378Bh
10015808  dw 37ECh
1001580a  dw 37F2h
1001580c  dw 37F8h
1001580e  dw 37FDh
10015810  dw 380Bh
10015812  dw 381Bh
10015814  dw 3820h
10015816  dw 3908h
10015818  dw 3920h
1001581a  dw 39A6h
1001581c  dw 39B0h
1001581e  dw 39E9h
10015820  dw 3A48h
10015822  dw 3A58h
10015824  dw 3A78h
10015826  dw 3AA1h
10015828  dw 3AE6h
1001582a  dw 3AFFh
1001582c  dw 3B47h
1001582e  dw 3B6Eh
10015830  dw 3B89h
10015832  dw 3BB7h
10015834  dw 3BC3h
10015836  dw 3C06h
10015838  dw 3C18h
1001583a  dw 3C41h
1001583c  dw 3CA6h
1001583e  dw 3D6Fh
10015840  dw 3D99h
10015842  dw 3DA9h
10015844  dw 3DCAh
10015846  dw 3DF1h
10015848  dw 3E22h
1001584a  dw 3E31h
1001584c  dw 3E52h
1001584e  dw 3E6Ah
10015850  dw 3E6Fh
10015852  dw 3E94h
10015854  dw 3EABh
10015856  dw 3EBFh
10015858  dw 3EF0h
1001585a  dw 3F0Ch
1001585c  dw 3F34h
1001585e  dw 3F52h
10015860  dw 3F61h
10015862  dw 3F82h
10015864  dw 3F9Ah
10015866  dw 3F9Fh
10015868  dw 3FC4h
1001586a  dw 3FDBh
1001586c  dw 3FEFh
1001586e  dw 0h
10015870  IMAGE_BASE_RELOCATION 
10015878  dw 3027h
1001587a  dw 304Ah
1001587c  dw 3075h
1001587e  dw 309Eh
10015880  dw 30E5h
10015882  dw 30EEh
10015884  dw 3140h
10015886  dw 3412h
10015888  IMAGE_BASE_RELOCATION 
10015890  dw 3360h
10015892  dw 3364h
10015894  dw 3368h
10015896  dw 336Ch
10015898  dw 3370h
1001589a  dw 3374h
1001589c  dw 3378h
1001589e  dw 337Ch
100158a0  dw 3380h
100158a2  dw 3384h
100158a4  dw 3388h
100158a6  dw 338Ch
100158a8  dw 3390h
100158aa  dw 3394h
100158ac  dw 3398h
100158ae  dw 339Ch
100158b0  dw 33A0h
100158b2  dw 33A4h
100158b4  dw 33A8h
100158b6  dw 33ACh
100158b8  dw 33B0h
100158ba  dw 33B4h
100158bc  dw 33B8h
100158be  dw 33C0h
100158c0  dw 33C4h
100158c2  dw 33C8h
100158c4  dw 33D0h
100158c6  dw 33D4h
100158c8  dw 33D8h
100158ca  dw 33E0h
100158cc  dw 33E4h
100158ce  dw 33E8h
100158d0  dw 33F0h
100158d2  dw 33F4h
100158d4  dw 33F8h
100158d6  dw 33FCh
100158d8  dw 3400h
100158da  dw 3404h
100158dc  dw 3408h
100158de  dw 340Ch
100158e0  dw 3410h
100158e2  dw 3414h
100158e4  dw 3418h
100158e6  dw 341Ch
100158e8  dw 3420h
100158ea  dw 3424h
100158ec  dw 3428h
100158ee  dw 3430h
100158f0  dw 3434h
100158f2  dw 3438h
100158f4  dw 343Ch
100158f6  dw 3440h
100158f8  dw 3444h
100158fa  dw 3448h
100158fc  dw 344Ch
100158fe  dw 3450h
10015900  dw 3454h
10015902  dw 3458h
10015904  dw 345Ch
10015906  dw 3460h
10015908  dw 3464h
1001590a  dw 3468h
1001590c  dw 3494h
1001590e  dw 3498h
10015910  dw 34A8h
10015912  dw 34B0h
10015914  dw 34B4h
10015916  dw 34BCh
10015918  dw 34C0h
1001591a  dw 34CCh
1001591c  dw 34D0h
1001591e  dw 3820h
10015920  dw 3828h
10015922  dw 382Ch
10015924  dw 3838h
10015926  dw 3840h
10015928  dw 3844h
1001592a  dw 3FF0h
1001592c  IMAGE_BASE_RELOCATION 
10015934  dw 300Ch
10015936  dw 3018h
10015938  dw 3034h
1001593a  dw 0h
1001593c  IMAGE_BASE_RELOCATION 
10015944  dw 3004h
10015946  dw 3010h
10015948  dw 3014h
1001594a  dw 3020h
1001594c  dw 3820h
1001594e  dw 3824h
10015950  dw 3828h
10015952  dw 3838h
10015954  dw 384Ch
10015956  dw 386Ch
10015958  dw 387Ch
1001595a  dw 388Ch
1001595c  dw 3908h
1001595e  dw 3918h
10015960  dw 391Ch
10015962  dw 3920h
10015964  dw 3924h
10015966  dw 3928h
10015968  dw 392Ch
1001596a  dw 3BD4h
1001596c  dw 3BDCh
1001596e  dw 3BE4h
10015970  dw 3BECh
10015972  dw 3BF4h
10015974  dw 3BFCh
10015976  dw 3C04h
10015978  dw 3C0Ch
1001597a  dw 3C14h
1001597c  dw 3C1Ch
1001597e  dw 3C24h
10015980  dw 3C2Ch
10015982  dw 3C34h
10015984  dw 3C3Ch
10015986  dw 3C44h
10015988  dw 3C4Ch
1001598a  dw 3C54h
1001598c  dw 3C5Ch
1001598e  dw 3C68h
10015990  dw 3C70h
10015992  dw 3EECh
10015994  dw 3F78h
10015996  dw 3F7Ch
10015998  IMAGE_BASE_RELOCATION 
100159a0  dw 378Ch
100159a2  dw 37A0h
100159a4  dw 37A4h
100159a6  dw 3A30h
100159a8  dw 3A38h
100159aa  dw 3A3Ch
100159ac  dw 3A40h
100159ae  dw 3A44h
100159b0  dw 3A48h
100159b2  dw 3A4Ch
100159b4  dw 3A50h
100159b6  dw 3A54h
100159b8  dw 3A58h
100159ba  dw 3A5Ch
100159bc  dw 3A60h
100159be  dw 3A64h
100159c0  dw 3A68h
100159c2  dw 3A6Ch
100159c4  dw 3A70h
100159c6  dw 3A74h
100159c8  dw 3D58h
100159ca  dw 3D60h
100159cc  dw 3D68h
100159ce  dw 3D70h
100159d0  dw 3D78h
100159d2  dw 3D80h
100159d4  dw 3D88h
100159d6  dw 3D90h
100159d8  dw 3D98h
100159da  dw 3DA0h
100159dc  dw 3DA8h
100159de  dw 3DB0h
100159e0  dw 3DB8h
100159e2  dw 3DC0h
100159e4  dw 3DC8h
100159e6  dw 3DD0h
100159e8  dw 3DD8h
100159ea  dw 3DE0h
100159ec  dw 3DE8h
100159ee  dw 3DF0h
100159f0  dw 3DF8h
100159f2  dw 3E00h
100159f4  dw 3E08h
100159f6  dw 3E10h
100159f8  dw 3E18h
100159fa  dw 3E20h
100159fc  dw 3E28h
100159fe  dw 3E30h
10015a00  dw 3E38h
10015a02  dw 3E40h
10015a04  dw 3E48h
10015a06  dw 3E50h
10015a08  dw 3E58h
10015a0a  dw 3E60h
10015a0c  dw 3E68h
10015a0e  dw 3E70h
10015a10  dw 3E78h
10015a12  dw 3E80h
10015a14  dw 3E88h
10015a16  dw 3E90h
10015a18  dw 3E98h
10015a1a  dw 3EA0h
10015a1c  dw 3EA8h
10015a1e  dw 3EB0h
10015a20  dw 3EB8h
10015a22  dw 3EC0h
10015a24  dw 3EC8h
10015a26  dw 3ED0h
10015a28  dw 3ED8h
10015a2a  dw 3EE0h
10015a2c  dw 3EE8h
10015a2e  dw 3EF0h
10015a30  dw 3EF8h
10015a32  dw 3F00h
10015a34  dw 3F08h
10015a36  dw 3F10h
10015a38  dw 3F18h
10015a3a  dw 3F20h
10015a3c  dw 3F28h
10015a3e  dw 3F30h
10015a40  dw 3F38h
10015a42  dw 3F40h
10015a44  dw 3F48h
10015a46  dw 3F50h
10015a48  dw 3F58h
10015a4a  dw 3F60h
10015a4c  dw 3F68h
10015a4e  dw 3F70h
10015a50  dw 3F78h
10015a52  dw 3F80h
10015a54  dw 3F88h
10015a56  dw 3F90h
10015a58  dw 3F98h
10015a5a  dw 3FA0h
10015a5c  dw 3FA8h
10015a5e  dw 3FB0h
10015a60  dw 3FB8h
10015a62  dw 3FC0h
10015a64  dw 3FC8h
10015a66  dw 3FD0h
10015a68  dw 3FD8h
10015a6a  dw 3FE0h
10015a6c  dw 3FE8h
10015a6e  dw 3FF0h
10015a70  dw 3FF8h
10015a72  dw 0h
10015a74  IMAGE_BASE_RELOCATION 
10015a7c  dw 3000h
10015a7e  dw 3008h
10015a80  dw 3010h
10015a82  dw 3018h
10015a84  dw 3020h
10015a86  dw 3028h
10015a88  dw 3030h
10015a8a  dw 3038h
10015a8c  dw 3040h
10015a8e  dw 3048h
10015a90  dw 3050h
10015a92  dw 3058h
10015a94  dw 3060h
10015a96  dw 3068h
10015a98  dw 3070h
10015a9a  dw 3078h
10015a9c  dw 3080h
10015a9e  dw 3088h
10015aa0  dw 3090h
10015aa2  dw 3098h
10015aa4  dw 30A0h
10015aa6  dw 30A8h
10015aa8  dw 30B0h
10015aaa  dw 30B8h
10015aac  dw 30C0h
10015aae  dw 30C8h
10015ab0  dw 30D0h
10015ab2  dw 30D8h
10015ab4  dw 30E0h
10015ab6  dw 30E8h
10015ab8  dw 30F0h
10015aba  dw 30F8h
10015abc  dw 3100h
10015abe  dw 3108h
10015ac0  dw 3110h
10015ac2  dw 3118h
10015ac4  dw 3120h
10015ac6  dw 3128h
10015ac8  dw 3130h
10015aca  dw 3138h
10015acc  dw 3140h
10015ace  dw 3148h
10015ad0  dw 3150h
10015ad2  dw 3158h
10015ad4  dw 3160h
10015ad6  dw 3168h
10015ad8  dw 3170h
10015ada  dw 3178h
10015adc  dw 3180h
10015ade  dw 3188h
10015ae0  dw 3190h
10015ae2  dw 3198h
10015ae4  dw 31A0h
10015ae6  dw 31A8h
10015ae8  dw 31B0h
10015aea  dw 31B8h
10015aec  dw 31C0h
10015aee  dw 31C8h
10015af0  dw 31D0h
10015af2  dw 31D8h
10015af4  dw 31E0h
10015af6  dw 31E8h
10015af8  dw 31F0h
10015afa  dw 31F8h
10015afc  dw 3200h
10015afe  dw 3208h
10015b00  dw 3210h
10015b02  dw 3218h
10015b04  dw 3220h
10015b06  dw 3228h
10015b08  dw 3230h
10015b0a  dw 3238h
10015b0c  dw 3240h
10015b0e  dw 3248h
10015b10  dw 3250h
10015b12  dw 3258h
10015b14  dw 3260h
10015b16  dw 3268h
10015b18  dw 3270h
10015b1a  dw 3278h
10015b1c  dw 3280h
10015b1e  dw 3288h
10015b20  dw 3290h
10015b22  dw 3298h
10015b24  dw 32A0h
10015b26  dw 32A8h
10015b28  dw 32B0h
10015b2a  dw 32B8h
10015b2c  dw 32C0h
10015b2e  dw 32C8h
10015b30  dw 32D0h
10015b32  dw 32D8h
10015b34  dw 32E0h
10015b36  dw 32E8h
10015b38  dw 32F0h
10015b3a  dw 32F8h
10015b3c  dw 3300h
10015b3e  dw 3308h
10015b40  dw 3310h
10015b42  dw 3318h
10015b44  dw 3320h
10015b46  dw 3810h
10015b48  dw 3814h
10015b4a  dw 3818h
10015b4c  dw 381Ch
10015b4e  dw 3820h
10015b50  dw 3824h
10015b52  dw 3828h
10015b54  dw 382Ch
10015b56  dw 3830h
10015b58  dw 3834h
10015b5a  dw 3838h
10015b5c  dw 383Ch
10015b5e  dw 3840h
10015b60  dw 3844h
10015b62  dw 3848h
10015b64  dw 384Ch
10015b66  dw 3850h
10015b68  dw 3854h
10015b6a  dw 3858h
10015b6c  dw 385Ch
10015b6e  dw 3860h
10015b70  dw 3864h
10015b72  dw 3868h
10015b74  dw 386Ch
10015b76  dw 3870h
10015b78  dw 3874h
10015b7a  dw 3878h
10015b7c  dw 387Ch
10015b7e  dw 3880h
10015b80  dw 3884h
10015b82  dw 3888h
10015b84  dw 388Ch
10015b86  dw 3890h
10015b88  dw 3894h
10015b8a  dw 3898h
10015b8c  dw 389Ch
10015b8e  dw 38A0h
10015b90  dw 38A4h
10015b92  dw 38A8h
10015b94  dw 38ACh
10015b96  dw 38B0h
10015b98  dw 38B4h
10015b9a  dw 38B8h
10015b9c  dw 38BCh
10015b9e  dw 38D0h
10015ba0  dw 38D4h
10015ba2  dw 38D8h
10015ba4  dw 38DCh
10015ba6  dw 38E0h
10015ba8  dw 38E4h
10015baa  dw 38E8h
10015bac  dw 38ECh
10015bae  dw 38F0h
10015bb0  dw 38F4h
10015bb2  dw 3900h
10015bb4  dw 39A0h
10015bb6  dw 39A4h
; undefined 1608 bytes at 10015bb8
