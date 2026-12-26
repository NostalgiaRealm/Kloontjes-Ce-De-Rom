
/* ==== FUN_1008_3706 @ 1008:3706 ==== 
 * signature: uint * __cdecl16far FUN_1008_3706(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1008:3706-1008:375a
 */

uint * __cdecl16far FUN_1008_3706(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  uint *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  
                    /* WARNING: Read-only address (ram,0x1628152c) is written */
  UINT_1628_152c = param_1;
                    /* WARNING: Read-only address (ram,0x1628152e) is written */
  UINT_1628_152e = param_2;
                    /* WARNING: Read-only address (ram,0x16281530) is written */
  UINT_1628_1530 = param_3;
                    /* WARNING: Read-only address (ram,0x16281532) is written */
  UINT_1628_1532 = param_4;
  uVar6 = FUN_1008_5217();
  puVar5 = (uint *)&UINT_1628_1534;
  puVar4 = (undefined1 *)((int)(uint *)&UINT_1628_152c + 1);
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = (uint *)((int)puVar5 + 1);
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *(undefined1 *)puVar2 = *puVar1;
  }
  *(undefined1 *)puVar5 = 0;
                    /* WARNING: Read-only address (ram,0x16281522) is written */
  UINT_1628_1522 = in_BX & 0xff;
                    /* WARNING: Read-only address (ram,0x16281524) is written */
  UINT_1628_1524 = (uint)((ulong)uVar6 >> 0x10);
                    /* WARNING: Read-only address (ram,0x16281526) is written */
  UINT_1628_1526 = (uint)uVar6;
                    /* WARNING: Read-only address (ram,0x16281528) is written */
  UINT_1628_1528 = (uint)&UINT_1628_1534;
                    /* WARNING: Read-only address (ram,0x1628152a) is written */
  UINT_1628_152a = (uint)&UINT_1628_1628;
  return (uint *)&UINT_1628_1522;
}


