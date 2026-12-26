
/* ==== FUN_1300_0c6e @ 1300:0c6e ==== 
 * signature: undefined __stdcall16far FUN_1300_0c6e(int param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 1300:0c6e-1300:0cf2;1300:0cf4-1300:0dce
 */

void __stdcall16far FUN_1300_0c6e(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  uint *puVar5;
  undefined2 local_140 [128];
  int local_40 [4];
  int local_38;
  undefined4 local_20;
  int local_1a;
  undefined4 local_18;
  uint local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  byte *local_6;
  undefined2 local_4;
  
  puVar5 = (uint *)&UINT_1628_1628;
  FUN_1248_0136((undefined4 *)CONCAT22(unaff_SS,&local_20),
                (undefined4 *)CONCAT22(unaff_SS,&local_18),(uint *)CONCAT22(unaff_SS,&local_14),
                param_3,param_4);
  local_e = local_1a - local_20._2_2_;
  uVar4 = *(undefined4 *)*(undefined4 *)((int)param_4 + 0x82);
  uVar1 = *(undefined2 *)((int)uVar4 + 0x10);
  local_8 = GETDLGITEM(0x1248,param_3);
  uVar4 = CONCAT22(uVar1,local_8);
  SENDMESSAGE(0x1778,0,0,0,0x40b);
  uVar1 = GETDC(0x1778,local_8,uVar4,puVar5);
  iVar2 = SENDMESSAGE(0x1778,0,0,0,0x31);
  if (iVar2 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = SELECTOBJECT(0x1778,iVar2);
  }
  GETTEXTMETRICS(0x1778,local_40,unaff_SS);
  local_c = local_38 + local_40[0];
  local_4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  pbVar3 = (byte *)((uint)*(byte *)(iVar2 + 0xe) + iVar2 + 0xf);
  local_a = 0;
  local_12 = uVar1;
  iVar2 = local_a;
  local_6 = pbVar3;
  if (*pbVar3 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      FUN_11c8_0100((undefined2 *)CONCAT22(unaff_SS,local_140),pbVar3,local_4);
      SENDMESSAGE((undefined2 *)&DAT_1628_11c8,local_140,unaff_SS,0,0x403);
      pbVar3 = pbVar3 + *pbVar3 + 5;
    } while (*pbVar3 != 0);
  }
  local_a = iVar2;
  iVar2 = local_a + 1;
  if (0x10 < iVar2) {
    iVar2 = 0x10;
  }
  local_c = (iVar2 + 1) * local_c + 4;
  SETWINDOWPOS(0x1778,0x16,local_c,local_e,0,0,0);
  SENDMESSAGE(0x1778,0,param_1 + -1,0x40e);
  if (local_10 != 0) {
    SELECTOBJECT();
  }
  RELEASEDC(0x1778,local_12);
  return;
}


