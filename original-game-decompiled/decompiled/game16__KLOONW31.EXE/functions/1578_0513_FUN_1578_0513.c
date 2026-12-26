
/* ==== FUN_1578_0513 @ 1578:0513 ==== 
 * signature: undefined __stdcall16far FUN_1578_0513(undefined2 param_1, int param_2, int param_3_00, int * param_4, int param_5, int param_6, int param_7)
 * body: 1578:0513-1578:0663
 */

void __stdcall16far
FUN_1578_0513(undefined2 param_1,int param_2,int param_3_00,int *param_4,int param_5,int param_6,
             int param_7)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 local_28 [4];
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  int local_18;
  int iStack_16;
  undefined2 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 local_8;
  
  local_c = 0;
  local_a = 0;
  local_10 = 0;
  _local_18 = CONCAT22(param_7,param_6);
  local_8 = (int *)CONCAT22(param_5,param_4);
  if ((((param_6 != 0) || (param_7 != 0)) && ((param_4 != (int *)0x0 || (param_5 != 0)))) &&
     ((param_2 != 0 || (param_3_00 != 0)))) {
    iVar1 = *local_8;
    iVar2 = param_4[1];
    local_20 = *(undefined2 *)(iVar1 + 2);
    local_1e = *(undefined2 *)(iVar1 + 4);
    local_1c = *(undefined2 *)(iVar1 + 6);
    local_1a = *(undefined2 *)(iVar1 + 8);
    FUN_1010_0bd8(0,0,0,0,local_28,unaff_SS);
    FUN_1578_0736();
    return;
  }
  return;
}


