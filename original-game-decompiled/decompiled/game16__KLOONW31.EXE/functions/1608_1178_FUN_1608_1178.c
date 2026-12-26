
/* ==== FUN_1608_1178 @ 1608:1178 ==== 
 * signature: undefined __stdcall16far FUN_1608_1178(int param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1608:1178-1608:122c
 */

void __stdcall16far FUN_1608_1178(int param_1,undefined2 *param_2,undefined2 param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined2 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 local_12;
  
  local_12 = (undefined2 *)CONCAT22(param_3,param_2);
  piVar6 = (int *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_3,param_2));
  uVar3 = (undefined2)((ulong)piVar6 >> 0x10);
  pbVar4 = (byte *)((int *)piVar6 + *piVar6 * 8 + 1);
  uVar7 = FUN_1068_03d0(local_12);
  do {
    if (param_1 < 1) {
      FUN_15d0_948c(0);
      FUN_1608_2962(0x104,(char *)CONCAT22(uVar3,pbVar4),(char *)pbVar4,uVar3);
      FUN_15d0_aa18((byte *)0x16280c1e,(byte *)0x16280c20,(byte *)0x16280c22,
                    (byte *)CONCAT22(uVar3,pbVar4));
      FUN_1188_0000((undefined2 *)CONCAT22(uVar3,pbVar4),(byte *)CONCAT22(uVar3,pbVar4));
      FUN_15c0_7e8a((undefined *)0x0,0xc760000);
      return;
    }
    if ((byte *)((int)(int *)piVar6 + (int)uVar7) <= pbVar4) {
      return;
    }
    uVar2 = 0xffff;
    pbVar5 = pbVar4;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (*pbVar1 != 0);
    pbVar4 = pbVar4 + ~uVar2;
    param_1 = param_1 + -1;
  } while( true );
}


