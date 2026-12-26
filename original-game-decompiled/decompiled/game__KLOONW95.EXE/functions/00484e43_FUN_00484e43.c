
/* ==== FUN_00484e43 @ 00484e43 ==== 
 * signature: int __stdcall FUN_00484e43(int param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 00484e43-00484f22
 */

int FUN_00484e43(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  LPCSTR local_14;
  HMODULE local_10;
  undefined4 local_c;
  uint local_8;
  
  puVar4 = (uint *)0x0;
  iVar1 = (**(code **)(*param_3 + 0x28))(param_3,0,&local_8,s_msgTable_0052938c);
  if (iVar1 == 0) {
    puVar4 = (uint *)FUN_00502f4f(local_8,1);
    if (puVar4 == (uint *)0x0) goto LAB_00484f13;
    FUN_005038de(puVar4);
    iVar1 = (**(code **)(*param_3 + 0x14))(param_3,9,*puVar4,local_8,s_msgTable_0052938c);
    FUN_00503904(puVar4);
    if (iVar1 != 0) {
      FUN_00502f5f(puVar4);
      puVar4 = (uint *)0x0;
      goto LAB_00484f13;
    }
  }
  else if (param_2 != (int *)0x0) {
    iVar1 = FUN_005058c0(param_1,param_2,&local_10,&local_14,&local_c);
    puVar4 = FUN_0049acab(local_10,local_14);
    FUN_00505900(param_1,param_2,local_c);
    if (puVar4 == (uint *)0x0) {
      iVar1 = -0x7ffbffff;
      goto LAB_00484f13;
    }
  }
  iVar2 = FUN_005038a0(puVar4);
  iVar2 = iVar2 + -1;
  pcVar3 = (char *)*puVar4;
  if (0 < iVar2) {
    do {
      if ((*pcVar3 == '\0') || (*pcVar3 == '\n')) {
        *pcVar3 = '\r';
      }
      iVar2 = iVar2 + -1;
      pcVar3 = pcVar3 + 1;
    } while (iVar2 != 0);
  }
  *pcVar3 = '\0';
LAB_00484f13:
  *param_4 = puVar4;
  return iVar1;
}


