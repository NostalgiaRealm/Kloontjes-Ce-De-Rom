
/* ==== FUN_10a0_0dba @ 10a0:0dba ==== 
 * signature: undefined __stdcall16far FUN_10a0_0dba(long * param_1, int param_2, undefined2 param_3, long * param_4, long * param_5, undefined2 param_6, long * param_7, int param_8)
 * body: 10a0:0dba-10a0:0df4;10a0:0df6-10a0:0f80;10a0:0f82-10a0:0fad
 */

void __stdcall16far
FUN_10a0_0dba(long *param_1,int param_2,undefined2 param_3,long *param_4,long *param_5,
             undefined2 param_6,long *param_7,int param_8)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  long *plVar4;
  byte *pbVar5;
  undefined2 uVar6;
  byte local_19;
  byte local_18;
  char local_17;
  long local_16;
  long local_12;
  long local_e;
  long local_6;
  
  if (*param_7 < 1) {
    return;
  }
  local_16 = *param_5;
  lVar2 = *param_4;
  if (param_8 == 1) {
    local_18 = 0;
    local_19 = 0x20;
    local_17 = '\x01';
  }
  else {
    if (param_8 == 2) {
      local_19 = *(byte *)0xbd94;
    }
    else {
      if (param_8 != 3) goto LAB_10a0_0e1a;
      local_19 = 0xd;
    }
    local_17 = '\0';
    local_18 = local_19;
  }
LAB_10a0_0e1a:
  pbVar3 = (byte *)((int)local_16 + param_2);
  if (local_17 != '\0') {
    for (; (local_16 < lVar2 && (*pbVar3 < 0x21)); pbVar3 = pbVar3 + 1) {
      local_16 = local_16 + 1;
    }
  }
  local_e = 1;
  uVar6 = (undefined2)((ulong)param_7 >> 0x10);
  plVar4 = (long *)param_7;
  plVar4[2] = 1;
  for (; local_e < *param_7; local_e = local_e + 1) {
    do {
      if (lVar2 <= local_16) goto LAB_10a0_0edc;
      local_16 = local_16 + 1;
      pbVar5 = pbVar3 + 1;
      pbVar1 = pbVar3;
      pbVar3 = pbVar5;
    } while ((*pbVar1 < local_18) || (local_19 < *pbVar1));
    plVar4[2] = local_e + 1;
    if (local_17 != '\0') {
      for (; (local_16 < lVar2 && (*pbVar3 < 0x21)); pbVar3 = pbVar3 + 1) {
        local_16 = local_16 + 1;
      }
    }
LAB_10a0_0edc:
  }
  local_12 = local_16;
  if (plVar4[1] < 1) {
    plVar4[1] = *param_7;
  }
  do {
    do {
      for (; (local_12 < lVar2 && ((*pbVar3 < local_18 || (local_19 < *pbVar3))));
          pbVar3 = pbVar3 + 1) {
        local_12 = local_12 + 1;
      }
      local_e = local_e + 1;
      if ((plVar4[1] < local_e) || (lVar2 <= local_12)) {
        *param_5 = local_16;
        *param_1 = *param_4;
        *param_4 = local_12;
        return;
      }
      pbVar3 = pbVar3 + 1;
      local_12 = local_12 + 1;
    } while ((local_17 == '\0') || (lVar2 <= local_12));
    local_6 = lVar2 - local_12;
    do {
      if (0x20 < *pbVar3) break;
      pbVar3 = pbVar3 + 1;
      local_12 = local_12 + 1;
      local_6 = local_6 + -1;
    } while (local_6 != 0);
  } while( true );
}


