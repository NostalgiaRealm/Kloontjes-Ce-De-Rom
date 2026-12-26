
/* ==== FUN_100051a0 @ 100051a0 ==== 
 * signature: undefined __fastcall FUN_100051a0(int param_1)
 * body: 100051a0-10005233
 */

void __fastcall FUN_100051a0(int param_1)

{
  undefined1 local_18c [396];
  
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 8) = 0x28;
    if (*(char *)(param_1 + 0x284) == '\0') {
      *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 3;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 2;
    }
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 0;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = 1;
    *(int *)(*(int *)(param_1 + 8) + 8) = param_1 + 0x285;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x27) = 0;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x26) = 0;
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x24) = 1;
    return;
  }
  FUN_10017f30(local_18c,(char *)0x0,(char *)0x0,0,0x80040002);
  __CxxThrowException_8(local_18c,&DAT_10022248);
  return;
}


