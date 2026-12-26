
/* ==== FUN_12d8_12a6 @ 12d8:12a6 ==== 
 * signature: undefined2 __stdcall16far FUN_12d8_12a6(char param_1, byte * param_2, long * param_3, uint param_4)
 * body: 12d8:12a6-12d8:1308;12d8:130a-12d8:1328;12d8:132a-12d8:1359
 */

undefined2 __stdcall16far FUN_12d8_12a6(char param_1,byte *param_2,long *param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 extraout_AH;
  uint uVar5;
  byte *pbVar6;
  
  if (*param_3 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,param_3,param_4);
  }
  uVar1 = FUN_1608_32ec(0x104,(char *)param_2,param_3,param_4);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_1088_03d6();
    iVar3 = 0;
    if (iVar2 != 0) {
      if (*param_2 == 0xff) {
        uVar5 = 0xffff;
        pbVar6 = (byte *)param_2;
        do {
          pbVar6 = pbVar6 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pbVar6 != 0);
        uVar5 = ~uVar5 - 1;
      }
      else {
        uVar5 = (uint)*param_2;
      }
      iVar3 = 0;
      for (; 0 < (int)uVar5; uVar5 = uVar5 - 1) {
        if (((byte *)param_2)[uVar5] == 0x2e) {
          ((byte *)param_2)[uVar5] = 0;
          iVar3 = (uVar5 - 0x100 & -(uint)(uVar5 - 1 < 0xff)) + 0xff;
          *param_2 = (byte)iVar3;
          break;
        }
      }
    }
    uVar4 = (undefined1)((uint)iVar3 >> 8);
    if (param_1 != '\0') {
      FUN_1608_39fc(param_2);
      uVar4 = extraout_AH;
    }
    uVar1 = CONCAT11(uVar4,1);
  }
  return uVar1;
}


