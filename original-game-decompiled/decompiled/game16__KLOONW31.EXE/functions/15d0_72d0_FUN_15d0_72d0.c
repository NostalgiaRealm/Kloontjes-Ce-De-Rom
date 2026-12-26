
/* ==== FUN_15d0_72d0 @ 15d0:72d0 ==== 
 * signature: undefined __stdcall16far FUN_15d0_72d0(undefined4 * param_1, int param_2)
 * body: 15d0:72d0-15d0:731d
 */

void __stdcall16far FUN_15d0_72d0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int unaff_SS;
  int local_4;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    FUN_1010_03d6(&local_4,unaff_SS,(undefined2 *)CONCAT22(param_2,param_1));
    piVar1 = (int *)*param_1;
    FUN_1008_0944((uint)((int *)piVar1 + 2),(uint)((ulong)piVar1 >> 0x10),*piVar1,0x24,
                  (undefined *)0x7294);
    FUN_1010_0404();
  }
  return;
}


