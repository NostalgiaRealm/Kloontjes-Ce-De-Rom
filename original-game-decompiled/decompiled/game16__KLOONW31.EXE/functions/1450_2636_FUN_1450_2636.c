
/* ==== FUN_1450_2636 @ 1450:2636 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_2636(int * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1450:2636-1450:2692
 */

undefined4 __stdcall16far FUN_1450_2636(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  if (param_4 == 0 && param_3 == 0) {
    local_6 = 0xbbe;
  }
  else {
    param_1[0] = 0;
    param_1[1] = 0;
    puVar2 = FUN_15d0_c5b4();
    iVar1 = (int)((ulong)puVar2 >> 0x10);
    *param_1 = (int)(uint *)puVar2;
    param_1[1] = iVar1;
    local_6 = 0;
    if (iVar1 != 0 || *param_1 != 0) goto LAB_1450_2689;
    local_6 = 2;
  }
  uStack_4 = 0x8004;
LAB_1450_2689:
  return CONCAT22(uStack_4,local_6);
}


