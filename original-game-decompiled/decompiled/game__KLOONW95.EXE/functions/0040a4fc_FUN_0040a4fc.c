
/* ==== FUN_0040a4fc @ 0040a4fc ==== 
 * signature: int __stdcall FUN_0040a4fc(int param_1)
 * body: 0040a4fc-0040a51a
 */

int FUN_0040a4fc(int param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = *(short *)(param_1 + 0xc);
  if ((sVar1 == 0) || (sVar1 != 3)) {
    iVar2 = (uint)(uint3)(int3)(char)((ushort)sVar1 >> 8) << 8;
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}


