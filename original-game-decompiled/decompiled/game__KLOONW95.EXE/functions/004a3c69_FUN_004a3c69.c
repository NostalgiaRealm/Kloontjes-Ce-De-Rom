
/* ==== FUN_004a3c69 @ 004a3c69 ==== 
 * signature: uint __stdcall FUN_004a3c69(undefined4 * param_1)
 * body: 004a3c69-004a3d5f
 */

uint FUN_004a3c69(undefined4 *param_1)

{
  undefined4 *in_EAX;
  uint uVar1;
  undefined2 extraout_var;
  uint *puVar2;
  SIZE_T SVar3;
  undefined4 uVar4;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int *piVar5;
  byte local_114 [264];
  uint *local_c;
  short local_6;
  
  if (param_1 != (undefined4 *)0x0) {
    local_c = (uint *)*param_1;
    piVar5 = param_1 + 1;
    if (*piVar5 == 0) {
      in_EAX = (undefined4 *)0x0;
      if (local_c != (uint *)0x0) {
        FUN_005036c7((int *)&local_c);
        uVar1 = FUN_004a82a0();
        local_6 = (short)uVar1;
        if (local_6 != 0) {
          return uVar1;
        }
        FUN_004f3fde(local_c,'\0',0xffffffff);
        FUN_004f3fa8(&local_6,local_114);
        return CONCAT22(extraout_var,local_6);
      }
    }
    else {
      puVar2 = (uint *)FUN_004f3f5c(local_c);
      if (puVar2 == (uint *)0x0) {
        in_EAX = FUN_005035b7((undefined4 *)*piVar5,0);
      }
      else {
        FUN_004f3fa8(&local_6,local_114);
        SVar3 = FUN_00503542((int)puVar2);
        uVar4 = FUN_004a82a0();
        local_6 = (short)uVar4;
        if (local_6 != 0) {
          FUN_0050351c(puVar2);
          return CONCAT22(extraout_var_00,local_6);
        }
        FUN_005035b7((undefined4 *)*piVar5,SVar3);
        uVar4 = FUN_004a82a0();
        local_6 = (short)uVar4;
        if (local_6 != 0) {
          FUN_0050351c(puVar2);
          return CONCAT22(extraout_var_01,local_6);
        }
        FUN_004a81cd((void *)*puVar2,*(void **)*piVar5,SVar3);
        in_EAX = (undefined4 *)FUN_0050351c(puVar2);
      }
    }
  }
  return (uint)in_EAX & 0xffff0000;
}


