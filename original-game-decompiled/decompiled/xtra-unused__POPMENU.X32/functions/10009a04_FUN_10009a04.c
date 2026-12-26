
/* ==== FUN_10009a04 @ 10009a04 ==== 
 * signature: undefined __fastcall FUN_10009a04(int param_1)
 * body: 10009a04-10009b10
 */

void __fastcall FUN_10009a04(int param_1)

{
  if (*(int *)(param_1 + 0x114) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x114));
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x118));
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  if (*(int *)(param_1 + 0x11c) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x11c));
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  if (*(int *)(param_1 + 0x120) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x120));
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  if (*(int *)(param_1 + 300) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 300));
    FUN_10006d90();
    *(undefined4 *)(param_1 + 300) = 0;
  }
  return;
}


