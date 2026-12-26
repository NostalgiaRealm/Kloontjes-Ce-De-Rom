
/* ==== FUN_0048d382 @ 0048d382 ==== 
 * signature: undefined __stdcall FUN_0048d382(byte * param_1, byte * param_2, int * param_3)
 * body: 0048d382-0048d412
 */

void FUN_0048d382(byte *param_1,byte *param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  
  cVar2 = FUN_004f4076();
  if (cVar2 != '\0') {
    if (DAT_00534a6e == (uint *)0x0) {
      DAT_00534a6e = (uint *)FUN_00478505();
    }
    puVar3 = (uint *)FUN_00482210(param_1);
    if (puVar3 != (uint *)0x0) {
      puVar4 = (uint *)FUN_00502f4f(0x10,1);
      if (puVar4 == (uint *)0x0) {
        FUN_00502f5f(puVar3);
      }
      else {
        piVar5 = FUN_00405130(param_1,param_2,puVar4);
        if (piVar5 == (int *)0x0) {
          FUN_00502f5f(puVar4);
        }
        else {
          puVar1 = (undefined4 *)*puVar4;
          *puVar1 = &PTR_FUN_00529540;
          puVar1[1] = 1;
          puVar1[2] = piVar5;
          puVar1[3] = puVar3;
          *param_3 = 6;
          param_3[1] = (int)puVar4;
          FUN_004785cd(DAT_00534a6e,param_3);
        }
      }
    }
  }
  return;
}


