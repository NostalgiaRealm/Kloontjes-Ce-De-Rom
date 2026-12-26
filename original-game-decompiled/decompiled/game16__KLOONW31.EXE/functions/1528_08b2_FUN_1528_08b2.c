
/* ==== FUN_1528_08b2 @ 1528:08b2 ==== 
 * signature: undefined __stdcall16far FUN_1528_08b2(undefined2 param_1, long * param_2, undefined2 param_3)
 * body: 1528:08b2-1528:0926
 */

void __stdcall16far FUN_1528_08b2(undefined2 param_1,long *param_2,undefined2 param_3)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  int local_1e [6];
  long local_12;
  undefined4 *local_e;
  int local_a;
  int local_8;
  int local_6;
  int iStack_4;
  
  local_12 = *param_2;
  iVar1 = FUN_1010_01b6(local_12);
  _local_6 = CONCAT22(in_DX,iVar1);
  if (in_DX != 0 || iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x1c) = param_1;
    FUN_15f8_da5c(0,0,(int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&local_8),
                  (int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,
                  (undefined2 *)CONCAT22(unaff_SS,&local_e));
    *(undefined2 *)((int)*local_e + 0x3a) = param_1;
    FUN_15f8_a658(0,0,(int *)CONCAT22(unaff_SS,local_1e),0,param_2,param_3);
  }
  return;
}


