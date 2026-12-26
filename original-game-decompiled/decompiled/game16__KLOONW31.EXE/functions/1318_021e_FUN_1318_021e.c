
/* ==== FUN_1318_021e @ 1318:021e ==== 
 * signature: int __cdecl16far FUN_1318_021e(void)
 * body: 1318:021e-1318:02bc;1318:02be-1318:02ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1318_021e(void)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  long lVar6;
  long lVar7;
  uint *puVar8;
  uint local_e;
  int local_4;
  
  local_4 = 0;
  if (((DAT_1628_2a98 & 0x20) != 0) && (_DAT_1628_2bf2 != 3)) {
    puVar8 = (uint *)&UINT_1628_1628;
    uVar2 = GETMODULEHANDLE(unaff_CS,0xb7c);
    lVar6 = GETPROCADDRESS(0x1778,0xb75,(uint *)&UINT_1628_1628);
    uVar5 = (undefined2)((ulong)lVar6 >> 0x10);
    iVar3 = (int)lVar6;
    if (lVar6 != 0) {
      uVar1 = *(uint *)(iVar3 + 0x16);
      lVar6 = *(long *)(iVar3 + 0x18);
      uVar5 = *(undefined2 *)(iVar3 + 2);
      uVar4 = ALLOCSELECTOR(0x1778,(uint *)&UINT_1628_1628,uVar2,puVar8);
      lVar7 = GETSELECTORBASE(0x1778,uVar5,uVar4);
      SETSELECTORBASE(0x1778,lVar7 + lVar6);
      uVar2 = uVar4;
      SETSELECTORLIMIT(0x1778,uVar1,0);
      local_4 = 0;
      for (local_e = 0; local_e < uVar1 >> 2; local_e = local_e + 1) {
        if (((int *)(local_e * 4))[1] != 0 || *(int *)(local_e * 4) != 0) {
          local_4 = local_4 + 1;
        }
      }
      FREESELECTOR(0x1778,uVar4,uVar2);
    }
  }
  return local_4;
}


