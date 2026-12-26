
/* ==== FUN_15d0_959c @ 15d0:959c ==== 
 * signature: uint * __stdcall16far FUN_15d0_959c(byte * param_1)
 * body: 15d0:959c-15d0:95f8;15d0:95fa-15d0:9622
 */

uint * __stdcall16far FUN_15d0_959c(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar2 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar3 = pbVar2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  puVar5 = FUN_1068_05e8(1,(long)(int)(uVar1 + 2));
  if ((puVar5 != (uint *)0x0) && (DAT_1628_11b2 == 0)) {
    if (*param_1 == 0xff) {
      uVar1 = 0xffff;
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
    FUN_1120_0a98((long)(int)(uVar1 + 2),*(undefined2 **)puVar5,(undefined2 *)param_1);
  }
  return puVar5;
}


