
/* ==== FUN_004f3553 @ 004f3553 ==== 
 * signature: undefined __stdcall FUN_004f3553(char * param_1, undefined4 * param_2, short param_3)
 * body: 004f3553-004f35d3
 */

void FUN_004f3553(char *param_1,undefined4 *param_2,short param_3)

{
  undefined2 uVar1;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  if (param_3 == 1) {
    uVar1 = 0;
  }
  else if (param_3 == 2) {
    uVar1 = 0x2a;
  }
  else if (param_3 == 3) {
    uVar1 = 0x2b;
  }
  else if (param_3 == 4) {
    uVar1 = 0x29;
  }
  else if (param_3 == 5) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = local_6;
    if (param_3 == 6) {
      uVar1 = 0xf;
    }
  }
  local_c = (undefined2)*param_2;
  local_a = (undefined2)param_2[1];
  local_8 = (undefined2)param_2[2];
  local_6 = (undefined2)param_2[3];
  FUN_004f343e(param_1,uVar1,&local_c);
  return;
}


