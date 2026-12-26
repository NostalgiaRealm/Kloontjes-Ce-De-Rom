
/* ==== FUN_12d8_096a @ 12d8:096a ==== 
 * signature: int __cdecl16far FUN_12d8_096a(void)
 * body: 12d8:096a-12d8:0a2c;12d8:0a2e-12d8:0a4a
 */

int __cdecl16far FUN_12d8_096a(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 extraout_AH;
  uint *unaff_CS;
  uint *unaff_SS;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_192 [130];
  uint local_8e [68];
  uint *local_6;
  
  FUN_12d8_0a4c(0x104,(uint *)CONCAT22(unaff_SS,local_192));
  puVar7 = (uint *)CONCAT22(unaff_SS,local_192);
  puVar6 = (uint *)CONCAT22(unaff_SS,local_8e);
  puVar5 = (uint *)CONCAT22(0x40,unaff_CS);
  uVar2 = OPENFILE(unaff_CS,0x40,local_8e,unaff_SS,local_192);
  if (uVar2 != 0xffff) {
    puVar7 = (uint *)(ulong)uVar2;
    puVar6 = (uint *)0xfffffffc;
    puVar5 = (uint *)0x21778;
    lVar4 = _LLSEEK(0x1778,2,0xfffffffc);
    if (lVar4 != -1) {
      puVar6 = (uint *)CONCAT22(uVar2,unaff_SS);
      puVar5 = (uint *)CONCAT22(&local_6,(uint *)((int)(undefined2 *)&DAT_1628_0003 + 1));
      iVar3 = _LREAD(0x1778,4,&local_6,unaff_SS);
      if (iVar3 == 4) {
        puVar6 = (uint *)(ulong)uVar2;
        lVar4 = _LLSEEK(0x1778,0,local_6);
        puVar5 = local_6;
        if (lVar4 != -1) {
          puVar5 = (uint *)CONCAT22(uVar2,(uint *)&UINT_1628_1620);
          iVar3 = _LREAD(0x1778,0xa48,0x9f00,(uint *)&UINT_1628_1620);
          if ((iVar3 == 0xa48) && (*(long *)0x9f00 == 0x504a3935)) {
            puVar5 = (uint *)(ulong)uVar2;
            lVar4 = _LLSEEK(0x1778,0,(int)*(undefined4 *)0x9f04,
                            (int)((ulong)*(undefined4 *)0x9f04 >> 0x10));
            if (lVar4 != -1) {
              bVar1 = FUN_15e0_6d2c(&DAT_1620_9f00,uVar2);
              _LCLOSE((uint *)&UINT_1628_15e0,uVar2,puVar5);
              return -(uint)(CONCAT11(extraout_AH,bVar1) == 0);
            }
          }
        }
      }
    }
  }
  if (uVar2 != 0xffff) {
    _LCLOSE(0x1778,uVar2,puVar5,puVar6,puVar7);
  }
  FUN_15e0_6cce(local_192,unaff_SS,0xb);
  return -1;
}


