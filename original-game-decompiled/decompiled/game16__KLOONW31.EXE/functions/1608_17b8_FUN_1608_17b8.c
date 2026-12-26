
/* ==== FUN_1608_17b8 @ 1608:17b8 ==== 
 * signature: uint __stdcall16far FUN_1608_17b8(long * param_1, uint param_2)
 * body: 1608:17b8-1608:1856;1608:1858-1608:187e;1608:1880-1608:18b0;1608:18b2-1608:18ce
 */

uint __stdcall16far FUN_1608_17b8(long *param_1,uint param_2)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 in_DX;
  byte *pbVar5;
  undefined2 unaff_SS;
  long lVar6;
  byte local_10e [262];
  undefined4 *local_8;
  uint local_4;
  
  local_4 = 0;
  local_8 = (undefined4 *)0x0;
  piVar2 = (int *)FUN_12d0_0c52();
  FUN_1580_0e90((undefined2 *)&local_8,unaff_SS,0x2c66,(uint *)&UINT_1628_1620,(uint *)0x2ca6,
                (uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2));
  if (local_8 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_8 + 0xc);
    lVar6 = (*(code *)*puVar1)();
    if (lVar6 == 0) {
      puVar1 = (undefined2 *)((int)*DAT_1628_0c28 + 0x4c);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)DAT_1628_0c28,
                         (int)((ulong)DAT_1628_0c28 >> 0x10),local_10e + 1);
      pbVar5 = local_10e;
      uVar3 = 0xffff;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar5 != 0);
      local_10e[~uVar3] = 0;
      pbVar5 = local_10e;
      uVar3 = 0xffff;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar5 != 0);
      if (~uVar3 - 1 < 0x100) {
        pbVar5 = local_10e;
        iVar4 = -1;
        do {
          pbVar5 = pbVar5 + 1;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
        } while (*pbVar5 != 0);
        local_10e[0] = ~(byte)iVar4 - 1;
      }
      else {
        local_10e[0] = 0xff;
      }
      if (local_10e[0] == 0xff) {
        pbVar5 = local_10e;
        uVar3 = 0xffff;
        do {
          pbVar5 = pbVar5 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (*pbVar5 != 0);
        uVar3 = ~uVar3 - 1;
      }
      else {
        uVar3 = (uint)local_10e[0];
      }
      if (0 < (int)uVar3) {
        FUN_1608_3b32(0x40104,(byte *)CONCAT22(unaff_SS,local_10e),param_1,param_2);
        local_4 = (uint)(1 < (int)param_1[2]);
      }
    }
    puVar1 = (undefined2 *)((int)*local_8 + 8);
    (*(code *)*puVar1)();
  }
  return local_4;
}


