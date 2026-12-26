
/* ==== FUN_100039f0 @ 100039f0 ==== 
 * signature: int __stdcall FUN_100039f0(int param_1, undefined4 param_2, int * param_3)
 * body: 100039f0-10003b10
 */

int FUN_100039f0(int param_1,undefined4 param_2,int *param_3)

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
    goto LAB_10003af4;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000b1e0,&DAT_1000b2a0,&local_c);
  if ((iVar2 == 0) &&
     ((*param_3 != 0 || (iVar2 = (**(code **)(*local_c + 0xc))(local_c,param_3), iVar2 == 0)))) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    hInstance = (HINSTANCE)(**(code **)(*piVar1 + 0x14))(piVar1,DAT_1000c044,&pHStack_4);
    DAT_1000c04c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
    IVar3 = DialogBoxParamA(hInstance,(LPCSTR)0x65,pHStack_4,FUN_10001160,0);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1000c044,unaff_EBX);
    if (IVar3 != 0) {
      iVar4 = -0x7ffbadf8;
      goto LAB_10003af4;
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = DAT_1000c04c;
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x18);
    if (iVar4 == 0) {
      uStack_8 = 0x18;
    }
    else if (iVar4 == 1) {
      uStack_8 = 0x20;
    }
    iVar2 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,&uStack_8,4,s_PixelFormat_BitsPerPixel_1000c0fc);
    iVar4 = 0;
    if (iVar2 == 0) goto LAB_10003af4;
  }
  iVar4 = iVar2;
LAB_10003af4:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar4;
}


