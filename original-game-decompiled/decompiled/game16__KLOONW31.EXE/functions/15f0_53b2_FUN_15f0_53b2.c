
/* ==== FUN_15f0_53b2 @ 15f0:53b2 ==== 
 * signature: undefined __stdcall16far FUN_15f0_53b2(undefined4 * param_1, undefined4 * param_2)
 * body: 15f0:53b2-15f0:5406;15f0:5408-15f0:5414
 */

void __stdcall16far FUN_15f0_53b2(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  ulong local_6;
  
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_6),4,2);
  if ((char)uVar1 != '\0') {
    if (0 < (long)local_6) {
      uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar2 = (int)*param_2;
      if ((long)local_6 <= *(long *)(iVar2 + 8)) {
        iVar2 = (int)local_6 * 0x10 + iVar2;
        *param_1 = *(undefined4 *)(iVar2 + 4);
        ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar2 + 8);
        return;
      }
    }
    FUN_14f0_013c();
  }
  return;
}


