
/* ==== FUN_1148_166a @ 1148:166a ==== 
 * signature: undefined * __stdcall16far FUN_1148_166a(int param_1)
 * body: 1148:166a-1148:16c4;1148:16c6-1148:16e4;1148:16e6-1148:170a;1148:170c-1148:1728;1148:172a-1148:1732;1148:1734-1148:174c;1148:174e-1148:1766;1148:1768-1148:1784;1148:1786-1148:178e;1148:1790-1148:17a0;1148:17a2-1148:17aa;1148:17ac-1148:17bc;1148:17be-1148:17c6;1148:17c8-1148:17e4;1148:17e6-1148:17ee;1148:17f0-1148:1800;1148:1802-1148:181a;1148:181c-1148:1858;1148:185a-1148:1870;1148:1872-1148:187b
 */

undefined * __stdcall16far FUN_1148_166a(int param_1)

{
  byte bVar1;
  char *pcVar2;
  uint *puVar3;
  
  if (DAT_1628_275c == 0x20) {
    if (param_1 == 0) {
      if (DAT_1628_277c == 0) {
        pcVar2 = (char *)0x86da;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
      else {
        pcVar2 = (char *)0x8955;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
    }
    else if (DAT_1628_277c == 0) {
      if (DAT_1628_2c12 != 0) {
        return FUN_15a8_8935;
      }
      pcVar2 = (char *)0x8915;
      puVar3 = (uint *)&UINT_1628_15a8;
    }
    else if (DAT_1628_2c12 == 0) {
      pcVar2 = (char *)0x8b90;
      puVar3 = (uint *)&UINT_1628_15a8;
    }
    else {
      pcVar2 = (char *)0x8bb0;
      puVar3 = (uint *)&UINT_1628_15a8;
    }
    goto LAB_1148_1878;
  }
  if (DAT_1628_275c < 0x21) {
    bVar1 = (byte)DAT_1628_275c;
    if (bVar1 == 0x10) {
      if (param_1 == 0) {
        if (DAT_1628_277c != 0) {
          return FUN_15a8_57f8;
        }
        pcVar2 = (char *)0x522b;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
      else if (DAT_1628_277c == 0) {
        if (DAT_1628_2c12 != 0) {
          return FUN_15a8_55af;
        }
        pcVar2 = (char *)0x53f1;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
      else if (DAT_1628_2c12 == 0) {
        pcVar2 = (char *)0x59be;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
      else {
        pcVar2 = (char *)0x5b7c;
        puVar3 = (uint *)&UINT_1628_15a8;
      }
      goto LAB_1148_1878;
    }
    if (0x10 < bVar1) {
      if (bVar1 == 0x18) {
        if (param_1 == 0) {
          if (DAT_1628_277c != 0) {
            return FUN_15a8_719d;
          }
          pcVar2 = (char *)0x6ac8;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else if (DAT_1628_277c == 0) {
          if (DAT_1628_2c12 != 0) {
            return FUN_15a8_6ee5;
          }
          pcVar2 = (char *)0x6cdb;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else if (DAT_1628_2c12 == 0) {
          pcVar2 = (char *)0x73b0;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else {
          pcVar2 = (char *)0x75ba;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_1148_1878;
      }
      goto LAB_1148_1691;
    }
    if (bVar1 == 1) {
      if (param_1 == 0) {
        if (DAT_1628_277c == 0) {
          pcVar2 = (char *)0x923;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else {
          pcVar2 = (char *)s_ColorizeRGBFrom4BitStretch_1628_0a6f + 6;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_1148_1878;
      }
    }
    else if (bVar1 == 2) {
      if (param_1 == 0) {
        if (DAT_1628_277c == 0) {
          pcVar2 = (char *)0x1824;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else {
          pcVar2 = (char *)s__CMgrTerminate_1628_196e + 0xc;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_1148_1878;
      }
    }
    else {
      if (bVar1 != 4) {
        if (bVar1 == 8) {
          if (param_1 == 0) {
            if (DAT_1628_277c == 0) {
              pcVar2 = (char *)0x3ce6;
              puVar3 = (uint *)&UINT_1628_15a8;
            }
            else {
              pcVar2 = (char *)0x418f;
              puVar3 = (uint *)&UINT_1628_15a8;
            }
          }
          else if (DAT_1628_277c == 0) {
            if (DAT_1628_2c12 == 0) {
              pcVar2 = (char *)0x3e4b;
              puVar3 = (uint *)&UINT_1628_15a8;
            }
            else {
              pcVar2 = (char *)0x3fba;
              puVar3 = (uint *)&UINT_1628_15a8;
            }
          }
          else if (DAT_1628_2c12 == 0) {
            pcVar2 = (char *)0x42f4;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
          else {
            pcVar2 = (char *)0x4463;
            puVar3 = (uint *)&UINT_1628_15a8;
          }
          goto LAB_1148_1878;
        }
        goto LAB_1148_1691;
      }
      if (param_1 == 0) {
        if (DAT_1628_277c == 0) {
          pcVar2 = (char *)0x2e71;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        else {
          pcVar2 = (char *)0x2fc6;
          puVar3 = (uint *)&UINT_1628_15a8;
        }
        goto LAB_1148_1878;
      }
    }
  }
  else {
LAB_1148_1691:
    FUN_1370_0a4e();
  }
  pcVar2 = (char *)0x0;
  puVar3 = (uint *)0x0;
LAB_1148_1878:
  return (undefined *)CONCAT22(puVar3,pcVar2);
}


