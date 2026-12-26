
/* ==== FUN_1298_05a0 @ 1298:05a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1298_05a0(undefined4 param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, undefined2 * param_5, char * param_6, undefined1 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, uint param_12)
 * body: 1298:05a0-1298:066d
 */

undefined2 __stdcall16far
FUN_1298_05a0(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
             undefined2 *param_5,char *param_6,undefined1 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,uint param_12)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_b8 [128];
  undefined2 local_38 [4];
  undefined2 local_30;
  undefined1 local_27;
  char local_26 [32];
  int local_6;
  undefined2 local_4;
  
  if (param_6 == (char *)0x0) {
    uVar3 = GETSTOCKOBJECT();
  }
  else {
    FUN_15e8_4354((int)local_38,unaff_SS);
    local_38[0] = param_10;
    local_30 = param_8;
    local_27 = param_7;
    pcVar7 = local_26;
    uVar3 = (undefined2)((ulong)param_6 >> 0x10);
    pcVar6 = (char *)param_6;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar2 = pcVar7;
      pcVar7 = pcVar7 + 2;
      pcVar1 = pcVar6;
      pcVar6 = pcVar6 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
    }
    for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar1 = pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar2 = *pcVar1;
    }
    uVar3 = CREATEFONTINDIRECT((uint *)&UINT_1628_15e8,local_38);
  }
  *param_5 = uVar3;
  uVar3 = SELECTOBJECT();
  GETTEXTMETRICS(0x1778,param_1);
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  *param_3 = *(undefined2 *)((int)param_1 + 2);
  *param_2 = *(undefined2 *)((int)param_1 + 4);
  GETTEXTFACE(0x1778,local_b8,unaff_SS,0x80);
  FUN_1358_0650(&local_6,unaff_SS,1,0xe0,(uint *)&UINT_1628_1628,param_12);
  *param_4 = local_4;
  return uVar3;
}


