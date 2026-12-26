
/* ==== FUN_10005920 @ 10005920 ==== 
 * signature: int __stdcall FUN_10005920(int param_1, undefined4 param_2, int * param_3)
 * body: 10005920-10005a48
 */

int FUN_10005920(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  INT_PTR IVar3;
  undefined4 unaff_EBX;
  int iVar4;
  int *local_c;
  undefined4 uStack_8;
  HWND pHStack_4;
  
  local_c = (int *)0x0;
  if (param_3 == (int *)0x0) {
    iVar4 = -0x7ffbffff;
    goto LAB_10005a2c;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_10020200,&DAT_100202c0,&local_c);
  if (iVar2 == 0) {
    if (*param_3 == 0) {
      iVar2 = (**(code **)(*local_c + 0xc))(local_c,param_3);
      if (iVar2 != 0) goto LAB_10005a2a;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    hInstance = (HINSTANCE)(**(code **)(*piVar1 + 0x14))(piVar1,DAT_1002f0c8,&pHStack_4);
    DAT_1002f0d0 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
    IVar3 = DialogBoxParamA(hInstance,(LPCSTR)0x65,pHStack_4,FUN_10003f80,0);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1002f0c8,unaff_EBX);
    if (IVar3 != 0) {
      iVar4 = -0x7ffbadf8;
      goto LAB_10005a2c;
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = DAT_1002f0d0;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x18);
    if (iVar2 == 0) {
      uStack_8 = 8;
    }
    else if (iVar2 == 2) {
      uStack_8 = 0x20;
    }
    else {
      uStack_8 = 0x18;
    }
    iVar2 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,&uStack_8,4,s_PixelFormat_BitsPerPixel_1002f17c);
    iVar4 = 0;
    if (iVar2 == 0) goto LAB_10005a2c;
  }
LAB_10005a2a:
  iVar4 = iVar2;
LAB_10005a2c:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar4;
}


