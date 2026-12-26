
/* ==== FUN_1540_004e @ 1540:004e ==== 
 * signature: undefined __stdcall16far FUN_1540_004e(undefined2 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1540:004e-1540:009a
 */

void __stdcall16far
FUN_1540_004e(undefined2 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined2 local_e [5];
  undefined2 uStack_4;
  
  puVar2 = (undefined4 *)
           FUN_1400_01cc(local_e,'\x01' - (*(int *)0x9efc == 0),(int)*param_2,
                         (int)((ulong)*param_2 >> 0x10),*param_3,(undefined4 *)param_4,
                         (int)((ulong)param_4 >> 0x10));
  uVar1 = *puVar2;
  *param_1 = (int)uVar1;
  uStack_4 = (undefined2)((ulong)uVar1 >> 0x10);
  ((undefined2 *)param_1)[1] = uStack_4;
  return;
}


