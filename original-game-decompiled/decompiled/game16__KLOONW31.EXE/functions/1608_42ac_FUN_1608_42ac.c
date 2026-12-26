
/* ==== FUN_1608_42ac @ 1608:42ac ==== 
 * signature: undefined __stdcall16far FUN_1608_42ac(long param_1, long param_2, undefined4 param_3)
 * body: 1608:42ac-1608:42ee
 */

void __stdcall16far FUN_1608_42ac(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if ((((-3 < *(long *)(iVar1 + 0x514e)) && (*(long *)(iVar1 + 0x514e) != 0)) &&
      (*(long *)(iVar1 + 0x514e) == param_2)) &&
     ((*(long *)(iVar1 + 0x5152) == param_1 || (*(long *)(iVar1 + 0x5152) == -1)))) {
    *(byte *)(iVar1 + 0x5f20) = *(byte *)(iVar1 + 0x5f20) | 0x80;
  }
  return;
}


