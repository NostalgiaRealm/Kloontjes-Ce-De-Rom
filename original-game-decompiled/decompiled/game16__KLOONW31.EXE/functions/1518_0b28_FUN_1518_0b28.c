
/* ==== FUN_1518_0b28 @ 1518:0b28 ==== 
 * signature: undefined2 __stdcall16far FUN_1518_0b28(int * param_1, undefined2 param_2, long * param_3, undefined2 param_4)
 * body: 1518:0b28-1518:0bdc;1518:0bde-1518:0be5
 */

undefined2 __stdcall16far
FUN_1518_0b28(int *param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined1 extraout_AH;
  uint uVar8;
  undefined1 extraout_AH_00;
  uint in_DX;
  uint uVar9;
  
  iVar1 = *param_1;
  iVar2 = param_1[2];
  iVar3 = param_1[4];
  iVar4 = param_1[6];
  uVar6 = FUN_1010_01b6(*param_3);
  uVar9 = in_DX | uVar6;
  uVar8 = uVar6;
  if (uVar9 != 0) {
    iVar7 = FUN_1010_0052(*param_3);
    cVar5 = FUN_1608_43da((int)*(char *)(iVar7 + 0xe));
    uVar8 = CONCAT11(extraout_AH,cVar5);
    if (cVar5 != '\0') {
      uVar8 = FUN_10c0_0000(*param_3);
      if ((char)uVar8 != '\0') {
        *(int *)(uVar6 + 0x2c) = (*(int *)(uVar6 + 0x28) - iVar2) + iVar4;
        *(int *)(uVar6 + 0x2e) = iVar3 - iVar1;
        *(undefined2 *)(uVar6 + 0x24) = 0;
        FUN_10d8_0382(0,'\0',*param_3);
        FUN_15f8_9dea(4,*param_3);
        return CONCAT11(extraout_AH_00,1);
      }
    }
  }
  return uVar8 & 0xff00;
}


