
/* ==== FUN_004b42b9 @ 004b42b9 ==== 
 * signature: undefined4 __stdcall FUN_004b42b9(int param_1, char * param_2, size_t param_3, char param_4)
 * body: 004b42b9-004b4306
 */

undefined4 FUN_004b42b9(int param_1,char *param_2,size_t param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte local_10c;
  char local_10b [263];
  
  uVar2 = 0x80040001;
  uVar1 = FUN_004b9ba5(*(int **)(*(int *)(param_1 + 4) + 0x102c),&local_10c,param_4);
  if ((char)uVar1 != '\0') {
    uVar2 = 0;
    _strncpy(param_2,local_10b,param_3);
  }
  return uVar2;
}


