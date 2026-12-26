
/* ==== thunk_FUN_10008e80 @ 100012a8 ==== 
 * signature: undefined __stdcall thunk_FUN_10008e80(int param_1, byte param_2)
 * body: 100012a8-100012ac
 * thunk to: FUN_10008e80
 */

void thunk_FUN_10008e80(int param_1,byte param_2)

{
  thunk_FUN_10014650((undefined4 *)&DAT_1006e9c0,(undefined4 *)&DAT_1006d710,0x180);
  thunk_FUN_10014650((undefined4 *)&DAT_1006f890,(undefined4 *)&DAT_1006dd20,0x180);
  if (((param_2 & 2) != 0) && (DAT_100845b4 == 0)) {
    thunk_FUN_10014420((float *)&DAT_1006e9c0,(float *)&DAT_1006ecc0,(float *)&DAT_1006e9c0,4,0xc0);
    thunk_FUN_10014650((undefined4 *)&DAT_1006e9c0,(undefined4 *)&DAT_1006ecc0,0xc0);
    thunk_FUN_10014650((undefined4 *)(param_1 + 0x37ac),(undefined4 *)&DAT_1006f890,0xc0);
    thunk_FUN_10014650((undefined4 *)(param_1 + 0x3aac),(undefined4 *)&DAT_1006fb90,0xc0);
  }
  return;
}


