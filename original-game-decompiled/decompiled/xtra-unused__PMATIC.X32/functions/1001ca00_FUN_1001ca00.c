
/* ==== FUN_1001ca00 @ 1001ca00 ==== 
 * signature: int __stdcall FUN_1001ca00(void)
 * body: 1001ca00-1001ca27
 */

int FUN_1001ca00(void)

{
  LPVOID pvVar1;
  LONG LVar2;
  DWORD DVar3;
  
  pvVar1 = FUN_1002885f();
  LVar2 = GetMessageTime();
  *(LONG *)((int)pvVar1 + 0x14c) = LVar2;
  DVar3 = GetMessagePos();
  *(DWORD *)((int)pvVar1 + 0x150) = DVar3;
  return (int)pvVar1 + 0x13c;
}


