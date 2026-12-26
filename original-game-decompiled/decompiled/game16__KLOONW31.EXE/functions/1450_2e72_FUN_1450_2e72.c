
/* ==== FUN_1450_2e72 @ 1450:2e72 ==== 
 * signature: long __stdcall16far FUN_1450_2e72(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, int param_5)
 * body: 1450:2e72-1450:2ef5
 */

long __stdcall16far
FUN_1450_2e72(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
             int param_5)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 *local_e;
  undefined2 local_8;
  int local_4;
  
  local_e = (undefined4 *)0x0;
  local_4 = param_5;
  if (param_5 == 0 && param_4 == (undefined4 *)0x0) {
    lVar2 = -0x7ffbf82d;
  }
  else {
    lVar2 = FUN_1450_34b8(&local_e,unaff_SS,param_1,param_2,param_3);
    local_8 = (undefined2)((ulong)lVar2 >> 0x10);
    if (lVar2 == 0) {
      puVar1 = (undefined2 *)((int)*param_4 + 0x3c);
      lVar2 = (*(code *)*puVar1)();
    }
    local_8 = (undefined2)((ulong)lVar2 >> 0x10);
    if (local_e != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_e + 8);
      (*(code *)*puVar1)();
      lVar2 = CONCAT22(local_8,(int)lVar2);
    }
  }
  return lVar2;
}


