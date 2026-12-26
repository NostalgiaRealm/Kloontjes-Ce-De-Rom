
/* ==== FUN_10008490 @ 10008490 ==== 
 * signature: undefined4 __stdcall FUN_10008490(int * param_1, LPVOID param_2, DWORD param_3, DWORD * param_4)
 * body: 10008490-1000850d
 */

undefined4 FUN_10008490(int *param_1,LPVOID param_2,DWORD param_3,DWORD *param_4)

{
  BOOL BVar1;
  undefined4 uVar2;
  DWORD local_4;
  
  uVar2 = 0;
  if (*param_1 == 0) {
    uVar2 = (**(code **)(*(int *)param_1[2] + 0x14))((int *)param_1[2],param_2,param_3,param_4);
  }
  else {
    BVar1 = ReadFile(*(HANDLE *)(*param_1 + 0x18),param_2,param_3,&local_4,(LPOVERLAPPED)0x0);
    *param_4 = local_4;
    if (BVar1 == 0) {
      return 0x80040014;
    }
    if (local_4 == 0) {
      return 0x80040054;
    }
  }
  return uVar2;
}


