
/* ==== FUN_1450_269a @ 1450:269a ==== 
 * signature: undefined4 __stdcall16far FUN_1450_269a(undefined4 * param_1, long param_2, undefined4 * param_3, int param_4)
 * body: 1450:269a-1450:26fd
 */

undefined4 __stdcall16far
FUN_1450_269a(undefined4 *param_1,long param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  if ((((param_3 == (undefined4 *)0x0) && (param_4 == 0)) || (param_2 < 0)) ||
     (((param_2 < 0x10000 && ((int)param_2 == 0)) || (*(long *)((int)*param_3 + 8) < param_2)))) {
    uVar1 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    *param_1 = *(undefined4 *)((int)*param_3 + (int)param_2 * 0x2a + -0x16);
  }
  return CONCAT22(local_4,uVar1);
}


