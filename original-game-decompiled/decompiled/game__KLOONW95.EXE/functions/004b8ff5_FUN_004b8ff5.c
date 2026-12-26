
/* ==== FUN_004b8ff5 @ 004b8ff5 ==== 
 * signature: char __stdcall FUN_004b8ff5(byte * param_1, short param_2, short param_3, undefined * param_4, int * param_5, char * param_6, undefined1 * param_7)
 * body: 004b8ff5-004b9112
 */

char FUN_004b8ff5(byte *param_1,short param_2,short param_3,undefined *param_4,int *param_5,
                 char *param_6,undefined1 *param_7)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  int local_224 [70];
  byte local_10c [264];
  
  cVar2 = '\0';
  puVar1 = *(uint **)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x22 +
                     *DAT_0052a134);
  *param_7 = 0;
  *param_6 = '\0';
  if (puVar1 != (uint *)0x0) {
    pbVar4 = (byte *)FUN_005038de(puVar1);
    FUN_004badce(local_224,pbVar4,param_3,0x104);
    FUN_004badce(param_5,param_1,param_3,0x104);
    FUN_004baa02((int)local_224,(int)param_5,local_10c);
    FUN_00503904(puVar1);
    cVar2 = FUN_004b8ddf(param_5,local_10c,param_3,param_4,param_2,0x104);
  }
  if (cVar2 == '\0') {
    FUN_004b8955(param_1,local_10c);
    uVar5 = FUN_004b8edb(param_5,local_10c,param_3,param_4,'\x01',param_2);
    cVar2 = (char)uVar5;
    *param_7 = 1;
    if (cVar2 == '\0') {
      return '\0';
    }
  }
  FUN_004b9500(param_5,local_10c,0x104);
  bVar3 = FUN_0046a429(param_1,local_10c);
  *param_6 = '\x01' - ((short)CONCAT31(extraout_var,bVar3) == 0);
  return cVar2;
}


