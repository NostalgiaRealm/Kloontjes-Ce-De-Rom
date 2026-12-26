
/* ==== FUN_0044c9fb @ 0044c9fb ==== 
 * signature: undefined4 __stdcall FUN_0044c9fb(int * param_1, int param_2)
 * body: 0044c9fb-0044ca21
 */

undefined4 FUN_0044c9fb(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x800407d3;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x14))
                      (param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x14),
                       *(undefined4 *)(param_2 + 0x18),param_2 + 0xc);
  }
  return uVar1;
}


