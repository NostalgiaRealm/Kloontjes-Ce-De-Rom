
/* ==== FUN_1518_0518 @ 1518:0518 ==== 
 * signature: undefined __stdcall16far FUN_1518_0518(ulong * param_1, long * param_2, undefined2 param_3)
 * body: 1518:0518-1518:05b1
 */

void __stdcall16far FUN_1518_0518(ulong *param_1,long *param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int in_DX;
  int unaff_SS;
  int local_c [2];
  int local_8;
  long local_6;
  
  piVar1 = (int *)FUN_1010_01b6(*param_2);
  if (in_DX != 0 || piVar1 != (int *)0x0) {
    local_8 = in_DX;
    iVar2 = FUN_1040_058e(0,*param_2);
    if (iVar2 == 0) {
      local_6 = FUN_1068_03d0(param_1);
      FUN_1010_03d6(local_c,unaff_SS,(undefined2 *)param_1);
      FUN_15c0_f450((int)(local_6 + -1),CONCAT22((int)*param_1,(int)((ulong)(local_6 + -1) >> 0x10))
                    ,*param_1 >> 0x10,(int *)CONCAT22(local_8,piVar1));
      FUN_1010_0404();
      FUN_14c0_0706(*param_2,(int *)CONCAT22(local_8,piVar1));
      FUN_1220_0596(0x1009,*param_2);
    }
  }
  return;
}


