
/* ==== FUN_1008_2c4e @ 1008:2c4e ==== 
 * signature: undefined __cdecl16far FUN_1008_2c4e(uint * param_1, char * param_2, undefined2 param_3, uint param_4, int param_5)
 * body: 1008:2c4e-1008:2c92;1008:2c94-1008:2cc6;1008:2cc8-1008:2d2c
 */

void __cdecl16far
FUN_1008_2c4e(uint *param_1,char *param_2,undefined2 param_3,uint param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  uint *puVar3;
  int iVar4;
  undefined2 in_DX;
  uint *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (uint *)param_1;
  puVar3 = FUN_1008_3706(*param_1,puVar5[1],puVar5[2],puVar5[3]);
  DAT_1628_29f4 = (uint *)CONCAT22(in_DX,puVar3);
  DAT_1628_13fc = puVar3[1] - 1;
  local_8 = (char *)CONCAT22(param_3,param_2 + (*DAT_1628_29f4 == 0x2d));
  FUN_1008_3658((char *)CONCAT22(param_3,param_2 + (*DAT_1628_29f4 == 0x2d)),param_4,
                (uint *)CONCAT22(in_DX,puVar3));
  iVar4 = ((uint *)DAT_1628_29f4)[1] - 1;
  DAT_1628_13fe = DAT_1628_13fc < iVar4;
  DAT_1628_13fc = iVar4;
  if ((iVar4 < -4) || ((int)param_4 <= iVar4)) {
    FUN_1008_2a82(puVar5,uVar6,param_2,param_3,param_4,param_5);
  }
  else {
    if ((bool)DAT_1628_13fe) {
      do {
        pcVar2 = local_8;
        uVar7 = (undefined2)((ulong)local_8 >> 0x10);
        pcVar1 = (char *)local_8;
        local_8 = (char *)CONCAT22(uVar7,(char *)local_8 + 1);
      } while (*pcVar2 != '\0');
      pcVar1[-1] = '\0';
    }
    FUN_1008_2c1c(puVar5,uVar6,param_2,param_3,param_4);
  }
  return;
}


