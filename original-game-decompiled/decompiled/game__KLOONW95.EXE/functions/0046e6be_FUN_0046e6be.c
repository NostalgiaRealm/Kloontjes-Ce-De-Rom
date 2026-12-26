
/* ==== FUN_0046e6be @ 0046e6be ==== 
 * signature: int __stdcall FUN_0046e6be(short param_1)
 * body: 0046e6be-0046e6de
 */

int FUN_0046e6be(short param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = (int)param_1;
  if (((iVar1 == 0x1a7) || (iVar1 == 0x1e5)) ||
     (bVar2 = iVar1 == 0x2e5, iVar1 = (uint)(uint3)(int3)(char)((ushort)param_1 >> 8) << 8, bVar2))
  {
    iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return iVar1;
}


