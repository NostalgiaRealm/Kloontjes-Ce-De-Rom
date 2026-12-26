; Ghidra listing for MACPAI~1.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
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
10001004  a330500010           MOV [0x10005030],EAX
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
10001027  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000102a  394208               CMP dword ptr [EDX + 0x8],EAX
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
1000105a  e8d10c0000           CALL 0x10001d30
1000105f  83c404               ADD ESP,0x4
10001062  8bd8                 MOV EBX,EAX
10001064  53                   PUSH EBX
10001065  e8c60c0000           CALL 0x10001d30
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
1000109d  833d3450001001       CMP dword ptr [0x10005034],0x1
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
1000112e  be20430010           MOV ESI,0x10004320
10001133  56                   PUSH ESI
10001134  50                   PUSH EAX
10001135  e8d7feffff           CALL 0x10001011
1000113a  85c0                 TEST EAX,EAX
1000113c  750c                 JNZ 0x1000114a
1000113e  81fe10400010         CMP ESI,0x10004010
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
10001167  6820430010           PUSH 0x10004320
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
10001185  bb20430010           MOV EBX,0x10004320
1000118a  68a0400010           PUSH 0x100040a0
1000118f  6a01                 PUSH 0x1
10001191  53                   PUSH EBX
10001192  ffd6                 CALL ESI
10001194  8bf8                 MOV EDI,EAX
10001196  85ff                 TEST EDI,EDI
10001198  7530                 JNZ 0x100011ca
1000119a  ff7514               PUSH dword ptr [EBP + 0x14]
1000119d  6808160010           PUSH 0x10001608
100011a2  6a01                 PUSH 0x1
100011a4  6890410010           PUSH 0x10004190
100011a9  6a01                 PUSH 0x1
100011ab  53                   PUSH EBX
100011ac  ffd6                 CALL ESI
100011ae  8bf8                 MOV EDI,EAX
100011b0  85ff                 TEST EDI,EDI
100011b2  7516                 JNZ 0x100011ca
100011b4  ff7514               PUSH dword ptr [EBP + 0x14]
100011b7  68f6160010           PUSH 0x100016f6
100011bc  6a01                 PUSH 0x1
100011be  68a0410010           PUSH 0x100041a0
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
1000125a  be30400010           MOV ESI,0x10004030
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
1000131d  b800400010           MOV EAX,0x10004000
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
1000134d  c70130430010         MOV dword ptr [ECX],0x10004330
10001353  c70000000000         MOV dword ptr [EAX],0x0
10001359  8bc1                 MOV EAX,ECX
1000135b  c20400               RET 0x4

; ==== FUNCTION FUN_1000135e entry=1000135e sig=undefined __fastcall FUN_1000135e(undefined4 * param_1)
1000135e  c70130430010         MOV dword ptr [ECX],0x10004330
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
100013bd  ff0d34500010         DEC dword ptr [0x10005034]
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
1000140e  ff0534500010         INC dword ptr [0x10005034]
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
10001465  6890410010           PUSH 0x10004190
1000146a  8b06                 MOV EAX,dword ptr [ESI]
1000146c  6820430010           PUSH 0x10004320
10001471  ff7510               PUSH dword ptr [EBP + 0x10]
10001474  56                   PUSH ESI
10001475  8b781c               MOV EDI,dword ptr [EAX + 0x1c]
10001478  ffd7                 CALL EDI
1000147a  85c0                 TEST EAX,EAX
1000147c  0f85ec000000         JNZ 0x1000156e
10001482  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001485  68c0500010           PUSH 0x100050c0
1000148a  6a00                 PUSH 0x0
1000148c  68c8500010           PUSH 0x100050c8
10001491  6a09                 PUSH 0x9
10001493  50                   PUSH EAX
10001494  8b00                 MOV EAX,dword ptr [EAX]
10001496  ff5018               CALL dword ptr [EAX + 0x18]
10001499  85c0                 TEST EAX,EAX
1000149b  0f85cd000000         JNZ 0x1000156e
100014a1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014a4  68a4500010           PUSH 0x100050a4
100014a9  6a00                 PUSH 0x0
100014ab  68ac500010           PUSH 0x100050ac
100014b0  6a09                 PUSH 0x9
100014b2  50                   PUSH EAX
100014b3  8b00                 MOV EAX,dword ptr [EAX]
100014b5  ff5018               CALL dword ptr [EAX + 0x18]
100014b8  85c0                 TEST EAX,EAX
100014ba  0f85ae000000         JNZ 0x1000156e
100014c0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014c3  6890500010           PUSH 0x10005090
100014c8  6a00                 PUSH 0x0
100014ca  689c500010           PUSH 0x1000509c
100014cf  6a09                 PUSH 0x9
100014d1  50                   PUSH EAX
100014d2  8b00                 MOV EAX,dword ptr [EAX]
100014d4  ff5018               CALL dword ptr [EAX + 0x18]
100014d7  85c0                 TEST EAX,EAX
100014d9  0f858f000000         JNZ 0x1000156e
100014df  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014e2  687c500010           PUSH 0x1000507c
100014e7  6a00                 PUSH 0x0
100014e9  6888500010           PUSH 0x10005088
100014ee  6a09                 PUSH 0x9
100014f0  50                   PUSH EAX
100014f1  8b00                 MOV EAX,dword ptr [EAX]
100014f3  ff5018               CALL dword ptr [EAX + 0x18]
100014f6  85c0                 TEST EAX,EAX
100014f8  7574                 JNZ 0x1000156e
100014fa  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014fd  686c500010           PUSH 0x1000506c
10001502  6a00                 PUSH 0x0
10001504  6888500010           PUSH 0x10005088
10001509  6a09                 PUSH 0x9
1000150b  50                   PUSH EAX
1000150c  8b00                 MOV EAX,dword ptr [EAX]
1000150e  ff5018               CALL dword ptr [EAX + 0x18]
10001511  85c0                 TEST EAX,EAX
10001513  7559                 JNZ 0x1000156e
10001515  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001518  684c500010           PUSH 0x1000504c
1000151d  6a00                 PUSH 0x0
1000151f  6858500010           PUSH 0x10005058
10001524  6a09                 PUSH 0x9
10001526  50                   PUSH EAX
10001527  8b00                 MOV EAX,dword ptr [EAX]
10001529  ff5018               CALL dword ptr [EAX + 0x18]
1000152c  85c0                 TEST EAX,EAX
1000152e  753e                 JNZ 0x1000156e
10001530  8d45fc               LEA EAX,[EBP + -0x4]
10001533  50                   PUSH EAX
10001534  68a0410010           PUSH 0x100041a0
10001539  6820430010           PUSH 0x10004320
1000153e  ff7510               PUSH dword ptr [EBP + 0x10]
10001541  56                   PUSH ESI
10001542  ffd7                 CALL EDI
10001544  85c0                 TEST EAX,EAX
10001546  7526                 JNZ 0x1000156e
10001548  bef0420010           MOV ESI,0x100042f0
1000154d  8d7ddc               LEA EDI,[EBP + -0x24]
10001550  a5                   MOVSD ES:EDI,ESI
10001551  6838500010           PUSH 0x10005038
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
1000157f  c70140430010         MOV dword ptr [ECX],0x10004340
10001585  c70000000000         MOV dword ptr [EAX],0x0
1000158b  8bc1                 MOV EAX,ECX
1000158d  c20400               RET 0x4

; ==== FUNCTION FUN_10001590 entry=10001590 sig=undefined __fastcall FUN_10001590(undefined4 * param_1)
10001590  c70140430010         MOV dword ptr [ECX],0x10004340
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
100015ef  ff0d34500010         DEC dword ptr [0x10005034]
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
10001640  ff0534500010         INC dword ptr [0x10005034]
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
100016dd  ff0d34500010         DEC dword ptr [0x10005034]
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
1000172e  ff0534500010         INC dword ptr [0x10005034]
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
10001779  c70150430010         MOV dword ptr [ECX],0x10004350
1000177f  89510c               MOV dword ptr [ECX + 0xc],EDX
10001782  895110               MOV dword ptr [ECX + 0x10],EDX
10001785  8910                 MOV dword ptr [EAX],EDX
10001787  8bc1                 MOV EAX,ECX
10001789  c20400               RET 0x4

; ==== FUNCTION FUN_1000178c entry=1000178c sig=undefined __fastcall FUN_1000178c(undefined4 * param_1)
1000178c  56                   PUSH ESI
1000178d  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001790  c70150430010         MOV dword ptr [ECX],0x10004350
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
100017ee  68a0420010           PUSH 0x100042a0
100017f3  68e0410010           PUSH 0x100041e0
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
100018ef  bef0420010           MOV ESI,0x100042f0
100018f4  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100018f8  a5                   MOVSD ES:EDI,ESI
100018f9  a5                   MOVSD ES:EDI,ESI
100018fa  a5                   MOVSD ES:EDI,ESI
100018fb  a5                   MOVSD ES:EDI,ESI
100018fc  5f                   POP EDI
100018fd  5e                   POP ESI
100018fe  c20c00               RET 0xc

; ==== FUNCTION FUN_10001901 entry=10001901 sig=int __stdcall FUN_10001901(void * param_1, int * param_2, int * param_3)
10001901  55                   PUSH EBP
10001902  8bec                 MOV EBP,ESP
10001904  81ec0c0f0000         SUB ESP,0xf0c
1000190a  53                   PUSH EBX
1000190b  56                   PUSH ESI
1000190c  57                   PUSH EDI
1000190d  33f6                 XOR ESI,ESI
1000190f  68f0420010           PUSH 0x100042f0
10001914  8975f8               MOV dword ptr [EBP + -0x8],ESI
10001917  ff7510               PUSH dword ptr [EBP + 0x10]
1000191a  8975dc               MOV dword ptr [EBP + -0x24],ESI
1000191d  e8eff6ffff           CALL 0x10001011
10001922  85c0                 TEST EAX,EAX
10001924  750a                 JNZ 0x10001930
10001926  be01000480           MOV ESI,0x80040001
1000192b  e98e020000           JMP 0x10001bbe
10001930  8d45f8               LEA EAX,[EBP + -0x8]
10001933  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10001936  50                   PUSH EAX
10001937  e8d0020000           CALL 0x10001c0c
1000193c  85c0                 TEST EAX,EAX
1000193e  0f8578020000         JNZ 0x10001bbc
10001944  33ff                 XOR EDI,EDI
10001946  8d45dc               LEA EAX,[EBP + -0x24]
10001949  50                   PUSH EAX
1000194a  897de8               MOV dword ptr [EBP + -0x18],EDI
1000194d  6a01                 PUSH 0x1
1000194f  8d8db4f7ffff         LEA ECX,[EBP + 0xfffff7b4]
10001955  57                   PUSH EDI
10001956  8d55e4               LEA EDX,[EBP + -0x1c]
10001959  c785b4f7ffffd0020000 MOV dword ptr [EBP + 0xfffff7b4],0x2d0
10001963  c785b8f7ffff40020000 MOV dword ptr [EBP + 0xfffff7b8],0x240
1000196d  51                   PUSH ECX
1000196e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001971  c745e407000000       MOV dword ptr [EBP + -0x1c],0x7
10001978  6a01                 PUSH 0x1
1000197a  8b18                 MOV EBX,dword ptr [EAX]
1000197c  52                   PUSH EDX
1000197d  6a02                 PUSH 0x2
1000197f  ff750c               PUSH dword ptr [EBP + 0xc]
10001982  ff5314               CALL dword ptr [EBX + 0x14]
10001985  85c0                 TEST EAX,EAX
10001987  0f852f020000         JNZ 0x10001bbc
1000198d  b848000000           MOV EAX,0x48
10001992  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10001995  8985bcf7ffff         MOV dword ptr [EBP + 0xfffff7bc],EAX
1000199b  8985c0f7ffff         MOV dword ptr [EBP + 0xfffff7c0],EAX
100019a1  8985c4f7ffff         MOV dword ptr [EBP + 0xfffff7c4],EAX
100019a7  898dc8f7ffff         MOV dword ptr [EBP + 0xfffff7c8],ECX
100019ad  c785b4f7ffffd0020000 MOV dword ptr [EBP + 0xfffff7b4],0x2d0
100019b7  c785b8f7ffff40020000 MOV dword ptr [EBP + 0xfffff7b8],0x240
100019c1  33c0                 XOR EAX,EAX
100019c3  668985d0f7ffff       MOV word ptr [EBP + 0xfffff7d0],AX
100019ca  3bc8                 CMP ECX,EAX
100019cc  668985d2f7ffff       MOV word ptr [EBP + 0xfffff7d2],AX
100019d3  7514                 JNZ 0x100019e9
100019d5  66c785ccf7ffff0300   MOV word ptr [EBP + 0xfffff7cc],0x3
100019de  66c785cef7ffff0800   MOV word ptr [EBP + 0xfffff7ce],0x8
100019e7  eb12                 JMP 0x100019fb
100019e9  66c785ccf7ffff0100   MOV word ptr [EBP + 0xfffff7cc],0x1
100019f2  66c785cef7ffff0100   MOV word ptr [EBP + 0xfffff7ce],0x1
100019fb  8d85b4f7ffff         LEA EAX,[EBP + 0xfffff7b4]
10001a01  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001a04  50                   PUSH EAX
10001a05  8b01                 MOV EAX,dword ptr [ECX]
10001a07  ff750c               PUSH dword ptr [EBP + 0xc]
10001a0a  ff5018               CALL dword ptr [EAX + 0x18]
10001a0d  85c0                 TEST EAX,EAX
10001a0f  0f85a7010000         JNZ 0x10001bbc
10001a15  6800020000           PUSH 0x200
10001a1a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001a1d  8b18                 MOV EBX,dword ptr [EAX]
10001a1f  ff75f8               PUSH dword ptr [EBP + -0x8]
10001a22  ff5324               CALL dword ptr [EBX + 0x24]
10001a25  85c0                 TEST EAX,EAX
10001a27  0f858f010000         JNZ 0x10001bbc
10001a2d  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
10001a34  83bdb4f7ffff00       CMP dword ptr [EBP + 0xfffff7b4],0x0
10001a3b  0f8e6c010000         JLE 0x10001bad
10001a41  8d85f4f0ffff         LEA EAX,[EBP + 0xfffff0f4]
10001a47  bf48000000           MOV EDI,0x48
10001a4c  8945f4               MOV dword ptr [EBP + -0xc],EAX
10001a4f  8d45ec               LEA EAX,[EBP + -0x14]
10001a52  8d4dff               LEA ECX,[EBP + -0x1]
10001a55  50                   PUSH EAX
10001a56  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10001a59  6a01                 PUSH 0x1
10001a5b  51                   PUSH ECX
10001a5c  8b02                 MOV EAX,dword ptr [EDX]
10001a5e  ff75f8               PUSH dword ptr [EBP + -0x8]
10001a61  ff5014               CALL dword ptr [EAX + 0x14]
10001a64  85c0                 TEST EAX,EAX
10001a66  0f8550010000         JNZ 0x10001bbc
10001a6c  0fbe5dff             MOVSX EBX,byte ptr [EBP + -0x1]
10001a70  85db                 TEST EBX,EBX
10001a72  7d3f                 JGE 0x10001ab3
10001a74  b801000000           MOV EAX,0x1
10001a79  2bc3                 SUB EAX,EBX
10001a7b  3bc7                 CMP EAX,EDI
10001a7d  8bd8                 MOV EBX,EAX
10001a7f  7e02                 JLE 0x10001a83
10001a81  8bdf                 MOV EBX,EDI
10001a83  8d45ec               LEA EAX,[EBP + -0x14]
10001a86  8d4dff               LEA ECX,[EBP + -0x1]
10001a89  50                   PUSH EAX
10001a8a  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10001a8d  6a01                 PUSH 0x1
10001a8f  51                   PUSH ECX
10001a90  8b02                 MOV EAX,dword ptr [EDX]
10001a92  ff75f8               PUSH dword ptr [EBP + -0x8]
10001a95  ff5014               CALL dword ptr [EAX + 0x14]
10001a98  85c0                 TEST EAX,EAX
10001a9a  0f851c010000         JNZ 0x10001bbc
10001aa0  0fbe45ff             MOVSX EAX,byte ptr [EBP + -0x1]
10001aa4  53                   PUSH EBX
10001aa5  50                   PUSH EAX
10001aa6  ff75f4               PUSH dword ptr [EBP + -0xc]
10001aa9  e8f2020000           CALL 0x10001da0
10001aae  83c40c               ADD ESP,0xc
10001ab1  eb22                 JMP 0x10001ad5
10001ab3  43                   INC EBX
10001ab4  3bdf                 CMP EBX,EDI
10001ab6  7e02                 JLE 0x10001aba
10001ab8  8bdf                 MOV EBX,EDI
10001aba  8d45ec               LEA EAX,[EBP + -0x14]
10001abd  50                   PUSH EAX
10001abe  53                   PUSH EBX
10001abf  ff75f4               PUSH dword ptr [EBP + -0xc]
10001ac2  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001ac5  ff75f8               PUSH dword ptr [EBP + -0x8]
10001ac8  8b00                 MOV EAX,dword ptr [EAX]
10001aca  ff5014               CALL dword ptr [EAX + 0x14]
10001acd  85c0                 TEST EAX,EAX
10001acf  0f85e7000000         JNZ 0x10001bbc
10001ad5  2bfb                 SUB EDI,EBX
10001ad7  015df4               ADD dword ptr [EBP + -0xc],EBX
10001ada  85ff                 TEST EDI,EDI
10001adc  0f8f6dffffff         JG 0x10001a4f
10001ae2  83bdc8f7ffff07       CMP dword ptr [EBP + 0xfffff7c8],0x7
10001ae9  7524                 JNZ 0x10001b0f
10001aeb  6a48                 PUSH 0x48
10001aed  8d85f4f0ffff         LEA EAX,[EBP + 0xfffff0f4]
10001af3  50                   PUSH EAX
10001af4  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10001af7  ff75f0               PUSH dword ptr [EBP + -0x10]
10001afa  8b02                 MOV EAX,dword ptr [EDX]
10001afc  ff750c               PUSH dword ptr [EBP + 0xc]
10001aff  ff501c               CALL dword ptr [EAX + 0x1c]
10001b02  85c0                 TEST EAX,EAX
10001b04  0f85b2000000         JNZ 0x10001bbc
10001b0a  e98c000000           JMP 0x10001b9b
10001b0f  8bbdb8f7ffff         MOV EDI,dword ptr [EBP + 0xfffff7b8]
10001b15  8bc7                 MOV EAX,EDI
10001b17  6bc003               IMUL EAX,EAX,0x3
10001b1a  8d9c05f1f0ffff       LEA EBX,[EBP + EAX*0x1 + 0xfffff0f1]
10001b21  85ff                 TEST EDI,EDI
10001b23  7e58                 JLE 0x10001b7d
10001b25  4f                   DEC EDI
10001b26  b107                 MOV CL,0x7
10001b28  c745f401000000       MOV dword ptr [EBP + -0xc],0x1
10001b2f  8bc7                 MOV EAX,EDI
10001b31  99                   CDQ
10001b32  83e207               AND EDX,0x7
10001b35  03c2                 ADD EAX,EDX
10001b37  c1f803               SAR EAX,0x3
10001b3a  0fbe8405f4f0ffff     MOVSX EAX,byte ptr [EBP + EAX*0x1 + 0xfffff0f4]
10001b42  8945e0               MOV dword ptr [EBP + -0x20],EAX
10001b45  8bc7                 MOV EAX,EDI
10001b47  99                   CDQ
10001b48  33c2                 XOR EAX,EDX
10001b4a  2bc2                 SUB EAX,EDX
10001b4c  83e007               AND EAX,0x7
10001b4f  33c2                 XOR EAX,EDX
10001b51  2bc2                 SUB EAX,EDX
10001b53  2ac8                 SUB CL,AL
10001b55  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
10001b58  d365f4               SHL dword ptr [EBP + -0xc],CL
10001b5b  8545f4               TEST dword ptr [EBP + -0xc],EAX
10001b5e  740d                 JZ 0x10001b6d
10001b60  c60300               MOV byte ptr [EBX],0x0
10001b63  c6430100             MOV byte ptr [EBX + 0x1],0x0
10001b67  c6430200             MOV byte ptr [EBX + 0x2],0x0
10001b6b  eb0b                 JMP 0x10001b78
10001b6d  c603ff               MOV byte ptr [EBX],0xff
10001b70  c64301ff             MOV byte ptr [EBX + 0x1],0xff
10001b74  c64302ff             MOV byte ptr [EBX + 0x2],0xff
10001b78  83eb03               SUB EBX,0x3
10001b7b  eba4                 JMP 0x10001b21
10001b7d  68c0060000           PUSH 0x6c0
10001b82  8d85f4f0ffff         LEA EAX,[EBP + 0xfffff0f4]
10001b88  50                   PUSH EAX
10001b89  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10001b8c  ff75f0               PUSH dword ptr [EBP + -0x10]
10001b8f  8b02                 MOV EAX,dword ptr [EDX]
10001b91  ff750c               PUSH dword ptr [EBP + 0xc]
10001b94  ff501c               CALL dword ptr [EAX + 0x1c]
10001b97  85c0                 TEST EAX,EAX
10001b99  7521                 JNZ 0x10001bbc
10001b9b  ff45f0               INC dword ptr [EBP + -0x10]
10001b9e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001ba1  3b85b4f7ffff         CMP EAX,dword ptr [EBP + 0xfffff7b4]
10001ba7  0f8c94feffff         JL 0x10001a41
10001bad  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001bb0  ff750c               PUSH dword ptr [EBP + 0xc]
10001bb3  8b18                 MOV EBX,dword ptr [EAX]
10001bb5  ff5320               CALL dword ptr [EBX + 0x20]
10001bb8  85c0                 TEST EAX,EAX
10001bba  7429                 JZ 0x10001be5
10001bbc  8bf0                 MOV ESI,EAX
10001bbe  81fe54000480         CMP ESI,0x80040054
10001bc4  751f                 JNZ 0x10001be5
10001bc6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001bc9  8b08                 MOV ECX,dword ptr [EAX]
10001bcb  8b7920               MOV EDI,dword ptr [ECX + 0x20]
10001bce  ff750c               PUSH dword ptr [EBP + 0xc]
10001bd1  ffd7                 CALL EDI
10001bd3  8bf0                 MOV ESI,EAX
10001bd5  85f6                 TEST ESI,ESI
10001bd7  740a                 JZ 0x10001be3
10001bd9  81fe54000480         CMP ESI,0x80040054
10001bdf  74ed                 JZ 0x10001bce
10001be1  eb02                 JMP 0x10001be5
10001be3  33f6                 XOR ESI,ESI
10001be5  837df800             CMP dword ptr [EBP + -0x8],0x0
10001be9  7416                 JZ 0x10001c01
10001beb  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001bee  ff75f8               PUSH dword ptr [EBP + -0x8]
10001bf1  8b18                 MOV EBX,dword ptr [EAX]
10001bf3  ff5310               CALL dword ptr [EBX + 0x10]
10001bf6  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10001bf9  ff75f8               PUSH dword ptr [EBP + -0x8]
10001bfc  8b01                 MOV EAX,dword ptr [ECX]
10001bfe  ff5008               CALL dword ptr [EAX + 0x8]
10001c01  8bc6                 MOV EAX,ESI
10001c03  5f                   POP EDI
10001c04  5e                   POP ESI
10001c05  5b                   POP EBX
10001c06  8be5                 MOV ESP,EBP
10001c08  5d                   POP EBP
10001c09  c20c00               RET 0xc

; ==== FUNCTION FUN_10001c0c entry=10001c0c sig=int __thiscall FUN_10001c0c(void * this, undefined4 * param_1)
10001c0c  55                   PUSH EBP
10001c0d  8bec                 MOV EBP,ESP
10001c0f  83ec1c               SUB ESP,0x1c
10001c12  53                   PUSH EBX
10001c13  56                   PUSH ESI
10001c14  57                   PUSH EDI
10001c15  33f6                 XOR ESI,ESI
10001c17  39710c               CMP dword ptr [ECX + 0xc],ESI
10001c1a  8bf9                 MOV EDI,ECX
10001c1c  8975fc               MOV dword ptr [EBP + -0x4],ESI
10001c1f  8975f8               MOV dword ptr [EBP + -0x8],ESI
10001c22  750a                 JNZ 0x10001c2e
10001c24  be02000480           MOV ESI,0x80040002
10001c29  e9cf000000           JMP 0x10001cfd
10001c2e  837f1000             CMP dword ptr [EDI + 0x10],0x0
10001c32  0f859f000000         JNZ 0x10001cd7
10001c38  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10001c3b  8d4dfc               LEA ECX,[EBP + -0x4]
10001c3e  51                   PUSH ECX
10001c3f  6880420010           PUSH 0x10004280
10001c44  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001c47  68e0410010           PUSH 0x100041e0
10001c4c  50                   PUSH EAX
10001c4d  8b18                 MOV EBX,dword ptr [EAX]
10001c4f  ff530c               CALL dword ptr [EBX + 0xc]
10001c52  85c0                 TEST EAX,EAX
10001c54  7407                 JZ 0x10001c5d
10001c56  8bf0                 MOV ESI,EAX
10001c58  e9a0000000           JMP 0x10001cfd
10001c5d  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10001c60  8d4df8               LEA ECX,[EBP + -0x8]
10001c63  51                   PUSH ECX
10001c64  6840420010           PUSH 0x10004240
10001c69  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001c6c  68e0410010           PUSH 0x100041e0
10001c71  50                   PUSH EAX
10001c72  8b18                 MOV EBX,dword ptr [EAX]
10001c74  ff530c               CALL dword ptr [EBX + 0xc]
10001c77  85c0                 TEST EAX,EAX
10001c79  7404                 JZ 0x10001c7f
10001c7b  8bf0                 MOV ESI,EAX
10001c7d  eb7e                 JMP 0x10001cfd
10001c7f  33db                 XOR EBX,EBX
10001c81  8d45e4               LEA EAX,[EBP + -0x1c]
10001c84  66895de4             MOV word ptr [EBP + -0x1c],BX
10001c88  895de8               MOV dword ptr [EBP + -0x18],EBX
10001c8b  50                   PUSH EAX
10001c8c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10001c8f  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
10001c96  c745f0ffffffff       MOV dword ptr [EBP + -0x10],0xffffffff
10001c9d  c745f4ffffff7f       MOV dword ptr [EBP + -0xc],0x7fffffff
10001ca4  68ac500010           PUSH 0x100050ac
10001ca9  8b01                 MOV EAX,dword ptr [ECX]
10001cab  ff75f8               PUSH dword ptr [EBP + -0x8]
10001cae  ff500c               CALL dword ptr [EAX + 0xc]
10001cb1  85c0                 TEST EAX,EAX
10001cb3  7404                 JZ 0x10001cb9
10001cb5  8bf0                 MOV ESI,EAX
10001cb7  eb44                 JMP 0x10001cfd
10001cb9  8d4710               LEA EAX,[EDI + 0x10]
10001cbc  8d4de4               LEA ECX,[EBP + -0x1c]
10001cbf  50                   PUSH EAX
10001cc0  51                   PUSH ECX
10001cc1  ff770c               PUSH dword ptr [EDI + 0xc]
10001cc4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001cc7  ff75fc               PUSH dword ptr [EBP + -0x4]
10001cca  8b18                 MOV EBX,dword ptr [EAX]
10001ccc  ff5324               CALL dword ptr [EBX + 0x24]
10001ccf  85c0                 TEST EAX,EAX
10001cd1  7404                 JZ 0x10001cd7
10001cd3  8bf0                 MOV ESI,EAX
10001cd5  eb26                 JMP 0x10001cfd
10001cd7  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10001cda  6a01                 PUSH 0x1
10001cdc  8b18                 MOV EBX,dword ptr [EAX]
10001cde  6a00                 PUSH 0x0
10001ce0  50                   PUSH EAX
10001ce1  ff530c               CALL dword ptr [EBX + 0xc]
10001ce4  85c0                 TEST EAX,EAX
10001ce6  7404                 JZ 0x10001cec
10001ce8  8bf0                 MOV ESI,EAX
10001cea  eb11                 JMP 0x10001cfd
10001cec  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
10001cef  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001cf2  8908                 MOV dword ptr [EAX],ECX
10001cf4  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10001cf7  50                   PUSH EAX
10001cf8  8b18                 MOV EBX,dword ptr [EAX]
10001cfa  ff5304               CALL dword ptr [EBX + 0x4]
10001cfd  837df800             CMP dword ptr [EBP + -0x8],0x0
10001d01  740b                 JZ 0x10001d0e
10001d03  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001d06  ff75f8               PUSH dword ptr [EBP + -0x8]
10001d09  8b18                 MOV EBX,dword ptr [EAX]
10001d0b  ff5308               CALL dword ptr [EBX + 0x8]
10001d0e  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001d12  740b                 JZ 0x10001d1f
10001d14  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001d17  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d1a  8b18                 MOV EBX,dword ptr [EAX]
10001d1c  ff5308               CALL dword ptr [EBX + 0x8]
10001d1f  8bc6                 MOV EAX,ESI
10001d21  5f                   POP EDI
10001d22  5e                   POP ESI
10001d23  5b                   POP EBX
10001d24  8be5                 MOV ESP,EBP
10001d26  5d                   POP EBP
10001d27  c20400               RET 0x4
; undefined 6 bytes at 10001d2a

; ==== FUNCTION FUN_10001d30 entry=10001d30 sig=undefined4 __cdecl FUN_10001d30(undefined4 param_1)
10001d30  56                   PUSH ESI
10001d31  6a09                 PUSH 0x9
10001d33  e8c8030000           CALL 0x10002100
10001d38  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001d3c  83c404               ADD ESP,0x4
10001d3f  8b3590590010         MOV ESI,dword ptr [0x10005990]
10001d45  6a09                 PUSH 0x9
10001d47  a390590010           MOV [0x10005990],EAX
10001d4c  e81f040000           CALL 0x10002170
10001d51  83c404               ADD ESP,0x4
10001d54  8bc6                 MOV EAX,ESI
10001d56  5e                   POP ESI
10001d57  c3                   RET
; undefined 8 bytes at 10001d58

; ==== FUNCTION __callnewh entry=10001d60 sig=int __cdecl __callnewh(size_t _Size)
10001d60  6a09                 PUSH 0x9
10001d62  e899030000           CALL 0x10002100
10001d67  83c404               ADD ESP,0x4
10001d6a  a190590010           MOV EAX,[0x10005990]
10001d6f  85c0                 TEST EAX,EAX
10001d71  741e                 JZ 0x10001d91
10001d73  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001d77  51                   PUSH ECX
10001d78  ffd0                 CALL EAX
10001d7a  83c404               ADD ESP,0x4
10001d7d  85c0                 TEST EAX,EAX
10001d7f  7410                 JZ 0x10001d91
10001d81  6a09                 PUSH 0x9
10001d83  e8e8030000           CALL 0x10002170
10001d88  83c404               ADD ESP,0x4
10001d8b  b801000000           MOV EAX,0x1
10001d90  c3                   RET
10001d91  6a09                 PUSH 0x9
10001d93  e8d8030000           CALL 0x10002170
10001d98  83c404               ADD ESP,0x4
10001d9b  33c0                 XOR EAX,EAX
10001d9d  c3                   RET
; undefined 2 bytes at 10001d9e

; ==== FUNCTION _memset entry=10001da0 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
10001da0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001da4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001da8  85d2                 TEST EDX,EDX
10001daa  7447                 JZ 0x10001df3
10001dac  33c0                 XOR EAX,EAX
10001dae  8a442408             MOV AL,byte ptr [ESP + 0x8]
10001db2  57                   PUSH EDI
10001db3  8bf9                 MOV EDI,ECX
10001db5  83fa04               CMP EDX,0x4
10001db8  722d                 JC 0x10001de7
10001dba  f7d9                 NEG ECX
10001dbc  83e103               AND ECX,0x3
10001dbf  7408                 JZ 0x10001dc9
10001dc1  2bd1                 SUB EDX,ECX
10001dc3  8807                 MOV byte ptr [EDI],AL
10001dc5  47                   INC EDI
10001dc6  49                   DEC ECX
10001dc7  75fa                 JNZ 0x10001dc3
10001dc9  8bc8                 MOV ECX,EAX
10001dcb  c1e008               SHL EAX,0x8
10001dce  03c1                 ADD EAX,ECX
10001dd0  8bc8                 MOV ECX,EAX
10001dd2  c1e010               SHL EAX,0x10
10001dd5  03c1                 ADD EAX,ECX
10001dd7  8bca                 MOV ECX,EDX
10001dd9  83e203               AND EDX,0x3
10001ddc  c1e902               SHR ECX,0x2
10001ddf  7406                 JZ 0x10001de7
10001de1  f3ab                 STOSD.REP ES:EDI
10001de3  85d2                 TEST EDX,EDX
10001de5  7406                 JZ 0x10001ded
10001de7  8807                 MOV byte ptr [EDI],AL
10001de9  47                   INC EDI
10001dea  4a                   DEC EDX
10001deb  75fa                 JNZ 0x10001de7
10001ded  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001df1  5f                   POP EDI
10001df2  c3                   RET
10001df3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001df7  c3                   RET
; undefined 8 bytes at 10001df8

; ==== FUNCTION FUN_10001e00 entry=10001e00 sig=undefined4 __stdcall FUN_10001e00(undefined4 param_1, int param_2)
10001e00  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001e04  83f801               CMP EAX,0x1
10001e07  0f85ec000000         JNZ 0x10001ef9
10001e0d  ff1500710010         CALL dword ptr [0x10007100]
10001e13  833df450001000       CMP dword ptr [0x100050f4],0x0
10001e1a  a3bc510010           MOV [0x100051bc],EAX
10001e1f  753e                 JNZ 0x10001e5f
10001e21  3c03                 CMP AL,0x3
10001e23  7511                 JNZ 0x10001e36
10001e25  a900000080           TEST EAX,0x80000000
10001e2a  740a                 JZ 0x10001e36
10001e2c  6a02                 PUSH 0x2
10001e2e  e8ed110000           CALL 0x10003020
10001e33  83c404               ADD ESP,0x4
10001e36  6894430010           PUSH 0x10004394
10001e3b  ff15fc700010         CALL dword ptr [0x100070fc]
10001e41  85c0                 TEST EAX,EAX
10001e43  741a                 JZ 0x10001e5f
10001e45  688c430010           PUSH 0x1000438c
10001e4a  50                   PUSH EAX
10001e4b  ff15f8700010         CALL dword ptr [0x100070f8]
10001e51  85c0                 TEST EAX,EAX
10001e53  740a                 JZ 0x10001e5f
10001e55  6a01                 PUSH 0x1
10001e57  e8c4110000           CALL 0x10003020
10001e5c  83c404               ADD ESP,0x4
10001e5f  e83c070000           CALL 0x100025a0
10001e64  33c9                 XOR ECX,ECX
10001e66  8b15bc510010         MOV EDX,dword ptr [0x100051bc]
10001e6c  8ace                 MOV CL,DH
10001e6e  8bc2                 MOV EAX,EDX
10001e70  25ff000000           AND EAX,0xff
10001e75  ff05e0500010         INC dword ptr [0x100050e0]
10001e7b  c1ea10               SHR EDX,0x10
10001e7e  890dc8510010         MOV dword ptr [0x100051c8],ECX
10001e84  a3c4510010           MOV [0x100051c4],EAX
10001e89  8915bc510010         MOV dword ptr [0x100051bc],EDX
10001e8f  c1e008               SHL EAX,0x8
10001e92  03c1                 ADD EAX,ECX
10001e94  a3c0510010           MOV [0x100051c0],EAX
10001e99  e832050000           CALL 0x100023d0
10001e9e  85c0                 TEST EAX,EAX
10001ea0  750a                 JNZ 0x10001eac
10001ea2  e819070000           CALL 0x100025c0
10001ea7  33c0                 XOR EAX,EAX
10001ea9  c20c00               RET 0xc
10001eac  ff15f4700010         CALL dword ptr [0x100070f4]
10001eb2  a3246c0010           MOV [0x10006c24],EAX
10001eb7  e8c40f0000           CALL 0x10002e80
10001ebc  833d246c001000       CMP dword ptr [0x10006c24],0x0
10001ec3  a3e4500010           MOV [0x100050e4],EAX
10001ec8  7425                 JZ 0x10001eef
10001eca  85c0                 TEST EAX,EAX
10001ecc  7421                 JZ 0x10001eef
10001ece  e8fd060000           CALL 0x100025d0
10001ed3  e8980f0000           CALL 0x10002e70
10001ed8  e8130a0000           CALL 0x100028f0
10001edd  e82e090000           CALL 0x10002810
10001ee2  e889030000           CALL 0x10002270
10001ee7  b801000000           MOV EAX,0x1
10001eec  c20c00               RET 0xc
10001eef  e8cc060000           CALL 0x100025c0
10001ef4  33c0                 XOR EAX,EAX
10001ef6  c20c00               RET 0xc
10001ef9  85c0                 TEST EAX,EAX
10001efb  7539                 JNZ 0x10001f36
10001efd  a1e0500010           MOV EAX,[0x100050e0]
10001f02  85c0                 TEST EAX,EAX
10001f04  7e2b                 JLE 0x10001f31
10001f06  48                   DEC EAX
10001f07  833df451001000       CMP dword ptr [0x100051f4],0x0
10001f0e  a3e0500010           MOV [0x100050e0],EAX
10001f13  7505                 JNZ 0x10001f1a
10001f15  e8a6030000           CALL 0x100022c0
10001f1a  e891080000           CALL 0x100027b0
10001f1f  e80c050000           CALL 0x10002430
10001f24  e897060000           CALL 0x100025c0
10001f29  b801000000           MOV EAX,0x1
10001f2e  c20c00               RET 0xc
10001f31  33c0                 XOR EAX,EAX
10001f33  c20c00               RET 0xc
10001f36  83f803               CMP EAX,0x3
10001f39  750a                 JNZ 0x10001f45
10001f3b  6a00                 PUSH 0x0
10001f3d  e8ae050000           CALL 0x100024f0
10001f42  83c404               ADD ESP,0x4
10001f45  b801000000           MOV EAX,0x1
10001f4a  c20c00               RET 0xc
; undefined 3 bytes at 10001f4d

; ==== FUNCTION entry entry=10001f50 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10001f50  53                   PUSH EBX
10001f51  56                   PUSH ESI
10001f52  57                   PUSH EDI
10001f53  bb01000000           MOV EBX,0x1
10001f58  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001f5c  55                   PUSH EBP
10001f5d  3bfb                 CMP EDI,EBX
10001f5f  752a                 JNZ 0x10001f8b
10001f61  011de0500010         ADD dword ptr [0x100050e0],EBX
10001f67  83ff01               CMP EDI,0x1
10001f6a  7405                 JZ 0x10001f71
10001f6c  83ff02               CMP EDI,0x2
10001f6f  754c                 JNZ 0x10001fbd
10001f71  a1286c0010           MOV EAX,[0x10006c28]
10001f76  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001f7a  85c0                 TEST EAX,EAX
10001f7c  742b                 JZ 0x10001fa9
10001f7e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10001f82  56                   PUSH ESI
10001f83  57                   PUSH EDI
10001f84  55                   PUSH EBP
10001f85  ffd0                 CALL EAX
10001f87  8bd8                 MOV EBX,EAX
10001f89  eb22                 JMP 0x10001fad
10001f8b  85ff                 TEST EDI,EDI
10001f8d  75d8                 JNZ 0x10001f67
10001f8f  a1e0500010           MOV EAX,[0x100050e0]
10001f94  85c0                 TEST EAX,EAX
10001f96  7e08                 JLE 0x10001fa0
10001f98  48                   DEC EAX
10001f99  a3e0500010           MOV [0x100050e0],EAX
10001f9e  ebc7                 JMP 0x10001f67
10001fa0  33c0                 XOR EAX,EAX
10001fa2  5d                   POP EBP
10001fa3  5f                   POP EDI
10001fa4  5e                   POP ESI
10001fa5  5b                   POP EBX
10001fa6  c20c00               RET 0xc
10001fa9  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10001fad  85db                 TEST EBX,EBX
10001faf  7422                 JZ 0x10001fd3
10001fb1  56                   PUSH ESI
10001fb2  57                   PUSH EDI
10001fb3  55                   PUSH EBP
10001fb4  e847feffff           CALL 0x10001e00
10001fb9  8bd8                 MOV EBX,EAX
10001fbb  eb08                 JMP 0x10001fc5
10001fbd  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001fc1  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10001fc5  85db                 TEST EBX,EBX
10001fc7  740e                 JZ 0x10001fd7
10001fc9  56                   PUSH ESI
10001fca  57                   PUSH EDI
10001fcb  55                   PUSH EBP
10001fcc  e82ff0ffff           CALL 0x10001000
10001fd1  8bd8                 MOV EBX,EAX
10001fd3  85db                 TEST EBX,EBX
10001fd5  750f                 JNZ 0x10001fe6
10001fd7  83ff01               CMP EDI,0x1
10001fda  750a                 JNZ 0x10001fe6
10001fdc  e84f040000           CALL 0x10002430
10001fe1  e8da050000           CALL 0x100025c0
10001fe6  85ff                 TEST EDI,EDI
10001fe8  7405                 JZ 0x10001fef
10001fea  83ff03               CMP EDI,0x3
10001fed  7522                 JNZ 0x10002011
10001fef  56                   PUSH ESI
10001ff0  57                   PUSH EDI
10001ff1  55                   PUSH EBP
10001ff2  e809feffff           CALL 0x10001e00
10001ff7  85c0                 TEST EAX,EAX
10001ff9  7502                 JNZ 0x10001ffd
10001ffb  33db                 XOR EBX,EBX
10001ffd  85db                 TEST EBX,EBX
10001fff  7410                 JZ 0x10002011
10002001  a1286c0010           MOV EAX,[0x10006c28]
10002006  85c0                 TEST EAX,EAX
10002008  7407                 JZ 0x10002011
1000200a  56                   PUSH ESI
1000200b  57                   PUSH EDI
1000200c  55                   PUSH EBP
1000200d  ffd0                 CALL EAX
1000200f  8bd8                 MOV EBX,EAX
10002011  8bc3                 MOV EAX,EBX
10002013  5d                   POP EBP
10002014  5f                   POP EDI
10002015  5e                   POP ESI
10002016  5b                   POP EBX
10002017  c20c00               RET 0xc
; undefined 6 bytes at 1000201a

; ==== FUNCTION __amsg_exit entry=10002020 sig=void __cdecl __amsg_exit(int param_1)
10002020  a1f0500010           MOV EAX,[0x100050f0]
10002025  83f801               CMP EAX,0x1
10002028  740d                 JZ 0x10002037
1000202a  85c0                 TEST EAX,EAX
1000202c  750e                 JNZ 0x1000203c
1000202e  833df450001001       CMP dword ptr [0x100050f4],0x1
10002035  7505                 JNZ 0x1000203c
10002037  e8f40f0000           CALL 0x10003030
1000203c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002040  50                   PUSH EAX
10002041  e82a100000           CALL 0x10003070
10002046  83c404               ADD ESP,0x4
10002049  68ff000000           PUSH 0xff
1000204e  ff15ec500010         CALL dword ptr [0x100050ec]
10002054  83c404               ADD ESP,0x4
10002057  c3                   RET
; undefined 8 bytes at 10002058

; ==== FUNCTION __mtinitlocks entry=10002060 sig=int __cdecl __mtinitlocks(void)
10002060  56                   PUSH ESI
10002061  a13c510010           MOV EAX,[0x1000513c]
10002066  50                   PUSH EAX
10002067  8b3504710010         MOV ESI,dword ptr [0x10007104]
1000206d  ffd6                 CALL ESI
1000206f  8b0d2c510010         MOV ECX,dword ptr [0x1000512c]
10002075  51                   PUSH ECX
10002076  ffd6                 CALL ESI
10002078  a11c510010           MOV EAX,[0x1000511c]
1000207d  50                   PUSH EAX
1000207e  ffd6                 CALL ESI
10002080  a1fc500010           MOV EAX,[0x100050fc]
10002085  50                   PUSH EAX
10002086  ffd6                 CALL ESI
10002088  5e                   POP ESI
10002089  c3                   RET
; undefined 6 bytes at 1000208a

; ==== FUNCTION __mtdeletelocks entry=10002090 sig=void __cdecl __mtdeletelocks(void)
10002090  53                   PUSH EBX
10002091  56                   PUSH ESI
10002092  57                   PUSH EDI
10002093  8b3508710010         MOV ESI,dword ptr [0x10007108]
10002099  33ff                 XOR EDI,EDI
1000209b  8d1cbdf8500010       LEA EBX,[EDI*0x4 + 0x100050f8]
100020a2  8b03                 MOV EAX,dword ptr [EBX]
100020a4  85c0                 TEST EAX,EAX
100020a6  7422                 JZ 0x100020ca
100020a8  83ff11               CMP EDI,0x11
100020ab  741d                 JZ 0x100020ca
100020ad  83ff0d               CMP EDI,0xd
100020b0  7418                 JZ 0x100020ca
100020b2  83ff09               CMP EDI,0x9
100020b5  7413                 JZ 0x100020ca
100020b7  83ff01               CMP EDI,0x1
100020ba  740e                 JZ 0x100020ca
100020bc  50                   PUSH EAX
100020bd  ffd6                 CALL ESI
100020bf  8b03                 MOV EAX,dword ptr [EBX]
100020c1  50                   PUSH EAX
100020c2  e899110000           CALL 0x10003260
100020c7  83c404               ADD ESP,0x4
100020ca  47                   INC EDI
100020cb  83ff30               CMP EDI,0x30
100020ce  7ccb                 JL 0x1000209b
100020d0  a11c510010           MOV EAX,[0x1000511c]
100020d5  50                   PUSH EAX
100020d6  ffd6                 CALL ESI
100020d8  a12c510010           MOV EAX,[0x1000512c]
100020dd  50                   PUSH EAX
100020de  ffd6                 CALL ESI
100020e0  a13c510010           MOV EAX,[0x1000513c]
100020e5  50                   PUSH EAX
100020e6  ffd6                 CALL ESI
100020e8  a1fc500010           MOV EAX,[0x100050fc]
100020ed  50                   PUSH EAX
100020ee  ffd6                 CALL ESI
100020f0  5f                   POP EDI
100020f1  5e                   POP ESI
100020f2  5b                   POP EBX
100020f3  c3                   RET
; undefined 12 bytes at 100020f4

; ==== FUNCTION __lock entry=10002100 sig=void __cdecl __lock(int _File)
10002100  55                   PUSH EBP
10002101  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002105  8bec                 MOV EBP,ESP
10002107  56                   PUSH ESI
10002108  57                   PUSH EDI
10002109  8d3c85f8500010       LEA EDI,[EAX*0x4 + 0x100050f8]
10002110  833f00               CMP dword ptr [EDI],0x0
10002113  7546                 JNZ 0x1000215b
10002115  6a18                 PUSH 0x18
10002117  e864110000           CALL 0x10003280
1000211c  83c404               ADD ESP,0x4
1000211f  8bf0                 MOV ESI,EAX
10002121  85f6                 TEST ESI,ESI
10002123  750a                 JNZ 0x1000212f
10002125  6a11                 PUSH 0x11
10002127  e8f4feffff           CALL 0x10002020
1000212c  83c404               ADD ESP,0x4
1000212f  6a11                 PUSH 0x11
10002131  e8caffffff           CALL 0x10002100
10002136  83c404               ADD ESP,0x4
10002139  833f00               CMP dword ptr [EDI],0x0
1000213c  56                   PUSH ESI
1000213d  750a                 JNZ 0x10002149
1000213f  ff1504710010         CALL dword ptr [0x10007104]
10002145  8937                 MOV dword ptr [EDI],ESI
10002147  eb08                 JMP 0x10002151
10002149  e812110000           CALL 0x10003260
1000214e  83c404               ADD ESP,0x4
10002151  6a11                 PUSH 0x11
10002153  e818000000           CALL 0x10002170
10002158  83c404               ADD ESP,0x4
1000215b  8b07                 MOV EAX,dword ptr [EDI]
1000215d  50                   PUSH EAX
1000215e  ff150c710010         CALL dword ptr [0x1000710c]
10002164  5f                   POP EDI
10002165  5e                   POP ESI
10002166  5d                   POP EBP
10002167  c3                   RET
; undefined 8 bytes at 10002168

; ==== FUNCTION FUN_10002170 entry=10002170 sig=undefined __cdecl FUN_10002170(int param_1)
10002170  55                   PUSH EBP
10002171  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002175  8bec                 MOV EBP,ESP
10002177  8b0c85f8500010       MOV ECX,dword ptr [EAX*0x4 + 0x100050f8]
1000217e  51                   PUSH ECX
1000217f  ff1510710010         CALL dword ptr [0x10007110]
10002185  5d                   POP EBP
10002186  c3                   RET
; undefined 9 bytes at 10002187

; ==== FUNCTION FID_conflict:__lock_file entry=10002190 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10002190  55                   PUSH EBP
10002191  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002195  8bec                 MOV EBP,ESP
10002197  3de0540010           CMP EAX,0x100054e0
1000219c  721c                 JC 0x100021ba
1000219e  3d40570010           CMP EAX,0x10005740
100021a3  7715                 JA 0x100021ba
100021a5  2de0540010           SUB EAX,0x100054e0
100021aa  c1f805               SAR EAX,0x5
100021ad  83c01c               ADD EAX,0x1c
100021b0  50                   PUSH EAX
100021b1  e84affffff           CALL 0x10002100
100021b6  8be5                 MOV ESP,EBP
100021b8  5d                   POP EBP
100021b9  c3                   RET
100021ba  83c020               ADD EAX,0x20
100021bd  50                   PUSH EAX
100021be  ff150c710010         CALL dword ptr [0x1000710c]
100021c4  5d                   POP EBP
100021c5  c3                   RET
; undefined 10 bytes at 100021c6

; ==== FUNCTION FID_conflict:__lock_file2 entry=100021d0 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
100021d0  55                   PUSH EBP
100021d1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100021d5  8bec                 MOV EBP,ESP
100021d7  83f814               CMP EAX,0x14
100021da  7d0d                 JGE 0x100021e9
100021dc  83c01c               ADD EAX,0x1c
100021df  50                   PUSH EAX
100021e0  e81bffffff           CALL 0x10002100
100021e5  8be5                 MOV ESP,EBP
100021e7  5d                   POP EBP
100021e8  c3                   RET
100021e9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100021ec  83c020               ADD EAX,0x20
100021ef  50                   PUSH EAX
100021f0  ff150c710010         CALL dword ptr [0x1000710c]
100021f6  5d                   POP EBP
100021f7  c3                   RET
; undefined 8 bytes at 100021f8

; ==== FUNCTION FID_conflict:__lock_file entry=10002200 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10002200  55                   PUSH EBP
10002201  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002205  8bec                 MOV EBP,ESP
10002207  3de0540010           CMP EAX,0x100054e0
1000220c  721c                 JC 0x1000222a
1000220e  3d40570010           CMP EAX,0x10005740
10002213  7715                 JA 0x1000222a
10002215  2de0540010           SUB EAX,0x100054e0
1000221a  c1f805               SAR EAX,0x5
1000221d  83c01c               ADD EAX,0x1c
10002220  50                   PUSH EAX
10002221  e84affffff           CALL 0x10002170
10002226  8be5                 MOV ESP,EBP
10002228  5d                   POP EBP
10002229  c3                   RET
1000222a  83c020               ADD EAX,0x20
1000222d  50                   PUSH EAX
1000222e  ff1510710010         CALL dword ptr [0x10007110]
10002234  5d                   POP EBP
10002235  c3                   RET
; undefined 10 bytes at 10002236

; ==== FUNCTION FID_conflict:__lock_file2 entry=10002240 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10002240  55                   PUSH EBP
10002241  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002245  8bec                 MOV EBP,ESP
10002247  83f814               CMP EAX,0x14
1000224a  7d0d                 JGE 0x10002259
1000224c  83c01c               ADD EAX,0x1c
1000224f  50                   PUSH EAX
10002250  e81bffffff           CALL 0x10002170
10002255  8be5                 MOV ESP,EBP
10002257  5d                   POP EBP
10002258  c3                   RET
10002259  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000225c  83c020               ADD EAX,0x20
1000225f  50                   PUSH EAX
10002260  ff1510710010         CALL dword ptr [0x10007110]
10002266  5d                   POP EBP
10002267  c3                   RET
; undefined 8 bytes at 10002268

; ==== FUNCTION __cinit entry=10002270 sig=int __cdecl __cinit(int param_1)
10002270  a1206c0010           MOV EAX,[0x10006c20]
10002275  85c0                 TEST EAX,EAX
10002277  7402                 JZ 0x1000227b
10002279  ffd0                 CALL EAX
1000227b  6810500010           PUSH 0x10005010
10002280  6808500010           PUSH 0x10005008
10002285  e826010000           CALL 0x100023b0
1000228a  83c408               ADD ESP,0x8
1000228d  6804500010           PUSH 0x10005004
10002292  6800500010           PUSH 0x10005000
10002297  e814010000           CALL 0x100023b0
1000229c  83c408               ADD ESP,0x8
1000229f  c3                   RET

; ==== FUNCTION __exit entry=100022a0 sig=noreturn void __cdecl __exit(int _Code)
100022a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100022a4  6a00                 PUSH 0x0
100022a6  6a01                 PUSH 0x1
100022a8  50                   PUSH EAX
100022a9  e822000000           CALL 0x100022d0
100022ae  83c40c               ADD ESP,0xc
100022b1  c3                   RET
; undefined 14 bytes at 100022b2

; ==== FUNCTION FUN_100022c0 entry=100022c0 sig=undefined __stdcall FUN_100022c0(void)
100022c0  6a01                 PUSH 0x1
100022c2  6a00                 PUSH 0x0
100022c4  6a00                 PUSH 0x0
100022c6  e805000000           CALL 0x100022d0
100022cb  83c40c               ADD ESP,0xc
100022ce  c3                   RET
; undefined 1 bytes at 100022cf

; ==== FUNCTION FUN_100022d0 entry=100022d0 sig=undefined __cdecl FUN_100022d0(UINT param_1, int param_2, int param_3)
100022d0  53                   PUSH EBX
100022d1  56                   PUSH ESI
100022d2  57                   PUSH EDI
100022d3  e8b8000000           CALL 0x10002390
100022d8  833df851001001       CMP dword ptr [0x100051f8],0x1
100022df  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100022e3  750e                 JNZ 0x100022f3
100022e5  56                   PUSH ESI
100022e6  ff151c710010         CALL dword ptr [0x1000711c]
100022ec  50                   PUSH EAX
100022ed  ff1518710010         CALL dword ptr [0x10007118]
100022f3  c705f451001001000000 MOV dword ptr [0x100051f4],0x1
100022fd  837c241400           CMP dword ptr [ESP + 0x14],0x0
10002302  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10002306  881df0510010         MOV byte ptr [0x100051f0],BL
1000230c  753f                 JNZ 0x1000234d
1000230e  833d1c6c001000       CMP dword ptr [0x10006c1c],0x0
10002315  7424                 JZ 0x1000233b
10002317  8b3d186c0010         MOV EDI,dword ptr [0x10006c18]
1000231d  83ef04               SUB EDI,0x4
10002320  393d1c6c0010         CMP dword ptr [0x10006c1c],EDI
10002326  7713                 JA 0x1000233b
10002328  8b07                 MOV EAX,dword ptr [EDI]
1000232a  85c0                 TEST EAX,EAX
1000232c  7402                 JZ 0x10002330
1000232e  ffd0                 CALL EAX
10002330  83ef04               SUB EDI,0x4
10002333  393d1c6c0010         CMP dword ptr [0x10006c1c],EDI
10002339  76ed                 JBE 0x10002328
1000233b  681c500010           PUSH 0x1000501c
10002340  6814500010           PUSH 0x10005014
10002345  e866000000           CALL 0x100023b0
1000234a  83c408               ADD ESP,0x8
1000234d  6824500010           PUSH 0x10005024
10002352  6820500010           PUSH 0x10005020
10002357  e854000000           CALL 0x100023b0
1000235c  83c408               ADD ESP,0x8
1000235f  85db                 TEST EBX,EBX
10002361  7409                 JZ 0x1000236c
10002363  e838000000           CALL 0x100023a0
10002368  5f                   POP EDI
10002369  5e                   POP ESI
1000236a  5b                   POP EBX
1000236b  c3                   RET
1000236c  c705f851001001000000 MOV dword ptr [0x100051f8],0x1
10002376  56                   PUSH ESI
10002377  ff1514710010         CALL dword ptr [0x10007114]
1000237d  5f                   POP EDI
1000237e  5e                   POP ESI
1000237f  5b                   POP EBX
10002380  c3                   RET
; undefined 15 bytes at 10002381

; ==== FUNCTION FUN_10002390 entry=10002390 sig=undefined __stdcall FUN_10002390(void)
10002390  6a0d                 PUSH 0xd
10002392  e869fdffff           CALL 0x10002100
10002397  83c404               ADD ESP,0x4
1000239a  c3                   RET
; undefined 5 bytes at 1000239b

; ==== FUNCTION FUN_100023a0 entry=100023a0 sig=undefined __stdcall FUN_100023a0(void)
100023a0  6a0d                 PUSH 0xd
100023a2  e8c9fdffff           CALL 0x10002170
100023a7  83c404               ADD ESP,0x4
100023aa  c3                   RET
; undefined 5 bytes at 100023ab

; ==== FUNCTION __initterm entry=100023b0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
100023b0  56                   PUSH ESI
100023b1  57                   PUSH EDI
100023b2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100023b6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100023ba  3bfe                 CMP EDI,ESI
100023bc  760f                 JBE 0x100023cd
100023be  8b06                 MOV EAX,dword ptr [ESI]
100023c0  85c0                 TEST EAX,EAX
100023c2  7402                 JZ 0x100023c6
100023c4  ffd0                 CALL EAX
100023c6  83c604               ADD ESI,0x4
100023c9  3bfe                 CMP EDI,ESI
100023cb  77f1                 JA 0x100023be
100023cd  5f                   POP EDI
100023ce  5e                   POP ESI
100023cf  c3                   RET

; ==== FUNCTION __mtinit entry=100023d0 sig=int __cdecl __mtinit(void)
100023d0  56                   PUSH ESI
100023d1  e88afcffff           CALL 0x10002060
100023d6  ff1528710010         CALL dword ptr [0x10007128]
100023dc  a3fc510010           MOV [0x100051fc],EAX
100023e1  83f8ff               CMP EAX,-0x1
100023e4  7504                 JNZ 0x100023ea
100023e6  33c0                 XOR EAX,EAX
100023e8  5e                   POP ESI
100023e9  c3                   RET
100023ea  6a74                 PUSH 0x74
100023ec  6a01                 PUSH 0x1
100023ee  e8fd0f0000           CALL 0x100033f0
100023f3  83c408               ADD ESP,0x8
100023f6  8bf0                 MOV ESI,EAX
100023f8  85f6                 TEST ESI,ESI
100023fa  7430                 JZ 0x1000242c
100023fc  56                   PUSH ESI
100023fd  a1fc510010           MOV EAX,[0x100051fc]
10002402  50                   PUSH EAX
10002403  ff1524710010         CALL dword ptr [0x10007124]
10002409  85c0                 TEST EAX,EAX
1000240b  741f                 JZ 0x1000242c
1000240d  56                   PUSH ESI
1000240e  e84d000000           CALL 0x10002460
10002413  83c404               ADD ESP,0x4
10002416  ff1520710010         CALL dword ptr [0x10007120]
1000241c  8906                 MOV dword ptr [ESI],EAX
1000241e  b801000000           MOV EAX,0x1
10002423  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
1000242a  5e                   POP ESI
1000242b  c3                   RET
1000242c  33c0                 XOR EAX,EAX
1000242e  5e                   POP ESI
1000242f  c3                   RET

; ==== FUNCTION __mtterm entry=10002430 sig=void __cdecl __mtterm(void)
10002430  e85bfcffff           CALL 0x10002090
10002435  a1fc510010           MOV EAX,[0x100051fc]
1000243a  83f8ff               CMP EAX,-0x1
1000243d  7411                 JZ 0x10002450
1000243f  50                   PUSH EAX
10002440  ff152c710010         CALL dword ptr [0x1000712c]
10002446  c705fc510010ffffffff MOV dword ptr [0x100051fc],0xffffffff
10002450  c3                   RET
; undefined 15 bytes at 10002451

; ==== FUNCTION __initptd entry=10002460 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
10002460  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002464  c7405068570010       MOV dword ptr [EAX + 0x50],0x10005768
1000246b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10002472  c3                   RET
; undefined 13 bytes at 10002473

; ==== FUNCTION __getptd entry=10002480 sig=_ptiddata __cdecl __getptd(void)
10002480  56                   PUSH ESI
10002481  57                   PUSH EDI
10002482  ff1538710010         CALL dword ptr [0x10007138]
10002488  8bf0                 MOV ESI,EAX
1000248a  a1fc510010           MOV EAX,[0x100051fc]
1000248f  50                   PUSH EAX
10002490  ff1534710010         CALL dword ptr [0x10007134]
10002496  8bf8                 MOV EDI,EAX
10002498  85ff                 TEST EDI,EDI
1000249a  7547                 JNZ 0x100024e3
1000249c  6a74                 PUSH 0x74
1000249e  6a01                 PUSH 0x1
100024a0  e84b0f0000           CALL 0x100033f0
100024a5  83c408               ADD ESP,0x8
100024a8  8bf8                 MOV EDI,EAX
100024aa  85ff                 TEST EDI,EDI
100024ac  742b                 JZ 0x100024d9
100024ae  57                   PUSH EDI
100024af  a1fc510010           MOV EAX,[0x100051fc]
100024b4  50                   PUSH EAX
100024b5  ff1524710010         CALL dword ptr [0x10007124]
100024bb  85c0                 TEST EAX,EAX
100024bd  741a                 JZ 0x100024d9
100024bf  57                   PUSH EDI
100024c0  e89bffffff           CALL 0x10002460
100024c5  83c404               ADD ESP,0x4
100024c8  ff1520710010         CALL dword ptr [0x10007120]
100024ce  8907                 MOV dword ptr [EDI],EAX
100024d0  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
100024d7  eb0a                 JMP 0x100024e3
100024d9  6a10                 PUSH 0x10
100024db  e840fbffff           CALL 0x10002020
100024e0  83c404               ADD ESP,0x4
100024e3  56                   PUSH ESI
100024e4  ff1530710010         CALL dword ptr [0x10007130]
100024ea  8bc7                 MOV EAX,EDI
100024ec  5f                   POP EDI
100024ed  5e                   POP ESI
100024ee  c3                   RET
; undefined 1 bytes at 100024ef

; ==== FUNCTION __freeptd entry=100024f0 sig=void __cdecl __freeptd(_ptiddata _Ptd)
100024f0  833dfc510010ff       CMP dword ptr [0x100051fc],-0x1
100024f7  56                   PUSH ESI
100024f8  0f8491000000         JZ 0x1000258f
100024fe  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002502  85f6                 TEST ESI,ESI
10002504  7512                 JNZ 0x10002518
10002506  a1fc510010           MOV EAX,[0x100051fc]
1000250b  50                   PUSH EAX
1000250c  ff1534710010         CALL dword ptr [0x10007134]
10002512  8bf0                 MOV ESI,EAX
10002514  85f6                 TEST ESI,ESI
10002516  7469                 JZ 0x10002581
10002518  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000251b  85c0                 TEST EAX,EAX
1000251d  7409                 JZ 0x10002528
1000251f  50                   PUSH EAX
10002520  e83b0d0000           CALL 0x10003260
10002525  83c404               ADD ESP,0x4
10002528  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000252b  85c0                 TEST EAX,EAX
1000252d  7409                 JZ 0x10002538
1000252f  50                   PUSH EAX
10002530  e82b0d0000           CALL 0x10003260
10002535  83c404               ADD ESP,0x4
10002538  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000253b  85c0                 TEST EAX,EAX
1000253d  7409                 JZ 0x10002548
1000253f  50                   PUSH EAX
10002540  e81b0d0000           CALL 0x10003260
10002545  83c404               ADD ESP,0x4
10002548  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000254b  85c0                 TEST EAX,EAX
1000254d  7409                 JZ 0x10002558
1000254f  50                   PUSH EAX
10002550  e80b0d0000           CALL 0x10003260
10002555  83c404               ADD ESP,0x4
10002558  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000255b  85c0                 TEST EAX,EAX
1000255d  7409                 JZ 0x10002568
1000255f  50                   PUSH EAX
10002560  e8fb0c0000           CALL 0x10003260
10002565  83c404               ADD ESP,0x4
10002568  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000256b  85c0                 TEST EAX,EAX
1000256d  7409                 JZ 0x10002578
1000256f  50                   PUSH EAX
10002570  e8eb0c0000           CALL 0x10003260
10002575  83c404               ADD ESP,0x4
10002578  56                   PUSH ESI
10002579  e8e20c0000           CALL 0x10003260
1000257e  83c404               ADD ESP,0x4
10002581  6a00                 PUSH 0x0
10002583  a1fc510010           MOV EAX,[0x100051fc]
10002588  50                   PUSH EAX
10002589  ff1524710010         CALL dword ptr [0x10007124]
1000258f  5e                   POP ESI
10002590  c3                   RET
; undefined 15 bytes at 10002591

; ==== FUNCTION FUN_100025a0 entry=100025a0 sig=undefined __stdcall FUN_100025a0(void)
100025a0  6a00                 PUSH 0x0
100025a2  6800100000           PUSH 0x1000
100025a7  6a00                 PUSH 0x0
100025a9  ff15ec700010         CALL dword ptr [0x100070ec]
100025af  a3146c0010           MOV [0x10006c14],EAX
100025b4  c3                   RET
; undefined 11 bytes at 100025b5

; ==== FUNCTION FUN_100025c0 entry=100025c0 sig=undefined __stdcall FUN_100025c0(void)
100025c0  a1146c0010           MOV EAX,[0x10006c14]
100025c5  50                   PUSH EAX
100025c6  ff15e8700010         CALL dword ptr [0x100070e8]
100025cc  c3                   RET
; undefined 3 bytes at 100025cd

; ==== FUNCTION FUN_100025d0 entry=100025d0 sig=undefined __stdcall FUN_100025d0(void)
100025d0  83ec44               SUB ESP,0x44
100025d3  53                   PUSH EBX
100025d4  56                   PUSH ESI
100025d5  57                   PUSH EDI
100025d6  55                   PUSH EBP
100025d7  6880040000           PUSH 0x480
100025dc  e89f0c0000           CALL 0x10003280
100025e1  83c404               ADD ESP,0x4
100025e4  8bf0                 MOV ESI,EAX
100025e6  85f6                 TEST ESI,ESI
100025e8  750a                 JNZ 0x100025f4
100025ea  6a1b                 PUSH 0x1b
100025ec  e82ffaffff           CALL 0x10002020
100025f1  83c404               ADD ESP,0x4
100025f4  8d8680040000         LEA EAX,[ESI + 0x480]
100025fa  8935106b0010         MOV dword ptr [0x10006b10],ESI
10002600  c705106c001020000000 MOV dword ptr [0x10006c10],0x20
1000260a  3bc6                 CMP EAX,ESI
1000260c  7628                 JBE 0x10002636
1000260e  33c9                 XOR ECX,ECX
10002610  ba0a000000           MOV EDX,0xa
10002615  884e04               MOV byte ptr [ESI + 0x4],CL
10002618  83c624               ADD ESI,0x24
1000261b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10002622  8856e1               MOV byte ptr [ESI + -0x1f],DL
10002625  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10002628  a1106b0010           MOV EAX,[0x10006b10]
1000262d  0580040000           ADD EAX,0x480
10002632  3bc6                 CMP EAX,ESI
10002634  77df                 JA 0x10002615
10002636  8d442410             LEA EAX,[ESP + 0x10]
1000263a  50                   PUSH EAX
1000263b  ff1550710010         CALL dword ptr [0x10007150]
10002641  66837c244200         CMP word ptr [ESP + 0x42],0x0
10002647  0f84d4000000         JZ 0x10002721
1000264d  837c244400           CMP dword ptr [ESP + 0x44],0x0
10002652  0f84c9000000         JZ 0x10002721
10002658  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000265c  8b28                 MOV EBP,dword ptr [EAX]
1000265e  8d7804               LEA EDI,[EAX + 0x4]
10002661  81fd00080000         CMP EBP,0x800
10002667  8d1c2f               LEA EBX,[EDI + EBP*0x1]
1000266a  7c05                 JL 0x10002671
1000266c  bd00080000           MOV EBP,0x800
10002671  3b2d106c0010         CMP EBP,dword ptr [0x10006c10]
10002677  7e5e                 JLE 0x100026d7
10002679  be146b0010           MOV ESI,0x10006b14
1000267e  6880040000           PUSH 0x480
10002683  e8f80b0000           CALL 0x10003280
10002688  83c404               ADD ESP,0x4
1000268b  85c0                 TEST EAX,EAX
1000268d  7442                 JZ 0x100026d1
1000268f  8d8880040000         LEA ECX,[EAX + 0x480]
10002695  8906                 MOV dword ptr [ESI],EAX
10002697  8305106c001020       ADD dword ptr [0x10006c10],0x20
1000269e  3bc8                 CMP ECX,EAX
100026a0  7622                 JBE 0x100026c4
100026a2  33c9                 XOR ECX,ECX
100026a4  884804               MOV byte ptr [EAX + 0x4],CL
100026a7  83c024               ADD EAX,0x24
100026aa  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
100026b1  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
100026b5  8948e4               MOV dword ptr [EAX + -0x1c],ECX
100026b8  8b16                 MOV EDX,dword ptr [ESI]
100026ba  81c280040000         ADD EDX,0x480
100026c0  3bd0                 CMP EDX,EAX
100026c2  77e0                 JA 0x100026a4
100026c4  83c604               ADD ESI,0x4
100026c7  3b2d106c0010         CMP EBP,dword ptr [0x10006c10]
100026cd  7faf                 JG 0x1000267e
100026cf  eb06                 JMP 0x100026d7
100026d1  8b2d106c0010         MOV EBP,dword ptr [0x10006c10]
100026d7  33f6                 XOR ESI,ESI
100026d9  85ed                 TEST EBP,EBP
100026db  7e44                 JLE 0x10002721
100026dd  8b03                 MOV EAX,dword ptr [EBX]
100026df  83f8ff               CMP EAX,-0x1
100026e2  7434                 JZ 0x10002718
100026e4  f60701               TEST byte ptr [EDI],0x1
100026e7  742f                 JZ 0x10002718
100026e9  50                   PUSH EAX
100026ea  ff1548710010         CALL dword ptr [0x10007148]
100026f0  85c0                 TEST EAX,EAX
100026f2  7424                 JZ 0x10002718
100026f4  8bc6                 MOV EAX,ESI
100026f6  8bce                 MOV ECX,ESI
100026f8  83e0e7               AND EAX,0xffffffe7
100026fb  83e11f               AND ECX,0x1f
100026fe  c1f803               SAR EAX,0x3
10002701  c1e102               SHL ECX,0x2
10002704  8b90106b0010         MOV EDX,dword ptr [EAX + 0x10006b10]
1000270a  8b03                 MOV EAX,dword ptr [EBX]
1000270c  8d0cc9               LEA ECX,[ECX + ECX*0x8]
1000270f  03ca                 ADD ECX,EDX
10002711  8901                 MOV dword ptr [ECX],EAX
10002713  8a17                 MOV DL,byte ptr [EDI]
10002715  885104               MOV byte ptr [ECX + 0x4],DL
10002718  46                   INC ESI
10002719  47                   INC EDI
1000271a  83c304               ADD EBX,0x4
1000271d  3bee                 CMP EBP,ESI
1000271f  7fbc                 JG 0x100026dd
10002721  33f6                 XOR ESI,ESI
10002723  33ff                 XOR EDI,EDI
10002725  8b1d106b0010         MOV EBX,dword ptr [0x10006b10]
1000272b  03de                 ADD EBX,ESI
1000272d  833bff               CMP dword ptr [EBX],-0x1
10002730  7557                 JNZ 0x10002789
10002732  b8f6ffffff           MOV EAX,0xfffffff6
10002737  85f6                 TEST ESI,ESI
10002739  c6430481             MOV byte ptr [EBX + 0x4],0x81
1000273d  740e                 JZ 0x1000274d
1000273f  8d47ff               LEA EAX,[EDI + -0x1]
10002742  83f801               CMP EAX,0x1
10002745  b8f5ffffff           MOV EAX,0xfffffff5
1000274a  83d0ff               ADC EAX,-0x1
1000274d  50                   PUSH EAX
1000274e  ff154c710010         CALL dword ptr [0x1000714c]
10002754  83f8ff               CMP EAX,-0x1
10002757  8be8                 MOV EBP,EAX
10002759  7428                 JZ 0x10002783
1000275b  55                   PUSH EBP
1000275c  ff1548710010         CALL dword ptr [0x10007148]
10002762  85c0                 TEST EAX,EAX
10002764  741d                 JZ 0x10002783
10002766  25ff000000           AND EAX,0xff
1000276b  892b                 MOV dword ptr [EBX],EBP
1000276d  83f802               CMP EAX,0x2
10002770  7506                 JNZ 0x10002778
10002772  804b0440             OR byte ptr [EBX + 0x4],0x40
10002776  eb15                 JMP 0x1000278d
10002778  83f803               CMP EAX,0x3
1000277b  7510                 JNZ 0x1000278d
1000277d  804b0408             OR byte ptr [EBX + 0x4],0x8
10002781  eb0a                 JMP 0x1000278d
10002783  804b0440             OR byte ptr [EBX + 0x4],0x40
10002787  eb04                 JMP 0x1000278d
10002789  804b0480             OR byte ptr [EBX + 0x4],0x80
1000278d  83c624               ADD ESI,0x24
10002790  47                   INC EDI
10002791  83fe6c               CMP ESI,0x6c
10002794  7c8f                 JL 0x10002725
10002796  a1106c0010           MOV EAX,[0x10006c10]
1000279b  50                   PUSH EAX
1000279c  ff1544710010         CALL dword ptr [0x10007144]
100027a2  5d                   POP EBP
100027a3  5f                   POP EDI
100027a4  5e                   POP ESI
100027a5  5b                   POP EBX
100027a6  83c444               ADD ESP,0x44
100027a9  c3                   RET
; undefined 6 bytes at 100027aa

; ==== FUNCTION __ioterm entry=100027b0 sig=void __cdecl __ioterm(void)
100027b0  53                   PUSH EBX
100027b1  56                   PUSH ESI
100027b2  57                   PUSH EDI
100027b3  be106b0010           MOV ESI,0x10006b10
100027b8  55                   PUSH EBP
100027b9  8b3d08710010         MOV EDI,dword ptr [0x10007108]
100027bf  8b1e                 MOV EBX,dword ptr [ESI]
100027c1  85db                 TEST EBX,EBX
100027c3  7430                 JZ 0x100027f5
100027c5  8d8380040000         LEA EAX,[EBX + 0x480]
100027cb  3bc3                 CMP EAX,EBX
100027cd  761b                 JBE 0x100027ea
100027cf  33ed                 XOR EBP,EBP
100027d1  396b08               CMP dword ptr [EBX + 0x8],EBP
100027d4  7406                 JZ 0x100027dc
100027d6  8d430c               LEA EAX,[EBX + 0xc]
100027d9  50                   PUSH EAX
100027da  ffd7                 CALL EDI
100027dc  83c324               ADD EBX,0x24
100027df  8b06                 MOV EAX,dword ptr [ESI]
100027e1  0580040000           ADD EAX,0x480
100027e6  3bc3                 CMP EAX,EBX
100027e8  77e7                 JA 0x100027d1
100027ea  8b06                 MOV EAX,dword ptr [ESI]
100027ec  50                   PUSH EAX
100027ed  e86e0a0000           CALL 0x10003260
100027f2  83c404               ADD ESP,0x4
100027f5  83c604               ADD ESI,0x4
100027f8  81fe106c0010         CMP ESI,0x10006c10
100027fe  72bf                 JC 0x100027bf
10002800  5d                   POP EBP
10002801  5f                   POP EDI
10002802  5e                   POP ESI
10002803  5b                   POP EBX
10002804  c3                   RET
; undefined 11 bytes at 10002805

; ==== FUNCTION FUN_10002810 entry=10002810 sig=undefined __stdcall FUN_10002810(void)
10002810  83ec04               SUB ESP,0x4
10002813  33d2                 XOR EDX,EDX
10002815  53                   PUSH EBX
10002816  56                   PUSH ESI
10002817  57                   PUSH EDI
10002818  8b35e4500010         MOV ESI,dword ptr [0x100050e4]
1000281e  55                   PUSH EBP
1000281f  8bc6                 MOV EAX,ESI
10002821  3816                 CMP byte ptr [ESI],DL
10002823  741a                 JZ 0x1000283f
10002825  803e3d               CMP byte ptr [ESI],0x3d
10002828  7401                 JZ 0x1000282b
1000282a  42                   INC EDX
1000282b  8bfe                 MOV EDI,ESI
1000282d  b9ffffffff           MOV ECX,0xffffffff
10002832  2bc0                 SUB EAX,EAX
10002834  f2ae                 SCASB.REPNE ES:EDI
10002836  f7d1                 NOT ECX
10002838  03f1                 ADD ESI,ECX
1000283a  803e00               CMP byte ptr [ESI],0x0
1000283d  75e6                 JNZ 0x10002825
1000283f  8d049504000000       LEA EAX,[EDX*0x4 + 0x4]
10002846  50                   PUSH EAX
10002847  e8340a0000           CALL 0x10003280
1000284c  a3d8510010           MOV [0x100051d8],EAX
10002851  83c404               ADD ESP,0x4
10002854  8bd8                 MOV EBX,EAX
10002856  85db                 TEST EBX,EBX
10002858  750a                 JNZ 0x10002864
1000285a  6a09                 PUSH 0x9
1000285c  e8bff7ffff           CALL 0x10002020
10002861  83c404               ADD ESP,0x4
10002864  8b2de4500010         MOV EBP,dword ptr [0x100050e4]
1000286a  8bc5                 MOV EAX,EBP
1000286c  807d0000             CMP byte ptr [EBP],0x0
10002870  745e                 JZ 0x100028d0
10002872  8bfd                 MOV EDI,EBP
10002874  b9ffffffff           MOV ECX,0xffffffff
10002879  2bc0                 SUB EAX,EAX
1000287b  f2ae                 SCASB.REPNE ES:EDI
1000287d  f7d1                 NOT ECX
1000287f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002883  807d003d             CMP byte ptr [EBP],0x3d
10002887  743d                 JZ 0x100028c6
10002889  51                   PUSH ECX
1000288a  e8f1090000           CALL 0x10003280
1000288f  83c404               ADD ESP,0x4
10002892  8903                 MOV dword ptr [EBX],EAX
10002894  85c0                 TEST EAX,EAX
10002896  750a                 JNZ 0x100028a2
10002898  6a09                 PUSH 0x9
1000289a  e881f7ffff           CALL 0x10002020
1000289f  83c404               ADD ESP,0x4
100028a2  8bfd                 MOV EDI,EBP
100028a4  b9ffffffff           MOV ECX,0xffffffff
100028a9  2bc0                 SUB EAX,EAX
100028ab  f2ae                 SCASB.REPNE ES:EDI
100028ad  f7d1                 NOT ECX
100028af  2bf9                 SUB EDI,ECX
100028b1  8bc1                 MOV EAX,ECX
100028b3  c1e902               SHR ECX,0x2
100028b6  8bf7                 MOV ESI,EDI
100028b8  8b3b                 MOV EDI,dword ptr [EBX]
100028ba  83c304               ADD EBX,0x4
100028bd  f3a5                 MOVSD.REP ES:EDI,ESI
100028bf  8bc8                 MOV ECX,EAX
100028c1  83e103               AND ECX,0x3
100028c4  f3a4                 MOVSB.REP ES:EDI,ESI
100028c6  036c2410             ADD EBP,dword ptr [ESP + 0x10]
100028ca  807d0000             CMP byte ptr [EBP],0x0
100028ce  75a2                 JNZ 0x10002872
100028d0  a1e4500010           MOV EAX,[0x100050e4]
100028d5  50                   PUSH EAX
100028d6  e885090000           CALL 0x10003260
100028db  83c404               ADD ESP,0x4
100028de  c70300000000         MOV dword ptr [EBX],0x0
100028e4  5d                   POP EBP
100028e5  5f                   POP EDI
100028e6  5e                   POP ESI
100028e7  5b                   POP EBX
100028e8  83c404               ADD ESP,0x4
100028eb  c3                   RET
; undefined 4 bytes at 100028ec

; ==== FUNCTION __setargv entry=100028f0 sig=int __cdecl __setargv(void)
100028f0  83ec08               SUB ESP,0x8
100028f3  56                   PUSH ESI
100028f4  57                   PUSH EDI
100028f5  6804010000           PUSH 0x104
100028fa  bef8590010           MOV ESI,0x100059f8
100028ff  56                   PUSH ESI
10002900  6a00                 PUSH 0x0
10002902  ff1554710010         CALL dword ptr [0x10007154]
10002908  a1246c0010           MOV EAX,[0x10006c24]
1000290d  8935e8510010         MOV dword ptr [0x100051e8],ESI
10002913  803800               CMP byte ptr [EAX],0x0
10002916  7406                 JZ 0x1000291e
10002918  8b35246c0010         MOV ESI,dword ptr [0x10006c24]
1000291e  8d44240c             LEA EAX,[ESP + 0xc]
10002922  8d4c2408             LEA ECX,[ESP + 0x8]
10002926  50                   PUSH EAX
10002927  51                   PUSH ECX
10002928  6a00                 PUSH 0x0
1000292a  6a00                 PUSH 0x0
1000292c  56                   PUSH ESI
1000292d  e85e000000           CALL 0x10002990
10002932  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002936  83c414               ADD ESP,0x14
10002939  c1e002               SHL EAX,0x2
1000293c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
10002940  50                   PUSH EAX
10002941  e83a090000           CALL 0x10003280
10002946  83c404               ADD ESP,0x4
10002949  8bf8                 MOV EDI,EAX
1000294b  85ff                 TEST EDI,EDI
1000294d  750a                 JNZ 0x10002959
1000294f  6a08                 PUSH 0x8
10002951  e8caf6ffff           CALL 0x10002020
10002956  83c404               ADD ESP,0x4
10002959  8d44240c             LEA EAX,[ESP + 0xc]
1000295d  8d4c2408             LEA ECX,[ESP + 0x8]
10002961  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002965  50                   PUSH EAX
10002966  51                   PUSH ECX
10002967  8d0497               LEA EAX,[EDI + EDX*0x4]
1000296a  50                   PUSH EAX
1000296b  57                   PUSH EDI
1000296c  56                   PUSH ESI
1000296d  e81e000000           CALL 0x10002990
10002972  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002976  83c414               ADD ESP,0x14
10002979  48                   DEC EAX
1000297a  893dd0510010         MOV dword ptr [0x100051d0],EDI
10002980  5f                   POP EDI
10002981  a3cc510010           MOV [0x100051cc],EAX
10002986  5e                   POP ESI
10002987  83c408               ADD ESP,0x8
1000298a  c3                   RET
; undefined 5 bytes at 1000298b

; ==== FUNCTION FUN_10002990 entry=10002990 sig=undefined __cdecl FUN_10002990(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10002990  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002994  53                   PUSH EBX
10002995  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002999  56                   PUSH ESI
1000299a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000299e  57                   PUSH EDI
1000299f  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100029a3  55                   PUSH EBP
100029a4  837c241800           CMP dword ptr [ESP + 0x18],0x0
100029a9  c70000000000         MOV dword ptr [EAX],0x0
100029af  c70201000000         MOV dword ptr [EDX],0x1
100029b5  740b                 JZ 0x100029c2
100029b7  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100029bb  8344241804           ADD dword ptr [ESP + 0x18],0x4
100029c0  893a                 MOV dword ptr [EDX],EDI
100029c2  803922               CMP byte ptr [ECX],0x22
100029c5  7446                 JZ 0x10002a0d
100029c7  ff00                 INC dword ptr [EAX]
100029c9  85ff                 TEST EDI,EDI
100029cb  7405                 JZ 0x100029d2
100029cd  8a11                 MOV DL,byte ptr [ECX]
100029cf  8817                 MOV byte ptr [EDI],DL
100029d1  47                   INC EDI
100029d2  8a11                 MOV DL,byte ptr [ECX]
100029d4  41                   INC ECX
100029d5  33db                 XOR EBX,EBX
100029d7  8ada                 MOV BL,DL
100029d9  f6833152001004       TEST byte ptr [EBX + 0x10005231],0x4
100029e0  740c                 JZ 0x100029ee
100029e2  ff00                 INC dword ptr [EAX]
100029e4  85ff                 TEST EDI,EDI
100029e6  7405                 JZ 0x100029ed
100029e8  8a19                 MOV BL,byte ptr [ECX]
100029ea  881f                 MOV byte ptr [EDI],BL
100029ec  47                   INC EDI
100029ed  41                   INC ECX
100029ee  80fa20               CMP DL,0x20
100029f1  7409                 JZ 0x100029fc
100029f3  84d2                 TEST DL,DL
100029f5  7409                 JZ 0x10002a00
100029f7  80fa09               CMP DL,0x9
100029fa  75cb                 JNZ 0x100029c7
100029fc  84d2                 TEST DL,DL
100029fe  7503                 JNZ 0x10002a03
10002a00  49                   DEC ECX
10002a01  eb50                 JMP 0x10002a53
10002a03  85ff                 TEST EDI,EDI
10002a05  744c                 JZ 0x10002a53
10002a07  c647ff00             MOV byte ptr [EDI + -0x1],0x0
10002a0b  eb46                 JMP 0x10002a53
10002a0d  41                   INC ECX
10002a0e  803922               CMP byte ptr [ECX],0x22
10002a11  7430                 JZ 0x10002a43
10002a13  8a19                 MOV BL,byte ptr [ECX]
10002a15  84db                 TEST BL,BL
10002a17  742a                 JZ 0x10002a43
10002a19  33d2                 XOR EDX,EDX
10002a1b  8ad3                 MOV DL,BL
10002a1d  f6823152001004       TEST byte ptr [EDX + 0x10005231],0x4
10002a24  740c                 JZ 0x10002a32
10002a26  ff00                 INC dword ptr [EAX]
10002a28  85ff                 TEST EDI,EDI
10002a2a  7406                 JZ 0x10002a32
10002a2c  8a11                 MOV DL,byte ptr [ECX]
10002a2e  41                   INC ECX
10002a2f  8817                 MOV byte ptr [EDI],DL
10002a31  47                   INC EDI
10002a32  ff00                 INC dword ptr [EAX]
10002a34  85ff                 TEST EDI,EDI
10002a36  7405                 JZ 0x10002a3d
10002a38  8a11                 MOV DL,byte ptr [ECX]
10002a3a  8817                 MOV byte ptr [EDI],DL
10002a3c  47                   INC EDI
10002a3d  41                   INC ECX
10002a3e  803922               CMP byte ptr [ECX],0x22
10002a41  75d0                 JNZ 0x10002a13
10002a43  ff00                 INC dword ptr [EAX]
10002a45  85ff                 TEST EDI,EDI
10002a47  7404                 JZ 0x10002a4d
10002a49  c60700               MOV byte ptr [EDI],0x0
10002a4c  47                   INC EDI
10002a4d  803922               CMP byte ptr [ECX],0x22
10002a50  7501                 JNZ 0x10002a53
10002a52  41                   INC ECX
10002a53  33f6                 XOR ESI,ESI
10002a55  803900               CMP byte ptr [ECX],0x0
10002a58  0f84e6000000         JZ 0x10002b44
10002a5e  8a11                 MOV DL,byte ptr [ECX]
10002a60  80fa20               CMP DL,0x20
10002a63  7405                 JZ 0x10002a6a
10002a65  80fa09               CMP DL,0x9
10002a68  7503                 JNZ 0x10002a6d
10002a6a  41                   INC ECX
10002a6b  ebf1                 JMP 0x10002a5e
10002a6d  803900               CMP byte ptr [ECX],0x0
10002a70  0f84ce000000         JZ 0x10002b44
10002a76  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002a7b  740b                 JZ 0x10002a88
10002a7d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002a81  8344241804           ADD dword ptr [ESP + 0x18],0x4
10002a86  893a                 MOV dword ptr [EDX],EDI
10002a88  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10002a8c  ff02                 INC dword ptr [EDX]
10002a8e  bb01000000           MOV EBX,0x1
10002a93  33d2                 XOR EDX,EDX
10002a95  80395c               CMP byte ptr [ECX],0x5c
10002a98  7507                 JNZ 0x10002aa1
10002a9a  41                   INC ECX
10002a9b  42                   INC EDX
10002a9c  80395c               CMP byte ptr [ECX],0x5c
10002a9f  74f9                 JZ 0x10002a9a
10002aa1  803922               CMP byte ptr [ECX],0x22
10002aa4  7522                 JNZ 0x10002ac8
10002aa6  f6c201               TEST DL,0x1
10002aa9  751a                 JNZ 0x10002ac5
10002aab  85f6                 TEST ESI,ESI
10002aad  740d                 JZ 0x10002abc
10002aaf  8d6901               LEA EBP,[ECX + 0x1]
10002ab2  807d0022             CMP byte ptr [EBP],0x22
10002ab6  7504                 JNZ 0x10002abc
10002ab8  8bcd                 MOV ECX,EBP
10002aba  eb02                 JMP 0x10002abe
10002abc  33db                 XOR EBX,EBX
10002abe  83fe01               CMP ESI,0x1
10002ac1  1bf6                 SBB ESI,ESI
10002ac3  f7de                 NEG ESI
10002ac5  c1ea01               SHR EDX,0x1
10002ac8  8bea                 MOV EBP,EDX
10002aca  4a                   DEC EDX
10002acb  85ed                 TEST EBP,EBP
10002acd  7411                 JZ 0x10002ae0
10002acf  85ff                 TEST EDI,EDI
10002ad1  7404                 JZ 0x10002ad7
10002ad3  c6075c               MOV byte ptr [EDI],0x5c
10002ad6  47                   INC EDI
10002ad7  8bea                 MOV EBP,EDX
10002ad9  ff00                 INC dword ptr [EAX]
10002adb  4a                   DEC EDX
10002adc  85ed                 TEST EBP,EBP
10002ade  75ef                 JNZ 0x10002acf
10002ae0  8a11                 MOV DL,byte ptr [ECX]
10002ae2  84d2                 TEST DL,DL
10002ae4  744f                 JZ 0x10002b35
10002ae6  85f6                 TEST ESI,ESI
10002ae8  750a                 JNZ 0x10002af4
10002aea  80fa20               CMP DL,0x20
10002aed  7446                 JZ 0x10002b35
10002aef  80fa09               CMP DL,0x9
10002af2  7441                 JZ 0x10002b35
10002af4  85db                 TEST EBX,EBX
10002af6  7437                 JZ 0x10002b2f
10002af8  85ff                 TEST EDI,EDI
10002afa  7421                 JZ 0x10002b1d
10002afc  33db                 XOR EBX,EBX
10002afe  8ada                 MOV BL,DL
10002b00  f6833152001004       TEST byte ptr [EBX + 0x10005231],0x4
10002b07  7406                 JZ 0x10002b0f
10002b09  8817                 MOV byte ptr [EDI],DL
10002b0b  41                   INC ECX
10002b0c  47                   INC EDI
10002b0d  ff00                 INC dword ptr [EAX]
10002b0f  8a11                 MOV DL,byte ptr [ECX]
10002b11  47                   INC EDI
10002b12  41                   INC ECX
10002b13  8857ff               MOV byte ptr [EDI + -0x1],DL
10002b16  ff00                 INC dword ptr [EAX]
10002b18  e971ffffff           JMP 0x10002a8e
10002b1d  33db                 XOR EBX,EBX
10002b1f  8ada                 MOV BL,DL
10002b21  f6833152001004       TEST byte ptr [EBX + 0x10005231],0x4
10002b28  7403                 JZ 0x10002b2d
10002b2a  41                   INC ECX
10002b2b  ff00                 INC dword ptr [EAX]
10002b2d  ff00                 INC dword ptr [EAX]
10002b2f  41                   INC ECX
10002b30  e959ffffff           JMP 0x10002a8e
10002b35  85ff                 TEST EDI,EDI
10002b37  7404                 JZ 0x10002b3d
10002b39  c60700               MOV byte ptr [EDI],0x0
10002b3c  47                   INC EDI
10002b3d  ff00                 INC dword ptr [EAX]
10002b3f  e911ffffff           JMP 0x10002a55
10002b44  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002b49  740a                 JZ 0x10002b55
10002b4b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002b4f  c70200000000         MOV dword ptr [EDX],0x0
10002b55  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10002b59  5d                   POP EBP
10002b5a  5f                   POP EDI
10002b5b  5e                   POP ESI
10002b5c  5b                   POP EBX
10002b5d  ff02                 INC dword ptr [EDX]
10002b5f  c3                   RET

; ==== FUNCTION __setmbcp entry=10002b60 sig=int __cdecl __setmbcp(int _CodePage)
10002b60  83ec18               SUB ESP,0x18
10002b63  53                   PUSH EBX
10002b64  56                   PUSH ESI
10002b65  57                   PUSH EDI
10002b66  55                   PUSH EBP
10002b67  6a19                 PUSH 0x19
10002b69  e892f5ffff           CALL 0x10002100
10002b6e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10002b72  83c404               ADD ESP,0x4
10002b75  50                   PUSH EAX
10002b76  e815020000           CALL 0x10002d90
10002b7b  83c404               ADD ESP,0x4
10002b7e  8be8                 MOV EBP,EAX
10002b80  392d34530010         CMP dword ptr [0x10005334],EBP
10002b86  7514                 JNZ 0x10002b9c
10002b88  6a19                 PUSH 0x19
10002b8a  e8e1f5ffff           CALL 0x10002170
10002b8f  83c404               ADD ESP,0x4
10002b92  33c0                 XOR EAX,EAX
10002b94  5d                   POP EBP
10002b95  5f                   POP EDI
10002b96  5e                   POP ESI
10002b97  5b                   POP EBX
10002b98  83c418               ADD ESP,0x18
10002b9b  c3                   RET
10002b9c  85ed                 TEST EBP,EBP
10002b9e  7519                 JNZ 0x10002bb9
10002ba0  e89b020000           CALL 0x10002e40
10002ba5  6a19                 PUSH 0x19
10002ba7  e8c4f5ffff           CALL 0x10002170
10002bac  83c404               ADD ESP,0x4
10002baf  33c0                 XOR EAX,EAX
10002bb1  5d                   POP EBP
10002bb2  5f                   POP EDI
10002bb3  5e                   POP ESI
10002bb4  5b                   POP EBX
10002bb5  83c418               ADD ESP,0x18
10002bb8  c3                   RET
10002bb9  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10002bc1  b858530010           MOV EAX,0x10005358
10002bc6  3928                 CMP dword ptr [EAX],EBP
10002bc8  0f849b000000         JZ 0x10002c69
10002bce  83c030               ADD EAX,0x30
10002bd1  ff442410             INC dword ptr [ESP + 0x10]
10002bd5  3d48540010           CMP EAX,0x10005448
10002bda  72ea                 JC 0x10002bc6
10002bdc  8d442414             LEA EAX,[ESP + 0x14]
10002be0  50                   PUSH EAX
10002be1  55                   PUSH EBP
10002be2  ff1558710010         CALL dword ptr [0x10007158]
10002be8  83f801               CMP EAX,0x1
10002beb  0f8559010000         JNZ 0x10002d4a
10002bf1  bf30520010           MOV EDI,0x10005230
10002bf6  33c0                 XOR EAX,EAX
10002bf8  b940000000           MOV ECX,0x40
10002bfd  f3ab                 STOSD.REP ES:EDI
10002bff  aa                   STOSB ES:EDI
10002c00  837c241401           CMP dword ptr [ESP + 0x14],0x1
10002c05  0f8610010000         JBE 0x10002d1b
10002c0b  8d74241a             LEA ESI,[ESP + 0x1a]
10002c0f  3844241a             CMP byte ptr [ESP + 0x1a],AL
10002c13  742c                 JZ 0x10002c41
10002c15  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10002c18  84c9                 TEST CL,CL
10002c1a  7425                 JZ 0x10002c41
10002c1c  33c0                 XOR EAX,EAX
10002c1e  33d2                 XOR EDX,EDX
10002c20  8a06                 MOV AL,byte ptr [ESI]
10002c22  8ad1                 MOV DL,CL
10002c24  3bd0                 CMP EDX,EAX
10002c26  7211                 JC 0x10002c39
10002c28  80883152001004       OR byte ptr [EAX + 0x10005231],0x4
10002c2f  40                   INC EAX
10002c30  33c9                 XOR ECX,ECX
10002c32  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10002c35  3bc8                 CMP ECX,EAX
10002c37  73ef                 JNC 0x10002c28
10002c39  83c602               ADD ESI,0x2
10002c3c  803e00               CMP byte ptr [ESI],0x0
10002c3f  75d4                 JNZ 0x10002c15
10002c41  b801000000           MOV EAX,0x1
10002c46  80883152001008       OR byte ptr [EAX + 0x10005231],0x8
10002c4d  40                   INC EAX
10002c4e  3dff000000           CMP EAX,0xff
10002c53  72f1                 JC 0x10002c46
10002c55  55                   PUSH EBP
10002c56  892d34530010         MOV dword ptr [0x10005334],EBP
10002c5c  e87f010000           CALL 0x10002de0
10002c61  83c404               ADD ESP,0x4
10002c64  e9b9000000           JMP 0x10002d22
10002c69  bf30520010           MOV EDI,0x10005230
10002c6e  33c0                 XOR EAX,EAX
10002c70  b940000000           MOV ECX,0x40
10002c75  f3ab                 STOSD.REP ES:EDI
10002c77  aa                   STOSB ES:EDI
10002c78  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002c7c  8d1449               LEA EDX,[ECX + ECX*0x2]
10002c7f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10002c86  8d0c07               LEA ECX,[EDI + EAX*0x1]
10002c89  8d34cd68530010       LEA ESI,[ECX*0x8 + 0x10005368]
10002c90  803e00               CMP byte ptr [ESI],0x0
10002c93  7431                 JZ 0x10002cc6
10002c95  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10002c98  84c9                 TEST CL,CL
10002c9a  742a                 JZ 0x10002cc6
10002c9c  33d2                 XOR EDX,EDX
10002c9e  33db                 XOR EBX,EBX
10002ca0  8a16                 MOV DL,byte ptr [ESI]
10002ca2  8ad9                 MOV BL,CL
10002ca4  3bda                 CMP EBX,EDX
10002ca6  7216                 JC 0x10002cbe
10002ca8  8a8850530010         MOV CL,byte ptr [EAX + 0x10005350]
10002cae  088a31520010         OR byte ptr [EDX + 0x10005231],CL
10002cb4  42                   INC EDX
10002cb5  33db                 XOR EBX,EBX
10002cb7  8a5e01               MOV BL,byte ptr [ESI + 0x1]
10002cba  3bda                 CMP EBX,EDX
10002cbc  73f0                 JNC 0x10002cae
10002cbe  83c602               ADD ESI,0x2
10002cc1  803e00               CMP byte ptr [ESI],0x0
10002cc4  75cf                 JNZ 0x10002c95
10002cc6  40                   INC EAX
10002cc7  83f804               CMP EAX,0x4
10002cca  72ba                 JC 0x10002c86
10002ccc  55                   PUSH EBP
10002ccd  892d34530010         MOV dword ptr [0x10005334],EBP
10002cd3  e808010000           CALL 0x10002de0
10002cd8  83c404               ADD ESP,0x4
10002cdb  ba40530010           MOV EDX,0x10005340
10002ce0  a338530010           MOV [0x10005338],EAX
10002ce5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002ce9  c1e004               SHL EAX,0x4
10002cec  8b9c4060530010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x10005360]
10002cf3  6a19                 PUSH 0x19
10002cf5  8d8c405c530010       LEA ECX,[EAX + EAX*0x2 + 0x1000535c]
10002cfc  8b01                 MOV EAX,dword ptr [ECX]
10002cfe  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10002d01  8902                 MOV dword ptr [EDX],EAX
10002d03  895a04               MOV dword ptr [EDX + 0x4],EBX
10002d06  894a08               MOV dword ptr [EDX + 0x8],ECX
10002d09  e862f4ffff           CALL 0x10002170
10002d0e  83c404               ADD ESP,0x4
10002d11  33c0                 XOR EAX,EAX
10002d13  5d                   POP EBP
10002d14  5f                   POP EDI
10002d15  5e                   POP ESI
10002d16  5b                   POP EBX
10002d17  83c418               ADD ESP,0x18
10002d1a  c3                   RET
10002d1b  33c0                 XOR EAX,EAX
10002d1d  a334530010           MOV [0x10005334],EAX
10002d22  b940530010           MOV ECX,0x10005340
10002d27  6a19                 PUSH 0x19
10002d29  a338530010           MOV [0x10005338],EAX
10002d2e  33c0                 XOR EAX,EAX
10002d30  8901                 MOV dword ptr [ECX],EAX
10002d32  894104               MOV dword ptr [ECX + 0x4],EAX
10002d35  894108               MOV dword ptr [ECX + 0x8],EAX
10002d38  e833f4ffff           CALL 0x10002170
10002d3d  83c404               ADD ESP,0x4
10002d40  33c0                 XOR EAX,EAX
10002d42  5d                   POP EBP
10002d43  5f                   POP EDI
10002d44  5e                   POP ESI
10002d45  5b                   POP EBX
10002d46  83c418               ADD ESP,0x18
10002d49  c3                   RET
10002d4a  833d4c53001000       CMP dword ptr [0x1000534c],0x0
10002d51  7419                 JZ 0x10002d6c
10002d53  e8e8000000           CALL 0x10002e40
10002d58  6a19                 PUSH 0x19
10002d5a  e811f4ffff           CALL 0x10002170
10002d5f  83c404               ADD ESP,0x4
10002d62  33c0                 XOR EAX,EAX
10002d64  5d                   POP EBP
10002d65  5f                   POP EDI
10002d66  5e                   POP ESI
10002d67  5b                   POP EBX
10002d68  83c418               ADD ESP,0x18
10002d6b  c3                   RET
10002d6c  6a19                 PUSH 0x19
10002d6e  e8fdf3ffff           CALL 0x10002170
10002d73  83c404               ADD ESP,0x4
10002d76  b8ffffffff           MOV EAX,0xffffffff
10002d7b  5d                   POP EBP
10002d7c  5f                   POP EDI
10002d7d  5e                   POP ESI
10002d7e  5b                   POP EBX
10002d7f  83c418               ADD ESP,0x18
10002d82  c3                   RET
; undefined 13 bytes at 10002d83

; ==== FUNCTION getSystemCP entry=10002d90 sig=int __cdecl getSystemCP(int param_1)
10002d90  c7054c53001000000000 MOV dword ptr [0x1000534c],0x0
10002d9a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002d9e  83f8fe               CMP EAX,-0x2
10002da1  7510                 JNZ 0x10002db3
10002da3  c7054c53001001000000 MOV dword ptr [0x1000534c],0x1
10002dad  ff2560710010         JMP dword ptr [0x10007160]
10002db3  83f8fd               CMP EAX,-0x3
10002db6  7510                 JNZ 0x10002dc8
10002db8  c7054c53001001000000 MOV dword ptr [0x1000534c],0x1
10002dc2  ff255c710010         JMP dword ptr [0x1000715c]
10002dc8  83f8fc               CMP EAX,-0x4
10002dcb  750f                 JNZ 0x10002ddc
10002dcd  c7054c53001001000000 MOV dword ptr [0x1000534c],0x1
10002dd7  a108580010           MOV EAX,[0x10005808]
10002ddc  c3                   RET
; undefined 3 bytes at 10002ddd

; ==== FUNCTION _CPtoLCID entry=10002de0 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10002de0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002de4  2da4030000           SUB EAX,0x3a4
10002de9  83f812               CMP EAX,0x12
10002dec  770f                 JA 0x10002dfd
10002dee  33c9                 XOR ECX,ECX
10002df0  8a882c2e0010         MOV CL,byte ptr [EAX + 0x10002e2c]
switchD_10002df6::switchD:
10002df6  ff248d182e0010       JMP dword ptr [ECX*0x4 + 0x10002e18]
switchD_10002df6::caseD_3a5:
10002dfd  33c0                 XOR EAX,EAX
10002dff  c3                   RET
switchD_10002df6::caseD_3a4:
10002e00  b811040000           MOV EAX,0x411
10002e05  c3                   RET
switchD_10002df6::caseD_3a8:
10002e06  b804080000           MOV EAX,0x804
10002e0b  c3                   RET
switchD_10002df6::caseD_3b5:
10002e0c  b812040000           MOV EAX,0x412
10002e11  c3                   RET
switchD_10002df6::caseD_3b6:
10002e12  b804040000           MOV EAX,0x404
10002e17  c3                   RET
switchD_10002df6::switchdataD_10002e18:
10002e18  addr 10002e00
10002e1c  addr 10002e06
10002e20  addr 10002e0c
10002e24  addr 10002e12
10002e28  addr 10002dfd
switchD_10002df6::switchdataD_10002e2c:
10002e2c  db 0h
10002e2d  db 4h
10002e2e  db 4h
10002e2f  db 4h
10002e30  db 1h
10002e31  db 4h
10002e32  db 4h
10002e33  db 4h
10002e34  db 4h
10002e35  db 4h
10002e36  db 4h
10002e37  db 4h
10002e38  db 4h
10002e39  db 4h
10002e3a  db 4h
10002e3b  db 4h
10002e3c  db 4h
10002e3d  db 2h
10002e3e  db 3h
; undefined 1 bytes at 10002e3f

; ==== FUNCTION setSBCS entry=10002e40 sig=undefined __cdecl setSBCS(void)
10002e40  57                   PUSH EDI
10002e41  33c0                 XOR EAX,EAX
10002e43  bf30520010           MOV EDI,0x10005230
10002e48  b940000000           MOV ECX,0x40
10002e4d  f3ab                 STOSD.REP ES:EDI
10002e4f  aa                   STOSB ES:EDI
10002e50  a340530010           MOV [0x10005340],EAX
10002e55  b940530010           MOV ECX,0x10005340
10002e5a  5f                   POP EDI
10002e5b  a334530010           MOV [0x10005334],EAX
10002e60  a338530010           MOV [0x10005338],EAX
10002e65  894104               MOV dword ptr [ECX + 0x4],EAX
10002e68  894108               MOV dword ptr [ECX + 0x8],EAX
10002e6b  c3                   RET
; undefined 4 bytes at 10002e6c

; ==== FUNCTION ___initmbctable entry=10002e70 sig=undefined __stdcall ___initmbctable(void)
10002e70  6afd                 PUSH -0x3
10002e72  e8e9fcffff           CALL 0x10002b60
10002e77  83c404               ADD ESP,0x4
10002e7a  c3                   RET
; undefined 5 bytes at 10002e7b

; ==== FUNCTION FUN_10002e80 entry=10002e80 sig=LPSTR __stdcall FUN_10002e80(void)
10002e80  83ec04               SUB ESP,0x4
10002e83  833d4c54001000       CMP dword ptr [0x1000544c],0x0
10002e8a  53                   PUSH EBX
10002e8b  56                   PUSH ESI
10002e8c  57                   PUSH EDI
10002e8d  8b3570710010         MOV ESI,dword ptr [0x10007170]
10002e93  55                   PUSH EBP
10002e94  753a                 JNZ 0x10002ed0
10002e96  ffd6                 CALL ESI
10002e98  8bf8                 MOV EDI,EAX
10002e9a  85ff                 TEST EDI,EDI
10002e9c  7410                 JZ 0x10002eae
10002e9e  c7054c54001001000000 MOV dword ptr [0x1000544c],0x1
10002ea8  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10002eac  eb2a                 JMP 0x10002ed8
10002eae  ff1568710010         CALL dword ptr [0x10007168]
10002eb4  8bd8                 MOV EBX,EAX
10002eb6  85db                 TEST EBX,EBX
10002eb8  740c                 JZ 0x10002ec6
10002eba  c7054c54001002000000 MOV dword ptr [0x1000544c],0x2
10002ec4  eb12                 JMP 0x10002ed8
10002ec6  33c0                 XOR EAX,EAX
10002ec8  5d                   POP EBP
10002ec9  5f                   POP EDI
10002eca  5e                   POP ESI
10002ecb  5b                   POP EBX
10002ecc  83c404               ADD ESP,0x4
10002ecf  c3                   RET
10002ed0  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10002ed4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002ed8  833d4c54001001       CMP dword ptr [0x1000544c],0x1
10002edf  0f85a2000000         JNZ 0x10002f87
10002ee5  85ff                 TEST EDI,EDI
10002ee7  7512                 JNZ 0x10002efb
10002ee9  ffd6                 CALL ESI
10002eeb  8bf8                 MOV EDI,EAX
10002eed  85ff                 TEST EDI,EDI
10002eef  750a                 JNZ 0x10002efb
10002ef1  33c0                 XOR EAX,EAX
10002ef3  5d                   POP EBP
10002ef4  5f                   POP EDI
10002ef5  5e                   POP ESI
10002ef6  5b                   POP EBX
10002ef7  83c404               ADD ESP,0x4
10002efa  c3                   RET
10002efb  66833f00             CMP word ptr [EDI],0x0
10002eff  8bf7                 MOV ESI,EDI
10002f01  7412                 JZ 0x10002f15
10002f03  83c602               ADD ESI,0x2
10002f06  66833e00             CMP word ptr [ESI],0x0
10002f0a  75f7                 JNZ 0x10002f03
10002f0c  83c602               ADD ESI,0x2
10002f0f  66833e00             CMP word ptr [ESI],0x0
10002f13  75ee                 JNZ 0x10002f03
10002f15  2bf7                 SUB ESI,EDI
10002f17  6a00                 PUSH 0x0
10002f19  c1fe01               SAR ESI,0x1
10002f1c  6a00                 PUSH 0x0
10002f1e  46                   INC ESI
10002f1f  6a00                 PUSH 0x0
10002f21  6a00                 PUSH 0x0
10002f23  56                   PUSH ESI
10002f24  57                   PUSH EDI
10002f25  6a00                 PUSH 0x0
10002f27  6a00                 PUSH 0x0
10002f29  ff1574710010         CALL dword ptr [0x10007174]
10002f2f  8be8                 MOV EBP,EAX
10002f31  85ed                 TEST EBP,EBP
10002f33  7441                 JZ 0x10002f76
10002f35  55                   PUSH EBP
10002f36  e845030000           CALL 0x10003280
10002f3b  83c404               ADD ESP,0x4
10002f3e  8bd8                 MOV EBX,EAX
10002f40  85db                 TEST EBX,EBX
10002f42  7432                 JZ 0x10002f76
10002f44  6a00                 PUSH 0x0
10002f46  6a00                 PUSH 0x0
10002f48  55                   PUSH EBP
10002f49  53                   PUSH EBX
10002f4a  56                   PUSH ESI
10002f4b  57                   PUSH EDI
10002f4c  6a00                 PUSH 0x0
10002f4e  6a00                 PUSH 0x0
10002f50  ff1574710010         CALL dword ptr [0x10007174]
10002f56  85c0                 TEST EAX,EAX
10002f58  750b                 JNZ 0x10002f65
10002f5a  53                   PUSH EBX
10002f5b  e800030000           CALL 0x10003260
10002f60  83c404               ADD ESP,0x4
10002f63  33db                 XOR EBX,EBX
10002f65  57                   PUSH EDI
10002f66  ff156c710010         CALL dword ptr [0x1000716c]
10002f6c  8bc3                 MOV EAX,EBX
10002f6e  5d                   POP EBP
10002f6f  5f                   POP EDI
10002f70  5e                   POP ESI
10002f71  5b                   POP EBX
10002f72  83c404               ADD ESP,0x4
10002f75  c3                   RET
10002f76  57                   PUSH EDI
10002f77  ff156c710010         CALL dword ptr [0x1000716c]
10002f7d  33c0                 XOR EAX,EAX
10002f7f  5d                   POP EBP
10002f80  5f                   POP EDI
10002f81  5e                   POP ESI
10002f82  5b                   POP EBX
10002f83  83c404               ADD ESP,0x4
10002f86  c3                   RET
10002f87  833d4c54001002       CMP dword ptr [0x1000544c],0x2
10002f8e  757b                 JNZ 0x1000300b
10002f90  85db                 TEST EBX,EBX
10002f92  7516                 JNZ 0x10002faa
10002f94  ff1568710010         CALL dword ptr [0x10007168]
10002f9a  8bd8                 MOV EBX,EAX
10002f9c  85db                 TEST EBX,EBX
10002f9e  750a                 JNZ 0x10002faa
10002fa0  33c0                 XOR EAX,EAX
10002fa2  5d                   POP EBP
10002fa3  5f                   POP EDI
10002fa4  5e                   POP ESI
10002fa5  5b                   POP EBX
10002fa6  83c404               ADD ESP,0x4
10002fa9  c3                   RET
10002faa  8beb                 MOV EBP,EBX
10002fac  803b00               CMP byte ptr [EBX],0x0
10002faf  740e                 JZ 0x10002fbf
10002fb1  45                   INC EBP
10002fb2  807d0000             CMP byte ptr [EBP],0x0
10002fb6  75f9                 JNZ 0x10002fb1
10002fb8  45                   INC EBP
10002fb9  807d0000             CMP byte ptr [EBP],0x0
10002fbd  75f2                 JNZ 0x10002fb1
10002fbf  2beb                 SUB EBP,EBX
10002fc1  45                   INC EBP
10002fc2  55                   PUSH EBP
10002fc3  e8b8020000           CALL 0x10003280
10002fc8  89442414             MOV dword ptr [ESP + 0x14],EAX
10002fcc  83c404               ADD ESP,0x4
10002fcf  85c0                 TEST EAX,EAX
10002fd1  7511                 JNZ 0x10002fe4
10002fd3  53                   PUSH EBX
10002fd4  ff1564710010         CALL dword ptr [0x10007164]
10002fda  33c0                 XOR EAX,EAX
10002fdc  5d                   POP EBP
10002fdd  5f                   POP EDI
10002fde  5e                   POP ESI
10002fdf  5b                   POP EBX
10002fe0  83c404               ADD ESP,0x4
10002fe3  c3                   RET
10002fe4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002fe8  8bf3                 MOV ESI,EBX
10002fea  8bcd                 MOV ECX,EBP
10002fec  c1e902               SHR ECX,0x2
10002fef  f3a5                 MOVSD.REP ES:EDI,ESI
10002ff1  8bcd                 MOV ECX,EBP
10002ff3  53                   PUSH EBX
10002ff4  83e103               AND ECX,0x3
10002ff7  f3a4                 MOVSB.REP ES:EDI,ESI
10002ff9  ff1564710010         CALL dword ptr [0x10007164]
10002fff  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003003  5d                   POP EBP
10003004  5f                   POP EDI
10003005  5e                   POP ESI
10003006  5b                   POP EBX
10003007  83c404               ADD ESP,0x4
1000300a  c3                   RET
1000300b  33c0                 XOR EAX,EAX
1000300d  5d                   POP EBP
1000300e  5f                   POP EDI
1000300f  5e                   POP ESI
10003010  5b                   POP EBX
10003011  83c404               ADD ESP,0x4
10003014  c3                   RET
; undefined 11 bytes at 10003015

; ==== FUNCTION FUN_10003020 entry=10003020 sig=undefined __cdecl FUN_10003020(undefined4 param_1)
10003020  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003024  a3f4500010           MOV [0x100050f4],EAX
10003029  c3                   RET
; undefined 6 bytes at 1000302a

; ==== FUNCTION __FF_MSGBANNER entry=10003030 sig=void __cdecl __FF_MSGBANNER(void)
10003030  a1f0500010           MOV EAX,[0x100050f0]
10003035  83f801               CMP EAX,0x1
10003038  740d                 JZ 0x10003047
1000303a  85c0                 TEST EAX,EAX
1000303c  752e                 JNZ 0x1000306c
1000303e  833df450001001       CMP dword ptr [0x100050f4],0x1
10003045  7525                 JNZ 0x1000306c
10003047  68fc000000           PUSH 0xfc
1000304c  e81f000000           CALL 0x10003070
10003051  83c404               ADD ESP,0x4
10003054  a1d8540010           MOV EAX,[0x100054d8]
10003059  85c0                 TEST EAX,EAX
1000305b  7402                 JZ 0x1000305f
1000305d  ffd0                 CALL EAX
1000305f  68ff000000           PUSH 0xff
10003064  e807000000           CALL 0x10003070
10003069  83c404               ADD ESP,0x4
1000306c  c3                   RET
; undefined 3 bytes at 1000306d

; ==== FUNCTION FUN_10003070 entry=10003070 sig=undefined __cdecl FUN_10003070(int param_1)
10003070  81eca8010000         SUB ESP,0x1a8
10003076  33c9                 XOR ECX,ECX
10003078  b850540010           MOV EAX,0x10005450
1000307d  53                   PUSH EBX
1000307e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10003085  56                   PUSH ESI
10003086  57                   PUSH EDI
10003087  55                   PUSH EBP
10003088  3910                 CMP dword ptr [EAX],EDX
1000308a  740b                 JZ 0x10003097
1000308c  83c008               ADD EAX,0x8
1000308f  41                   INC ECX
10003090  3dd8540010           CMP EAX,0x100054d8
10003095  72f1                 JC 0x10003088
10003097  3914cd50540010       CMP dword ptr [ECX*0x8 + 0x10005450],EDX
1000309e  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
100030a5  0f85a7010000         JNZ 0x10003252
100030ab  833df050001001       CMP dword ptr [0x100050f0],0x1
100030b2  0f845f010000         JZ 0x10003217
100030b8  833df050001000       CMP dword ptr [0x100050f0],0x0
100030bf  750d                 JNZ 0x100030ce
100030c1  833df450001001       CMP dword ptr [0x100050f4],0x1
100030c8  0f8449010000         JZ 0x10003217
100030ce  81fafc000000         CMP EDX,0xfc
100030d4  0f8478010000         JZ 0x10003252
100030da  8d8424b4000000       LEA EAX,[ESP + 0xb4]
100030e1  6804010000           PUSH 0x104
100030e6  50                   PUSH EAX
100030e7  8b2d54710010         MOV EBP,dword ptr [0x10007154]
100030ed  6a00                 PUSH 0x0
100030ef  ffd5                 CALL EBP
100030f1  85c0                 TEST EAX,EAX
100030f3  7516                 JNZ 0x1000310b
100030f5  be54460010           MOV ESI,0x10004654
100030fa  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10003101  b905000000           MOV ECX,0x5
10003106  f3a5                 MOVSD.REP ES:EDI,ESI
10003108  66a5                 MOVSW ES:EDI,ESI
1000310a  a4                   MOVSB ES:EDI,ESI
1000310b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10003112  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10003119  b9ffffffff           MOV ECX,0xffffffff
1000311e  2bc0                 SUB EAX,EAX
10003120  f2ae                 SCASB.REPNE ES:EDI
10003122  f7d1                 NOT ECX
10003124  83f93c               CMP ECX,0x3c
10003127  7626                 JBE 0x1000314f
10003129  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10003130  b9ffffffff           MOV ECX,0xffffffff
10003135  2bc0                 SUB EAX,EAX
10003137  6a03                 PUSH 0x3
10003139  f2ae                 SCASB.REPNE ES:EDI
1000313b  f7d1                 NOT ECX
1000313d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10003141  6850460010           PUSH 0x10004650
10003146  55                   PUSH EBP
10003147  e8a4030000           CALL 0x100034f0
1000314c  83c40c               ADD ESP,0xc
1000314f  be34460010           MOV ESI,0x10004634
10003154  8d7c2414             LEA EDI,[ESP + 0x14]
10003158  b906000000           MOV ECX,0x6
1000315d  f3a5                 MOVSD.REP ES:EDI,ESI
1000315f  66a5                 MOVSW ES:EDI,ESI
10003161  8bfd                 MOV EDI,EBP
10003163  b9ffffffff           MOV ECX,0xffffffff
10003168  2bc0                 SUB EAX,EAX
1000316a  f2ae                 SCASB.REPNE ES:EDI
1000316c  f7d1                 NOT ECX
1000316e  2bf9                 SUB EDI,ECX
10003170  8bd1                 MOV EDX,ECX
10003172  8bf7                 MOV ESI,EDI
10003174  b9ffffffff           MOV ECX,0xffffffff
10003179  8d7c2414             LEA EDI,[ESP + 0x14]
1000317d  2bc0                 SUB EAX,EAX
1000317f  f2ae                 SCASB.REPNE ES:EDI
10003181  4f                   DEC EDI
10003182  8bca                 MOV ECX,EDX
10003184  c1e902               SHR ECX,0x2
10003187  f3a5                 MOVSD.REP ES:EDI,ESI
10003189  8bca                 MOV ECX,EDX
1000318b  83e103               AND ECX,0x3
1000318e  f3a4                 MOVSB.REP ES:EDI,ESI
10003190  bf30460010           MOV EDI,0x10004630
10003195  b9ffffffff           MOV ECX,0xffffffff
1000319a  2bc0                 SUB EAX,EAX
1000319c  f2ae                 SCASB.REPNE ES:EDI
1000319e  f7d1                 NOT ECX
100031a0  2bf9                 SUB EDI,ECX
100031a2  8bd1                 MOV EDX,ECX
100031a4  8bf7                 MOV ESI,EDI
100031a6  b9ffffffff           MOV ECX,0xffffffff
100031ab  8d7c2414             LEA EDI,[ESP + 0x14]
100031af  2bc0                 SUB EAX,EAX
100031b1  f2ae                 SCASB.REPNE ES:EDI
100031b3  4f                   DEC EDI
100031b4  8bca                 MOV ECX,EDX
100031b6  c1e902               SHR ECX,0x2
100031b9  f3a5                 MOVSD.REP ES:EDI,ESI
100031bb  8bca                 MOV ECX,EDX
100031bd  83e103               AND ECX,0x3
100031c0  f3a4                 MOVSB.REP ES:EDI,ESI
100031c2  8bbb54540010         MOV EDI,dword ptr [EBX + 0x10005454]
100031c8  b9ffffffff           MOV ECX,0xffffffff
100031cd  2bc0                 SUB EAX,EAX
100031cf  f2ae                 SCASB.REPNE ES:EDI
100031d1  f7d1                 NOT ECX
100031d3  2bf9                 SUB EDI,ECX
100031d5  8bf7                 MOV ESI,EDI
100031d7  8bd1                 MOV EDX,ECX
100031d9  8d7c2414             LEA EDI,[ESP + 0x14]
100031dd  b9ffffffff           MOV ECX,0xffffffff
100031e2  2bc0                 SUB EAX,EAX
100031e4  f2ae                 SCASB.REPNE ES:EDI
100031e6  4f                   DEC EDI
100031e7  8bca                 MOV ECX,EDX
100031e9  c1e902               SHR ECX,0x2
100031ec  f3a5                 MOVSD.REP ES:EDI,ESI
100031ee  8bca                 MOV ECX,EDX
100031f0  6810200100           PUSH 0x12010
100031f5  83e103               AND ECX,0x3
100031f8  6808460010           PUSH 0x10004608
100031fd  f3a4                 MOVSB.REP ES:EDI,ESI
100031ff  8d44241c             LEA EAX,[ESP + 0x1c]
10003203  50                   PUSH EAX
10003204  e847020000           CALL 0x10003450
10003209  83c40c               ADD ESP,0xc
1000320c  5d                   POP EBP
1000320d  5f                   POP EDI
1000320e  5e                   POP ESI
1000320f  5b                   POP EBX
10003210  81c4a8010000         ADD ESP,0x1a8
10003216  c3                   RET
10003217  a1106b0010           MOV EAX,[0x10006b10]
1000321c  8b7048               MOV ESI,dword ptr [EAX + 0x48]
1000321f  83feff               CMP ESI,-0x1
10003222  750a                 JNZ 0x1000322e
10003224  6af4                 PUSH -0xc
10003226  ff154c710010         CALL dword ptr [0x1000714c]
1000322c  8bf0                 MOV ESI,EAX
1000322e  8b9354540010         MOV EDX,dword ptr [EBX + 0x10005454]
10003234  6a00                 PUSH 0x0
10003236  8d442414             LEA EAX,[ESP + 0x14]
1000323a  8bfa                 MOV EDI,EDX
1000323c  50                   PUSH EAX
1000323d  b9ffffffff           MOV ECX,0xffffffff
10003242  2bc0                 SUB EAX,EAX
10003244  f2ae                 SCASB.REPNE ES:EDI
10003246  f7d1                 NOT ECX
10003248  49                   DEC ECX
10003249  51                   PUSH ECX
1000324a  52                   PUSH EDX
1000324b  56                   PUSH ESI
1000324c  ff1578710010         CALL dword ptr [0x10007178]
10003252  5d                   POP EBP
10003253  5f                   POP EDI
10003254  5e                   POP ESI
10003255  5b                   POP EBX
10003256  81c4a8010000         ADD ESP,0x1a8
1000325c  c3                   RET
; undefined 3 bytes at 1000325d

; ==== FUNCTION FUN_10003260 entry=10003260 sig=undefined __cdecl FUN_10003260(LPVOID param_1)
10003260  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003264  85c0                 TEST EAX,EAX
10003266  740f                 JZ 0x10003277
10003268  50                   PUSH EAX
10003269  6a00                 PUSH 0x0
1000326b  a1146c0010           MOV EAX,[0x10006c14]
10003270  50                   PUSH EAX
10003271  ff157c710010         CALL dword ptr [0x1000717c]
10003277  c3                   RET
; undefined 8 bytes at 10003278

; ==== FUNCTION FUN_10003280 entry=10003280 sig=undefined __cdecl FUN_10003280(SIZE_T param_1)
10003280  a120580010           MOV EAX,[0x10005820]
10003285  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003289  50                   PUSH EAX
1000328a  51                   PUSH ECX
1000328b  e810000000           CALL 0x100032a0
10003290  83c408               ADD ESP,0x8
10003293  c3                   RET
; undefined 12 bytes at 10003294

; ==== FUNCTION FUN_100032a0 entry=100032a0 sig=int __cdecl FUN_100032a0(SIZE_T param_1, int param_2)
100032a0  56                   PUSH ESI
100032a1  57                   PUSH EDI
100032a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100032a6  83fee0               CMP ESI,-0x20
100032a9  7605                 JBE 0x100032b0
100032ab  33c0                 XOR EAX,EAX
100032ad  5f                   POP EDI
100032ae  5e                   POP ESI
100032af  c3                   RET
100032b0  85f6                 TEST ESI,ESI
100032b2  7505                 JNZ 0x100032b9
100032b4  be01000000           MOV ESI,0x1
100032b9  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100032bd  56                   PUSH ESI
100032be  e81d000000           CALL 0x100032e0
100032c3  83c404               ADD ESP,0x4
100032c6  85c0                 TEST EAX,EAX
100032c8  7513                 JNZ 0x100032dd
100032ca  85ff                 TEST EDI,EDI
100032cc  740f                 JZ 0x100032dd
100032ce  56                   PUSH ESI
100032cf  e88ceaffff           CALL 0x10001d60
100032d4  83c404               ADD ESP,0x4
100032d7  85c0                 TEST EAX,EAX
100032d9  75e2                 JNZ 0x100032bd
100032db  33c0                 XOR EAX,EAX
100032dd  5f                   POP EDI
100032de  5e                   POP ESI
100032df  c3                   RET

; ==== FUNCTION FUN_100032e0 entry=100032e0 sig=undefined __cdecl FUN_100032e0(SIZE_T param_1)
100032e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100032e4  8b0d146c0010         MOV ECX,dword ptr [0x10006c14]
100032ea  50                   PUSH EAX
100032eb  6a00                 PUSH 0x0
100032ed  51                   PUSH ECX
100032ee  ff1580710010         CALL dword ptr [0x10007180]
100032f4  c3                   RET
; undefined 11 bytes at 100032f5

; ==== FUNCTION FUN_10003300 entry=10003300 sig=undefined __stdcall FUN_10003300(void)
10003300  833d006b001000       CMP dword ptr [0x10006b00],0x0
10003307  56                   PUSH ESI
10003308  750c                 JNZ 0x10003316
1000330a  c705006b001000020000 MOV dword ptr [0x10006b00],0x200
10003314  eb13                 JMP 0x10003329
10003316  833d006b001014       CMP dword ptr [0x10006b00],0x14
1000331d  7d0a                 JGE 0x10003329
1000331f  c705006b001014000000 MOV dword ptr [0x10006b00],0x14
10003329  6a04                 PUSH 0x4
1000332b  a1006b0010           MOV EAX,[0x10006b00]
10003330  50                   PUSH EAX
10003331  e8ba000000           CALL 0x100033f0
10003336  83c408               ADD ESP,0x8
10003339  a3fc5a0010           MOV [0x10005afc],EAX
1000333e  85c0                 TEST EAX,EAX
10003340  7529                 JNZ 0x1000336b
10003342  c705006b001014000000 MOV dword ptr [0x10006b00],0x14
1000334c  6a04                 PUSH 0x4
1000334e  6a14                 PUSH 0x14
10003350  e89b000000           CALL 0x100033f0
10003355  83c408               ADD ESP,0x8
10003358  a3fc5a0010           MOV [0x10005afc],EAX
1000335d  85c0                 TEST EAX,EAX
1000335f  750a                 JNZ 0x1000336b
10003361  6a1a                 PUSH 0x1a
10003363  e8b8ecffff           CALL 0x10002020
10003368  83c404               ADD ESP,0x4
1000336b  b9e0540010           MOV ECX,0x100054e0
10003370  33c0                 XOR EAX,EAX
10003372  8b15fc5a0010         MOV EDX,dword ptr [0x10005afc]
10003378  83c004               ADD EAX,0x4
1000337b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
1000337f  83c120               ADD ECX,0x20
10003382  83f850               CMP EAX,0x50
10003385  7ceb                 JL 0x10003372
10003387  33f6                 XOR ESI,ESI
10003389  baf0540010           MOV EDX,0x100054f0
1000338e  8bc6                 MOV EAX,ESI
10003390  8bce                 MOV ECX,ESI
10003392  83e0e7               AND EAX,0xffffffe7
10003395  83e11f               AND ECX,0x1f
10003398  c1f803               SAR EAX,0x3
1000339b  c1e102               SHL ECX,0x2
1000339e  8b80106b0010         MOV EAX,dword ptr [EAX + 0x10006b10]
100033a4  8d0cc9               LEA ECX,[ECX + ECX*0x8]
100033a7  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
100033aa  83f8ff               CMP EAX,-0x1
100033ad  7404                 JZ 0x100033b3
100033af  85c0                 TEST EAX,EAX
100033b1  7506                 JNZ 0x100033b9
100033b3  c702ffffffff         MOV dword ptr [EDX],0xffffffff
100033b9  83c220               ADD EDX,0x20
100033bc  46                   INC ESI
100033bd  81fa50550010         CMP EDX,0x10005550
100033c3  72c9                 JC 0x1000338e
100033c5  5e                   POP ESI
100033c6  c3                   RET

; ==== FUNCTION FUN_100033c7 entry=100033c7 sig=undefined FUN_100033c7(void)
100033c7  cc                   INT3

; ==== FUNCTION FUN_100033c8 entry=100033c8 sig=undefined FUN_100033c8(void)
100033c8  cc                   INT3

; ==== FUNCTION FUN_100033c9 entry=100033c9 sig=undefined FUN_100033c9(void)
100033c9  cc                   INT3

; ==== FUNCTION FUN_100033ca entry=100033ca sig=undefined FUN_100033ca(void)
100033ca  cc                   INT3

; ==== FUNCTION FUN_100033cb entry=100033cb sig=undefined FUN_100033cb(void)
100033cb  cc                   INT3

; ==== FUNCTION FUN_100033cc entry=100033cc sig=undefined FUN_100033cc(void)
100033cc  cc                   INT3

; ==== FUNCTION FUN_100033cd entry=100033cd sig=undefined FUN_100033cd(void)
100033cd  cc                   INT3

; ==== FUNCTION FUN_100033ce entry=100033ce sig=undefined FUN_100033ce(void)
100033ce  cc                   INT3

; ==== FUNCTION FUN_100033cf entry=100033cf sig=undefined FUN_100033cf(void)
100033cf  cc                   INT3

; ==== FUNCTION FUN_100033d0 entry=100033d0 sig=undefined FUN_100033d0(void)
100033d0  e86b030000           CALL 0x10003740
100033d5  803df051001000       CMP byte ptr [0x100051f0],0x0
100033dc  7405                 JZ 0x100033e3
100033de  e90d020000           JMP 0x100035f0
100033e3  c3                   RET

; ==== FUNCTION FUN_100033e4 entry=100033e4 sig=undefined FUN_100033e4(void)
100033e4  cc                   INT3

; ==== FUNCTION FUN_100033e5 entry=100033e5 sig=undefined FUN_100033e5(void)
100033e5  cc                   INT3

; ==== FUNCTION FUN_100033e6 entry=100033e6 sig=undefined FUN_100033e6(void)
100033e6  cc                   INT3

; ==== FUNCTION FUN_100033e7 entry=100033e7 sig=undefined FUN_100033e7(void)
100033e7  cc                   INT3

; ==== FUNCTION FUN_100033e8 entry=100033e8 sig=undefined FUN_100033e8(void)
100033e8  cc                   INT3

; ==== FUNCTION FUN_100033e9 entry=100033e9 sig=undefined FUN_100033e9(void)
100033e9  cc                   INT3

; ==== FUNCTION FUN_100033ea entry=100033ea sig=undefined FUN_100033ea(void)
100033ea  cc                   INT3

; ==== FUNCTION FUN_100033eb entry=100033eb sig=undefined FUN_100033eb(void)
100033eb  cc                   INT3

; ==== FUNCTION FUN_100033ec entry=100033ec sig=undefined FUN_100033ec(void)
100033ec  cc                   INT3

; ==== FUNCTION FUN_100033ed entry=100033ed sig=undefined FUN_100033ed(void)
100033ed  cc                   INT3

; ==== FUNCTION FUN_100033ee entry=100033ee sig=undefined FUN_100033ee(void)
100033ee  cc                   INT3

; ==== FUNCTION FUN_100033ef entry=100033ef sig=undefined FUN_100033ef(void)
100033ef  cc                   INT3

; ==== FUNCTION FUN_100033f0 entry=100033f0 sig=LPVOID __cdecl FUN_100033f0(int param_1, int param_2)
100033f0  56                   PUSH ESI
100033f1  57                   PUSH EDI
100033f2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100033f6  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
100033fb  85ff                 TEST EDI,EDI
100033fd  7505                 JNZ 0x10003404
100033ff  bf01000000           MOV EDI,0x1
10003404  a1146c0010           MOV EAX,[0x10006c14]
10003409  8b3580710010         MOV ESI,dword ptr [0x10007180]
1000340f  83ffe0               CMP EDI,-0x20
10003412  7604                 JBE 0x10003418
10003414  33c0                 XOR EAX,EAX
10003416  eb06                 JMP 0x1000341e
10003418  57                   PUSH EDI
10003419  6a08                 PUSH 0x8
1000341b  50                   PUSH EAX
1000341c  ffd6                 CALL ESI
1000341e  85c0                 TEST EAX,EAX
10003420  751d                 JNZ 0x1000343f
10003422  833d2058001000       CMP dword ptr [0x10005820],0x0
10003429  7414                 JZ 0x1000343f
1000342b  57                   PUSH EDI
1000342c  e82fe9ffff           CALL 0x10001d60
10003431  83c404               ADD ESP,0x4
10003434  85c0                 TEST EAX,EAX
10003436  a1146c0010           MOV EAX,[0x10006c14]
1000343b  75d2                 JNZ 0x1000340f
1000343d  33c0                 XOR EAX,EAX
1000343f  5f                   POP EDI
10003440  5e                   POP ESI
10003441  c3                   RET
; undefined 14 bytes at 10003442

; ==== FUNCTION ___crtMessageBoxA entry=10003450 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10003450  53                   PUSH EBX
10003451  56                   PUSH ESI
10003452  57                   PUSH EDI
10003453  33f6                 XOR ESI,ESI
10003455  39350c580010         CMP dword ptr [0x1000580c],ESI
1000345b  7542                 JNZ 0x1000349f
1000345d  689c460010           PUSH 0x1000469c
10003462  ff1584710010         CALL dword ptr [0x10007184]
10003468  8bd8                 MOV EBX,EAX
1000346a  85db                 TEST EBX,EBX
1000346c  746e                 JZ 0x100034dc
1000346e  6890460010           PUSH 0x10004690
10003473  8b3df8700010         MOV EDI,dword ptr [0x100070f8]
10003479  53                   PUSH EBX
1000347a  ffd7                 CALL EDI
1000347c  a30c580010           MOV [0x1000580c],EAX
10003481  85c0                 TEST EAX,EAX
10003483  7457                 JZ 0x100034dc
10003485  6880460010           PUSH 0x10004680
1000348a  53                   PUSH EBX
1000348b  ffd7                 CALL EDI
1000348d  686c460010           PUSH 0x1000466c
10003492  a310580010           MOV [0x10005810],EAX
10003497  53                   PUSH EBX
10003498  ffd7                 CALL EDI
1000349a  a314580010           MOV [0x10005814],EAX
1000349f  a110580010           MOV EAX,[0x10005810]
100034a4  85c0                 TEST EAX,EAX
100034a6  7404                 JZ 0x100034ac
100034a8  ffd0                 CALL EAX
100034aa  8bf0                 MOV ESI,EAX
100034ac  85f6                 TEST ESI,ESI
100034ae  7412                 JZ 0x100034c2
100034b0  833d1458001000       CMP dword ptr [0x10005814],0x0
100034b7  7409                 JZ 0x100034c2
100034b9  56                   PUSH ESI
100034ba  ff1514580010         CALL dword ptr [0x10005814]
100034c0  8bf0                 MOV ESI,EAX
100034c2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100034c6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100034ca  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100034ce  50                   PUSH EAX
100034cf  51                   PUSH ECX
100034d0  52                   PUSH EDX
100034d1  56                   PUSH ESI
100034d2  ff150c580010         CALL dword ptr [0x1000580c]
100034d8  5f                   POP EDI
100034d9  5e                   POP ESI
100034da  5b                   POP EBX
100034db  c3                   RET
100034dc  33c0                 XOR EAX,EAX
100034de  5f                   POP EDI
100034df  5e                   POP ESI
100034e0  5b                   POP EBX
100034e1  c3                   RET
; undefined 14 bytes at 100034e2

; ==== FUNCTION _strncpy entry=100034f0 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
100034f0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100034f4  57                   PUSH EDI
100034f5  85c9                 TEST ECX,ECX
100034f7  747a                 JZ 0x10003573
100034f9  56                   PUSH ESI
100034fa  53                   PUSH EBX
100034fb  8bd9                 MOV EBX,ECX
100034fd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003501  f7c603000000         TEST ESI,0x3
10003507  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000350b  7507                 JNZ 0x10003514
1000350d  c1e902               SHR ECX,0x2
10003510  756f                 JNZ 0x10003581
10003512  eb21                 JMP 0x10003535
10003514  8a06                 MOV AL,byte ptr [ESI]
10003516  46                   INC ESI
10003517  8807                 MOV byte ptr [EDI],AL
10003519  47                   INC EDI
1000351a  49                   DEC ECX
1000351b  7425                 JZ 0x10003542
1000351d  84c0                 TEST AL,AL
1000351f  7429                 JZ 0x1000354a
10003521  f7c603000000         TEST ESI,0x3
10003527  75eb                 JNZ 0x10003514
10003529  8bd9                 MOV EBX,ECX
1000352b  c1e902               SHR ECX,0x2
1000352e  7551                 JNZ 0x10003581
10003530  83e303               AND EBX,0x3
10003533  740d                 JZ 0x10003542
10003535  8a06                 MOV AL,byte ptr [ESI]
10003537  46                   INC ESI
10003538  8807                 MOV byte ptr [EDI],AL
1000353a  47                   INC EDI
1000353b  84c0                 TEST AL,AL
1000353d  742f                 JZ 0x1000356e
1000353f  4b                   DEC EBX
10003540  75f3                 JNZ 0x10003535
10003542  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003546  5b                   POP EBX
10003547  5e                   POP ESI
10003548  5f                   POP EDI
10003549  c3                   RET
1000354a  f7c703000000         TEST EDI,0x3
10003550  7412                 JZ 0x10003564
10003552  8807                 MOV byte ptr [EDI],AL
10003554  47                   INC EDI
10003555  49                   DEC ECX
10003556  0f848a000000         JZ 0x100035e6
1000355c  f7c703000000         TEST EDI,0x3
10003562  75ee                 JNZ 0x10003552
10003564  8bd9                 MOV EBX,ECX
10003566  c1e902               SHR ECX,0x2
10003569  756c                 JNZ 0x100035d7
1000356b  8807                 MOV byte ptr [EDI],AL
1000356d  47                   INC EDI
1000356e  4b                   DEC EBX
1000356f  75fa                 JNZ 0x1000356b
10003571  5b                   POP EBX
10003572  5e                   POP ESI
10003573  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003577  5f                   POP EDI
10003578  c3                   RET
10003579  8917                 MOV dword ptr [EDI],EDX
1000357b  83c704               ADD EDI,0x4
1000357e  49                   DEC ECX
1000357f  74af                 JZ 0x10003530
10003581  bafffefe7e           MOV EDX,0x7efefeff
10003586  8b06                 MOV EAX,dword ptr [ESI]
10003588  03d0                 ADD EDX,EAX
1000358a  83f0ff               XOR EAX,0xffffffff
1000358d  33c2                 XOR EAX,EDX
1000358f  8b16                 MOV EDX,dword ptr [ESI]
10003591  83c604               ADD ESI,0x4
10003594  a900010181           TEST EAX,0x81010100
10003599  74de                 JZ 0x10003579
1000359b  84d2                 TEST DL,DL
1000359d  742c                 JZ 0x100035cb
1000359f  84f6                 TEST DH,DH
100035a1  741e                 JZ 0x100035c1
100035a3  f7c20000ff00         TEST EDX,0xff0000
100035a9  740c                 JZ 0x100035b7
100035ab  f7c2000000ff         TEST EDX,0xff000000
100035b1  75c6                 JNZ 0x10003579
100035b3  8917                 MOV dword ptr [EDI],EDX
100035b5  eb18                 JMP 0x100035cf
100035b7  81e2ffff0000         AND EDX,0xffff
100035bd  8917                 MOV dword ptr [EDI],EDX
100035bf  eb0e                 JMP 0x100035cf
100035c1  81e2ff000000         AND EDX,0xff
100035c7  8917                 MOV dword ptr [EDI],EDX
100035c9  eb04                 JMP 0x100035cf
100035cb  33d2                 XOR EDX,EDX
100035cd  8917                 MOV dword ptr [EDI],EDX
100035cf  83c704               ADD EDI,0x4
100035d2  33c0                 XOR EAX,EAX
100035d4  49                   DEC ECX
100035d5  740a                 JZ 0x100035e1
100035d7  33c0                 XOR EAX,EAX
100035d9  8907                 MOV dword ptr [EDI],EAX
100035db  83c704               ADD EDI,0x4
100035de  49                   DEC ECX
100035df  75f8                 JNZ 0x100035d9
100035e1  83e303               AND EBX,0x3
100035e4  7585                 JNZ 0x1000356b
100035e6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100035ea  5b                   POP EBX
100035eb  5e                   POP ESI
100035ec  5f                   POP EDI
100035ed  c3                   RET
; undefined 2 bytes at 100035ee

; ==== FUNCTION FUN_100035f0 entry=100035f0 sig=int __stdcall FUN_100035f0(void)
100035f0  53                   PUSH EBX
100035f1  56                   PUSH ESI
100035f2  57                   PUSH EDI
100035f3  33db                 XOR EBX,EBX
100035f5  55                   PUSH EBP
100035f6  6a02                 PUSH 0x2
100035f8  bd03000000           MOV EBP,0x3
100035fd  e8feeaffff           CALL 0x10002100
10003602  83c404               ADD ESP,0x4
10003605  392d006b0010         CMP dword ptr [0x10006b00],EBP
1000360b  7e6a                 JLE 0x10003677
1000360d  be0c000000           MOV ESI,0xc
10003612  8b3d08710010         MOV EDI,dword ptr [0x10007108]
10003618  a1fc5a0010           MOV EAX,[0x10005afc]
1000361d  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
10003620  85c0                 TEST EAX,EAX
10003622  7447                 JZ 0x1000366b
10003624  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10003628  740f                 JZ 0x10003639
1000362a  50                   PUSH EAX
1000362b  e8f0010000           CALL 0x10003820
10003630  83c404               ADD ESP,0x4
10003633  83f8ff               CMP EAX,-0x1
10003636  7401                 JZ 0x10003639
10003638  43                   INC EBX
10003639  83fe50               CMP ESI,0x50
1000363c  7c2d                 JL 0x1000366b
1000363e  a1fc5a0010           MOV EAX,[0x10005afc]
10003643  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
10003646  83c020               ADD EAX,0x20
10003649  50                   PUSH EAX
1000364a  ffd7                 CALL EDI
1000364c  8b0dfc5a0010         MOV ECX,dword ptr [0x10005afc]
10003652  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
10003655  52                   PUSH EDX
10003656  e805fcffff           CALL 0x10003260
1000365b  83c404               ADD ESP,0x4
1000365e  8b0dfc5a0010         MOV ECX,dword ptr [0x10005afc]
10003664  c7043100000000       MOV dword ptr [ECX + ESI*0x1],0x0
1000366b  83c604               ADD ESI,0x4
1000366e  45                   INC EBP
1000366f  392d006b0010         CMP dword ptr [0x10006b00],EBP
10003675  7fa1                 JG 0x10003618
10003677  6a02                 PUSH 0x2
10003679  e8f2eaffff           CALL 0x10002170
1000367e  83c404               ADD ESP,0x4
10003681  8bc3                 MOV EAX,EBX
10003683  5d                   POP EBP
10003684  5f                   POP EDI
10003685  5e                   POP ESI
10003686  5b                   POP EBX
10003687  c3                   RET
; undefined 8 bytes at 10003688

; ==== FUNCTION __fflush_lk entry=10003690 sig=int __cdecl __fflush_lk(FILE * param_1)
10003690  56                   PUSH ESI
10003691  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003695  56                   PUSH ESI
10003696  e835000000           CALL 0x100036d0
1000369b  83c404               ADD ESP,0x4
1000369e  85c0                 TEST EAX,EAX
100036a0  7407                 JZ 0x100036a9
100036a2  b8ffffffff           MOV EAX,0xffffffff
100036a7  5e                   POP ESI
100036a8  c3                   RET
100036a9  f6460d40             TEST byte ptr [ESI + 0xd],0x40
100036ad  7419                 JZ 0x100036c8
100036af  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100036b2  50                   PUSH EAX
100036b3  e808020000           CALL 0x100038c0
100036b8  83c404               ADD ESP,0x4
100036bb  83f801               CMP EAX,0x1
100036be  b800000000           MOV EAX,0x0
100036c3  5e                   POP ESI
100036c4  83d0ff               ADC EAX,-0x1
100036c7  c3                   RET
100036c8  33c0                 XOR EAX,EAX
100036ca  5e                   POP ESI
100036cb  c3                   RET
; undefined 4 bytes at 100036cc

; ==== FUNCTION __flush entry=100036d0 sig=int __cdecl __flush(FILE * _File)
100036d0  53                   PUSH EBX
100036d1  56                   PUSH ESI
100036d2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100036d6  57                   PUSH EDI
100036d7  33ff                 XOR EDI,EDI
100036d9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100036dc  8bc8                 MOV ECX,EAX
100036de  80e103               AND CL,0x3
100036e1  80f902               CMP CL,0x2
100036e4  753c                 JNZ 0x10003722
100036e6  a908010000           TEST EAX,0x108
100036eb  7435                 JZ 0x10003722
100036ed  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100036f0  8b1e                 MOV EBX,dword ptr [ESI]
100036f2  2bd8                 SUB EBX,EAX
100036f4  85db                 TEST EBX,EBX
100036f6  7e2a                 JLE 0x10003722
100036f8  53                   PUSH EBX
100036f9  50                   PUSH EAX
100036fa  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100036fd  50                   PUSH EAX
100036fe  e86d020000           CALL 0x10003970
10003703  83c40c               ADD ESP,0xc
10003706  3bc3                 CMP EAX,EBX
10003708  750f                 JNZ 0x10003719
1000370a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000370d  a880                 TEST AL,0x80
1000370f  7411                 JZ 0x10003722
10003711  83e0fd               AND EAX,0xfffffffd
10003714  89460c               MOV dword ptr [ESI + 0xc],EAX
10003717  eb09                 JMP 0x10003722
10003719  834e0c20             OR dword ptr [ESI + 0xc],0x20
1000371d  bfffffffff           MOV EDI,0xffffffff
10003722  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003725  8906                 MOV dword ptr [ESI],EAX
10003727  8bc7                 MOV EAX,EDI
10003729  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10003730  5f                   POP EDI
10003731  5e                   POP ESI
10003732  5b                   POP EBX
10003733  c3                   RET
; undefined 12 bytes at 10003734

; ==== FUNCTION FUN_10003740 entry=10003740 sig=undefined __stdcall FUN_10003740(void)
10003740  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10003742 entry=10003742 sig=undefined FUN_10003742(void)
10003742  e809000000           CALL 0x10003750
10003747  83c404               ADD ESP,0x4
1000374a  c3                   RET

; ==== FUNCTION FUN_1000374b entry=1000374b sig=undefined FUN_1000374b(void)
1000374b  cc                   INT3

; ==== FUNCTION FUN_1000374c entry=1000374c sig=undefined FUN_1000374c(void)
1000374c  cc                   INT3

; ==== FUNCTION FUN_1000374d entry=1000374d sig=undefined FUN_1000374d(void)
1000374d  cc                   INT3

; ==== FUNCTION FUN_1000374e entry=1000374e sig=undefined FUN_1000374e(void)
1000374e  cc                   INT3

; ==== FUNCTION FUN_1000374f entry=1000374f sig=undefined FUN_1000374f(void)
1000374f  cc                   INT3

; ==== FUNCTION flsall entry=10003750 sig=int __cdecl flsall(int param_1)
10003750  83ec04               SUB ESP,0x4
10003753  53                   PUSH EBX
10003754  56                   PUSH ESI
10003755  57                   PUSH EDI
10003756  33db                 XOR EBX,EBX
10003758  55                   PUSH EBP
10003759  33ff                 XOR EDI,EDI
1000375b  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000375f  6a02                 PUSH 0x2
10003761  e89ae9ffff           CALL 0x10002100
10003766  83c404               ADD ESP,0x4
10003769  391d006b0010         CMP dword ptr [0x10006b00],EBX
1000376f  0f8e85000000         JLE 0x100037fa
10003775  33ed                 XOR EBP,EBP
10003777  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000377b  a1fc5a0010           MOV EAX,[0x10005afc]
10003780  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10003783  85c0                 TEST EAX,EAX
10003785  7465                 JZ 0x100037ec
10003787  f6400c83             TEST byte ptr [EAX + 0xc],0x83
1000378b  745f                 JZ 0x100037ec
1000378d  50                   PUSH EAX
1000378e  57                   PUSH EDI
1000378f  e83ceaffff           CALL 0x100021d0
10003794  83c408               ADD ESP,0x8
10003797  a1fc5a0010           MOV EAX,[0x10005afc]
1000379c  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
1000379f  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100037a2  a883                 TEST AL,0x83
100037a4  7434                 JZ 0x100037da
100037a6  83fe01               CMP ESI,0x1
100037a9  7511                 JNZ 0x100037bc
100037ab  51                   PUSH ECX
100037ac  e8dffeffff           CALL 0x10003690
100037b1  83c404               ADD ESP,0x4
100037b4  83f8ff               CMP EAX,-0x1
100037b7  7421                 JZ 0x100037da
100037b9  43                   INC EBX
100037ba  eb1e                 JMP 0x100037da
100037bc  85f6                 TEST ESI,ESI
100037be  751a                 JNZ 0x100037da
100037c0  a802                 TEST AL,0x2
100037c2  7416                 JZ 0x100037da
100037c4  51                   PUSH ECX
100037c5  e8c6feffff           CALL 0x10003690
100037ca  83c404               ADD ESP,0x4
100037cd  83f8ff               CMP EAX,-0x1
100037d0  7508                 JNZ 0x100037da
100037d2  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
100037da  a1fc5a0010           MOV EAX,[0x10005afc]
100037df  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
100037e2  51                   PUSH ECX
100037e3  57                   PUSH EDI
100037e4  e857eaffff           CALL 0x10002240
100037e9  83c408               ADD ESP,0x8
100037ec  83c504               ADD EBP,0x4
100037ef  47                   INC EDI
100037f0  3b3d006b0010         CMP EDI,dword ptr [0x10006b00]
100037f6  7c83                 JL 0x1000377b
100037f8  eb04                 JMP 0x100037fe
100037fa  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100037fe  6a02                 PUSH 0x2
10003800  e86be9ffff           CALL 0x10002170
10003805  83c404               ADD ESP,0x4
10003808  8bc3                 MOV EAX,EBX
1000380a  83fe01               CMP ESI,0x1
1000380d  7404                 JZ 0x10003813
1000380f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003813  5d                   POP EBP
10003814  5f                   POP EDI
10003815  5e                   POP ESI
10003816  5b                   POP EBX
10003817  83c404               ADD ESP,0x4
1000381a  c3                   RET
; undefined 5 bytes at 1000381b

; ==== FUNCTION _fclose entry=10003820 sig=int __cdecl _fclose(FILE * _File)
10003820  56                   PUSH ESI
10003821  57                   PUSH EDI
10003822  bfffffffff           MOV EDI,0xffffffff
10003827  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000382b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000382f  740c                 JZ 0x1000383d
10003831  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10003838  8bc7                 MOV EAX,EDI
1000383a  5f                   POP EDI
1000383b  5e                   POP ESI
1000383c  c3                   RET
1000383d  56                   PUSH ESI
1000383e  e84de9ffff           CALL 0x10002190
10003843  83c404               ADD ESP,0x4
10003846  56                   PUSH ESI
10003847  e814000000           CALL 0x10003860
1000384c  83c404               ADD ESP,0x4
1000384f  8bf8                 MOV EDI,EAX
10003851  56                   PUSH ESI
10003852  e8a9e9ffff           CALL 0x10002200
10003857  83c404               ADD ESP,0x4
1000385a  8bc7                 MOV EAX,EDI
1000385c  5f                   POP EDI
1000385d  5e                   POP ESI
1000385e  c3                   RET
; undefined 1 bytes at 1000385f

; ==== FUNCTION __fclose_lk entry=10003860 sig=int __cdecl __fclose_lk(FILE * param_1)
10003860  56                   PUSH ESI
10003861  57                   PUSH EDI
10003862  bfffffffff           MOV EDI,0xffffffff
10003867  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000386b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
1000386f  7442                 JZ 0x100038b3
10003871  56                   PUSH ESI
10003872  e859feffff           CALL 0x100036d0
10003877  83c404               ADD ESP,0x4
1000387a  8bf8                 MOV EDI,EAX
1000387c  56                   PUSH ESI
1000387d  e86e040000           CALL 0x10003cf0
10003882  83c404               ADD ESP,0x4
10003885  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10003888  50                   PUSH EAX
10003889  e862030000           CALL 0x10003bf0
1000388e  83c404               ADD ESP,0x4
10003891  85c0                 TEST EAX,EAX
10003893  7d07                 JGE 0x1000389c
10003895  bfffffffff           MOV EDI,0xffffffff
1000389a  eb17                 JMP 0x100038b3
1000389c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000389f  85c0                 TEST EAX,EAX
100038a1  7410                 JZ 0x100038b3
100038a3  50                   PUSH EAX
100038a4  e8b7f9ffff           CALL 0x10003260
100038a9  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
100038b0  83c404               ADD ESP,0x4
100038b3  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
100038ba  8bc7                 MOV EAX,EDI
100038bc  5f                   POP EDI
100038bd  5e                   POP ESI
100038be  c3                   RET
; undefined 1 bytes at 100038bf

; ==== FUNCTION __commit entry=100038c0 sig=int __cdecl __commit(int _FileHandle)
100038c0  53                   PUSH EBX
100038c1  56                   PUSH ESI
100038c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100038c6  57                   PUSH EDI
100038c7  3b35106c0010         CMP ESI,dword ptr [0x10006c10]
100038cd  737f                 JNC 0x1000394e
100038cf  8bc6                 MOV EAX,ESI
100038d1  83e0e7               AND EAX,0xffffffe7
100038d4  c1f803               SAR EAX,0x3
100038d7  8d98106b0010         LEA EBX,[EAX + 0x10006b10]
100038dd  8bc6                 MOV EAX,ESI
100038df  83e01f               AND EAX,0x1f
100038e2  8b0b                 MOV ECX,dword ptr [EBX]
100038e4  c1e002               SHL EAX,0x2
100038e7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
100038ea  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
100038ef  745d                 JZ 0x1000394e
100038f1  56                   PUSH ESI
100038f2  e8c9050000           CALL 0x10003ec0
100038f7  83c404               ADD ESP,0x4
100038fa  8b03                 MOV EAX,dword ptr [EBX]
100038fc  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
10003901  742c                 JZ 0x1000392f
10003903  56                   PUSH ESI
10003904  bf00000000           MOV EDI,0x0
10003909  e862050000           CALL 0x10003e70
1000390e  83c404               ADD ESP,0x4
10003911  50                   PUSH EAX
10003912  ff1588710010         CALL dword ptr [0x10007188]
10003918  85c0                 TEST EAX,EAX
1000391a  7508                 JNZ 0x10003924
1000391c  ff1538710010         CALL dword ptr [0x10007138]
10003922  8bf8                 MOV EDI,EAX
10003924  85ff                 TEST EDI,EDI
10003926  7417                 JZ 0x1000393f
10003928  e893040000           CALL 0x10003dc0
1000392d  8938                 MOV dword ptr [EAX],EDI
1000392f  bfffffffff           MOV EDI,0xffffffff
10003934  e877040000           CALL 0x10003db0
10003939  c70009000000         MOV dword ptr [EAX],0x9
1000393f  56                   PUSH ESI
10003940  e8eb050000           CALL 0x10003f30
10003945  83c404               ADD ESP,0x4
10003948  8bc7                 MOV EAX,EDI
1000394a  5f                   POP EDI
1000394b  5e                   POP ESI
1000394c  5b                   POP EBX
1000394d  c3                   RET
1000394e  e85d040000           CALL 0x10003db0
10003953  5f                   POP EDI
10003954  c70009000000         MOV dword ptr [EAX],0x9
1000395a  b8ffffffff           MOV EAX,0xffffffff
1000395f  5e                   POP ESI
10003960  5b                   POP EBX
10003961  c3                   RET
; undefined 14 bytes at 10003962

; ==== FUNCTION __write entry=10003970 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
10003970  56                   PUSH ESI
10003971  57                   PUSH EDI
10003972  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003976  3935106c0010         CMP dword ptr [0x10006c10],ESI
1000397c  764c                 JBE 0x100039ca
1000397e  8bc6                 MOV EAX,ESI
10003980  8bce                 MOV ECX,ESI
10003982  83e0e7               AND EAX,0xffffffe7
10003985  83e11f               AND ECX,0x1f
10003988  c1f803               SAR EAX,0x3
1000398b  c1e102               SHL ECX,0x2
1000398e  8b90106b0010         MOV EDX,dword ptr [EAX + 0x10006b10]
10003994  8d04c9               LEA EAX,[ECX + ECX*0x8]
10003997  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000399c  742c                 JZ 0x100039ca
1000399e  56                   PUSH ESI
1000399f  e81c050000           CALL 0x10003ec0
100039a4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100039a8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100039ac  83c404               ADD ESP,0x4
100039af  50                   PUSH EAX
100039b0  51                   PUSH ECX
100039b1  56                   PUSH ESI
100039b2  e839000000           CALL 0x100039f0
100039b7  83c40c               ADD ESP,0xc
100039ba  8bf8                 MOV EDI,EAX
100039bc  56                   PUSH ESI
100039bd  e86e050000           CALL 0x10003f30
100039c2  83c404               ADD ESP,0x4
100039c5  8bc7                 MOV EAX,EDI
100039c7  5f                   POP EDI
100039c8  5e                   POP ESI
100039c9  c3                   RET
100039ca  e8e1030000           CALL 0x10003db0
100039cf  c70009000000         MOV dword ptr [EAX],0x9
100039d5  e8e6030000           CALL 0x10003dc0
100039da  5f                   POP EDI
100039db  c70000000000         MOV dword ptr [EAX],0x0
100039e1  b8ffffffff           MOV EAX,0xffffffff
100039e6  5e                   POP ESI
100039e7  c3                   RET
; undefined 8 bytes at 100039e8

; ==== FUNCTION FUN_100039f0 entry=100039f0 sig=int __cdecl FUN_100039f0(uint param_1, char * param_2, uint param_3)
100039f0  81ec18040000         SUB ESP,0x418
100039f6  53                   PUSH EBX
100039f7  56                   PUSH ESI
100039f8  57                   PUSH EDI
100039f9  33db                 XOR EBX,EBX
100039fb  895c241c             MOV dword ptr [ESP + 0x1c],EBX
100039ff  55                   PUSH EBP
10003a00  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
10003a07  3beb                 CMP EBP,EBX
10003a09  750d                 JNZ 0x10003a18
10003a0b  33c0                 XOR EAX,EAX
10003a0d  5d                   POP EBP
10003a0e  5f                   POP EDI
10003a0f  5e                   POP ESI
10003a10  5b                   POP EBX
10003a11  81c418040000         ADD ESP,0x418
10003a17  c3                   RET
10003a18  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
10003a1f  8bc2                 MOV EAX,EDX
10003a21  83e0e7               AND EAX,0xffffffe7
10003a24  c1f803               SAR EAX,0x3
10003a27  05106b0010           ADD EAX,0x10006b10
10003a2c  89442418             MOV dword ptr [ESP + 0x18],EAX
10003a30  8bc2                 MOV EAX,EDX
10003a32  83e01f               AND EAX,0x1f
10003a35  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10003a39  c1e002               SHL EAX,0x2
10003a3c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
10003a3f  8b06                 MOV EAX,dword ptr [ESI]
10003a41  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10003a45  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
10003a4a  740d                 JZ 0x10003a59
10003a4c  6a02                 PUSH 0x2
10003a4e  6a00                 PUSH 0x0
10003a50  52                   PUSH EDX
10003a51  e80a050000           CALL 0x10003f60
10003a56  83c40c               ADD ESP,0xc
10003a59  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003a5d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003a61  0308                 ADD ECX,dword ptr [EAX]
10003a63  f6410480             TEST byte ptr [ECX + 0x4],0x80
10003a67  0f8488000000         JZ 0x10003af5
10003a6d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10003a75  8bbc2430040000       MOV EDI,dword ptr [ESP + 0x430]
10003a7c  8bc7                 MOV EAX,EDI
10003a7e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10003a85  3bc5                 CMP EAX,EBP
10003a87  0f83a1000000         JNC 0x10003b2e
10003a8d  8d742424             LEA ESI,[ESP + 0x24]
10003a91  8bc7                 MOV EAX,EDI
10003a93  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10003a9a  3bc5                 CMP EAX,EBP
10003a9c  731e                 JNC 0x10003abc
10003a9e  8a07                 MOV AL,byte ptr [EDI]
10003aa0  47                   INC EDI
10003aa1  3c0a                 CMP AL,0xa
10003aa3  7505                 JNZ 0x10003aaa
10003aa5  c6060d               MOV byte ptr [ESI],0xd
10003aa8  43                   INC EBX
10003aa9  46                   INC ESI
10003aaa  8806                 MOV byte ptr [ESI],AL
10003aac  46                   INC ESI
10003aad  8bc6                 MOV EAX,ESI
10003aaf  8d4c2424             LEA ECX,[ESP + 0x24]
10003ab3  2bc1                 SUB EAX,ECX
10003ab5  3d00040000           CMP EAX,0x400
10003aba  7cd5                 JL 0x10003a91
10003abc  8d442424             LEA EAX,[ESP + 0x24]
10003ac0  6a00                 PUSH 0x0
10003ac2  2bf0                 SUB ESI,EAX
10003ac4  8d4c2428             LEA ECX,[ESP + 0x28]
10003ac8  8d442418             LEA EAX,[ESP + 0x18]
10003acc  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10003ad0  50                   PUSH EAX
10003ad1  56                   PUSH ESI
10003ad2  51                   PUSH ECX
10003ad3  8b02                 MOV EAX,dword ptr [EDX]
10003ad5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10003ad9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
10003adc  52                   PUSH EDX
10003add  ff1578710010         CALL dword ptr [0x10007178]
10003ae3  85c0                 TEST EAX,EAX
10003ae5  743d                 JZ 0x10003b24
10003ae7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003aeb  01442420             ADD dword ptr [ESP + 0x20],EAX
10003aef  3bf0                 CMP ESI,EAX
10003af1  7e89                 JLE 0x10003a7c
10003af3  eb39                 JMP 0x10003b2e
10003af5  8d442414             LEA EAX,[ESP + 0x14]
10003af9  6a00                 PUSH 0x0
10003afb  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
10003b02  50                   PUSH EAX
10003b03  55                   PUSH EBP
10003b04  8b09                 MOV ECX,dword ptr [ECX]
10003b06  52                   PUSH EDX
10003b07  51                   PUSH ECX
10003b08  ff1578710010         CALL dword ptr [0x10007178]
10003b0e  85c0                 TEST EAX,EAX
10003b10  7412                 JZ 0x10003b24
10003b12  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10003b1a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003b1e  89442420             MOV dword ptr [ESP + 0x20],EAX
10003b22  eb0a                 JMP 0x10003b2e
10003b24  ff1538710010         CALL dword ptr [0x10007138]
10003b2a  89442410             MOV dword ptr [ESP + 0x10],EAX
10003b2e  837c242000           CMP dword ptr [ESP + 0x20],0x0
10003b33  0f85a1000000         JNZ 0x10003bda
10003b39  837c241000           CMP dword ptr [ESP + 0x10],0x0
10003b3e  744a                 JZ 0x10003b8a
10003b40  837c241005           CMP dword ptr [ESP + 0x10],0x5
10003b45  7526                 JNZ 0x10003b6d
10003b47  e864020000           CALL 0x10003db0
10003b4c  c70009000000         MOV dword ptr [EAX],0x9
10003b52  e869020000           CALL 0x10003dc0
10003b57  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003b5b  5d                   POP EBP
10003b5c  5f                   POP EDI
10003b5d  8908                 MOV dword ptr [EAX],ECX
10003b5f  b8ffffffff           MOV EAX,0xffffffff
10003b64  5e                   POP ESI
10003b65  5b                   POP EBX
10003b66  81c418040000         ADD ESP,0x418
10003b6c  c3                   RET
10003b6d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003b71  51                   PUSH ECX
10003b72  e8b9010000           CALL 0x10003d30
10003b77  83c404               ADD ESP,0x4
10003b7a  b8ffffffff           MOV EAX,0xffffffff
10003b7f  5d                   POP EBP
10003b80  5f                   POP EDI
10003b81  5e                   POP ESI
10003b82  5b                   POP EBX
10003b83  81c418040000         ADD ESP,0x418
10003b89  c3                   RET
10003b8a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003b8e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003b92  8b10                 MOV EDX,dword ptr [EAX]
10003b94  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
10003b99  7419                 JZ 0x10003bb4
10003b9b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
10003ba2  80381a               CMP byte ptr [EAX],0x1a
10003ba5  750d                 JNZ 0x10003bb4
10003ba7  33c0                 XOR EAX,EAX
10003ba9  5d                   POP EBP
10003baa  5f                   POP EDI
10003bab  5e                   POP ESI
10003bac  5b                   POP EBX
10003bad  81c418040000         ADD ESP,0x418
10003bb3  c3                   RET
10003bb4  e8f7010000           CALL 0x10003db0
10003bb9  c7001c000000         MOV dword ptr [EAX],0x1c
10003bbf  e8fc010000           CALL 0x10003dc0
10003bc4  5d                   POP EBP
10003bc5  c70000000000         MOV dword ptr [EAX],0x0
10003bcb  b8ffffffff           MOV EAX,0xffffffff
10003bd0  5f                   POP EDI
10003bd1  5e                   POP ESI
10003bd2  5b                   POP EBX
10003bd3  81c418040000         ADD ESP,0x418
10003bd9  c3                   RET
10003bda  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10003bde  5d                   POP EBP
10003bdf  2bc3                 SUB EAX,EBX
10003be1  5f                   POP EDI
10003be2  5e                   POP ESI
10003be3  5b                   POP EBX
10003be4  81c418040000         ADD ESP,0x418
10003bea  c3                   RET
; undefined 5 bytes at 10003beb

; ==== FUNCTION __close entry=10003bf0 sig=int __cdecl __close(int _FileHandle)
10003bf0  56                   PUSH ESI
10003bf1  57                   PUSH EDI
10003bf2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003bf6  3935106c0010         CMP dword ptr [0x10006c10],ESI
10003bfc  7642                 JBE 0x10003c40
10003bfe  8bc6                 MOV EAX,ESI
10003c00  8bce                 MOV ECX,ESI
10003c02  83e0e7               AND EAX,0xffffffe7
10003c05  83e11f               AND ECX,0x1f
10003c08  c1f803               SAR EAX,0x3
10003c0b  c1e102               SHL ECX,0x2
10003c0e  8b90106b0010         MOV EDX,dword ptr [EAX + 0x10006b10]
10003c14  8d04c9               LEA EAX,[ECX + ECX*0x8]
10003c17  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
10003c1c  7422                 JZ 0x10003c40
10003c1e  56                   PUSH ESI
10003c1f  e89c020000           CALL 0x10003ec0
10003c24  83c404               ADD ESP,0x4
10003c27  56                   PUSH ESI
10003c28  e833000000           CALL 0x10003c60
10003c2d  83c404               ADD ESP,0x4
10003c30  8bf8                 MOV EDI,EAX
10003c32  56                   PUSH ESI
10003c33  e8f8020000           CALL 0x10003f30
10003c38  83c404               ADD ESP,0x4
10003c3b  8bc7                 MOV EAX,EDI
10003c3d  5f                   POP EDI
10003c3e  5e                   POP ESI
10003c3f  c3                   RET
10003c40  e86b010000           CALL 0x10003db0
10003c45  c70009000000         MOV dword ptr [EAX],0x9
10003c4b  e870010000           CALL 0x10003dc0
10003c50  5f                   POP EDI
10003c51  c70000000000         MOV dword ptr [EAX],0x0
10003c57  b8ffffffff           MOV EAX,0xffffffff
10003c5c  5e                   POP ESI
10003c5d  c3                   RET
; undefined 2 bytes at 10003c5e

; ==== FUNCTION __close_lk entry=10003c60 sig=undefined4 __cdecl __close_lk(uint param_1)
10003c60  56                   PUSH ESI
10003c61  57                   PUSH EDI
10003c62  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003c66  83fe01               CMP ESI,0x1
10003c69  7405                 JZ 0x10003c70
10003c6b  83fe02               CMP ESI,0x2
10003c6e  751a                 JNZ 0x10003c8a
10003c70  6a02                 PUSH 0x2
10003c72  e8f9010000           CALL 0x10003e70
10003c77  83c404               ADD ESP,0x4
10003c7a  8bf8                 MOV EDI,EAX
10003c7c  6a01                 PUSH 0x1
10003c7e  e8ed010000           CALL 0x10003e70
10003c83  83c404               ADD ESP,0x4
10003c86  3bf8                 CMP EDI,EAX
10003c88  741e                 JZ 0x10003ca8
10003c8a  56                   PUSH ESI
10003c8b  e8e0010000           CALL 0x10003e70
10003c90  83c404               ADD ESP,0x4
10003c93  50                   PUSH EAX
10003c94  ff153c710010         CALL dword ptr [0x1000713c]
10003c9a  85c0                 TEST EAX,EAX
10003c9c  750a                 JNZ 0x10003ca8
10003c9e  ff1538710010         CALL dword ptr [0x10007138]
10003ca4  8bf8                 MOV EDI,EAX
10003ca6  eb02                 JMP 0x10003caa
10003ca8  33ff                 XOR EDI,EDI
10003caa  56                   PUSH ESI
10003cab  e820010000           CALL 0x10003dd0
10003cb0  83c404               ADD ESP,0x4
10003cb3  85ff                 TEST EDI,EDI
10003cb5  7411                 JZ 0x10003cc8
10003cb7  57                   PUSH EDI
10003cb8  e873000000           CALL 0x10003d30
10003cbd  83c404               ADD ESP,0x4
10003cc0  b8ffffffff           MOV EAX,0xffffffff
10003cc5  5f                   POP EDI
10003cc6  5e                   POP ESI
10003cc7  c3                   RET
10003cc8  8bc6                 MOV EAX,ESI
10003cca  83e61f               AND ESI,0x1f
10003ccd  c1e602               SHL ESI,0x2
10003cd0  83e0e7               AND EAX,0xffffffe7
10003cd3  c1f803               SAR EAX,0x3
10003cd6  5f                   POP EDI
10003cd7  8b88106b0010         MOV ECX,dword ptr [EAX + 0x10006b10]
10003cdd  8d04f6               LEA EAX,[ESI + ESI*0x8]
10003ce0  5e                   POP ESI
10003ce1  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
10003ce6  33c0                 XOR EAX,EAX
10003ce8  c3                   RET
; undefined 7 bytes at 10003ce9

; ==== FUNCTION __freebuf entry=10003cf0 sig=void __cdecl __freebuf(FILE * _File)
10003cf0  56                   PUSH ESI
10003cf1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003cf5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003cf8  a883                 TEST AL,0x83
10003cfa  742b                 JZ 0x10003d27
10003cfc  a808                 TEST AL,0x8
10003cfe  7427                 JZ 0x10003d27
10003d00  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003d03  50                   PUSH EAX
10003d04  e857f5ffff           CALL 0x10003260
10003d09  83c404               ADD ESP,0x4
10003d0c  c70600000000         MOV dword ptr [ESI],0x0
10003d12  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
10003d19  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10003d20  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10003d27  5e                   POP ESI
10003d28  c3                   RET
; undefined 7 bytes at 10003d29

; ==== FUNCTION __dosmaperr entry=10003d30 sig=void __cdecl __dosmaperr(ulong param_1)
10003d30  56                   PUSH ESI
10003d31  e88a000000           CALL 0x10003dc0
10003d36  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003d3a  33f6                 XOR ESI,ESI
10003d3c  8908                 MOV dword ptr [EAX],ECX
10003d3e  b828580010           MOV EAX,0x10005828
10003d43  3908                 CMP dword ptr [EAX],ECX
10003d45  7422                 JZ 0x10003d69
10003d47  83c008               ADD EAX,0x8
10003d4a  46                   INC ESI
10003d4b  3d90590010           CMP EAX,0x10005990
10003d50  72f1                 JC 0x10003d43
10003d52  83f913               CMP ECX,0x13
10003d55  7222                 JC 0x10003d79
10003d57  83f924               CMP ECX,0x24
10003d5a  771d                 JA 0x10003d79
10003d5c  e84f000000           CALL 0x10003db0
10003d61  5e                   POP ESI
10003d62  c7000d000000         MOV dword ptr [EAX],0xd
10003d68  c3                   RET
10003d69  e842000000           CALL 0x10003db0
10003d6e  8b0cf52c580010       MOV ECX,dword ptr [ESI*0x8 + 0x1000582c]
10003d75  5e                   POP ESI
10003d76  8908                 MOV dword ptr [EAX],ECX
10003d78  c3                   RET
10003d79  81f9bc000000         CMP ECX,0xbc
10003d7f  7215                 JC 0x10003d96
10003d81  81f9ca000000         CMP ECX,0xca
10003d87  770d                 JA 0x10003d96
10003d89  e822000000           CALL 0x10003db0
10003d8e  5e                   POP ESI
10003d8f  c70008000000         MOV dword ptr [EAX],0x8
10003d95  c3                   RET
10003d96  e815000000           CALL 0x10003db0
10003d9b  5e                   POP ESI
10003d9c  c70016000000         MOV dword ptr [EAX],0x16
10003da2  c3                   RET
; undefined 13 bytes at 10003da3

; ==== FUNCTION FUN_10003db0 entry=10003db0 sig=int * __stdcall FUN_10003db0(void)
10003db0  e8cbe6ffff           CALL 0x10002480
10003db5  83c008               ADD EAX,0x8
10003db8  c3                   RET
; undefined 7 bytes at 10003db9

; ==== FUNCTION FUN_10003dc0 entry=10003dc0 sig=ulong * __stdcall FUN_10003dc0(void)
10003dc0  e8bbe6ffff           CALL 0x10002480
10003dc5  83c00c               ADD EAX,0xc
10003dc8  c3                   RET
; undefined 7 bytes at 10003dc9

; ==== FUNCTION FUN_10003dd0 entry=10003dd0 sig=undefined4 __cdecl FUN_10003dd0(uint param_1)
10003dd0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003dd4  56                   PUSH ESI
10003dd5  57                   PUSH EDI
10003dd6  3b0d106c0010         CMP ECX,dword ptr [0x10006c10]
10003ddc  7365                 JNC 0x10003e43
10003dde  8bc1                 MOV EAX,ECX
10003de0  83e0e7               AND EAX,0xffffffe7
10003de3  c1f803               SAR EAX,0x3
10003de6  8db8106b0010         LEA EDI,[EAX + 0x10006b10]
10003dec  8bc1                 MOV EAX,ECX
10003dee  83e01f               AND EAX,0x1f
10003df1  c1e002               SHL EAX,0x2
10003df4  8d34c0               LEA ESI,[EAX + EAX*0x8]
10003df7  8b07                 MOV EAX,dword ptr [EDI]
10003df9  03c6                 ADD EAX,ESI
10003dfb  f6400401             TEST byte ptr [EAX + 0x4],0x1
10003dff  7442                 JZ 0x10003e43
10003e01  8338ff               CMP dword ptr [EAX],-0x1
10003e04  743d                 JZ 0x10003e43
10003e06  833df450001001       CMP dword ptr [0x100050f4],0x1
10003e0d  7526                 JNZ 0x10003e35
10003e0f  85c9                 TEST ECX,ECX
10003e11  740c                 JZ 0x10003e1f
10003e13  83f901               CMP ECX,0x1
10003e16  740d                 JZ 0x10003e25
10003e18  83f902               CMP ECX,0x2
10003e1b  740e                 JZ 0x10003e2b
10003e1d  eb16                 JMP 0x10003e35
10003e1f  6a00                 PUSH 0x0
10003e21  6af6                 PUSH -0xa
10003e23  eb0a                 JMP 0x10003e2f
10003e25  6a00                 PUSH 0x0
10003e27  6af5                 PUSH -0xb
10003e29  eb04                 JMP 0x10003e2f
10003e2b  6a00                 PUSH 0x0
10003e2d  6af4                 PUSH -0xc
10003e2f  ff1540710010         CALL dword ptr [0x10007140]
10003e35  8b07                 MOV EAX,dword ptr [EDI]
10003e37  5f                   POP EDI
10003e38  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
10003e3f  33c0                 XOR EAX,EAX
10003e41  5e                   POP ESI
10003e42  c3                   RET
10003e43  e868ffffff           CALL 0x10003db0
10003e48  c70009000000         MOV dword ptr [EAX],0x9
10003e4e  e86dffffff           CALL 0x10003dc0
10003e53  5f                   POP EDI
10003e54  c70000000000         MOV dword ptr [EAX],0x0
10003e5a  b8ffffffff           MOV EAX,0xffffffff
10003e5f  5e                   POP ESI
10003e60  c3                   RET
; undefined 15 bytes at 10003e61

; ==== FUNCTION FUN_10003e70 entry=10003e70 sig=undefined4 __cdecl FUN_10003e70(uint param_1)
10003e70  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003e74  390d106c0010         CMP dword ptr [0x10006c10],ECX
10003e7a  7622                 JBE 0x10003e9e
10003e7c  8bc1                 MOV EAX,ECX
10003e7e  83e11f               AND ECX,0x1f
10003e81  c1e102               SHL ECX,0x2
10003e84  83e0e7               AND EAX,0xffffffe7
10003e87  c1f803               SAR EAX,0x3
10003e8a  8d14c9               LEA EDX,[ECX + ECX*0x8]
10003e8d  8b80106b0010         MOV EAX,dword ptr [EAX + 0x10006b10]
10003e93  03c2                 ADD EAX,EDX
10003e95  f6400401             TEST byte ptr [EAX + 0x4],0x1
10003e99  7403                 JZ 0x10003e9e
10003e9b  8b00                 MOV EAX,dword ptr [EAX]
10003e9d  c3                   RET
10003e9e  e80dffffff           CALL 0x10003db0
10003ea3  c70009000000         MOV dword ptr [EAX],0x9
10003ea9  e812ffffff           CALL 0x10003dc0
10003eae  c70000000000         MOV dword ptr [EAX],0x0
10003eb4  b8ffffffff           MOV EAX,0xffffffff
10003eb9  c3                   RET
; undefined 6 bytes at 10003eba

; ==== FUNCTION __lock_fhandle entry=10003ec0 sig=int __cdecl __lock_fhandle(int _Filehandle)
10003ec0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003ec4  53                   PUSH EBX
10003ec5  56                   PUSH ESI
10003ec6  8bc8                 MOV ECX,EAX
10003ec8  57                   PUSH EDI
10003ec9  83e1e7               AND ECX,0xffffffe7
10003ecc  c1f903               SAR ECX,0x3
10003ecf  83e01f               AND EAX,0x1f
10003ed2  c1e002               SHL EAX,0x2
10003ed5  8db9106b0010         LEA EDI,[ECX + 0x10006b10]
10003edb  8d34c0               LEA ESI,[EAX + EAX*0x8]
10003ede  8b1f                 MOV EBX,dword ptr [EDI]
10003ee0  03de                 ADD EBX,ESI
10003ee2  837b0800             CMP dword ptr [EBX + 0x8],0x0
10003ee6  7527                 JNZ 0x10003f0f
10003ee8  6a11                 PUSH 0x11
10003eea  e811e2ffff           CALL 0x10002100
10003eef  83c404               ADD ESP,0x4
10003ef2  837b0800             CMP dword ptr [EBX + 0x8],0x0
10003ef6  750d                 JNZ 0x10003f05
10003ef8  8d430c               LEA EAX,[EBX + 0xc]
10003efb  50                   PUSH EAX
10003efc  ff1504710010         CALL dword ptr [0x10007104]
10003f02  ff4308               INC dword ptr [EBX + 0x8]
10003f05  6a11                 PUSH 0x11
10003f07  e864e2ffff           CALL 0x10002170
10003f0c  83c404               ADD ESP,0x4
10003f0f  8b07                 MOV EAX,dword ptr [EDI]
10003f11  03c6                 ADD EAX,ESI
10003f13  83c00c               ADD EAX,0xc
10003f16  50                   PUSH EAX
10003f17  ff150c710010         CALL dword ptr [0x1000710c]
10003f1d  5f                   POP EDI
10003f1e  5e                   POP ESI
10003f1f  5b                   POP EBX
10003f20  c3                   RET
; undefined 15 bytes at 10003f21

; ==== FUNCTION __unlock_fhandle entry=10003f30 sig=void __cdecl __unlock_fhandle(int _Filehandle)
10003f30  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003f34  8bc1                 MOV EAX,ECX
10003f36  83e11f               AND ECX,0x1f
10003f39  c1e102               SHL ECX,0x2
10003f3c  83e0e7               AND EAX,0xffffffe7
10003f3f  c1f803               SAR EAX,0x3
10003f42  8d14c9               LEA EDX,[ECX + ECX*0x8]
10003f45  8b80106b0010         MOV EAX,dword ptr [EAX + 0x10006b10]
10003f4b  03c2                 ADD EAX,EDX
10003f4d  83c00c               ADD EAX,0xc
10003f50  50                   PUSH EAX
10003f51  ff1510710010         CALL dword ptr [0x10007110]
10003f57  c3                   RET
; undefined 8 bytes at 10003f58

; ==== FUNCTION __lseek_lk entry=10003f60 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
10003f60  56                   PUSH ESI
10003f61  57                   PUSH EDI
10003f62  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003f66  56                   PUSH ESI
10003f67  e804ffffff           CALL 0x10003e70
10003f6c  83c404               ADD ESP,0x4
10003f6f  83f8ff               CMP EAX,-0x1
10003f72  7513                 JNZ 0x10003f87
10003f74  e837feffff           CALL 0x10003db0
10003f79  5f                   POP EDI
10003f7a  c70009000000         MOV dword ptr [EAX],0x9
10003f80  b8ffffffff           MOV EAX,0xffffffff
10003f85  5e                   POP ESI
10003f86  c3                   RET
10003f87  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003f8b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003f8f  51                   PUSH ECX
10003f90  6a00                 PUSH 0x0
10003f92  52                   PUSH EDX
10003f93  50                   PUSH EAX
10003f94  ff15f0700010         CALL dword ptr [0x100070f0]
10003f9a  83f8ff               CMP EAX,-0x1
10003f9d  8bf8                 MOV EDI,EAX
10003f9f  b800000000           MOV EAX,0x0
10003fa4  7506                 JNZ 0x10003fac
10003fa6  ff1538710010         CALL dword ptr [0x10007138]
10003fac  85c0                 TEST EAX,EAX
10003fae  7411                 JZ 0x10003fc1
10003fb0  50                   PUSH EAX
10003fb1  e87afdffff           CALL 0x10003d30
10003fb6  83c404               ADD ESP,0x4
10003fb9  b8ffffffff           MOV EAX,0xffffffff
10003fbe  5f                   POP EDI
10003fbf  5e                   POP ESI
10003fc0  c3                   RET
10003fc1  8bc6                 MOV EAX,ESI
10003fc3  83e61f               AND ESI,0x1f
10003fc6  c1e602               SHL ESI,0x2
10003fc9  83e0e7               AND EAX,0xffffffe7
10003fcc  c1f803               SAR EAX,0x3
10003fcf  8b88106b0010         MOV ECX,dword ptr [EAX + 0x10006b10]
10003fd5  8d04f6               LEA EAX,[ESI + ESI*0x8]
10003fd8  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
10003fdd  8bc7                 MOV EAX,EDI
10003fdf  5f                   POP EDI
10003fe0  5e                   POP ESI
10003fe1  c3                   RET
; undefined 30 bytes at 10003fe2
10004000  undefined4 00000000h
10004004  undefined4 00000000h
10004008  undefined4 00000000h
1000400c  undefined4 00000000h
; undefined 32 bytes at 10004010
10004030  undefined4 00000001h
10004034  undefined4 00000000h
10004038  undefined4 000000C0h
1000403c  undefined4 46000000h
; undefined 688 bytes at 10004040
100042f0  undefined4 BCC00E6Ah
100042f4  undefined4 11CFB303h
100042f8  undefined4 00083294h
100042fc  undefined4 C30D1607h
; undefined 48 bytes at 10004300
10004330  addr 10001365
10004334  addr 1000137c
10004338  addr 10001395
1000433c  addr 10001453
10004340  addr 10001597
10004344  addr 100015ae
10004348  addr 100015c7
; undefined 4 bytes at 1000434c
10004350  addr 10001685
10004354  addr 1000169c
10004358  addr 100016b5
1000435c  addr 100018cf
10004360  addr 100018de
10004364  addr 10001862
10004368  addr 100017b1
1000436c  addr 100017b6
10004370  addr 100017d3
10004374  addr 1000184b
10004378  addr 1000185d
1000437c  addr 1000189f
10004380  addr 100018b1
10004384  addr 100018c7
10004388  addr 10001901
1000438c  ds "IsTNT"
; undefined 2 bytes at 10004392
10004394  ds "kernel32.dll"
; undefined 3 bytes at 100043a1
100043a4  ds "runtime error "
; undefined 4 bytes at 100043b4
100043b8  ds "TLOSS error\r\n"
100043c8  ds "SING error\r\n"
100043d8  ds "DOMAIN error\r\n"
100043e8  ds "R6027\r\n- not enough space for lowio initialization\r\n"
10004420  ds "R6026\r\n- not enough space for stdio initialization\r\n"
10004458  ds "R6025\r\n- pure virtual function call\r\n"
10004480  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
100044b8  ds "R6019\r\n- unable to open console device\r\n"
100044e4  ds "R6018\r\n- unexpected heap error\r\n"
10004508  ds "R6017\r\n- unexpected multithread lock error\r\n"
10004538  ds "R6016\r\n- not enough space for thread data\r\n"
10004564  ds "\r\nabnormal program termination\r\n"
10004588  ds "R6009\r\n- not enough space for environment\r\n"
100045b4  ds "R6008\r\n- not enough space for arguments\r\n"
100045e0  ds "R6002\r\n- floating point not loaded\r\n"
10004608  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000462d
10004630  undefined4 00000A0Ah
10004634  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 10004650
10004654  ds "<program name unknown>"
1000466c  ds "GetLastActivePopup"
; undefined 1 bytes at 1000467f
10004680  ds "GetActiveWindow"
10004690  ds "MessageBoxA"
1000469c  ds "user32.dll"
; undefined 9 bytes at 100046a7
100046b0  IMAGE_DIRECTORY_ENTRY_EXPORT 
100046d8  ibo32 1000109d
100046dc  ibo32 100010dd
100046e0  ibo32 100012c0
100046e4  ibo32 10001095
100046e8  ibo32 100011fc
100046ec  ibo32 1000471e
100046f0  ibo32 1000472e
100046f4  ibo32 1000473e
100046f8  ibo32 1000474e
100046fc  ibo32 10004760
10004700  dw 0h
10004702  dw 1h
10004704  dw 2h
10004706  dw 3h
10004708  dw 4h
1000470a  ds "MacPaint Import.x32"
1000471e  ds "DllCanUnloadNow"
1000472e  ds "DllGetClassForm"
1000473e  ds "DllGetClassInfo"
1000474e  ds "DllGetClassObject"
10004760  ds "DllGetInterface"
; undefined 196 bytes at 10004770
10005034  undefined4 00000000h
10005038  ds "UnderstoodReceptors"
1000504c  ds "FileExts"
; undefined 3 bytes at 10005055
10005058  ds "*.mpt;*.mac;*.pnt"
; undefined 2 bytes at 1000506a
1000506c  ds "MacScrapTypes"
; undefined 2 bytes at 1000507a
1000507c  ds "FileTypes"
; undefined 10 bytes at 10005086
10005090  ds "FileCreator"
; undefined 8 bytes at 1000509c
100050a4  ds "Format"
; undefined 1 bytes at 100050ab
100050ac  ds "kMoaCfFormat_PNTG"
; undefined 10 bytes at 100050be
100050c8  ds "MacPaint"
; undefined 15 bytes at 100050d1
100050e0  undefined4 00000000h
100050e4  undefined4 00000000h
; undefined 4 bytes at 100050e8
100050ec  addr 100022a0
100050f0  undefined4 00000000h
100050f4  undefined4 00000000h
100050f8  undefined4 00000000h
100050fc  addr 10005998
; undefined 28 bytes at 10005100
1000511c  addr 100059c8
; undefined 12 bytes at 10005120
1000512c  addr 100059e0
; undefined 12 bytes at 10005130
1000513c  addr 100059b0
; undefined 124 bytes at 10005140
100051bc  undefined4 00000000h
; undefined 48 bytes at 100051c0
100051f0  undefined1 00h
; undefined 3 bytes at 100051f1
100051f4  undefined4 00000000h
100051f8  undefined4 00000000h
100051fc  undefined4 FFFFFFFFh
; undefined 48 bytes at 10005200
10005230  undefined4 00000000h
10005234  undefined1 00h
; undefined 255 bytes at 10005235
10005334  undefined4 00000000h
; undefined 8 bytes at 10005338
10005340  undefined4 00000000h
10005344  undefined4 00000000h
10005348  undefined4 00000000h
1000534c  undefined4 00000000h
10005350  undefined1 01h
10005351  undefined1 02h
; undefined 6 bytes at 10005352
10005358  undefined4 000003A4h
; undefined 44 bytes at 1000535c
10005388  undefined4 000003A8h
; undefined 192 bytes at 1000538c
1000544c  undefined4 00000000h
10005450  undefined4 00000002h
; undefined 4 bytes at 10005454
10005458  undefined4 00000008h
; undefined 4 bytes at 1000545c
10005460  undefined4 00000009h
10005464  addr 10004588
; undefined 112 bytes at 10005468
100054d8  undefined4 00000000h
; undefined 4 bytes at 100054dc
100054e0  addr 10005b00
; undefined 12 bytes at 100054e4
100054f0  undefined4 00000000h
; undefined 28 bytes at 100054f4
10005510  undefined4 00000001h
; undefined 756 bytes at 10005514
10005808  undefined4 00000000h
1000580c  undefined4 00000000h
10005810  undefined4 00000000h
10005814  undefined4 00000000h
; undefined 8 bytes at 10005818
10005820  undefined4 00000000h
; undefined 4 bytes at 10005824
10005828  undefined4 00000001h
; undefined 4 bytes at 1000582c
10005830  undefined4 00000002h
10005834  undefined4 00000002h
; undefined 344 bytes at 10005838
10005990  undefined4 00000000h
; undefined 360 bytes at 10005994
10005afc  undefined4 00000000h
; undefined 4096 bytes at 10005b00
10006b00  undefined4 00000000h
; undefined 12 bytes at 10006b04
10006b10  undefined4 00000000h
10006b14  undefined4 00000000h
; undefined 248 bytes at 10006b18
10006c10  undefined4 00000000h
10006c14  undefined4 00000000h
10006c18  undefined4 00000000h
10006c1c  undefined4 00000000h
10006c20  undefined4 00000000h
10006c24  undefined4 00000000h
10006c28  undefined4 00000000h
10007000  ddw 70E4h
10007004  ddw 0h
10007008  ddw 0h
1000700c  ddw 7194h
10007010  ddw 7190h
10007014  ddw 703Ch
10007018  ddw 0h
1000701c  ddw 0h
10007020  ddw 7472h
10007024  ddw 70E8h
; undefined 20 bytes at 10007028
1000703c  ddw 72F6h
10007040  ddw 72E8h
10007044  ddw 7460h
10007048  ddw 71A0h
1000704c  ddw 71B2h
10007050  ddw 71C4h
10007054  ddw 71D8h
10007058  ddw 71E6h
1000705c  ddw 7202h
10007060  ddw 721Ah
10007064  ddw 7232h
10007068  ddw 724Ah
1000706c  ddw 7258h
10007070  ddw 726Ch
10007074  ddw 7280h
10007078  ddw 7296h
1000707c  ddw 72A4h
10007080  ddw 72B0h
10007084  ddw 72BAh
10007088  ddw 72CAh
1000708c  ddw 72D8h
10007090  ddw 7442h
10007094  ddw 7450h
10007098  ddw 7304h
1000709c  ddw 7316h
100070a0  ddw 7324h
100070a4  ddw 7334h
100070a8  ddw 7346h
100070ac  ddw 735Ch
100070b0  ddw 7368h
100070b4  ddw 7372h
100070b8  ddw 737Eh
100070bc  ddw 7398h
100070c0  ddw 73B0h
100070c4  ddw 73CAh
100070c8  ddw 73E4h
100070cc  ddw 73FAh
100070d0  ddw 7406h
100070d4  ddw 7412h
100070d8  ddw 741Eh
100070dc  ddw 742Eh
; undefined 8 bytes at 100070e0
100070e8  addr 000072f6
100070ec  addr 000072e8
100070f0  addr 00007460
100070f4  addr 000071a0
100070f8  addr 000071b2
100070fc  addr 000071c4
10007100  addr 000071d8
10007104  addr 000071e6
10007108  addr 00007202
1000710c  addr 0000721a
10007110  addr 00007232
10007114  addr 0000724a
10007118  addr 00007258
1000711c  addr 0000726c
10007120  addr 00007280
10007124  addr 00007296
10007128  addr 000072a4
1000712c  addr 000072b0
10007130  addr 000072ba
10007134  addr 000072ca
10007138  addr 000072d8
1000713c  addr 00007442
10007140  addr 00007450
10007144  addr 00007304
10007148  addr 00007316
1000714c  addr 00007324
10007150  addr 00007334
10007154  addr 00007346
10007158  addr 0000735c
1000715c  addr 00007368
10007160  addr 00007372
10007164  addr 0000737e
10007168  addr 00007398
1000716c  addr 000073b0
10007170  addr 000073ca
10007174  addr 000073e4
10007178  addr 000073fa
1000717c  addr 00007406
10007180  addr 00007412
10007184  addr 0000741e
10007188  addr 0000742e
; undefined 8 bytes at 1000718c
10007194  ds "USER32.dll"
; undefined 1 bytes at 1000719f
100071a0  dw 9Fh
100071a2  ds "GetCommandLineA"
100071b2  dw 103h
100071b4  ds "GetProcAddress"
; undefined 1 bytes at 100071c3
100071c4  dw EBh
100071c6  ds "GetModuleHandleA"
; undefined 1 bytes at 100071d7
100071d8  dw 137h
100071da  ds "GetVersion"
; undefined 1 bytes at 100071e5
100071e6  dw 164h
100071e8  ds "InitializeCriticalSection"
10007202  dw 44h
10007204  ds "DeleteCriticalSection"
1000721a  dw 4Fh
1000721c  ds "EnterCriticalSection"
; undefined 1 bytes at 10007231
10007232  dw 177h
10007234  ds "LeaveCriticalSection"
; undefined 1 bytes at 10007249
1000724a  dw 62h
1000724c  ds "ExitProcess"
10007258  dw 21Dh
1000725a  ds "TerminateProcess"
; undefined 1 bytes at 1000726b
1000726c  dw C4h
1000726e  ds "GetCurrentProcess"
10007280  dw C7h
10007282  ds "GetCurrentThreadId"
; undefined 1 bytes at 10007295
10007296  dw 222h
10007298  ds "TlsSetValue"
100072a4  dw 21Fh
100072a6  ds "TlsAlloc"
; undefined 1 bytes at 100072af
100072b0  dw 220h
100072b2  ds "TlsFree"
100072ba  dw 1FDh
100072bc  ds "SetLastError"
; undefined 1 bytes at 100072c9
100072ca  dw 221h
100072cc  ds "TlsGetValue"
100072d8  dw E1h
100072da  ds "GetLastError"
; undefined 1 bytes at 100072e7
100072e8  dw 155h
100072ea  ds "HeapCreate"
; undefined 1 bytes at 100072f5
100072f6  dw 157h
100072f8  ds "HeapDestroy"
10007304  dw 1FAh
10007306  ds "SetHandleCount"
; undefined 1 bytes at 10007315
10007316  dw DCh
10007318  ds "GetFileType"
10007324  dw 116h
10007326  ds "GetStdHandle"
; undefined 1 bytes at 10007333
10007334  dw 114h
10007336  ds "GetStartupInfoA"
10007346  dw E9h
10007348  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000735b
1000735c  dw 98h
1000735e  ds "GetCPInfo"
10007368  dw 92h
1000736a  ds "GetACP"
; undefined 1 bytes at 10007371
10007372  dw F6h
10007374  ds "GetOEMCP"
; undefined 1 bytes at 1000737d
1000737e  dw 8Bh
10007380  ds "FreeEnvironmentStringsA"
10007398  dw D0h
1000739a  ds "GetEnvironmentStrings"
100073b0  dw 8Ch
100073b2  ds "FreeEnvironmentStringsW"
100073ca  dw D2h
100073cc  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 100073e3
100073e4  dw 242h
100073e6  ds "WideCharToMultiByte"
100073fa  dw 24Fh
100073fc  ds "WriteFile"
10007406  dw 159h
10007408  ds "HeapFree"
; undefined 1 bytes at 10007411
10007412  dw 153h
10007414  ds "HeapAlloc"
1000741e  dw 178h
10007420  ds "LoadLibraryA"
; undefined 1 bytes at 1000742d
1000742e  dw 83h
10007430  ds "FlushFileBuffers"
; undefined 1 bytes at 10007441
10007442  dw 16h
10007444  ds "CloseHandle"
10007450  dw 206h
10007452  ds "SetStdHandle"
; undefined 1 bytes at 1000745f
10007460  dw 1F8h
10007462  ds "SetFilePointer"
; undefined 1 bytes at 10007471
10007472  ds "KERNEL32.dll"
; undefined 385 bytes at 1000747f
10008000  IMAGE_RESOURCE_DIRECTORY 
10008010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10008018  IMAGE_RESOURCE_DIRECTORY 
10008028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10008030  IMAGE_RESOURCE_DIRECTORY 
10008040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10008048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10008058
Rsrc_Version_1_409:
10008060  VS_VERSION_INFO 
100080bc  StringFileInfo 
100080c2  unicode u"StringFileInfo"
100080e0  StringTable 
100080e6  unicode u"040904b0"
100080f8  StringInfo 
100080fe  unicode u"CompanyName"
; undefined 2 bytes at 10008116
10008118  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1000813a
1000813c  StringInfo 
10008142  unicode u"FileDescription"
; undefined 2 bytes at 10008162
10008164  unicode u"MacPaint Import"
10008184  StringInfo 
1000818a  unicode u"FileVersion"
; undefined 2 bytes at 100081a2
100081a4  unicode u"1.0.1"
100081b0  StringInfo 
100081b6  unicode u"InternalName"
100081d0  unicode u"MacPaint Import"
100081f0  StringInfo 
100081f6  unicode u"LegalCopyright"
10008214  unicode u"Copyright © 1996 Macromedia, Inc. All rights reserved."
; undefined 2 bytes at 10008282
10008284  StringInfo 
1000828a  unicode u"LegalTrademarks"
; undefined 2 bytes at 100082aa
100082ac  unicode u"Copyright © 1996, Macromedia Inc. All rights reserved."
; undefined 2 bytes at 1000831a
1000831c  StringInfo 
10008322  unicode u"OriginalFilename"
10008344  unicode u"MacPaint Import.x32"
1000836c  StringInfo 
10008372  unicode u"ProductName"
; undefined 2 bytes at 1000838a
1000838c  unicode u"Macromedia Studios"
; undefined 2 bytes at 100083b2
100083b4  StringInfo 
100083ba  unicode u"ProductVersion"
100083d8  unicode u"1.0.1"
100083e4  VarFileInfo 
100083ea  unicode u"VarFileInfo"
; undefined 2 bytes at 10008402
10008404  Var 
1000840a  unicode u"Translation"
; undefined 2 bytes at 10008422
10008424  ddw 4B00409h
; undefined 472 bytes at 10008428
10009000  IMAGE_BASE_RELOCATION 
10009008  dw 3005h
1000900a  dw 309Fh
1000900c  dw 3101h
1000900e  dw 312Fh
10009010  dw 3140h
10009012  dw 315Ah
10009014  dw 315Fh
10009016  dw 3168h
10009018  dw 317Fh
1000901a  dw 3186h
1000901c  dw 318Bh
1000901e  dw 319Eh
10009020  dw 31A5h
10009022  dw 31B8h
10009024  dw 31BFh
10009026  dw 3214h
10009028  dw 325Bh
1000902a  dw 32D2h
1000902c  dw 32DAh
1000902e  dw 330Dh
10009030  dw 3312h
10009032  dw 331Eh
10009034  dw 334Fh
10009036  dw 3360h
10009038  dw 33BFh
1000903a  dw 3410h
1000903c  dw 3466h
1000903e  dw 346Dh
10009040  dw 3486h
10009042  dw 348Dh
10009044  dw 34A5h
10009046  dw 34ACh
10009048  dw 34C4h
1000904a  dw 34CBh
1000904c  dw 34E3h
1000904e  dw 34EAh
10009050  dw 34FEh
10009052  dw 3505h
10009054  dw 3519h
10009056  dw 3520h
10009058  dw 3535h
1000905a  dw 353Ah
1000905c  dw 3549h
1000905e  dw 3552h
10009060  dw 3581h
10009062  dw 3592h
10009064  dw 35F1h
10009066  dw 3642h
10009068  dw 36DFh
1000906a  dw 3730h
1000906c  dw 377Bh
1000906e  dw 3792h
10009070  dw 37EFh
10009072  dw 37F4h
10009074  dw 38F0h
10009076  dw 3910h
10009078  dw 3C40h
1000907a  dw 3C48h
1000907c  dw 3C65h
1000907e  dw 3C6Dh
10009080  dw 3CA5h
10009082  dw 3D41h
10009084  dw 3D48h
10009086  dw 3D6Bh
10009088  dw 3E0Fh
1000908a  dw 3E15h
1000908c  dw 3E1Bh
1000908e  dw 3E37h
10009090  dw 3E3Dh
10009092  dw 3E46h
10009094  dw 3E4Dh
10009096  dw 3E68h
10009098  dw 3E77h
1000909a  dw 3E80h
1000909c  dw 3E85h
1000909e  dw 3E8Bh
100090a0  dw 3E95h
100090a2  dw 3EAEh
100090a4  dw 3EB3h
100090a6  dw 3EBEh
100090a8  dw 3EC4h
100090aa  dw 3EFEh
100090ac  dw 3F09h
100090ae  dw 3F0Fh
100090b0  dw 3F63h
100090b2  dw 3F72h
100090b4  dw 3F90h
100090b6  dw 3F9Ah
100090b8  IMAGE_BASE_RELOCATION 
100090c0  dw 3002h
100090c2  dw 3021h
100090c4  dw 3030h
100090c6  dw 3050h
100090c8  dw 3062h
100090ca  dw 3069h
100090cc  dw 3071h
100090ce  dw 3079h
100090d0  dw 3081h
100090d2  dw 3095h
100090d4  dw 309Eh
100090d6  dw 30D1h
100090d8  dw 30D9h
100090da  dw 30E1h
100090dc  dw 30E9h
100090de  dw 310Ch
100090e0  dw 3141h
100090e2  dw 3160h
100090e4  dw 317Ah
100090e6  dw 3181h
100090e8  dw 3198h
100090ea  dw 319Fh
100090ec  dw 31A6h
100090ee  dw 31C0h
100090f0  dw 31F2h
100090f2  dw 3208h
100090f4  dw 320Fh
100090f6  dw 3216h
100090f8  dw 3230h
100090fa  dw 3262h
100090fc  dw 3271h
100090fe  dw 327Ch
10009100  dw 3281h
10009102  dw 328Eh
10009104  dw 3293h
10009106  dw 32DAh
10009108  dw 32E8h
1000910a  dw 32EFh
1000910c  dw 32F5h
1000910e  dw 3308h
10009110  dw 3310h
10009112  dw 3319h
10009114  dw 3322h
10009116  dw 3335h
10009118  dw 333Ch
1000911a  dw 3341h
1000911c  dw 334Eh
1000911e  dw 3353h
10009120  dw 336Eh
10009122  dw 3379h
10009124  dw 33D8h
10009126  dw 33DDh
10009128  dw 33FEh
1000912a  dw 3405h
1000912c  dw 3418h
1000912e  dw 3436h
10009130  dw 3442h
10009132  dw 3448h
10009134  dw 3467h
10009136  dw 3484h
10009138  dw 348Bh
1000913a  dw 3492h
1000913c  dw 34B0h
1000913e  dw 34B7h
10009140  dw 34CAh
10009142  dw 34E6h
10009144  dw 34F2h
10009146  dw 3507h
10009148  dw 350Eh
1000914a  dw 3584h
1000914c  dw 358Bh
1000914e  dw 35ABh
10009150  dw 35B0h
10009152  dw 35C1h
10009154  dw 35C8h
10009156  dw 35FCh
10009158  dw 3602h
1000915a  dw 3629h
1000915c  dw 363Dh
1000915e  dw 3673h
10009160  dw 367Ah
10009162  dw 3699h
10009164  dw 36C9h
10009166  dw 36D3h
10009168  dw 36ECh
1000916a  dw 3706h
1000916c  dw 3727h
1000916e  dw 3750h
10009170  dw 375Eh
10009172  dw 3797h
10009174  dw 379Eh
10009176  dw 37B4h
10009178  dw 37BBh
1000917a  dw 37FAh
1000917c  dw 381Ah
1000917e  dw 384Dh
10009180  dw 3866h
10009182  dw 38D1h
10009184  dw 38FBh
10009186  dw 3904h
10009188  dw 3909h
1000918a  dw 390Fh
1000918c  dw 391Ah
1000918e  dw 397Ch
10009190  dw 3982h
10009192  dw 39DBh
10009194  dw 3A1Fh
10009196  dw 3B02h
10009198  dw 3B23h
1000919a  dw 3B82h
1000919c  dw 3BC2h
1000919e  dw 3BD6h
100091a0  dw 3BE4h
100091a2  dw 3BF2h
100091a4  dw 3C2Ah
100091a6  dw 3C48h
100091a8  dw 3C58h
100091aa  dw 3C6Ah
100091ac  dw 3C8Ch
100091ae  dw 3CAAh
100091b0  dw 3CB0h
100091b2  dw 3CCFh
100091b4  dw 3CDCh
100091b6  dw 3CE1h
100091b8  dw 3CEFh
100091ba  dw 3CF8h
100091bc  dw 3D1Eh
100091be  dw 3D23h
100091c0  dw 3D2Ah
100091c2  dw 3D4Ch
100091c4  dw 3D92h
100091c6  dw 3DA5h
100091c8  dw 3DAFh
100091ca  dw 3DBAh
100091cc  dw 3DC4h
100091ce  dw 3DCFh
100091d0  dw 3DD8h
100091d2  dw 3DF2h
100091d4  dw 3DF9h
100091d6  dw 3E18h
100091d8  dw 3E1Ch
100091da  dw 3E20h
100091dc  dw 3E24h
100091de  dw 3E28h
100091e0  dw 3E44h
100091e2  dw 3E51h
100091e4  dw 3E56h
100091e6  dw 3E5Ch
100091e8  dw 3E61h
100091ea  dw 3E85h
100091ec  dw 3E8Fh
100091ee  dw 3EA0h
100091f0  dw 3EB0h
100091f2  dw 3EBCh
100091f4  dw 3EDAh
100091f6  dw 3F2Bh
100091f8  dw 3F52h
100091fa  dw 3F68h
100091fc  dw 3F79h
100091fe  dw 3F89h
10009200  dw 3F96h
10009202  dw 3FD6h
10009204  dw 3FFBh
10009206  dw 0h
10009208  IMAGE_BASE_RELOCATION 
10009210  dw 3025h
10009212  dw 3031h
10009214  dw 3040h
10009216  dw 3055h
10009218  dw 3079h
1000921a  dw 3091h
1000921c  dw 309Ah
1000921e  dw 30ADh
10009220  dw 30BAh
10009222  dw 30C3h
10009224  dw 30E9h
10009226  dw 30F6h
10009228  dw 3142h
1000922a  dw 3150h
1000922c  dw 3191h
1000922e  dw 31C4h
10009230  dw 31F9h
10009232  dw 3218h
10009234  dw 3228h
10009236  dw 3230h
10009238  dw 324Eh
1000923a  dw 326Ch
1000923c  dw 3273h
1000923e  dw 3281h
10009240  dw 32E6h
10009242  dw 32F0h
10009244  dw 3302h
10009246  dw 330Ch
10009248  dw 3318h
1000924a  dw 3321h
1000924c  dw 332Ch
1000924e  dw 333Ah
10009250  dw 3344h
10009252  dw 3359h
10009254  dw 336Ch
10009256  dw 3374h
10009258  dw 338Ah
1000925a  dw 33A0h
1000925c  dw 33BFh
1000925e  dw 33D7h
10009260  dw 3405h
10009262  dw 340Bh
10009264  dw 3424h
10009266  dw 3437h
10009268  dw 3457h
1000926a  dw 345Eh
1000926c  dw 3464h
1000926e  dw 346Fh
10009270  dw 3475h
10009272  dw 347Dh
10009274  dw 3486h
10009276  dw 348Eh
10009278  dw 3493h
1000927a  dw 349Bh
1000927c  dw 34A0h
1000927e  dw 34B2h
10009280  dw 34BCh
10009282  dw 34D4h
10009284  dw 3607h
10009286  dw 3614h
10009288  dw 3619h
1000928a  dw 363Fh
1000928c  dw 364Eh
1000928e  dw 3660h
10009290  dw 3671h
10009292  dw 376Bh
10009294  dw 377Ch
10009296  dw 3798h
10009298  dw 37DBh
1000929a  dw 37F2h
1000929c  dw 38C9h
1000929e  dw 38D9h
100092a0  dw 3914h
100092a2  dw 391Eh
100092a4  dw 3978h
100092a6  dw 3990h
100092a8  dw 3A28h
100092aa  dw 3ADFh
100092ac  dw 3B0Ah
100092ae  dw 3B26h
100092b0  dw 3BF8h
100092b2  dw 3C10h
100092b4  dw 3C96h
100092b6  dw 3CA0h
100092b8  dw 3CD9h
100092ba  dw 3D3Fh
100092bc  dw 3D4Ch
100092be  dw 3D71h
100092c0  dw 3DD8h
100092c2  dw 3DE8h
100092c4  dw 3E08h
100092c6  dw 3E31h
100092c8  dw 3E76h
100092ca  dw 3E8Fh
100092cc  dw 3ED7h
100092ce  dw 3EFEh
100092d0  dw 3F19h
100092d2  dw 3F47h
100092d4  dw 3F53h
100092d6  dw 3F96h
100092d8  dw 3FA8h
100092da  dw 3FD1h
100092dc  IMAGE_BASE_RELOCATION 
100092e4  dw 3330h
100092e6  dw 3334h
100092e8  dw 3338h
100092ea  dw 333Ch
100092ec  dw 3340h
100092ee  dw 3344h
100092f0  dw 3348h
100092f2  dw 3350h
100092f4  dw 3354h
100092f6  dw 3358h
100092f8  dw 335Ch
100092fa  dw 3360h
100092fc  dw 3364h
100092fe  dw 3368h
10009300  dw 336Ch
10009302  dw 3370h
10009304  dw 3374h
10009306  dw 3378h
10009308  dw 337Ch
1000930a  dw 3380h
1000930c  dw 3384h
1000930e  dw 3388h
10009310  IMAGE_BASE_RELOCATION 
10009318  dw 300Ch
1000931a  dw 3018h
1000931c  dw 30ECh
1000931e  dw 30FCh
10009320  dw 311Ch
10009322  dw 312Ch
10009324  dw 313Ch
10009326  dw 3454h
10009328  dw 345Ch
1000932a  dw 3464h
1000932c  dw 346Ch
1000932e  dw 3474h
10009330  dw 347Ch
10009332  dw 3484h
10009334  dw 348Ch
10009336  dw 3494h
10009338  dw 349Ch
1000933a  dw 34A4h
1000933c  dw 34ACh
1000933e  dw 34B4h
10009340  dw 34BCh
10009342  dw 34C4h
10009344  dw 34CCh
10009346  dw 34D4h
10009348  dw 34E0h
1000934a  dw 34E8h
; undefined 692 bytes at 1000934c
