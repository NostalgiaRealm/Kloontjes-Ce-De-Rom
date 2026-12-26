
/* ==== FUN_15d0_cd16 @ 15d0:cd16 ==== 
 * signature: undefined __stdcall16far FUN_15d0_cd16(undefined2 param_1, undefined4 param_2)
 * body: 15d0:cd16-15d0:cd85
 */

void __stdcall16far FUN_15d0_cd16(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  FUN_15d0_951a();
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  if (*(char *)(iVar1 + 0x43) != '\0') {
    local_a = *(undefined4 *)(iVar1 + 0x14);
    uStack_6 = *(undefined4 *)(iVar1 + 0x18);
    FUN_1068_0158(-1,-1,(int *)CONCAT22(unaff_SS,&local_a));
    if (*(int *)(iVar1 + 0x38) == 1) {
      FUN_1158_0590((int *)CONCAT22(unaff_SS,&local_a));
    }
    else if (*(int *)(iVar1 + 0x38) == 0xb) {
      FUN_1358_0504(0x80008,(int *)CONCAT22(unaff_SS,&local_a));
    }
    FUN_1140_08bc();
  }
  return;
}


