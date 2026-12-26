
/* ==== FUN_0041fd47 @ 0041fd47 ==== 
 * signature: uint __stdcall FUN_0041fd47(int * param_1, short param_2, undefined1 param_3)
 * body: 0041fd47-0041fd8f
 */

uint FUN_0041fd47(int *param_1,short param_2,undefined1 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar1 = FUN_004eb7be(1);
  *param_1 = (int)puVar1;
  puVar2 = FUN_0042237e((int)param_2);
  param_1[1] = (int)puVar2;
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    uVar3 = FUN_0041fd25(param_1);
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    *(undefined2 *)(param_1 + 3) = 0;
    param_1[2] = 0;
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)(param_1 + 4) = param_3;
    uVar3 = 1;
  }
  return uVar3;
}


