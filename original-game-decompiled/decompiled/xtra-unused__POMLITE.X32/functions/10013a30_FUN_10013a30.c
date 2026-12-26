
/* ==== FUN_10013a30 @ 10013a30 ==== 
 * signature: int __stdcall FUN_10013a30(void)
 * body: 10013a30-10013a57
 */

int FUN_10013a30(void)

{
  LPVOID pvVar1;
  LONG LVar2;
  DWORD DVar3;
  
  pvVar1 = FUN_1001ead4();
  LVar2 = GetMessageTime();
  *(LONG *)((int)pvVar1 + 0x14c) = LVar2;
  DVar3 = GetMessagePos();
  *(DWORD *)((int)pvVar1 + 0x150) = DVar3;
  return (int)pvVar1 + 0x13c;
}


