; Ghidra listing for PALETT~1.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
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
10001004  a330700010           MOV [0x10007030],EAX
10001009  b801000000           MOV EAX,0x1
1000100e  c20c00               RET 0xc

; ==== FUNCTION FUN_10001011 entry=10001011 sig=undefined4 __stdcall FUN_10001011(int * param_1, int * param_2)
10001011  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001015  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001019  8b01                 MOV EAX,dword ptr [ECX]
1000101b  3902                 CMP dword ptr [EDX],EAX
1000101d  751d                 JNZ 0x1000103c
1000101f  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001022  394204               CMP dword ptr [EDX + 0x4],EAX
10001025  7515                 JNZ 0x1000103c
10001027  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000102a  394108               CMP dword ptr [ECX + 0x8],EAX
1000102d  750d                 JNZ 0x1000103c
1000102f  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001032  39420c               CMP dword ptr [EDX + 0xc],EAX
10001035  b801000000           MOV EAX,0x1
1000103a  7402                 JZ 0x1000103e
1000103c  33c0                 XOR EAX,EAX
1000103e  c20800               RET 0x8

; ==== FUNCTION FUN_10001041 entry=10001041 sig=int __stdcall FUN_10001041(undefined4 param_1, int * param_2)
10001041  53                   PUSH EBX
10001042  56                   PUSH ESI
10001043  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001047  57                   PUSH EDI
10001048  8b06                 MOV EAX,dword ptr [ESI]
1000104a  8b780c               MOV EDI,dword ptr [EAX + 0xc]
1000104d  ff742410             PUSH dword ptr [ESP + 0x10]
10001051  56                   PUSH ESI
10001052  ffd7                 CALL EDI
10001054  85c0                 TEST EAX,EAX
10001056  7526                 JNZ 0x1000107e
10001058  6a00                 PUSH 0x0
1000105a  e8410e0000           CALL 0x10001ea0
1000105f  83c404               ADD ESP,0x4
10001062  8bd8                 MOV EBX,EAX
10001064  53                   PUSH EBX
10001065  e8360e0000           CALL 0x10001ea0
1000106a  83c404               ADD ESP,0x4
1000106d  85db                 TEST EBX,EBX
1000106f  740b                 JZ 0x1000107c
10001071  ff742410             PUSH dword ptr [ESP + 0x10]
10001075  ffd3                 CALL EBX
10001077  83c404               ADD ESP,0x4
1000107a  ebd1                 JMP 0x1000104d
1000107c  33c0                 XOR EAX,EAX
1000107e  5f                   POP EDI
1000107f  5e                   POP ESI
10001080  5b                   POP EBX
10001081  c20800               RET 0x8

; ==== FUNCTION FUN_10001084 entry=10001084 sig=undefined __stdcall FUN_10001084(undefined4 param_1, int * param_2)
10001084  ff742404             PUSH dword ptr [ESP + 0x4]
10001088  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000108c  50                   PUSH EAX
1000108d  8b00                 MOV EAX,dword ptr [EAX]
1000108f  ff5010               CALL dword ptr [EAX + 0x10]
10001092  c20800               RET 0x8

; ==== FUNCTION DllGetClassObject entry=10001095 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
10001095  b805000480           MOV EAX,0x80040005
1000109a  c20c00               RET 0xc

; ==== FUNCTION DllCanUnloadNow entry=1000109d sig=HRESULT __stdcall DllCanUnloadNow(void)
1000109d  833d3470001001       CMP dword ptr [0x10007034],0x1
100010a4  b800000000           MOV EAX,0x0
100010a9  83d0ff               ADC EAX,-0x1
100010ac  2503000480           AND EAX,0x80040003
100010b1  c3                   RET

; ==== FUNCTION FUN_100010b2 entry=100010b2 sig=undefined4 __stdcall FUN_100010b2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100010b2  55                   PUSH EBP
100010b3  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100010b7  8bec                 MOV EBP,ESP
100010b9  8b0a                 MOV ECX,dword ptr [EDX]
100010bb  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100010be  8901                 MOV dword ptr [ECX],EAX
100010c0  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100010c3  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100010c6  8901                 MOV dword ptr [ECX],EAX
100010c8  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
100010cb  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100010ce  5d                   POP EBP
100010cf  8901                 MOV dword ptr [ECX],EAX
100010d1  b801000000           MOV EAX,0x1
100010d6  c6420c01             MOV byte ptr [EDX + 0xc],0x1
100010da  c21800               RET 0x18

; ==== FUNCTION DllGetClassForm entry=100010dd sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
100010dd  55                   PUSH EBP
100010de  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100010e2  8bec                 MOV EBP,ESP
100010e4  83ec10               SUB ESP,0x10
100010e7  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100010ea  8b5514               MOV EDX,dword ptr [EBP + 0x14]
100010ed  8945f0               MOV dword ptr [EBP + -0x10],EAX
100010f0  894df4               MOV dword ptr [EBP + -0xc],ECX
100010f3  8d45f0               LEA EAX,[EBP + -0x10]
100010f6  8955f8               MOV dword ptr [EBP + -0x8],EDX
100010f9  c645fc00             MOV byte ptr [EBP + -0x4],0x0
100010fd  50                   PUSH EAX
100010fe  6a00                 PUSH 0x0
10001100  68b2100010           PUSH 0x100010b2
10001105  ff7508               PUSH dword ptr [EBP + 0x8]
10001108  e811000000           CALL 0x1000111e
1000110d  807dfc01             CMP byte ptr [EBP + -0x4],0x1
10001111  1bc0                 SBB EAX,EAX
10001113  8be5                 MOV ESP,EBP
10001115  2505000480           AND EAX,0x80040005
1000111a  5d                   POP EBP
1000111b  c21000               RET 0x10

; ==== FUNCTION FUN_1000111e entry=1000111e sig=int __stdcall FUN_1000111e(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
1000111e  55                   PUSH EBP
1000111f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001123  8bec                 MOV EBP,ESP
10001125  53                   PUSH EBX
10001126  56                   PUSH ESI
10001127  57                   PUSH EDI
10001128  33ff                 XOR EDI,EDI
1000112a  3bc7                 CMP EAX,EDI
1000112c  741c                 JZ 0x1000114a
1000112e  be30630010           MOV ESI,0x10006330
10001133  56                   PUSH ESI
10001134  50                   PUSH EAX
10001135  e8d7feffff           CALL 0x10001011
1000113a  85c0                 TEST EAX,EAX
1000113c  750c                 JNZ 0x1000114a
1000113e  81fe10600010         CMP ESI,0x10006010
10001144  0f8580000000         JNZ 0x100011ca
1000114a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000114d  bf00000000           MOV EDI,0x0
10001152  85c0                 TEST EAX,EAX
10001154  741a                 JZ 0x10001170
10001156  ff7514               PUSH dword ptr [EBP + 0x14]
10001159  6846130010           PUSH 0x10001346
1000115e  6841130010           PUSH 0x10001341
10001163  6a18                 PUSH 0x18
10001165  6a01                 PUSH 0x1
10001167  6830630010           PUSH 0x10006330
1000116c  ffd0                 CALL EAX
1000116e  8bf8                 MOV EDI,EAX
10001170  85ff                 TEST EDI,EDI
10001172  7556                 JNZ 0x100011ca
10001174  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10001177  85f6                 TEST ESI,ESI
10001179  744f                 JZ 0x100011ca
1000117b  ff7514               PUSH dword ptr [EBP + 0x14]
1000117e  68d6130010           PUSH 0x100013d6
10001183  6a01                 PUSH 0x1
10001185  bb30630010           MOV EBX,0x10006330
1000118a  68a0600010           PUSH 0x100060a0
1000118f  6a01                 PUSH 0x1
10001191  53                   PUSH EBX
10001192  ffd6                 CALL ESI
10001194  8bf8                 MOV EDI,EAX
10001196  85ff                 TEST EDI,EDI
10001198  7530                 JNZ 0x100011ca
1000119a  ff7514               PUSH dword ptr [EBP + 0x14]
1000119d  6808160010           PUSH 0x10001608
100011a2  6a01                 PUSH 0x1
100011a4  6890610010           PUSH 0x10006190
100011a9  6a01                 PUSH 0x1
100011ab  53                   PUSH EBX
100011ac  ffd6                 CALL ESI
100011ae  8bf8                 MOV EDI,EAX
100011b0  85ff                 TEST EDI,EDI
100011b2  7516                 JNZ 0x100011ca
100011b4  ff7514               PUSH dword ptr [EBP + 0x14]
100011b7  68f6160010           PUSH 0x100016f6
100011bc  6a01                 PUSH 0x1
100011be  68a0610010           PUSH 0x100061a0
100011c3  6a01                 PUSH 0x1
100011c5  53                   PUSH EBX
100011c6  ffd6                 CALL ESI
100011c8  8bf8                 MOV EDI,EAX
100011ca  8bc7                 MOV EAX,EDI
100011cc  5f                   POP EDI
100011cd  5e                   POP ESI
100011ce  5b                   POP EBX
100011cf  5d                   POP EBP
100011d0  c21000               RET 0x10

; ==== FUNCTION FUN_100011d3 entry=100011d3 sig=bool __stdcall FUN_100011d3(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100011d3  56                   PUSH ESI
100011d4  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100011d8  ff36                 PUSH dword ptr [ESI]
100011da  ff742414             PUSH dword ptr [ESP + 0x14]
100011de  e82efeffff           CALL 0x10001011
100011e3  85c0                 TEST EAX,EAX
100011e5  b800000000           MOV EAX,0x0
100011ea  740c                 JZ 0x100011f8
100011ec  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100011f0  894604               MOV dword ptr [ESI + 0x4],EAX
100011f3  b801000000           MOV EAX,0x1
100011f8  5e                   POP ESI
100011f9  c21800               RET 0x18

; ==== FUNCTION DllGetInterface entry=100011fc sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
100011fc  55                   PUSH EBP
100011fd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001201  8bec                 MOV EBP,ESP
10001203  83ec08               SUB ESP,0x8
10001206  56                   PUSH ESI
10001207  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000120a  33f6                 XOR ESI,ESI
1000120c  8d45f8               LEA EAX,[EBP + -0x8]
1000120f  50                   PUSH EAX
10001210  8975fc               MOV dword ptr [EBP + -0x4],ESI
10001213  68d3110010           PUSH 0x100011d3
10001218  56                   PUSH ESI
10001219  ff750c               PUSH dword ptr [EBP + 0xc]
1000121c  e8fdfeffff           CALL 0x1000111e
10001221  b804000480           MOV EAX,0x80040004
10001226  3975fc               CMP dword ptr [EBP + -0x4],ESI
10001229  7409                 JZ 0x10001234
1000122b  ff7514               PUSH dword ptr [EBP + 0x14]
1000122e  ff7508               PUSH dword ptr [EBP + 0x8]
10001231  ff55fc               CALL dword ptr [EBP + -0x4]
10001234  5e                   POP ESI
10001235  8be5                 MOV ESP,EBP
10001237  5d                   POP EBP
10001238  c21000               RET 0x10

; ==== FUNCTION FUN_1000123b entry=1000123b sig=undefined4 __stdcall FUN_1000123b(undefined4 * param_1, undefined4 param_2)
1000123b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000123f  56                   PUSH ESI
10001240  57                   PUSH EDI
10001241  ff02                 INC dword ptr [EDX]
10001243  83c204               ADD EDX,0x4
10001246  8b3a                 MOV EDI,dword ptr [EDX]
10001248  85ff                 TEST EDI,EDI
1000124a  742b                 JZ 0x10001277
1000124c  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001250  a5                   MOVSD ES:EDI,ESI
10001251  a5                   MOVSD ES:EDI,ESI
10001252  a5                   MOVSD ES:EDI,ESI
10001253  a5                   MOVSD ES:EDI,ESI
10001254  8b0a                 MOV ECX,dword ptr [EDX]
10001256  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000125a  be30600010           MOV ESI,0x10006030
1000125f  894110               MOV dword ptr [ECX + 0x10],EAX
10001262  8b3a                 MOV EDI,dword ptr [EDX]
10001264  83c714               ADD EDI,0x14
10001267  a5                   MOVSD ES:EDI,ESI
10001268  a5                   MOVSD ES:EDI,ESI
10001269  a5                   MOVSD ES:EDI,ESI
1000126a  a5                   MOVSD ES:EDI,ESI
1000126b  8b0a                 MOV ECX,dword ptr [EDX]
1000126d  c7412401000000       MOV dword ptr [ECX + 0x24],0x1
10001274  830228               ADD dword ptr [EDX],0x28
10001277  33c0                 XOR EAX,EAX
10001279  5f                   POP EDI
1000127a  5e                   POP ESI
1000127b  c21800               RET 0x18

; ==== FUNCTION FUN_1000127e entry=1000127e sig=undefined4 __stdcall FUN_1000127e(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
1000127e  55                   PUSH EBP
1000127f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001283  8bec                 MOV EBP,ESP
10001285  56                   PUSH ESI
10001286  57                   PUSH EDI
10001287  ff02                 INC dword ptr [EDX]
10001289  83c204               ADD EDX,0x4
1000128c  8b3a                 MOV EDI,dword ptr [EDX]
1000128e  85ff                 TEST EDI,EDI
10001290  7426                 JZ 0x100012b8
10001292  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001295  a5                   MOVSD ES:EDI,ESI
10001296  a5                   MOVSD ES:EDI,ESI
10001297  a5                   MOVSD ES:EDI,ESI
10001298  a5                   MOVSD ES:EDI,ESI
10001299  8b0a                 MOV ECX,dword ptr [EDX]
1000129b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000129e  8b7510               MOV ESI,dword ptr [EBP + 0x10]
100012a1  894110               MOV dword ptr [ECX + 0x10],EAX
100012a4  8b3a                 MOV EDI,dword ptr [EDX]
100012a6  83c714               ADD EDI,0x14
100012a9  a5                   MOVSD ES:EDI,ESI
100012aa  a5                   MOVSD ES:EDI,ESI
100012ab  a5                   MOVSD ES:EDI,ESI
100012ac  a5                   MOVSD ES:EDI,ESI
100012ad  8b0a                 MOV ECX,dword ptr [EDX]
100012af  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100012b2  894124               MOV dword ptr [ECX + 0x24],EAX
100012b5  830228               ADD dword ptr [EDX],0x28
100012b8  33c0                 XOR EAX,EAX
100012ba  5f                   POP EDI
100012bb  5e                   POP ESI
100012bc  5d                   POP EBP
100012bd  c21800               RET 0x18

; ==== FUNCTION DllGetClassInfo entry=100012c0 sig=undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
100012c0  55                   PUSH EBP
100012c1  8bec                 MOV EBP,ESP
100012c3  83ec08               SUB ESP,0x8
100012c6  56                   PUSH ESI
100012c7  8d45f8               LEA EAX,[EBP + -0x8]
100012ca  57                   PUSH EDI
100012cb  33f6                 XOR ESI,ESI
100012cd  50                   PUSH EAX
100012ce  8975f8               MOV dword ptr [EBP + -0x8],ESI
100012d1  687e120010           PUSH 0x1000127e
100012d6  8975fc               MOV dword ptr [EBP + -0x4],ESI
100012d9  683b120010           PUSH 0x1000123b
100012de  56                   PUSH ESI
100012df  e83afeffff           CALL 0x1000111e
100012e4  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100012e7  40                   INC EAX
100012e8  6bc028               IMUL EAX,EAX,0x28
100012eb  50                   PUSH EAX
100012ec  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100012ef  50                   PUSH EAX
100012f0  8b00                 MOV EAX,dword ptr [EAX]
100012f2  ff500c               CALL dword ptr [EAX + 0xc]
100012f5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100012f8  85c0                 TEST EAX,EAX
100012fa  8901                 MOV dword ptr [ECX],EAX
100012fc  7507                 JNZ 0x10001305
100012fe  b802000480           MOV EAX,0x80040002
10001303  eb34                 JMP 0x10001339
10001305  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001308  8d45f8               LEA EAX,[EBP + -0x8]
1000130b  50                   PUSH EAX
1000130c  687e120010           PUSH 0x1000127e
10001311  683b120010           PUSH 0x1000123b
10001316  6a00                 PUSH 0x0
10001318  e801feffff           CALL 0x1000111e
1000131d  b800600010           MOV EAX,0x10006000
10001322  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10001325  8bf0                 MOV ESI,EAX
10001327  a5                   MOVSD ES:EDI,ESI
10001328  a5                   MOVSD ES:EDI,ESI
10001329  a5                   MOVSD ES:EDI,ESI
1000132a  a5                   MOVSD ES:EDI,ESI
1000132b  8bf0                 MOV ESI,EAX
1000132d  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10001330  83c714               ADD EDI,0x14
10001333  33c0                 XOR EAX,EAX
10001335  a5                   MOVSD ES:EDI,ESI
10001336  a5                   MOVSD ES:EDI,ESI
10001337  a5                   MOVSD ES:EDI,ESI
10001338  a5                   MOVSD ES:EDI,ESI
10001339  5f                   POP EDI
1000133a  5e                   POP ESI
1000133b  8be5                 MOV ESP,EBP
1000133d  5d                   POP EBP
1000133e  c20800               RET 0x8

; ==== FUNCTION FUN_10001341 entry=10001341 sig=undefined4 __stdcall FUN_10001341(void)
10001341  33c0                 XOR EAX,EAX
10001343  c20400               RET 0x4

; ==== FUNCTION FUN_10001346 entry=10001346 sig=undefined __stdcall FUN_10001346(void)
10001346  c20400               RET 0x4

; ==== FUNCTION FUN_10001349 entry=10001349 sig=undefined4 * __thiscall FUN_10001349(void * this, undefined4 * param_1)
10001349  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000134d  c70140630010         MOV dword ptr [ECX],0x10006340
10001353  c70000000000         MOV dword ptr [EAX],0x0
10001359  8bc1                 MOV EAX,ECX
1000135b  c20400               RET 0x4

; ==== FUNCTION FUN_1000135e entry=1000135e sig=undefined __fastcall FUN_1000135e(undefined4 * param_1)
1000135e  c70140630010         MOV dword ptr [ECX],0x10006340
10001364  c3                   RET

; ==== FUNCTION FUN_10001365 entry=10001365 sig=undefined __stdcall FUN_10001365(int param_1, undefined4 param_2, undefined4 param_3)
10001365  ff74240c             PUSH dword ptr [ESP + 0xc]
10001369  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000136d  ff74240c             PUSH dword ptr [ESP + 0xc]
10001371  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001374  51                   PUSH ECX
10001375  8b01                 MOV EAX,dword ptr [ECX]
10001377  ff10                 CALL dword ptr [EAX]
10001379  c20c00               RET 0xc

; ==== FUNCTION FUN_1000137c entry=1000137c sig=undefined __stdcall FUN_1000137c(int param_1)
1000137c  56                   PUSH ESI
1000137d  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001381  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001384  50                   PUSH EAX
10001385  8b00                 MOV EAX,dword ptr [EAX]
10001387  ff5004               CALL dword ptr [EAX + 0x4]
1000138a  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000138d  40                   INC EAX
1000138e  894608               MOV dword ptr [ESI + 0x8],EAX
10001391  5e                   POP ESI
10001392  c20400               RET 0x4

; ==== FUNCTION FUN_10001395 entry=10001395 sig=int __stdcall FUN_10001395(undefined4 * param_1)
10001395  53                   PUSH EBX
10001396  56                   PUSH ESI
10001397  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000139b  57                   PUSH EDI
1000139c  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000139f  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100013a2  4e                   DEC ESI
100013a3  897308               MOV dword ptr [EBX + 0x8],ESI
100013a6  7520                 JNZ 0x100013c8
100013a8  85db                 TEST EBX,EBX
100013aa  7407                 JZ 0x100013b3
100013ac  8bcb                 MOV ECX,EBX
100013ae  e8abffffff           CALL 0x1000135e
100013b3  ff770c               PUSH dword ptr [EDI + 0xc]
100013b6  53                   PUSH EBX
100013b7  e8c8fcffff           CALL 0x10001084
100013bc  57                   PUSH EDI
100013bd  ff0d34700010         DEC dword ptr [0x10007034]
100013c3  8b07                 MOV EAX,dword ptr [EDI]
100013c5  ff5008               CALL dword ptr [EAX + 0x8]
100013c8  57                   PUSH EDI
100013c9  8b07                 MOV EAX,dword ptr [EDI]
100013cb  ff5008               CALL dword ptr [EAX + 0x8]
100013ce  8bc6                 MOV EAX,ESI
100013d0  5f                   POP EDI
100013d1  5e                   POP ESI
100013d2  5b                   POP EBX
100013d3  c20400               RET 0x4

; ==== FUNCTION FUN_100013d6 entry=100013d6 sig=int __stdcall FUN_100013d6(int * param_1, undefined4 * param_2)
100013d6  55                   PUSH EBP
100013d7  8bec                 MOV EBP,ESP
100013d9  83ec04               SUB ESP,0x4
100013dc  53                   PUSH EBX
100013dd  56                   PUSH ESI
100013de  57                   PUSH EDI
100013df  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100013e2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100013e9  ff760c               PUSH dword ptr [ESI + 0xc]
100013ec  6a0c                 PUSH 0xc
100013ee  e84efcffff           CALL 0x10001041
100013f3  8bf8                 MOV EDI,EAX
100013f5  85ff                 TEST EDI,EDI
100013f7  742c                 JZ 0x10001425
100013f9  56                   PUSH ESI
100013fa  897704               MOV dword ptr [EDI + 0x4],ESI
100013fd  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001404  8b06                 MOV EAX,dword ptr [ESI]
10001406  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001409  ffd3                 CALL EBX
1000140b  56                   PUSH ESI
1000140c  ffd3                 CALL EBX
1000140e  ff0534700010         INC dword ptr [0x10007034]
10001414  85ff                 TEST EDI,EDI
10001416  740d                 JZ 0x10001425
10001418  8d45fc               LEA EAX,[EBP + -0x4]
1000141b  8bcf                 MOV ECX,EDI
1000141d  50                   PUSH EAX
1000141e  e826ffffff           CALL 0x10001349
10001423  eb02                 JMP 0x10001427
10001425  33c0                 XOR EAX,EAX
10001427  85c0                 TEST EAX,EAX
10001429  7410                 JZ 0x1000143b
1000142b  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000142f  7411                 JZ 0x10001442
10001431  50                   PUSH EAX
10001432  8b18                 MOV EBX,dword ptr [EAX]
10001434  ff5308               CALL dword ptr [EBX + 0x8]
10001437  33c0                 XOR EAX,EAX
10001439  eb07                 JMP 0x10001442
1000143b  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10001442  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001445  5f                   POP EDI
10001446  5e                   POP ESI
10001447  5b                   POP EBX
10001448  8901                 MOV dword ptr [ECX],EAX
1000144a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000144d  8be5                 MOV ESP,EBP
1000144f  5d                   POP EBP
10001450  c20800               RET 0x8

; ==== FUNCTION FUN_10001453 entry=10001453 sig=int __stdcall FUN_10001453(undefined4 param_1, int * param_2, undefined4 param_3)
10001453  55                   PUSH EBP
10001454  8bec                 MOV EBP,ESP
10001456  83ec24               SUB ESP,0x24
10001459  53                   PUSH EBX
1000145a  56                   PUSH ESI
1000145b  57                   PUSH EDI
1000145c  33db                 XOR EBX,EBX
1000145e  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10001461  8d4dfc               LEA ECX,[EBP + -0x4]
10001464  51                   PUSH ECX
10001465  6890610010           PUSH 0x10006190
1000146a  8b06                 MOV EAX,dword ptr [ESI]
1000146c  6830630010           PUSH 0x10006330
10001471  ff7510               PUSH dword ptr [EBP + 0x10]
10001474  56                   PUSH ESI
10001475  8b781c               MOV EDI,dword ptr [EAX + 0x1c]
10001478  ffd7                 CALL EDI
1000147a  85c0                 TEST EAX,EAX
1000147c  0f85ec000000         JNZ 0x1000156e
10001482  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001485  68b8700010           PUSH 0x100070b8
1000148a  6a00                 PUSH 0x0
1000148c  68c0700010           PUSH 0x100070c0
10001491  6a09                 PUSH 0x9
10001493  50                   PUSH EAX
10001494  8b00                 MOV EAX,dword ptr [EAX]
10001496  ff5018               CALL dword ptr [EAX + 0x18]
10001499  85c0                 TEST EAX,EAX
1000149b  0f85cd000000         JNZ 0x1000156e
100014a1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014a4  6898700010           PUSH 0x10007098
100014a9  6a00                 PUSH 0x0
100014ab  68a0700010           PUSH 0x100070a0
100014b0  6a09                 PUSH 0x9
100014b2  50                   PUSH EAX
100014b3  8b00                 MOV EAX,dword ptr [EAX]
100014b5  ff5018               CALL dword ptr [EAX + 0x18]
100014b8  85c0                 TEST EAX,EAX
100014ba  0f85ae000000         JNZ 0x1000156e
100014c0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014c3  6884700010           PUSH 0x10007084
100014c8  6a00                 PUSH 0x0
100014ca  6890700010           PUSH 0x10007090
100014cf  6a09                 PUSH 0x9
100014d1  50                   PUSH EAX
100014d2  8b00                 MOV EAX,dword ptr [EAX]
100014d4  ff5018               CALL dword ptr [EAX + 0x18]
100014d7  85c0                 TEST EAX,EAX
100014d9  0f858f000000         JNZ 0x1000156e
100014df  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014e2  6870700010           PUSH 0x10007070
100014e7  6a00                 PUSH 0x0
100014e9  687c700010           PUSH 0x1000707c
100014ee  6a09                 PUSH 0x9
100014f0  50                   PUSH EAX
100014f1  8b00                 MOV EAX,dword ptr [EAX]
100014f3  ff5018               CALL dword ptr [EAX + 0x18]
100014f6  85c0                 TEST EAX,EAX
100014f8  7574                 JNZ 0x1000156e
100014fa  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014fd  6860700010           PUSH 0x10007060
10001502  6a00                 PUSH 0x0
10001504  687c700010           PUSH 0x1000707c
10001509  6a09                 PUSH 0x9
1000150b  50                   PUSH EAX
1000150c  8b00                 MOV EAX,dword ptr [EAX]
1000150e  ff5018               CALL dword ptr [EAX + 0x18]
10001511  85c0                 TEST EAX,EAX
10001513  7559                 JNZ 0x1000156e
10001515  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001518  684c700010           PUSH 0x1000704c
1000151d  6a00                 PUSH 0x0
1000151f  6858700010           PUSH 0x10007058
10001524  6a09                 PUSH 0x9
10001526  50                   PUSH EAX
10001527  8b00                 MOV EAX,dword ptr [EAX]
10001529  ff5018               CALL dword ptr [EAX + 0x18]
1000152c  85c0                 TEST EAX,EAX
1000152e  753e                 JNZ 0x1000156e
10001530  8d45fc               LEA EAX,[EBP + -0x4]
10001533  50                   PUSH EAX
10001534  68a0610010           PUSH 0x100061a0
10001539  6830630010           PUSH 0x10006330
1000153e  ff7510               PUSH dword ptr [EBP + 0x10]
10001541  56                   PUSH ESI
10001542  ffd7                 CALL EDI
10001544  85c0                 TEST EAX,EAX
10001546  7526                 JNZ 0x1000156e
10001548  bef0610010           MOV ESI,0x100061f0
1000154d  8d7ddc               LEA EDI,[EBP + -0x24]
10001550  a5                   MOVSD ES:EDI,ESI
10001551  6838700010           PUSH 0x10007038
10001556  8d4ddc               LEA ECX,[EBP + -0x24]
10001559  a5                   MOVSD ES:EDI,ESI
1000155a  a5                   MOVSD ES:EDI,ESI
1000155b  a5                   MOVSD ES:EDI,ESI
1000155c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000155f  6a10                 PUSH 0x10
10001561  51                   PUSH ECX
10001562  6a08                 PUSH 0x8
10001564  50                   PUSH EAX
10001565  8b30                 MOV ESI,dword ptr [EAX]
10001567  ff5618               CALL dword ptr [ESI + 0x18]
1000156a  85c0                 TEST EAX,EAX
1000156c  7402                 JZ 0x10001570
1000156e  8bd8                 MOV EBX,EAX
10001570  8bc3                 MOV EAX,EBX
10001572  5f                   POP EDI
10001573  5e                   POP ESI
10001574  5b                   POP EBX
10001575  8be5                 MOV ESP,EBP
10001577  5d                   POP EBP
10001578  c20c00               RET 0xc

; ==== FUNCTION FUN_1000157b entry=1000157b sig=undefined4 * __thiscall FUN_1000157b(void * this, undefined4 * param_1)
1000157b  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000157f  c70150630010         MOV dword ptr [ECX],0x10006350
10001585  c70000000000         MOV dword ptr [EAX],0x0
1000158b  8bc1                 MOV EAX,ECX
1000158d  c20400               RET 0x4

; ==== FUNCTION FUN_10001590 entry=10001590 sig=undefined __fastcall FUN_10001590(undefined4 * param_1)
10001590  c70150630010         MOV dword ptr [ECX],0x10006350
10001596  c3                   RET

; ==== FUNCTION FUN_10001597 entry=10001597 sig=undefined __stdcall FUN_10001597(int param_1, undefined4 param_2, undefined4 param_3)
10001597  ff74240c             PUSH dword ptr [ESP + 0xc]
1000159b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000159f  ff74240c             PUSH dword ptr [ESP + 0xc]
100015a3  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100015a6  51                   PUSH ECX
100015a7  8b01                 MOV EAX,dword ptr [ECX]
100015a9  ff10                 CALL dword ptr [EAX]
100015ab  c20c00               RET 0xc

; ==== FUNCTION FUN_100015ae entry=100015ae sig=undefined __stdcall FUN_100015ae(int param_1)
100015ae  56                   PUSH ESI
100015af  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100015b3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100015b6  50                   PUSH EAX
100015b7  8b00                 MOV EAX,dword ptr [EAX]
100015b9  ff5004               CALL dword ptr [EAX + 0x4]
100015bc  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100015bf  40                   INC EAX
100015c0  894608               MOV dword ptr [ESI + 0x8],EAX
100015c3  5e                   POP ESI
100015c4  c20400               RET 0x4

; ==== FUNCTION FUN_100015c7 entry=100015c7 sig=int __stdcall FUN_100015c7(undefined4 * param_1)
100015c7  53                   PUSH EBX
100015c8  56                   PUSH ESI
100015c9  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100015cd  57                   PUSH EDI
100015ce  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100015d1  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100015d4  4e                   DEC ESI
100015d5  897308               MOV dword ptr [EBX + 0x8],ESI
100015d8  7520                 JNZ 0x100015fa
100015da  85db                 TEST EBX,EBX
100015dc  7407                 JZ 0x100015e5
100015de  8bcb                 MOV ECX,EBX
100015e0  e8abffffff           CALL 0x10001590
100015e5  ff770c               PUSH dword ptr [EDI + 0xc]
100015e8  53                   PUSH EBX
100015e9  e896faffff           CALL 0x10001084
100015ee  57                   PUSH EDI
100015ef  ff0d34700010         DEC dword ptr [0x10007034]
100015f5  8b07                 MOV EAX,dword ptr [EDI]
100015f7  ff5008               CALL dword ptr [EAX + 0x8]
100015fa  57                   PUSH EDI
100015fb  8b07                 MOV EAX,dword ptr [EDI]
100015fd  ff5008               CALL dword ptr [EAX + 0x8]
10001600  8bc6                 MOV EAX,ESI
10001602  5f                   POP EDI
10001603  5e                   POP ESI
10001604  5b                   POP EBX
10001605  c20400               RET 0x4

; ==== FUNCTION FUN_10001608 entry=10001608 sig=int __stdcall FUN_10001608(int * param_1, undefined4 * param_2)
10001608  55                   PUSH EBP
10001609  8bec                 MOV EBP,ESP
1000160b  83ec04               SUB ESP,0x4
1000160e  53                   PUSH EBX
1000160f  56                   PUSH ESI
10001610  57                   PUSH EDI
10001611  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001614  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000161b  ff760c               PUSH dword ptr [ESI + 0xc]
1000161e  6a0c                 PUSH 0xc
10001620  e81cfaffff           CALL 0x10001041
10001625  8bf8                 MOV EDI,EAX
10001627  85ff                 TEST EDI,EDI
10001629  742c                 JZ 0x10001657
1000162b  56                   PUSH ESI
1000162c  897704               MOV dword ptr [EDI + 0x4],ESI
1000162f  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001636  8b06                 MOV EAX,dword ptr [ESI]
10001638  8b5804               MOV EBX,dword ptr [EAX + 0x4]
1000163b  ffd3                 CALL EBX
1000163d  56                   PUSH ESI
1000163e  ffd3                 CALL EBX
10001640  ff0534700010         INC dword ptr [0x10007034]
10001646  85ff                 TEST EDI,EDI
10001648  740d                 JZ 0x10001657
1000164a  8d45fc               LEA EAX,[EBP + -0x4]
1000164d  8bcf                 MOV ECX,EDI
1000164f  50                   PUSH EAX
10001650  e826ffffff           CALL 0x1000157b
10001655  eb02                 JMP 0x10001659
10001657  33c0                 XOR EAX,EAX
10001659  85c0                 TEST EAX,EAX
1000165b  7410                 JZ 0x1000166d
1000165d  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001661  7411                 JZ 0x10001674
10001663  50                   PUSH EAX
10001664  8b18                 MOV EBX,dword ptr [EAX]
10001666  ff5308               CALL dword ptr [EBX + 0x8]
10001669  33c0                 XOR EAX,EAX
1000166b  eb07                 JMP 0x10001674
1000166d  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10001674  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001677  5f                   POP EDI
10001678  5e                   POP ESI
10001679  5b                   POP EBX
1000167a  8901                 MOV dword ptr [ECX],EAX
1000167c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000167f  8be5                 MOV ESP,EBP
10001681  5d                   POP EBP
10001682  c20800               RET 0x8

; ==== FUNCTION FUN_10001685 entry=10001685 sig=undefined __stdcall FUN_10001685(int param_1, undefined4 param_2, undefined4 param_3)
10001685  ff74240c             PUSH dword ptr [ESP + 0xc]
10001689  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000168d  ff74240c             PUSH dword ptr [ESP + 0xc]
10001691  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001694  51                   PUSH ECX
10001695  8b01                 MOV EAX,dword ptr [ECX]
10001697  ff10                 CALL dword ptr [EAX]
10001699  c20c00               RET 0xc

; ==== FUNCTION FUN_1000169c entry=1000169c sig=undefined __stdcall FUN_1000169c(int param_1)
1000169c  56                   PUSH ESI
1000169d  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100016a1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100016a4  50                   PUSH EAX
100016a5  8b00                 MOV EAX,dword ptr [EAX]
100016a7  ff5004               CALL dword ptr [EAX + 0x4]
100016aa  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100016ad  40                   INC EAX
100016ae  894608               MOV dword ptr [ESI + 0x8],EAX
100016b1  5e                   POP ESI
100016b2  c20400               RET 0x4

; ==== FUNCTION FUN_100016b5 entry=100016b5 sig=int __stdcall FUN_100016b5(undefined4 * param_1)
100016b5  53                   PUSH EBX
100016b6  56                   PUSH ESI
100016b7  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100016bb  57                   PUSH EDI
100016bc  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100016bf  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100016c2  4e                   DEC ESI
100016c3  897308               MOV dword ptr [EBX + 0x8],ESI
100016c6  7520                 JNZ 0x100016e8
100016c8  85db                 TEST EBX,EBX
100016ca  7407                 JZ 0x100016d3
100016cc  8bcb                 MOV ECX,EBX
100016ce  e8b9000000           CALL 0x1000178c
100016d3  ff770c               PUSH dword ptr [EDI + 0xc]
100016d6  53                   PUSH EBX
100016d7  e8a8f9ffff           CALL 0x10001084
100016dc  57                   PUSH EDI
100016dd  ff0d34700010         DEC dword ptr [0x10007034]
100016e3  8b07                 MOV EAX,dword ptr [EDI]
100016e5  ff5008               CALL dword ptr [EAX + 0x8]
100016e8  57                   PUSH EDI
100016e9  8b07                 MOV EAX,dword ptr [EDI]
100016eb  ff5008               CALL dword ptr [EAX + 0x8]
100016ee  8bc6                 MOV EAX,ESI
100016f0  5f                   POP EDI
100016f1  5e                   POP ESI
100016f2  5b                   POP EBX
100016f3  c20400               RET 0x4

; ==== FUNCTION FUN_100016f6 entry=100016f6 sig=int __stdcall FUN_100016f6(int * param_1, undefined4 * param_2)
100016f6  55                   PUSH EBP
100016f7  8bec                 MOV EBP,ESP
100016f9  83ec04               SUB ESP,0x4
100016fc  53                   PUSH EBX
100016fd  56                   PUSH ESI
100016fe  57                   PUSH EDI
100016ff  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001702  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001709  ff760c               PUSH dword ptr [ESI + 0xc]
1000170c  6a14                 PUSH 0x14
1000170e  e82ef9ffff           CALL 0x10001041
10001713  8bf8                 MOV EDI,EAX
10001715  85ff                 TEST EDI,EDI
10001717  742c                 JZ 0x10001745
10001719  56                   PUSH ESI
1000171a  897704               MOV dword ptr [EDI + 0x4],ESI
1000171d  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001724  8b06                 MOV EAX,dword ptr [ESI]
10001726  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001729  ffd3                 CALL EBX
1000172b  56                   PUSH ESI
1000172c  ffd3                 CALL EBX
1000172e  ff0534700010         INC dword ptr [0x10007034]
10001734  85ff                 TEST EDI,EDI
10001736  740d                 JZ 0x10001745
10001738  8d45fc               LEA EAX,[EBP + -0x4]
1000173b  8bcf                 MOV ECX,EDI
1000173d  50                   PUSH EAX
1000173e  e830000000           CALL 0x10001773
10001743  eb02                 JMP 0x10001747
10001745  33c0                 XOR EAX,EAX
10001747  85c0                 TEST EAX,EAX
10001749  7410                 JZ 0x1000175b
1000174b  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000174f  7411                 JZ 0x10001762
10001751  50                   PUSH EAX
10001752  8b18                 MOV EBX,dword ptr [EAX]
10001754  ff5308               CALL dword ptr [EBX + 0x8]
10001757  33c0                 XOR EAX,EAX
10001759  eb07                 JMP 0x10001762
1000175b  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10001762  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001765  5f                   POP EDI
10001766  5e                   POP ESI
10001767  5b                   POP EBX
10001768  8901                 MOV dword ptr [ECX],EAX
1000176a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000176d  8be5                 MOV ESP,EBP
1000176f  5d                   POP EBP
10001770  c20800               RET 0x8

; ==== FUNCTION FUN_10001773 entry=10001773 sig=undefined4 * __thiscall FUN_10001773(void * this, undefined4 * param_1)
10001773  33d2                 XOR EDX,EDX
10001775  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001779  c70160630010         MOV dword ptr [ECX],0x10006360
1000177f  89510c               MOV dword ptr [ECX + 0xc],EDX
10001782  895110               MOV dword ptr [ECX + 0x10],EDX
10001785  8910                 MOV dword ptr [EAX],EDX
10001787  8bc1                 MOV EAX,ECX
10001789  c20400               RET 0x4

; ==== FUNCTION FUN_1000178c entry=1000178c sig=undefined __fastcall FUN_1000178c(undefined4 * param_1)
1000178c  56                   PUSH ESI
1000178d  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001790  c70160630010         MOV dword ptr [ECX],0x10006360
10001796  8bf1                 MOV ESI,ECX
10001798  85c0                 TEST EAX,EAX
1000179a  7406                 JZ 0x100017a2
1000179c  50                   PUSH EAX
1000179d  8b00                 MOV EAX,dword ptr [EAX]
1000179f  ff5008               CALL dword ptr [EAX + 0x8]
100017a2  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100017a5  85c0                 TEST EAX,EAX
100017a7  7406                 JZ 0x100017af
100017a9  50                   PUSH EAX
100017aa  8b30                 MOV ESI,dword ptr [EAX]
100017ac  ff5608               CALL dword ptr [ESI + 0x8]
100017af  5e                   POP ESI
100017b0  c3                   RET

; ==== FUNCTION FUN_100017b1 entry=100017b1 sig=undefined4 __stdcall FUN_100017b1(void)
100017b1  33c0                 XOR EAX,EAX
100017b3  c20800               RET 0x8

; ==== FUNCTION FUN_100017b6 entry=100017b6 sig=int __stdcall FUN_100017b6(int * param_1, undefined4 param_2)
100017b6  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100017ba  56                   PUSH ESI
100017bb  ff74240c             PUSH dword ptr [ESP + 0xc]
100017bf  50                   PUSH EAX
100017c0  33f6                 XOR ESI,ESI
100017c2  8b00                 MOV EAX,dword ptr [EAX]
100017c4  ff5020               CALL dword ptr [EAX + 0x20]
100017c7  85c0                 TEST EAX,EAX
100017c9  7402                 JZ 0x100017cd
100017cb  8bf0                 MOV ESI,EAX
100017cd  8bc6                 MOV EAX,ESI
100017cf  5e                   POP ESI
100017d0  c20800               RET 0x8

; ==== FUNCTION FUN_100017d3 entry=100017d3 sig=int __stdcall FUN_100017d3(int param_1, int * param_2)
100017d3  55                   PUSH EBP
100017d4  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100017d8  8bec                 MOV EBP,ESP
100017da  83ec04               SUB ESP,0x4
100017dd  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100017e0  56                   PUSH ESI
100017e1  57                   PUSH EDI
100017e2  33f6                 XOR ESI,ESI
100017e4  8d55fc               LEA EDX,[EBP + -0x4]
100017e7  8975fc               MOV dword ptr [EBP + -0x4],ESI
100017ea  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100017ed  52                   PUSH EDX
100017ee  68c0620010           PUSH 0x100062c0
100017f3  6800620010           PUSH 0x10006200
100017f8  50                   PUSH EAX
100017f9  8b38                 MOV EDI,dword ptr [EAX]
100017fb  ff570c               CALL dword ptr [EDI + 0xc]
100017fe  85c0                 TEST EAX,EAX
10001800  7407                 JZ 0x10001809
10001802  8bf0                 MOV ESI,EAX
10001804  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10001807  eb15                 JMP 0x1000181e
10001809  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
1000180c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000180f  57                   PUSH EDI
10001810  8b00                 MOV EAX,dword ptr [EAX]
10001812  ff75fc               PUSH dword ptr [EBP + -0x4]
10001815  ff500c               CALL dword ptr [EAX + 0xc]
10001818  85c0                 TEST EAX,EAX
1000181a  7414                 JZ 0x10001830
1000181c  8bf0                 MOV ESI,EAX
1000181e  8b07                 MOV EAX,dword ptr [EDI]
10001820  85c0                 TEST EAX,EAX
10001822  7406                 JZ 0x1000182a
10001824  50                   PUSH EAX
10001825  8b00                 MOV EAX,dword ptr [EAX]
10001827  ff5008               CALL dword ptr [EAX + 0x8]
1000182a  c70700000000         MOV dword ptr [EDI],0x0
10001830  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001834  740b                 JZ 0x10001841
10001836  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001839  ff75fc               PUSH dword ptr [EBP + -0x4]
1000183c  8b38                 MOV EDI,dword ptr [EAX]
1000183e  ff5708               CALL dword ptr [EDI + 0x8]
10001841  8bc6                 MOV EAX,ESI
10001843  5f                   POP EDI
10001844  5e                   POP ESI
10001845  8be5                 MOV ESP,EBP
10001847  5d                   POP EBP
10001848  c20800               RET 0x8

; ==== FUNCTION FUN_1000184b entry=1000184b sig=undefined4 __stdcall FUN_1000184b(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
1000184b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000184f  c70000000000         MOV dword ptr [EAX],0x0
10001855  b801000480           MOV EAX,0x80040001
1000185a  c20c00               RET 0xc

; ==== FUNCTION FUN_1000185d entry=1000185d sig=undefined4 __stdcall FUN_1000185d(void)
1000185d  33c0                 XOR EAX,EAX
1000185f  c20c00               RET 0xc

; ==== FUNCTION FUN_10001862 entry=10001862 sig=undefined4 __stdcall FUN_10001862(int param_1, int * param_2)
10001862  56                   PUSH ESI
10001863  57                   PUSH EDI
10001864  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001868  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000186b  85c0                 TEST EAX,EAX
1000186d  7406                 JZ 0x10001875
1000186f  50                   PUSH EAX
10001870  8b38                 MOV EDI,dword ptr [EAX]
10001872  ff5708               CALL dword ptr [EDI + 0x8]
10001875  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001879  89460c               MOV dword ptr [ESI + 0xc],EAX
1000187c  85c0                 TEST EAX,EAX
1000187e  7406                 JZ 0x10001886
10001880  50                   PUSH EAX
10001881  8b38                 MOV EDI,dword ptr [EAX]
10001883  ff5704               CALL dword ptr [EDI + 0x4]
10001886  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10001889  33ff                 XOR EDI,EDI
1000188b  85c0                 TEST EAX,EAX
1000188d  7409                 JZ 0x10001898
1000188f  50                   PUSH EAX
10001890  8b00                 MOV EAX,dword ptr [EAX]
10001892  ff5008               CALL dword ptr [EAX + 0x8]
10001895  897e10               MOV dword ptr [ESI + 0x10],EDI
10001898  33c0                 XOR EAX,EAX
1000189a  5f                   POP EDI
1000189b  5e                   POP ESI
1000189c  c20800               RET 0x8

; ==== FUNCTION FUN_1000189f entry=1000189f sig=undefined4 __stdcall FUN_1000189f(undefined4 param_1, undefined4 * param_2)
1000189f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100018a3  c70000000000         MOV dword ptr [EAX],0x0
100018a9  b801000480           MOV EAX,0x80040001
100018ae  c20800               RET 0x8

; ==== FUNCTION FUN_100018b1 entry=100018b1 sig=undefined4 __stdcall FUN_100018b1(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
100018b1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100018b5  33c9                 XOR ECX,ECX
100018b7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100018bb  8808                 MOV byte ptr [EAX],CL
100018bd  b801000480           MOV EAX,0x80040001
100018c2  890a                 MOV dword ptr [EDX],ECX
100018c4  c21000               RET 0x10

; ==== FUNCTION FUN_100018c7 entry=100018c7 sig=undefined4 __stdcall FUN_100018c7(void)
100018c7  b801000480           MOV EAX,0x80040001
100018cc  c20800               RET 0x8

; ==== FUNCTION FUN_100018cf entry=100018cf sig=undefined4 __stdcall FUN_100018cf(undefined4 param_1, undefined4 * param_2)
100018cf  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100018d3  c70001000000         MOV dword ptr [EAX],0x1
100018d9  33c0                 XOR EAX,EAX
100018db  c20800               RET 0x8

; ==== FUNCTION FUN_100018de entry=100018de sig=undefined4 __stdcall FUN_100018de(undefined4 param_1, int param_2, undefined4 * param_3)
100018de  56                   PUSH ESI
100018df  33c0                 XOR EAX,EAX
100018e1  3944240c             CMP dword ptr [ESP + 0xc],EAX
100018e5  57                   PUSH EDI
100018e6  7407                 JZ 0x100018ef
100018e8  b801000480           MOV EAX,0x80040001
100018ed  eb0d                 JMP 0x100018fc
100018ef  bee0610010           MOV ESI,0x100061e0
100018f4  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100018f8  a5                   MOVSD ES:EDI,ESI
100018f9  a5                   MOVSD ES:EDI,ESI
100018fa  a5                   MOVSD ES:EDI,ESI
100018fb  a5                   MOVSD ES:EDI,ESI
100018fc  5f                   POP EDI
100018fd  5e                   POP ESI
100018fe  c20c00               RET 0xc

; ==== FUNCTION FUN_10001901 entry=10001901 sig=int __stdcall FUN_10001901(int * param_1, int * param_2, int * param_3)
10001901  55                   PUSH EBP
10001902  8bec                 MOV EBP,ESP
10001904  81ec18080000         SUB ESP,0x818
1000190a  53                   PUSH EBX
1000190b  56                   PUSH ESI
1000190c  57                   PUSH EDI
1000190d  33f6                 XOR ESI,ESI
1000190f  68f0610010           PUSH 0x100061f0
10001914  8975fc               MOV dword ptr [EBP + -0x4],ESI
10001917  ff7510               PUSH dword ptr [EBP + 0x10]
1000191a  e8f2f6ffff           CALL 0x10001011
1000191f  85c0                 TEST EAX,EAX
10001921  7507                 JNZ 0x1000192a
10001923  be01000480           MOV ESI,0x80040001
10001928  eb43                 JMP 0x1000196d
1000192a  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
1000192d  8d45fc               LEA EAX,[EBP + -0x4]
10001930  8b3b                 MOV EDI,dword ptr [EBX]
10001932  50                   PUSH EAX
10001933  53                   PUSH EBX
10001934  ff573c               CALL dword ptr [EDI + 0x3c]
10001937  85c0                 TEST EAX,EAX
10001939  7530                 JNZ 0x1000196b
1000193b  8d85e8f7ffff         LEA EAX,[EBP + 0xfffff7e8]
10001941  50                   PUSH EAX
10001942  ff75fc               PUSH dword ptr [EBP + -0x4]
10001945  53                   PUSH EBX
10001946  ff5740               CALL dword ptr [EDI + 0x40]
10001949  85c0                 TEST EAX,EAX
1000194b  751e                 JNZ 0x1000196b
1000194d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001950  8d8de8f7ffff         LEA ECX,[EBP + 0xfffff7e8]
10001956  8b38                 MOV EDI,dword ptr [EAX]
10001958  51                   PUSH ECX
10001959  50                   PUSH EAX
1000195a  ff5714               CALL dword ptr [EDI + 0x14]
1000195d  85c0                 TEST EAX,EAX
1000195f  750a                 JNZ 0x1000196b
10001961  ff750c               PUSH dword ptr [EBP + 0xc]
10001964  ff5718               CALL dword ptr [EDI + 0x18]
10001967  85c0                 TEST EAX,EAX
10001969  7429                 JZ 0x10001994
1000196b  8bf0                 MOV ESI,EAX
1000196d  81fe54000480         CMP ESI,0x80040054
10001973  751f                 JNZ 0x10001994
10001975  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001978  8b08                 MOV ECX,dword ptr [EAX]
1000197a  8b7918               MOV EDI,dword ptr [ECX + 0x18]
1000197d  ff750c               PUSH dword ptr [EBP + 0xc]
10001980  ffd7                 CALL EDI
10001982  8bf0                 MOV ESI,EAX
10001984  85f6                 TEST ESI,ESI
10001986  740a                 JZ 0x10001992
10001988  81fe54000480         CMP ESI,0x80040054
1000198e  74ed                 JZ 0x1000197d
10001990  eb02                 JMP 0x10001994
10001992  33f6                 XOR ESI,ESI
10001994  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001998  7416                 JZ 0x100019b0
1000199a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000199d  ff75fc               PUSH dword ptr [EBP + -0x4]
100019a0  8b18                 MOV EBX,dword ptr [EAX]
100019a2  ff5310               CALL dword ptr [EBX + 0x10]
100019a5  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100019a8  ff75fc               PUSH dword ptr [EBP + -0x4]
100019ab  8b01                 MOV EAX,dword ptr [ECX]
100019ad  ff5008               CALL dword ptr [EAX + 0x8]
100019b0  8bc6                 MOV EAX,ESI
100019b2  5f                   POP EDI
100019b3  5e                   POP ESI
100019b4  5b                   POP EBX
100019b5  8be5                 MOV ESP,EBP
100019b7  5d                   POP EBP
100019b8  c20c00               RET 0xc

; ==== FUNCTION FUN_100019bb entry=100019bb sig=int __stdcall FUN_100019bb(int param_1, undefined4 * param_2)
100019bb  55                   PUSH EBP
100019bc  8bec                 MOV EBP,ESP
100019be  83ec1c               SUB ESP,0x1c
100019c1  53                   PUSH EBX
100019c2  56                   PUSH ESI
100019c3  57                   PUSH EDI
100019c4  33f6                 XOR ESI,ESI
100019c6  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
100019c9  8975fc               MOV dword ptr [EBP + -0x4],ESI
100019cc  8975f8               MOV dword ptr [EBP + -0x8],ESI
100019cf  39770c               CMP dword ptr [EDI + 0xc],ESI
100019d2  750a                 JNZ 0x100019de
100019d4  be02000480           MOV ESI,0x80040002
100019d9  e9cf000000           JMP 0x10001aad
100019de  837f1000             CMP dword ptr [EDI + 0x10],0x0
100019e2  0f859f000000         JNZ 0x10001a87
100019e8  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100019eb  8d4dfc               LEA ECX,[EBP + -0x4]
100019ee  51                   PUSH ECX
100019ef  68a0620010           PUSH 0x100062a0
100019f4  8b4008               MOV EAX,dword ptr [EAX + 0x8]
100019f7  6800620010           PUSH 0x10006200
100019fc  50                   PUSH EAX
100019fd  8b18                 MOV EBX,dword ptr [EAX]
100019ff  ff530c               CALL dword ptr [EBX + 0xc]
10001a02  85c0                 TEST EAX,EAX
10001a04  7407                 JZ 0x10001a0d
10001a06  8bf0                 MOV ESI,EAX
10001a08  e9a0000000           JMP 0x10001aad
10001a0d  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10001a10  8d4df8               LEA ECX,[EBP + -0x8]
10001a13  51                   PUSH ECX
10001a14  6860620010           PUSH 0x10006260
10001a19  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001a1c  6800620010           PUSH 0x10006200
10001a21  50                   PUSH EAX
10001a22  8b18                 MOV EBX,dword ptr [EAX]
10001a24  ff530c               CALL dword ptr [EBX + 0xc]
10001a27  85c0                 TEST EAX,EAX
10001a29  7404                 JZ 0x10001a2f
10001a2b  8bf0                 MOV ESI,EAX
10001a2d  eb7e                 JMP 0x10001aad
10001a2f  33db                 XOR EBX,EBX
10001a31  8d45e4               LEA EAX,[EBP + -0x1c]
10001a34  66895de4             MOV word ptr [EBP + -0x1c],BX
10001a38  895de8               MOV dword ptr [EBP + -0x18],EBX
10001a3b  50                   PUSH EAX
10001a3c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10001a3f  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
10001a46  c745f0ffffffff       MOV dword ptr [EBP + -0x10],0xffffffff
10001a4d  c745f4ffffff7f       MOV dword ptr [EBP + -0xc],0x7fffffff
10001a54  68a0700010           PUSH 0x100070a0
10001a59  8b01                 MOV EAX,dword ptr [ECX]
10001a5b  ff75f8               PUSH dword ptr [EBP + -0x8]
10001a5e  ff500c               CALL dword ptr [EAX + 0xc]
10001a61  85c0                 TEST EAX,EAX
10001a63  7404                 JZ 0x10001a69
10001a65  8bf0                 MOV ESI,EAX
10001a67  eb44                 JMP 0x10001aad
10001a69  8d4710               LEA EAX,[EDI + 0x10]
10001a6c  8d4de4               LEA ECX,[EBP + -0x1c]
10001a6f  50                   PUSH EAX
10001a70  51                   PUSH ECX
10001a71  ff770c               PUSH dword ptr [EDI + 0xc]
10001a74  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001a77  ff75fc               PUSH dword ptr [EBP + -0x4]
10001a7a  8b18                 MOV EBX,dword ptr [EAX]
10001a7c  ff5324               CALL dword ptr [EBX + 0x24]
10001a7f  85c0                 TEST EAX,EAX
10001a81  7404                 JZ 0x10001a87
10001a83  8bf0                 MOV ESI,EAX
10001a85  eb26                 JMP 0x10001aad
10001a87  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10001a8a  6a01                 PUSH 0x1
10001a8c  8b18                 MOV EBX,dword ptr [EAX]
10001a8e  6a00                 PUSH 0x0
10001a90  50                   PUSH EAX
10001a91  ff530c               CALL dword ptr [EBX + 0xc]
10001a94  85c0                 TEST EAX,EAX
10001a96  7404                 JZ 0x10001a9c
10001a98  8bf0                 MOV ESI,EAX
10001a9a  eb11                 JMP 0x10001aad
10001a9c  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10001a9f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001aa2  8908                 MOV dword ptr [EAX],ECX
10001aa4  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10001aa7  50                   PUSH EAX
10001aa8  8b18                 MOV EBX,dword ptr [EAX]
10001aaa  ff5304               CALL dword ptr [EBX + 0x4]
10001aad  837df800             CMP dword ptr [EBP + -0x8],0x0
10001ab1  740b                 JZ 0x10001abe
10001ab3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001ab6  ff75f8               PUSH dword ptr [EBP + -0x8]
10001ab9  8b18                 MOV EBX,dword ptr [EAX]
10001abb  ff5308               CALL dword ptr [EBX + 0x8]
10001abe  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001ac2  740b                 JZ 0x10001acf
10001ac4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001ac7  ff75fc               PUSH dword ptr [EBP + -0x4]
10001aca  8b18                 MOV EBX,dword ptr [EAX]
10001acc  ff5308               CALL dword ptr [EBX + 0x8]
10001acf  8bc6                 MOV EAX,ESI
10001ad1  5f                   POP EDI
10001ad2  5e                   POP ESI
10001ad3  5b                   POP EBX
10001ad4  8be5                 MOV ESP,EBP
10001ad6  5d                   POP EBP
10001ad7  c20800               RET 0x8

; ==== FUNCTION FUN_10001ada entry=10001ada sig=undefined4 __stdcall FUN_10001ada(void)
10001ada  b87e1e0010           MOV EAX,0x10001e7e
10001adf  e818080000           CALL 0x100022fc
10001ae4  83ec68               SUB ESP,0x68
10001ae7  53                   PUSH EBX
10001ae8  56                   PUSH ESI
10001ae9  57                   PUSH EDI
10001aea  33db                 XOR EBX,EBX
10001aec  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001aef  895de8               MOV dword ptr [EBP + -0x18],EBX
10001af2  885ddf               MOV byte ptr [EBP + -0x21],BL
10001af5  895dcc               MOV dword ptr [EBP + -0x34],EBX
10001af8  8b30                 MOV ESI,dword ptr [EAX]
10001afa  ff750c               PUSH dword ptr [EBP + 0xc]
10001afd  ff5604               CALL dword ptr [ESI + 0x4]
10001b00  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001b03  885de4               MOV byte ptr [EBP + -0x1c],BL
10001b06  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10001b09  894de0               MOV dword ptr [EBP + -0x20],ECX
10001b0c  895dfc               MOV dword ptr [EBP + -0x4],EBX
10001b0f  895dc8               MOV dword ptr [EBP + -0x38],EBX
10001b12  8b09                 MOV ECX,dword ptr [ECX]
10001b14  8b5124               MOV EDX,dword ptr [ECX + 0x24]
10001b17  8955b0               MOV dword ptr [EBP + -0x50],EDX
10001b1a  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
10001b1d  0145cc               ADD dword ptr [EBP + -0x34],EAX
10001b20  ff75cc               PUSH dword ptr [EBP + -0x34]
10001b23  ff750c               PUSH dword ptr [EBP + 0xc]
10001b26  ff55b0               CALL dword ptr [EBP + -0x50]
10001b29  85c0                 TEST EAX,EAX
10001b2b  0f8528030000         JNZ 0x10001e59
10001b31  8d45ac               LEA EAX,[EBP + -0x54]
10001b34  8d4dd0               LEA ECX,[EBP + -0x30]
10001b37  50                   PUSH EAX
10001b38  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
10001b3b  6a04                 PUSH 0x4
10001b3d  51                   PUSH ECX
10001b3e  8b02                 MOV EAX,dword ptr [EDX]
10001b40  ff75e0               PUSH dword ptr [EBP + -0x20]
10001b43  ff5014               CALL dword ptr [EAX + 0x14]
10001b46  85c0                 TEST EAX,EAX
10001b48  7548                 JNZ 0x10001b92
10001b4a  385de4               CMP byte ptr [EBP + -0x1c],BL
10001b4d  742f                 JZ 0x10001b7e
10001b4f  8b55d0               MOV EDX,dword ptr [EBP + -0x30]
10001b52  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
10001b55  c1e110               SHL ECX,0x10
10001b58  81e200ff0000         AND EDX,0xff00
10001b5e  0bd1                 OR EDX,ECX
10001b60  8b7dd0               MOV EDI,dword ptr [EBP + -0x30]
10001b63  c1e208               SHL EDX,0x8
10001b66  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
10001b69  c1ef10               SHR EDI,0x10
10001b6c  81e10000ff00         AND ECX,0xff0000
10001b72  0bcf                 OR ECX,EDI
10001b74  c1e908               SHR ECX,0x8
10001b77  0bd1                 OR EDX,ECX
10001b79  8955b8               MOV dword ptr [EBP + -0x48],EDX
10001b7c  eb06                 JMP 0x10001b84
10001b7e  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
10001b81  894db8               MOV dword ptr [EBP + -0x48],ECX
10001b84  85c0                 TEST EAX,EAX
10001b86  0f85cd020000         JNZ 0x10001e59
10001b8c  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
10001b8f  894dc4               MOV dword ptr [EBP + -0x3c],ECX
10001b92  85c0                 TEST EAX,EAX
10001b94  0f85bf020000         JNZ 0x10001e59
10001b9a  8d45a8               LEA EAX,[EBP + -0x58]
10001b9d  8d4dd4               LEA ECX,[EBP + -0x2c]
10001ba0  50                   PUSH EAX
10001ba1  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
10001ba4  6a04                 PUSH 0x4
10001ba6  51                   PUSH ECX
10001ba7  8b02                 MOV EAX,dword ptr [EDX]
10001ba9  ff75e0               PUSH dword ptr [EBP + -0x20]
10001bac  ff5014               CALL dword ptr [EAX + 0x14]
10001baf  85c0                 TEST EAX,EAX
10001bb1  7548                 JNZ 0x10001bfb
10001bb3  385de4               CMP byte ptr [EBP + -0x1c],BL
10001bb6  742f                 JZ 0x10001be7
10001bb8  8b55d4               MOV EDX,dword ptr [EBP + -0x2c]
10001bbb  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
10001bbe  c1e110               SHL ECX,0x10
10001bc1  81e200ff0000         AND EDX,0xff00
10001bc7  0bd1                 OR EDX,ECX
10001bc9  8b7dd4               MOV EDI,dword ptr [EBP + -0x2c]
10001bcc  c1e208               SHL EDX,0x8
10001bcf  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
10001bd2  c1ef10               SHR EDI,0x10
10001bd5  81e10000ff00         AND ECX,0xff0000
10001bdb  0bcf                 OR ECX,EDI
10001bdd  c1e908               SHR ECX,0x8
10001be0  0bd1                 OR EDX,ECX
10001be2  8955bc               MOV dword ptr [EBP + -0x44],EDX
10001be5  eb06                 JMP 0x10001bed
10001be7  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
10001bea  894dbc               MOV dword ptr [EBP + -0x44],ECX
10001bed  85c0                 TEST EAX,EAX
10001bef  0f8564020000         JNZ 0x10001e59
10001bf5  8b4dbc               MOV ECX,dword ptr [EBP + -0x44]
10001bf8  894dc8               MOV dword ptr [EBP + -0x38],ECX
10001bfb  85c0                 TEST EAX,EAX
10001bfd  0f8556020000         JNZ 0x10001e59
10001c03  8d45cc               LEA EAX,[EBP + -0x34]
10001c06  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001c09  50                   PUSH EAX
10001c0a  8b01                 MOV EAX,dword ptr [ECX]
10001c0c  ff750c               PUSH dword ptr [EBP + 0xc]
10001c0f  ff5020               CALL dword ptr [EAX + 0x20]
10001c12  85c0                 TEST EAX,EAX
10001c14  0f853f020000         JNZ 0x10001e59
10001c1a  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
10001c1d  3d52494646           CMP EAX,0x46464952
10001c22  7410                 JZ 0x10001c34
10001c24  3d64617461           CMP EAX,0x61746164
10001c29  0f848d000000         JZ 0x10001cbc
10001c2f  e911020000           JMP 0x10001e45
10001c34  8d45a4               LEA EAX,[EBP + -0x5c]
10001c37  8d4dd8               LEA ECX,[EBP + -0x28]
10001c3a  50                   PUSH EAX
10001c3b  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
10001c3e  6a04                 PUSH 0x4
10001c40  51                   PUSH ECX
10001c41  8b02                 MOV EAX,dword ptr [EDX]
10001c43  ff75e0               PUSH dword ptr [EBP + -0x20]
10001c46  ff5014               CALL dword ptr [EAX + 0x14]
10001c49  85c0                 TEST EAX,EAX
10001c4b  7548                 JNZ 0x10001c95
10001c4d  385de4               CMP byte ptr [EBP + -0x1c],BL
10001c50  742f                 JZ 0x10001c81
10001c52  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
10001c55  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
10001c58  c1e110               SHL ECX,0x10
10001c5b  81e200ff0000         AND EDX,0xff00
10001c61  0bd1                 OR EDX,ECX
10001c63  8b7dd8               MOV EDI,dword ptr [EBP + -0x28]
10001c66  c1e208               SHL EDX,0x8
10001c69  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
10001c6c  c1ef10               SHR EDI,0x10
10001c6f  81e10000ff00         AND ECX,0xff0000
10001c75  0bcf                 OR ECX,EDI
10001c77  c1e908               SHR ECX,0x8
10001c7a  0bd1                 OR EDX,ECX
10001c7c  8955c0               MOV dword ptr [EBP + -0x40],EDX
10001c7f  eb06                 JMP 0x10001c87
10001c81  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
10001c84  894dc0               MOV dword ptr [EBP + -0x40],ECX
10001c87  85c0                 TEST EAX,EAX
10001c89  0f85ca010000         JNZ 0x10001e59
10001c8f  8b4dc0               MOV ECX,dword ptr [EBP + -0x40]
10001c92  894db4               MOV dword ptr [EBP + -0x4c],ECX
10001c95  85c0                 TEST EAX,EAX
10001c97  0f85bc010000         JNZ 0x10001e59
10001c9d  817db450414c20       CMP dword ptr [EBP + -0x4c],0x204c4150
10001ca4  740a                 JZ 0x10001cb0
10001ca6  b869000480           MOV EAX,0x80040069
10001cab  e9a9010000           JMP 0x10001e59
10001cb0  c745c804000000       MOV dword ptr [EBP + -0x38],0x4
10001cb7  e989010000           JMP 0x10001e45
10001cbc  8d45a0               LEA EAX,[EBP + -0x60]
10001cbf  8d4dec               LEA ECX,[EBP + -0x14]
10001cc2  50                   PUSH EAX
10001cc3  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
10001cc6  6a02                 PUSH 0x2
10001cc8  51                   PUSH ECX
10001cc9  8b02                 MOV EAX,dword ptr [EDX]
10001ccb  ff75e0               PUSH dword ptr [EBP + -0x20]
10001cce  ff5014               CALL dword ptr [EAX + 0x14]
10001cd1  85c0                 TEST EAX,EAX
10001cd3  0f8580010000         JNZ 0x10001e59
10001cd9  8d459c               LEA EAX,[EBP + -0x64]
10001cdc  8d4dee               LEA ECX,[EBP + -0x12]
10001cdf  50                   PUSH EAX
10001ce0  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
10001ce3  6a02                 PUSH 0x2
10001ce5  51                   PUSH ECX
10001ce6  8b02                 MOV EAX,dword ptr [EDX]
10001ce8  ff75e0               PUSH dword ptr [EBP + -0x20]
10001ceb  ff5014               CALL dword ptr [EAX + 0x14]
10001cee  85c0                 TEST EAX,EAX
10001cf0  0f8563010000         JNZ 0x10001e59
10001cf6  668b4dee             MOV CX,word ptr [EBP + -0x12]
10001cfa  385de4               CMP byte ptr [EBP + -0x1c],BL
10001cfd  7405                 JZ 0x10001d04
10001cff  8ae9                 MOV CH,CL
10001d01  8a4def               MOV CL,byte ptr [EBP + -0x11]
10001d04  66894df0             MOV word ptr [EBP + -0x10],CX
10001d08  85c0                 TEST EAX,EAX
10001d0a  0f8549010000         JNZ 0x10001e59
10001d10  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
10001d14  66837df004           CMP word ptr [EBP + -0x10],0x4
10001d19  89460c               MOV dword ptr [ESI + 0xc],EAX
10001d1c  7709                 JA 0x10001d27
10001d1e  c7461004000000       MOV dword ptr [ESI + 0x10],0x4
10001d25  eb15                 JMP 0x10001d3c
10001d27  c7461010000000       MOV dword ptr [ESI + 0x10],0x10
10001d2e  66837df010           CMP word ptr [EBP + -0x10],0x10
10001d33  7607                 JBE 0x10001d3c
10001d35  c7461000010000       MOV dword ptr [ESI + 0x10],0x100
10001d3c  66c746040100         MOV word ptr [ESI + 0x4],0x1
10001d42  66837df004           CMP word ptr [EBP + -0x10],0x4
10001d47  b802000000           MOV EAX,0x2
10001d4c  8906                 MOV dword ptr [ESI],EAX
10001d4e  7706                 JA 0x10001d56
10001d50  66894606             MOV word ptr [ESI + 0x6],AX
10001d54  eb13                 JMP 0x10001d69
10001d56  66837df010           CMP word ptr [EBP + -0x10],0x10
10001d5b  66c746060400         MOV word ptr [ESI + 0x6],0x4
10001d61  7606                 JBE 0x10001d69
10001d63  66c746060800         MOV word ptr [ESI + 0x6],0x8
10001d69  66895e08             MOV word ptr [ESI + 0x8],BX
10001d6d  895ddc               MOV dword ptr [EBP + -0x24],EBX
10001d70  66895e0a             MOV word ptr [ESI + 0xa],BX
10001d74  66395df0             CMP word ptr [EBP + -0x10],BX
10001d78  0f86c3000000         JBE 0x10001e41
10001d7e  8d7e16               LEA EDI,[ESI + 0x16]
10001d81  8d4598               LEA EAX,[EBP + -0x68]
10001d84  8d4df3               LEA ECX,[EBP + -0xd]
10001d87  50                   PUSH EAX
10001d88  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
10001d8b  6a01                 PUSH 0x1
10001d8d  51                   PUSH ECX
10001d8e  8b02                 MOV EAX,dword ptr [EDX]
10001d90  ff75e0               PUSH dword ptr [EBP + -0x20]
10001d93  ff5014               CALL dword ptr [EAX + 0x14]
10001d96  85c0                 TEST EAX,EAX
10001d98  0f85bb000000         JNZ 0x10001e59
10001d9e  660fb645f3           MOVZX AX,byte ptr [EBP + -0xd]
10001da3  668bc8               MOV CX,AX
10001da6  8d55f3               LEA EDX,[EBP + -0xd]
10001da9  66c1e108             SHL CX,0x8
10001dad  660bc8               OR CX,AX
10001db0  8d4594               LEA EAX,[EBP + -0x6c]
10001db3  66890f               MOV word ptr [EDI],CX
10001db6  50                   PUSH EAX
10001db7  6a01                 PUSH 0x1
10001db9  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10001dbc  52                   PUSH EDX
10001dbd  8b01                 MOV EAX,dword ptr [ECX]
10001dbf  ff75e0               PUSH dword ptr [EBP + -0x20]
10001dc2  ff5014               CALL dword ptr [EAX + 0x14]
10001dc5  85c0                 TEST EAX,EAX
10001dc7  0f858c000000         JNZ 0x10001e59
10001dcd  660fb645f3           MOVZX AX,byte ptr [EBP + -0xd]
10001dd2  668bc8               MOV CX,AX
10001dd5  8d55f3               LEA EDX,[EBP + -0xd]
10001dd8  66c1e108             SHL CX,0x8
10001ddc  660bc8               OR CX,AX
10001ddf  8d4590               LEA EAX,[EBP + -0x70]
10001de2  66894f02             MOV word ptr [EDI + 0x2],CX
10001de6  50                   PUSH EAX
10001de7  6a01                 PUSH 0x1
10001de9  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10001dec  52                   PUSH EDX
10001ded  8b01                 MOV EAX,dword ptr [ECX]
10001def  ff75e0               PUSH dword ptr [EBP + -0x20]
10001df2  ff5014               CALL dword ptr [EAX + 0x14]
10001df5  85c0                 TEST EAX,EAX
10001df7  7560                 JNZ 0x10001e59
10001df9  660fb645f3           MOVZX AX,byte ptr [EBP + -0xd]
10001dfe  668bc8               MOV CX,AX
10001e01  8d55f3               LEA EDX,[EBP + -0xd]
10001e04  66c1e108             SHL CX,0x8
10001e08  660bc8               OR CX,AX
10001e0b  8d458c               LEA EAX,[EBP + -0x74]
10001e0e  66894f04             MOV word ptr [EDI + 0x4],CX
10001e12  50                   PUSH EAX
10001e13  6a01                 PUSH 0x1
10001e15  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10001e18  52                   PUSH EDX
10001e19  8b01                 MOV EAX,dword ptr [ECX]
10001e1b  ff75e0               PUSH dword ptr [EBP + -0x20]
10001e1e  ff5014               CALL dword ptr [EAX + 0x14]
10001e21  85c0                 TEST EAX,EAX
10001e23  7534                 JNZ 0x10001e59
10001e25  83c708               ADD EDI,0x8
10001e28  ff45dc               INC dword ptr [EBP + -0x24]
10001e2b  660fb645f3           MOVZX AX,byte ptr [EBP + -0xd]
10001e30  0fb74df0             MOVZX ECX,word ptr [EBP + -0x10]
10001e34  668947f6             MOV word ptr [EDI + -0xa],AX
10001e38  394ddc               CMP dword ptr [EBP + -0x24],ECX
10001e3b  0f8c40ffffff         JL 0x10001d81
10001e41  c645df01             MOV byte ptr [EBP + -0x21],0x1
10001e45  f645c801             TEST byte ptr [EBP + -0x38],0x1
10001e49  7403                 JZ 0x10001e4e
10001e4b  ff45cc               INC dword ptr [EBP + -0x34]
10001e4e  385ddf               CMP byte ptr [EBP + -0x21],BL
10001e51  0f84c3fcffff         JZ 0x10001b1a
10001e57  eb03                 JMP 0x10001e5c
10001e59  8945e8               MOV dword ptr [EBP + -0x18],EAX
10001e5c  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10001e63  e820000000           CALL 0x10001e88
10001e68  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
10001e6b  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10001e6e  64890d00000000       MOV dword ptr FS:[0x0],ECX
10001e75  5f                   POP EDI
10001e76  5e                   POP ESI
10001e77  5b                   POP EBX
10001e78  8be5                 MOV ESP,EBP
10001e7a  5d                   POP EBP
10001e7b  c20c00               RET 0xc

; ==== FUNCTION FUN_10001e7e entry=10001e7e sig=undefined __cdecl FUN_10001e7e(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10001e7e  b840670010           MOV EAX,0x10006740
10001e83  e958010000           JMP 0x10001fe0

; ==== FUNCTION FUN_10001e88 entry=10001e88 sig=undefined __stdcall FUN_10001e88(void)
10001e88  8d4de0               LEA ECX,[EBP + -0x20]
10001e8b  e900000000           JMP 0x10001e90
10001e90  8b01                 MOV EAX,dword ptr [ECX]
10001e92  50                   PUSH EAX
10001e93  8b00                 MOV EAX,dword ptr [EAX]
10001e95  ff5008               CALL dword ptr [EAX + 0x8]
10001e98  c3                   RET
; undefined 7 bytes at 10001e99

; ==== FUNCTION FUN_10001ea0 entry=10001ea0 sig=undefined4 __cdecl FUN_10001ea0(undefined4 param_1)
10001ea0  56                   PUSH ESI
10001ea1  6a09                 PUSH 0x9
10001ea3  e878070000           CALL 0x10002620
10001ea8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001eac  83c404               ADD ESP,0x4
10001eaf  8b35b0790010         MOV ESI,dword ptr [0x100079b0]
10001eb5  6a09                 PUSH 0x9
10001eb7  a3b0790010           MOV [0x100079b0],EAX
10001ebc  e8cf070000           CALL 0x10002690
10001ec1  83c404               ADD ESP,0x4
10001ec4  8bc6                 MOV EAX,ESI
10001ec6  5e                   POP ESI
10001ec7  c3                   RET
; undefined 8 bytes at 10001ec8

; ==== FUNCTION __callnewh entry=10001ed0 sig=int __cdecl __callnewh(size_t _Size)
10001ed0  6a09                 PUSH 0x9
10001ed2  e849070000           CALL 0x10002620
10001ed7  83c404               ADD ESP,0x4
10001eda  a1b0790010           MOV EAX,[0x100079b0]
10001edf  85c0                 TEST EAX,EAX
10001ee1  741e                 JZ 0x10001f01
10001ee3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001ee7  51                   PUSH ECX
10001ee8  ffd0                 CALL EAX
10001eea  83c404               ADD ESP,0x4
10001eed  85c0                 TEST EAX,EAX
10001eef  7410                 JZ 0x10001f01
10001ef1  6a09                 PUSH 0x9
10001ef3  e898070000           CALL 0x10002690
10001ef8  83c404               ADD ESP,0x4
10001efb  b801000000           MOV EAX,0x1
10001f00  c3                   RET
10001f01  6a09                 PUSH 0x9
10001f03  e888070000           CALL 0x10002690
10001f08  83c404               ADD ESP,0x4
10001f0b  33c0                 XOR EAX,EAX
10001f0d  c3                   RET
; undefined 2 bytes at 10001f0e

; ==== FUNCTION _JumpToContinuation entry=10001f10 sig=void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
10001f10  55                   PUSH EBP
10001f11  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001f15  8bec                 MOV EBP,ESP
10001f17  83c00c               ADD EAX,0xc
10001f1a  83ec04               SUB ESP,0x4
10001f1d  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001f20  53                   PUSH EBX
10001f21  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
10001f28  8b03                 MOV EAX,dword ptr [EBX]
10001f2a  64a300000000         MOV FS:[0x0],EAX
10001f30  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001f33  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10001f36  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
10001f39  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
10001f3c  ffe0                 JMP EAX

; ==== FUNCTION FUN_10001f3e entry=10001f3e sig=undefined __stdcall FUN_10001f3e(void)
10001f3e  5b                   POP EBX
10001f3f  8be5                 MOV ESP,EBP
10001f41  5d                   POP EBP
10001f42  c20800               RET 0x8

; ==== FUNCTION FUN_10001f45 entry=10001f45 sig=undefined FUN_10001f45(void)
10001f45  cc                   INT3

; ==== FUNCTION FUN_10001f46 entry=10001f46 sig=undefined FUN_10001f46(void)
10001f46  cc                   INT3

; ==== FUNCTION FUN_10001f47 entry=10001f47 sig=undefined FUN_10001f47(void)
10001f47  cc                   INT3

; ==== FUNCTION FUN_10001f48 entry=10001f48 sig=undefined FUN_10001f48(void)
10001f48  cc                   INT3

; ==== FUNCTION FUN_10001f49 entry=10001f49 sig=undefined FUN_10001f49(void)
10001f49  cc                   INT3

; ==== FUNCTION FUN_10001f4a entry=10001f4a sig=undefined FUN_10001f4a(void)
10001f4a  cc                   INT3

; ==== FUNCTION FUN_10001f4b entry=10001f4b sig=undefined FUN_10001f4b(void)
10001f4b  cc                   INT3

; ==== FUNCTION FUN_10001f4c entry=10001f4c sig=undefined FUN_10001f4c(void)
10001f4c  cc                   INT3

; ==== FUNCTION FUN_10001f4d entry=10001f4d sig=undefined FUN_10001f4d(void)
10001f4d  cc                   INT3

; ==== FUNCTION FUN_10001f4e entry=10001f4e sig=undefined FUN_10001f4e(void)
10001f4e  cc                   INT3

; ==== FUNCTION FUN_10001f4f entry=10001f4f sig=undefined FUN_10001f4f(void)
10001f4f  cc                   INT3

; ==== FUNCTION _CallMemberFunction0 entry=10001f50 sig=void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
10001f50  58                   POP EAX
10001f51  59                   POP ECX
10001f52  870424               XCHG dword ptr [ESP],EAX
10001f55  ffe0                 JMP EAX
; undefined 9 bytes at 10001f57

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10001f60 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10001f60  58                   POP EAX
10001f61  59                   POP ECX
10001f62  870424               XCHG dword ptr [ESP],EAX
10001f65  ffe0                 JMP EAX
; undefined 9 bytes at 10001f67

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10001f70 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10001f70  58                   POP EAX
10001f71  59                   POP ECX
10001f72  870424               XCHG dword ptr [ESP],EAX
10001f75  ffe0                 JMP EAX
; undefined 9 bytes at 10001f77

; ==== FUNCTION _UnwindNestedFrames entry=10001f80 sig=void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
10001f80  55                   PUSH EBP
10001f81  8bec                 MOV EBP,ESP
10001f83  83ec08               SUB ESP,0x8
10001f86  53                   PUSH EBX
10001f87  56                   PUSH ESI
10001f88  57                   PUSH EDI
10001f89  64a100000000         MOV EAX,FS:[0x0]
10001f8f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001f92  c745fcac1f0010       MOV dword ptr [EBP + -0x4],0x10001fac
10001f99  6a00                 PUSH 0x0
10001f9b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001f9e  50                   PUSH EAX
10001f9f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001fa2  50                   PUSH EAX
10001fa3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001fa6  50                   PUSH EAX
10001fa7  e806380000           CALL 0x100057b2
10001fac  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001faf  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
10001fb3  64a100000000         MOV EAX,FS:[0x0]
10001fb9  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
10001fbc  8903                 MOV dword ptr [EBX],EAX
10001fbe  64891d00000000       MOV dword ptr FS:[0x0],EBX
10001fc5  e900000000           JMP 0x10001fca
10001fca  5f                   POP EDI
10001fcb  5e                   POP ESI
10001fcc  5b                   POP EBX
10001fcd  c9                   LEAVE
10001fce  c20800               RET 0x8
; undefined 15 bytes at 10001fd1

; ==== FUNCTION ___CxxFrameHandler entry=10001fe0 sig=undefined4 __cdecl ___CxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10001fe0  55                   PUSH EBP
10001fe1  8bec                 MOV EBP,ESP
10001fe3  83ec08               SUB ESP,0x8
10001fe6  53                   PUSH EBX
10001fe7  56                   PUSH ESI
10001fe8  57                   PUSH EDI
10001fe9  fc                   CLD
10001fea  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001fed  6a00                 PUSH 0x0
10001fef  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001ff2  6a00                 PUSH 0x0
10001ff4  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10001ff7  6a00                 PUSH 0x0
10001ff9  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10001ffc  50                   PUSH EAX
10001ffd  51                   PUSH ECX
10001ffe  52                   PUSH EDX
10001fff  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002002  50                   PUSH EAX
10002003  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002006  51                   PUSH ECX
10002007  e884070000           CALL 0x10002790
1000200c  83c420               ADD ESP,0x20
1000200f  8945fc               MOV dword ptr [EBP + -0x4],EAX
10002012  5f                   POP EDI
10002013  5e                   POP ESI
10002014  5b                   POP EBX
10002015  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002018  8be5                 MOV ESP,EBP
1000201a  5d                   POP EBP
1000201b  c3                   RET
; undefined 4 bytes at 1000201c

; ==== FUNCTION _CallCatchBlock2 entry=10002020 sig=void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
10002020  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002024  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002028  83ec14               SUB ESP,0x14
1000202b  89442408             MOV dword ptr [ESP + 0x8],EAX
1000202f  894c240c             MOV dword ptr [ESP + 0xc],ECX
10002033  c744240000000000     MOV dword ptr [ESP],0x0
1000203b  c744240490200010     MOV dword ptr [ESP + 0x4],0x10002090
10002043  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10002047  40                   INC EAX
10002048  89442410             MOV dword ptr [ESP + 0x10],EAX
1000204c  64a100000000         MOV EAX,FS:[0x0]
10002052  89442400             MOV dword ptr [ESP],EAX
10002056  8d442400             LEA EAX,[ESP]
1000205a  64a300000000         MOV FS:[0x0],EAX
10002060  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10002064  50                   PUSH EAX
10002065  51                   PUSH ECX
10002066  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000206a  51                   PUSH ECX
1000206b  e890110000           CALL 0x10003200
10002070  8bc8                 MOV ECX,EAX
10002072  8b442400             MOV EAX,dword ptr [ESP]
10002076  64a300000000         MOV FS:[0x0],EAX
1000207c  8bc1                 MOV EAX,ECX
1000207e  83c414               ADD ESP,0x14
10002081  c3                   RET
; undefined 14 bytes at 10002082

; ==== FUNCTION FUN_10002090 entry=10002090 sig=undefined __cdecl FUN_10002090(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
10002090  fc                   CLD
10002091  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002095  6a00                 PUSH 0x0
10002097  51                   PUSH ECX
10002098  8b4110               MOV EAX,dword ptr [ECX + 0x10]
1000209b  50                   PUSH EAX
1000209c  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000209f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100020a3  52                   PUSH EDX
100020a4  6a00                 PUSH 0x0
100020a6  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100020a9  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100020ad  50                   PUSH EAX
100020ae  51                   PUSH ECX
100020af  52                   PUSH EDX
100020b0  e8db060000           CALL 0x10002790
100020b5  83c420               ADD ESP,0x20
100020b8  c3                   RET
; undefined 7 bytes at 100020b9

; ==== FUNCTION _CallSETranslator entry=100020c0 sig=int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
100020c0  55                   PUSH EBP
100020c1  8bec                 MOV EBP,ESP
100020c3  83ec34               SUB ESP,0x34
100020c6  53                   PUSH EBX
100020c7  56                   PUSH ESI
100020c8  57                   PUSH EDI
100020c9  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
100020d0  c745dca0210010       MOV dword ptr [EBP + -0x24],0x100021a0
100020d7  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100020da  8945e0               MOV dword ptr [EBP + -0x20],EAX
100020dd  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100020e0  8945e4               MOV dword ptr [EBP + -0x1c],EAX
100020e3  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
100020e6  8945e8               MOV dword ptr [EBP + -0x18],EAX
100020e9  8b4520               MOV EAX,dword ptr [EBP + 0x20]
100020ec  8945ec               MOV dword ptr [EBP + -0x14],EAX
100020ef  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
100020f6  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
100020fd  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10002104  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000210b  c745f059210010       MOV dword ptr [EBP + -0x10],0x10002159
10002112  8965f4               MOV dword ptr [EBP + -0xc],ESP
10002115  896df8               MOV dword ptr [EBP + -0x8],EBP
10002118  64a100000000         MOV EAX,FS:[0x0]
1000211e  8945d8               MOV dword ptr [EBP + -0x28],EAX
10002121  8d45d8               LEA EAX,[EBP + -0x28]
10002124  64a300000000         MOV FS:[0x0],EAX
1000212a  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
10002131  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002134  8945d0               MOV dword ptr [EBP + -0x30],EAX
10002137  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000213a  8945d4               MOV dword ptr [EBP + -0x2c],EAX
1000213d  8d45d0               LEA EAX,[EBP + -0x30]
10002140  50                   PUSH EAX
10002141  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002144  8b00                 MOV EAX,dword ptr [EAX]
10002146  50                   PUSH EAX
10002147  e8b4110000           CALL 0x10003300
1000214c  ff5068               CALL dword ptr [EAX + 0x68]
1000214f  83c408               ADD ESP,0x8
10002152  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
10002159  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000215d  0f841a000000         JZ 0x1000217d
10002163  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
1000216a  8b03                 MOV EAX,dword ptr [EBX]
1000216c  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
1000216f  8903                 MOV dword ptr [EBX],EAX
10002171  64891d00000000       MOV dword ptr FS:[0x0],EBX
10002178  e909000000           JMP 0x10002186
1000217d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10002180  64a300000000         MOV FS:[0x0],EAX
10002186  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
10002189  e900000000           JMP 0x1000218e
1000218e  5f                   POP EDI
1000218f  5e                   POP ESI
10002190  5b                   POP EBX
10002191  c9                   LEAVE
10002192  c3                   RET
; undefined 13 bytes at 10002193

; ==== FUNCTION TranslatorGuardHandler entry=100021a0 sig=_EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
100021a0  55                   PUSH EBP
100021a1  8bec                 MOV EBP,ESP
100021a3  53                   PUSH EBX
100021a4  56                   PUSH ESI
100021a5  fc                   CLD
100021a6  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100021a9  f6460466             TEST byte ptr [ESI + 0x4],0x66
100021ad  7413                 JZ 0x100021c2
100021af  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100021b2  5e                   POP ESI
100021b3  5b                   POP EBX
100021b4  5d                   POP EBP
100021b5  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
100021bc  b801000000           MOV EAX,0x1
100021c1  c3                   RET
100021c2  6a01                 PUSH 0x1
100021c4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100021c7  8b4814               MOV ECX,dword ptr [EAX + 0x14]
100021ca  8b5010               MOV EDX,dword ptr [EAX + 0x10]
100021cd  51                   PUSH ECX
100021ce  52                   PUSH EDX
100021cf  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100021d2  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100021d5  51                   PUSH ECX
100021d6  6a00                 PUSH 0x0
100021d8  52                   PUSH EDX
100021d9  8b480c               MOV ECX,dword ptr [EAX + 0xc]
100021dc  51                   PUSH ECX
100021dd  56                   PUSH ESI
100021de  e8ad050000           CALL 0x10002790
100021e3  83c420               ADD ESP,0x20
100021e6  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100021e9  83792400             CMP dword ptr [ECX + 0x24],0x0
100021ed  7507                 JNZ 0x100021f6
100021ef  56                   PUSH ESI
100021f0  51                   PUSH ECX
100021f1  e88afdffff           CALL 0x10001f80
100021f6  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100021f9  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
100021fc  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
100021ff  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_10002202 entry=10002202 sig=undefined4 __stdcall FUN_10002202(void)
10002202  b801000000           MOV EAX,0x1
10002207  5e                   POP ESI
10002208  5b                   POP EBX
10002209  5d                   POP EBP
1000220a  c3                   RET

; ==== FUNCTION FUN_1000220b entry=1000220b sig=undefined FUN_1000220b(void)
1000220b  cc                   INT3

; ==== FUNCTION __global_unwind2 entry=1000220c sig=undefined __cdecl __global_unwind2(PVOID param_1)
1000220c  55                   PUSH EBP
1000220d  8bec                 MOV EBP,ESP
1000220f  53                   PUSH EBX
10002210  56                   PUSH ESI
10002211  57                   PUSH EDI
10002212  55                   PUSH EBP
10002213  6a00                 PUSH 0x0
10002215  6a00                 PUSH 0x0
10002217  6824220010           PUSH 0x10002224
1000221c  ff7508               PUSH dword ptr [EBP + 0x8]
1000221f  e88e350000           CALL 0x100057b2
10002224  5d                   POP EBP
10002225  5f                   POP EDI
10002226  5e                   POP ESI
10002227  5b                   POP EBX
10002228  8be5                 MOV ESP,EBP
1000222a  5d                   POP EBP
1000222b  c3                   RET

; ==== FUNCTION FUN_1000222c entry=1000222c sig=undefined4 __cdecl FUN_1000222c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
1000222c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002230  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
10002237  b801000000           MOV EAX,0x1
1000223c  740f                 JZ 0x1000224d
1000223e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002242  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10002246  8902                 MOV dword ptr [EDX],EAX
10002248  b803000000           MOV EAX,0x3
1000224d  c3                   RET

; ==== FUNCTION __local_unwind2 entry=1000224e sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
1000224e  53                   PUSH EBX
1000224f  56                   PUSH ESI
10002250  57                   PUSH EDI
10002251  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002255  50                   PUSH EAX
10002256  6afe                 PUSH -0x2
10002258  682c220010           PUSH 0x1000222c
1000225d  64ff3500000000       PUSH dword ptr FS:[0x0]
10002264  64892500000000       MOV dword ptr FS:[0x0],ESP
1000226b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000226f  8b5808               MOV EBX,dword ptr [EAX + 0x8]
10002272  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10002275  83feff               CMP ESI,-0x1
10002278  742e                 JZ 0x100022a8
1000227a  3b742424             CMP ESI,dword ptr [ESP + 0x24]
1000227e  7428                 JZ 0x100022a8
10002280  8d3476               LEA ESI,[ESI + ESI*0x2]
10002283  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
10002286  894c2408             MOV dword ptr [ESP + 0x8],ECX
1000228a  89480c               MOV dword ptr [EAX + 0xc],ECX
1000228d  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
10002292  7512                 JNZ 0x100022a6
10002294  6801010000           PUSH 0x101
10002299  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
1000229d  e840000000           CALL 0x100022e2
100022a2  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
100022a6  ebc3                 JMP 0x1000226b
100022a8  648f0500000000       POP dword ptr FS:[0x0]
100022af  83c40c               ADD ESP,0xc
100022b2  5f                   POP EDI
100022b3  5e                   POP ESI
100022b4  5b                   POP EBX
100022b5  c3                   RET

; ==== FUNCTION __abnormal_termination entry=100022b6 sig=int __cdecl __abnormal_termination(void)
100022b6  33c0                 XOR EAX,EAX
100022b8  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
100022bf  8179042c220010       CMP dword ptr [ECX + 0x4],0x1000222c
100022c6  7510                 JNZ 0x100022d8
100022c8  8b510c               MOV EDX,dword ptr [ECX + 0xc]
100022cb  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100022ce  395108               CMP dword ptr [ECX + 0x8],EDX
100022d1  7505                 JNZ 0x100022d8
100022d3  b801000000           MOV EAX,0x1
100022d8  c3                   RET

; ==== FUNCTION FUN_100022d9 entry=100022d9 sig=undefined __fastcall FUN_100022d9(undefined4 param_1)
100022d9  53                   PUSH EBX
100022da  51                   PUSH ECX
100022db  bbd4700010           MOV EBX,0x100070d4
100022e0  eb0a                 JMP 0x100022ec

; ==== FUNCTION FUN_100022e2 entry=100022e2 sig=undefined __stdcall FUN_100022e2(void)
100022e2  53                   PUSH EBX
100022e3  51                   PUSH ECX
100022e4  bbd4700010           MOV EBX,0x100070d4
100022e9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100022ec  894b08               MOV dword ptr [EBX + 0x8],ECX
100022ef  894304               MOV dword ptr [EBX + 0x4],EAX
100022f2  896b0c               MOV dword ptr [EBX + 0xc],EBP
100022f5  59                   POP ECX
100022f6  5b                   POP EBX
100022f7  c20400               RET 0x4
; undefined 2 bytes at 100022fa

; ==== FUNCTION FUN_100022fc entry=100022fc sig=undefined __stdcall FUN_100022fc(void)
100022fc  6aff                 PUSH -0x1
100022fe  50                   PUSH EAX
100022ff  64a100000000         MOV EAX,FS:[0x0]
10002305  50                   PUSH EAX
10002306  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000230a  64892500000000       MOV dword ptr FS:[0x0],ESP
10002311  896c240c             MOV dword ptr [ESP + 0xc],EBP
10002315  8d6c240c             LEA EBP,[ESP + 0xc]
10002319  50                   PUSH EAX
1000231a  c3                   RET
; undefined 5 bytes at 1000231b

; ==== FUNCTION FUN_10002320 entry=10002320 sig=undefined4 __stdcall FUN_10002320(undefined4 param_1, int param_2)
10002320  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002324  83f801               CMP EAX,0x1
10002327  0f85ec000000         JNZ 0x10002419
1000232d  ff1520910010         CALL dword ptr [0x10009120]
10002333  833df870001000       CMP dword ptr [0x100070f8],0x0
1000233a  a3d8710010           MOV [0x100071d8],EAX
1000233f  753e                 JNZ 0x1000237f
10002341  3c03                 CMP AL,0x3
10002343  7511                 JNZ 0x10002356
10002345  a900000080           TEST EAX,0x80000000
1000234a  740a                 JZ 0x10002356
1000234c  6a02                 PUSH 0x2
1000234e  e8ad1c0000           CALL 0x10004000
10002353  83c404               ADD ESP,0x4
10002356  68ac630010           PUSH 0x100063ac
1000235b  ff151c910010         CALL dword ptr [0x1000911c]
10002361  85c0                 TEST EAX,EAX
10002363  741a                 JZ 0x1000237f
10002365  68a4630010           PUSH 0x100063a4
1000236a  50                   PUSH EAX
1000236b  ff1518910010         CALL dword ptr [0x10009118]
10002371  85c0                 TEST EAX,EAX
10002373  740a                 JZ 0x1000237f
10002375  6a01                 PUSH 0x1
10002377  e8841c0000           CALL 0x10004000
1000237c  83c404               ADD ESP,0x4
1000237f  e8fc110000           CALL 0x10003580
10002384  33c9                 XOR ECX,ECX
10002386  8b15d8710010         MOV EDX,dword ptr [0x100071d8]
1000238c  8ace                 MOV CL,DH
1000238e  8bc2                 MOV EAX,EDX
10002390  25ff000000           AND EAX,0xff
10002395  ff05e4700010         INC dword ptr [0x100070e4]
1000239b  c1ea10               SHR EDX,0x10
1000239e  890de4710010         MOV dword ptr [0x100071e4],ECX
100023a4  a3e0710010           MOV [0x100071e0],EAX
100023a9  8915d8710010         MOV dword ptr [0x100071d8],EDX
100023af  c1e008               SHL EAX,0x8
100023b2  03c1                 ADD EAX,ECX
100023b4  a3dc710010           MOV [0x100071dc],EAX
100023b9  e8920e0000           CALL 0x10003250
100023be  85c0                 TEST EAX,EAX
100023c0  750a                 JNZ 0x100023cc
100023c2  e8d9110000           CALL 0x100035a0
100023c7  33c0                 XOR EAX,EAX
100023c9  c20c00               RET 0xc
100023cc  ff1514910010         CALL dword ptr [0x10009114]
100023d2  a3548c0010           MOV [0x10008c54],EAX
100023d7  e8841a0000           CALL 0x10003e60
100023dc  833d548c001000       CMP dword ptr [0x10008c54],0x0
100023e3  a3e8700010           MOV [0x100070e8],EAX
100023e8  7425                 JZ 0x1000240f
100023ea  85c0                 TEST EAX,EAX
100023ec  7421                 JZ 0x1000240f
100023ee  e8bd110000           CALL 0x100035b0
100023f3  e8581a0000           CALL 0x10003e50
100023f8  e8d3140000           CALL 0x100038d0
100023fd  e8ee130000           CALL 0x100037f0
10002402  e819100000           CALL 0x10003420
10002407  b801000000           MOV EAX,0x1
1000240c  c20c00               RET 0xc
1000240f  e88c110000           CALL 0x100035a0
10002414  33c0                 XOR EAX,EAX
10002416  c20c00               RET 0xc
10002419  85c0                 TEST EAX,EAX
1000241b  7539                 JNZ 0x10002456
1000241d  a1e4700010           MOV EAX,[0x100070e4]
10002422  85c0                 TEST EAX,EAX
10002424  7e2b                 JLE 0x10002451
10002426  48                   DEC EAX
10002427  833d1072001000       CMP dword ptr [0x10007210],0x0
1000242e  a3e4700010           MOV [0x100070e4],EAX
10002433  7505                 JNZ 0x1000243a
10002435  e836100000           CALL 0x10003470
1000243a  e851130000           CALL 0x10003790
1000243f  e86c0e0000           CALL 0x100032b0
10002444  e857110000           CALL 0x100035a0
10002449  b801000000           MOV EAX,0x1
1000244e  c20c00               RET 0xc
10002451  33c0                 XOR EAX,EAX
10002453  c20c00               RET 0xc
10002456  83f803               CMP EAX,0x3
10002459  750a                 JNZ 0x10002465
1000245b  6a00                 PUSH 0x0
1000245d  e80e0f0000           CALL 0x10003370
10002462  83c404               ADD ESP,0x4
10002465  b801000000           MOV EAX,0x1
1000246a  c20c00               RET 0xc
; undefined 3 bytes at 1000246d

; ==== FUNCTION entry entry=10002470 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10002470  53                   PUSH EBX
10002471  56                   PUSH ESI
10002472  57                   PUSH EDI
10002473  bb01000000           MOV EBX,0x1
10002478  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000247c  55                   PUSH EBP
1000247d  3bfb                 CMP EDI,EBX
1000247f  752a                 JNZ 0x100024ab
10002481  011de4700010         ADD dword ptr [0x100070e4],EBX
10002487  83ff01               CMP EDI,0x1
1000248a  7405                 JZ 0x10002491
1000248c  83ff02               CMP EDI,0x2
1000248f  754c                 JNZ 0x100024dd
10002491  a1588c0010           MOV EAX,[0x10008c58]
10002496  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000249a  85c0                 TEST EAX,EAX
1000249c  742b                 JZ 0x100024c9
1000249e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
100024a2  56                   PUSH ESI
100024a3  57                   PUSH EDI
100024a4  55                   PUSH EBP
100024a5  ffd0                 CALL EAX
100024a7  8bd8                 MOV EBX,EAX
100024a9  eb22                 JMP 0x100024cd
100024ab  85ff                 TEST EDI,EDI
100024ad  75d8                 JNZ 0x10002487
100024af  a1e4700010           MOV EAX,[0x100070e4]
100024b4  85c0                 TEST EAX,EAX
100024b6  7e08                 JLE 0x100024c0
100024b8  48                   DEC EAX
100024b9  a3e4700010           MOV [0x100070e4],EAX
100024be  ebc7                 JMP 0x10002487
100024c0  33c0                 XOR EAX,EAX
100024c2  5d                   POP EBP
100024c3  5f                   POP EDI
100024c4  5e                   POP ESI
100024c5  5b                   POP EBX
100024c6  c20c00               RET 0xc
100024c9  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
100024cd  85db                 TEST EBX,EBX
100024cf  7422                 JZ 0x100024f3
100024d1  56                   PUSH ESI
100024d2  57                   PUSH EDI
100024d3  55                   PUSH EBP
100024d4  e847feffff           CALL 0x10002320
100024d9  8bd8                 MOV EBX,EAX
100024db  eb08                 JMP 0x100024e5
100024dd  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100024e1  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
100024e5  85db                 TEST EBX,EBX
100024e7  740e                 JZ 0x100024f7
100024e9  56                   PUSH ESI
100024ea  57                   PUSH EDI
100024eb  55                   PUSH EBP
100024ec  e80febffff           CALL 0x10001000
100024f1  8bd8                 MOV EBX,EAX
100024f3  85db                 TEST EBX,EBX
100024f5  750f                 JNZ 0x10002506
100024f7  83ff01               CMP EDI,0x1
100024fa  750a                 JNZ 0x10002506
100024fc  e8af0d0000           CALL 0x100032b0
10002501  e89a100000           CALL 0x100035a0
10002506  85ff                 TEST EDI,EDI
10002508  7405                 JZ 0x1000250f
1000250a  83ff03               CMP EDI,0x3
1000250d  7522                 JNZ 0x10002531
1000250f  56                   PUSH ESI
10002510  57                   PUSH EDI
10002511  55                   PUSH EBP
10002512  e809feffff           CALL 0x10002320
10002517  85c0                 TEST EAX,EAX
10002519  7502                 JNZ 0x1000251d
1000251b  33db                 XOR EBX,EBX
1000251d  85db                 TEST EBX,EBX
1000251f  7410                 JZ 0x10002531
10002521  a1588c0010           MOV EAX,[0x10008c58]
10002526  85c0                 TEST EAX,EAX
10002528  7407                 JZ 0x10002531
1000252a  56                   PUSH ESI
1000252b  57                   PUSH EDI
1000252c  55                   PUSH EBP
1000252d  ffd0                 CALL EAX
1000252f  8bd8                 MOV EBX,EAX
10002531  8bc3                 MOV EAX,EBX
10002533  5d                   POP EBP
10002534  5f                   POP EDI
10002535  5e                   POP ESI
10002536  5b                   POP EBX
10002537  c20c00               RET 0xc
; undefined 6 bytes at 1000253a

; ==== FUNCTION __amsg_exit entry=10002540 sig=void __cdecl __amsg_exit(int param_1)
10002540  a1f4700010           MOV EAX,[0x100070f4]
10002545  83f801               CMP EAX,0x1
10002548  740d                 JZ 0x10002557
1000254a  85c0                 TEST EAX,EAX
1000254c  750e                 JNZ 0x1000255c
1000254e  833df870001001       CMP dword ptr [0x100070f8],0x1
10002555  7505                 JNZ 0x1000255c
10002557  e8b41a0000           CALL 0x10004010
1000255c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002560  50                   PUSH EAX
10002561  e8ea1a0000           CALL 0x10004050
10002566  83c404               ADD ESP,0x4
10002569  68ff000000           PUSH 0xff
1000256e  ff15f0700010         CALL dword ptr [0x100070f0]
10002574  83c404               ADD ESP,0x4
10002577  c3                   RET
; undefined 8 bytes at 10002578

; ==== FUNCTION __mtinitlocks entry=10002580 sig=int __cdecl __mtinitlocks(void)
10002580  56                   PUSH ESI
10002581  a144710010           MOV EAX,[0x10007144]
10002586  50                   PUSH EAX
10002587  8b3524910010         MOV ESI,dword ptr [0x10009124]
1000258d  ffd6                 CALL ESI
1000258f  8b0d34710010         MOV ECX,dword ptr [0x10007134]
10002595  51                   PUSH ECX
10002596  ffd6                 CALL ESI
10002598  a124710010           MOV EAX,[0x10007124]
1000259d  50                   PUSH EAX
1000259e  ffd6                 CALL ESI
100025a0  a104710010           MOV EAX,[0x10007104]
100025a5  50                   PUSH EAX
100025a6  ffd6                 CALL ESI
100025a8  5e                   POP ESI
100025a9  c3                   RET
; undefined 6 bytes at 100025aa

; ==== FUNCTION __mtdeletelocks entry=100025b0 sig=void __cdecl __mtdeletelocks(void)
100025b0  53                   PUSH EBX
100025b1  56                   PUSH ESI
100025b2  57                   PUSH EDI
100025b3  8b3528910010         MOV ESI,dword ptr [0x10009128]
100025b9  33ff                 XOR EDI,EDI
100025bb  8d1cbd00710010       LEA EBX,[EDI*0x4 + 0x10007100]
100025c2  8b03                 MOV EAX,dword ptr [EBX]
100025c4  85c0                 TEST EAX,EAX
100025c6  7422                 JZ 0x100025ea
100025c8  83ff11               CMP EDI,0x11
100025cb  741d                 JZ 0x100025ea
100025cd  83ff0d               CMP EDI,0xd
100025d0  7418                 JZ 0x100025ea
100025d2  83ff09               CMP EDI,0x9
100025d5  7413                 JZ 0x100025ea
100025d7  83ff01               CMP EDI,0x1
100025da  740e                 JZ 0x100025ea
100025dc  50                   PUSH EAX
100025dd  ffd6                 CALL ESI
100025df  8b03                 MOV EAX,dword ptr [EBX]
100025e1  50                   PUSH EAX
100025e2  e8591c0000           CALL 0x10004240
100025e7  83c404               ADD ESP,0x4
100025ea  47                   INC EDI
100025eb  83ff30               CMP EDI,0x30
100025ee  7ccb                 JL 0x100025bb
100025f0  a124710010           MOV EAX,[0x10007124]
100025f5  50                   PUSH EAX
100025f6  ffd6                 CALL ESI
100025f8  a134710010           MOV EAX,[0x10007134]
100025fd  50                   PUSH EAX
100025fe  ffd6                 CALL ESI
10002600  a144710010           MOV EAX,[0x10007144]
10002605  50                   PUSH EAX
10002606  ffd6                 CALL ESI
10002608  a104710010           MOV EAX,[0x10007104]
1000260d  50                   PUSH EAX
1000260e  ffd6                 CALL ESI
10002610  5f                   POP EDI
10002611  5e                   POP ESI
10002612  5b                   POP EBX
10002613  c3                   RET
; undefined 12 bytes at 10002614

; ==== FUNCTION __lock entry=10002620 sig=void __cdecl __lock(int _File)
10002620  55                   PUSH EBP
10002621  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002625  8bec                 MOV EBP,ESP
10002627  56                   PUSH ESI
10002628  57                   PUSH EDI
10002629  8d3c8500710010       LEA EDI,[EAX*0x4 + 0x10007100]
10002630  833f00               CMP dword ptr [EDI],0x0
10002633  7546                 JNZ 0x1000267b
10002635  6a18                 PUSH 0x18
10002637  e8241c0000           CALL 0x10004260
1000263c  83c404               ADD ESP,0x4
1000263f  8bf0                 MOV ESI,EAX
10002641  85f6                 TEST ESI,ESI
10002643  750a                 JNZ 0x1000264f
10002645  6a11                 PUSH 0x11
10002647  e8f4feffff           CALL 0x10002540
1000264c  83c404               ADD ESP,0x4
1000264f  6a11                 PUSH 0x11
10002651  e8caffffff           CALL 0x10002620
10002656  83c404               ADD ESP,0x4
10002659  833f00               CMP dword ptr [EDI],0x0
1000265c  56                   PUSH ESI
1000265d  750a                 JNZ 0x10002669
1000265f  ff1524910010         CALL dword ptr [0x10009124]
10002665  8937                 MOV dword ptr [EDI],ESI
10002667  eb08                 JMP 0x10002671
10002669  e8d21b0000           CALL 0x10004240
1000266e  83c404               ADD ESP,0x4
10002671  6a11                 PUSH 0x11
10002673  e818000000           CALL 0x10002690
10002678  83c404               ADD ESP,0x4
1000267b  8b07                 MOV EAX,dword ptr [EDI]
1000267d  50                   PUSH EAX
1000267e  ff152c910010         CALL dword ptr [0x1000912c]
10002684  5f                   POP EDI
10002685  5e                   POP ESI
10002686  5d                   POP EBP
10002687  c3                   RET
; undefined 8 bytes at 10002688

; ==== FUNCTION FUN_10002690 entry=10002690 sig=undefined __cdecl FUN_10002690(int param_1)
10002690  55                   PUSH EBP
10002691  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002695  8bec                 MOV EBP,ESP
10002697  8b0c8500710010       MOV ECX,dword ptr [EAX*0x4 + 0x10007100]
1000269e  51                   PUSH ECX
1000269f  ff1530910010         CALL dword ptr [0x10009130]
100026a5  5d                   POP EBP
100026a6  c3                   RET
; undefined 9 bytes at 100026a7

; ==== FUNCTION FID_conflict:__lock_file entry=100026b0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
100026b0  55                   PUSH EBP
100026b1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100026b5  8bec                 MOV EBP,ESP
100026b7  3df8740010           CMP EAX,0x100074f8
100026bc  721c                 JC 0x100026da
100026be  3d58770010           CMP EAX,0x10007758
100026c3  7715                 JA 0x100026da
100026c5  2df8740010           SUB EAX,0x100074f8
100026ca  c1f805               SAR EAX,0x5
100026cd  83c01c               ADD EAX,0x1c
100026d0  50                   PUSH EAX
100026d1  e84affffff           CALL 0x10002620
100026d6  8be5                 MOV ESP,EBP
100026d8  5d                   POP EBP
100026d9  c3                   RET
100026da  83c020               ADD EAX,0x20
100026dd  50                   PUSH EAX
100026de  ff152c910010         CALL dword ptr [0x1000912c]
100026e4  5d                   POP EBP
100026e5  c3                   RET
; undefined 10 bytes at 100026e6

; ==== FUNCTION FID_conflict:__lock_file2 entry=100026f0 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
100026f0  55                   PUSH EBP
100026f1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100026f5  8bec                 MOV EBP,ESP
100026f7  83f814               CMP EAX,0x14
100026fa  7d0d                 JGE 0x10002709
100026fc  83c01c               ADD EAX,0x1c
100026ff  50                   PUSH EAX
10002700  e81bffffff           CALL 0x10002620
10002705  8be5                 MOV ESP,EBP
10002707  5d                   POP EBP
10002708  c3                   RET
10002709  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000270c  83c020               ADD EAX,0x20
1000270f  50                   PUSH EAX
10002710  ff152c910010         CALL dword ptr [0x1000912c]
10002716  5d                   POP EBP
10002717  c3                   RET
; undefined 8 bytes at 10002718

; ==== FUNCTION FID_conflict:__lock_file entry=10002720 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10002720  55                   PUSH EBP
10002721  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002725  8bec                 MOV EBP,ESP
10002727  3df8740010           CMP EAX,0x100074f8
1000272c  721c                 JC 0x1000274a
1000272e  3d58770010           CMP EAX,0x10007758
10002733  7715                 JA 0x1000274a
10002735  2df8740010           SUB EAX,0x100074f8
1000273a  c1f805               SAR EAX,0x5
1000273d  83c01c               ADD EAX,0x1c
10002740  50                   PUSH EAX
10002741  e84affffff           CALL 0x10002690
10002746  8be5                 MOV ESP,EBP
10002748  5d                   POP EBP
10002749  c3                   RET
1000274a  83c020               ADD EAX,0x20
1000274d  50                   PUSH EAX
1000274e  ff1530910010         CALL dword ptr [0x10009130]
10002754  5d                   POP EBP
10002755  c3                   RET
; undefined 10 bytes at 10002756

; ==== FUNCTION FID_conflict:__lock_file2 entry=10002760 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10002760  55                   PUSH EBP
10002761  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002765  8bec                 MOV EBP,ESP
10002767  83f814               CMP EAX,0x14
1000276a  7d0d                 JGE 0x10002779
1000276c  83c01c               ADD EAX,0x1c
1000276f  50                   PUSH EAX
10002770  e81bffffff           CALL 0x10002690
10002775  8be5                 MOV ESP,EBP
10002777  5d                   POP EBP
10002778  c3                   RET
10002779  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000277c  83c020               ADD EAX,0x20
1000277f  50                   PUSH EAX
10002780  ff1530910010         CALL dword ptr [0x10009130]
10002786  5d                   POP EBP
10002787  c3                   RET
; undefined 8 bytes at 10002788

; ==== FUNCTION ___InternalCxxFrameHandler entry=10002790 sig=undefined4 __cdecl ___InternalCxxFrameHandler(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
10002790  56                   PUSH ESI
10002791  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10002795  813e20059319         CMP dword ptr [ESI],0x19930520
1000279b  7405                 JZ 0x100027a2
1000279d  e84e1d0000           CALL 0x100044f0
100027a2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100027a6  f6410466             TEST byte ptr [ECX + 0x4],0x66
100027aa  7429                 JZ 0x100027d5
100027ac  837e0400             CMP dword ptr [ESI + 0x4],0x0
100027b0  741c                 JZ 0x100027ce
100027b2  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
100027b7  7515                 JNZ 0x100027ce
100027b9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100027bd  6aff                 PUSH -0x1
100027bf  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100027c3  56                   PUSH ESI
100027c4  50                   PUSH EAX
100027c5  51                   PUSH ECX
100027c6  e8a5040000           CALL 0x10002c70
100027cb  83c410               ADD ESP,0x10
100027ce  b801000000           MOV EAX,0x1
100027d3  5e                   POP ESI
100027d4  c3                   RET
100027d5  837e0c00             CMP dword ptr [ESI + 0xc],0x0
100027d9  746a                 JZ 0x10002845
100027db  813963736de0         CMP dword ptr [ECX],0xe06d7363
100027e1  753a                 JNZ 0x1000281d
100027e3  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
100027ea  7631                 JBE 0x1000281d
100027ec  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
100027ef  8b5008               MOV EDX,dword ptr [EAX + 0x8]
100027f2  85d2                 TEST EDX,EDX
100027f4  7427                 JZ 0x1000281d
100027f6  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100027fa  50                   PUSH EAX
100027fb  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100027ff  50                   PUSH EAX
10002800  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10002804  50                   PUSH EAX
10002805  56                   PUSH ESI
10002806  8b742424             MOV ESI,dword ptr [ESP + 0x24]
1000280a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000280e  56                   PUSH ESI
1000280f  50                   PUSH EAX
10002810  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10002814  56                   PUSH ESI
10002815  51                   PUSH ECX
10002816  ffd2                 CALL EDX
10002818  83c420               ADD ESP,0x20
1000281b  5e                   POP ESI
1000281c  c3                   RET
1000281d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10002821  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002825  50                   PUSH EAX
10002826  52                   PUSH EDX
10002827  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000282b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000282f  50                   PUSH EAX
10002830  56                   PUSH ESI
10002831  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10002835  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002839  56                   PUSH ESI
1000283a  52                   PUSH EDX
1000283b  50                   PUSH EAX
1000283c  51                   PUSH ECX
1000283d  e80e000000           CALL 0x10002850
10002842  83c420               ADD ESP,0x20
10002845  b801000000           MOV EAX,0x1
1000284a  5e                   POP ESI
1000284b  c3                   RET
; undefined 4 bytes at 1000284c

; ==== FUNCTION FUN_10002850 entry=10002850 sig=undefined __cdecl FUN_10002850(pthreadlocinfo param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
10002850  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002854  83ec18               SUB ESP,0x18
10002857  53                   PUSH EBX
10002858  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000285b  894c2408             MOV dword ptr [ESP + 0x8],ECX
1000285f  56                   PUSH ESI
10002860  57                   PUSH EDI
10002861  83f9ff               CMP ECX,-0x1
10002864  55                   PUSH EBP
10002865  7c09                 JL 0x10002870
10002867  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
1000286b  394804               CMP dword ptr [EAX + 0x4],ECX
1000286e  7f05                 JG 0x10002875
10002870  e87b1c0000           CALL 0x100044f0
10002875  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10002879  813963736de0         CMP dword ptr [ECX],0xe06d7363
1000287f  757a                 JNZ 0x100028fb
10002881  83791003             CMP dword ptr [ECX + 0x10],0x3
10002885  7574                 JNZ 0x100028fb
10002887  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
1000288e  756b                 JNZ 0x100028fb
10002890  83791c00             CMP dword ptr [ECX + 0x1c],0x0
10002894  7565                 JNZ 0x100028fb
10002896  e8650a0000           CALL 0x10003300
1000289b  83786c00             CMP dword ptr [EAX + 0x6c],0x0
1000289f  0f8443020000         JZ 0x10002ae8
100028a5  e8560a0000           CALL 0x10003300
100028aa  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
100028ad  894c242c             MOV dword ptr [ESP + 0x2c],ECX
100028b1  e84a0a0000           CALL 0x10003300
100028b6  8b4070               MOV EAX,dword ptr [EAX + 0x70]
100028b9  6a01                 PUSH 0x1
100028bb  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100028bf  89442438             MOV dword ptr [ESP + 0x38],EAX
100028c3  51                   PUSH ECX
100028c4  e8a71c0000           CALL 0x10004570
100028c9  83c408               ADD ESP,0x8
100028cc  85c0                 TEST EAX,EAX
100028ce  7505                 JNZ 0x100028d5
100028d0  e81b1c0000           CALL 0x100044f0
100028d5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100028d9  813963736de0         CMP dword ptr [ECX],0xe06d7363
100028df  751a                 JNZ 0x100028fb
100028e1  83791003             CMP dword ptr [ECX + 0x10],0x3
100028e5  7514                 JNZ 0x100028fb
100028e7  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
100028ee  750b                 JNZ 0x100028fb
100028f0  83791c00             CMP dword ptr [ECX + 0x1c],0x0
100028f4  7505                 JNZ 0x100028fb
100028f6  e8f51b0000           CALL 0x100044f0
100028fb  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100028ff  813963736de0         CMP dword ptr [ECX],0xe06d7363
10002905  0f8599010000         JNZ 0x10002aa4
1000290b  83791003             CMP dword ptr [ECX + 0x10],0x3
1000290f  0f858f010000         JNZ 0x10002aa4
10002915  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
1000291c  0f8582010000         JNZ 0x10002aa4
10002922  8d442420             LEA EAX,[ESP + 0x20]
10002926  8d4c241c             LEA ECX,[ESP + 0x1c]
1000292a  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000292e  50                   PUSH EAX
1000292f  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10002933  51                   PUSH ECX
10002934  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002938  52                   PUSH EDX
10002939  50                   PUSH EAX
1000293a  51                   PUSH ECX
1000293b  e890020000           CALL 0x10002bd0
10002940  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10002944  89442424             MOV dword ptr [ESP + 0x24],EAX
10002948  83c414               ADD ESP,0x14
1000294b  394c2420             CMP dword ptr [ESP + 0x20],ECX
1000294f  0f8631010000         JBE 0x10002a86
10002955  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002959  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000295d  3908                 CMP dword ptr [EAX],ECX
1000295f  0f8f0a010000         JG 0x10002a6f
10002965  394804               CMP dword ptr [EAX + 0x4],ECX
10002968  0f8c01010000         JL 0x10002a6f
1000296e  8b5010               MOV EDX,dword ptr [EAX + 0x10]
10002971  8b480c               MOV ECX,dword ptr [EAX + 0xc]
10002974  894c2418             MOV dword ptr [ESP + 0x18],ECX
10002978  85c9                 TEST ECX,ECX
1000297a  0f84ef000000         JZ 0x10002a6f
10002980  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10002984  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10002987  8b400c               MOV EAX,dword ptr [EAX + 0xc]
1000298a  8d6804               LEA EBP,[EAX + 0x4]
1000298d  8b00                 MOV EAX,dword ptr [EAX]
1000298f  85c0                 TEST EAX,EAX
10002991  0f848f000000         JZ 0x10002a26
10002997  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000299b  8b7204               MOV ESI,dword ptr [EDX + 0x4]
1000299e  85f6                 TEST ESI,ESI
100029a0  8b591c               MOV EBX,dword ptr [ECX + 0x1c]
100029a3  8b4d00               MOV ECX,dword ptr [EBP]
100029a6  895c2424             MOV dword ptr [ESP + 0x24],EBX
100029aa  7465                 JZ 0x10002a11
100029ac  807e0800             CMP byte ptr [ESI + 0x8],0x0
100029b0  745f                 JZ 0x10002a11
100029b2  397104               CMP dword ptr [ECX + 0x4],ESI
100029b5  7432                 JZ 0x100029e9
100029b7  83c608               ADD ESI,0x8
100029ba  8b7904               MOV EDI,dword ptr [ECX + 0x4]
100029bd  83c708               ADD EDI,0x8
100029c0  8a1e                 MOV BL,byte ptr [ESI]
100029c2  3a1f                 CMP BL,byte ptr [EDI]
100029c4  751a                 JNZ 0x100029e0
100029c6  0adb                 OR BL,BL
100029c8  7412                 JZ 0x100029dc
100029ca  8a5e01               MOV BL,byte ptr [ESI + 0x1]
100029cd  3a5f01               CMP BL,byte ptr [EDI + 0x1]
100029d0  750e                 JNZ 0x100029e0
100029d2  83c602               ADD ESI,0x2
100029d5  83c702               ADD EDI,0x2
100029d8  0adb                 OR BL,BL
100029da  75e4                 JNZ 0x100029c0
100029dc  33f6                 XOR ESI,ESI
100029de  eb05                 JMP 0x100029e5
100029e0  1bf6                 SBB ESI,ESI
100029e2  83deff               SBB ESI,-0x1
100029e5  85f6                 TEST ESI,ESI
100029e7  7524                 JNZ 0x10002a0d
100029e9  f60102               TEST byte ptr [ECX],0x2
100029ec  7405                 JZ 0x100029f3
100029ee  f60208               TEST byte ptr [EDX],0x8
100029f1  741a                 JZ 0x10002a0d
100029f3  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100029f7  8b09                 MOV ECX,dword ptr [ECX]
100029f9  f6c101               TEST CL,0x1
100029fc  7405                 JZ 0x10002a03
100029fe  f60201               TEST byte ptr [EDX],0x1
10002a01  740a                 JZ 0x10002a0d
10002a03  f6c102               TEST CL,0x2
10002a06  7409                 JZ 0x10002a11
10002a08  f60202               TEST byte ptr [EDX],0x2
10002a0b  7504                 JNZ 0x10002a11
10002a0d  33c9                 XOR ECX,ECX
10002a0f  eb05                 JMP 0x10002a16
10002a11  b901000000           MOV ECX,0x1
10002a16  85c9                 TEST ECX,ECX
10002a18  7520                 JNZ 0x10002a3a
10002a1a  48                   DEC EAX
10002a1b  83c504               ADD EBP,0x4
10002a1e  85c0                 TEST EAX,EAX
10002a20  0f8571ffffff         JNZ 0x10002997
10002a26  83c210               ADD EDX,0x10
10002a29  ff4c2418             DEC dword ptr [ESP + 0x18]
10002a2d  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002a32  0f8548ffffff         JNZ 0x10002980
10002a38  eb35                 JMP 0x10002a6f
10002a3a  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10002a3e  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002a42  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10002a46  50                   PUSH EAX
10002a47  51                   PUSH ECX
10002a48  8b4500               MOV EAX,dword ptr [EBP]
10002a4b  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002a4f  53                   PUSH EBX
10002a50  50                   PUSH EAX
10002a51  52                   PUSH EDX
10002a52  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10002a56  51                   PUSH ECX
10002a57  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
10002a5b  52                   PUSH EDX
10002a5c  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
10002a60  50                   PUSH EAX
10002a61  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10002a65  51                   PUSH ECX
10002a66  52                   PUSH EDX
10002a67  e8f4020000           CALL 0x10002d60
10002a6c  83c428               ADD ESP,0x28
10002a6f  8344241014           ADD dword ptr [ESP + 0x10],0x14
10002a74  ff44241c             INC dword ptr [ESP + 0x1c]
10002a78  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002a7c  39442420             CMP dword ptr [ESP + 0x20],EAX
10002a80  0f87cffeffff         JA 0x10002955
10002a86  807c244000           CMP byte ptr [ESP + 0x40],0x0
10002a8b  745b                 JZ 0x10002ae8
10002a8d  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10002a91  6a01                 PUSH 0x1
10002a93  51                   PUSH ECX
10002a94  e8b7060000           CALL 0x10003150
10002a99  83c408               ADD ESP,0x8
10002a9c  5d                   POP EBP
10002a9d  5f                   POP EDI
10002a9e  5e                   POP ESI
10002a9f  5b                   POP EBX
10002aa0  83c418               ADD ESP,0x18
10002aa3  c3                   RET
10002aa4  807c244000           CMP byte ptr [ESP + 0x40],0x0
10002aa9  7538                 JNZ 0x10002ae3
10002aab  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10002aaf  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002ab3  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002ab7  50                   PUSH EAX
10002ab8  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10002abc  51                   PUSH ECX
10002abd  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002ac1  52                   PUSH EDX
10002ac2  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10002ac6  50                   PUSH EAX
10002ac7  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10002acb  51                   PUSH ECX
10002acc  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002ad0  52                   PUSH EDX
10002ad1  50                   PUSH EAX
10002ad2  51                   PUSH ECX
10002ad3  e818000000           CALL 0x10002af0
10002ad8  83c420               ADD ESP,0x20
10002adb  5d                   POP EBP
10002adc  5f                   POP EDI
10002add  5e                   POP ESI
10002ade  5b                   POP EBX
10002adf  83c418               ADD ESP,0x18
10002ae2  c3                   RET
10002ae3  e888190000           CALL 0x10004470
10002ae8  5d                   POP EBP
10002ae9  5f                   POP EDI
10002aea  5e                   POP ESI
10002aeb  5b                   POP EBX
10002aec  83c418               ADD ESP,0x18
10002aef  c3                   RET

; ==== FUNCTION FindHandlerForForeignException entry=10002af0 sig=void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
10002af0  83ec08               SUB ESP,0x8
10002af3  53                   PUSH EBX
10002af4  56                   PUSH ESI
10002af5  57                   PUSH EDI
10002af6  55                   PUSH EBP
10002af7  e804080000           CALL 0x10003300
10002afc  83786800             CMP dword ptr [EAX + 0x68],0x0
10002b00  7435                 JZ 0x10002b37
10002b02  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002b06  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10002b0a  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
10002b0e  50                   PUSH EAX
10002b0f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10002b13  57                   PUSH EDI
10002b14  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10002b18  56                   PUSH ESI
10002b19  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10002b1d  50                   PUSH EAX
10002b1e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10002b22  51                   PUSH ECX
10002b23  52                   PUSH EDX
10002b24  50                   PUSH EAX
10002b25  e896f5ffff           CALL 0x100020c0
10002b2a  83c41c               ADD ESP,0x1c
10002b2d  85c0                 TEST EAX,EAX
10002b2f  0f858a000000         JNZ 0x10002bbf
10002b35  eb08                 JMP 0x10002b3f
10002b37  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
10002b3b  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10002b3f  8d442414             LEA EAX,[ESP + 0x14]
10002b43  8d4c2410             LEA ECX,[ESP + 0x10]
10002b47  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10002b4b  50                   PUSH EAX
10002b4c  51                   PUSH ECX
10002b4d  53                   PUSH EBX
10002b4e  57                   PUSH EDI
10002b4f  56                   PUSH ESI
10002b50  e87b000000           CALL 0x10002bd0
10002b55  83c414               ADD ESP,0x14
10002b58  8be8                 MOV EBP,EAX
10002b5a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002b5e  39442414             CMP dword ptr [ESP + 0x14],EAX
10002b62  765b                 JBE 0x10002bbf
10002b64  395d00               CMP dword ptr [EBP],EBX
10002b67  7f45                 JG 0x10002bae
10002b69  395d04               CMP dword ptr [EBP + 0x4],EBX
10002b6c  7c40                 JL 0x10002bae
10002b6e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10002b71  c1e104               SHL ECX,0x4
10002b74  034d10               ADD ECX,dword ptr [EBP + 0x10]
10002b77  8b41f4               MOV EAX,dword ptr [ECX + -0xc]
10002b7a  85c0                 TEST EAX,EAX
10002b7c  7406                 JZ 0x10002b84
10002b7e  80780800             CMP byte ptr [EAX + 0x8],0x0
10002b82  752a                 JNZ 0x10002bae
10002b84  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002b88  83e910               SUB ECX,0x10
10002b8b  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10002b8f  50                   PUSH EAX
10002b90  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10002b94  57                   PUSH EDI
10002b95  55                   PUSH EBP
10002b96  6a00                 PUSH 0x0
10002b98  51                   PUSH ECX
10002b99  56                   PUSH ESI
10002b9a  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10002b9e  52                   PUSH EDX
10002b9f  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10002ba3  50                   PUSH EAX
10002ba4  51                   PUSH ECX
10002ba5  52                   PUSH EDX
10002ba6  e8b5010000           CALL 0x10002d60
10002bab  83c428               ADD ESP,0x28
10002bae  83c514               ADD EBP,0x14
10002bb1  ff442410             INC dword ptr [ESP + 0x10]
10002bb5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002bb9  39442414             CMP dword ptr [ESP + 0x14],EAX
10002bbd  77a5                 JA 0x10002b64
10002bbf  5d                   POP EBP
10002bc0  5f                   POP EDI
10002bc1  5e                   POP ESI
10002bc2  5b                   POP EBX
10002bc3  83c408               ADD ESP,0x8
10002bc6  c3                   RET
; undefined 9 bytes at 10002bc7

; ==== FUNCTION GetRangeOfTrysToCheck entry=10002bd0 sig=_s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
10002bd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002bd4  83ec0c               SUB ESP,0xc
10002bd7  53                   PUSH EBX
10002bd8  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10002bdb  894c240c             MOV dword ptr [ESP + 0xc],ECX
10002bdf  56                   PUSH ESI
10002be0  57                   PUSH EDI
10002be1  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10002be4  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10002be8  55                   PUSH EBP
10002be9  89742410             MOV dword ptr [ESP + 0x10],ESI
10002bed  89742414             MOV dword ptr [ESP + 0x14],ESI
10002bf1  85ff                 TEST EDI,EDI
10002bf3  7c44                 JL 0x10002c39
10002bf5  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10002bfc  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002c00  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
10002c04  8d1489               LEA EDX,[ECX + ECX*0x4]
10002c07  8d6c0204             LEA EBP,[EDX + EAX*0x1 + 0x4]
10002c0b  83feff               CMP ESI,-0x1
10002c0e  7505                 JNZ 0x10002c15
10002c10  e8db180000           CALL 0x100044f0
10002c15  83ed14               SUB EBP,0x14
10002c18  4e                   DEC ESI
10002c19  395d00               CMP dword ptr [EBP],EBX
10002c1c  7d05                 JGE 0x10002c23
10002c1e  395d04               CMP dword ptr [EBP + 0x4],EBX
10002c21  7d05                 JGE 0x10002c28
10002c23  83feff               CMP ESI,-0x1
10002c26  750d                 JNZ 0x10002c35
10002c28  4f                   DEC EDI
10002c29  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002c2d  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002c31  89742414             MOV dword ptr [ESP + 0x14],ESI
10002c35  85ff                 TEST EDI,EDI
10002c37  7dd2                 JGE 0x10002c0b
10002c39  46                   INC ESI
10002c3a  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10002c3e  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10002c42  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002c46  8930                 MOV dword ptr [EAX],ESI
10002c48  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10002c4c  890a                 MOV dword ptr [EDX],ECX
10002c4e  39480c               CMP dword ptr [EAX + 0xc],ECX
10002c51  7204                 JC 0x10002c57
10002c53  3bce                 CMP ECX,ESI
10002c55  7305                 JNC 0x10002c5c
10002c57  e894180000           CALL 0x100044f0
10002c5c  c1e602               SHL ESI,0x2
10002c5f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002c63  5d                   POP EBP
10002c64  5f                   POP EDI
10002c65  8d0cb6               LEA ECX,[ESI + ESI*0x4]
10002c68  5e                   POP ESI
10002c69  03c1                 ADD EAX,ECX
10002c6b  5b                   POP EBX
10002c6c  83c40c               ADD ESP,0xc
10002c6f  c3                   RET

; ==== FUNCTION ___FrameUnwindToState entry=10002c70 sig=undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
10002c70  64a100000000         MOV EAX,FS:[0x0]
10002c76  55                   PUSH EBP
10002c77  8bec                 MOV EBP,ESP
10002c79  6aff                 PUSH -0x1
10002c7b  68c0630010           PUSH 0x100063c0
10002c80  68d4450010           PUSH 0x100045d4
10002c85  50                   PUSH EAX
10002c86  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002c89  64892500000000       MOV dword ptr FS:[0x0],ESP
10002c90  83c008               ADD EAX,0x8
10002c93  83ec14               SUB ESP,0x14
10002c96  8b08                 MOV ECX,dword ptr [EAX]
10002c98  8945e0               MOV dword ptr [EBP + -0x20],EAX
10002c9b  894de4               MOV dword ptr [EBP + -0x1c],ECX
10002c9e  53                   PUSH EBX
10002c9f  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
10002ca2  56                   PUSH ESI
10002ca3  57                   PUSH EDI
10002ca4  8965e8               MOV dword ptr [EBP + -0x18],ESP
10002ca7  7470                 JZ 0x10002d19
10002ca9  837de4ff             CMP dword ptr [EBP + -0x1c],-0x1
10002cad  7e0b                 JLE 0x10002cba
10002caf  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10002cb2  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10002cb5  394804               CMP dword ptr [EAX + 0x4],ECX
10002cb8  7f05                 JG 0x10002cbf
10002cba  e831180000           CALL 0x100044f0
10002cbf  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10002cc6  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10002cc9  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10002ccc  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10002ccf  8b44c804             MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
10002cd3  8945dc               MOV dword ptr [EBP + -0x24],EAX
10002cd6  85c0                 TEST EAX,EAX
10002cd8  7424                 JZ 0x10002cfe
10002cda  6803010000           PUSH 0x103
10002cdf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002ce2  50                   PUSH EAX
10002ce3  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10002ce6  50                   PUSH EAX
10002ce7  e814050000           CALL 0x10003200
10002cec  eb10                 JMP 0x10002cfe

; ==== FUNCTION FUN_10002cee entry=10002cee sig=undefined __stdcall FUN_10002cee(void)
10002cee  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10002cf1  50                   PUSH EAX
10002cf2  e849000000           CALL 0x10002d40
10002cf7  83c404               ADD ESP,0x4
10002cfa  c3                   RET

; ==== FUNCTION FUN_10002cfb entry=10002cfb sig=undefined __stdcall FUN_10002cfb(void)
10002cfb  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10002cfe  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10002d05  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10002d08  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10002d0b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10002d0e  8b04ca               MOV EAX,dword ptr [EDX + ECX*0x8]
10002d11  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10002d14  3b4514               CMP EAX,dword ptr [EBP + 0x14]
10002d17  7590                 JNZ 0x10002ca9
10002d19  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10002d1c  3945e4               CMP dword ptr [EBP + -0x1c],EAX
10002d1f  7405                 JZ 0x10002d26
10002d21  e8ca170000           CALL 0x100044f0
10002d26  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10002d29  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10002d2c  5f                   POP EDI
10002d2d  5e                   POP ESI
10002d2e  5b                   POP EBX
10002d2f  8901                 MOV dword ptr [ECX],EAX
10002d31  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10002d34  8be5                 MOV ESP,EBP
10002d36  64a300000000         MOV FS:[0x0],EAX
10002d3c  5d                   POP EBP
10002d3d  c3                   RET
; undefined 2 bytes at 10002d3e

; ==== FUNCTION FUN_10002d40 entry=10002d40 sig=undefined4 __cdecl FUN_10002d40(undefined4 * param_1)
10002d40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002d44  8b08                 MOV ECX,dword ptr [EAX]
10002d46  813963736de0         CMP dword ptr [ECX],0xe06d7363
10002d4c  7505                 JNZ 0x10002d53
10002d4e  e81d170000           CALL 0x10004470
10002d53  33c0                 XOR EAX,EAX
10002d55  c3                   RET
; undefined 10 bytes at 10002d56

; ==== FUNCTION CatchIt entry=10002d60 sig=void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
10002d60  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002d64  53                   PUSH EBX
10002d65  56                   PUSH ESI
10002d66  85c0                 TEST EAX,EAX
10002d68  57                   PUSH EDI
10002d69  55                   PUSH EBP
10002d6a  741a                 JZ 0x10002d86
10002d6c  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10002d70  50                   PUSH EAX
10002d71  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10002d75  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10002d79  50                   PUSH EAX
10002d7a  57                   PUSH EDI
10002d7b  56                   PUSH ESI
10002d7c  e8cf010000           CALL 0x10002f50
10002d81  83c410               ADD ESP,0x10
10002d84  eb08                 JMP 0x10002d8e
10002d86  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10002d8a  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10002d8e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10002d92  56                   PUSH ESI
10002d93  85c0                 TEST EAX,EAX
10002d95  7503                 JNZ 0x10002d9a
10002d97  57                   PUSH EDI
10002d98  eb01                 JMP 0x10002d9b
10002d9a  50                   PUSH EAX
10002d9b  e8e0f1ffff           CALL 0x10001f80
10002da0  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
10002da4  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10002da8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10002dac  8b4500               MOV EAX,dword ptr [EBP]
10002daf  50                   PUSH EAX
10002db0  53                   PUSH EBX
10002db1  51                   PUSH ECX
10002db2  57                   PUSH EDI
10002db3  e8b8feffff           CALL 0x10002c70
10002db8  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002dbc  83c410               ADD ESP,0x10
10002dbf  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10002dc2  6800010000           PUSH 0x100
10002dc7  40                   INC EAX
10002dc8  51                   PUSH ECX
10002dc9  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10002dcd  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10002dd1  894708               MOV dword ptr [EDI + 0x8],EAX
10002dd4  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10002dd7  50                   PUSH EAX
10002dd8  53                   PUSH EBX
10002dd9  51                   PUSH ECX
10002dda  57                   PUSH EDI
10002ddb  56                   PUSH ESI
10002ddc  e81f000000           CALL 0x10002e00
10002de1  83c41c               ADD ESP,0x1c
10002de4  85c0                 TEST EAX,EAX
10002de6  7407                 JZ 0x10002def
10002de8  57                   PUSH EDI
10002de9  50                   PUSH EAX
10002dea  e821f1ffff           CALL 0x10001f10
10002def  5d                   POP EBP
10002df0  5f                   POP EDI
10002df1  5e                   POP ESI
10002df2  5b                   POP EBX
10002df3  c3                   RET
; undefined 12 bytes at 10002df4

; ==== FUNCTION CallCatchBlock entry=10002e00 sig=void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
10002e00  64a100000000         MOV EAX,FS:[0x0]
10002e06  55                   PUSH EBP
10002e07  8bec                 MOV EBP,ESP
10002e09  6aff                 PUSH -0x1
10002e0b  68d0630010           PUSH 0x100063d0
10002e10  68d4450010           PUSH 0x100045d4
10002e15  50                   PUSH EAX
10002e16  64892500000000       MOV dword ptr FS:[0x0],ESP
10002e1d  83ec20               SUB ESP,0x20
10002e20  53                   PUSH EBX
10002e21  56                   PUSH ESI
10002e22  57                   PUSH EDI
10002e23  8b5d18               MOV EBX,dword ptr [EBP + 0x18]
10002e26  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10002e29  8965e8               MOV dword ptr [EBP + -0x18],ESP
10002e2c  895de4               MOV dword ptr [EBP + -0x1c],EBX
10002e2f  8d46fc               LEA EAX,[ESI + -0x4]
10002e32  8945e0               MOV dword ptr [EBP + -0x20],EAX
10002e35  8b08                 MOV ECX,dword ptr [EAX]
10002e37  894dd4               MOV dword ptr [EBP + -0x2c],ECX
10002e3a  e8c1040000           CALL 0x10003300
10002e3f  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
10002e42  894dd8               MOV dword ptr [EBP + -0x28],ECX
10002e45  e8b6040000           CALL 0x10003300
10002e4a  8b4870               MOV ECX,dword ptr [EAX + 0x70]
10002e4d  894ddc               MOV dword ptr [EBP + -0x24],ECX
10002e50  e8ab040000           CALL 0x10003300
10002e55  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002e58  89486c               MOV dword ptr [EAX + 0x6c],ECX
10002e5b  e8a0040000           CALL 0x10003300
10002e60  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10002e63  894870               MOV dword ptr [EAX + 0x70],ECX
10002e66  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10002e6d  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10002e70  50                   PUSH EAX
10002e71  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10002e74  50                   PUSH EAX
10002e75  53                   PUSH EBX
10002e76  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10002e79  50                   PUSH EAX
10002e7a  56                   PUSH ESI
10002e7b  e8a0f1ffff           CALL 0x10002020
10002e80  83c414               ADD ESP,0x14
10002e83  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10002e86  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10002e8d  e83b000000           CALL 0x10002ecd
10002e92  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10002e95  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10002e98  5f                   POP EDI
10002e99  64890d00000000       MOV dword ptr FS:[0x0],ECX
10002ea0  5e                   POP ESI
10002ea1  5b                   POP EBX
10002ea2  8be5                 MOV ESP,EBP
10002ea4  5d                   POP EBP
10002ea5  c3                   RET

; ==== FUNCTION FUN_10002ea6 entry=10002ea6 sig=undefined __stdcall FUN_10002ea6(void)
10002ea6  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10002ea9  50                   PUSH EAX
10002eaa  e871000000           CALL 0x10002f20
10002eaf  83c404               ADD ESP,0x4
10002eb2  c3                   RET

; ==== FUNCTION FUN_10002eb3 entry=10002eb3 sig=undefined4 __stdcall FUN_10002eb3(void)
10002eb3  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10002eb6  33f6                 XOR ESI,ESI
10002eb8  8975e4               MOV dword ptr [EBP + -0x1c],ESI
10002ebb  6aff                 PUSH -0x1
10002ebd  8d45f0               LEA EAX,[EBP + -0x10]
10002ec0  50                   PUSH EAX
10002ec1  e888f3ffff           CALL 0x1000224e
10002ec6  83c408               ADD ESP,0x8
10002ec9  8bc6                 MOV EAX,ESI
10002ecb  ebc8                 JMP 0x10002e95

; ==== FUNCTION FUN_10002ecd entry=10002ecd sig=undefined __stdcall FUN_10002ecd(void)
10002ecd  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
10002ed0  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10002ed3  8901                 MOV dword ptr [ECX],EAX
10002ed5  e826040000           CALL 0x10003300
10002eda  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
10002edd  89486c               MOV dword ptr [EAX + 0x6c],ECX
10002ee0  e81b040000           CALL 0x10003300
10002ee5  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
10002ee8  894870               MOV dword ptr [EAX + 0x70],ECX
10002eeb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002eee  813863736de0         CMP dword ptr [EAX],0xe06d7363
10002ef4  7527                 JNZ 0x10002f1d
10002ef6  83781003             CMP dword ptr [EAX + 0x10],0x3
10002efa  7521                 JNZ 0x10002f1d
10002efc  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10002f03  7518                 JNZ 0x10002f1d
10002f05  837de400             CMP dword ptr [EBP + -0x1c],0x0
10002f09  7412                 JZ 0x10002f1d
10002f0b  e8a6f3ffff           CALL 0x100022b6
10002f10  50                   PUSH EAX
10002f11  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002f14  50                   PUSH EAX
10002f15  e836020000           CALL 0x10003150
10002f1a  83c408               ADD ESP,0x8
10002f1d  c3                   RET
; undefined 2 bytes at 10002f1e

; ==== FUNCTION FUN_10002f20 entry=10002f20 sig=undefined4 __cdecl FUN_10002f20(int * param_1)
10002f20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002f24  8b00                 MOV EAX,dword ptr [EAX]
10002f26  813863736de0         CMP dword ptr [EAX],0xe06d7363
10002f2c  751b                 JNZ 0x10002f49
10002f2e  83781003             CMP dword ptr [EAX + 0x10],0x3
10002f32  7515                 JNZ 0x10002f49
10002f34  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10002f3b  750c                 JNZ 0x10002f49
10002f3d  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10002f41  7506                 JNZ 0x10002f49
10002f43  b801000000           MOV EAX,0x1
10002f48  c3                   RET
10002f49  33c0                 XOR EAX,EAX
10002f4b  c3                   RET
; undefined 4 bytes at 10002f4c

; ==== FUNCTION BuildCatchObject entry=10002f50 sig=void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
10002f50  64a100000000         MOV EAX,FS:[0x0]
10002f56  55                   PUSH EBP
10002f57  8bec                 MOV EBP,ESP
10002f59  6aff                 PUSH -0x1
10002f5b  68e8630010           PUSH 0x100063e8
10002f60  68d4450010           PUSH 0x100045d4
10002f65  50                   PUSH EAX
10002f66  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10002f69  64892500000000       MOV dword ptr FS:[0x0],ESP
10002f70  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10002f73  83ec08               SUB ESP,0x8
10002f76  85c0                 TEST EAX,EAX
10002f78  53                   PUSH EBX
10002f79  56                   PUSH ESI
10002f7a  57                   PUSH EDI
10002f7b  8965e8               MOV dword ptr [EBP + -0x18],ESP
10002f7e  0f84ba010000         JZ 0x1000313e
10002f84  80780800             CMP byte ptr [EAX + 0x8],0x0
10002f88  0f84b0010000         JZ 0x1000313e
10002f8e  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10002f91  85c9                 TEST ECX,ECX
10002f93  0f84a5010000         JZ 0x1000313e
10002f99  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002f9c  8d74010c             LEA ESI,[ECX + EAX*0x1 + 0xc]
10002fa0  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10002fa7  f60208               TEST byte ptr [EDX],0x8
10002faa  7448                 JZ 0x10002ff4
10002fac  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002faf  6a01                 PUSH 0x1
10002fb1  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10002fb4  50                   PUSH EAX
10002fb5  e8b6150000           CALL 0x10004570
10002fba  83c408               ADD ESP,0x8
10002fbd  85c0                 TEST EAX,EAX
10002fbf  0f845d010000         JZ 0x10003122
10002fc5  6a01                 PUSH 0x1
10002fc7  56                   PUSH ESI
10002fc8  e8c3150000           CALL 0x10004590
10002fcd  83c408               ADD ESP,0x8
10002fd0  85c0                 TEST EAX,EAX
10002fd2  0f844a010000         JZ 0x10003122
10002fd8  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10002fdb  8906                 MOV dword ptr [ESI],EAX
10002fdd  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10002fe0  83c708               ADD EDI,0x8
10002fe3  57                   PUSH EDI
10002fe4  50                   PUSH EAX
10002fe5  e8e6010000           CALL 0x100031d0
10002fea  83c408               ADD ESP,0x8
10002fed  8906                 MOV dword ptr [ESI],EAX
10002fef  e943010000           JMP 0x10003137
10002ff4  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10002ff7  f60701               TEST byte ptr [EDI],0x1
10002ffa  7465                 JZ 0x10003061
10002ffc  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002fff  6a01                 PUSH 0x1
10003001  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10003004  50                   PUSH EAX
10003005  e866150000           CALL 0x10004570
1000300a  83c408               ADD ESP,0x8
1000300d  85c0                 TEST EAX,EAX
1000300f  0f840d010000         JZ 0x10003122
10003015  6a01                 PUSH 0x1
10003017  56                   PUSH ESI
10003018  e873150000           CALL 0x10004590
1000301d  83c408               ADD ESP,0x8
10003020  85c0                 TEST EAX,EAX
10003022  0f84fa000000         JZ 0x10003122
10003028  8b4714               MOV EAX,dword ptr [EDI + 0x14]
1000302b  50                   PUSH EAX
1000302c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000302f  50                   PUSH EAX
10003030  56                   PUSH ESI
10003031  e87a160000           CALL 0x100046b0
10003036  83c40c               ADD ESP,0xc
10003039  837f1404             CMP dword ptr [EDI + 0x14],0x4
1000303d  0f85f4000000         JNZ 0x10003137
10003043  8b06                 MOV EAX,dword ptr [ESI]
10003045  85c0                 TEST EAX,EAX
10003047  0f84ea000000         JZ 0x10003137
1000304d  83c708               ADD EDI,0x8
10003050  57                   PUSH EDI
10003051  50                   PUSH EAX
10003052  e879010000           CALL 0x100031d0
10003057  83c408               ADD ESP,0x8
1000305a  8906                 MOV dword ptr [ESI],EAX
1000305c  e9d6000000           JMP 0x10003137
10003061  837f1800             CMP dword ptr [EDI + 0x18],0x0
10003065  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10003068  6a01                 PUSH 0x1
1000306a  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000306d  50                   PUSH EAX
1000306e  7546                 JNZ 0x100030b6
10003070  e8fb140000           CALL 0x10004570
10003075  83c408               ADD ESP,0x8
10003078  85c0                 TEST EAX,EAX
1000307a  0f84a2000000         JZ 0x10003122
10003080  6a01                 PUSH 0x1
10003082  56                   PUSH ESI
10003083  e808150000           CALL 0x10004590
10003088  83c408               ADD ESP,0x8
1000308b  85c0                 TEST EAX,EAX
1000308d  0f848f000000         JZ 0x10003122
10003093  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10003096  50                   PUSH EAX
10003097  83c708               ADD EDI,0x8
1000309a  57                   PUSH EDI
1000309b  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000309e  50                   PUSH EAX
1000309f  e82c010000           CALL 0x100031d0
100030a4  83c408               ADD ESP,0x8
100030a7  50                   PUSH EAX
100030a8  56                   PUSH ESI
100030a9  e802160000           CALL 0x100046b0
100030ae  83c40c               ADD ESP,0xc
100030b1  e981000000           JMP 0x10003137
100030b6  e8b5140000           CALL 0x10004570
100030bb  83c408               ADD ESP,0x8
100030be  85c0                 TEST EAX,EAX
100030c0  7460                 JZ 0x10003122
100030c2  6a01                 PUSH 0x1
100030c4  56                   PUSH ESI
100030c5  e8c6140000           CALL 0x10004590
100030ca  83c408               ADD ESP,0x8
100030cd  85c0                 TEST EAX,EAX
100030cf  7451                 JZ 0x10003122
100030d1  8b4718               MOV EAX,dword ptr [EDI + 0x18]
100030d4  50                   PUSH EAX
100030d5  e8d6140000           CALL 0x100045b0
100030da  83c404               ADD ESP,0x4
100030dd  85c0                 TEST EAX,EAX
100030df  7441                 JZ 0x10003122
100030e1  f60704               TEST byte ptr [EDI],0x4
100030e4  741f                 JZ 0x10003105
100030e6  6a01                 PUSH 0x1
100030e8  8d4708               LEA EAX,[EDI + 0x8]
100030eb  50                   PUSH EAX
100030ec  8b4318               MOV EAX,dword ptr [EBX + 0x18]
100030ef  50                   PUSH EAX
100030f0  e8db000000           CALL 0x100031d0
100030f5  83c408               ADD ESP,0x8
100030f8  50                   PUSH EAX
100030f9  8b4718               MOV EAX,dword ptr [EDI + 0x18]
100030fc  50                   PUSH EAX
100030fd  56                   PUSH ESI
100030fe  e86deeffff           CALL 0x10001f70
10003103  eb32                 JMP 0x10003137
10003105  8d4708               LEA EAX,[EDI + 0x8]
10003108  50                   PUSH EAX
10003109  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000310c  50                   PUSH EAX
1000310d  e8be000000           CALL 0x100031d0
10003112  83c408               ADD ESP,0x8
10003115  50                   PUSH EAX
10003116  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10003119  50                   PUSH EAX
1000311a  56                   PUSH ESI
1000311b  e840eeffff           CALL 0x10001f60
10003120  eb15                 JMP 0x10003137
10003122  e8c9130000           CALL 0x100044f0
10003127  eb0e                 JMP 0x10003137

; ==== FUNCTION FUN_10003129 entry=10003129 sig=undefined4 __stdcall FUN_10003129(void)
10003129  b801000000           MOV EAX,0x1
1000312e  c3                   RET

; ==== FUNCTION FUN_1000312f entry=1000312f sig=undefined __stdcall FUN_1000312f(void)
1000312f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10003132  e839130000           CALL 0x10004470
10003137  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000313e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10003141  5f                   POP EDI
10003142  64a300000000         MOV FS:[0x0],EAX
10003148  5e                   POP ESI
10003149  5b                   POP EBX
1000314a  8be5                 MOV ESP,EBP
1000314c  5d                   POP EBP
1000314d  c3                   RET
; undefined 2 bytes at 1000314e

; ==== FUNCTION DestructExceptionObject entry=10003150 sig=void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
10003150  64a100000000         MOV EAX,FS:[0x0]
10003156  55                   PUSH EBP
10003157  8bec                 MOV EBP,ESP
10003159  6aff                 PUSH -0x1
1000315b  68f8630010           PUSH 0x100063f8
10003160  68d4450010           PUSH 0x100045d4
10003165  50                   PUSH EAX
10003166  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10003169  64892500000000       MOV dword ptr FS:[0x0],ESP
10003170  83ec08               SUB ESP,0x8
10003173  85c9                 TEST ECX,ECX
10003175  53                   PUSH EBX
10003176  56                   PUSH ESI
10003177  57                   PUSH EDI
10003178  8965e8               MOV dword ptr [EBP + -0x18],ESP
1000317b  7434                 JZ 0x100031b1
1000317d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10003180  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10003183  85c0                 TEST EAX,EAX
10003185  742a                 JZ 0x100031b1
10003187  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000318e  50                   PUSH EAX
1000318f  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10003192  50                   PUSH EAX
10003193  e8b8edffff           CALL 0x10001f50
10003198  eb10                 JMP 0x100031aa

; ==== FUNCTION FUN_1000319a entry=1000319a sig=bool __stdcall FUN_1000319a(void)
1000319a  807d0c01             CMP byte ptr [EBP + 0xc],0x1
1000319e  1bc0                 SBB EAX,EAX
100031a0  40                   INC EAX
100031a1  c3                   RET

; ==== FUNCTION FUN_100031a2 entry=100031a2 sig=undefined __stdcall FUN_100031a2(void)
100031a2  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
100031a5  e8c6120000           CALL 0x10004470
100031aa  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100031b1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100031b4  5f                   POP EDI
100031b5  64a300000000         MOV FS:[0x0],EAX
100031bb  5e                   POP ESI
100031bc  5b                   POP EBX
100031bd  8be5                 MOV ESP,EBP
100031bf  5d                   POP EBP
100031c0  c3                   RET
; undefined 15 bytes at 100031c1

; ==== FUNCTION AdjustPointer entry=100031d0 sig=void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
100031d0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100031d4  56                   PUSH ESI
100031d5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100031d9  8b02                 MOV EAX,dword ptr [EDX]
100031db  03c1                 ADD EAX,ECX
100031dd  8b7204               MOV ESI,dword ptr [EDX + 0x4]
100031e0  85f6                 TEST ESI,ESI
100031e2  7c0b                 JL 0x100031ef
100031e4  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
100031e7  8b5208               MOV EDX,dword ptr [EDX + 0x8]
100031ea  030411               ADD EAX,dword ptr [ECX + EDX*0x1]
100031ed  03c6                 ADD EAX,ESI
100031ef  5e                   POP ESI
100031f0  c3                   RET
; undefined 15 bytes at 100031f1

; ==== FUNCTION __CallSettingFrame@12 entry=10003200 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10003200  55                   PUSH EBP
10003201  8bec                 MOV EBP,ESP
10003203  83ec04               SUB ESP,0x4
10003206  53                   PUSH EBX
10003207  51                   PUSH ECX
10003208  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000320b  83c00c               ADD EAX,0xc
1000320e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10003211  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003214  55                   PUSH EBP
10003215  ff7510               PUSH dword ptr [EBP + 0x10]
10003218  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000321b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
1000321e  e8b6f0ffff           CALL 0x100022d9
10003223  ffd0                 CALL EAX
10003225  8bdd                 MOV EBX,EBP
10003227  5d                   POP EBP
10003228  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000322b  55                   PUSH EBP
1000322c  8beb                 MOV EBP,EBX
1000322e  81f900010000         CMP ECX,0x100
10003234  7505                 JNZ 0x1000323b
10003236  b902000000           MOV ECX,0x2
1000323b  51                   PUSH ECX
1000323c  e898f0ffff           CALL 0x100022d9
10003241  5d                   POP EBP
10003242  59                   POP ECX
10003243  5b                   POP EBX
10003244  c9                   LEAVE
10003245  c20c00               RET 0xc
; undefined 8 bytes at 10003248

; ==== FUNCTION __mtinit entry=10003250 sig=int __cdecl __mtinit(void)
10003250  56                   PUSH ESI
10003251  e82af3ffff           CALL 0x10002580
10003256  ff1540910010         CALL dword ptr [0x10009140]
1000325c  a3d0710010           MOV [0x100071d0],EAX
10003261  83f8ff               CMP EAX,-0x1
10003264  7504                 JNZ 0x1000326a
10003266  33c0                 XOR EAX,EAX
10003268  5e                   POP ESI
10003269  c3                   RET
1000326a  6a74                 PUSH 0x74
1000326c  6a01                 PUSH 0x1
1000326e  e88d150000           CALL 0x10004800
10003273  83c408               ADD ESP,0x8
10003276  8bf0                 MOV ESI,EAX
10003278  85f6                 TEST ESI,ESI
1000327a  7430                 JZ 0x100032ac
1000327c  56                   PUSH ESI
1000327d  a1d0710010           MOV EAX,[0x100071d0]
10003282  50                   PUSH EAX
10003283  ff153c910010         CALL dword ptr [0x1000913c]
10003289  85c0                 TEST EAX,EAX
1000328b  741f                 JZ 0x100032ac
1000328d  56                   PUSH ESI
1000328e  e84d000000           CALL 0x100032e0
10003293  83c404               ADD ESP,0x4
10003296  ff1538910010         CALL dword ptr [0x10009138]
1000329c  8906                 MOV dword ptr [ESI],EAX
1000329e  b801000000           MOV EAX,0x1
100032a3  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100032aa  5e                   POP ESI
100032ab  c3                   RET
100032ac  33c0                 XOR EAX,EAX
100032ae  5e                   POP ESI
100032af  c3                   RET

; ==== FUNCTION __mtterm entry=100032b0 sig=void __cdecl __mtterm(void)
100032b0  e8fbf2ffff           CALL 0x100025b0
100032b5  a1d0710010           MOV EAX,[0x100071d0]
100032ba  83f8ff               CMP EAX,-0x1
100032bd  7411                 JZ 0x100032d0
100032bf  50                   PUSH EAX
100032c0  ff1544910010         CALL dword ptr [0x10009144]
100032c6  c705d0710010ffffffff MOV dword ptr [0x100071d0],0xffffffff
100032d0  c3                   RET
; undefined 15 bytes at 100032d1

; ==== FUNCTION __initptd entry=100032e0 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
100032e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100032e4  c7405080770010       MOV dword ptr [EAX + 0x50],0x10007780
100032eb  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
100032f2  c3                   RET
; undefined 13 bytes at 100032f3

; ==== FUNCTION __getptd entry=10003300 sig=_ptiddata __cdecl __getptd(void)
10003300  56                   PUSH ESI
10003301  57                   PUSH EDI
10003302  ff1550910010         CALL dword ptr [0x10009150]
10003308  8bf0                 MOV ESI,EAX
1000330a  a1d0710010           MOV EAX,[0x100071d0]
1000330f  50                   PUSH EAX
10003310  ff154c910010         CALL dword ptr [0x1000914c]
10003316  8bf8                 MOV EDI,EAX
10003318  85ff                 TEST EDI,EDI
1000331a  7547                 JNZ 0x10003363
1000331c  6a74                 PUSH 0x74
1000331e  6a01                 PUSH 0x1
10003320  e8db140000           CALL 0x10004800
10003325  83c408               ADD ESP,0x8
10003328  8bf8                 MOV EDI,EAX
1000332a  85ff                 TEST EDI,EDI
1000332c  742b                 JZ 0x10003359
1000332e  57                   PUSH EDI
1000332f  a1d0710010           MOV EAX,[0x100071d0]
10003334  50                   PUSH EAX
10003335  ff153c910010         CALL dword ptr [0x1000913c]
1000333b  85c0                 TEST EAX,EAX
1000333d  741a                 JZ 0x10003359
1000333f  57                   PUSH EDI
10003340  e89bffffff           CALL 0x100032e0
10003345  83c404               ADD ESP,0x4
10003348  ff1538910010         CALL dword ptr [0x10009138]
1000334e  8907                 MOV dword ptr [EDI],EAX
10003350  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
10003357  eb0a                 JMP 0x10003363
10003359  6a10                 PUSH 0x10
1000335b  e8e0f1ffff           CALL 0x10002540
10003360  83c404               ADD ESP,0x4
10003363  56                   PUSH ESI
10003364  ff1548910010         CALL dword ptr [0x10009148]
1000336a  8bc7                 MOV EAX,EDI
1000336c  5f                   POP EDI
1000336d  5e                   POP ESI
1000336e  c3                   RET
; undefined 1 bytes at 1000336f

; ==== FUNCTION __freeptd entry=10003370 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10003370  833dd0710010ff       CMP dword ptr [0x100071d0],-0x1
10003377  56                   PUSH ESI
10003378  0f8491000000         JZ 0x1000340f
1000337e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003382  85f6                 TEST ESI,ESI
10003384  7512                 JNZ 0x10003398
10003386  a1d0710010           MOV EAX,[0x100071d0]
1000338b  50                   PUSH EAX
1000338c  ff154c910010         CALL dword ptr [0x1000914c]
10003392  8bf0                 MOV ESI,EAX
10003394  85f6                 TEST ESI,ESI
10003396  7469                 JZ 0x10003401
10003398  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000339b  85c0                 TEST EAX,EAX
1000339d  7409                 JZ 0x100033a8
1000339f  50                   PUSH EAX
100033a0  e89b0e0000           CALL 0x10004240
100033a5  83c404               ADD ESP,0x4
100033a8  8b4628               MOV EAX,dword ptr [ESI + 0x28]
100033ab  85c0                 TEST EAX,EAX
100033ad  7409                 JZ 0x100033b8
100033af  50                   PUSH EAX
100033b0  e88b0e0000           CALL 0x10004240
100033b5  83c404               ADD ESP,0x4
100033b8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100033bb  85c0                 TEST EAX,EAX
100033bd  7409                 JZ 0x100033c8
100033bf  50                   PUSH EAX
100033c0  e87b0e0000           CALL 0x10004240
100033c5  83c404               ADD ESP,0x4
100033c8  8b4638               MOV EAX,dword ptr [ESI + 0x38]
100033cb  85c0                 TEST EAX,EAX
100033cd  7409                 JZ 0x100033d8
100033cf  50                   PUSH EAX
100033d0  e86b0e0000           CALL 0x10004240
100033d5  83c404               ADD ESP,0x4
100033d8  8b4640               MOV EAX,dword ptr [ESI + 0x40]
100033db  85c0                 TEST EAX,EAX
100033dd  7409                 JZ 0x100033e8
100033df  50                   PUSH EAX
100033e0  e85b0e0000           CALL 0x10004240
100033e5  83c404               ADD ESP,0x4
100033e8  8b4644               MOV EAX,dword ptr [ESI + 0x44]
100033eb  85c0                 TEST EAX,EAX
100033ed  7409                 JZ 0x100033f8
100033ef  50                   PUSH EAX
100033f0  e84b0e0000           CALL 0x10004240
100033f5  83c404               ADD ESP,0x4
100033f8  56                   PUSH ESI
100033f9  e8420e0000           CALL 0x10004240
100033fe  83c404               ADD ESP,0x4
10003401  6a00                 PUSH 0x0
10003403  a1d0710010           MOV EAX,[0x100071d0]
10003408  50                   PUSH EAX
10003409  ff153c910010         CALL dword ptr [0x1000913c]
1000340f  5e                   POP ESI
10003410  c3                   RET
; undefined 15 bytes at 10003411

; ==== FUNCTION __cinit entry=10003420 sig=int __cdecl __cinit(int param_1)
10003420  a1508c0010           MOV EAX,[0x10008c50]
10003425  85c0                 TEST EAX,EAX
10003427  7402                 JZ 0x1000342b
10003429  ffd0                 CALL EAX
1000342b  6818700010           PUSH 0x10007018
10003430  680c700010           PUSH 0x1000700c
10003435  e826010000           CALL 0x10003560
1000343a  83c408               ADD ESP,0x8
1000343d  6808700010           PUSH 0x10007008
10003442  6800700010           PUSH 0x10007000
10003447  e814010000           CALL 0x10003560
1000344c  83c408               ADD ESP,0x8
1000344f  c3                   RET

; ==== FUNCTION __exit entry=10003450 sig=noreturn void __cdecl __exit(int _Code)
10003450  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003454  6a00                 PUSH 0x0
10003456  6a01                 PUSH 0x1
10003458  50                   PUSH EAX
10003459  e822000000           CALL 0x10003480
1000345e  83c40c               ADD ESP,0xc
10003461  c3                   RET
; undefined 14 bytes at 10003462

; ==== FUNCTION FUN_10003470 entry=10003470 sig=undefined __stdcall FUN_10003470(void)
10003470  6a01                 PUSH 0x1
10003472  6a00                 PUSH 0x0
10003474  6a00                 PUSH 0x0
10003476  e805000000           CALL 0x10003480
1000347b  83c40c               ADD ESP,0xc
1000347e  c3                   RET
; undefined 1 bytes at 1000347f

; ==== FUNCTION FUN_10003480 entry=10003480 sig=undefined __cdecl FUN_10003480(UINT param_1, int param_2, int param_3)
10003480  53                   PUSH EBX
10003481  56                   PUSH ESI
10003482  57                   PUSH EDI
10003483  e8b8000000           CALL 0x10003540
10003488  833d1472001001       CMP dword ptr [0x10007214],0x1
1000348f  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003493  750e                 JNZ 0x100034a3
10003495  56                   PUSH ESI
10003496  ff1558910010         CALL dword ptr [0x10009158]
1000349c  50                   PUSH EAX
1000349d  ff1554910010         CALL dword ptr [0x10009154]
100034a3  c7051072001001000000 MOV dword ptr [0x10007210],0x1
100034ad  837c241400           CMP dword ptr [ESP + 0x14],0x0
100034b2  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
100034b6  881d0c720010         MOV byte ptr [0x1000720c],BL
100034bc  753f                 JNZ 0x100034fd
100034be  833d4c8c001000       CMP dword ptr [0x10008c4c],0x0
100034c5  7424                 JZ 0x100034eb
100034c7  8b3d488c0010         MOV EDI,dword ptr [0x10008c48]
100034cd  83ef04               SUB EDI,0x4
100034d0  393d4c8c0010         CMP dword ptr [0x10008c4c],EDI
100034d6  7713                 JA 0x100034eb
100034d8  8b07                 MOV EAX,dword ptr [EDI]
100034da  85c0                 TEST EAX,EAX
100034dc  7402                 JZ 0x100034e0
100034de  ffd0                 CALL EAX
100034e0  83ef04               SUB EDI,0x4
100034e3  393d4c8c0010         CMP dword ptr [0x10008c4c],EDI
100034e9  76ed                 JBE 0x100034d8
100034eb  6824700010           PUSH 0x10007024
100034f0  681c700010           PUSH 0x1000701c
100034f5  e866000000           CALL 0x10003560
100034fa  83c408               ADD ESP,0x8
100034fd  682c700010           PUSH 0x1000702c
10003502  6828700010           PUSH 0x10007028
10003507  e854000000           CALL 0x10003560
1000350c  83c408               ADD ESP,0x8
1000350f  85db                 TEST EBX,EBX
10003511  7409                 JZ 0x1000351c
10003513  e838000000           CALL 0x10003550
10003518  5f                   POP EDI
10003519  5e                   POP ESI
1000351a  5b                   POP EBX
1000351b  c3                   RET
1000351c  c7051472001001000000 MOV dword ptr [0x10007214],0x1
10003526  56                   PUSH ESI
10003527  ff1534910010         CALL dword ptr [0x10009134]
1000352d  5f                   POP EDI
1000352e  5e                   POP ESI
1000352f  5b                   POP EBX
10003530  c3                   RET
; undefined 15 bytes at 10003531

; ==== FUNCTION FUN_10003540 entry=10003540 sig=undefined __stdcall FUN_10003540(void)
10003540  6a0d                 PUSH 0xd
10003542  e8d9f0ffff           CALL 0x10002620
10003547  83c404               ADD ESP,0x4
1000354a  c3                   RET
; undefined 5 bytes at 1000354b

; ==== FUNCTION FUN_10003550 entry=10003550 sig=undefined __stdcall FUN_10003550(void)
10003550  6a0d                 PUSH 0xd
10003552  e839f1ffff           CALL 0x10002690
10003557  83c404               ADD ESP,0x4
1000355a  c3                   RET
; undefined 5 bytes at 1000355b

; ==== FUNCTION __initterm entry=10003560 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10003560  56                   PUSH ESI
10003561  57                   PUSH EDI
10003562  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003566  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000356a  3bfe                 CMP EDI,ESI
1000356c  760f                 JBE 0x1000357d
1000356e  8b06                 MOV EAX,dword ptr [ESI]
10003570  85c0                 TEST EAX,EAX
10003572  7402                 JZ 0x10003576
10003574  ffd0                 CALL EAX
10003576  83c604               ADD ESI,0x4
10003579  3bfe                 CMP EDI,ESI
1000357b  77f1                 JA 0x1000356e
1000357d  5f                   POP EDI
1000357e  5e                   POP ESI
1000357f  c3                   RET

; ==== FUNCTION FUN_10003580 entry=10003580 sig=undefined __stdcall FUN_10003580(void)
10003580  6a00                 PUSH 0x0
10003582  6800100000           PUSH 0x1000
10003587  6a00                 PUSH 0x0
10003589  ff155c910010         CALL dword ptr [0x1000915c]
1000358f  a3448c0010           MOV [0x10008c44],EAX
10003594  c3                   RET
; undefined 11 bytes at 10003595

; ==== FUNCTION FUN_100035a0 entry=100035a0 sig=undefined __stdcall FUN_100035a0(void)
100035a0  a1448c0010           MOV EAX,[0x10008c44]
100035a5  50                   PUSH EAX
100035a6  ff1560910010         CALL dword ptr [0x10009160]
100035ac  c3                   RET
; undefined 3 bytes at 100035ad

; ==== FUNCTION FUN_100035b0 entry=100035b0 sig=undefined __stdcall FUN_100035b0(void)
100035b0  83ec44               SUB ESP,0x44
100035b3  53                   PUSH EBX
100035b4  56                   PUSH ESI
100035b5  57                   PUSH EDI
100035b6  55                   PUSH EBP
100035b7  6880040000           PUSH 0x480
100035bc  e89f0c0000           CALL 0x10004260
100035c1  83c404               ADD ESP,0x4
100035c4  8bf0                 MOV ESI,EAX
100035c6  85f6                 TEST ESI,ESI
100035c8  750a                 JNZ 0x100035d4
100035ca  6a1b                 PUSH 0x1b
100035cc  e86fefffff           CALL 0x10002540
100035d1  83c404               ADD ESP,0x4
100035d4  8d8680040000         LEA EAX,[ESI + 0x480]
100035da  8935408b0010         MOV dword ptr [0x10008b40],ESI
100035e0  c705408c001020000000 MOV dword ptr [0x10008c40],0x20
100035ea  3bc6                 CMP EAX,ESI
100035ec  7628                 JBE 0x10003616
100035ee  33c9                 XOR ECX,ECX
100035f0  ba0a000000           MOV EDX,0xa
100035f5  884e04               MOV byte ptr [ESI + 0x4],CL
100035f8  83c624               ADD ESI,0x24
100035fb  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10003602  8856e1               MOV byte ptr [ESI + -0x1f],DL
10003605  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10003608  a1408b0010           MOV EAX,[0x10008b40]
1000360d  0580040000           ADD EAX,0x480
10003612  3bc6                 CMP EAX,ESI
10003614  77df                 JA 0x100035f5
10003616  8d442410             LEA EAX,[ESP + 0x10]
1000361a  50                   PUSH EAX
1000361b  ff1570910010         CALL dword ptr [0x10009170]
10003621  66837c244200         CMP word ptr [ESP + 0x42],0x0
10003627  0f84d4000000         JZ 0x10003701
1000362d  837c244400           CMP dword ptr [ESP + 0x44],0x0
10003632  0f84c9000000         JZ 0x10003701
10003638  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000363c  8b28                 MOV EBP,dword ptr [EAX]
1000363e  8d7804               LEA EDI,[EAX + 0x4]
10003641  81fd00080000         CMP EBP,0x800
10003647  8d1c2f               LEA EBX,[EDI + EBP*0x1]
1000364a  7c05                 JL 0x10003651
1000364c  bd00080000           MOV EBP,0x800
10003651  3b2d408c0010         CMP EBP,dword ptr [0x10008c40]
10003657  7e5e                 JLE 0x100036b7
10003659  be448b0010           MOV ESI,0x10008b44
1000365e  6880040000           PUSH 0x480
10003663  e8f80b0000           CALL 0x10004260
10003668  83c404               ADD ESP,0x4
1000366b  85c0                 TEST EAX,EAX
1000366d  7442                 JZ 0x100036b1
1000366f  8d8880040000         LEA ECX,[EAX + 0x480]
10003675  8906                 MOV dword ptr [ESI],EAX
10003677  8305408c001020       ADD dword ptr [0x10008c40],0x20
1000367e  3bc8                 CMP ECX,EAX
10003680  7622                 JBE 0x100036a4
10003682  33c9                 XOR ECX,ECX
10003684  884804               MOV byte ptr [EAX + 0x4],CL
10003687  83c024               ADD EAX,0x24
1000368a  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10003691  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10003695  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10003698  8b16                 MOV EDX,dword ptr [ESI]
1000369a  81c280040000         ADD EDX,0x480
100036a0  3bd0                 CMP EDX,EAX
100036a2  77e0                 JA 0x10003684
100036a4  83c604               ADD ESI,0x4
100036a7  3b2d408c0010         CMP EBP,dword ptr [0x10008c40]
100036ad  7faf                 JG 0x1000365e
100036af  eb06                 JMP 0x100036b7
100036b1  8b2d408c0010         MOV EBP,dword ptr [0x10008c40]
100036b7  33f6                 XOR ESI,ESI
100036b9  85ed                 TEST EBP,EBP
100036bb  7e44                 JLE 0x10003701
100036bd  8b03                 MOV EAX,dword ptr [EBX]
100036bf  83f8ff               CMP EAX,-0x1
100036c2  7434                 JZ 0x100036f8
100036c4  f60701               TEST byte ptr [EDI],0x1
100036c7  742f                 JZ 0x100036f8
100036c9  50                   PUSH EAX
100036ca  ff1508910010         CALL dword ptr [0x10009108]
100036d0  85c0                 TEST EAX,EAX
100036d2  7424                 JZ 0x100036f8
100036d4  8bc6                 MOV EAX,ESI
100036d6  8bce                 MOV ECX,ESI
100036d8  83e0e7               AND EAX,0xffffffe7
100036db  83e11f               AND ECX,0x1f
100036de  c1f803               SAR EAX,0x3
100036e1  c1e102               SHL ECX,0x2
100036e4  8b90408b0010         MOV EDX,dword ptr [EAX + 0x10008b40]
100036ea  8b03                 MOV EAX,dword ptr [EBX]
100036ec  8d0cc9               LEA ECX,[ECX + ECX*0x8]
100036ef  03ca                 ADD ECX,EDX
100036f1  8901                 MOV dword ptr [ECX],EAX
100036f3  8a17                 MOV DL,byte ptr [EDI]
100036f5  885104               MOV byte ptr [ECX + 0x4],DL
100036f8  46                   INC ESI
100036f9  47                   INC EDI
100036fa  83c304               ADD EBX,0x4
100036fd  3bee                 CMP EBP,ESI
100036ff  7fbc                 JG 0x100036bd
10003701  33f6                 XOR ESI,ESI
10003703  33ff                 XOR EDI,EDI
10003705  8b1d408b0010         MOV EBX,dword ptr [0x10008b40]
1000370b  03de                 ADD EBX,ESI
1000370d  833bff               CMP dword ptr [EBX],-0x1
10003710  7557                 JNZ 0x10003769
10003712  b8f6ffffff           MOV EAX,0xfffffff6
10003717  85f6                 TEST ESI,ESI
10003719  c6430481             MOV byte ptr [EBX + 0x4],0x81
1000371d  740e                 JZ 0x1000372d
1000371f  8d47ff               LEA EAX,[EDI + -0x1]
10003722  83f801               CMP EAX,0x1
10003725  b8f5ffffff           MOV EAX,0xfffffff5
1000372a  83d0ff               ADC EAX,-0x1
1000372d  50                   PUSH EAX
1000372e  ff1504910010         CALL dword ptr [0x10009104]
10003734  83f8ff               CMP EAX,-0x1
10003737  8be8                 MOV EBP,EAX
10003739  7428                 JZ 0x10003763
1000373b  55                   PUSH EBP
1000373c  ff1508910010         CALL dword ptr [0x10009108]
10003742  85c0                 TEST EAX,EAX
10003744  741d                 JZ 0x10003763
10003746  25ff000000           AND EAX,0xff
1000374b  892b                 MOV dword ptr [EBX],EBP
1000374d  83f802               CMP EAX,0x2
10003750  7506                 JNZ 0x10003758
10003752  804b0440             OR byte ptr [EBX + 0x4],0x40
10003756  eb15                 JMP 0x1000376d
10003758  83f803               CMP EAX,0x3
1000375b  7510                 JNZ 0x1000376d
1000375d  804b0408             OR byte ptr [EBX + 0x4],0x8
10003761  eb0a                 JMP 0x1000376d
10003763  804b0440             OR byte ptr [EBX + 0x4],0x40
10003767  eb04                 JMP 0x1000376d
10003769  804b0480             OR byte ptr [EBX + 0x4],0x80
1000376d  83c624               ADD ESI,0x24
10003770  47                   INC EDI
10003771  83fe6c               CMP ESI,0x6c
10003774  7c8f                 JL 0x10003705
10003776  a1408c0010           MOV EAX,[0x10008c40]
1000377b  50                   PUSH EAX
1000377c  ff1564910010         CALL dword ptr [0x10009164]
10003782  5d                   POP EBP
10003783  5f                   POP EDI
10003784  5e                   POP ESI
10003785  5b                   POP EBX
10003786  83c444               ADD ESP,0x44
10003789  c3                   RET
; undefined 6 bytes at 1000378a

; ==== FUNCTION __ioterm entry=10003790 sig=void __cdecl __ioterm(void)
10003790  53                   PUSH EBX
10003791  56                   PUSH ESI
10003792  57                   PUSH EDI
10003793  be408b0010           MOV ESI,0x10008b40
10003798  55                   PUSH EBP
10003799  8b3d28910010         MOV EDI,dword ptr [0x10009128]
1000379f  8b1e                 MOV EBX,dword ptr [ESI]
100037a1  85db                 TEST EBX,EBX
100037a3  7430                 JZ 0x100037d5
100037a5  8d8380040000         LEA EAX,[EBX + 0x480]
100037ab  3bc3                 CMP EAX,EBX
100037ad  761b                 JBE 0x100037ca
100037af  33ed                 XOR EBP,EBP
100037b1  396b08               CMP dword ptr [EBX + 0x8],EBP
100037b4  7406                 JZ 0x100037bc
100037b6  8d430c               LEA EAX,[EBX + 0xc]
100037b9  50                   PUSH EAX
100037ba  ffd7                 CALL EDI
100037bc  83c324               ADD EBX,0x24
100037bf  8b06                 MOV EAX,dword ptr [ESI]
100037c1  0580040000           ADD EAX,0x480
100037c6  3bc3                 CMP EAX,EBX
100037c8  77e7                 JA 0x100037b1
100037ca  8b06                 MOV EAX,dword ptr [ESI]
100037cc  50                   PUSH EAX
100037cd  e86e0a0000           CALL 0x10004240
100037d2  83c404               ADD ESP,0x4
100037d5  83c604               ADD ESI,0x4
100037d8  81fe408c0010         CMP ESI,0x10008c40
100037de  72bf                 JC 0x1000379f
100037e0  5d                   POP EBP
100037e1  5f                   POP EDI
100037e2  5e                   POP ESI
100037e3  5b                   POP EBX
100037e4  c3                   RET
; undefined 11 bytes at 100037e5

; ==== FUNCTION FUN_100037f0 entry=100037f0 sig=undefined __stdcall FUN_100037f0(void)
100037f0  83ec04               SUB ESP,0x4
100037f3  33d2                 XOR EDX,EDX
100037f5  53                   PUSH EBX
100037f6  56                   PUSH ESI
100037f7  57                   PUSH EDI
100037f8  8b35e8700010         MOV ESI,dword ptr [0x100070e8]
100037fe  55                   PUSH EBP
100037ff  8bc6                 MOV EAX,ESI
10003801  3816                 CMP byte ptr [ESI],DL
10003803  741a                 JZ 0x1000381f
10003805  803e3d               CMP byte ptr [ESI],0x3d
10003808  7401                 JZ 0x1000380b
1000380a  42                   INC EDX
1000380b  8bfe                 MOV EDI,ESI
1000380d  b9ffffffff           MOV ECX,0xffffffff
10003812  2bc0                 SUB EAX,EAX
10003814  f2ae                 SCASB.REPNE ES:EDI
10003816  f7d1                 NOT ECX
10003818  03f1                 ADD ESI,ECX
1000381a  803e00               CMP byte ptr [ESI],0x0
1000381d  75e6                 JNZ 0x10003805
1000381f  8d049504000000       LEA EAX,[EDX*0x4 + 0x4]
10003826  50                   PUSH EAX
10003827  e8340a0000           CALL 0x10004260
1000382c  a3f4710010           MOV [0x100071f4],EAX
10003831  83c404               ADD ESP,0x4
10003834  8bd8                 MOV EBX,EAX
10003836  85db                 TEST EBX,EBX
10003838  750a                 JNZ 0x10003844
1000383a  6a09                 PUSH 0x9
1000383c  e8ffecffff           CALL 0x10002540
10003841  83c404               ADD ESP,0x4
10003844  8b2de8700010         MOV EBP,dword ptr [0x100070e8]
1000384a  8bc5                 MOV EAX,EBP
1000384c  807d0000             CMP byte ptr [EBP],0x0
10003850  745e                 JZ 0x100038b0
10003852  8bfd                 MOV EDI,EBP
10003854  b9ffffffff           MOV ECX,0xffffffff
10003859  2bc0                 SUB EAX,EAX
1000385b  f2ae                 SCASB.REPNE ES:EDI
1000385d  f7d1                 NOT ECX
1000385f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003863  807d003d             CMP byte ptr [EBP],0x3d
10003867  743d                 JZ 0x100038a6
10003869  51                   PUSH ECX
1000386a  e8f1090000           CALL 0x10004260
1000386f  83c404               ADD ESP,0x4
10003872  8903                 MOV dword ptr [EBX],EAX
10003874  85c0                 TEST EAX,EAX
10003876  750a                 JNZ 0x10003882
10003878  6a09                 PUSH 0x9
1000387a  e8c1ecffff           CALL 0x10002540
1000387f  83c404               ADD ESP,0x4
10003882  8bfd                 MOV EDI,EBP
10003884  b9ffffffff           MOV ECX,0xffffffff
10003889  2bc0                 SUB EAX,EAX
1000388b  f2ae                 SCASB.REPNE ES:EDI
1000388d  f7d1                 NOT ECX
1000388f  2bf9                 SUB EDI,ECX
10003891  8bc1                 MOV EAX,ECX
10003893  c1e902               SHR ECX,0x2
10003896  8bf7                 MOV ESI,EDI
10003898  8b3b                 MOV EDI,dword ptr [EBX]
1000389a  83c304               ADD EBX,0x4
1000389d  f3a5                 MOVSD.REP ES:EDI,ESI
1000389f  8bc8                 MOV ECX,EAX
100038a1  83e103               AND ECX,0x3
100038a4  f3a4                 MOVSB.REP ES:EDI,ESI
100038a6  036c2410             ADD EBP,dword ptr [ESP + 0x10]
100038aa  807d0000             CMP byte ptr [EBP],0x0
100038ae  75a2                 JNZ 0x10003852
100038b0  a1e8700010           MOV EAX,[0x100070e8]
100038b5  50                   PUSH EAX
100038b6  e885090000           CALL 0x10004240
100038bb  83c404               ADD ESP,0x4
100038be  c70300000000         MOV dword ptr [EBX],0x0
100038c4  5d                   POP EBP
100038c5  5f                   POP EDI
100038c6  5e                   POP ESI
100038c7  5b                   POP EBX
100038c8  83c404               ADD ESP,0x4
100038cb  c3                   RET
; undefined 4 bytes at 100038cc

; ==== FUNCTION __setargv entry=100038d0 sig=int __cdecl __setargv(void)
100038d0  83ec08               SUB ESP,0x8
100038d3  56                   PUSH ESI
100038d4  57                   PUSH EDI
100038d5  6804010000           PUSH 0x104
100038da  be187a0010           MOV ESI,0x10007a18
100038df  56                   PUSH ESI
100038e0  6a00                 PUSH 0x0
100038e2  ff1574910010         CALL dword ptr [0x10009174]
100038e8  a1548c0010           MOV EAX,[0x10008c54]
100038ed  893504720010         MOV dword ptr [0x10007204],ESI
100038f3  803800               CMP byte ptr [EAX],0x0
100038f6  7406                 JZ 0x100038fe
100038f8  8b35548c0010         MOV ESI,dword ptr [0x10008c54]
100038fe  8d44240c             LEA EAX,[ESP + 0xc]
10003902  8d4c2408             LEA ECX,[ESP + 0x8]
10003906  50                   PUSH EAX
10003907  51                   PUSH ECX
10003908  6a00                 PUSH 0x0
1000390a  6a00                 PUSH 0x0
1000390c  56                   PUSH ESI
1000390d  e85e000000           CALL 0x10003970
10003912  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003916  83c414               ADD ESP,0x14
10003919  c1e002               SHL EAX,0x2
1000391c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
10003920  50                   PUSH EAX
10003921  e83a090000           CALL 0x10004260
10003926  83c404               ADD ESP,0x4
10003929  8bf8                 MOV EDI,EAX
1000392b  85ff                 TEST EDI,EDI
1000392d  750a                 JNZ 0x10003939
1000392f  6a08                 PUSH 0x8
10003931  e80aecffff           CALL 0x10002540
10003936  83c404               ADD ESP,0x4
10003939  8d44240c             LEA EAX,[ESP + 0xc]
1000393d  8d4c2408             LEA ECX,[ESP + 0x8]
10003941  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003945  50                   PUSH EAX
10003946  51                   PUSH ECX
10003947  8d0497               LEA EAX,[EDI + EDX*0x4]
1000394a  50                   PUSH EAX
1000394b  57                   PUSH EDI
1000394c  56                   PUSH ESI
1000394d  e81e000000           CALL 0x10003970
10003952  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003956  83c414               ADD ESP,0x14
10003959  48                   DEC EAX
1000395a  893dec710010         MOV dword ptr [0x100071ec],EDI
10003960  5f                   POP EDI
10003961  a3e8710010           MOV [0x100071e8],EAX
10003966  5e                   POP ESI
10003967  83c408               ADD ESP,0x8
1000396a  c3                   RET
; undefined 5 bytes at 1000396b

; ==== FUNCTION FUN_10003970 entry=10003970 sig=undefined __cdecl FUN_10003970(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10003970  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003974  53                   PUSH EBX
10003975  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10003979  56                   PUSH ESI
1000397a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000397e  57                   PUSH EDI
1000397f  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10003983  55                   PUSH EBP
10003984  837c241800           CMP dword ptr [ESP + 0x18],0x0
10003989  c70000000000         MOV dword ptr [EAX],0x0
1000398f  c70201000000         MOV dword ptr [EDX],0x1
10003995  740b                 JZ 0x100039a2
10003997  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000399b  8344241804           ADD dword ptr [ESP + 0x18],0x4
100039a0  893a                 MOV dword ptr [EDX],EDI
100039a2  803922               CMP byte ptr [ECX],0x22
100039a5  7446                 JZ 0x100039ed
100039a7  ff00                 INC dword ptr [EAX]
100039a9  85ff                 TEST EDI,EDI
100039ab  7405                 JZ 0x100039b2
100039ad  8a11                 MOV DL,byte ptr [ECX]
100039af  8817                 MOV byte ptr [EDI],DL
100039b1  47                   INC EDI
100039b2  8a11                 MOV DL,byte ptr [ECX]
100039b4  41                   INC ECX
100039b5  33db                 XOR EBX,EBX
100039b7  8ada                 MOV BL,DL
100039b9  f6834972001004       TEST byte ptr [EBX + 0x10007249],0x4
100039c0  740c                 JZ 0x100039ce
100039c2  ff00                 INC dword ptr [EAX]
100039c4  85ff                 TEST EDI,EDI
100039c6  7405                 JZ 0x100039cd
100039c8  8a19                 MOV BL,byte ptr [ECX]
100039ca  881f                 MOV byte ptr [EDI],BL
100039cc  47                   INC EDI
100039cd  41                   INC ECX
100039ce  80fa20               CMP DL,0x20
100039d1  7409                 JZ 0x100039dc
100039d3  84d2                 TEST DL,DL
100039d5  7409                 JZ 0x100039e0
100039d7  80fa09               CMP DL,0x9
100039da  75cb                 JNZ 0x100039a7
100039dc  84d2                 TEST DL,DL
100039de  7503                 JNZ 0x100039e3
100039e0  49                   DEC ECX
100039e1  eb50                 JMP 0x10003a33
100039e3  85ff                 TEST EDI,EDI
100039e5  744c                 JZ 0x10003a33
100039e7  c647ff00             MOV byte ptr [EDI + -0x1],0x0
100039eb  eb46                 JMP 0x10003a33
100039ed  41                   INC ECX
100039ee  803922               CMP byte ptr [ECX],0x22
100039f1  7430                 JZ 0x10003a23
100039f3  8a19                 MOV BL,byte ptr [ECX]
100039f5  84db                 TEST BL,BL
100039f7  742a                 JZ 0x10003a23
100039f9  33d2                 XOR EDX,EDX
100039fb  8ad3                 MOV DL,BL
100039fd  f6824972001004       TEST byte ptr [EDX + 0x10007249],0x4
10003a04  740c                 JZ 0x10003a12
10003a06  ff00                 INC dword ptr [EAX]
10003a08  85ff                 TEST EDI,EDI
10003a0a  7406                 JZ 0x10003a12
10003a0c  8a11                 MOV DL,byte ptr [ECX]
10003a0e  41                   INC ECX
10003a0f  8817                 MOV byte ptr [EDI],DL
10003a11  47                   INC EDI
10003a12  ff00                 INC dword ptr [EAX]
10003a14  85ff                 TEST EDI,EDI
10003a16  7405                 JZ 0x10003a1d
10003a18  8a11                 MOV DL,byte ptr [ECX]
10003a1a  8817                 MOV byte ptr [EDI],DL
10003a1c  47                   INC EDI
10003a1d  41                   INC ECX
10003a1e  803922               CMP byte ptr [ECX],0x22
10003a21  75d0                 JNZ 0x100039f3
10003a23  ff00                 INC dword ptr [EAX]
10003a25  85ff                 TEST EDI,EDI
10003a27  7404                 JZ 0x10003a2d
10003a29  c60700               MOV byte ptr [EDI],0x0
10003a2c  47                   INC EDI
10003a2d  803922               CMP byte ptr [ECX],0x22
10003a30  7501                 JNZ 0x10003a33
10003a32  41                   INC ECX
10003a33  33f6                 XOR ESI,ESI
10003a35  803900               CMP byte ptr [ECX],0x0
10003a38  0f84e6000000         JZ 0x10003b24
10003a3e  8a11                 MOV DL,byte ptr [ECX]
10003a40  80fa20               CMP DL,0x20
10003a43  7405                 JZ 0x10003a4a
10003a45  80fa09               CMP DL,0x9
10003a48  7503                 JNZ 0x10003a4d
10003a4a  41                   INC ECX
10003a4b  ebf1                 JMP 0x10003a3e
10003a4d  803900               CMP byte ptr [ECX],0x0
10003a50  0f84ce000000         JZ 0x10003b24
10003a56  837c241800           CMP dword ptr [ESP + 0x18],0x0
10003a5b  740b                 JZ 0x10003a68
10003a5d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003a61  8344241804           ADD dword ptr [ESP + 0x18],0x4
10003a66  893a                 MOV dword ptr [EDX],EDI
10003a68  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10003a6c  ff02                 INC dword ptr [EDX]
10003a6e  bb01000000           MOV EBX,0x1
10003a73  33d2                 XOR EDX,EDX
10003a75  80395c               CMP byte ptr [ECX],0x5c
10003a78  7507                 JNZ 0x10003a81
10003a7a  41                   INC ECX
10003a7b  42                   INC EDX
10003a7c  80395c               CMP byte ptr [ECX],0x5c
10003a7f  74f9                 JZ 0x10003a7a
10003a81  803922               CMP byte ptr [ECX],0x22
10003a84  7522                 JNZ 0x10003aa8
10003a86  f6c201               TEST DL,0x1
10003a89  751a                 JNZ 0x10003aa5
10003a8b  85f6                 TEST ESI,ESI
10003a8d  740d                 JZ 0x10003a9c
10003a8f  8d6901               LEA EBP,[ECX + 0x1]
10003a92  807d0022             CMP byte ptr [EBP],0x22
10003a96  7504                 JNZ 0x10003a9c
10003a98  8bcd                 MOV ECX,EBP
10003a9a  eb02                 JMP 0x10003a9e
10003a9c  33db                 XOR EBX,EBX
10003a9e  83fe01               CMP ESI,0x1
10003aa1  1bf6                 SBB ESI,ESI
10003aa3  f7de                 NEG ESI
10003aa5  c1ea01               SHR EDX,0x1
10003aa8  8bea                 MOV EBP,EDX
10003aaa  4a                   DEC EDX
10003aab  85ed                 TEST EBP,EBP
10003aad  7411                 JZ 0x10003ac0
10003aaf  85ff                 TEST EDI,EDI
10003ab1  7404                 JZ 0x10003ab7
10003ab3  c6075c               MOV byte ptr [EDI],0x5c
10003ab6  47                   INC EDI
10003ab7  8bea                 MOV EBP,EDX
10003ab9  ff00                 INC dword ptr [EAX]
10003abb  4a                   DEC EDX
10003abc  85ed                 TEST EBP,EBP
10003abe  75ef                 JNZ 0x10003aaf
10003ac0  8a11                 MOV DL,byte ptr [ECX]
10003ac2  84d2                 TEST DL,DL
10003ac4  744f                 JZ 0x10003b15
10003ac6  85f6                 TEST ESI,ESI
10003ac8  750a                 JNZ 0x10003ad4
10003aca  80fa20               CMP DL,0x20
10003acd  7446                 JZ 0x10003b15
10003acf  80fa09               CMP DL,0x9
10003ad2  7441                 JZ 0x10003b15
10003ad4  85db                 TEST EBX,EBX
10003ad6  7437                 JZ 0x10003b0f
10003ad8  85ff                 TEST EDI,EDI
10003ada  7421                 JZ 0x10003afd
10003adc  33db                 XOR EBX,EBX
10003ade  8ada                 MOV BL,DL
10003ae0  f6834972001004       TEST byte ptr [EBX + 0x10007249],0x4
10003ae7  7406                 JZ 0x10003aef
10003ae9  8817                 MOV byte ptr [EDI],DL
10003aeb  41                   INC ECX
10003aec  47                   INC EDI
10003aed  ff00                 INC dword ptr [EAX]
10003aef  8a11                 MOV DL,byte ptr [ECX]
10003af1  47                   INC EDI
10003af2  41                   INC ECX
10003af3  8857ff               MOV byte ptr [EDI + -0x1],DL
10003af6  ff00                 INC dword ptr [EAX]
10003af8  e971ffffff           JMP 0x10003a6e
10003afd  33db                 XOR EBX,EBX
10003aff  8ada                 MOV BL,DL
10003b01  f6834972001004       TEST byte ptr [EBX + 0x10007249],0x4
10003b08  7403                 JZ 0x10003b0d
10003b0a  41                   INC ECX
10003b0b  ff00                 INC dword ptr [EAX]
10003b0d  ff00                 INC dword ptr [EAX]
10003b0f  41                   INC ECX
10003b10  e959ffffff           JMP 0x10003a6e
10003b15  85ff                 TEST EDI,EDI
10003b17  7404                 JZ 0x10003b1d
10003b19  c60700               MOV byte ptr [EDI],0x0
10003b1c  47                   INC EDI
10003b1d  ff00                 INC dword ptr [EAX]
10003b1f  e911ffffff           JMP 0x10003a35
10003b24  837c241800           CMP dword ptr [ESP + 0x18],0x0
10003b29  740a                 JZ 0x10003b35
10003b2b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003b2f  c70200000000         MOV dword ptr [EDX],0x0
10003b35  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10003b39  5d                   POP EBP
10003b3a  5f                   POP EDI
10003b3b  5e                   POP ESI
10003b3c  5b                   POP EBX
10003b3d  ff02                 INC dword ptr [EDX]
10003b3f  c3                   RET

; ==== FUNCTION __setmbcp entry=10003b40 sig=int __cdecl __setmbcp(int _CodePage)
10003b40  83ec18               SUB ESP,0x18
10003b43  53                   PUSH EBX
10003b44  56                   PUSH ESI
10003b45  57                   PUSH EDI
10003b46  55                   PUSH EBP
10003b47  6a19                 PUSH 0x19
10003b49  e8d2eaffff           CALL 0x10002620
10003b4e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10003b52  83c404               ADD ESP,0x4
10003b55  50                   PUSH EAX
10003b56  e815020000           CALL 0x10003d70
10003b5b  83c404               ADD ESP,0x4
10003b5e  8be8                 MOV EBP,EAX
10003b60  392d4c730010         CMP dword ptr [0x1000734c],EBP
10003b66  7514                 JNZ 0x10003b7c
10003b68  6a19                 PUSH 0x19
10003b6a  e821ebffff           CALL 0x10002690
10003b6f  83c404               ADD ESP,0x4
10003b72  33c0                 XOR EAX,EAX
10003b74  5d                   POP EBP
10003b75  5f                   POP EDI
10003b76  5e                   POP ESI
10003b77  5b                   POP EBX
10003b78  83c418               ADD ESP,0x18
10003b7b  c3                   RET
10003b7c  85ed                 TEST EBP,EBP
10003b7e  7519                 JNZ 0x10003b99
10003b80  e89b020000           CALL 0x10003e20
10003b85  6a19                 PUSH 0x19
10003b87  e804ebffff           CALL 0x10002690
10003b8c  83c404               ADD ESP,0x4
10003b8f  33c0                 XOR EAX,EAX
10003b91  5d                   POP EBP
10003b92  5f                   POP EDI
10003b93  5e                   POP ESI
10003b94  5b                   POP EBX
10003b95  83c418               ADD ESP,0x18
10003b98  c3                   RET
10003b99  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10003ba1  b870730010           MOV EAX,0x10007370
10003ba6  3928                 CMP dword ptr [EAX],EBP
10003ba8  0f849b000000         JZ 0x10003c49
10003bae  83c030               ADD EAX,0x30
10003bb1  ff442410             INC dword ptr [ESP + 0x10]
10003bb5  3d60740010           CMP EAX,0x10007460
10003bba  72ea                 JC 0x10003ba6
10003bbc  8d442414             LEA EAX,[ESP + 0x14]
10003bc0  50                   PUSH EAX
10003bc1  55                   PUSH EBP
10003bc2  ff1578910010         CALL dword ptr [0x10009178]
10003bc8  83f801               CMP EAX,0x1
10003bcb  0f8559010000         JNZ 0x10003d2a
10003bd1  bf48720010           MOV EDI,0x10007248
10003bd6  33c0                 XOR EAX,EAX
10003bd8  b940000000           MOV ECX,0x40
10003bdd  f3ab                 STOSD.REP ES:EDI
10003bdf  aa                   STOSB ES:EDI
10003be0  837c241401           CMP dword ptr [ESP + 0x14],0x1
10003be5  0f8610010000         JBE 0x10003cfb
10003beb  8d74241a             LEA ESI,[ESP + 0x1a]
10003bef  3844241a             CMP byte ptr [ESP + 0x1a],AL
10003bf3  742c                 JZ 0x10003c21
10003bf5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10003bf8  84c9                 TEST CL,CL
10003bfa  7425                 JZ 0x10003c21
10003bfc  33c0                 XOR EAX,EAX
10003bfe  33d2                 XOR EDX,EDX
10003c00  8a06                 MOV AL,byte ptr [ESI]
10003c02  8ad1                 MOV DL,CL
10003c04  3bd0                 CMP EDX,EAX
10003c06  7211                 JC 0x10003c19
10003c08  80884972001004       OR byte ptr [EAX + 0x10007249],0x4
10003c0f  40                   INC EAX
10003c10  33c9                 XOR ECX,ECX
10003c12  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10003c15  3bc8                 CMP ECX,EAX
10003c17  73ef                 JNC 0x10003c08
10003c19  83c602               ADD ESI,0x2
10003c1c  803e00               CMP byte ptr [ESI],0x0
10003c1f  75d4                 JNZ 0x10003bf5
10003c21  b801000000           MOV EAX,0x1
10003c26  80884972001008       OR byte ptr [EAX + 0x10007249],0x8
10003c2d  40                   INC EAX
10003c2e  3dff000000           CMP EAX,0xff
10003c33  72f1                 JC 0x10003c26
10003c35  55                   PUSH EBP
10003c36  892d4c730010         MOV dword ptr [0x1000734c],EBP
10003c3c  e87f010000           CALL 0x10003dc0
10003c41  83c404               ADD ESP,0x4
10003c44  e9b9000000           JMP 0x10003d02
10003c49  bf48720010           MOV EDI,0x10007248
10003c4e  33c0                 XOR EAX,EAX
10003c50  b940000000           MOV ECX,0x40
10003c55  f3ab                 STOSD.REP ES:EDI
10003c57  aa                   STOSB ES:EDI
10003c58  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003c5c  8d1449               LEA EDX,[ECX + ECX*0x2]
10003c5f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10003c66  8d0c07               LEA ECX,[EDI + EAX*0x1]
10003c69  8d34cd80730010       LEA ESI,[ECX*0x8 + 0x10007380]
10003c70  803e00               CMP byte ptr [ESI],0x0
10003c73  7431                 JZ 0x10003ca6
10003c75  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10003c78  84c9                 TEST CL,CL
10003c7a  742a                 JZ 0x10003ca6
10003c7c  33d2                 XOR EDX,EDX
10003c7e  33db                 XOR EBX,EBX
10003c80  8a16                 MOV DL,byte ptr [ESI]
10003c82  8ad9                 MOV BL,CL
10003c84  3bda                 CMP EBX,EDX
10003c86  7216                 JC 0x10003c9e
10003c88  8a8868730010         MOV CL,byte ptr [EAX + 0x10007368]
10003c8e  088a49720010         OR byte ptr [EDX + 0x10007249],CL
10003c94  42                   INC EDX
10003c95  33db                 XOR EBX,EBX
10003c97  8a5e01               MOV BL,byte ptr [ESI + 0x1]
10003c9a  3bda                 CMP EBX,EDX
10003c9c  73f0                 JNC 0x10003c8e
10003c9e  83c602               ADD ESI,0x2
10003ca1  803e00               CMP byte ptr [ESI],0x0
10003ca4  75cf                 JNZ 0x10003c75
10003ca6  40                   INC EAX
10003ca7  83f804               CMP EAX,0x4
10003caa  72ba                 JC 0x10003c66
10003cac  55                   PUSH EBP
10003cad  892d4c730010         MOV dword ptr [0x1000734c],EBP
10003cb3  e808010000           CALL 0x10003dc0
10003cb8  83c404               ADD ESP,0x4
10003cbb  ba58730010           MOV EDX,0x10007358
10003cc0  a350730010           MOV [0x10007350],EAX
10003cc5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003cc9  c1e004               SHL EAX,0x4
10003ccc  8b9c4078730010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x10007378]
10003cd3  6a19                 PUSH 0x19
10003cd5  8d8c4074730010       LEA ECX,[EAX + EAX*0x2 + 0x10007374]
10003cdc  8b01                 MOV EAX,dword ptr [ECX]
10003cde  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10003ce1  8902                 MOV dword ptr [EDX],EAX
10003ce3  895a04               MOV dword ptr [EDX + 0x4],EBX
10003ce6  894a08               MOV dword ptr [EDX + 0x8],ECX
10003ce9  e8a2e9ffff           CALL 0x10002690
10003cee  83c404               ADD ESP,0x4
10003cf1  33c0                 XOR EAX,EAX
10003cf3  5d                   POP EBP
10003cf4  5f                   POP EDI
10003cf5  5e                   POP ESI
10003cf6  5b                   POP EBX
10003cf7  83c418               ADD ESP,0x18
10003cfa  c3                   RET
10003cfb  33c0                 XOR EAX,EAX
10003cfd  a34c730010           MOV [0x1000734c],EAX
10003d02  b958730010           MOV ECX,0x10007358
10003d07  6a19                 PUSH 0x19
10003d09  a350730010           MOV [0x10007350],EAX
10003d0e  33c0                 XOR EAX,EAX
10003d10  8901                 MOV dword ptr [ECX],EAX
10003d12  894104               MOV dword ptr [ECX + 0x4],EAX
10003d15  894108               MOV dword ptr [ECX + 0x8],EAX
10003d18  e873e9ffff           CALL 0x10002690
10003d1d  83c404               ADD ESP,0x4
10003d20  33c0                 XOR EAX,EAX
10003d22  5d                   POP EBP
10003d23  5f                   POP EDI
10003d24  5e                   POP ESI
10003d25  5b                   POP EBX
10003d26  83c418               ADD ESP,0x18
10003d29  c3                   RET
10003d2a  833d6473001000       CMP dword ptr [0x10007364],0x0
10003d31  7419                 JZ 0x10003d4c
10003d33  e8e8000000           CALL 0x10003e20
10003d38  6a19                 PUSH 0x19
10003d3a  e851e9ffff           CALL 0x10002690
10003d3f  83c404               ADD ESP,0x4
10003d42  33c0                 XOR EAX,EAX
10003d44  5d                   POP EBP
10003d45  5f                   POP EDI
10003d46  5e                   POP ESI
10003d47  5b                   POP EBX
10003d48  83c418               ADD ESP,0x18
10003d4b  c3                   RET
10003d4c  6a19                 PUSH 0x19
10003d4e  e83de9ffff           CALL 0x10002690
10003d53  83c404               ADD ESP,0x4
10003d56  b8ffffffff           MOV EAX,0xffffffff
10003d5b  5d                   POP EBP
10003d5c  5f                   POP EDI
10003d5d  5e                   POP ESI
10003d5e  5b                   POP EBX
10003d5f  83c418               ADD ESP,0x18
10003d62  c3                   RET
; undefined 13 bytes at 10003d63

; ==== FUNCTION getSystemCP entry=10003d70 sig=int __cdecl getSystemCP(int param_1)
10003d70  c7056473001000000000 MOV dword ptr [0x10007364],0x0
10003d7a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003d7e  83f8fe               CMP EAX,-0x2
10003d81  7510                 JNZ 0x10003d93
10003d83  c7056473001001000000 MOV dword ptr [0x10007364],0x1
10003d8d  ff2580910010         JMP dword ptr [0x10009180]
10003d93  83f8fd               CMP EAX,-0x3
10003d96  7510                 JNZ 0x10003da8
10003d98  c7056473001001000000 MOV dword ptr [0x10007364],0x1
10003da2  ff257c910010         JMP dword ptr [0x1000917c]
10003da8  83f8fc               CMP EAX,-0x4
10003dab  750f                 JNZ 0x10003dbc
10003dad  c7056473001001000000 MOV dword ptr [0x10007364],0x1
10003db7  a120780010           MOV EAX,[0x10007820]
10003dbc  c3                   RET
; undefined 3 bytes at 10003dbd

; ==== FUNCTION _CPtoLCID entry=10003dc0 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10003dc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003dc4  2da4030000           SUB EAX,0x3a4
10003dc9  83f812               CMP EAX,0x12
10003dcc  770f                 JA 0x10003ddd
10003dce  33c9                 XOR ECX,ECX
10003dd0  8a880c3e0010         MOV CL,byte ptr [EAX + 0x10003e0c]
switchD_10003dd6::switchD:
10003dd6  ff248df83d0010       JMP dword ptr [ECX*0x4 + 0x10003df8]
switchD_10003dd6::caseD_3a5:
10003ddd  33c0                 XOR EAX,EAX
10003ddf  c3                   RET
switchD_10003dd6::caseD_3a4:
10003de0  b811040000           MOV EAX,0x411
10003de5  c3                   RET
switchD_10003dd6::caseD_3a8:
10003de6  b804080000           MOV EAX,0x804
10003deb  c3                   RET
switchD_10003dd6::caseD_3b5:
10003dec  b812040000           MOV EAX,0x412
10003df1  c3                   RET
switchD_10003dd6::caseD_3b6:
10003df2  b804040000           MOV EAX,0x404
10003df7  c3                   RET
switchD_10003dd6::switchdataD_10003df8:
10003df8  addr 10003de0
10003dfc  addr 10003de6
10003e00  addr 10003dec
10003e04  addr 10003df2
10003e08  addr 10003ddd
switchD_10003dd6::switchdataD_10003e0c:
10003e0c  db 0h
10003e0d  db 4h
10003e0e  db 4h
10003e0f  db 4h
10003e10  db 1h
10003e11  db 4h
10003e12  db 4h
10003e13  db 4h
10003e14  db 4h
10003e15  db 4h
10003e16  db 4h
10003e17  db 4h
10003e18  db 4h
10003e19  db 4h
10003e1a  db 4h
10003e1b  db 4h
10003e1c  db 4h
10003e1d  db 2h
10003e1e  db 3h
; undefined 1 bytes at 10003e1f

; ==== FUNCTION setSBCS entry=10003e20 sig=undefined __cdecl setSBCS(void)
10003e20  57                   PUSH EDI
10003e21  33c0                 XOR EAX,EAX
10003e23  bf48720010           MOV EDI,0x10007248
10003e28  b940000000           MOV ECX,0x40
10003e2d  f3ab                 STOSD.REP ES:EDI
10003e2f  aa                   STOSB ES:EDI
10003e30  a358730010           MOV [0x10007358],EAX
10003e35  b958730010           MOV ECX,0x10007358
10003e3a  5f                   POP EDI
10003e3b  a34c730010           MOV [0x1000734c],EAX
10003e40  a350730010           MOV [0x10007350],EAX
10003e45  894104               MOV dword ptr [ECX + 0x4],EAX
10003e48  894108               MOV dword ptr [ECX + 0x8],EAX
10003e4b  c3                   RET
; undefined 4 bytes at 10003e4c

; ==== FUNCTION ___initmbctable entry=10003e50 sig=undefined __stdcall ___initmbctable(void)
10003e50  6afd                 PUSH -0x3
10003e52  e8e9fcffff           CALL 0x10003b40
10003e57  83c404               ADD ESP,0x4
10003e5a  c3                   RET
; undefined 5 bytes at 10003e5b

; ==== FUNCTION FUN_10003e60 entry=10003e60 sig=LPSTR __stdcall FUN_10003e60(void)
10003e60  83ec04               SUB ESP,0x4
10003e63  833d6474001000       CMP dword ptr [0x10007464],0x0
10003e6a  53                   PUSH EBX
10003e6b  56                   PUSH ESI
10003e6c  57                   PUSH EDI
10003e6d  8b3590910010         MOV ESI,dword ptr [0x10009190]
10003e73  55                   PUSH EBP
10003e74  753a                 JNZ 0x10003eb0
10003e76  ffd6                 CALL ESI
10003e78  8bf8                 MOV EDI,EAX
10003e7a  85ff                 TEST EDI,EDI
10003e7c  7410                 JZ 0x10003e8e
10003e7e  c7056474001001000000 MOV dword ptr [0x10007464],0x1
10003e88  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10003e8c  eb2a                 JMP 0x10003eb8
10003e8e  ff1588910010         CALL dword ptr [0x10009188]
10003e94  8bd8                 MOV EBX,EAX
10003e96  85db                 TEST EBX,EBX
10003e98  740c                 JZ 0x10003ea6
10003e9a  c7056474001002000000 MOV dword ptr [0x10007464],0x2
10003ea4  eb12                 JMP 0x10003eb8
10003ea6  33c0                 XOR EAX,EAX
10003ea8  5d                   POP EBP
10003ea9  5f                   POP EDI
10003eaa  5e                   POP ESI
10003eab  5b                   POP EBX
10003eac  83c404               ADD ESP,0x4
10003eaf  c3                   RET
10003eb0  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10003eb4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003eb8  833d6474001001       CMP dword ptr [0x10007464],0x1
10003ebf  0f85a2000000         JNZ 0x10003f67
10003ec5  85ff                 TEST EDI,EDI
10003ec7  7512                 JNZ 0x10003edb
10003ec9  ffd6                 CALL ESI
10003ecb  8bf8                 MOV EDI,EAX
10003ecd  85ff                 TEST EDI,EDI
10003ecf  750a                 JNZ 0x10003edb
10003ed1  33c0                 XOR EAX,EAX
10003ed3  5d                   POP EBP
10003ed4  5f                   POP EDI
10003ed5  5e                   POP ESI
10003ed6  5b                   POP EBX
10003ed7  83c404               ADD ESP,0x4
10003eda  c3                   RET
10003edb  66833f00             CMP word ptr [EDI],0x0
10003edf  8bf7                 MOV ESI,EDI
10003ee1  7412                 JZ 0x10003ef5
10003ee3  83c602               ADD ESI,0x2
10003ee6  66833e00             CMP word ptr [ESI],0x0
10003eea  75f7                 JNZ 0x10003ee3
10003eec  83c602               ADD ESI,0x2
10003eef  66833e00             CMP word ptr [ESI],0x0
10003ef3  75ee                 JNZ 0x10003ee3
10003ef5  2bf7                 SUB ESI,EDI
10003ef7  6a00                 PUSH 0x0
10003ef9  c1fe01               SAR ESI,0x1
10003efc  6a00                 PUSH 0x0
10003efe  46                   INC ESI
10003eff  6a00                 PUSH 0x0
10003f01  6a00                 PUSH 0x0
10003f03  56                   PUSH ESI
10003f04  57                   PUSH EDI
10003f05  6a00                 PUSH 0x0
10003f07  6a00                 PUSH 0x0
10003f09  ff1594910010         CALL dword ptr [0x10009194]
10003f0f  8be8                 MOV EBP,EAX
10003f11  85ed                 TEST EBP,EBP
10003f13  7441                 JZ 0x10003f56
10003f15  55                   PUSH EBP
10003f16  e845030000           CALL 0x10004260
10003f1b  83c404               ADD ESP,0x4
10003f1e  8bd8                 MOV EBX,EAX
10003f20  85db                 TEST EBX,EBX
10003f22  7432                 JZ 0x10003f56
10003f24  6a00                 PUSH 0x0
10003f26  6a00                 PUSH 0x0
10003f28  55                   PUSH EBP
10003f29  53                   PUSH EBX
10003f2a  56                   PUSH ESI
10003f2b  57                   PUSH EDI
10003f2c  6a00                 PUSH 0x0
10003f2e  6a00                 PUSH 0x0
10003f30  ff1594910010         CALL dword ptr [0x10009194]
10003f36  85c0                 TEST EAX,EAX
10003f38  750b                 JNZ 0x10003f45
10003f3a  53                   PUSH EBX
10003f3b  e800030000           CALL 0x10004240
10003f40  83c404               ADD ESP,0x4
10003f43  33db                 XOR EBX,EBX
10003f45  57                   PUSH EDI
10003f46  ff158c910010         CALL dword ptr [0x1000918c]
10003f4c  8bc3                 MOV EAX,EBX
10003f4e  5d                   POP EBP
10003f4f  5f                   POP EDI
10003f50  5e                   POP ESI
10003f51  5b                   POP EBX
10003f52  83c404               ADD ESP,0x4
10003f55  c3                   RET
10003f56  57                   PUSH EDI
10003f57  ff158c910010         CALL dword ptr [0x1000918c]
10003f5d  33c0                 XOR EAX,EAX
10003f5f  5d                   POP EBP
10003f60  5f                   POP EDI
10003f61  5e                   POP ESI
10003f62  5b                   POP EBX
10003f63  83c404               ADD ESP,0x4
10003f66  c3                   RET
10003f67  833d6474001002       CMP dword ptr [0x10007464],0x2
10003f6e  757b                 JNZ 0x10003feb
10003f70  85db                 TEST EBX,EBX
10003f72  7516                 JNZ 0x10003f8a
10003f74  ff1588910010         CALL dword ptr [0x10009188]
10003f7a  8bd8                 MOV EBX,EAX
10003f7c  85db                 TEST EBX,EBX
10003f7e  750a                 JNZ 0x10003f8a
10003f80  33c0                 XOR EAX,EAX
10003f82  5d                   POP EBP
10003f83  5f                   POP EDI
10003f84  5e                   POP ESI
10003f85  5b                   POP EBX
10003f86  83c404               ADD ESP,0x4
10003f89  c3                   RET
10003f8a  8beb                 MOV EBP,EBX
10003f8c  803b00               CMP byte ptr [EBX],0x0
10003f8f  740e                 JZ 0x10003f9f
10003f91  45                   INC EBP
10003f92  807d0000             CMP byte ptr [EBP],0x0
10003f96  75f9                 JNZ 0x10003f91
10003f98  45                   INC EBP
10003f99  807d0000             CMP byte ptr [EBP],0x0
10003f9d  75f2                 JNZ 0x10003f91
10003f9f  2beb                 SUB EBP,EBX
10003fa1  45                   INC EBP
10003fa2  55                   PUSH EBP
10003fa3  e8b8020000           CALL 0x10004260
10003fa8  89442414             MOV dword ptr [ESP + 0x14],EAX
10003fac  83c404               ADD ESP,0x4
10003faf  85c0                 TEST EAX,EAX
10003fb1  7511                 JNZ 0x10003fc4
10003fb3  53                   PUSH EBX
10003fb4  ff1584910010         CALL dword ptr [0x10009184]
10003fba  33c0                 XOR EAX,EAX
10003fbc  5d                   POP EBP
10003fbd  5f                   POP EDI
10003fbe  5e                   POP ESI
10003fbf  5b                   POP EBX
10003fc0  83c404               ADD ESP,0x4
10003fc3  c3                   RET
10003fc4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003fc8  8bf3                 MOV ESI,EBX
10003fca  8bcd                 MOV ECX,EBP
10003fcc  c1e902               SHR ECX,0x2
10003fcf  f3a5                 MOVSD.REP ES:EDI,ESI
10003fd1  8bcd                 MOV ECX,EBP
10003fd3  53                   PUSH EBX
10003fd4  83e103               AND ECX,0x3
10003fd7  f3a4                 MOVSB.REP ES:EDI,ESI
10003fd9  ff1584910010         CALL dword ptr [0x10009184]
10003fdf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003fe3  5d                   POP EBP
10003fe4  5f                   POP EDI
10003fe5  5e                   POP ESI
10003fe6  5b                   POP EBX
10003fe7  83c404               ADD ESP,0x4
10003fea  c3                   RET
10003feb  33c0                 XOR EAX,EAX
10003fed  5d                   POP EBP
10003fee  5f                   POP EDI
10003fef  5e                   POP ESI
10003ff0  5b                   POP EBX
10003ff1  83c404               ADD ESP,0x4
10003ff4  c3                   RET
; undefined 11 bytes at 10003ff5

; ==== FUNCTION FUN_10004000 entry=10004000 sig=undefined __cdecl FUN_10004000(undefined4 param_1)
10004000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004004  a3f8700010           MOV [0x100070f8],EAX
10004009  c3                   RET
; undefined 6 bytes at 1000400a

; ==== FUNCTION __FF_MSGBANNER entry=10004010 sig=void __cdecl __FF_MSGBANNER(void)
10004010  a1f4700010           MOV EAX,[0x100070f4]
10004015  83f801               CMP EAX,0x1
10004018  740d                 JZ 0x10004027
1000401a  85c0                 TEST EAX,EAX
1000401c  752e                 JNZ 0x1000404c
1000401e  833df870001001       CMP dword ptr [0x100070f8],0x1
10004025  7525                 JNZ 0x1000404c
10004027  68fc000000           PUSH 0xfc
1000402c  e81f000000           CALL 0x10004050
10004031  83c404               ADD ESP,0x4
10004034  a1f0740010           MOV EAX,[0x100074f0]
10004039  85c0                 TEST EAX,EAX
1000403b  7402                 JZ 0x1000403f
1000403d  ffd0                 CALL EAX
1000403f  68ff000000           PUSH 0xff
10004044  e807000000           CALL 0x10004050
10004049  83c404               ADD ESP,0x4
1000404c  c3                   RET
; undefined 3 bytes at 1000404d

; ==== FUNCTION FUN_10004050 entry=10004050 sig=undefined __cdecl FUN_10004050(int param_1)
10004050  81eca8010000         SUB ESP,0x1a8
10004056  33c9                 XOR ECX,ECX
10004058  b868740010           MOV EAX,0x10007468
1000405d  53                   PUSH EBX
1000405e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10004065  56                   PUSH ESI
10004066  57                   PUSH EDI
10004067  55                   PUSH EBP
10004068  3910                 CMP dword ptr [EAX],EDX
1000406a  740b                 JZ 0x10004077
1000406c  83c008               ADD EAX,0x8
1000406f  41                   INC ECX
10004070  3df0740010           CMP EAX,0x100074f0
10004075  72f1                 JC 0x10004068
10004077  3914cd68740010       CMP dword ptr [ECX*0x8 + 0x10007468],EDX
1000407e  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10004085  0f85a7010000         JNZ 0x10004232
1000408b  833df470001001       CMP dword ptr [0x100070f4],0x1
10004092  0f845f010000         JZ 0x100041f7
10004098  833df470001000       CMP dword ptr [0x100070f4],0x0
1000409f  750d                 JNZ 0x100040ae
100040a1  833df870001001       CMP dword ptr [0x100070f8],0x1
100040a8  0f8449010000         JZ 0x100041f7
100040ae  81fafc000000         CMP EDX,0xfc
100040b4  0f8478010000         JZ 0x10004232
100040ba  8d8424b4000000       LEA EAX,[ESP + 0xb4]
100040c1  6804010000           PUSH 0x104
100040c6  50                   PUSH EAX
100040c7  8b2d74910010         MOV EBP,dword ptr [0x10009174]
100040cd  6a00                 PUSH 0x0
100040cf  ffd5                 CALL EBP
100040d1  85c0                 TEST EAX,EAX
100040d3  7516                 JNZ 0x100040eb
100040d5  beb4660010           MOV ESI,0x100066b4
100040da  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
100040e1  b905000000           MOV ECX,0x5
100040e6  f3a5                 MOVSD.REP ES:EDI,ESI
100040e8  66a5                 MOVSW ES:EDI,ESI
100040ea  a4                   MOVSB ES:EDI,ESI
100040eb  8dac24b4000000       LEA EBP,[ESP + 0xb4]
100040f2  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
100040f9  b9ffffffff           MOV ECX,0xffffffff
100040fe  2bc0                 SUB EAX,EAX
10004100  f2ae                 SCASB.REPNE ES:EDI
10004102  f7d1                 NOT ECX
10004104  83f93c               CMP ECX,0x3c
10004107  7626                 JBE 0x1000412f
10004109  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10004110  b9ffffffff           MOV ECX,0xffffffff
10004115  2bc0                 SUB EAX,EAX
10004117  6a03                 PUSH 0x3
10004119  f2ae                 SCASB.REPNE ES:EDI
1000411b  f7d1                 NOT ECX
1000411d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10004121  68b0660010           PUSH 0x100066b0
10004126  55                   PUSH EBP
10004127  e8d4070000           CALL 0x10004900
1000412c  83c40c               ADD ESP,0xc
1000412f  be94660010           MOV ESI,0x10006694
10004134  8d7c2414             LEA EDI,[ESP + 0x14]
10004138  b906000000           MOV ECX,0x6
1000413d  f3a5                 MOVSD.REP ES:EDI,ESI
1000413f  66a5                 MOVSW ES:EDI,ESI
10004141  8bfd                 MOV EDI,EBP
10004143  b9ffffffff           MOV ECX,0xffffffff
10004148  2bc0                 SUB EAX,EAX
1000414a  f2ae                 SCASB.REPNE ES:EDI
1000414c  f7d1                 NOT ECX
1000414e  2bf9                 SUB EDI,ECX
10004150  8bd1                 MOV EDX,ECX
10004152  8bf7                 MOV ESI,EDI
10004154  b9ffffffff           MOV ECX,0xffffffff
10004159  8d7c2414             LEA EDI,[ESP + 0x14]
1000415d  2bc0                 SUB EAX,EAX
1000415f  f2ae                 SCASB.REPNE ES:EDI
10004161  4f                   DEC EDI
10004162  8bca                 MOV ECX,EDX
10004164  c1e902               SHR ECX,0x2
10004167  f3a5                 MOVSD.REP ES:EDI,ESI
10004169  8bca                 MOV ECX,EDX
1000416b  83e103               AND ECX,0x3
1000416e  f3a4                 MOVSB.REP ES:EDI,ESI
10004170  bf90660010           MOV EDI,0x10006690
10004175  b9ffffffff           MOV ECX,0xffffffff
1000417a  2bc0                 SUB EAX,EAX
1000417c  f2ae                 SCASB.REPNE ES:EDI
1000417e  f7d1                 NOT ECX
10004180  2bf9                 SUB EDI,ECX
10004182  8bd1                 MOV EDX,ECX
10004184  8bf7                 MOV ESI,EDI
10004186  b9ffffffff           MOV ECX,0xffffffff
1000418b  8d7c2414             LEA EDI,[ESP + 0x14]
1000418f  2bc0                 SUB EAX,EAX
10004191  f2ae                 SCASB.REPNE ES:EDI
10004193  4f                   DEC EDI
10004194  8bca                 MOV ECX,EDX
10004196  c1e902               SHR ECX,0x2
10004199  f3a5                 MOVSD.REP ES:EDI,ESI
1000419b  8bca                 MOV ECX,EDX
1000419d  83e103               AND ECX,0x3
100041a0  f3a4                 MOVSB.REP ES:EDI,ESI
100041a2  8bbb6c740010         MOV EDI,dword ptr [EBX + 0x1000746c]
100041a8  b9ffffffff           MOV ECX,0xffffffff
100041ad  2bc0                 SUB EAX,EAX
100041af  f2ae                 SCASB.REPNE ES:EDI
100041b1  f7d1                 NOT ECX
100041b3  2bf9                 SUB EDI,ECX
100041b5  8bf7                 MOV ESI,EDI
100041b7  8bd1                 MOV EDX,ECX
100041b9  8d7c2414             LEA EDI,[ESP + 0x14]
100041bd  b9ffffffff           MOV ECX,0xffffffff
100041c2  2bc0                 SUB EAX,EAX
100041c4  f2ae                 SCASB.REPNE ES:EDI
100041c6  4f                   DEC EDI
100041c7  8bca                 MOV ECX,EDX
100041c9  c1e902               SHR ECX,0x2
100041cc  f3a5                 MOVSD.REP ES:EDI,ESI
100041ce  8bca                 MOV ECX,EDX
100041d0  6810200100           PUSH 0x12010
100041d5  83e103               AND ECX,0x3
100041d8  6868660010           PUSH 0x10006668
100041dd  f3a4                 MOVSB.REP ES:EDI,ESI
100041df  8d44241c             LEA EAX,[ESP + 0x1c]
100041e3  50                   PUSH EAX
100041e4  e877060000           CALL 0x10004860
100041e9  83c40c               ADD ESP,0xc
100041ec  5d                   POP EBP
100041ed  5f                   POP EDI
100041ee  5e                   POP ESI
100041ef  5b                   POP EBX
100041f0  81c4a8010000         ADD ESP,0x1a8
100041f6  c3                   RET
100041f7  a1408b0010           MOV EAX,[0x10008b40]
100041fc  8b7048               MOV ESI,dword ptr [EAX + 0x48]
100041ff  83feff               CMP ESI,-0x1
10004202  750a                 JNZ 0x1000420e
10004204  6af4                 PUSH -0xc
10004206  ff1504910010         CALL dword ptr [0x10009104]
1000420c  8bf0                 MOV ESI,EAX
1000420e  8b936c740010         MOV EDX,dword ptr [EBX + 0x1000746c]
10004214  6a00                 PUSH 0x0
10004216  8d442414             LEA EAX,[ESP + 0x14]
1000421a  8bfa                 MOV EDI,EDX
1000421c  50                   PUSH EAX
1000421d  b9ffffffff           MOV ECX,0xffffffff
10004222  2bc0                 SUB EAX,EAX
10004224  f2ae                 SCASB.REPNE ES:EDI
10004226  f7d1                 NOT ECX
10004228  49                   DEC ECX
10004229  51                   PUSH ECX
1000422a  52                   PUSH EDX
1000422b  56                   PUSH ESI
1000422c  ff1598910010         CALL dword ptr [0x10009198]
10004232  5d                   POP EBP
10004233  5f                   POP EDI
10004234  5e                   POP ESI
10004235  5b                   POP EBX
10004236  81c4a8010000         ADD ESP,0x1a8
1000423c  c3                   RET
; undefined 3 bytes at 1000423d

; ==== FUNCTION FUN_10004240 entry=10004240 sig=undefined __cdecl FUN_10004240(LPVOID param_1)
10004240  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004244  85c0                 TEST EAX,EAX
10004246  740f                 JZ 0x10004257
10004248  50                   PUSH EAX
10004249  6a00                 PUSH 0x0
1000424b  a1448c0010           MOV EAX,[0x10008c44]
10004250  50                   PUSH EAX
10004251  ff159c910010         CALL dword ptr [0x1000919c]
10004257  c3                   RET
; undefined 8 bytes at 10004258

; ==== FUNCTION FUN_10004260 entry=10004260 sig=undefined __cdecl FUN_10004260(SIZE_T param_1)
10004260  a130780010           MOV EAX,[0x10007830]
10004265  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004269  50                   PUSH EAX
1000426a  51                   PUSH ECX
1000426b  e810000000           CALL 0x10004280
10004270  83c408               ADD ESP,0x8
10004273  c3                   RET
; undefined 12 bytes at 10004274

; ==== FUNCTION FUN_10004280 entry=10004280 sig=int __cdecl FUN_10004280(SIZE_T param_1, int param_2)
10004280  56                   PUSH ESI
10004281  57                   PUSH EDI
10004282  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004286  83fee0               CMP ESI,-0x20
10004289  7605                 JBE 0x10004290
1000428b  33c0                 XOR EAX,EAX
1000428d  5f                   POP EDI
1000428e  5e                   POP ESI
1000428f  c3                   RET
10004290  85f6                 TEST ESI,ESI
10004292  7505                 JNZ 0x10004299
10004294  be01000000           MOV ESI,0x1
10004299  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000429d  56                   PUSH ESI
1000429e  e81d000000           CALL 0x100042c0
100042a3  83c404               ADD ESP,0x4
100042a6  85c0                 TEST EAX,EAX
100042a8  7513                 JNZ 0x100042bd
100042aa  85ff                 TEST EDI,EDI
100042ac  740f                 JZ 0x100042bd
100042ae  56                   PUSH ESI
100042af  e81cdcffff           CALL 0x10001ed0
100042b4  83c404               ADD ESP,0x4
100042b7  85c0                 TEST EAX,EAX
100042b9  75e2                 JNZ 0x1000429d
100042bb  33c0                 XOR EAX,EAX
100042bd  5f                   POP EDI
100042be  5e                   POP ESI
100042bf  c3                   RET

; ==== FUNCTION FUN_100042c0 entry=100042c0 sig=undefined __cdecl FUN_100042c0(SIZE_T param_1)
100042c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100042c4  8b0d448c0010         MOV ECX,dword ptr [0x10008c44]
100042ca  50                   PUSH EAX
100042cb  6a00                 PUSH 0x0
100042cd  51                   PUSH ECX
100042ce  ff15a0910010         CALL dword ptr [0x100091a0]
100042d4  c3                   RET
; undefined 11 bytes at 100042d5

; ==== FUNCTION FUN_100042e0 entry=100042e0 sig=undefined __stdcall FUN_100042e0(void)
100042e0  833d308b001000       CMP dword ptr [0x10008b30],0x0
100042e7  56                   PUSH ESI
100042e8  750c                 JNZ 0x100042f6
100042ea  c705308b001000020000 MOV dword ptr [0x10008b30],0x200
100042f4  eb13                 JMP 0x10004309
100042f6  833d308b001014       CMP dword ptr [0x10008b30],0x14
100042fd  7d0a                 JGE 0x10004309
100042ff  c705308b001014000000 MOV dword ptr [0x10008b30],0x14
10004309  6a04                 PUSH 0x4
1000430b  a1308b0010           MOV EAX,[0x10008b30]
10004310  50                   PUSH EAX
10004311  e8ea040000           CALL 0x10004800
10004316  83c408               ADD ESP,0x8
10004319  a3207b0010           MOV [0x10007b20],EAX
1000431e  85c0                 TEST EAX,EAX
10004320  7529                 JNZ 0x1000434b
10004322  c705308b001014000000 MOV dword ptr [0x10008b30],0x14
1000432c  6a04                 PUSH 0x4
1000432e  6a14                 PUSH 0x14
10004330  e8cb040000           CALL 0x10004800
10004335  83c408               ADD ESP,0x8
10004338  a3207b0010           MOV [0x10007b20],EAX
1000433d  85c0                 TEST EAX,EAX
1000433f  750a                 JNZ 0x1000434b
10004341  6a1a                 PUSH 0x1a
10004343  e8f8e1ffff           CALL 0x10002540
10004348  83c404               ADD ESP,0x4
1000434b  b9f8740010           MOV ECX,0x100074f8
10004350  33c0                 XOR EAX,EAX
10004352  8b15207b0010         MOV EDX,dword ptr [0x10007b20]
10004358  83c004               ADD EAX,0x4
1000435b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
1000435f  83c120               ADD ECX,0x20
10004362  83f850               CMP EAX,0x50
10004365  7ceb                 JL 0x10004352
10004367  33f6                 XOR ESI,ESI
10004369  ba08750010           MOV EDX,0x10007508
1000436e  8bc6                 MOV EAX,ESI
10004370  8bce                 MOV ECX,ESI
10004372  83e0e7               AND EAX,0xffffffe7
10004375  83e11f               AND ECX,0x1f
10004378  c1f803               SAR EAX,0x3
1000437b  c1e102               SHL ECX,0x2
1000437e  8b80408b0010         MOV EAX,dword ptr [EAX + 0x10008b40]
10004384  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10004387  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
1000438a  83f8ff               CMP EAX,-0x1
1000438d  7404                 JZ 0x10004393
1000438f  85c0                 TEST EAX,EAX
10004391  7506                 JNZ 0x10004399
10004393  c702ffffffff         MOV dword ptr [EDX],0xffffffff
10004399  83c220               ADD EDX,0x20
1000439c  46                   INC ESI
1000439d  81fa68750010         CMP EDX,0x10007568
100043a3  72c9                 JC 0x1000436e
100043a5  5e                   POP ESI
100043a6  c3                   RET
; undefined 9 bytes at 100043a7

; ==== FUNCTION FUN_100043b0 entry=100043b0 sig=undefined __stdcall FUN_100043b0(void)
100043b0  e89b070000           CALL 0x10004b50
100043b5  803d0c72001000       CMP byte ptr [0x1000720c],0x0
100043bc  7405                 JZ 0x100043c3
100043be  e93d060000           JMP 0x10004a00
100043c3  c3                   RET

; ==== FUNCTION FUN_100043c4 entry=100043c4 sig=undefined FUN_100043c4(void)
100043c4  cc                   INT3

; ==== FUNCTION FUN_100043c5 entry=100043c5 sig=undefined FUN_100043c5(void)
100043c5  cc                   INT3

; ==== FUNCTION FUN_100043c6 entry=100043c6 sig=undefined FUN_100043c6(void)
100043c6  cc                   INT3

; ==== FUNCTION FUN_100043c7 entry=100043c7 sig=undefined FUN_100043c7(void)
100043c7  cc                   INT3

; ==== FUNCTION FUN_100043c8 entry=100043c8 sig=undefined FUN_100043c8(void)
100043c8  cc                   INT3

; ==== FUNCTION FUN_100043c9 entry=100043c9 sig=undefined FUN_100043c9(void)
100043c9  cc                   INT3

; ==== FUNCTION FUN_100043ca entry=100043ca sig=undefined FUN_100043ca(void)
100043ca  cc                   INT3

; ==== FUNCTION FUN_100043cb entry=100043cb sig=undefined FUN_100043cb(void)
100043cb  cc                   INT3

; ==== FUNCTION FUN_100043cc entry=100043cc sig=undefined FUN_100043cc(void)
100043cc  cc                   INT3

; ==== FUNCTION FUN_100043cd entry=100043cd sig=undefined FUN_100043cd(void)
100043cd  cc                   INT3

; ==== FUNCTION FUN_100043ce entry=100043ce sig=undefined FUN_100043ce(void)
100043ce  cc                   INT3

; ==== FUNCTION FUN_100043cf entry=100043cf sig=undefined FUN_100043cf(void)
100043cf  cc                   INT3

; ==== FUNCTION thunk_FUN_100043e0 entry=100043d0 sig=undefined thunk_FUN_100043e0(void)
100043d0  e90b000000           JMP 0x100043e0

; ==== FUNCTION FUN_100043d5 entry=100043d5 sig=undefined FUN_100043d5(void)
100043d5  cc                   INT3

; ==== FUNCTION FUN_100043d6 entry=100043d6 sig=undefined FUN_100043d6(void)
100043d6  cc                   INT3

; ==== FUNCTION FUN_100043d7 entry=100043d7 sig=undefined FUN_100043d7(void)
100043d7  cc                   INT3

; ==== FUNCTION FUN_100043d8 entry=100043d8 sig=undefined FUN_100043d8(void)
100043d8  cc                   INT3

; ==== FUNCTION FUN_100043d9 entry=100043d9 sig=undefined FUN_100043d9(void)
100043d9  cc                   INT3

; ==== FUNCTION FUN_100043da entry=100043da sig=undefined FUN_100043da(void)
100043da  cc                   INT3

; ==== FUNCTION FUN_100043db entry=100043db sig=undefined FUN_100043db(void)
100043db  cc                   INT3

; ==== FUNCTION FUN_100043dc entry=100043dc sig=undefined FUN_100043dc(void)
100043dc  cc                   INT3

; ==== FUNCTION FUN_100043dd entry=100043dd sig=undefined FUN_100043dd(void)
100043dd  cc                   INT3

; ==== FUNCTION FUN_100043de entry=100043de sig=undefined FUN_100043de(void)
100043de  cc                   INT3

; ==== FUNCTION FUN_100043df entry=100043df sig=undefined FUN_100043df(void)
100043df  cc                   INT3

; ==== FUNCTION FUN_100043e0 entry=100043e0 sig=undefined FUN_100043e0(void)
100043e0  6860440010           PUSH 0x10004460
100043e5  e8d6080000           CALL 0x10004cc0
100043ea  83c404               ADD ESP,0x4
100043ed  6800440010           PUSH 0x10004400
100043f2  ff15a4910010         CALL dword ptr [0x100091a4]
100043f8  a31c7b0010           MOV [0x10007b1c],EAX
100043fd  c3                   RET

; ==== FUNCTION FUN_100043fe entry=100043fe sig=undefined FUN_100043fe(void)
100043fe  cc                   INT3

; ==== FUNCTION FUN_100043ff entry=100043ff sig=undefined FUN_100043ff(void)
100043ff  cc                   INT3

; ==== FUNCTION FUN_10004400 entry=10004400 sig=int __stdcall FUN_10004400(int * param_1)
10004400  56                   PUSH ESI
10004401  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004405  8b06                 MOV EAX,dword ptr [ESI]
10004407  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000440d  751d                 JNZ 0x1000442c
1000440f  83781003             CMP dword ptr [EAX + 0x10],0x3
10004413  7517                 JNZ 0x1000442c
10004415  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000441c  750e                 JNZ 0x1000442c
1000441e  e84d000000           CALL 0x10004470
10004423  b801000000           MOV EAX,0x1
10004428  5e                   POP ESI
10004429  c20400               RET 0x4
1000442c  833d1c7b001000       CMP dword ptr [0x10007b1c],0x0
10004433  741d                 JZ 0x10004452
10004435  a11c7b0010           MOV EAX,[0x10007b1c]
1000443a  50                   PUSH EAX
1000443b  e870010000           CALL 0x100045b0
10004440  83c404               ADD ESP,0x4
10004443  85c0                 TEST EAX,EAX
10004445  740b                 JZ 0x10004452
10004447  56                   PUSH ESI
10004448  ff151c7b0010         CALL dword ptr [0x10007b1c]
1000444e  5e                   POP ESI
1000444f  c20400               RET 0x4
10004452  33c0                 XOR EAX,EAX
10004454  5e                   POP ESI
10004455  c20400               RET 0x4

; ==== FUNCTION FUN_10004458 entry=10004458 sig=undefined FUN_10004458(void)
10004458  cc                   INT3

; ==== FUNCTION FUN_10004459 entry=10004459 sig=undefined FUN_10004459(void)
10004459  cc                   INT3

; ==== FUNCTION FUN_1000445a entry=1000445a sig=undefined FUN_1000445a(void)
1000445a  cc                   INT3

; ==== FUNCTION FUN_1000445b entry=1000445b sig=undefined FUN_1000445b(void)
1000445b  cc                   INT3

; ==== FUNCTION FUN_1000445c entry=1000445c sig=undefined FUN_1000445c(void)
1000445c  cc                   INT3

; ==== FUNCTION FUN_1000445d entry=1000445d sig=undefined FUN_1000445d(void)
1000445d  cc                   INT3

; ==== FUNCTION FUN_1000445e entry=1000445e sig=undefined FUN_1000445e(void)
1000445e  cc                   INT3

; ==== FUNCTION FUN_1000445f entry=1000445f sig=undefined FUN_1000445f(void)
1000445f  cc                   INT3

; ==== FUNCTION FUN_10004460 entry=10004460 sig=undefined FUN_10004460(void)
10004460  a11c7b0010           MOV EAX,[0x10007b1c]
10004465  50                   PUSH EAX
10004466  ff15a4910010         CALL dword ptr [0x100091a4]
1000446c  c3                   RET

; ==== FUNCTION FUN_1000446d entry=1000446d sig=undefined FUN_1000446d(void)
1000446d  cc                   INT3

; ==== FUNCTION FUN_1000446e entry=1000446e sig=undefined FUN_1000446e(void)
1000446e  cc                   INT3

; ==== FUNCTION FUN_1000446f entry=1000446f sig=undefined FUN_1000446f(void)
1000446f  cc                   INT3

; ==== FUNCTION terminate entry=10004470 sig=void __cdecl terminate(void)
10004470  64a100000000         MOV EAX,FS:[0x0]
10004476  55                   PUSH EBP
10004477  8bec                 MOV EBP,ESP
10004479  6aff                 PUSH -0x1
1000447b  68d0660010           PUSH 0x100066d0
10004480  68d4450010           PUSH 0x100045d4
10004485  50                   PUSH EAX
10004486  64892500000000       MOV dword ptr FS:[0x0],ESP
1000448d  83ec08               SUB ESP,0x8
10004490  53                   PUSH EBX
10004491  56                   PUSH ESI
10004492  57                   PUSH EDI
10004493  8965e8               MOV dword ptr [EBP + -0x18],ESP
10004496  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000449d  e85eeeffff           CALL 0x10003300
100044a2  83786000             CMP dword ptr [EAX + 0x60],0x0
100044a6  7421                 JZ 0x100044c9
100044a8  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
100044af  e84ceeffff           CALL 0x10003300
100044b4  ff5060               CALL dword ptr [EAX + 0x60]
100044b7  eb09                 JMP 0x100044c2

; ==== FUNCTION FUN_100044b9 entry=100044b9 sig=undefined4 __stdcall FUN_100044b9(void)
100044b9  b801000000           MOV EAX,0x1
100044be  c3                   RET

; ==== FUNCTION FUN_100044bf entry=100044bf sig=undefined __stdcall FUN_100044bf(void)
100044bf  8b65e8               MOV ESP,dword ptr [EBP + -0x18]

; ==== FUNCTION FUN_100044c2 entry=100044c2 sig=undefined __stdcall FUN_100044c2(void)
100044c2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100044c9  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100044d0  e810000000           CALL 0x100044e5
100044d5  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100044d8  5f                   POP EDI
100044d9  64a300000000         MOV FS:[0x0],EAX
100044df  5e                   POP ESI
100044e0  5b                   POP EBX
100044e1  8be5                 MOV ESP,EBP
100044e3  5d                   POP EBP
100044e4  c3                   RET

; ==== FUNCTION _abort entry=100044e5 sig=noreturn void __cdecl _abort(void)
100044e5  e936080000           JMP 0x10004d20

; ==== FUNCTION FUN_100044ea entry=100044ea sig=undefined __stdcall FUN_100044ea(void)
100044ea  c3                   RET

; ==== FUNCTION FUN_100044eb entry=100044eb sig=undefined FUN_100044eb(void)
100044eb  cc                   INT3

; ==== FUNCTION FUN_100044ec entry=100044ec sig=undefined FUN_100044ec(void)
100044ec  cc                   INT3

; ==== FUNCTION FUN_100044ed entry=100044ed sig=undefined FUN_100044ed(void)
100044ed  cc                   INT3

; ==== FUNCTION FUN_100044ee entry=100044ee sig=undefined FUN_100044ee(void)
100044ee  cc                   INT3

; ==== FUNCTION FUN_100044ef entry=100044ef sig=undefined FUN_100044ef(void)
100044ef  cc                   INT3

; ==== FUNCTION _inconsistency entry=100044f0 sig=void __cdecl _inconsistency(void)
100044f0  64a100000000         MOV EAX,FS:[0x0]
100044f6  55                   PUSH EBP
100044f7  8bec                 MOV EBP,ESP
100044f9  6aff                 PUSH -0x1
100044fb  68e8660010           PUSH 0x100066e8
10004500  68d4450010           PUSH 0x100045d4
10004505  50                   PUSH EAX
10004506  64892500000000       MOV dword ptr FS:[0x0],ESP
1000450d  83ec08               SUB ESP,0x8
10004510  53                   PUSH EBX
10004511  56                   PUSH ESI
10004512  57                   PUSH EDI
10004513  8965e8               MOV dword ptr [EBP + -0x18],ESP
10004516  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000451d  a17c770010           MOV EAX,[0x1000777c]
10004522  85c0                 TEST EAX,EAX
10004524  741b                 JZ 0x10004541
10004526  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000452d  ffd0                 CALL EAX
1000452f  eb09                 JMP 0x1000453a

; ==== FUNCTION FUN_10004531 entry=10004531 sig=undefined4 __stdcall FUN_10004531(void)
10004531  b801000000           MOV EAX,0x1
10004536  c3                   RET

; ==== FUNCTION FUN_10004537 entry=10004537 sig=undefined __stdcall FUN_10004537(void)
10004537  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000453a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004541  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10004548  e810000000           CALL 0x1000455d
1000454d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10004550  5f                   POP EDI
10004551  64a300000000         MOV FS:[0x0],EAX
10004557  5e                   POP ESI
10004558  5b                   POP EBX
10004559  8be5                 MOV ESP,EBP
1000455b  5d                   POP EBP
1000455c  c3                   RET

; ==== FUNCTION terminate entry=1000455d sig=void __cdecl terminate(void)
1000455d  e90effffff           JMP 0x10004470

; ==== FUNCTION FUN_10004562 entry=10004562 sig=undefined __stdcall FUN_10004562(void)
10004562  c3                   RET

; ==== FUNCTION FUN_10004563 entry=10004563 sig=undefined FUN_10004563(void)
10004563  cc                   INT3

; ==== FUNCTION FUN_10004564 entry=10004564 sig=undefined FUN_10004564(void)
10004564  cc                   INT3

; ==== FUNCTION FUN_10004565 entry=10004565 sig=undefined FUN_10004565(void)
10004565  cc                   INT3

; ==== FUNCTION FUN_10004566 entry=10004566 sig=undefined FUN_10004566(void)
10004566  cc                   INT3

; ==== FUNCTION FUN_10004567 entry=10004567 sig=undefined FUN_10004567(void)
10004567  cc                   INT3

; ==== FUNCTION FUN_10004568 entry=10004568 sig=undefined FUN_10004568(void)
10004568  cc                   INT3

; ==== FUNCTION FUN_10004569 entry=10004569 sig=undefined FUN_10004569(void)
10004569  cc                   INT3

; ==== FUNCTION FUN_1000456a entry=1000456a sig=undefined FUN_1000456a(void)
1000456a  cc                   INT3

; ==== FUNCTION FUN_1000456b entry=1000456b sig=undefined FUN_1000456b(void)
1000456b  cc                   INT3

; ==== FUNCTION FUN_1000456c entry=1000456c sig=undefined FUN_1000456c(void)
1000456c  cc                   INT3

; ==== FUNCTION FUN_1000456d entry=1000456d sig=undefined FUN_1000456d(void)
1000456d  cc                   INT3

; ==== FUNCTION FUN_1000456e entry=1000456e sig=undefined FUN_1000456e(void)
1000456e  cc                   INT3

; ==== FUNCTION FUN_1000456f entry=1000456f sig=undefined FUN_1000456f(void)
1000456f  cc                   INT3

; ==== FUNCTION FID_conflict:_ValidateRead entry=10004570 sig=bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
10004570  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004574  56                   PUSH ESI
10004575  be01000000           MOV ESI,0x1
1000457a  50                   PUSH EAX
1000457b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000457f  51                   PUSH ECX
10004580  ff15a8910010         CALL dword ptr [0x100091a8]
10004586  85c0                 TEST EAX,EAX
10004588  7402                 JZ 0x1000458c
1000458a  33f6                 XOR ESI,ESI
1000458c  8bc6                 MOV EAX,ESI
1000458e  5e                   POP ESI
1000458f  c3                   RET

; ==== FUNCTION FID_conflict:_ValidateRead entry=10004590 sig=bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
10004590  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004594  56                   PUSH ESI
10004595  be01000000           MOV ESI,0x1
1000459a  50                   PUSH EAX
1000459b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000459f  51                   PUSH ECX
100045a0  ff15ac910010         CALL dword ptr [0x100091ac]
100045a6  85c0                 TEST EAX,EAX
100045a8  7402                 JZ 0x100045ac
100045aa  33f6                 XOR ESI,ESI
100045ac  8bc6                 MOV EAX,ESI
100045ae  5e                   POP ESI
100045af  c3                   RET

; ==== FUNCTION _ValidateExecute entry=100045b0 sig=int __cdecl _ValidateExecute(_func_int * param_1)
100045b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100045b4  56                   PUSH ESI
100045b5  be01000000           MOV ESI,0x1
100045ba  50                   PUSH EAX
100045bb  ff15b0910010         CALL dword ptr [0x100091b0]
100045c1  85c0                 TEST EAX,EAX
100045c3  7402                 JZ 0x100045c7
100045c5  33f6                 XOR ESI,ESI
100045c7  8bc6                 MOV EAX,ESI
100045c9  5e                   POP ESI
100045ca  c3                   RET
; undefined 9 bytes at 100045cb

; ==== FUNCTION FUN_100045d4 entry=100045d4 sig=undefined4 __cdecl FUN_100045d4(int param_1, PVOID param_2, undefined4 param_3)
100045d4  55                   PUSH EBP
100045d5  8bec                 MOV EBP,ESP
100045d7  83ec08               SUB ESP,0x8
100045da  53                   PUSH EBX
100045db  56                   PUSH ESI
100045dc  57                   PUSH EDI
100045dd  55                   PUSH EBP
100045de  fc                   CLD
100045df  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100045e2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100045e5  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
100045ec  0f8582000000         JNZ 0x10004674
100045f2  8945f8               MOV dword ptr [EBP + -0x8],EAX
100045f5  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100045f8  8945fc               MOV dword ptr [EBP + -0x4],EAX
100045fb  8d45f8               LEA EAX,[EBP + -0x8]
100045fe  8943fc               MOV dword ptr [EBX + -0x4],EAX
10004601  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10004604  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10004607  83feff               CMP ESI,-0x1
1000460a  7461                 JZ 0x1000466d
1000460c  8d0c76               LEA ECX,[ESI + ESI*0x2]
1000460f  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
10004614  7445                 JZ 0x1000465b
10004616  56                   PUSH ESI
10004617  55                   PUSH EBP
10004618  8d6b10               LEA EBP,[EBX + 0x10]
1000461b  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
1000461f  5d                   POP EBP
10004620  5e                   POP ESI
10004621  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10004624  0bc0                 OR EAX,EAX
10004626  7433                 JZ 0x1000465b
10004628  783c                 JS 0x10004666
1000462a  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000462d  53                   PUSH EBX
1000462e  e8d9dbffff           CALL 0x1000220c
10004633  83c404               ADD ESP,0x4
10004636  8d6b10               LEA EBP,[EBX + 0x10]
10004639  56                   PUSH ESI
1000463a  53                   PUSH EBX
1000463b  e80edcffff           CALL 0x1000224e
10004640  83c408               ADD ESP,0x8
10004643  8d0c76               LEA ECX,[ESI + ESI*0x2]
10004646  6a01                 PUSH 0x1
10004648  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
1000464c  e891dcffff           CALL 0x100022e2
10004651  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
10004654  89430c               MOV dword ptr [EBX + 0xc],EAX
10004657  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
1000465b  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000465e  8d0c76               LEA ECX,[ESI + ESI*0x2]
10004661  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
10004664  eba1                 JMP 0x10004607
10004666  b800000000           MOV EAX,0x0
1000466b  eb1c                 JMP 0x10004689
1000466d  b801000000           MOV EAX,0x1
10004672  eb15                 JMP 0x10004689
10004674  55                   PUSH EBP
10004675  8d6b10               LEA EBP,[EBX + 0x10]
10004678  6aff                 PUSH -0x1
1000467a  53                   PUSH EBX
1000467b  e8cedbffff           CALL 0x1000224e
10004680  83c408               ADD ESP,0x8
10004683  5d                   POP EBP
10004684  b801000000           MOV EAX,0x1
10004689  5d                   POP EBP
1000468a  5f                   POP EDI
1000468b  5e                   POP ESI
1000468c  5b                   POP EBX
1000468d  8be5                 MOV ESP,EBP
1000468f  5d                   POP EBP
10004690  c3                   RET

; ==== FUNCTION FUN_10004691 entry=10004691 sig=undefined __stdcall FUN_10004691(int param_1)
10004691  55                   PUSH EBP
10004692  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004696  8b29                 MOV EBP,dword ptr [ECX]
10004698  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
1000469b  50                   PUSH EAX
1000469c  8b4118               MOV EAX,dword ptr [ECX + 0x18]
1000469f  50                   PUSH EAX
100046a0  e8a9dbffff           CALL 0x1000224e
100046a5  83c408               ADD ESP,0x8
100046a8  5d                   POP EBP
100046a9  c20400               RET 0x4
; undefined 4 bytes at 100046ac

; ==== FUNCTION FID_conflict:_memcpy entry=100046b0 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
100046b0  55                   PUSH EBP
100046b1  8bec                 MOV EBP,ESP
100046b3  57                   PUSH EDI
100046b4  56                   PUSH ESI
100046b5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
100046b8  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
100046bb  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100046be  3bfe                 CMP EDI,ESI
100046c0  760c                 JBE 0x100046ce
100046c2  8bc6                 MOV EAX,ESI
100046c4  03c1                 ADD EAX,ECX
100046c6  3bf8                 CMP EDI,EAX
100046c8  0f828e000000         JC 0x1000475c
100046ce  f7c703000000         TEST EDI,0x3
100046d4  7552                 JNZ 0x10004728
100046d6  8bd1                 MOV EDX,ECX
100046d8  83e203               AND EDX,0x3
100046db  c1e902               SHR ECX,0x2
100046de  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100046e0::switchD:
100046e0  ff2495e8460010       JMP dword ptr [EDX*0x4 + 0x100046e8]
; undefined 1 bytes at 100046e7
switchD_100046e0::switchdataD_100046e8:
100046e8  addr 10004720
100046ec  addr 1000471c
100046f0  addr 1000470c
100046f4  addr 100046f8
switchD_100046e0::caseD_3:
100046f8  668b06               MOV AX,word ptr [ESI]
100046fb  668907               MOV word ptr [EDI],AX
100046fe  8a4602               MOV AL,byte ptr [ESI + 0x2]
10004701  884702               MOV byte ptr [EDI + 0x2],AL
10004704  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004707  5e                   POP ESI
10004708  5f                   POP EDI
10004709  c9                   LEAVE
1000470a  c3                   RET
; undefined 1 bytes at 1000470b
switchD_100046e0::caseD_2:
1000470c  668b06               MOV AX,word ptr [ESI]
1000470f  668907               MOV word ptr [EDI],AX
10004712  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004715  5e                   POP ESI
10004716  5f                   POP EDI
10004717  c9                   LEAVE
10004718  c3                   RET

; ==== FUNCTION FUN_10004719 entry=10004719 sig=undefined4 __stdcall FUN_10004719(void)
10004719  2e8bc0               MOV EAX,EAX
switchD_100046e0::caseD_1:
1000471c  8a06                 MOV AL,byte ptr [ESI]
1000471e  8807                 MOV byte ptr [EDI],AL
switchD_100046e0::caseD_0:
10004720  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004723  5e                   POP ESI
10004724  5f                   POP EDI
10004725  c9                   LEAVE
10004726  c3                   RET
; undefined 1 bytes at 10004727
10004728  83f90c               CMP ECX,0xc
1000472b  7623                 JBE 0x10004750
1000472d  8bd7                 MOV EDX,EDI
1000472f  f7da                 NEG EDX
10004731  83e203               AND EDX,0x3
10004734  2bca                 SUB ECX,EDX
10004736  8bc1                 MOV EAX,ECX
10004738  8bca                 MOV ECX,EDX
1000473a  f3a4                 MOVSB.REP ES:EDI,ESI
1000473c  8bc8                 MOV ECX,EAX
1000473e  83e003               AND EAX,0x3
10004741  c1e902               SHR ECX,0x2
10004744  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004746::switchD:
10004746  ff2485e8460010       JMP dword ptr [EAX*0x4 + 0x100046e8]

; ==== FUNCTION FUN_1000474d entry=1000474d sig=undefined4 __fastcall FUN_1000474d(int param_1)
1000474d  2e8bc0               MOV EAX,EAX
10004750  f3a4                 MOVSB.REP ES:EDI,ESI
10004752  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004755  5e                   POP ESI
10004756  5f                   POP EDI
10004757  c9                   LEAVE
10004758  c3                   RET

; ==== FUNCTION FUN_10004759 entry=10004759 sig=undefined4 __fastcall FUN_10004759(uint param_1, int param_2)
10004759  2e8bc0               MOV EAX,EAX
1000475c  fd                   STD
1000475d  03f1                 ADD ESI,ECX
1000475f  03f9                 ADD EDI,ECX
10004761  f7c703000000         TEST EDI,0x3
10004767  755f                 JNZ 0x100047c8
10004769  8bd1                 MOV EDX,ECX
1000476b  83e203               AND EDX,0x3
1000476e  83ee04               SUB ESI,0x4
10004771  83ef04               SUB EDI,0x4
10004774  c1e902               SHR ECX,0x2
10004777  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004779::switchD:
10004779  ff249580470010       JMP dword ptr [EDX*0x4 + 0x10004780]
switchD_10004779::switchdataD_10004780:
10004780  addr 100047be
10004784  addr 100047b8
10004788  addr 100047a8
1000478c  addr 10004790
switchD_10004779::caseD_3:
10004790  668b4602             MOV AX,word ptr [ESI + 0x2]
10004794  66894702             MOV word ptr [EDI + 0x2],AX
10004798  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000479b  884701               MOV byte ptr [EDI + 0x1],AL
1000479e  fc                   CLD
1000479f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100047a2  5e                   POP ESI
100047a3  5f                   POP EDI
100047a4  c9                   LEAVE
100047a5  c3                   RET

; ==== FUNCTION FUN_100047a6 entry=100047a6 sig=undefined4 __stdcall FUN_100047a6(void)
100047a6  8bc0                 MOV EAX,EAX
switchD_10004779::caseD_2:
100047a8  668b4602             MOV AX,word ptr [ESI + 0x2]
100047ac  66894702             MOV word ptr [EDI + 0x2],AX
100047b0  fc                   CLD
100047b1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100047b4  5e                   POP ESI
100047b5  5f                   POP EDI
100047b6  c9                   LEAVE
100047b7  c3                   RET
switchD_10004779::caseD_1:
100047b8  8a4603               MOV AL,byte ptr [ESI + 0x3]
100047bb  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10004779::caseD_0:
100047be  fc                   CLD
100047bf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100047c2  5e                   POP ESI
100047c3  5f                   POP EDI
100047c4  c9                   LEAVE
100047c5  c3                   RET

; ==== FUNCTION FUN_100047c6 entry=100047c6 sig=undefined4 __fastcall FUN_100047c6(uint param_1, int param_2)
100047c6  8bc0                 MOV EAX,EAX
100047c8  4e                   DEC ESI
100047c9  4f                   DEC EDI
100047ca  83f90c               CMP ECX,0xc
100047cd  7625                 JBE 0x100047f4
100047cf  f7da                 NEG EDX
100047d1  83e203               AND EDX,0x3
100047d4  2bca                 SUB ECX,EDX
100047d6  8bc1                 MOV EAX,ECX
100047d8  8bca                 MOV ECX,EDX
100047da  f3a4                 MOVSB.REP ES:EDI,ESI
100047dc  8bc8                 MOV ECX,EAX
100047de  83e003               AND EAX,0x3
100047e1  83ee03               SUB ESI,0x3
100047e4  83ef03               SUB EDI,0x3
100047e7  c1e902               SHR ECX,0x2
100047ea  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100047ec::switchD:
100047ec  ff248580470010       JMP dword ptr [EAX*0x4 + 0x10004780]
; undefined 1 bytes at 100047f3
100047f4  f3a4                 MOVSB.REP ES:EDI,ESI
100047f6  fc                   CLD
100047f7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100047fa  5e                   POP ESI
100047fb  5f                   POP EDI
100047fc  c9                   LEAVE
100047fd  c3                   RET
; undefined 2 bytes at 100047fe

; ==== FUNCTION FUN_10004800 entry=10004800 sig=LPVOID __cdecl FUN_10004800(int param_1, int param_2)
10004800  56                   PUSH ESI
10004801  57                   PUSH EDI
10004802  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10004806  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
1000480b  85ff                 TEST EDI,EDI
1000480d  7505                 JNZ 0x10004814
1000480f  bf01000000           MOV EDI,0x1
10004814  a1448c0010           MOV EAX,[0x10008c44]
10004819  8b35a0910010         MOV ESI,dword ptr [0x100091a0]
1000481f  83ffe0               CMP EDI,-0x20
10004822  7604                 JBE 0x10004828
10004824  33c0                 XOR EAX,EAX
10004826  eb06                 JMP 0x1000482e
10004828  57                   PUSH EDI
10004829  6a08                 PUSH 0x8
1000482b  50                   PUSH EAX
1000482c  ffd6                 CALL ESI
1000482e  85c0                 TEST EAX,EAX
10004830  751d                 JNZ 0x1000484f
10004832  833d3078001000       CMP dword ptr [0x10007830],0x0
10004839  7414                 JZ 0x1000484f
1000483b  57                   PUSH EDI
1000483c  e88fd6ffff           CALL 0x10001ed0
10004841  83c404               ADD ESP,0x4
10004844  85c0                 TEST EAX,EAX
10004846  a1448c0010           MOV EAX,[0x10008c44]
1000484b  75d2                 JNZ 0x1000481f
1000484d  33c0                 XOR EAX,EAX
1000484f  5f                   POP EDI
10004850  5e                   POP ESI
10004851  c3                   RET
; undefined 14 bytes at 10004852

; ==== FUNCTION ___crtMessageBoxA entry=10004860 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10004860  53                   PUSH EBX
10004861  56                   PUSH ESI
10004862  57                   PUSH EDI
10004863  33f6                 XOR ESI,ESI
10004865  393524780010         CMP dword ptr [0x10007824],ESI
1000486b  7542                 JNZ 0x100048af
1000486d  6830670010           PUSH 0x10006730
10004872  ff15b4910010         CALL dword ptr [0x100091b4]
10004878  8bd8                 MOV EBX,EAX
1000487a  85db                 TEST EBX,EBX
1000487c  746e                 JZ 0x100048ec
1000487e  6824670010           PUSH 0x10006724
10004883  8b3d18910010         MOV EDI,dword ptr [0x10009118]
10004889  53                   PUSH EBX
1000488a  ffd7                 CALL EDI
1000488c  a324780010           MOV [0x10007824],EAX
10004891  85c0                 TEST EAX,EAX
10004893  7457                 JZ 0x100048ec
10004895  6814670010           PUSH 0x10006714
1000489a  53                   PUSH EBX
1000489b  ffd7                 CALL EDI
1000489d  6800670010           PUSH 0x10006700
100048a2  a328780010           MOV [0x10007828],EAX
100048a7  53                   PUSH EBX
100048a8  ffd7                 CALL EDI
100048aa  a32c780010           MOV [0x1000782c],EAX
100048af  a128780010           MOV EAX,[0x10007828]
100048b4  85c0                 TEST EAX,EAX
100048b6  7404                 JZ 0x100048bc
100048b8  ffd0                 CALL EAX
100048ba  8bf0                 MOV ESI,EAX
100048bc  85f6                 TEST ESI,ESI
100048be  7412                 JZ 0x100048d2
100048c0  833d2c78001000       CMP dword ptr [0x1000782c],0x0
100048c7  7409                 JZ 0x100048d2
100048c9  56                   PUSH ESI
100048ca  ff152c780010         CALL dword ptr [0x1000782c]
100048d0  8bf0                 MOV ESI,EAX
100048d2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100048d6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100048da  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100048de  50                   PUSH EAX
100048df  51                   PUSH ECX
100048e0  52                   PUSH EDX
100048e1  56                   PUSH ESI
100048e2  ff1524780010         CALL dword ptr [0x10007824]
100048e8  5f                   POP EDI
100048e9  5e                   POP ESI
100048ea  5b                   POP EBX
100048eb  c3                   RET
100048ec  33c0                 XOR EAX,EAX
100048ee  5f                   POP EDI
100048ef  5e                   POP ESI
100048f0  5b                   POP EBX
100048f1  c3                   RET
; undefined 14 bytes at 100048f2

; ==== FUNCTION _strncpy entry=10004900 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10004900  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004904  57                   PUSH EDI
10004905  85c9                 TEST ECX,ECX
10004907  747a                 JZ 0x10004983
10004909  56                   PUSH ESI
1000490a  53                   PUSH EBX
1000490b  8bd9                 MOV EBX,ECX
1000490d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004911  f7c603000000         TEST ESI,0x3
10004917  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000491b  7507                 JNZ 0x10004924
1000491d  c1e902               SHR ECX,0x2
10004920  756f                 JNZ 0x10004991
10004922  eb21                 JMP 0x10004945
10004924  8a06                 MOV AL,byte ptr [ESI]
10004926  46                   INC ESI
10004927  8807                 MOV byte ptr [EDI],AL
10004929  47                   INC EDI
1000492a  49                   DEC ECX
1000492b  7425                 JZ 0x10004952
1000492d  84c0                 TEST AL,AL
1000492f  7429                 JZ 0x1000495a
10004931  f7c603000000         TEST ESI,0x3
10004937  75eb                 JNZ 0x10004924
10004939  8bd9                 MOV EBX,ECX
1000493b  c1e902               SHR ECX,0x2
1000493e  7551                 JNZ 0x10004991
10004940  83e303               AND EBX,0x3
10004943  740d                 JZ 0x10004952
10004945  8a06                 MOV AL,byte ptr [ESI]
10004947  46                   INC ESI
10004948  8807                 MOV byte ptr [EDI],AL
1000494a  47                   INC EDI
1000494b  84c0                 TEST AL,AL
1000494d  742f                 JZ 0x1000497e
1000494f  4b                   DEC EBX
10004950  75f3                 JNZ 0x10004945
10004952  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004956  5b                   POP EBX
10004957  5e                   POP ESI
10004958  5f                   POP EDI
10004959  c3                   RET
1000495a  f7c703000000         TEST EDI,0x3
10004960  7412                 JZ 0x10004974
10004962  8807                 MOV byte ptr [EDI],AL
10004964  47                   INC EDI
10004965  49                   DEC ECX
10004966  0f848a000000         JZ 0x100049f6
1000496c  f7c703000000         TEST EDI,0x3
10004972  75ee                 JNZ 0x10004962
10004974  8bd9                 MOV EBX,ECX
10004976  c1e902               SHR ECX,0x2
10004979  756c                 JNZ 0x100049e7
1000497b  8807                 MOV byte ptr [EDI],AL
1000497d  47                   INC EDI
1000497e  4b                   DEC EBX
1000497f  75fa                 JNZ 0x1000497b
10004981  5b                   POP EBX
10004982  5e                   POP ESI
10004983  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004987  5f                   POP EDI
10004988  c3                   RET
10004989  8917                 MOV dword ptr [EDI],EDX
1000498b  83c704               ADD EDI,0x4
1000498e  49                   DEC ECX
1000498f  74af                 JZ 0x10004940
10004991  bafffefe7e           MOV EDX,0x7efefeff
10004996  8b06                 MOV EAX,dword ptr [ESI]
10004998  03d0                 ADD EDX,EAX
1000499a  83f0ff               XOR EAX,0xffffffff
1000499d  33c2                 XOR EAX,EDX
1000499f  8b16                 MOV EDX,dword ptr [ESI]
100049a1  83c604               ADD ESI,0x4
100049a4  a900010181           TEST EAX,0x81010100
100049a9  74de                 JZ 0x10004989
100049ab  84d2                 TEST DL,DL
100049ad  742c                 JZ 0x100049db
100049af  84f6                 TEST DH,DH
100049b1  741e                 JZ 0x100049d1
100049b3  f7c20000ff00         TEST EDX,0xff0000
100049b9  740c                 JZ 0x100049c7
100049bb  f7c2000000ff         TEST EDX,0xff000000
100049c1  75c6                 JNZ 0x10004989
100049c3  8917                 MOV dword ptr [EDI],EDX
100049c5  eb18                 JMP 0x100049df
100049c7  81e2ffff0000         AND EDX,0xffff
100049cd  8917                 MOV dword ptr [EDI],EDX
100049cf  eb0e                 JMP 0x100049df
100049d1  81e2ff000000         AND EDX,0xff
100049d7  8917                 MOV dword ptr [EDI],EDX
100049d9  eb04                 JMP 0x100049df
100049db  33d2                 XOR EDX,EDX
100049dd  8917                 MOV dword ptr [EDI],EDX
100049df  83c704               ADD EDI,0x4
100049e2  33c0                 XOR EAX,EAX
100049e4  49                   DEC ECX
100049e5  740a                 JZ 0x100049f1
100049e7  33c0                 XOR EAX,EAX
100049e9  8907                 MOV dword ptr [EDI],EAX
100049eb  83c704               ADD EDI,0x4
100049ee  49                   DEC ECX
100049ef  75f8                 JNZ 0x100049e9
100049f1  83e303               AND EBX,0x3
100049f4  7585                 JNZ 0x1000497b
100049f6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100049fa  5b                   POP EBX
100049fb  5e                   POP ESI
100049fc  5f                   POP EDI
100049fd  c3                   RET
; undefined 2 bytes at 100049fe

; ==== FUNCTION FUN_10004a00 entry=10004a00 sig=int __stdcall FUN_10004a00(void)
10004a00  53                   PUSH EBX
10004a01  56                   PUSH ESI
10004a02  57                   PUSH EDI
10004a03  33db                 XOR EBX,EBX
10004a05  55                   PUSH EBP
10004a06  6a02                 PUSH 0x2
10004a08  bd03000000           MOV EBP,0x3
10004a0d  e80edcffff           CALL 0x10002620
10004a12  83c404               ADD ESP,0x4
10004a15  392d308b0010         CMP dword ptr [0x10008b30],EBP
10004a1b  7e6a                 JLE 0x10004a87
10004a1d  be0c000000           MOV ESI,0xc
10004a22  8b3d28910010         MOV EDI,dword ptr [0x10009128]
10004a28  a1207b0010           MOV EAX,[0x10007b20]
10004a2d  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
10004a30  85c0                 TEST EAX,EAX
10004a32  7447                 JZ 0x10004a7b
10004a34  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10004a38  740f                 JZ 0x10004a49
10004a3a  50                   PUSH EAX
10004a3b  e800030000           CALL 0x10004d40
10004a40  83c404               ADD ESP,0x4
10004a43  83f8ff               CMP EAX,-0x1
10004a46  7401                 JZ 0x10004a49
10004a48  43                   INC EBX
10004a49  83fe50               CMP ESI,0x50
10004a4c  7c2d                 JL 0x10004a7b
10004a4e  a1207b0010           MOV EAX,[0x10007b20]
10004a53  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
10004a56  83c020               ADD EAX,0x20
10004a59  50                   PUSH EAX
10004a5a  ffd7                 CALL EDI
10004a5c  8b0d207b0010         MOV ECX,dword ptr [0x10007b20]
10004a62  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
10004a65  52                   PUSH EDX
10004a66  e8d5f7ffff           CALL 0x10004240
10004a6b  83c404               ADD ESP,0x4
10004a6e  8b0d207b0010         MOV ECX,dword ptr [0x10007b20]
10004a74  c7043100000000       MOV dword ptr [ECX + ESI*0x1],0x0
10004a7b  83c604               ADD ESI,0x4
10004a7e  45                   INC EBP
10004a7f  392d308b0010         CMP dword ptr [0x10008b30],EBP
10004a85  7fa1                 JG 0x10004a28
10004a87  6a02                 PUSH 0x2
10004a89  e802dcffff           CALL 0x10002690
10004a8e  83c404               ADD ESP,0x4
10004a91  8bc3                 MOV EAX,EBX
10004a93  5d                   POP EBP
10004a94  5f                   POP EDI
10004a95  5e                   POP ESI
10004a96  5b                   POP EBX
10004a97  c3                   RET
; undefined 8 bytes at 10004a98

; ==== FUNCTION __fflush_lk entry=10004aa0 sig=int __cdecl __fflush_lk(FILE * param_1)
10004aa0  56                   PUSH ESI
10004aa1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004aa5  56                   PUSH ESI
10004aa6  e835000000           CALL 0x10004ae0
10004aab  83c404               ADD ESP,0x4
10004aae  85c0                 TEST EAX,EAX
10004ab0  7407                 JZ 0x10004ab9
10004ab2  b8ffffffff           MOV EAX,0xffffffff
10004ab7  5e                   POP ESI
10004ab8  c3                   RET
10004ab9  f6460d40             TEST byte ptr [ESI + 0xd],0x40
10004abd  7419                 JZ 0x10004ad8
10004abf  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004ac2  50                   PUSH EAX
10004ac3  e818030000           CALL 0x10004de0
10004ac8  83c404               ADD ESP,0x4
10004acb  83f801               CMP EAX,0x1
10004ace  b800000000           MOV EAX,0x0
10004ad3  5e                   POP ESI
10004ad4  83d0ff               ADC EAX,-0x1
10004ad7  c3                   RET
10004ad8  33c0                 XOR EAX,EAX
10004ada  5e                   POP ESI
10004adb  c3                   RET
; undefined 4 bytes at 10004adc

; ==== FUNCTION __flush entry=10004ae0 sig=int __cdecl __flush(FILE * _File)
10004ae0  53                   PUSH EBX
10004ae1  56                   PUSH ESI
10004ae2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004ae6  57                   PUSH EDI
10004ae7  33ff                 XOR EDI,EDI
10004ae9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004aec  8bc8                 MOV ECX,EAX
10004aee  80e103               AND CL,0x3
10004af1  80f902               CMP CL,0x2
10004af4  753c                 JNZ 0x10004b32
10004af6  a908010000           TEST EAX,0x108
10004afb  7435                 JZ 0x10004b32
10004afd  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004b00  8b1e                 MOV EBX,dword ptr [ESI]
10004b02  2bd8                 SUB EBX,EAX
10004b04  85db                 TEST EBX,EBX
10004b06  7e2a                 JLE 0x10004b32
10004b08  53                   PUSH EBX
10004b09  50                   PUSH EAX
10004b0a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004b0d  50                   PUSH EAX
10004b0e  e87d030000           CALL 0x10004e90
10004b13  83c40c               ADD ESP,0xc
10004b16  3bc3                 CMP EAX,EBX
10004b18  750f                 JNZ 0x10004b29
10004b1a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004b1d  a880                 TEST AL,0x80
10004b1f  7411                 JZ 0x10004b32
10004b21  83e0fd               AND EAX,0xfffffffd
10004b24  89460c               MOV dword ptr [ESI + 0xc],EAX
10004b27  eb09                 JMP 0x10004b32
10004b29  834e0c20             OR dword ptr [ESI + 0xc],0x20
10004b2d  bfffffffff           MOV EDI,0xffffffff
10004b32  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004b35  8906                 MOV dword ptr [ESI],EAX
10004b37  8bc7                 MOV EAX,EDI
10004b39  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10004b40  5f                   POP EDI
10004b41  5e                   POP ESI
10004b42  5b                   POP EBX
10004b43  c3                   RET
; undefined 12 bytes at 10004b44

; ==== FUNCTION FUN_10004b50 entry=10004b50 sig=undefined __stdcall FUN_10004b50(void)
10004b50  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10004b52 entry=10004b52 sig=undefined FUN_10004b52(void)
10004b52  e809000000           CALL 0x10004b60
10004b57  83c404               ADD ESP,0x4
10004b5a  c3                   RET

; ==== FUNCTION FUN_10004b5b entry=10004b5b sig=undefined FUN_10004b5b(void)
10004b5b  cc                   INT3

; ==== FUNCTION FUN_10004b5c entry=10004b5c sig=undefined FUN_10004b5c(void)
10004b5c  cc                   INT3

; ==== FUNCTION FUN_10004b5d entry=10004b5d sig=undefined FUN_10004b5d(void)
10004b5d  cc                   INT3

; ==== FUNCTION FUN_10004b5e entry=10004b5e sig=undefined FUN_10004b5e(void)
10004b5e  cc                   INT3

; ==== FUNCTION FUN_10004b5f entry=10004b5f sig=undefined FUN_10004b5f(void)
10004b5f  cc                   INT3

; ==== FUNCTION flsall entry=10004b60 sig=int __cdecl flsall(int param_1)
10004b60  83ec04               SUB ESP,0x4
10004b63  53                   PUSH EBX
10004b64  56                   PUSH ESI
10004b65  57                   PUSH EDI
10004b66  33db                 XOR EBX,EBX
10004b68  55                   PUSH EBP
10004b69  33ff                 XOR EDI,EDI
10004b6b  895c2410             MOV dword ptr [ESP + 0x10],EBX
10004b6f  6a02                 PUSH 0x2
10004b71  e8aadaffff           CALL 0x10002620
10004b76  83c404               ADD ESP,0x4
10004b79  391d308b0010         CMP dword ptr [0x10008b30],EBX
10004b7f  0f8e85000000         JLE 0x10004c0a
10004b85  33ed                 XOR EBP,EBP
10004b87  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10004b8b  a1207b0010           MOV EAX,[0x10007b20]
10004b90  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10004b93  85c0                 TEST EAX,EAX
10004b95  7465                 JZ 0x10004bfc
10004b97  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10004b9b  745f                 JZ 0x10004bfc
10004b9d  50                   PUSH EAX
10004b9e  57                   PUSH EDI
10004b9f  e84cdbffff           CALL 0x100026f0
10004ba4  83c408               ADD ESP,0x8
10004ba7  a1207b0010           MOV EAX,[0x10007b20]
10004bac  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10004baf  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10004bb2  a883                 TEST AL,0x83
10004bb4  7434                 JZ 0x10004bea
10004bb6  83fe01               CMP ESI,0x1
10004bb9  7511                 JNZ 0x10004bcc
10004bbb  51                   PUSH ECX
10004bbc  e8dffeffff           CALL 0x10004aa0
10004bc1  83c404               ADD ESP,0x4
10004bc4  83f8ff               CMP EAX,-0x1
10004bc7  7421                 JZ 0x10004bea
10004bc9  43                   INC EBX
10004bca  eb1e                 JMP 0x10004bea
10004bcc  85f6                 TEST ESI,ESI
10004bce  751a                 JNZ 0x10004bea
10004bd0  a802                 TEST AL,0x2
10004bd2  7416                 JZ 0x10004bea
10004bd4  51                   PUSH ECX
10004bd5  e8c6feffff           CALL 0x10004aa0
10004bda  83c404               ADD ESP,0x4
10004bdd  83f8ff               CMP EAX,-0x1
10004be0  7508                 JNZ 0x10004bea
10004be2  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
10004bea  a1207b0010           MOV EAX,[0x10007b20]
10004bef  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10004bf2  51                   PUSH ECX
10004bf3  57                   PUSH EDI
10004bf4  e867dbffff           CALL 0x10002760
10004bf9  83c408               ADD ESP,0x8
10004bfc  83c504               ADD EBP,0x4
10004bff  47                   INC EDI
10004c00  3b3d308b0010         CMP EDI,dword ptr [0x10008b30]
10004c06  7c83                 JL 0x10004b8b
10004c08  eb04                 JMP 0x10004c0e
10004c0a  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10004c0e  6a02                 PUSH 0x2
10004c10  e87bdaffff           CALL 0x10002690
10004c15  83c404               ADD ESP,0x4
10004c18  8bc3                 MOV EAX,EBX
10004c1a  83fe01               CMP ESI,0x1
10004c1d  7404                 JZ 0x10004c23
10004c1f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004c23  5d                   POP EBP
10004c24  5f                   POP EDI
10004c25  5e                   POP ESI
10004c26  5b                   POP EBX
10004c27  83c404               ADD ESP,0x4
10004c2a  c3                   RET
; undefined 5 bytes at 10004c2b

; ==== FUNCTION FUN_10004c30 entry=10004c30 sig=undefined4 __cdecl FUN_10004c30(undefined4 param_1, undefined4 param_2)
10004c30  56                   PUSH ESI
10004c31  e80ae9ffff           CALL 0x10003540
10004c36  a14c8c0010           MOV EAX,[0x10008c4c]
10004c3b  50                   PUSH EAX
10004c3c  e83f050000           CALL 0x10005180
10004c41  83c404               ADD ESP,0x4
10004c44  8b0d488c0010         MOV ECX,dword ptr [0x10008c48]
10004c4a  2b0d4c8c0010         SUB ECX,dword ptr [0x10008c4c]
10004c50  83c104               ADD ECX,0x4
10004c53  3bc1                 CMP EAX,ECX
10004c55  734a                 JNC 0x10004ca1
10004c57  a14c8c0010           MOV EAX,[0x10008c4c]
10004c5c  50                   PUSH EAX
10004c5d  e81e050000           CALL 0x10005180
10004c62  83c404               ADD ESP,0x4
10004c65  83c010               ADD EAX,0x10
10004c68  8b0d4c8c0010         MOV ECX,dword ptr [0x10008c4c]
10004c6e  50                   PUSH EAX
10004c6f  51                   PUSH ECX
10004c70  e89b040000           CALL 0x10005110
10004c75  83c408               ADD ESP,0x8
10004c78  85c0                 TEST EAX,EAX
10004c7a  7509                 JNZ 0x10004c85
10004c7c  e8cfe8ffff           CALL 0x10003550
10004c81  33c0                 XOR EAX,EAX
10004c83  5e                   POP ESI
10004c84  c3                   RET
10004c85  8b0d488c0010         MOV ECX,dword ptr [0x10008c48]
10004c8b  2b0d4c8c0010         SUB ECX,dword ptr [0x10008c4c]
10004c91  83e1fc               AND ECX,0xfffffffc
10004c94  a34c8c0010           MOV [0x10008c4c],EAX
10004c99  03c8                 ADD ECX,EAX
10004c9b  890d488c0010         MOV dword ptr [0x10008c48],ECX
10004ca1  a1488c0010           MOV EAX,[0x10008c48]
10004ca6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004caa  8930                 MOV dword ptr [EAX],ESI
10004cac  8305488c001004       ADD dword ptr [0x10008c48],0x4
10004cb3  e898e8ffff           CALL 0x10003550
10004cb8  8bc6                 MOV EAX,ESI
10004cba  5e                   POP ESI
10004cbb  c3                   RET

; ==== FUNCTION FUN_10004cbc entry=10004cbc sig=undefined FUN_10004cbc(void)
10004cbc  cc                   INT3

; ==== FUNCTION FUN_10004cbd entry=10004cbd sig=undefined FUN_10004cbd(void)
10004cbd  cc                   INT3

; ==== FUNCTION FUN_10004cbe entry=10004cbe sig=undefined FUN_10004cbe(void)
10004cbe  cc                   INT3

; ==== FUNCTION FUN_10004cbf entry=10004cbf sig=undefined FUN_10004cbf(void)
10004cbf  cc                   INT3

; ==== FUNCTION FUN_10004cc0 entry=10004cc0 sig=int __stdcall FUN_10004cc0(undefined4 param_1)
10004cc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_10004cc4 entry=10004cc4 sig=undefined FUN_10004cc4(void)
10004cc4  50                   PUSH EAX
10004cc5  e866ffffff           CALL 0x10004c30
10004cca  83c404               ADD ESP,0x4
10004ccd  83f801               CMP EAX,0x1
10004cd0  1bc0                 SBB EAX,EAX
10004cd2  c3                   RET

; ==== FUNCTION FUN_10004cd3 entry=10004cd3 sig=undefined FUN_10004cd3(void)
10004cd3  cc                   INT3

; ==== FUNCTION FUN_10004cd4 entry=10004cd4 sig=undefined FUN_10004cd4(void)
10004cd4  cc                   INT3

; ==== FUNCTION FUN_10004cd5 entry=10004cd5 sig=undefined FUN_10004cd5(void)
10004cd5  cc                   INT3

; ==== FUNCTION FUN_10004cd6 entry=10004cd6 sig=undefined FUN_10004cd6(void)
10004cd6  cc                   INT3

; ==== FUNCTION FUN_10004cd7 entry=10004cd7 sig=undefined FUN_10004cd7(void)
10004cd7  cc                   INT3

; ==== FUNCTION FUN_10004cd8 entry=10004cd8 sig=undefined FUN_10004cd8(void)
10004cd8  cc                   INT3

; ==== FUNCTION FUN_10004cd9 entry=10004cd9 sig=undefined FUN_10004cd9(void)
10004cd9  cc                   INT3

; ==== FUNCTION FUN_10004cda entry=10004cda sig=undefined FUN_10004cda(void)
10004cda  cc                   INT3

; ==== FUNCTION FUN_10004cdb entry=10004cdb sig=undefined FUN_10004cdb(void)
10004cdb  cc                   INT3

; ==== FUNCTION FUN_10004cdc entry=10004cdc sig=undefined FUN_10004cdc(void)
10004cdc  cc                   INT3

; ==== FUNCTION FUN_10004cdd entry=10004cdd sig=undefined FUN_10004cdd(void)
10004cdd  cc                   INT3

; ==== FUNCTION FUN_10004cde entry=10004cde sig=undefined FUN_10004cde(void)
10004cde  cc                   INT3

; ==== FUNCTION FUN_10004cdf entry=10004cdf sig=undefined FUN_10004cdf(void)
10004cdf  cc                   INT3

; ==== FUNCTION FUN_10004ce0 entry=10004ce0 sig=undefined __stdcall FUN_10004ce0(void)
10004ce0  6880000000           PUSH 0x80
10004ce5  e876f5ffff           CALL 0x10004260
10004cea  83c404               ADD ESP,0x4
10004ced  a34c8c0010           MOV [0x10008c4c],EAX
10004cf2  85c0                 TEST EAX,EAX
10004cf4  750a                 JNZ 0x10004d00
10004cf6  6a18                 PUSH 0x18
10004cf8  e843d8ffff           CALL 0x10002540
10004cfd  83c404               ADD ESP,0x4
10004d00  a14c8c0010           MOV EAX,[0x10008c4c]
10004d05  c70000000000         MOV dword ptr [EAX],0x0
10004d0b  a14c8c0010           MOV EAX,[0x10008c4c]
10004d10  a3488c0010           MOV [0x10008c48],EAX
10004d15  c3                   RET
; undefined 10 bytes at 10004d16

; ==== FUNCTION _abort entry=10004d20 sig=noreturn void __cdecl _abort(void)
10004d20  6a0a                 PUSH 0xa
10004d22  e829f3ffff           CALL 0x10004050
10004d27  83c404               ADD ESP,0x4
10004d2a  6a16                 PUSH 0x16
10004d2c  e86f040000           CALL 0x100051a0
10004d31  83c404               ADD ESP,0x4
10004d34  6a03                 PUSH 0x3
10004d36  e815e7ffff           CALL 0x10003450
10004d3b  83c404               ADD ESP,0x4
10004d3e  c3                   RET
; undefined 1 bytes at 10004d3f

; ==== FUNCTION _fclose entry=10004d40 sig=int __cdecl _fclose(FILE * _File)
10004d40  56                   PUSH ESI
10004d41  57                   PUSH EDI
10004d42  bfffffffff           MOV EDI,0xffffffff
10004d47  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004d4b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
10004d4f  740c                 JZ 0x10004d5d
10004d51  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10004d58  8bc7                 MOV EAX,EDI
10004d5a  5f                   POP EDI
10004d5b  5e                   POP ESI
10004d5c  c3                   RET
10004d5d  56                   PUSH ESI
10004d5e  e84dd9ffff           CALL 0x100026b0
10004d63  83c404               ADD ESP,0x4
10004d66  56                   PUSH ESI
10004d67  e814000000           CALL 0x10004d80
10004d6c  83c404               ADD ESP,0x4
10004d6f  8bf8                 MOV EDI,EAX
10004d71  56                   PUSH ESI
10004d72  e8a9d9ffff           CALL 0x10002720
10004d77  83c404               ADD ESP,0x4
10004d7a  8bc7                 MOV EAX,EDI
10004d7c  5f                   POP EDI
10004d7d  5e                   POP ESI
10004d7e  c3                   RET
; undefined 1 bytes at 10004d7f

; ==== FUNCTION __fclose_lk entry=10004d80 sig=int __cdecl __fclose_lk(FILE * param_1)
10004d80  56                   PUSH ESI
10004d81  57                   PUSH EDI
10004d82  bfffffffff           MOV EDI,0xffffffff
10004d87  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004d8b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
10004d8f  7442                 JZ 0x10004dd3
10004d91  56                   PUSH ESI
10004d92  e849fdffff           CALL 0x10004ae0
10004d97  83c404               ADD ESP,0x4
10004d9a  8bf8                 MOV EDI,EAX
10004d9c  56                   PUSH ESI
10004d9d  e81e070000           CALL 0x100054c0
10004da2  83c404               ADD ESP,0x4
10004da5  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004da8  50                   PUSH EAX
10004da9  e812060000           CALL 0x100053c0
10004dae  83c404               ADD ESP,0x4
10004db1  85c0                 TEST EAX,EAX
10004db3  7d07                 JGE 0x10004dbc
10004db5  bfffffffff           MOV EDI,0xffffffff
10004dba  eb17                 JMP 0x10004dd3
10004dbc  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10004dbf  85c0                 TEST EAX,EAX
10004dc1  7410                 JZ 0x10004dd3
10004dc3  50                   PUSH EAX
10004dc4  e877f4ffff           CALL 0x10004240
10004dc9  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
10004dd0  83c404               ADD ESP,0x4
10004dd3  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10004dda  8bc7                 MOV EAX,EDI
10004ddc  5f                   POP EDI
10004ddd  5e                   POP ESI
10004dde  c3                   RET
; undefined 1 bytes at 10004ddf

; ==== FUNCTION __commit entry=10004de0 sig=int __cdecl __commit(int _FileHandle)
10004de0  53                   PUSH EBX
10004de1  56                   PUSH ESI
10004de2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004de6  57                   PUSH EDI
10004de7  3b35408c0010         CMP ESI,dword ptr [0x10008c40]
10004ded  737f                 JNC 0x10004e6e
10004def  8bc6                 MOV EAX,ESI
10004df1  83e0e7               AND EAX,0xffffffe7
10004df4  c1f803               SAR EAX,0x3
10004df7  8d98408b0010         LEA EBX,[EAX + 0x10008b40]
10004dfd  8bc6                 MOV EAX,ESI
10004dff  83e01f               AND EAX,0x1f
10004e02  8b0b                 MOV ECX,dword ptr [EBX]
10004e04  c1e002               SHL EAX,0x2
10004e07  8d3cc0               LEA EDI,[EAX + EAX*0x8]
10004e0a  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
10004e0f  745d                 JZ 0x10004e6e
10004e11  56                   PUSH ESI
10004e12  e879080000           CALL 0x10005690
10004e17  83c404               ADD ESP,0x4
10004e1a  8b03                 MOV EAX,dword ptr [EBX]
10004e1c  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
10004e21  742c                 JZ 0x10004e4f
10004e23  56                   PUSH ESI
10004e24  bf00000000           MOV EDI,0x0
10004e29  e812080000           CALL 0x10005640
10004e2e  83c404               ADD ESP,0x4
10004e31  50                   PUSH EAX
10004e32  ff15b8910010         CALL dword ptr [0x100091b8]
10004e38  85c0                 TEST EAX,EAX
10004e3a  7508                 JNZ 0x10004e44
10004e3c  ff1550910010         CALL dword ptr [0x10009150]
10004e42  8bf8                 MOV EDI,EAX
10004e44  85ff                 TEST EDI,EDI
10004e46  7417                 JZ 0x10004e5f
10004e48  e843070000           CALL 0x10005590
10004e4d  8938                 MOV dword ptr [EAX],EDI
10004e4f  bfffffffff           MOV EDI,0xffffffff
10004e54  e827070000           CALL 0x10005580
10004e59  c70009000000         MOV dword ptr [EAX],0x9
10004e5f  56                   PUSH ESI
10004e60  e89b080000           CALL 0x10005700
10004e65  83c404               ADD ESP,0x4
10004e68  8bc7                 MOV EAX,EDI
10004e6a  5f                   POP EDI
10004e6b  5e                   POP ESI
10004e6c  5b                   POP EBX
10004e6d  c3                   RET
10004e6e  e80d070000           CALL 0x10005580
10004e73  5f                   POP EDI
10004e74  c70009000000         MOV dword ptr [EAX],0x9
10004e7a  b8ffffffff           MOV EAX,0xffffffff
10004e7f  5e                   POP ESI
10004e80  5b                   POP EBX
10004e81  c3                   RET
; undefined 14 bytes at 10004e82

; ==== FUNCTION __write entry=10004e90 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
10004e90  56                   PUSH ESI
10004e91  57                   PUSH EDI
10004e92  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004e96  3935408c0010         CMP dword ptr [0x10008c40],ESI
10004e9c  764c                 JBE 0x10004eea
10004e9e  8bc6                 MOV EAX,ESI
10004ea0  8bce                 MOV ECX,ESI
10004ea2  83e0e7               AND EAX,0xffffffe7
10004ea5  83e11f               AND ECX,0x1f
10004ea8  c1f803               SAR EAX,0x3
10004eab  c1e102               SHL ECX,0x2
10004eae  8b90408b0010         MOV EDX,dword ptr [EAX + 0x10008b40]
10004eb4  8d04c9               LEA EAX,[ECX + ECX*0x8]
10004eb7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
10004ebc  742c                 JZ 0x10004eea
10004ebe  56                   PUSH ESI
10004ebf  e8cc070000           CALL 0x10005690
10004ec4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004ec8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004ecc  83c404               ADD ESP,0x4
10004ecf  50                   PUSH EAX
10004ed0  51                   PUSH ECX
10004ed1  56                   PUSH ESI
10004ed2  e839000000           CALL 0x10004f10
10004ed7  83c40c               ADD ESP,0xc
10004eda  8bf8                 MOV EDI,EAX
10004edc  56                   PUSH ESI
10004edd  e81e080000           CALL 0x10005700
10004ee2  83c404               ADD ESP,0x4
10004ee5  8bc7                 MOV EAX,EDI
10004ee7  5f                   POP EDI
10004ee8  5e                   POP ESI
10004ee9  c3                   RET
10004eea  e891060000           CALL 0x10005580
10004eef  c70009000000         MOV dword ptr [EAX],0x9
10004ef5  e896060000           CALL 0x10005590
10004efa  5f                   POP EDI
10004efb  c70000000000         MOV dword ptr [EAX],0x0
10004f01  b8ffffffff           MOV EAX,0xffffffff
10004f06  5e                   POP ESI
10004f07  c3                   RET
; undefined 8 bytes at 10004f08

; ==== FUNCTION FUN_10004f10 entry=10004f10 sig=int __cdecl FUN_10004f10(uint param_1, char * param_2, uint param_3)
10004f10  81ec18040000         SUB ESP,0x418
10004f16  53                   PUSH EBX
10004f17  56                   PUSH ESI
10004f18  57                   PUSH EDI
10004f19  33db                 XOR EBX,EBX
10004f1b  895c241c             MOV dword ptr [ESP + 0x1c],EBX
10004f1f  55                   PUSH EBP
10004f20  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
10004f27  3beb                 CMP EBP,EBX
10004f29  750d                 JNZ 0x10004f38
10004f2b  33c0                 XOR EAX,EAX
10004f2d  5d                   POP EBP
10004f2e  5f                   POP EDI
10004f2f  5e                   POP ESI
10004f30  5b                   POP EBX
10004f31  81c418040000         ADD ESP,0x418
10004f37  c3                   RET
10004f38  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
10004f3f  8bc2                 MOV EAX,EDX
10004f41  83e0e7               AND EAX,0xffffffe7
10004f44  c1f803               SAR EAX,0x3
10004f47  05408b0010           ADD EAX,0x10008b40
10004f4c  89442418             MOV dword ptr [ESP + 0x18],EAX
10004f50  8bc2                 MOV EAX,EDX
10004f52  83e01f               AND EAX,0x1f
10004f55  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10004f59  c1e002               SHL EAX,0x2
10004f5c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
10004f5f  8b06                 MOV EAX,dword ptr [ESI]
10004f61  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10004f65  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
10004f6a  740d                 JZ 0x10004f79
10004f6c  6a02                 PUSH 0x2
10004f6e  6a00                 PUSH 0x0
10004f70  52                   PUSH EDX
10004f71  e8ba070000           CALL 0x10005730
10004f76  83c40c               ADD ESP,0xc
10004f79  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004f7d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10004f81  0308                 ADD ECX,dword ptr [EAX]
10004f83  f6410480             TEST byte ptr [ECX + 0x4],0x80
10004f87  0f8488000000         JZ 0x10005015
10004f8d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10004f95  8bbc2430040000       MOV EDI,dword ptr [ESP + 0x430]
10004f9c  8bc7                 MOV EAX,EDI
10004f9e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10004fa5  3bc5                 CMP EAX,EBP
10004fa7  0f83a1000000         JNC 0x1000504e
10004fad  8d742424             LEA ESI,[ESP + 0x24]
10004fb1  8bc7                 MOV EAX,EDI
10004fb3  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10004fba  3bc5                 CMP EAX,EBP
10004fbc  731e                 JNC 0x10004fdc
10004fbe  8a07                 MOV AL,byte ptr [EDI]
10004fc0  47                   INC EDI
10004fc1  3c0a                 CMP AL,0xa
10004fc3  7505                 JNZ 0x10004fca
10004fc5  c6060d               MOV byte ptr [ESI],0xd
10004fc8  43                   INC EBX
10004fc9  46                   INC ESI
10004fca  8806                 MOV byte ptr [ESI],AL
10004fcc  46                   INC ESI
10004fcd  8bc6                 MOV EAX,ESI
10004fcf  8d4c2424             LEA ECX,[ESP + 0x24]
10004fd3  2bc1                 SUB EAX,ECX
10004fd5  3d00040000           CMP EAX,0x400
10004fda  7cd5                 JL 0x10004fb1
10004fdc  8d442424             LEA EAX,[ESP + 0x24]
10004fe0  6a00                 PUSH 0x0
10004fe2  2bf0                 SUB ESI,EAX
10004fe4  8d4c2428             LEA ECX,[ESP + 0x28]
10004fe8  8d442418             LEA EAX,[ESP + 0x18]
10004fec  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10004ff0  50                   PUSH EAX
10004ff1  56                   PUSH ESI
10004ff2  51                   PUSH ECX
10004ff3  8b02                 MOV EAX,dword ptr [EDX]
10004ff5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10004ff9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
10004ffc  52                   PUSH EDX
10004ffd  ff1598910010         CALL dword ptr [0x10009198]
10005003  85c0                 TEST EAX,EAX
10005005  743d                 JZ 0x10005044
10005007  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000500b  01442420             ADD dword ptr [ESP + 0x20],EAX
1000500f  3bf0                 CMP ESI,EAX
10005011  7e89                 JLE 0x10004f9c
10005013  eb39                 JMP 0x1000504e
10005015  8d442414             LEA EAX,[ESP + 0x14]
10005019  6a00                 PUSH 0x0
1000501b  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
10005022  50                   PUSH EAX
10005023  55                   PUSH EBP
10005024  8b09                 MOV ECX,dword ptr [ECX]
10005026  52                   PUSH EDX
10005027  51                   PUSH ECX
10005028  ff1598910010         CALL dword ptr [0x10009198]
1000502e  85c0                 TEST EAX,EAX
10005030  7412                 JZ 0x10005044
10005032  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000503a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000503e  89442420             MOV dword ptr [ESP + 0x20],EAX
10005042  eb0a                 JMP 0x1000504e
10005044  ff1550910010         CALL dword ptr [0x10009150]
1000504a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000504e  837c242000           CMP dword ptr [ESP + 0x20],0x0
10005053  0f85a1000000         JNZ 0x100050fa
10005059  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000505e  744a                 JZ 0x100050aa
10005060  837c241005           CMP dword ptr [ESP + 0x10],0x5
10005065  7526                 JNZ 0x1000508d
10005067  e814050000           CALL 0x10005580
1000506c  c70009000000         MOV dword ptr [EAX],0x9
10005072  e819050000           CALL 0x10005590
10005077  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000507b  5d                   POP EBP
1000507c  5f                   POP EDI
1000507d  8908                 MOV dword ptr [EAX],ECX
1000507f  b8ffffffff           MOV EAX,0xffffffff
10005084  5e                   POP ESI
10005085  5b                   POP EBX
10005086  81c418040000         ADD ESP,0x418
1000508c  c3                   RET
1000508d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005091  51                   PUSH ECX
10005092  e869040000           CALL 0x10005500
10005097  83c404               ADD ESP,0x4
1000509a  b8ffffffff           MOV EAX,0xffffffff
1000509f  5d                   POP EBP
100050a0  5f                   POP EDI
100050a1  5e                   POP ESI
100050a2  5b                   POP EBX
100050a3  81c418040000         ADD ESP,0x418
100050a9  c3                   RET
100050aa  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100050ae  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100050b2  8b10                 MOV EDX,dword ptr [EAX]
100050b4  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
100050b9  7419                 JZ 0x100050d4
100050bb  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
100050c2  80381a               CMP byte ptr [EAX],0x1a
100050c5  750d                 JNZ 0x100050d4
100050c7  33c0                 XOR EAX,EAX
100050c9  5d                   POP EBP
100050ca  5f                   POP EDI
100050cb  5e                   POP ESI
100050cc  5b                   POP EBX
100050cd  81c418040000         ADD ESP,0x418
100050d3  c3                   RET
100050d4  e8a7040000           CALL 0x10005580
100050d9  c7001c000000         MOV dword ptr [EAX],0x1c
100050df  e8ac040000           CALL 0x10005590
100050e4  5d                   POP EBP
100050e5  c70000000000         MOV dword ptr [EAX],0x0
100050eb  b8ffffffff           MOV EAX,0xffffffff
100050f0  5f                   POP EDI
100050f1  5e                   POP ESI
100050f2  5b                   POP EBX
100050f3  81c418040000         ADD ESP,0x418
100050f9  c3                   RET
100050fa  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100050fe  5d                   POP EBP
100050ff  2bc3                 SUB EAX,EBX
10005101  5f                   POP EDI
10005102  5e                   POP ESI
10005103  5b                   POP EBX
10005104  81c418040000         ADD ESP,0x418
1000510a  c3                   RET
; undefined 5 bytes at 1000510b

; ==== FUNCTION FUN_10005110 entry=10005110 sig=LPVOID __cdecl FUN_10005110(LPVOID param_1, uint param_2)
10005110  53                   PUSH EBX
10005111  56                   PUSH ESI
10005112  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005116  57                   PUSH EDI
10005117  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000511b  85f6                 TEST ESI,ESI
1000511d  750d                 JNZ 0x1000512c
1000511f  57                   PUSH EDI
10005120  e83bf1ffff           CALL 0x10004260
10005125  83c404               ADD ESP,0x4
10005128  5f                   POP EDI
10005129  5e                   POP ESI
1000512a  5b                   POP EBX
1000512b  c3                   RET
1000512c  85ff                 TEST EDI,EDI
1000512e  750f                 JNZ 0x1000513f
10005130  56                   PUSH ESI
10005131  e80af1ffff           CALL 0x10004240
10005136  83c404               ADD ESP,0x4
10005139  33c0                 XOR EAX,EAX
1000513b  5f                   POP EDI
1000513c  5e                   POP ESI
1000513d  5b                   POP EBX
1000513e  c3                   RET
1000513f  a1448c0010           MOV EAX,[0x10008c44]
10005144  8b1dbc910010         MOV EBX,dword ptr [0x100091bc]
1000514a  83ffe0               CMP EDI,-0x20
1000514d  7604                 JBE 0x10005153
1000514f  33c0                 XOR EAX,EAX
10005151  eb07                 JMP 0x1000515a
10005153  57                   PUSH EDI
10005154  56                   PUSH ESI
10005155  6a00                 PUSH 0x0
10005157  50                   PUSH EAX
10005158  ffd3                 CALL EBX
1000515a  85c0                 TEST EAX,EAX
1000515c  751d                 JNZ 0x1000517b
1000515e  833d3078001000       CMP dword ptr [0x10007830],0x0
10005165  7414                 JZ 0x1000517b
10005167  57                   PUSH EDI
10005168  e863cdffff           CALL 0x10001ed0
1000516d  83c404               ADD ESP,0x4
10005170  85c0                 TEST EAX,EAX
10005172  a1448c0010           MOV EAX,[0x10008c44]
10005177  75d1                 JNZ 0x1000514a
10005179  33c0                 XOR EAX,EAX
1000517b  5f                   POP EDI
1000517c  5e                   POP ESI
1000517d  5b                   POP EBX
1000517e  c3                   RET

; ==== FUNCTION FUN_1000517f entry=1000517f sig=undefined FUN_1000517f(void)
1000517f  cc                   INT3

; ==== FUNCTION FUN_10005180 entry=10005180 sig=undefined __stdcall FUN_10005180(LPCVOID param_1)
10005180  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_10005184 entry=10005184 sig=undefined FUN_10005184(void)
10005184  8b0d448c0010         MOV ECX,dword ptr [0x10008c44]
1000518a  50                   PUSH EAX
1000518b  6a00                 PUSH 0x0
1000518d  51                   PUSH ECX
1000518e  ff15c0910010         CALL dword ptr [0x100091c0]
10005194  c3                   RET

; ==== FUNCTION FUN_10005195 entry=10005195 sig=undefined FUN_10005195(void)
10005195  cc                   INT3

; ==== FUNCTION FUN_10005196 entry=10005196 sig=undefined FUN_10005196(void)
10005196  cc                   INT3

; ==== FUNCTION FUN_10005197 entry=10005197 sig=undefined FUN_10005197(void)
10005197  cc                   INT3

; ==== FUNCTION FUN_10005198 entry=10005198 sig=undefined FUN_10005198(void)
10005198  cc                   INT3

; ==== FUNCTION FUN_10005199 entry=10005199 sig=undefined FUN_10005199(void)
10005199  cc                   INT3

; ==== FUNCTION FUN_1000519a entry=1000519a sig=undefined FUN_1000519a(void)
1000519a  cc                   INT3

; ==== FUNCTION FUN_1000519b entry=1000519b sig=undefined FUN_1000519b(void)
1000519b  cc                   INT3

; ==== FUNCTION FUN_1000519c entry=1000519c sig=undefined FUN_1000519c(void)
1000519c  cc                   INT3

; ==== FUNCTION FUN_1000519d entry=1000519d sig=undefined FUN_1000519d(void)
1000519d  cc                   INT3

; ==== FUNCTION FUN_1000519e entry=1000519e sig=undefined FUN_1000519e(void)
1000519e  cc                   INT3

; ==== FUNCTION FUN_1000519f entry=1000519f sig=undefined FUN_1000519f(void)
1000519f  cc                   INT3

; ==== FUNCTION _raise entry=100051a0 sig=int __cdecl _raise(int _SigNum)
100051a0  83ec0c               SUB ESP,0xc
100051a3  53                   PUSH EBX
100051a4  56                   PUSH ESI
100051a5  57                   PUSH EDI
100051a6  33db                 XOR EBX,EBX
100051a8  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100051ac  55                   PUSH EBP
100051ad  8d47fe               LEA EAX,[EDI + -0x2]
100051b0  83f814               CMP EAX,0x14
100051b3  770f                 JA 0x100051c4
100051b5  33c9                 XOR ECX,ECX
100051b7  8a8868530010         MOV CL,byte ptr [EAX + 0x10005368]
switchD_100051bd::switchD:
100051bd  ff248d48530010       JMP dword ptr [ECX*0x4 + 0x10005348]
switchD_100051bd::caseD_3:
100051c4  b8ffffffff           MOV EAX,0xffffffff
100051c9  5d                   POP EBP
100051ca  5f                   POP EDI
100051cb  5e                   POP ESI
100051cc  5b                   POP EBX
100051cd  83c40c               ADD ESP,0xc
100051d0  c3                   RET
switchD_100051bd::caseD_2:
100051d1  c744241034780010     MOV dword ptr [ESP + 0x10],0x10007834
100051d9  8b3534780010         MOV ESI,dword ptr [0x10007834]
100051df  eb4e                 JMP 0x1000522f
switchD_100051bd::caseD_4:
100051e1  e81ae1ffff           CALL 0x10003300
100051e6  8be8                 MOV EBP,EAX
100051e8  8b4050               MOV EAX,dword ptr [EAX + 0x50]
100051eb  50                   PUSH EAX
100051ec  57                   PUSH EDI
100051ed  e88e010000           CALL 0x10005380
100051f2  8b7008               MOV ESI,dword ptr [EAX + 0x8]
100051f5  83c408               ADD ESP,0x8
100051f8  83c008               ADD EAX,0x8
100051fb  89442410             MOV dword ptr [ESP + 0x10],EAX
100051ff  eb37                 JMP 0x10005238
switchD_100051bd::caseD_f:
10005201  c744241040780010     MOV dword ptr [ESP + 0x10],0x10007840
10005209  8b3540780010         MOV ESI,dword ptr [0x10007840]
1000520f  eb1e                 JMP 0x1000522f
switchD_100051bd::caseD_15:
10005211  c744241038780010     MOV dword ptr [ESP + 0x10],0x10007838
10005219  8b3538780010         MOV ESI,dword ptr [0x10007838]
1000521f  eb0e                 JMP 0x1000522f
switchD_100051bd::caseD_16:
10005221  c74424103c780010     MOV dword ptr [ESP + 0x10],0x1000783c
10005229  8b353c780010         MOV ESI,dword ptr [0x1000783c]
1000522f  bb01000000           MOV EBX,0x1
10005234  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10005238  85db                 TEST EBX,EBX
1000523a  740a                 JZ 0x10005246
1000523c  6a01                 PUSH 0x1
1000523e  e8ddd3ffff           CALL 0x10002620
10005243  83c404               ADD ESP,0x4
10005246  83fe01               CMP ESI,0x1
10005249  7518                 JNZ 0x10005263
1000524b  85db                 TEST EBX,EBX
1000524d  740a                 JZ 0x10005259
1000524f  6a01                 PUSH 0x1
10005251  e83ad4ffff           CALL 0x10002690
10005256  83c404               ADD ESP,0x4
10005259  33c0                 XOR EAX,EAX
1000525b  5d                   POP EBP
1000525c  5f                   POP EDI
1000525d  5e                   POP ESI
1000525e  5b                   POP EBX
1000525f  83c40c               ADD ESP,0xc
10005262  c3                   RET
10005263  85f6                 TEST ESI,ESI
10005265  7518                 JNZ 0x1000527f
10005267  85db                 TEST EBX,EBX
10005269  740a                 JZ 0x10005275
1000526b  6a01                 PUSH 0x1
1000526d  e81ed4ffff           CALL 0x10002690
10005272  83c404               ADD ESP,0x4
10005275  6a03                 PUSH 0x3
10005277  e8d4e1ffff           CALL 0x10003450
1000527c  83c404               ADD ESP,0x4
1000527f  83ff08               CMP EDI,0x8
10005282  740a                 JZ 0x1000528e
10005284  83ff0b               CMP EDI,0xb
10005287  7405                 JZ 0x1000528e
10005289  83ff04               CMP EDI,0x4
1000528c  7521                 JNZ 0x100052af
1000528e  8b4554               MOV EAX,dword ptr [EBP + 0x54]
10005291  83ff08               CMP EDI,0x8
10005294  c7455400000000       MOV dword ptr [EBP + 0x54],0x0
1000529b  89442414             MOV dword ptr [ESP + 0x14],EAX
1000529f  754b                 JNZ 0x100052ec
100052a1  8b4558               MOV EAX,dword ptr [EBP + 0x58]
100052a4  c745588c000000       MOV dword ptr [EBP + 0x58],0x8c
100052ab  89442418             MOV dword ptr [ESP + 0x18],EAX
100052af  83ff08               CMP EDI,0x8
100052b2  7538                 JNZ 0x100052ec
100052b4  8b0df8770010         MOV ECX,dword ptr [0x100077f8]
100052ba  a1fc770010           MOV EAX,[0x100077fc]
100052bf  03c1                 ADD EAX,ECX
100052c1  3bc1                 CMP EAX,ECX
100052c3  7e31                 JLE 0x100052f6
100052c5  8d0449               LEA EAX,[ECX + ECX*0x2]
100052c8  c1e002               SHL EAX,0x2
100052cb  8b5550               MOV EDX,dword ptr [EBP + 0x50]
100052ce  83c00c               ADD EAX,0xc
100052d1  41                   INC ECX
100052d2  c74402fc00000000     MOV dword ptr [EDX + EAX*0x1 + -0x4],0x0
100052da  8b15f8770010         MOV EDX,dword ptr [0x100077f8]
100052e0  0315fc770010         ADD EDX,dword ptr [0x100077fc]
100052e6  3bd1                 CMP EDX,ECX
100052e8  7fe1                 JG 0x100052cb
100052ea  eb0a                 JMP 0x100052f6
100052ec  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100052f0  c70000000000         MOV dword ptr [EAX],0x0
100052f6  85db                 TEST EBX,EBX
100052f8  740a                 JZ 0x10005304
100052fa  6a01                 PUSH 0x1
100052fc  e88fd3ffff           CALL 0x10002690
10005301  83c404               ADD ESP,0x4
10005304  83ff08               CMP EDI,0x8
10005307  750d                 JNZ 0x10005316
10005309  8b4558               MOV EAX,dword ptr [EBP + 0x58]
1000530c  50                   PUSH EAX
1000530d  6a08                 PUSH 0x8
1000530f  ffd6                 CALL ESI
10005311  83c408               ADD ESP,0x8
10005314  eb06                 JMP 0x1000531c
10005316  57                   PUSH EDI
10005317  ffd6                 CALL ESI
10005319  83c404               ADD ESP,0x4
1000531c  83ff08               CMP EDI,0x8
1000531f  740a                 JZ 0x1000532b
10005321  83ff0b               CMP EDI,0xb
10005324  7405                 JZ 0x1000532b
10005326  83ff04               CMP EDI,0x4
10005329  7513                 JNZ 0x1000533e
1000532b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000532f  83ff08               CMP EDI,0x8
10005332  894554               MOV dword ptr [EBP + 0x54],EAX
10005335  7507                 JNZ 0x1000533e
10005337  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000533b  894558               MOV dword ptr [EBP + 0x58],EAX
1000533e  33c0                 XOR EAX,EAX
10005340  5d                   POP EBP
10005341  5f                   POP EDI
10005342  5e                   POP ESI
10005343  5b                   POP EBX
10005344  83c40c               ADD ESP,0xc
10005347  c3                   RET
switchD_100051bd::switchdataD_10005348:
10005348  addr 100051d1
1000534c  addr 100051e1
10005350  addr 100051e1
10005354  addr 100051e1
10005358  addr 10005201
1000535c  addr 10005211
10005360  addr 10005221
10005364  addr 100051c4
switchD_100051bd::switchdataD_10005368:
10005368  db 0h
10005369  db 7h
1000536a  db 1h
1000536b  db 7h
1000536c  db 7h
1000536d  db 7h
1000536e  db 2h
1000536f  db 7h
10005370  db 7h
10005371  db 3h
10005372  db 7h
10005373  db 7h
10005374  db 7h
10005375  db 4h
10005376  db 7h
10005377  db 7h
10005378  db 7h
10005379  db 7h
1000537a  db 7h
1000537b  db 5h
1000537c  db 6h
; undefined 3 bytes at 1000537d

; ==== FUNCTION siglookup entry=10005380 sig=uint __cdecl siglookup(int param_1, uint param_2)
10005380  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005384  56                   PUSH ESI
10005385  8bf0                 MOV ESI,EAX
10005387  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000538b  395604               CMP dword ptr [ESI + 0x4],EDX
1000538e  7413                 JZ 0x100053a3
10005390  83c60c               ADD ESI,0xc
10005393  8b0d04780010         MOV ECX,dword ptr [0x10007804]
10005399  8d0c49               LEA ECX,[ECX + ECX*0x2]
1000539c  8d0c88               LEA ECX,[EAX + ECX*0x4]
1000539f  3bce                 CMP ECX,ESI
100053a1  77e8                 JA 0x1000538b
100053a3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100053a6  2bc2                 SUB EAX,EDX
100053a8  83f801               CMP EAX,0x1
100053ab  1bc0                 SBB EAX,EAX
100053ad  23c6                 AND EAX,ESI
100053af  5e                   POP ESI
100053b0  c3                   RET
; undefined 15 bytes at 100053b1

; ==== FUNCTION __close entry=100053c0 sig=int __cdecl __close(int _FileHandle)
100053c0  56                   PUSH ESI
100053c1  57                   PUSH EDI
100053c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100053c6  3935408c0010         CMP dword ptr [0x10008c40],ESI
100053cc  7642                 JBE 0x10005410
100053ce  8bc6                 MOV EAX,ESI
100053d0  8bce                 MOV ECX,ESI
100053d2  83e0e7               AND EAX,0xffffffe7
100053d5  83e11f               AND ECX,0x1f
100053d8  c1f803               SAR EAX,0x3
100053db  c1e102               SHL ECX,0x2
100053de  8b90408b0010         MOV EDX,dword ptr [EAX + 0x10008b40]
100053e4  8d04c9               LEA EAX,[ECX + ECX*0x8]
100053e7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
100053ec  7422                 JZ 0x10005410
100053ee  56                   PUSH ESI
100053ef  e89c020000           CALL 0x10005690
100053f4  83c404               ADD ESP,0x4
100053f7  56                   PUSH ESI
100053f8  e833000000           CALL 0x10005430
100053fd  83c404               ADD ESP,0x4
10005400  8bf8                 MOV EDI,EAX
10005402  56                   PUSH ESI
10005403  e8f8020000           CALL 0x10005700
10005408  83c404               ADD ESP,0x4
1000540b  8bc7                 MOV EAX,EDI
1000540d  5f                   POP EDI
1000540e  5e                   POP ESI
1000540f  c3                   RET
10005410  e86b010000           CALL 0x10005580
10005415  c70009000000         MOV dword ptr [EAX],0x9
1000541b  e870010000           CALL 0x10005590
10005420  5f                   POP EDI
10005421  c70000000000         MOV dword ptr [EAX],0x0
10005427  b8ffffffff           MOV EAX,0xffffffff
1000542c  5e                   POP ESI
1000542d  c3                   RET
; undefined 2 bytes at 1000542e

; ==== FUNCTION __close_lk entry=10005430 sig=undefined4 __cdecl __close_lk(uint param_1)
10005430  56                   PUSH ESI
10005431  57                   PUSH EDI
10005432  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005436  83fe01               CMP ESI,0x1
10005439  7405                 JZ 0x10005440
1000543b  83fe02               CMP ESI,0x2
1000543e  751a                 JNZ 0x1000545a
10005440  6a02                 PUSH 0x2
10005442  e8f9010000           CALL 0x10005640
10005447  83c404               ADD ESP,0x4
1000544a  8bf8                 MOV EDI,EAX
1000544c  6a01                 PUSH 0x1
1000544e  e8ed010000           CALL 0x10005640
10005453  83c404               ADD ESP,0x4
10005456  3bf8                 CMP EDI,EAX
10005458  741e                 JZ 0x10005478
1000545a  56                   PUSH ESI
1000545b  e8e0010000           CALL 0x10005640
10005460  83c404               ADD ESP,0x4
10005463  50                   PUSH EAX
10005464  ff1568910010         CALL dword ptr [0x10009168]
1000546a  85c0                 TEST EAX,EAX
1000546c  750a                 JNZ 0x10005478
1000546e  ff1550910010         CALL dword ptr [0x10009150]
10005474  8bf8                 MOV EDI,EAX
10005476  eb02                 JMP 0x1000547a
10005478  33ff                 XOR EDI,EDI
1000547a  56                   PUSH ESI
1000547b  e820010000           CALL 0x100055a0
10005480  83c404               ADD ESP,0x4
10005483  85ff                 TEST EDI,EDI
10005485  7411                 JZ 0x10005498
10005487  57                   PUSH EDI
10005488  e873000000           CALL 0x10005500
1000548d  83c404               ADD ESP,0x4
10005490  b8ffffffff           MOV EAX,0xffffffff
10005495  5f                   POP EDI
10005496  5e                   POP ESI
10005497  c3                   RET
10005498  8bc6                 MOV EAX,ESI
1000549a  83e61f               AND ESI,0x1f
1000549d  c1e602               SHL ESI,0x2
100054a0  83e0e7               AND EAX,0xffffffe7
100054a3  c1f803               SAR EAX,0x3
100054a6  5f                   POP EDI
100054a7  8b88408b0010         MOV ECX,dword ptr [EAX + 0x10008b40]
100054ad  8d04f6               LEA EAX,[ESI + ESI*0x8]
100054b0  5e                   POP ESI
100054b1  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
100054b6  33c0                 XOR EAX,EAX
100054b8  c3                   RET
; undefined 7 bytes at 100054b9

; ==== FUNCTION __freebuf entry=100054c0 sig=void __cdecl __freebuf(FILE * _File)
100054c0  56                   PUSH ESI
100054c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100054c5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100054c8  a883                 TEST AL,0x83
100054ca  742b                 JZ 0x100054f7
100054cc  a808                 TEST AL,0x8
100054ce  7427                 JZ 0x100054f7
100054d0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100054d3  50                   PUSH EAX
100054d4  e867edffff           CALL 0x10004240
100054d9  83c404               ADD ESP,0x4
100054dc  c70600000000         MOV dword ptr [ESI],0x0
100054e2  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
100054e9  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
100054f0  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
100054f7  5e                   POP ESI
100054f8  c3                   RET
; undefined 7 bytes at 100054f9

; ==== FUNCTION __dosmaperr entry=10005500 sig=void __cdecl __dosmaperr(ulong param_1)
10005500  56                   PUSH ESI
10005501  e88a000000           CALL 0x10005590
10005506  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000550a  33f6                 XOR ESI,ESI
1000550c  8908                 MOV dword ptr [EAX],ECX
1000550e  b848780010           MOV EAX,0x10007848
10005513  3908                 CMP dword ptr [EAX],ECX
10005515  7422                 JZ 0x10005539
10005517  83c008               ADD EAX,0x8
1000551a  46                   INC ESI
1000551b  3db0790010           CMP EAX,0x100079b0
10005520  72f1                 JC 0x10005513
10005522  83f913               CMP ECX,0x13
10005525  7222                 JC 0x10005549
10005527  83f924               CMP ECX,0x24
1000552a  771d                 JA 0x10005549
1000552c  e84f000000           CALL 0x10005580
10005531  5e                   POP ESI
10005532  c7000d000000         MOV dword ptr [EAX],0xd
10005538  c3                   RET
10005539  e842000000           CALL 0x10005580
1000553e  8b0cf54c780010       MOV ECX,dword ptr [ESI*0x8 + 0x1000784c]
10005545  5e                   POP ESI
10005546  8908                 MOV dword ptr [EAX],ECX
10005548  c3                   RET
10005549  81f9bc000000         CMP ECX,0xbc
1000554f  7215                 JC 0x10005566
10005551  81f9ca000000         CMP ECX,0xca
10005557  770d                 JA 0x10005566
10005559  e822000000           CALL 0x10005580
1000555e  5e                   POP ESI
1000555f  c70008000000         MOV dword ptr [EAX],0x8
10005565  c3                   RET
10005566  e815000000           CALL 0x10005580
1000556b  5e                   POP ESI
1000556c  c70016000000         MOV dword ptr [EAX],0x16
10005572  c3                   RET
; undefined 13 bytes at 10005573

; ==== FUNCTION FUN_10005580 entry=10005580 sig=int * __stdcall FUN_10005580(void)
10005580  e87bddffff           CALL 0x10003300
10005585  83c008               ADD EAX,0x8
10005588  c3                   RET
; undefined 7 bytes at 10005589

; ==== FUNCTION FUN_10005590 entry=10005590 sig=ulong * __stdcall FUN_10005590(void)
10005590  e86bddffff           CALL 0x10003300
10005595  83c00c               ADD EAX,0xc
10005598  c3                   RET
; undefined 7 bytes at 10005599

; ==== FUNCTION FUN_100055a0 entry=100055a0 sig=undefined4 __cdecl FUN_100055a0(uint param_1)
100055a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100055a4  56                   PUSH ESI
100055a5  57                   PUSH EDI
100055a6  3b0d408c0010         CMP ECX,dword ptr [0x10008c40]
100055ac  7365                 JNC 0x10005613
100055ae  8bc1                 MOV EAX,ECX
100055b0  83e0e7               AND EAX,0xffffffe7
100055b3  c1f803               SAR EAX,0x3
100055b6  8db8408b0010         LEA EDI,[EAX + 0x10008b40]
100055bc  8bc1                 MOV EAX,ECX
100055be  83e01f               AND EAX,0x1f
100055c1  c1e002               SHL EAX,0x2
100055c4  8d34c0               LEA ESI,[EAX + EAX*0x8]
100055c7  8b07                 MOV EAX,dword ptr [EDI]
100055c9  03c6                 ADD EAX,ESI
100055cb  f6400401             TEST byte ptr [EAX + 0x4],0x1
100055cf  7442                 JZ 0x10005613
100055d1  8338ff               CMP dword ptr [EAX],-0x1
100055d4  743d                 JZ 0x10005613
100055d6  833df870001001       CMP dword ptr [0x100070f8],0x1
100055dd  7526                 JNZ 0x10005605
100055df  85c9                 TEST ECX,ECX
100055e1  740c                 JZ 0x100055ef
100055e3  83f901               CMP ECX,0x1
100055e6  740d                 JZ 0x100055f5
100055e8  83f902               CMP ECX,0x2
100055eb  740e                 JZ 0x100055fb
100055ed  eb16                 JMP 0x10005605
100055ef  6a00                 PUSH 0x0
100055f1  6af6                 PUSH -0xa
100055f3  eb0a                 JMP 0x100055ff
100055f5  6a00                 PUSH 0x0
100055f7  6af5                 PUSH -0xb
100055f9  eb04                 JMP 0x100055ff
100055fb  6a00                 PUSH 0x0
100055fd  6af4                 PUSH -0xc
100055ff  ff156c910010         CALL dword ptr [0x1000916c]
10005605  8b07                 MOV EAX,dword ptr [EDI]
10005607  5f                   POP EDI
10005608  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000560f  33c0                 XOR EAX,EAX
10005611  5e                   POP ESI
10005612  c3                   RET
10005613  e868ffffff           CALL 0x10005580
10005618  c70009000000         MOV dword ptr [EAX],0x9
1000561e  e86dffffff           CALL 0x10005590
10005623  5f                   POP EDI
10005624  c70000000000         MOV dword ptr [EAX],0x0
1000562a  b8ffffffff           MOV EAX,0xffffffff
1000562f  5e                   POP ESI
10005630  c3                   RET
; undefined 15 bytes at 10005631

; ==== FUNCTION FUN_10005640 entry=10005640 sig=undefined4 __cdecl FUN_10005640(uint param_1)
10005640  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005644  390d408c0010         CMP dword ptr [0x10008c40],ECX
1000564a  7622                 JBE 0x1000566e
1000564c  8bc1                 MOV EAX,ECX
1000564e  83e11f               AND ECX,0x1f
10005651  c1e102               SHL ECX,0x2
10005654  83e0e7               AND EAX,0xffffffe7
10005657  c1f803               SAR EAX,0x3
1000565a  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000565d  8b80408b0010         MOV EAX,dword ptr [EAX + 0x10008b40]
10005663  03c2                 ADD EAX,EDX
10005665  f6400401             TEST byte ptr [EAX + 0x4],0x1
10005669  7403                 JZ 0x1000566e
1000566b  8b00                 MOV EAX,dword ptr [EAX]
1000566d  c3                   RET
1000566e  e80dffffff           CALL 0x10005580
10005673  c70009000000         MOV dword ptr [EAX],0x9
10005679  e812ffffff           CALL 0x10005590
1000567e  c70000000000         MOV dword ptr [EAX],0x0
10005684  b8ffffffff           MOV EAX,0xffffffff
10005689  c3                   RET
; undefined 6 bytes at 1000568a

; ==== FUNCTION __lock_fhandle entry=10005690 sig=int __cdecl __lock_fhandle(int _Filehandle)
10005690  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005694  53                   PUSH EBX
10005695  56                   PUSH ESI
10005696  8bc8                 MOV ECX,EAX
10005698  57                   PUSH EDI
10005699  83e1e7               AND ECX,0xffffffe7
1000569c  c1f903               SAR ECX,0x3
1000569f  83e01f               AND EAX,0x1f
100056a2  c1e002               SHL EAX,0x2
100056a5  8db9408b0010         LEA EDI,[ECX + 0x10008b40]
100056ab  8d34c0               LEA ESI,[EAX + EAX*0x8]
100056ae  8b1f                 MOV EBX,dword ptr [EDI]
100056b0  03de                 ADD EBX,ESI
100056b2  837b0800             CMP dword ptr [EBX + 0x8],0x0
100056b6  7527                 JNZ 0x100056df
100056b8  6a11                 PUSH 0x11
100056ba  e861cfffff           CALL 0x10002620
100056bf  83c404               ADD ESP,0x4
100056c2  837b0800             CMP dword ptr [EBX + 0x8],0x0
100056c6  750d                 JNZ 0x100056d5
100056c8  8d430c               LEA EAX,[EBX + 0xc]
100056cb  50                   PUSH EAX
100056cc  ff1524910010         CALL dword ptr [0x10009124]
100056d2  ff4308               INC dword ptr [EBX + 0x8]
100056d5  6a11                 PUSH 0x11
100056d7  e8b4cfffff           CALL 0x10002690
100056dc  83c404               ADD ESP,0x4
100056df  8b07                 MOV EAX,dword ptr [EDI]
100056e1  03c6                 ADD EAX,ESI
100056e3  83c00c               ADD EAX,0xc
100056e6  50                   PUSH EAX
100056e7  ff152c910010         CALL dword ptr [0x1000912c]
100056ed  5f                   POP EDI
100056ee  5e                   POP ESI
100056ef  5b                   POP EBX
100056f0  c3                   RET
; undefined 15 bytes at 100056f1

; ==== FUNCTION __unlock_fhandle entry=10005700 sig=void __cdecl __unlock_fhandle(int _Filehandle)
10005700  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005704  8bc1                 MOV EAX,ECX
10005706  83e11f               AND ECX,0x1f
10005709  c1e102               SHL ECX,0x2
1000570c  83e0e7               AND EAX,0xffffffe7
1000570f  c1f803               SAR EAX,0x3
10005712  8d14c9               LEA EDX,[ECX + ECX*0x8]
10005715  8b80408b0010         MOV EAX,dword ptr [EAX + 0x10008b40]
1000571b  03c2                 ADD EAX,EDX
1000571d  83c00c               ADD EAX,0xc
10005720  50                   PUSH EAX
10005721  ff1530910010         CALL dword ptr [0x10009130]
10005727  c3                   RET
; undefined 8 bytes at 10005728

; ==== FUNCTION __lseek_lk entry=10005730 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
10005730  56                   PUSH ESI
10005731  57                   PUSH EDI
10005732  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005736  56                   PUSH ESI
10005737  e804ffffff           CALL 0x10005640
1000573c  83c404               ADD ESP,0x4
1000573f  83f8ff               CMP EAX,-0x1
10005742  7513                 JNZ 0x10005757
10005744  e837feffff           CALL 0x10005580
10005749  5f                   POP EDI
1000574a  c70009000000         MOV dword ptr [EAX],0x9
10005750  b8ffffffff           MOV EAX,0xffffffff
10005755  5e                   POP ESI
10005756  c3                   RET
10005757  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000575b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000575f  51                   PUSH ECX
10005760  6a00                 PUSH 0x0
10005762  52                   PUSH EDX
10005763  50                   PUSH EAX
10005764  ff150c910010         CALL dword ptr [0x1000910c]
1000576a  83f8ff               CMP EAX,-0x1
1000576d  8bf8                 MOV EDI,EAX
1000576f  b800000000           MOV EAX,0x0
10005774  7506                 JNZ 0x1000577c
10005776  ff1550910010         CALL dword ptr [0x10009150]
1000577c  85c0                 TEST EAX,EAX
1000577e  7411                 JZ 0x10005791
10005780  50                   PUSH EAX
10005781  e87afdffff           CALL 0x10005500
10005786  83c404               ADD ESP,0x4
10005789  b8ffffffff           MOV EAX,0xffffffff
1000578e  5f                   POP EDI
1000578f  5e                   POP ESI
10005790  c3                   RET
10005791  8bc6                 MOV EAX,ESI
10005793  83e61f               AND ESI,0x1f
10005796  c1e602               SHL ESI,0x2
10005799  83e0e7               AND EAX,0xffffffe7
1000579c  c1f803               SAR EAX,0x3
1000579f  8b88408b0010         MOV ECX,dword ptr [EAX + 0x10008b40]
100057a5  8d04f6               LEA EAX,[ESI + ESI*0x8]
100057a8  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
100057ad  8bc7                 MOV EAX,EDI
100057af  5f                   POP EDI
100057b0  5e                   POP ESI
100057b1  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=100057b2 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
100057b2  ff2510910010         JMP dword ptr [0x10009110]
; undefined 72 bytes at 100057b8
10006000  undefined4 00000000h
10006004  undefined4 00000000h
10006008  undefined4 00000000h
1000600c  undefined4 00000000h
; undefined 32 bytes at 10006010
10006030  undefined4 00000001h
10006034  undefined4 00000000h
10006038  undefined4 000000C0h
1000603c  undefined4 46000000h
; undefined 416 bytes at 10006040
100061e0  undefined4 BCC00E6Ah
100061e4  undefined4 11CFB303h
100061e8  undefined4 00083294h
100061ec  undefined4 C30D1607h
100061f0  undefined4 BEDDE900h
100061f4  undefined4 11D03CACh
100061f8  undefined4 454483A1h
100061fc  undefined4 00005453h
; undefined 320 bytes at 10006200
10006340  addr 10001365
10006344  addr 1000137c
10006348  addr 10001395
1000634c  addr 10001453
10006350  addr 10001597
10006354  addr 100015ae
10006358  addr 100015c7
; undefined 4 bytes at 1000635c
10006360  addr 10001685
10006364  addr 1000169c
10006368  addr 100016b5
1000636c  addr 100018cf
10006370  addr 100018de
10006374  addr 10001862
10006378  addr 100017b1
1000637c  addr 100017b6
10006380  addr 100017d3
10006384  addr 1000184b
10006388  addr 1000185d
1000638c  addr 1000189f
10006390  addr 100018b1
10006394  addr 100018c7
10006398  addr 10001901
1000639c  addr 100019bb
100063a0  addr 10001ada
100063a4  ds "IsTNT"
; undefined 2 bytes at 100063aa
100063ac  ds "kernel32.dll"
; undefined 11 bytes at 100063b9
100063c4  addr 10002cee
100063c8  addr 10002cfb
; undefined 20 bytes at 100063cc
100063e0  addr 10002ea6
100063e4  addr 10002eb3
; undefined 4 bytes at 100063e8
100063ec  addr 10003129
100063f0  addr 1000312f
; undefined 8 bytes at 100063f4
100063fc  addr 1000319a
10006400  addr 100031a2
10006404  ds "runtime error "
; undefined 4 bytes at 10006414
10006418  ds "TLOSS error\r\n"
10006428  ds "SING error\r\n"
10006438  ds "DOMAIN error\r\n"
10006448  ds "R6027\r\n- not enough space for lowio initialization\r\n"
10006480  ds "R6026\r\n- not enough space for stdio initialization\r\n"
100064b8  ds "R6025\r\n- pure virtual function call\r\n"
100064e0  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
10006518  ds "R6019\r\n- unable to open console device\r\n"
10006544  ds "R6018\r\n- unexpected heap error\r\n"
10006568  ds "R6017\r\n- unexpected multithread lock error\r\n"
10006598  ds "R6016\r\n- not enough space for thread data\r\n"
100065c4  ds "\r\nabnormal program termination\r\n"
100065e8  ds "R6009\r\n- not enough space for environment\r\n"
10006614  ds "R6008\r\n- not enough space for arguments\r\n"
10006640  ds "R6002\r\n- floating point not loaded\r\n"
10006668  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000668d
10006690  undefined4 00000A0Ah
10006694  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 100066b0
100066b4  ds "<program name unknown>"
; undefined 20 bytes at 100066cc
100066e0  addr 100044b9
100066e4  addr 100044bf
; undefined 16 bytes at 100066e8
100066f8  addr 10004531
100066fc  addr 10004537
10006700  ds "GetLastActivePopup"
; undefined 1 bytes at 10006713
10006714  ds "GetActiveWindow"
10006724  ds "MessageBoxA"
10006730  ds "user32.dll"
; undefined 53 bytes at 1000673b
10006770  IMAGE_DIRECTORY_ENTRY_EXPORT 
10006798  ibo32 1000109d
1000679c  ibo32 100010dd
100067a0  ibo32 100012c0
100067a4  ibo32 10001095
100067a8  ibo32 100011fc
100067ac  ibo32 100067dd
100067b0  ibo32 100067ed
100067b4  ibo32 100067fd
100067b8  ibo32 1000680d
100067bc  ibo32 1000681f
100067c0  dw 0h
100067c2  dw 1h
100067c4  dw 2h
100067c6  dw 3h
100067c8  dw 4h
100067ca  ds "Palette Import.x32"
100067dd  ds "DllCanUnloadNow"
100067ed  ds "DllGetClassForm"
100067fd  ds "DllGetClassInfo"
1000680d  ds "DllGetClassObject"
1000681f  ds "DllGetInterface"
; undefined 481 bytes at 1000682f
10007010  addr 100042e0
10007014  addr 10004ce0
; undefined 28 bytes at 10007018
10007034  undefined4 00000000h
10007038  ds "UnderstoodReceptors"
1000704c  ds "FileExts"
; undefined 3 bytes at 10007055
10007058  ds "*.pal"
; undefined 2 bytes at 1000705e
10007060  ds "MacScrapTypes"
; undefined 2 bytes at 1000706e
10007070  ds "FileTypes"
; undefined 10 bytes at 1000707a
10007084  ds "FileCreator"
; undefined 8 bytes at 10007090
10007098  ds "Format"
; undefined 1 bytes at 1000709f
100070a0  ds "kMoaCfFormat_Palette"
; undefined 11 bytes at 100070b5
100070c0  ds "Microsoft Palette"
; undefined 6 bytes at 100070d2
100070d8  undefined4 00000000h
100070dc  undefined4 00000000h
100070e0  undefined4 00000000h
100070e4  undefined4 00000000h
100070e8  undefined4 00000000h
; undefined 4 bytes at 100070ec
100070f0  addr 10003450
100070f4  undefined4 00000000h
100070f8  undefined4 00000000h
; undefined 4 bytes at 100070fc
10007100  undefined4 00000000h
10007104  addr 100079b8
; undefined 28 bytes at 10007108
10007124  addr 100079e8
; undefined 12 bytes at 10007128
10007134  addr 10007a00
; undefined 12 bytes at 10007138
10007144  addr 100079d0
; undefined 136 bytes at 10007148
100071d0  undefined4 FFFFFFFFh
; undefined 4 bytes at 100071d4
100071d8  undefined4 00000000h
; undefined 48 bytes at 100071dc
1000720c  undefined1 00h
; undefined 3 bytes at 1000720d
10007210  undefined4 00000000h
10007214  undefined4 00000000h
; undefined 48 bytes at 10007218
10007248  undefined4 00000000h
1000724c  undefined1 00h
; undefined 255 bytes at 1000724d
1000734c  undefined4 00000000h
; undefined 8 bytes at 10007350
10007358  undefined4 00000000h
1000735c  undefined4 00000000h
10007360  undefined4 00000000h
10007364  undefined4 00000000h
10007368  undefined1 01h
10007369  undefined1 02h
; undefined 6 bytes at 1000736a
10007370  undefined4 000003A4h
; undefined 44 bytes at 10007374
100073a0  undefined4 000003A8h
; undefined 192 bytes at 100073a4
10007464  undefined4 00000000h
10007468  undefined4 00000002h
; undefined 4 bytes at 1000746c
10007470  undefined4 00000008h
; undefined 4 bytes at 10007474
10007478  undefined4 00000009h
1000747c  addr 100065e8
; undefined 112 bytes at 10007480
100074f0  undefined4 00000000h
; undefined 4 bytes at 100074f4
100074f8  addr 10007b30
; undefined 12 bytes at 100074fc
10007508  undefined4 00000000h
; undefined 28 bytes at 1000750c
10007528  undefined4 00000001h
; undefined 592 bytes at 1000752c
1000777c  addr 10004470
; undefined 120 bytes at 10007780
100077f8  undefined4 00000003h
100077fc  undefined4 00000007h
; undefined 4 bytes at 10007800
10007804  undefined4 0000000Ah
; undefined 24 bytes at 10007808
10007820  undefined4 00000000h
10007824  undefined4 00000000h
10007828  undefined4 00000000h
1000782c  undefined4 00000000h
10007830  undefined4 00000000h
10007834  undefined4 00000000h
10007838  undefined4 00000000h
1000783c  undefined4 00000000h
10007840  undefined4 00000000h
; undefined 4 bytes at 10007844
10007848  undefined4 00000001h
; undefined 4 bytes at 1000784c
10007850  undefined4 00000002h
10007854  undefined4 00000002h
; undefined 344 bytes at 10007858
100079b0  undefined4 00000000h
; undefined 360 bytes at 100079b4
10007b1c  undefined4 00000000h
10007b20  undefined4 00000000h
; undefined 4108 bytes at 10007b24
10008b30  undefined4 00000000h
; undefined 12 bytes at 10008b34
10008b40  undefined4 00000000h
10008b44  undefined4 00000000h
; undefined 248 bytes at 10008b48
10008c40  undefined4 00000000h
10008c44  undefined4 00000000h
10008c48  undefined4 00000000h
10008c4c  undefined4 00000000h
10008c50  undefined4 00000000h
10008c54  undefined4 00000000h
10008c58  undefined4 00000000h
10009000  ddw 9100h
10009004  ddw 0h
10009008  ddw 0h
1000900c  ddw 91CCh
10009010  ddw 91C8h
10009014  ddw 903Ch
10009018  ddw 0h
1000901c  ddw 0h
10009020  ddw 951Eh
10009024  ddw 9104h
; undefined 20 bytes at 10009028
1000903c  ddw 9368h
10009040  ddw 935Ah
10009044  ddw 950Ch
10009048  ddw 91D8h
1000904c  ddw 91E4h
10009050  ddw 91F6h
10009054  ddw 9208h
10009058  ddw 921Ch
1000905c  ddw 922Ah
10009060  ddw 9246h
10009064  ddw 925Eh
10009068  ddw 9276h
1000906c  ddw 928Eh
10009070  ddw 929Ch
10009074  ddw 92B2h
10009078  ddw 92C0h
1000907c  ddw 92CCh
10009080  ddw 92D6h
10009084  ddw 92E6h
10009088  ddw 92F4h
1000908c  ddw 9304h
10009090  ddw 9318h
10009094  ddw 932Ch
10009098  ddw 933Ah
1000909c  ddw 9348h
100090a0  ddw 94EEh
100090a4  ddw 94FCh
100090a8  ddw 9378h
100090ac  ddw 938Ah
100090b0  ddw 93A0h
100090b4  ddw 93ACh
100090b8  ddw 93B6h
100090bc  ddw 93C2h
100090c0  ddw 93DCh
100090c4  ddw 93F4h
100090c8  ddw 940Eh
100090cc  ddw 9428h
100090d0  ddw 943Eh
100090d4  ddw 944Ah
100090d8  ddw 9456h
100090dc  ddw 9462h
100090e0  ddw 9480h
100090e4  ddw 9490h
100090e8  ddw 94A0h
100090ec  ddw 94B0h
100090f0  ddw 94C0h
100090f4  ddw 94D4h
100090f8  ddw 94E2h
; undefined 8 bytes at 100090fc
10009104  addr 00009368
10009108  addr 0000935a
1000910c  addr 0000950c
10009110  addr 000091d8
10009114  addr 000091e4
10009118  addr 000091f6
1000911c  addr 00009208
10009120  addr 0000921c
10009124  addr 0000922a
10009128  addr 00009246
1000912c  addr 0000925e
10009130  addr 00009276
10009134  addr 0000928e
10009138  addr 0000929c
1000913c  addr 000092b2
10009140  addr 000092c0
10009144  addr 000092cc
10009148  addr 000092d6
1000914c  addr 000092e6
10009150  addr 000092f4
10009154  addr 00009304
10009158  addr 00009318
1000915c  addr 0000932c
10009160  addr 0000933a
10009164  addr 00009348
10009168  addr 000094ee
1000916c  addr 000094fc
10009170  addr 00009378
10009174  addr 0000938a
10009178  addr 000093a0
1000917c  addr 000093ac
10009180  addr 000093b6
10009184  addr 000093c2
10009188  addr 000093dc
1000918c  addr 000093f4
10009190  addr 0000940e
10009194  addr 00009428
10009198  addr 0000943e
1000919c  addr 0000944a
100091a0  addr 00009456
100091a4  addr 00009462
100091a8  addr 00009480
100091ac  addr 00009490
100091b0  addr 000094a0
100091b4  addr 000094b0
100091b8  addr 000094c0
100091bc  addr 000094d4
100091c0  addr 000094e2
; undefined 8 bytes at 100091c4
100091cc  ds "USER32.dll"
; undefined 1 bytes at 100091d7
100091d8  dw 1C7h
100091da  ds "RtlUnwind"
100091e4  dw 9Fh
100091e6  ds "GetCommandLineA"
100091f6  dw 103h
100091f8  ds "GetProcAddress"
; undefined 1 bytes at 10009207
10009208  dw EBh
1000920a  ds "GetModuleHandleA"
; undefined 1 bytes at 1000921b
1000921c  dw 137h
1000921e  ds "GetVersion"
; undefined 1 bytes at 10009229
1000922a  dw 164h
1000922c  ds "InitializeCriticalSection"
10009246  dw 44h
10009248  ds "DeleteCriticalSection"
1000925e  dw 4Fh
10009260  ds "EnterCriticalSection"
; undefined 1 bytes at 10009275
10009276  dw 177h
10009278  ds "LeaveCriticalSection"
; undefined 1 bytes at 1000928d
1000928e  dw 62h
10009290  ds "ExitProcess"
1000929c  dw C7h
1000929e  ds "GetCurrentThreadId"
; undefined 1 bytes at 100092b1
100092b2  dw 222h
100092b4  ds "TlsSetValue"
100092c0  dw 21Fh
100092c2  ds "TlsAlloc"
; undefined 1 bytes at 100092cb
100092cc  dw 220h
100092ce  ds "TlsFree"
100092d6  dw 1FDh
100092d8  ds "SetLastError"
; undefined 1 bytes at 100092e5
100092e6  dw 221h
100092e8  ds "TlsGetValue"
100092f4  dw E1h
100092f6  ds "GetLastError"
; undefined 1 bytes at 10009303
10009304  dw 21Dh
10009306  ds "TerminateProcess"
; undefined 1 bytes at 10009317
10009318  dw C4h
1000931a  ds "GetCurrentProcess"
1000932c  dw 155h
1000932e  ds "HeapCreate"
; undefined 1 bytes at 10009339
1000933a  dw 157h
1000933c  ds "HeapDestroy"
10009348  dw 1FAh
1000934a  ds "SetHandleCount"
; undefined 1 bytes at 10009359
1000935a  dw DCh
1000935c  ds "GetFileType"
10009368  dw 116h
1000936a  ds "GetStdHandle"
; undefined 1 bytes at 10009377
10009378  dw 114h
1000937a  ds "GetStartupInfoA"
1000938a  dw E9h
1000938c  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000939f
100093a0  dw 98h
100093a2  ds "GetCPInfo"
100093ac  dw 92h
100093ae  ds "GetACP"
; undefined 1 bytes at 100093b5
100093b6  dw F6h
100093b8  ds "GetOEMCP"
; undefined 1 bytes at 100093c1
100093c2  dw 8Bh
100093c4  ds "FreeEnvironmentStringsA"
100093dc  dw D0h
100093de  ds "GetEnvironmentStrings"
100093f4  dw 8Ch
100093f6  ds "FreeEnvironmentStringsW"
1000940e  dw D2h
10009410  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 10009427
10009428  dw 242h
1000942a  ds "WideCharToMultiByte"
1000943e  dw 24Fh
10009440  ds "WriteFile"
1000944a  dw 159h
1000944c  ds "HeapFree"
; undefined 1 bytes at 10009455
10009456  dw 153h
10009458  ds "HeapAlloc"
10009462  dw 211h
10009464  ds "SetUnhandledExceptionFilter"
10009480  dw 16Ch
10009482  ds "IsBadReadPtr"
; undefined 1 bytes at 1000948f
10009490  dw 16Fh
10009492  ds "IsBadWritePtr"
100094a0  dw 169h
100094a2  ds "IsBadCodePtr"
; undefined 1 bytes at 100094af
100094b0  dw 178h
100094b2  ds "LoadLibraryA"
; undefined 1 bytes at 100094bf
100094c0  dw 83h
100094c2  ds "FlushFileBuffers"
; undefined 1 bytes at 100094d3
100094d4  dw 15Ch
100094d6  ds "HeapReAlloc"
100094e2  dw 15Dh
100094e4  ds "HeapSize"
; undefined 1 bytes at 100094ed
100094ee  dw 16h
100094f0  ds "CloseHandle"
100094fc  dw 206h
100094fe  ds "SetStdHandle"
; undefined 1 bytes at 1000950b
1000950c  dw 1F8h
1000950e  ds "SetFilePointer"
; undefined 1 bytes at 1000951d
1000951e  ds "KERNEL32.dll"
; undefined 213 bytes at 1000952b
1000a000  IMAGE_RESOURCE_DIRECTORY 
1000a010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a018  IMAGE_RESOURCE_DIRECTORY 
1000a028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a030  IMAGE_RESOURCE_DIRECTORY 
1000a040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 1000a058
Rsrc_Version_1_409:
1000a060  VS_VERSION_INFO 
1000a0bc  StringFileInfo 
1000a0c2  unicode u"StringFileInfo"
1000a0e0  StringTable 
1000a0e6  unicode u"040904b0"
1000a0f8  StringInfo 
1000a0fe  unicode u"CompanyName"
; undefined 2 bytes at 1000a116
1000a118  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1000a13a
1000a13c  StringInfo 
1000a142  unicode u"FileDescription"
; undefined 2 bytes at 1000a162
1000a164  unicode u"Palette Import"
; undefined 2 bytes at 1000a182
1000a184  StringInfo 
1000a18a  unicode u"FileVersion"
; undefined 2 bytes at 1000a1a2
1000a1a4  unicode u"1.0.2"
1000a1b0  StringInfo 
1000a1b6  unicode u"InternalName"
1000a1d0  unicode u"Palette Import"
; undefined 2 bytes at 1000a1ee
1000a1f0  StringInfo 
1000a1f6  unicode u"LegalCopyright"
1000a214  unicode u"Copyright © 1997 Macromedia, Inc. All rights reserved."
; undefined 2 bytes at 1000a282
1000a284  StringInfo 
1000a28a  unicode u"LegalTrademarks"
; undefined 2 bytes at 1000a2aa
1000a2ac  unicode u"Copyright © 1997, Macromedia Inc. All rights reserved."
; undefined 2 bytes at 1000a31a
1000a31c  StringInfo 
1000a322  unicode u"OriginalFilename"
1000a344  unicode u"Palette Import.x32"
; undefined 2 bytes at 1000a36a
1000a36c  StringInfo 
1000a372  unicode u"ProductName"
; undefined 2 bytes at 1000a38a
1000a38c  unicode u"Macromedia Studios"
; undefined 2 bytes at 1000a3b2
1000a3b4  StringInfo 
1000a3ba  unicode u"ProductVersion"
1000a3d8  unicode u"1.0.2"
1000a3e4  VarFileInfo 
1000a3ea  unicode u"VarFileInfo"
; undefined 2 bytes at 1000a402
1000a404  Var 
1000a40a  unicode u"Translation"
; undefined 2 bytes at 1000a422
1000a424  ddw 4B00409h
; undefined 472 bytes at 1000a428
1000b000  IMAGE_BASE_RELOCATION 
1000b008  dw 3005h
1000b00a  dw 309Fh
1000b00c  dw 3101h
1000b00e  dw 312Fh
1000b010  dw 3140h
1000b012  dw 315Ah
1000b014  dw 315Fh
1000b016  dw 3168h
1000b018  dw 317Fh
1000b01a  dw 3186h
1000b01c  dw 318Bh
1000b01e  dw 319Eh
1000b020  dw 31A5h
1000b022  dw 31B8h
1000b024  dw 31BFh
1000b026  dw 3214h
1000b028  dw 325Bh
1000b02a  dw 32D2h
1000b02c  dw 32DAh
1000b02e  dw 330Dh
1000b030  dw 3312h
1000b032  dw 331Eh
1000b034  dw 334Fh
1000b036  dw 3360h
1000b038  dw 33BFh
1000b03a  dw 3410h
1000b03c  dw 3466h
1000b03e  dw 346Dh
1000b040  dw 3486h
1000b042  dw 348Dh
1000b044  dw 34A5h
1000b046  dw 34ACh
1000b048  dw 34C4h
1000b04a  dw 34CBh
1000b04c  dw 34E3h
1000b04e  dw 34EAh
1000b050  dw 34FEh
1000b052  dw 3505h
1000b054  dw 3519h
1000b056  dw 3520h
1000b058  dw 3535h
1000b05a  dw 353Ah
1000b05c  dw 3549h
1000b05e  dw 3552h
1000b060  dw 3581h
1000b062  dw 3592h
1000b064  dw 35F1h
1000b066  dw 3642h
1000b068  dw 36DFh
1000b06a  dw 3730h
1000b06c  dw 377Bh
1000b06e  dw 3792h
1000b070  dw 37EFh
1000b072  dw 37F4h
1000b074  dw 38F0h
1000b076  dw 3910h
1000b078  dw 39F0h
1000b07a  dw 39F8h
1000b07c  dw 3A15h
1000b07e  dw 3A1Dh
1000b080  dw 3A55h
1000b082  dw 3ADBh
1000b084  dw 3E7Fh
1000b086  dw 3EB1h
1000b088  dw 3EB8h
1000b08a  dw 3EDBh
1000b08c  dw 3F95h
1000b08e  dw 0h
1000b090  IMAGE_BASE_RELOCATION 
1000b098  dw 303Fh
1000b09a  dw 30D3h
1000b09c  dw 310Eh
1000b09e  dw 3218h
1000b0a0  dw 3259h
1000b0a2  dw 32C2h
1000b0a4  dw 32DCh
1000b0a6  dw 32E5h
1000b0a8  dw 332Fh
1000b0aa  dw 3335h
1000b0ac  dw 333Bh
1000b0ae  dw 3357h
1000b0b0  dw 335Dh
1000b0b2  dw 3366h
1000b0b4  dw 336Dh
1000b0b6  dw 3388h
1000b0b8  dw 3397h
1000b0ba  dw 33A0h
1000b0bc  dw 33A5h
1000b0be  dw 33ABh
1000b0c0  dw 33B5h
1000b0c2  dw 33CEh
1000b0c4  dw 33D3h
1000b0c6  dw 33DEh
1000b0c8  dw 33E4h
1000b0ca  dw 341Eh
1000b0cc  dw 3429h
1000b0ce  dw 342Fh
1000b0d0  dw 3483h
1000b0d2  dw 3492h
1000b0d4  dw 34B0h
1000b0d6  dw 34BAh
1000b0d8  dw 3522h
1000b0da  dw 3541h
1000b0dc  dw 3550h
1000b0de  dw 3570h
1000b0e0  dw 3582h
1000b0e2  dw 3589h
1000b0e4  dw 3591h
1000b0e6  dw 3599h
1000b0e8  dw 35A1h
1000b0ea  dw 35B5h
1000b0ec  dw 35BEh
1000b0ee  dw 35F1h
1000b0f0  dw 35F9h
1000b0f2  dw 3601h
1000b0f4  dw 3609h
1000b0f6  dw 362Ch
1000b0f8  dw 3661h
1000b0fa  dw 3680h
1000b0fc  dw 369Ah
1000b0fe  dw 36A1h
1000b100  dw 36B8h
1000b102  dw 36BFh
1000b104  dw 36C6h
1000b106  dw 36E0h
1000b108  dw 3712h
1000b10a  dw 3728h
1000b10c  dw 372Fh
1000b10e  dw 3736h
1000b110  dw 3750h
1000b112  dw 3782h
1000b114  dw 3C7Ch
1000b116  dw 3C81h
1000b118  dw 3E0Ch
1000b11a  dw 3E11h
1000b11c  dw 3F5Ch
1000b11e  dw 3F61h
1000b120  IMAGE_BASE_RELOCATION 
1000b128  dw 315Ch
1000b12a  dw 3161h
1000b12c  dw 3258h
1000b12e  dw 325Dh
1000b130  dw 327Eh
1000b132  dw 3285h
1000b134  dw 3298h
1000b136  dw 32B6h
1000b138  dw 32C2h
1000b13a  dw 32C8h
1000b13c  dw 32E7h
1000b13e  dw 3304h
1000b140  dw 330Bh
1000b142  dw 3312h
1000b144  dw 3330h
1000b146  dw 3337h
1000b148  dw 334Ah
1000b14a  dw 3366h
1000b14c  dw 3372h
1000b14e  dw 3387h
1000b150  dw 338Eh
1000b152  dw 3404h
1000b154  dw 340Bh
1000b156  dw 3421h
1000b158  dw 342Ch
1000b15a  dw 3431h
1000b15c  dw 343Eh
1000b15e  dw 3443h
1000b160  dw 348Ah
1000b162  dw 3498h
1000b164  dw 349Fh
1000b166  dw 34A5h
1000b168  dw 34B8h
1000b16a  dw 34C0h
1000b16c  dw 34C9h
1000b16e  dw 34D2h
1000b170  dw 34E5h
1000b172  dw 34ECh
1000b174  dw 34F1h
1000b176  dw 34FEh
1000b178  dw 3503h
1000b17a  dw 351Eh
1000b17c  dw 3529h
1000b17e  dw 358Bh
1000b180  dw 3590h
1000b182  dw 35A1h
1000b184  dw 35A8h
1000b186  dw 35DCh
1000b188  dw 35E2h
1000b18a  dw 3609h
1000b18c  dw 361Dh
1000b18e  dw 3653h
1000b190  dw 365Ah
1000b192  dw 3679h
1000b194  dw 36A9h
1000b196  dw 36B3h
1000b198  dw 36CCh
1000b19a  dw 36E6h
1000b19c  dw 3707h
1000b19e  dw 3730h
1000b1a0  dw 373Eh
1000b1a2  dw 3777h
1000b1a4  dw 377Eh
1000b1a6  dw 3794h
1000b1a8  dw 379Bh
1000b1aa  dw 37DAh
1000b1ac  dw 37FAh
1000b1ae  dw 382Dh
1000b1b0  dw 3846h
1000b1b2  dw 38B1h
1000b1b4  dw 38DBh
1000b1b6  dw 38E4h
1000b1b8  dw 38E9h
1000b1ba  dw 38EFh
1000b1bc  dw 38FAh
1000b1be  dw 395Ch
1000b1c0  dw 3962h
1000b1c2  dw 39BBh
1000b1c4  dw 39FFh
1000b1c6  dw 3AE2h
1000b1c8  dw 3B03h
1000b1ca  dw 3B62h
1000b1cc  dw 3BA2h
1000b1ce  dw 3BB6h
1000b1d0  dw 3BC4h
1000b1d2  dw 3BD2h
1000b1d4  dw 3C0Ah
1000b1d6  dw 3C28h
1000b1d8  dw 3C38h
1000b1da  dw 3C4Ah
1000b1dc  dw 3C6Ch
1000b1de  dw 3C8Ah
1000b1e0  dw 3C90h
1000b1e2  dw 3CAFh
1000b1e4  dw 3CBCh
1000b1e6  dw 3CC1h
1000b1e8  dw 3CCFh
1000b1ea  dw 3CD8h
1000b1ec  dw 3CFEh
1000b1ee  dw 3D03h
1000b1f0  dw 3D0Ah
1000b1f2  dw 3D2Ch
1000b1f4  dw 3D72h
1000b1f6  dw 3D85h
1000b1f8  dw 3D8Fh
1000b1fa  dw 3D9Ah
1000b1fc  dw 3DA4h
1000b1fe  dw 3DAFh
1000b200  dw 3DB8h
1000b202  dw 3DD2h
1000b204  dw 3DD9h
1000b206  dw 3DF8h
1000b208  dw 3DFCh
1000b20a  dw 3E00h
1000b20c  dw 3E04h
1000b20e  dw 3E08h
1000b210  dw 3E24h
1000b212  dw 3E31h
1000b214  dw 3E36h
1000b216  dw 3E3Ch
1000b218  dw 3E41h
1000b21a  dw 3E65h
1000b21c  dw 3E6Fh
1000b21e  dw 3E80h
1000b220  dw 3E90h
1000b222  dw 3E9Ch
1000b224  dw 3EBAh
1000b226  dw 3F0Bh
1000b228  dw 3F32h
1000b22a  dw 3F48h
1000b22c  dw 3F59h
1000b22e  dw 3F69h
1000b230  dw 3F76h
1000b232  dw 3FB6h
1000b234  dw 3FDBh
1000b236  dw 0h
1000b238  IMAGE_BASE_RELOCATION 
1000b240  dw 3005h
1000b242  dw 3011h
1000b244  dw 3020h
1000b246  dw 3035h
1000b248  dw 3059h
1000b24a  dw 3071h
1000b24c  dw 307Ah
1000b24e  dw 308Dh
1000b250  dw 309Ah
1000b252  dw 30A3h
1000b254  dw 30C9h
1000b256  dw 30D6h
1000b258  dw 3122h
1000b25a  dw 3130h
1000b25c  dw 3171h
1000b25e  dw 31A4h
1000b260  dw 31D9h
1000b262  dw 31F8h
1000b264  dw 3208h
1000b266  dw 3210h
1000b268  dw 322Eh
1000b26a  dw 324Ch
1000b26c  dw 3253h
1000b26e  dw 3261h
1000b270  dw 32C6h
1000b272  dw 32D0h
1000b274  dw 32E2h
1000b276  dw 32ECh
1000b278  dw 32F8h
1000b27a  dw 3301h
1000b27c  dw 330Ch
1000b27e  dw 331Ah
1000b280  dw 3324h
1000b282  dw 3339h
1000b284  dw 334Ch
1000b286  dw 3354h
1000b288  dw 336Ah
1000b28a  dw 3380h
1000b28c  dw 339Fh
1000b28e  dw 33B7h
1000b290  dw 33E1h
1000b292  dw 33EEh
1000b294  dw 33F4h
1000b296  dw 33F9h
1000b298  dw 342Eh
1000b29a  dw 3436h
1000b29c  dw 344Ah
1000b29e  dw 3461h
1000b2a0  dw 3468h
1000b2a2  dw 347Ch
1000b2a4  dw 3481h
1000b2a6  dw 34FCh
1000b2a8  dw 3501h
1000b2aa  dw 351Eh
1000b2ac  dw 3582h
1000b2ae  dw 35A2h
1000b2b0  dw 35BDh
1000b2b2  dw 36E3h
1000b2b4  dw 36E8h
1000b2b6  dw 36ECh
1000b2b8  dw 36F0h
1000b2ba  dw 36F4h
1000b2bc  dw 3749h
1000b2be  dw 377Ch
1000b2c0  dw 3780h
1000b2c2  dw 3784h
1000b2c4  dw 3788h
1000b2c6  dw 378Ch
1000b2c8  dw 37EFh
1000b2ca  dw 3815h
1000b2cc  dw 381Bh
1000b2ce  dw 3834h
1000b2d0  dw 3847h
1000b2d2  dw 3867h
1000b2d4  dw 386Eh
1000b2d6  dw 3874h
1000b2d8  dw 387Fh
1000b2da  dw 3885h
1000b2dc  dw 388Dh
1000b2de  dw 3896h
1000b2e0  dw 389Eh
1000b2e2  dw 38A3h
1000b2e4  dw 38ABh
1000b2e6  dw 38B0h
1000b2e8  dw 38C2h
1000b2ea  dw 38CCh
1000b2ec  dw 38E4h
1000b2ee  dw 3A17h
1000b2f0  dw 3A24h
1000b2f2  dw 3A29h
1000b2f4  dw 3A4Fh
1000b2f6  dw 3A5Eh
1000b2f8  dw 3A70h
1000b2fa  dw 3A81h
1000b2fc  dw 3B7Bh
1000b2fe  dw 3B8Ch
1000b300  dw 3BA8h
1000b302  dw 3BEBh
1000b304  dw 3C02h
1000b306  dw 3C37h
1000b308  dw 3C46h
1000b30a  dw 3C4Ch
1000b30c  dw 3C58h
1000b30e  dw 3C6Ah
1000b310  dw 3C87h
1000b312  dw 3C8Dh
1000b314  dw 3C95h
1000b316  dw 3C9Dh
1000b318  dw 3CA2h
1000b31a  dw 3CAEh
1000b31c  dw 3CEEh
1000b31e  dw 3D01h
1000b320  dw 3D0Ch
1000b322  dw 3D11h
1000b324  dw 3DE9h
1000b326  dw 3DF9h
1000b328  dw 3E34h
1000b32a  dw 3E3Eh
1000b32c  dw 3E98h
1000b32e  dw 3EB0h
1000b330  dw 3F48h
1000b332  dw 3FFFh
1000b334  IMAGE_BASE_RELOCATION 
1000b33c  dw 302Ah
1000b33e  dw 3046h
1000b340  dw 3140h
1000b342  dw 3146h
1000b344  dw 3160h
1000b346  dw 3173h
1000b348  dw 3186h
1000b34a  dw 3190h
1000b34c  dw 31B9h
1000b34e  dw 31C0h
1000b350  dw 31D5h
1000b352  dw 31DBh
1000b354  dw 3205h
1000b356  dw 320Bh
1000b358  dw 3215h
1000b35a  dw 321Bh
1000b35c  dw 3225h
1000b35e  dw 322Bh
1000b360  dw 32B6h
1000b362  dw 32BBh
1000b364  dw 32DCh
1000b366  dw 32E2h
1000b368  dw 3348h
1000b36a  dw 334Ch
1000b36c  dw 3350h
1000b36e  dw 3354h
1000b370  dw 3358h
1000b372  dw 335Ch
1000b374  dw 3360h
1000b376  dw 3364h
1000b378  dw 3395h
1000b37a  dw 33C8h
1000b37c  dw 33E0h
1000b37e  dw 3466h
1000b380  dw 3470h
1000b382  dw 34A9h
1000b384  dw 350Fh
1000b386  dw 351Ch
1000b388  dw 3541h
1000b38a  dw 35A8h
1000b38c  dw 35B8h
1000b38e  dw 35D8h
1000b390  dw 3601h
1000b392  dw 3646h
1000b394  dw 365Fh
1000b396  dw 36A7h
1000b398  dw 36CEh
1000b39a  dw 36E9h
1000b39c  dw 3717h
1000b39e  dw 3723h
1000b3a0  dw 3766h
1000b3a2  dw 3778h
1000b3a4  dw 37A1h
1000b3a6  dw 37B4h
1000b3a8  IMAGE_BASE_RELOCATION 
1000b3b0  dw 3340h
1000b3b2  dw 3344h
1000b3b4  dw 3348h
1000b3b6  dw 334Ch
1000b3b8  dw 3350h
1000b3ba  dw 3354h
1000b3bc  dw 3358h
1000b3be  dw 3360h
1000b3c0  dw 3364h
1000b3c2  dw 3368h
1000b3c4  dw 336Ch
1000b3c6  dw 3370h
1000b3c8  dw 3374h
1000b3ca  dw 3378h
1000b3cc  dw 337Ch
1000b3ce  dw 3380h
1000b3d0  dw 3384h
1000b3d2  dw 3388h
1000b3d4  dw 338Ch
1000b3d6  dw 3390h
1000b3d8  dw 3394h
1000b3da  dw 3398h
1000b3dc  dw 339Ch
1000b3de  dw 33A0h
1000b3e0  dw 33C4h
1000b3e2  dw 33C8h
1000b3e4  dw 33D8h
1000b3e6  dw 33E0h
1000b3e8  dw 33E4h
1000b3ea  dw 33ECh
1000b3ec  dw 33F0h
1000b3ee  dw 33FCh
1000b3f0  dw 3400h
1000b3f2  dw 36D8h
1000b3f4  dw 36E0h
1000b3f6  dw 36E4h
1000b3f8  dw 36F0h
1000b3fa  dw 36F8h
1000b3fc  dw 36FCh
1000b3fe  dw 3748h
1000b400  dw 3764h
1000b402  dw 0h
1000b404  IMAGE_BASE_RELOCATION 
1000b40c  dw 3004h
1000b40e  dw 3010h
1000b410  dw 3014h
1000b412  dw 3020h
1000b414  dw 30F0h
1000b416  dw 3104h
1000b418  dw 3124h
1000b41a  dw 3134h
1000b41c  dw 3144h
1000b41e  dw 31C0h
1000b420  dw 346Ch
1000b422  dw 3474h
1000b424  dw 347Ch
1000b426  dw 3484h
1000b428  dw 348Ch
1000b42a  dw 3494h
1000b42c  dw 349Ch
1000b42e  dw 34A4h
1000b430  dw 34ACh
1000b432  dw 34B4h
1000b434  dw 34BCh
1000b436  dw 34C4h
1000b438  dw 34CCh
1000b43a  dw 34D4h
1000b43c  dw 34DCh
1000b43e  dw 34E4h
1000b440  dw 34ECh
1000b442  dw 34F8h
1000b444  dw 3500h
1000b446  dw 377Ch
; undefined 440 bytes at 1000b448
