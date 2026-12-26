
/* ==== FUN_100036a0 @ 100036a0 ==== 
 * signature: int __stdcall FUN_100036a0(int param_1, int param_2)
 * body: 100036a0-10003754
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_100036a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uStack_110;
  undefined1 local_100 [256];
  
  _DAT_100156a0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  _DAT_100156a4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  uStack_110 = 0xfe;
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  iVar1 = (**(code **)(*piVar3 + 0x44))(piVar3,&DAT_100156a0,local_100);
  if (iVar1 == 0) {
    iVar2 = FUN_10003790(0x100122a0,(int)&uStack_110);
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 100))(piVar3,&DAT_1001229c,param_2 + 0xc);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xf0) = 1;
      return 0;
    }
    pcVar4 = s_Error__incorrect_registration_va_10012270;
  }
  else {
    pcVar4 = s_Error__couldn_t_convert_registra_100122bc;
    piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x18);
  }
  (**(code **)(*piVar3 + 100))(piVar3,pcVar4,param_2 + 0xc);
  return iVar1;
}


