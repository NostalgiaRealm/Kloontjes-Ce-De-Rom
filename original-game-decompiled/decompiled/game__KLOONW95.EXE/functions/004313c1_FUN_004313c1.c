
/* ==== FUN_004313c1 @ 004313c1 ==== 
 * signature: int __stdcall FUN_004313c1(int param_1)
 * body: 004313c1-00431400
 */

int FUN_004313c1(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 == 0) &&
     (iVar1 = (uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f,
     iVar1 = ((int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5) * *(int *)(param_1 + 8) * 4,
     *(int *)(param_1 + 0x10) != 0)) {
    iVar1 = iVar1 + iVar1 / 2;
  }
  return iVar1;
}


