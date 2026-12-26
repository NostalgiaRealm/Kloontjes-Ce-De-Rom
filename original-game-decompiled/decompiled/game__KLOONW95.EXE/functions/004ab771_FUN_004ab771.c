
/* ==== FUN_004ab771 @ 004ab771 ==== 
 * signature: int __stdcall FUN_004ab771(int * param_1, undefined4 param_2, int * param_3)
 * body: 004ab771-004ab7e1
 */

int FUN_004ab771(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  
  iVar1 = param_1[1];
  iVar3 = (**(code **)*param_1)(param_1,&DAT_00523f68,param_3);
  if (iVar3 == 0) {
    iVar3 = FUN_004abd39((int)param_1,(int *)(iVar1 + 300),(DWORD *)(iVar1 + 0x130),(int *)0x0);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1[1] + 0x128) = unaff_EBX;
      (**(code **)(*param_1 + 4))(param_1);
      *(int **)(*param_3 + 0xc) = param_1;
    }
  }
  if ((iVar3 != 0) && (piVar2 = (int *)*param_3, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *param_3 = 0;
  }
  return iVar3;
}


