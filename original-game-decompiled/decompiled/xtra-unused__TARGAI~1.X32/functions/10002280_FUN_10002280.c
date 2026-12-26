
/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: uint __stdcall FUN_10002280(int param_1, undefined4 param_2, int * param_3)
 * body: 10002280-100023d2
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_10002280(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  HINSTANCE hInstance;
  INT_PTR IVar3;
  HWND unaff_EDI;
  int *piVar4;
  undefined *puVar5;
  int local_8 [2];
  
  local_8[0] = 0;
  if (param_3 == (int *)0x0) {
    return 0x80040001;
  }
  puVar5 = &DAT_100081e0;
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,&DAT_100081e0,&DAT_100082a0);
  if (uVar2 == 0) {
    if (*param_3 == 0) {
      uVar2 = (**(code **)(local_8[0] + 0xc))(local_8,param_3);
      if (uVar2 != 0) {
        (**(code **)(local_8[0] + 8))(local_8);
        return uVar2;
      }
    }
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 8);
    hInstance = (HINSTANCE)(**(code **)(*piVar4 + 0x14))(piVar4,DAT_10009030,&stack0xffffffec);
    DAT_10009608 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
    DAT_1000960c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c);
    IVar3 = DialogBoxParamA(hInstance,(LPCSTR)0x65,unaff_EDI,FUN_100020e0,0);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = DAT_10009608;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = DAT_1000960c;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_10009030,puVar5);
    (**(code **)(*piVar4 + 8))(piVar4);
    if (IVar3 != 0) {
      return 0x80045208;
    }
    uVar2 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,*(int *)(param_1 + 4) + 0x34,4,
                       s_PixelFormat_BitsPerPixel_10009050);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)*param_3 + 0x18))
                        ((int *)*param_3,3,*(int *)(param_1 + 4) + 0x3c,4,
                         s_PixelFormat_Compression_10009038);
      uVar2 = (uVar2 == 0) - 1 & uVar2;
    }
  }
  return uVar2;
}


