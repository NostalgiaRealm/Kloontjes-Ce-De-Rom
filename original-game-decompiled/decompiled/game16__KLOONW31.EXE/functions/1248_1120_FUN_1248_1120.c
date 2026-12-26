
/* ==== FUN_1248_1120 @ 1248:1120 ==== 
 * signature: uint __stdcall16far FUN_1248_1120(int param_1, uint param_2, undefined4 * param_3, int param_4, uint param_5, int param_6, undefined2 param_7)
 * body: 1248:1120-1248:11ee
 */

uint __stdcall16far
FUN_1248_1120(int param_1,uint param_2,undefined4 *param_3,int param_4,uint param_5,int param_6,
             undefined2 param_7)

{
  byte *pbVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  byte *local_a;
  undefined2 uStack_8;
  int local_6;
  uint local_4;
  
  uVar6 = DAT_1628_2a22;
  pbVar4 = DAT_1628_2a20;
  if (299 < (int)param_5) {
    FUN_1248_0cb4((long)(int)((int)(param_5 + 0x7e) / 0x7f + param_5));
    uVar6 = DAT_1628_03a2;
    pbVar4 = DAT_1628_03a0;
  }
  _local_a = (byte *)CONCAT22(uVar6,pbVar4);
  local_4 = (uint)(0xfa < (int)param_5);
  for (local_6 = 0; local_6 < param_4; local_6 = local_6 + 1) {
    if (param_1 == 0) {
      (*DAT_1628_2a24)();
    }
    else {
      FUN_1248_0f62((uint *)CONCAT22(unaff_SS,&param_2),param_5,(long *)CONCAT22(unaff_SS,&local_a),
                    local_4,4);
    }
    uVar6 = (undefined2)((ulong)param_3 >> 0x10);
    puVar5 = (undefined4 *)param_3;
    pbVar4 = (byte *)_local_a;
    uVar3 = param_5;
    do {
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 1;
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *(undefined4 *)((uint)*pbVar1 * 4 + param_6);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    param_3 = (undefined4 *)CONCAT22(uVar6,puVar5);
  }
  return param_2;
}


