
/* ==== FUN_1008_3a8c @ 1008:3a8c ==== 
 * signature: undefined __cdecl16far FUN_1008_3a8c(void)
 * body: 1008:3a8c-1008:3b20;1008:3b22-1008:3b7e;1008:3b80-1008:3bc8;1008:3bca-1008:3bd9
 */

void __cdecl16far FUN_1008_3a8c(void)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int in_DX;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_8;
  
  pcVar2 = (char *)FUN_1008_5386((char *)(uint *)&UINT_1628_15aa,0x1628);
  lVar6 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
  local_8 = (byte *)CONCAT22(in_DX,pcVar2);
  if ((in_DX != 0 || pcVar2 != (char *)0x0) &&
     (lVar6 = CONCAT22(UINT_1628_1562,UINT_1628_1560), *local_8 != '\0')) {
    FUN_1008_060e((char *)&UINT_1628_1566,(char *)CONCAT22(in_DX,pcVar2),3);
    local_8 = (byte *)CONCAT22(in_DX,pcVar2 + 3);
    bVar1 = *local_8;
    if (bVar1 == 0x2d) {
      local_8 = (byte *)CONCAT22(in_DX,pcVar2 + 4);
    }
    iVar4 = 0;
    iVar8 = 0;
    uVar7 = 0xe10;
    uVar3 = thunk_FUN_1008_662e((byte *)CONCAT22(in_DX,(byte *)local_8));
    lVar6 = FUN_1008_01d2(uVar3,iVar4,uVar7,iVar8);
    UINT_1628_1562 = (uint)((ulong)lVar6 >> 0x10);
    UINT_1628_1560 = (uint)lVar6;
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
    while( true ) {
      uVar5 = (undefined2)((ulong)local_8 >> 0x10);
      if ((*local_8 != 0x2b) && (((char)*local_8 < '0' || ('9' < (char)*local_8)))) break;
      local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8 + 1);
    }
    if (*local_8 == 0x3a) {
      iVar4 = 0;
      iVar8 = 0;
      uVar7 = 0x3c;
      local_8._0_2_ = (byte *)local_8 + 1;
      local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8);
      uVar3 = thunk_FUN_1008_662e((byte *)CONCAT22(uVar5,(byte *)local_8));
      lVar6 = FUN_1008_01d2(uVar3,iVar4,uVar7,iVar8);
      iVar4 = (int)((ulong)lVar6 >> 0x10);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
      UINT_1628_1560 = (uint)(lVar6 + 0x7080);
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      UINT_1628_1562 = (uint)((ulong)(lVar6 + 0x7080) >> 0x10);
      while( true ) {
        uVar5 = (undefined2)((ulong)local_8 >> 0x10);
        if (((char)*local_8 < '0') || ('9' < (char)*local_8)) break;
        local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8 + 1);
      }
      lVar6 = lVar6 + 0x7080;
      if (*local_8 == 0x3a) {
        local_8._0_2_ = (byte *)local_8 + 1;
        local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8);
        uVar3 = thunk_FUN_1008_662e((byte *)CONCAT22(uVar5,(byte *)local_8));
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
        iVar4 = iVar4 + (uint)(0x8f7f < uVar3);
        while ((lVar6 = CONCAT22(iVar4,uVar3 + 0x7080), '/' < (char)*local_8 &&
               (lVar6 = CONCAT22(iVar4,uVar3 + 0x7080), (char)*local_8 < ':'))) {
          local_8 = (byte *)CONCAT22(local_8._2_2_,(byte *)local_8 + 1);
        }
      }
    }
    if (bVar1 == 0x2d) {
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
      lVar6 = 0x8f80;
    }
    UINT_1628_1562 = (uint)((ulong)lVar6 >> 0x10);
                    /* WARNING: Read-only address (ram,0x16281560) is written */
                    /* WARNING: Read-only address (ram,0x16281562) is written */
    UINT_1628_1560 = (uint)lVar6;
    UINT_1628_1564 = (uint)(char)*local_8;
                    /* WARNING: Read-only address (ram,0x16281564) is written */
    if (UINT_1628_1564 == 0) {
                    /* WARNING: Read-only address (ram,0x1628156a) is written */
      UINT_1628_156a._0_1_ = 0;
    }
    else {
      FUN_1008_060e((char *)&UINT_1628_156a,(char *)local_8,3);
      lVar6 = CONCAT22(UINT_1628_1562,UINT_1628_1560);
    }
  }
  UINT_1628_1562 = (uint)((ulong)lVar6 >> 0x10);
  UINT_1628_1560 = (uint)lVar6;
  return;
}


