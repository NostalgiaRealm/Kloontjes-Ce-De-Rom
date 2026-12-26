
/* ==== FUN_1600_caea @ 1600:caea ==== 
 * signature: undefined4 __stdcall16far FUN_1600_caea(char * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 param_5)
 * body: 1600:caea-1600:cb24;1600:cb26-1600:cb68
 */

undefined4 __stdcall16far
FUN_1600_caea(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined4 *local_e;
  uint local_8;
  uint local_4;
  
  uVar3 = 0;
  uVar5 = 0;
  local_8 = 0;
  local_e = (undefined4 *)0x0;
  uVar2 = FUN_1600_c950((undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_e),param_5);
  uVar4 = uVar3 | uVar2;
  local_4 = uVar3;
  if (uVar4 == 0) {
    uVar2 = FUN_1600_bd6e(param_1,param_2,param_3,param_4,(int)(undefined4 *)local_e,
                          (int)((ulong)local_e >> 0x10));
    local_4 = uVar4;
    if (uVar4 == 0 && uVar2 == 0) goto LAB_1600_cb48;
  }
  uVar5 = uVar2;
  local_8 = local_4;
LAB_1600_cb48:
  if (local_e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_8,uVar5);
}


