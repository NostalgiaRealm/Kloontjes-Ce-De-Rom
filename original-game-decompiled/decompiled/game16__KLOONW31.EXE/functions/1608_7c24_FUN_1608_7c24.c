
/* ==== FUN_1608_7c24 @ 1608:7c24 ==== 
 * signature: undefined __stdcall16far FUN_1608_7c24(long * param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1608:7c24-1608:7cae;1608:7cbc-1608:7cc2;1608:7cc4-1608:7cca;1608:7ccc-1608:7ce0;1608:7ce2-1608:7d3c;1608:7d3e-1608:7d51
 */

void __stdcall16far
FUN_1608_7c24(long *param_1,undefined2 param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 local_a;
  undefined1 local_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  plVar4 = (long *)param_1;
  if ((*param_1 != 3) && (*param_1 != 0)) {
    return;
  }
  local_a = 0;
  local_8 = 0;
  if (*(char *)(param_4 + 0x5f2b) == '\0') {
    iVar3 = param_4 + 0x30;
  }
  else {
    iVar3 = param_4 + 0xfc0;
  }
  *(undefined1 *)(iVar3 + 7) = (char)plVar4[2];
  if (*(char *)(param_4 + 0x5f2b) == '\0') {
    puVar2 = (undefined2 *)(param_4 + 0x30);
  }
  else {
    puVar2 = (undefined2 *)(param_4 + 0xfc0);
  }
  uVar1 = *(undefined2 *)((int)plVar4 + 0xe);
  *puVar2 = (int)plVar4[3];
  puVar2[1] = uVar1;
  if (*(int *)((int)plVar4 + 0x12) != 0) goto switchD_1608_7caa_default;
  switch((int)plVar4[4]) {
  case 0:
    local_8 = 0;
    break;
  case 1:
    local_8 = 0xf6;
    goto LAB_1608_7cd1;
  case 2:
    local_8 = 0xf7;
LAB_1608_7cd1:
    local_a = (undefined2)plVar4[5];
    break;
  case 3:
    local_8 = 0xf8;
    break;
  case 4:
    if ((int)plVar4[5] == 1) {
      local_8 = 0xff;
      local_a = 0xfffe;
    }
    else {
      local_a = 0xfffe;
      local_8 = 0xfe;
    }
    break;
  case 5:
    local_8 = (undefined1)(int)plVar4[5];
    local_a = *(undefined2 *)((int)plVar4 + 0x16);
  }
switchD_1608_7caa_default:
  if (*(char *)(param_4 + 0x5f2b) == '\0') {
    iVar3 = param_4 + 0x30;
  }
  else {
    iVar3 = param_4 + 0xfc0;
  }
  *(undefined1 *)(iVar3 + 6) = local_8;
  if (*(char *)(param_4 + 0x5f2b) == '\0') {
    iVar3 = param_4 + 0x30;
  }
  else {
    iVar3 = param_4 + 0xfc0;
  }
  *(undefined2 *)(iVar3 + 4) = local_a;
  return;
}


