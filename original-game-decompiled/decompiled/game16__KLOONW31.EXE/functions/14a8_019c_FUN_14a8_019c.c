
/* ==== FUN_14a8_019c @ 14a8:019c ==== 
 * signature: undefined2 __stdcall16far FUN_14a8_019c(undefined4 param_1)
 * body: 14a8:019c-14a8:01c7
 */

undefined2 __stdcall16far FUN_14a8_019c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (((*(char *)(iVar1 + 0x5f31) != '\0') && ((*(byte *)(iVar1 + 0x5f20) & 0x20) != 0)) &&
     (*(long *)(iVar1 + 0x514e) == -8)) {
    return 1;
  }
  return 0;
}


