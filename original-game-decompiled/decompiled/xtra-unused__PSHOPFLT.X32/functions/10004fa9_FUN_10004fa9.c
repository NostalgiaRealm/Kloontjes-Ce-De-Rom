
/* ==== FUN_10004fa9 @ 10004fa9 ==== 
 * signature: undefined4 __cdecl FUN_10004fa9(int param_1)
 * body: 10004fa9-1000501e
 */

int __cdecl FUN_10004fa9(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = FUN_1000ada2((int)*(short *)(param_1 + 6),(int)*(short *)(param_1 + 8),param_1 + 0x14,
                       param_1 + 0x14);
  *(undefined1 *)(param_1 + 10) = 1;
  uVar2 = (ushort)((uint)param_1 >> 0x10);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xb) = 1;
    iVar1 = (uint)uVar2 << 0x10;
  }
  else {
    *(undefined1 *)(param_1 + 0xb) = 0;
    iVar1 = CONCAT22(uVar2,0x8a6c);
  }
  return iVar1;
}


