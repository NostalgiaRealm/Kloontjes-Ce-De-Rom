
/* ==== FUN_1608_7f26 @ 1608:7f26 ==== 
 * signature: undefined __stdcall16far FUN_1608_7f26(long * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6)
 * body: 1608:7f26-1608:806d
 */

void __stdcall16far
FUN_1608_7f26(long *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5,
             undefined2 param_6)

{
  undefined4 *puVar1;
  byte local_e;
  
  if (*(char *)(param_5 + 0x5f2b) == '\0') {
    puVar1 = (undefined4 *)(param_5 + 0x90);
  }
  else {
    puVar1 = (undefined4 *)(param_5 + 0x1020);
  }
  local_e = 0;
  if ((((int)*param_1 != 4) || (*(int *)((int)param_1 + 2) != 0)) && (*param_1 != 0)) {
    return;
  }
  FUN_1120_0bea(0x18,(undefined2 *)CONCAT22(param_6,puVar1));
  *(undefined1 *)((int)puVar1 + 0xf) = (char)param_1[2];
  FUN_1068_013c(param_1[1],(undefined4 *)CONCAT22(param_6,puVar1));
  puVar1[4] = param_1[3];
  if (*(int *)((int)param_1 + 0x12) == 0) {
    if ((int)param_1[4] == 1) {
      local_e = 0x20;
    }
    else if ((int)param_1[4] != 2) goto LAB_1608_7fd0;
    local_e = local_e | 0x40;
  }
LAB_1608_7fd0:
  *(char *)(puVar1 + 1) = (char)param_1[5];
  *(int *)(puVar1 + 2) = (int)param_1[6];
  *(undefined2 *)((int)puVar1 + 10) = (int)param_1[7];
  *(undefined1 *)((int)puVar1 + 0xd) = (char)param_1[8];
  *(char *)(puVar1 + 3) = (char)param_1[9];
  *(char *)(undefined2 *)((int)puVar1 + 6) = (char)param_1[10];
  *(undefined1 *)((int)puVar1 + 7) = (char)param_1[0xb];
  if ((char)param_1[0xc] != '\0') {
    local_e = local_e | 0x80;
  }
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    local_e = local_e | 0x10;
  }
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    local_e = local_e | 4;
  }
  if (*(char *)((int)param_1 + 0x33) != '\0') {
    local_e = local_e | 8;
  }
  *(byte *)((int)puVar1 + 5) = local_e;
  return;
}


