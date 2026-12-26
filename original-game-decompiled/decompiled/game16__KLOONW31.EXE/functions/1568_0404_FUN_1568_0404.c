
/* ==== FUN_1568_0404 @ 1568:0404 ==== 
 * signature: undefined4 * __stdcall16far FUN_1568_0404(byte * param_1)
 * body: 1568:0404-1568:0474;1568:0476-1568:047e
 */

undefined4 * __stdcall16far FUN_1568_0404(byte *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined1 extraout_AH;
  undefined2 in_DX;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  byte local_112 [264];
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  puVar2 = (undefined4 *)FUN_15f8_b1c4();
  local_6 = (undefined4 *)CONCAT22(in_DX,puVar2);
  local_8 = FUN_15f8_db82((undefined4 *)CONCAT22(in_DX,puVar2));
  iVar3 = 0;
  local_8 = local_8 + -1;
  if (-1 < local_8) {
    do {
      puVar4 = (undefined4 *)FUN_15f8_d920(iVar3,local_6);
      local_a = (undefined2)((ulong)puVar4 >> 0x10);
      if (puVar4 != (undefined4 *)0x0) {
        FUN_1568_01b0((char *)CONCAT22(unaff_SS,local_112),*(long *)((int)*puVar4 + 4));
        bVar1 = FUN_1188_017c(local_112,unaff_SS,(byte *)param_1,(int)((ulong)param_1 >> 0x10));
        if (CONCAT11(extraout_AH,bVar1) == 0) {
          return (undefined4 *)CONCAT22(local_a,(undefined4 *)puVar4);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= local_8);
  }
  return (undefined4 *)0x0;
}


