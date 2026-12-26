
/* ==== FUN_1448_0000 @ 1448:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_1448_0000(long param_1, byte * param_2, int param_3, int param_4)
 * body: 1448:0000-1448:002a;1448:002c-1448:0040;1448:0042-1448:006a;1448:006c-1448:00a2
 */

undefined4 __stdcall16far FUN_1448_0000(long param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  char *pcVar4;
  byte local_10c [266];
  
                    /* Segment:    138
                       Offset:     00161580
                       Length:     22d1
                       Min Alloc:  22d2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_4 != 0) {
    return 0x80040013;
  }
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_3 == 1) {
    pcVar4 = (char *)0x8c88;
LAB_1448_0032:
    uVar2 = FUN_1450_1464(param_1,(char *)(byte *)param_2,uVar3,pcVar4,(uint *)&UINT_1628_1620);
  }
  else {
    if (param_3 == 4) {
      FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_10c),&DAT_1620_7978);
    }
    else {
      if (param_3 == 5) {
        pcVar4 = (char *)0x8c92;
        goto LAB_1448_0032;
      }
      if (param_3 != 6) {
        return 0x80040013;
      }
      iVar1 = FUN_1610_6b2a((char *)local_10c,unaff_SS,&DAT_1620_7978);
      if (iVar1 == 0) {
        *param_2 = 0;
        return 0x80040014;
      }
    }
    uVar2 = FUN_1450_14c2(param_1,(byte *)param_2,uVar3,local_10c,unaff_SS);
  }
  return uVar2;
}


