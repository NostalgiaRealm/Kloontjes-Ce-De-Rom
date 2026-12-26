
/* ==== FUN_15f8_dba6 @ 15f8:dba6 ==== 
 * signature: ulong * __stdcall16far FUN_15f8_dba6(byte * param_1, int param_2)
 * body: 15f8:dba6-15f8:dc13
 */

ulong * __stdcall16far FUN_15f8_dba6(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  ulong *puVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (uVar1 == 0) {
    puVar4 = FUN_10b0_082c(param_2,0x50494354);
  }
  else {
    puVar4 = (ulong *)FUN_12b0_0348((byte *)param_1,uVar3,0x50494354);
  }
  if (puVar4 != (ulong *)0x0) {
    FUN_1278_04ca(puVar4);
    FUN_1148_1c6c((int)(ulong *)puVar4,(int)((ulong)puVar4 >> 0x10));
  }
  return puVar4;
}


