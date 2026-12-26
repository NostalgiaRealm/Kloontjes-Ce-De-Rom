
/* ==== FUN_15e0_a730 @ 15e0:a730 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_a730(char param_1, int * param_2, undefined4 * param_3, int * param_4, undefined4 param_5, undefined4 param_6)
 * body: 15e0:a730-15e0:a74a;15e0:a74c-15e0:a7ad
 */

undefined2 __stdcall16far
FUN_15e0_a730(char param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 param_5,
             undefined4 param_6)

{
  uint uVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  undefined1 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined1 local_3;
  
  puVar5 = FUN_11d8_0bba(0);
  iVar4 = (int)((ulong)puVar5 >> 0x10);
  if (puVar5 == (uint *)0x0) {
    local_3 = '\0';
    uVar3 = 0;
  }
  else {
    iVar6 = (int)((ulong)param_4 >> 0x10);
    uVar1 = FUN_15e0_a582(param_1,param_6,param_3,(int *)param_4,iVar6);
    local_3 = (char)uVar1;
    if (local_3 != '\0') {
      uVar2 = FUN_15c0_e3c8(param_6,(int)param_5,(int)((ulong)param_5 >> 0x10),param_2,(int *)puVar5
                           );
      local_3 = (char)uVar2;
    }
    if (local_3 != '\0') {
      uVar1 = FUN_15e0_a628(param_1,(undefined4 *)(uint *)puVar5,iVar4,param_3,(int *)param_4,iVar6)
      ;
      local_3 = (char)uVar1;
    }
    FUN_11d8_0c5e((long *)(uint *)puVar5,iVar4);
    uVar3 = extraout_AH;
  }
  return CONCAT11(uVar3,local_3);
}


