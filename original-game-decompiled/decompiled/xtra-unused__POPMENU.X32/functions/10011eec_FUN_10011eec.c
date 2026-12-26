
/* ==== FUN_10011eec @ 10011eec ==== 
 * signature: undefined __stdcall FUN_10011eec(undefined4 * param_1, int param_2)
 * body: 10011eec-10012003
 */

void FUN_10011eec(undefined4 *param_1,int param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_2 + 0x108) = 1;
    *(undefined4 *)(param_2 + 0x10c) = 0;
    *(undefined4 *)(param_2 + 0x110) = 0;
    *(undefined4 *)(param_2 + 0x114) = 0;
    *(undefined4 *)(param_2 + 0x118) = 1;
    *(undefined1 *)(param_2 + 0x11c) = 0;
    *(undefined2 *)(param_2 + 0x120) = 1;
    *(undefined4 *)(param_2 + 0x128) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x128) = 0;
    *(undefined4 *)(param_2 + 0x108) = *param_1;
    *(undefined4 *)(param_2 + 0x10c) = param_1[1];
    *(undefined4 *)(param_2 + 0x110) = param_1[2];
    *(undefined4 *)(param_2 + 0x114) = param_1[3];
    *(undefined4 *)(param_2 + 0x118) = param_1[4];
    *(undefined1 *)(param_2 + 0x11c) = *(undefined1 *)(param_1 + 5);
    *(undefined2 *)(param_2 + 0x120) = *(undefined2 *)((int)param_1 + 0x16);
    if (param_1[6] != 0) {
      *(int *)(param_2 + 0x128) = *(int *)(param_2 + 0x128) + 1;
    }
  }
  return;
}


