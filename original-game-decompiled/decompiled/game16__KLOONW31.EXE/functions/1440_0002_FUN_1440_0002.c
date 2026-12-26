
/* ==== FUN_1440_0002 @ 1440:0002 ==== 
 * signature: undefined2 __stdcall16far FUN_1440_0002(undefined4 param_1)
 * body: 1440:0002-1440:0066;1440:0068-1440:0106;1440:0108-1440:011c
 */

undefined2 __stdcall16far FUN_1440_0002(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined2 uStack000a;
  uint local_8;
  undefined1 local_5;
  undefined2 local_4;
  
  piVar2 = (int *)FUN_1010_0052(param_1);
  if (*(long *)(piVar2 + 0x15) != 0) {
    return 0;
  }
  uStack000a = in_DX;
  uVar3 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_8),param_1);
  if ((char)uVar3 == '\0') {
    local_4 = *(undefined2 *)0x4656;
  }
  else {
    local_5 = 0;
    if ((*(byte *)(piVar2 + 6) & 0x40) == 0) {
      if ((*(long *)(piVar2 + 10) == 0) &&
         (cVar1 = FUN_15c0_eda2((int *)CONCAT22(uStack000a,piVar2)), cVar1 != '\0')) {
        local_4 = *(undefined2 *)0x4656;
      }
      else {
        uVar3 = FUN_1168_0000(1,200000);
        if (((char)uVar3 == '\0') || (DAT_1620_3547 != '\0')) {
          DAT_1620_4656 = 0xff94;
          DAT_1620_4670 = 1;
          return 0xff94;
        }
        uVar3 = FUN_1070_038e(0);
        local_5 = (undefined1)uVar3;
        (piVar2 + 0x15)[0] = 0;
        (piVar2 + 0x15)[1] = 0;
        local_4 = 0xffce;
        FUN_1070_038e(local_5);
        local_4 = 0xffce;
        *(byte *)(piVar2 + 6) = *(byte *)(piVar2 + 6) | 0x40;
        local_5 = 0;
        DAT_1620_4670 = 1;
        DAT_1620_4656 = 0xffce;
      }
    }
    else {
      local_4 = 0xffd5;
      DAT_1620_4656 = 0xffd5;
    }
    FUN_1040_0814(local_8,param_1);
  }
  return local_4;
}


