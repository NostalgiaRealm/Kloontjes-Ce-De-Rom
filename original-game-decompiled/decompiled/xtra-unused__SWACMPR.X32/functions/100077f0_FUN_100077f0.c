
/* ==== FUN_100077f0 @ 100077f0 ==== 
 * signature: int __stdcall FUN_100077f0(int * param_1, undefined4 param_2, undefined2 * param_3)
 * body: 100077f0-10007838
 */

int FUN_100077f0(int *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *unaff_ESI;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 local_4 [4];
  
  puStack_10 = local_4;
  uStack_14 = 2;
  iVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_3);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*unaff_ESI + 0x1c))(unaff_ESI,param_3,2,&uStack_14);
    uVar1 = FUN_100076d0(*param_3);
    *param_3 = uVar1;
  }
  return iVar2;
}


