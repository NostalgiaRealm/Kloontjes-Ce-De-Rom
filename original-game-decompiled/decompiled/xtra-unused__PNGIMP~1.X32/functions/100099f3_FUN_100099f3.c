
/* ==== FUN_100099f3 @ 100099f3 ==== 
 * signature: undefined __cdecl FUN_100099f3(int param_1)
 * body: 100099f3-10009d4f
 */

void __cdecl FUN_100099f3(int param_1)

{
  if (((*(byte *)(param_1 + 0x65) & 0x10) == 0) || (*(char *)(param_1 + 200) != '\x03')) {
    if ((*(byte *)(param_1 + 0x65) & 0x10) != 0) {
      if (*(short *)(param_1 + 0xda) == 0) {
        FUN_1000d6a2((uint *)(param_1 + 0xc0),*(int *)(param_1 + 0xa8) + 1,0);
      }
      else {
        FUN_1000d6a2((uint *)(param_1 + 0xc0),*(int *)(param_1 + 0xa8) + 1,param_1 + 0x140);
      }
    }
  }
  else {
    FUN_1000d255((uint *)(param_1 + 0xc0),*(int *)(param_1 + 0xa8) + 1,*(int *)(param_1 + 0xd4),
                 *(int *)(param_1 + 0x13c),(byte)*(undefined2 *)(param_1 + 0xda));
  }
  if ((*(byte *)(param_1 + 100) & 0x80) != 0) {
    FUN_1000b26e((uint *)(param_1 + 0xc0),(byte *)(*(int *)(param_1 + 0xa8) + 1),param_1 + 0x140,
                 param_1 + 0xf0,param_1 + 0xfa,*(int *)(param_1 + 0x11c),*(int *)(param_1 + 0x120),
                 *(int *)(param_1 + 0x124),*(int *)(param_1 + 0x128),*(int *)(param_1 + 300),
                 *(int *)(param_1 + 0x130),(byte)*(undefined4 *)(param_1 + 0x110));
  }
  if (((*(byte *)(param_1 + 0x65) & 0x20) != 0) && ((*(byte *)(param_1 + 100) & 0x80) == 0)) {
    FUN_1000ccc9((uint *)(param_1 + 0xc0),(byte *)(*(int *)(param_1 + 0xa8) + 1),
                 *(int *)(param_1 + 0x11c),*(int *)(param_1 + 0x128),
                 (byte)*(undefined4 *)(param_1 + 0x110));
  }
  if ((*(byte *)(param_1 + 0x65) & 4) != 0) {
    FUN_1000a326((int *)(param_1 + 0xc0),(undefined1 *)(*(int *)(param_1 + 0xa8) + 1));
  }
  if ((*(byte *)(param_1 + 100) & 0x40) != 0) {
    FUN_1000ddaa((uint *)(param_1 + 0xc0),(byte *)(*(int *)(param_1 + 0xa8) + 1),
                 *(int *)(param_1 + 0x1a0),*(int *)(param_1 + 0x1a4));
  }
  if ((*(byte *)(param_1 + 100) & 0x20) != 0) {
    FUN_1000789c(param_1 + 0xc0,(byte *)(*(int *)(param_1 + 0xa8) + 1));
  }
  if ((*(byte *)(param_1 + 100) & 8) != 0) {
    FUN_10009f9b((uint *)(param_1 + 0xc0),(byte *)(*(int *)(param_1 + 0xa8) + 1),
                 (char *)(param_1 + 0x14a));
  }
  if ((*(byte *)(param_1 + 100) & 4) != 0) {
    FUN_10009d50((uint *)(param_1 + 0xc0),*(int *)(param_1 + 0xa8) + 1);
  }
  if ((*(byte *)(param_1 + 100) & 1) != 0) {
    FUN_100079ac((uint *)(param_1 + 0xc0),(undefined1 *)(*(int *)(param_1 + 0xa8) + 1));
  }
  if ((*(byte *)(param_1 + 0x65) & 0x40) != 0) {
    FUN_1000a56b((uint *)(param_1 + 0xc0),*(int *)(param_1 + 0xa8) + 1);
  }
  if ((*(byte *)(param_1 + 100) & 0x10) != 0) {
    FUN_10007922((int *)(param_1 + 0xc0),(undefined1 *)(*(int *)(param_1 + 0xa8) + 1));
  }
  if ((*(byte *)(param_1 + 0x65) & 0x80) != 0) {
    FUN_1000a3d9((uint *)(param_1 + 0xc0),*(int *)(param_1 + 0xa8) + 1,
                 *(undefined1 *)(param_1 + 0xe7));
  }
  return;
}


