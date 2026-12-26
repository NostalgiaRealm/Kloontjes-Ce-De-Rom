
/* ==== FUN_15d0_3fbc @ 15d0:3fbc ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_3fbc(undefined4 param_1, long param_2, long param_3)
 * body: 15d0:3fbc-15d0:3fd8;15d0:3fda-15d0:4012
 */

undefined2 __cdecl16far FUN_15d0_3fbc(undefined4 param_1,long param_2,long param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x18) == '\0') {
    if (param_2 == 2) {
      if (param_3 == 0) {
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined1 *)(iVar1 + 0x18) = 1;
        return 0;
      }
      uVar2 = 0x56;
    }
    else {
      uVar2 = 0x55;
    }
  }
  else {
    uVar2 = 0x51;
  }
  return uVar2;
}


