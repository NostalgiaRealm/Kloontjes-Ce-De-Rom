
/* ==== FUN_1570_001c @ 1570:001c ==== 
 * signature: undefined2 __stdcall16far FUN_1570_001c(byte * param_1)
 * body: 1570:001c-1570:0042;1570:0044-1570:0064
 */

undefined2 __stdcall16far FUN_1570_001c(byte *param_1)

{
  undefined1 extraout_AH;
  undefined1 uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 unaff_CS;
  
  uVar1 = 0;
  if (param_1 != (byte *)0x0) {
    if (*param_1 == 0xff) {
      uVar2 = 0xffff;
      pbVar3 = (byte *)param_1;
      do {
        pbVar3 = pbVar3 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar3 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_1;
    }
    ((byte *)param_1)[uVar2 + 1] = 0;
    OUTPUTDEBUGSTRING(unaff_CS,(byte *)param_1 + 1);
    uVar1 = extraout_AH;
  }
  return CONCAT11(uVar1,1);
}


