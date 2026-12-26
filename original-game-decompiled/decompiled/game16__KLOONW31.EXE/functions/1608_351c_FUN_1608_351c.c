
/* ==== FUN_1608_351c @ 1608:351c ==== 
 * signature: undefined2 __stdcall16far FUN_1608_351c(byte * param_1, undefined4 param_2)
 * body: 1608:351c-1608:360a;1608:360c-1608:3610;1608:3612-1608:367c;1608:367e-1608:369c;1608:369e-1608:36ef
 */

undefined2 __stdcall16far FUN_1608_351c(byte *param_1,undefined4 param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined2 local_8;
  int local_6;
  uint local_4;
  
  local_8 = *(undefined2 *)((int)param_2 + 4);
  uVar2 = FUN_1008_051c((char *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1),(char *)0x16280c96,7);
  if ((uVar2 == 0) ||
     (uVar2 = FUN_1008_051c((char *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1),(char *)0x16280c9e,6
                           ), uVar2 == 0)) {
    local_8 = 4;
    *(undefined2 *)((int)param_2 + 4) = 4;
  }
  else {
    uVar2 = FUN_1008_051c((char *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1),(char *)0x16280ca5,6);
    if (uVar2 == 0) {
      *(undefined2 *)((int)param_2 + 4) = 2;
      *(byte *)((int)param_2 + 6) = *(byte *)((int)param_2 + 6) | 1;
      local_6 = 7;
      do {
        if (*param_1 == 0xff) {
          uVar2 = 0xffff;
          pbVar4 = (byte *)param_1;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pbVar4 != 0);
          uVar2 = ~uVar2 - 1;
        }
        else {
          uVar2 = (uint)*param_1;
        }
        if (((int)uVar2 < local_6) || (((byte *)param_1)[local_6] != 0x2f)) goto LAB_1608_35d8;
        local_6 = local_6 + 1;
      } while( true );
    }
    if (((byte *)param_1)[1] == 0x2f) {
      local_8 = 3;
      *(undefined2 *)((int)param_2 + 4) = 3;
    }
  }
  FUN_1170_05a2((undefined2 *)((int)param_2 + 0x12),param_2._2_2_,(byte *)param_1,param_1._2_2_);
  return local_8;
LAB_1608_35d8:
  if (local_6 != 7) {
    if ((local_6 == 8) || (local_6 == 9)) {
      iVar3 = FUN_1608_3486(local_6,param_1);
      if (iVar3 == 0) {
        local_6 = local_6 + -2;
      }
    }
    else if (local_6 == 10) {
      local_6 = 8;
    }
    else if (local_6 == 0xb) {
      local_6 = 9;
    }
    else {
      local_6 = 0;
    }
  }
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar4 = (byte *)param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar4 != 0);
    local_4 = ~uVar2 - 1;
  }
  else {
    local_4 = (uint)*param_1;
  }
  pbVar4 = (byte *)((int)param_2 + 0x12);
  FUN_1568_06fc((char *)CONCAT22(param_2._2_2_,pbVar4),1 - (local_6 - local_4),local_6,param_1);
  FUN_1608_37d0(pbVar4,param_2._2_2_);
  if (*pbVar4 == 0xff) {
    pcVar5 = (char *)((int)param_2 + 0x13);
    uVar2 = 0xffff;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*(byte *)((int)param_2 + 0x12);
  }
  if ((1 < (int)uVar2) && (*(char *)((int)param_2 + 0x14) == '|')) {
    *(undefined1 *)((int)param_2 + 0x14) = 0x3a;
  }
  return 4;
}


