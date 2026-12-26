
/* ==== FUN_0046acf1 @ 0046acf1 ==== 
 * signature: undefined __stdcall FUN_0046acf1(int param_1, char * param_2)
 * body: 0046acf1-0046af28
 */

void FUN_0046acf1(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  char *pcVar6;
  undefined4 local_c;
  short local_6;
  
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_00536c36;
    GetProfileStringA(&DAT_00528a3c,s_sLongDate_00528a4c,s_dddd__MMMM_d__yyyy_00528a58,&DAT_00536c36
                      ,0x20);
  }
  sVar5 = 0;
  local_c = (char *)(uint)(uint3)local_c;
  *(undefined1 *)(param_1 + 0x130) = 1;
  cVar3 = *param_2;
  pcVar6 = local_c;
  while ((bVar2 = (byte)((uint)local_c >> 0x18), cVar3 != '\0' && (sVar5 < 5))) {
    cVar3 = *param_2;
    if (cVar3 < 'N') {
      if (cVar3 == 'M') {
LAB_0046aeb8:
        for (; (*param_2 == 'M' || (*param_2 == 'm')); param_2 = param_2 + 1) {
        }
        cVar3 = '\x02';
LAB_0046aeed:
        local_c = (char *)((uint)(byte)(bVar2 | cVar3 << (('\x03' - (char)sVar5) * '\x02' & 0x1fU))
                          << 0x18);
      }
      else {
        if (cVar3 == 'D') {
LAB_0046ae78:
          sVar4 = 0;
          for (; (*param_2 == 'D' || (*param_2 == 'd')); param_2 = param_2 + 1) {
            sVar4 = sVar4 + 1;
          }
          cVar3 = 2 < sVar4;
          if ((bool)cVar3) {
            *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) & 0xfe;
          }
          else {
            *(bool *)(param_1 + 0x132) = sVar4 == 2;
          }
          goto LAB_0046aeed;
        }
LAB_0046ad95:
        if ((cVar3 == '\'') || (cVar3 == '\"')) {
          param_2 = param_2 + 1;
        }
        else {
          cVar3 = '\0';
        }
        if (sVar5 == 0) {
          pcVar6 = (char *)(param_1 + 0x134);
        }
        else if (sVar5 == 1) {
          pcVar6 = (char *)(param_1 + 0x138);
        }
        else if (sVar5 == 2) {
          pcVar6 = (char *)(param_1 + 0x13c);
        }
        else if (sVar5 == 3) {
          pcVar6 = (char *)(param_1 + 0x140);
        }
        else if (sVar5 == 4) {
          pcVar6 = (char *)(param_1 + 0x144);
        }
        local_6 = 0;
        do {
          cVar1 = *param_2;
          if (cVar1 == '\0') break;
          if ((((cVar1 == 'D') || (cVar1 == 'M')) || (cVar1 == 'Y')) ||
             (((cVar1 == 'd' || (cVar1 == 'm')) || (cVar1 == 'y')))) {
            if (cVar3 != '\0') goto LAB_0046ae31;
            local_6 = 5;
          }
          else if (cVar1 == cVar3) {
            local_6 = 5;
            param_2 = param_2 + 1;
          }
          else {
LAB_0046ae31:
            param_2 = param_2 + 1;
            *pcVar6 = cVar1;
            pcVar6 = pcVar6 + 1;
          }
          local_6 = local_6 + 1;
        } while (local_6 < 4);
        while (local_6 < 4) {
          local_6 = local_6 + 1;
          *pcVar6 = '\0';
          pcVar6 = pcVar6 + 1;
        }
        if (sVar5 != 4) goto LAB_0046aef8;
        if (*param_2 == '\0') break;
      }
      sVar5 = sVar5 + 1;
    }
    else {
      if (cVar3 != 'W') {
        if (cVar3 != 'Y') {
          if (cVar3 == 'd') goto LAB_0046ae78;
          if (cVar3 == 'm') goto LAB_0046aeb8;
          if (cVar3 == 'w') goto LAB_0046aecf;
          if (cVar3 != 'y') goto LAB_0046ad95;
        }
        while (cVar3 == 'y') {
          param_2 = param_2 + 1;
          cVar3 = *param_2;
        }
        cVar3 = '\x03';
        goto LAB_0046aeed;
      }
LAB_0046aecf:
      for (; (*param_2 == 'W' || (*param_2 == 'w')); param_2 = param_2 + 1) {
      }
    }
LAB_0046aef8:
    cVar3 = *param_2;
  }
  if (bVar2 == 0x4b) {
    local_c._3_1_ = 0;
  }
  else {
    local_c._3_1_ = bVar2;
    if (bVar2 == 99) {
      local_c._3_1_ = 0xff;
    }
  }
  *(byte *)(param_1 + 0x131) = local_c._3_1_;
  return;
}


