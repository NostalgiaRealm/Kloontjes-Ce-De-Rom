
/* ==== FUN_1060_05a6 @ 1060:05a6 ==== 
 * signature: undefined * __stdcall16far FUN_1060_05a6(int param_1, int param_2, uint param_3)
 * body: 1060:05a6-1060:05e2;1060:05e4-1060:060a;1060:060c-1060:0618;1060:061a-1060:0622;1060:0624-1060:0642;1060:0644-1060:0650;1060:0652-1060:065a;1060:065c-1060:067a;1060:067c-1060:0688;1060:068a-1060:0692;1060:0694-1060:06b2;1060:06b4-1060:06c0;1060:06c2-1060:06ca;1060:06cc-1060:0718;1060:071a-1060:074e;1060:0750-1060:076d
 */

undefined * __stdcall16far FUN_1060_05a6(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined *puVar2;
  uint *puVar3;
  
  if (param_3 == 0x20) {
    if (param_1 == 0) {
      if (param_2 == 0) {
        puVar2 = (undefined *)0xa00e;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
      else {
        puVar2 = (undefined *)0xa081;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
    }
    else if (param_2 == 0) {
      puVar2 = (undefined *)0xa7f3;
      puVar3 = (uint *)&UINT_1628_15a8;
    }
    else {
      puVar2 = (undefined *)0xa87a;
      puVar3 = (uint *)&UINT_1628_15a8;
    }
    goto LAB_1060_076a;
  }
  if (param_3 < 0x21) {
    bVar1 = (byte)param_3;
    if (bVar1 == 0x10) {
      if (param_1 == 0) {
        if (param_2 != 0) {
          return FUN_15a8_9c90;
        }
        puVar2 = (undefined *)0x9bf5;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
      else {
        if (param_2 == 0) {
          return FUN_15a8_a676;
        }
        puVar2 = (undefined *)0xa725;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
      goto LAB_1060_076a;
    }
    if (bVar1 < 0x11) {
      if (bVar1 == 1) {
        if (param_1 == 0) {
          if (param_2 == 0) {
            puVar2 = (undefined *)0x919e;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
          else {
            puVar2 = (undefined *)0x9283;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
        }
        else if (param_2 == 0) {
          puVar2 = (undefined *)0xa1db;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else {
          puVar2 = (undefined *)0xa2f1;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_1060_076a;
      }
      if (bVar1 == 2) {
        if (param_1 == 0) {
          if (param_2 == 0) {
            puVar2 = (undefined *)0x9454;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
          else {
            puVar2 = (undefined *)0x9541;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
        }
        else if (param_2 == 0) {
          puVar2 = (undefined *)0xa311;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else {
          puVar2 = (undefined *)0xa42f;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_1060_076a;
      }
      if (bVar1 == 4) {
        if (param_1 == 0) {
          if (param_2 == 0) {
            puVar2 = (undefined *)0x971b;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
          else {
            puVar2 = (undefined *)0x9809;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
        }
        else if (param_2 == 0) {
          puVar2 = (undefined *)0xa44f;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else {
          puVar2 = (undefined *)0xa56e;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_1060_076a;
      }
      if (bVar1 == 8) {
        if (param_1 == 0) {
          if (param_2 == 0) {
            puVar2 = (undefined *)0x99e5;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
          else {
            puVar2 = (undefined *)0x9a76;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
        }
        else if (param_2 == 0) {
          puVar2 = (undefined *)0xa58e;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else {
          puVar2 = (undefined *)0xa656;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_1060_076a;
      }
    }
    else if (bVar1 == 0x18) {
      if (param_1 != 0) {
        if (param_2 == 0) {
          return FUN_15a8_a745;
        }
        return FUN_15a8_a7d3;
      }
      if (param_2 != 0) {
        return FUN_15a8_9ec3;
      }
      puVar2 = (undefined *)0x9e49;
      puVar3 = (uint *)&UINT_1628_15a8;
      goto LAB_1060_076a;
    }
  }
  FUN_1370_0a4e();
  puVar2 = (undefined *)0x0;
  puVar3 = (uint *)0x0;
LAB_1060_076a:
  return (undefined *)CONCAT22(puVar3,puVar2);
}


