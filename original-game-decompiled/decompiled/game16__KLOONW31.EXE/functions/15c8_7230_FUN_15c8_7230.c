
/* ==== FUN_15c8_7230 @ 15c8:7230 ==== 
 * signature: undefined __stdcall16far FUN_15c8_7230(int param_1, undefined2 param_2, undefined4 * param_3, int * param_4, undefined2 * param_5)
 * body: 15c8:7230-15c8:728f
 */

void __stdcall16far
FUN_15c8_7230(int param_1,undefined2 param_2,undefined4 *param_3,int *param_4,undefined2 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_a = 0;
  local_8 = 0;
  local_6 = 0;
  local_4 = 0;
  uVar1 = (uint)*(byte *)(param_1 + 1) * 0x100;
  uVar2 = (uint)*(byte *)(param_1 + 3);
  FUN_15a0_142c(1,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),(int *)param_4,
                (int)((ulong)param_4 >> 0x10),(undefined4 *)CONCAT22(unaff_SS,&local_a),(int *)0x0,
                CONCAT22(CONCAT11(CARRY2(uVar1,uVar2),(char)(uVar1 + uVar2 >> 8)) +
                         (uint)CARRY2(uVar2 * 0x100,(uint)*(byte *)(param_1 + 5)),
                         uVar2 * 0x100 + (uint)*(byte *)(param_1 + 5)),param_5);
  return;
}


