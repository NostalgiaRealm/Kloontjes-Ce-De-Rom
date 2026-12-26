
/* ==== FUN_10009f80 @ 10009f80 ==== 
 * signature: undefined4 __stdcall FUN_10009f80(int param_1, char * param_2)
 * body: 10009f80-10009fe6
 */

undefined4 FUN_10009f80(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcStack_110;
  undefined1 *puStack_10c;
  undefined4 uStack_108;
  undefined1 local_100 [256];
  
  if (*param_2 == '\\') {
    param_2 = param_2 + 1;
  }
  uStack_108 = 0x100;
  puStack_10c = local_100;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  pcStack_110 = param_2;
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  if (iVar2 == 0) {
    FUN_10005fb0(*(void **)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4),(LPCSTR)&pcStack_110);
  }
  else {
    FUN_10002150(0,0x20,0);
  }
  return 0;
}


