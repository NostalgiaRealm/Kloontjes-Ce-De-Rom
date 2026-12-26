
/* ==== FUN_15f0_c4be @ 15f0:c4be ==== 
 * signature: undefined __stdcall16far FUN_15f0_c4be(char param_1, int param_2)
 * body: 15f0:c4be-15f0:c5a7
 */

void __stdcall16far FUN_15f0_c4be(char param_1,int param_2)

{
  long *plVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  char local_11c [264];
  int local_14;
  long *local_12;
  int local_e;
  long *local_c;
  char local_7;
  int local_4;
  
  uVar3 = FUN_15f0_d608((long)param_2);
  if ((char)uVar3 != '\0') {
    piVar2 = (int *)*(undefined4 *)0xbdaa;
    local_4 = ((int *)piVar2)[1];
    iVar4 = *piVar2 + param_2 * 0x10;
    local_7 = *(char *)(iVar4 + 0x23);
    local_c = (long *)*(undefined4 *)(iVar4 + 0x1c);
    local_e = *(int *)(iVar4 + 0x20);
    local_12 = (long *)*(undefined4 *)(iVar4 + 0x14);
    plVar1 = (long *)*(undefined2 *)(iVar4 + 0x18);
    local_14 = *(int *)(iVar4 + 0x1a);
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0xffffffff;
    *(undefined1 *)(iVar4 + 0x23) = 1;
    if (local_14 != 0 || plVar1 != (long *)0x0) {
      FUN_1080_0e36(local_11c,unaff_SS,(undefined2 *)plVar1,local_14);
      FUN_1058_0774((long *)CONCAT22(local_14,plVar1));
    }
    FUN_1058_0774(local_12);
    FUN_15f0_c380(param_2);
    if ((local_14 != 0 || plVar1 != (long *)0x0) && (param_1 != '\0')) {
      FUN_15f8_ddc8((undefined *)0xc480,(uint *)&UINT_1628_15f0,param_2,
                    (char *)CONCAT22(unaff_SS,local_11c));
    }
    if (local_7 == '\0') {
      FUN_15f8_df36(local_e,local_c);
    }
  }
  return;
}


