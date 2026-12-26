
/* ==== FUN_004287ea @ 004287ea ==== 
 * signature: undefined __stdcall FUN_004287ea(char * param_1)
 * body: 004287ea-00428852
 */

void FUN_004287ea(char *param_1)

{
  int *piVar1;
  undefined *puVar2;
  
  if (param_1[1] == '\0') {
    piVar1 = (int *)(param_1 + 6);
    if (*param_1 == '\0') {
      puVar2 = (undefined *)*piVar1;
      if (puVar2 != (undefined *)0x0) {
        if (DAT_005317f8 == '\0') {
          FUN_004dc150(puVar2);
        }
        else {
          *(undefined4 *)(puVar2 + 2) = 0;
          FUN_004dc089((undefined *)*piVar1);
        }
      }
      *piVar1 = 0;
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      FUN_004bcf5f((undefined4 *)(param_1 + 0x12));
    }
    else {
      if (*piVar1 != 0) {
        FUN_004bed1c(*(int *)(param_1 + 10),1);
        FUN_00464ecb((undefined *)*piVar1);
      }
      *piVar1 = 0;
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
    }
  }
  return;
}


