
/* ==== FUN_15f0_350e @ 15f0:350e ==== 
 * signature: undefined __stdcall16far FUN_15f0_350e(int * param_1)
 * body: 15f0:350e-15f0:361b
 */

void __stdcall16far FUN_15f0_350e(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_36;
  uint local_32 [8];
  uint local_22 [8];
  uint local_12 [4];
  long local_a;
  undefined4 local_6;
  
  local_36 = (int *)CONCAT22(DAT_1628_1d98,(int *)0xbcc2);
  if (*(int *)0xbcc2 != 3) {
    FUN_14f0_013c();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = *(int *)0xbcba - (*local_36 * 8 - *piVar1);
  local_a = *(long *)(iVar2 + 8);
  local_6 = *(undefined4 *)(iVar2 + 0xc);
  uVar3 = FUN_15f0_303a((uint *)CONCAT22(unaff_SS,local_22),&local_a,unaff_SS);
  if ((char)uVar3 != '\0') {
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    iVar2 = *(int *)0xbcba - (*local_36 * 8 - *piVar1);
    local_a = *(long *)(iVar2 + 0x10);
    local_6 = *(undefined4 *)(iVar2 + 0x14);
    uVar3 = FUN_15f0_303a((uint *)CONCAT22(unaff_SS,local_32),&local_a,unaff_SS);
    if ((char)uVar3 != '\0') {
      FUN_15f0_32d4((uint *)CONCAT22(unaff_SS,local_12),param_1);
      FUN_14c0_0416((int *)local_32,unaff_SS,(uint *)CONCAT22(unaff_SS,local_22),
                    (uint *)CONCAT22(unaff_SS,local_12));
      FUN_15f0_37e4((long *)CONCAT22(unaff_SS,&local_a),(undefined4 *)CONCAT22(unaff_SS,local_12));
      FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_a));
      return;
    }
  }
  FUN_14f0_010a();
  return;
}


