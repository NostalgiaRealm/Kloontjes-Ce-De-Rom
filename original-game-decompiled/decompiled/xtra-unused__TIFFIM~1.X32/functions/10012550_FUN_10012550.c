
/* ==== FUN_10012550 @ 10012550 ==== 
 * signature: undefined4 __cdecl FUN_10012550(undefined4 * param_1, char * param_2, int param_3)
 * body: 10012550-1001260c
 */

undefined4 __cdecl FUN_10012550(undefined4 *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  
  pcVar8 = (char *)param_1[0x66];
  iVar4 = param_1[0x67];
  while ((iVar3 = iVar4, pcVar2 = pcVar8, 0 < iVar3 && (0 < param_3))) {
    pcVar8 = pcVar2 + 1;
    iVar6 = (int)*pcVar2;
    if (0x7f < iVar6) {
      iVar6 = iVar6 + -0x100;
    }
    if (iVar6 < 0) {
      iVar4 = iVar3 + -1;
      if (iVar6 != -0x80) {
        iVar5 = -iVar6 + 1;
        param_3 = param_3 - iVar5;
        cVar1 = pcVar2[1];
        iVar4 = -iVar6;
        while (iVar6 = iVar4, pcVar8 = pcVar2 + 2, iVar4 = iVar3 + -2, 0 < iVar5) {
          *param_2 = cVar1;
          param_2 = param_2 + 1;
          iVar4 = iVar6 + -1;
          iVar5 = iVar6;
        }
      }
    }
    else {
      uVar7 = iVar6 + 1;
      FUN_10009850((undefined4 *)param_2,(undefined4 *)pcVar8,uVar7);
      param_3 = param_3 - uVar7;
      pcVar8 = pcVar8 + uVar7;
      iVar4 = (iVar3 + -1) - uVar7;
      param_2 = param_2 + uVar7;
    }
  }
  param_1[0x66] = pcVar2;
  param_1[0x67] = iVar3;
  if (param_3 < 1) {
    return 1;
  }
  FUN_100062b0(*param_1,s_PackBitsDecode__Not_enough_data_f_10030900);
  return 0;
}


