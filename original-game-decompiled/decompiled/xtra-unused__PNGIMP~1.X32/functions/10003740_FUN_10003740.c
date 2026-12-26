
/* ==== FUN_10003740 @ 10003740 ==== 
 * signature: int __stdcall FUN_10003740(int param_1, undefined4 param_2, int * param_3)
 * body: 10003740-100038c6
 */

int FUN_10003740(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  INT_PTR IVar3;
  undefined4 unaff_EBX;
  int iVar4;
  undefined4 uStack_10;
  int *local_c;
  undefined1 auStack_8 [4];
  HWND pHStack_4;
  
  local_c = (int *)0x0;
  if (param_3 == (int *)0x0) {
    iVar4 = -0x7ffbffff;
    goto LAB_100038aa;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1002d208,&DAT_1002d2c8,&local_c);
  if ((iVar2 == 0) &&
     ((*param_3 != 0 || (iVar2 = (**(code **)(*local_c + 0xc))(local_c,param_3), iVar2 == 0)))) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    hInstance = (HINSTANCE)(**(code **)(*piVar1 + 0x14))(piVar1,DAT_1002f040,auStack_8);
    DAT_1002f048 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
    DAT_1002f04c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c);
    IVar3 = DialogBoxParamA(hInstance,(LPCSTR)0x65,pHStack_4,FUN_10001090,0);
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_1002f040,unaff_EBX);
    if (IVar3 != 0) {
      iVar4 = -0x7ffbadf8;
      goto LAB_100038aa;
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = DAT_1002f048;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = DAT_1002f04c;
    switch(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18)) {
    case 0:
      uStack_10 = 8;
      break;
    default:
      uStack_10 = 0x18;
      break;
    case 2:
      uStack_10 = 0x20;
      break;
    case 3:
      uStack_10 = 0x10;
      break;
    case 4:
      uStack_10 = 0x30;
      break;
    case 5:
      uStack_10 = 0x40;
    }
    pHStack_4 = *(HWND *)(*(int *)(param_1 + 4) + 0x1c);
    iVar2 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,&uStack_10,4,s_PixelFormat_BitsPerPixel_1002f10c);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(*(int *)*param_3 + 0x18))
                          ((int *)*param_3,3,&pHStack_4,4,s_PixelFormat_Interlaced_1002f0f4),
       iVar4 = 0, iVar2 == 0)) goto LAB_100038aa;
  }
  iVar4 = iVar2;
LAB_100038aa:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar4;
}


