
/* ==== FUN_004b8ddf @ 004b8ddf ==== 
 * signature: char __stdcall FUN_004b8ddf(int * param_1, byte * param_2, short param_3, undefined4 param_4, short param_5, short param_6)
 * body: 004b8ddf-004b8eda
 */

char FUN_004b8ddf(int *param_1,byte *param_2,short param_3,undefined4 param_4,short param_5,
                 short param_6)

{
  bool bVar1;
  size_t sVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  byte local_10c [264];
  
  if (*param_2 == 0xff) {
    sVar2 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar2 = (size_t)*param_2;
  }
  if ((int)sVar2 < 1) {
    cVar5 = '\0';
  }
  else {
    FUN_004badce(param_1,param_2,param_3,param_6);
    if ((short)param_1[1] == 4) {
      cVar5 = '\x01';
    }
    else {
      bVar4 = *(byte *)((int)param_1 + 6) & 1;
      *(byte *)((int)param_1 + 6) = bVar4;
      FUN_004b9113(param_1,param_5);
      if ((((short)param_1[1] != 4) || (bVar4 != 0)) ||
         ((bVar1 = FUN_004ba5de(param_2,3), !bVar1 && (bVar1 = FUN_004ba5de(param_2,param_3), bVar1)
          ))) {
        uVar3 = FUN_004b8cf1(param_1,param_2,param_3,param_4,param_5,FUN_00459704,param_6);
        cVar5 = (char)uVar3;
        if (cVar5 == '\0') {
          uVar3 = FUN_004b8cf1(param_1,param_2,param_3,param_4,param_5,FUN_0045974d,param_6);
          cVar5 = (char)uVar3;
          if (cVar5 == '\0') {
            return '\0';
          }
        }
        FUN_004b9500(param_1,local_10c,param_6);
        FUN_004badce(param_1,local_10c,(short)param_1[1],param_6);
      }
      else {
        FUN_004ba438(param_1,param_2);
        cVar5 = '\x01';
      }
    }
  }
  return cVar5;
}


