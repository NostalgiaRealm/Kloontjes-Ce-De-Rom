
/* ==== FUN_1000aac0 @ 1000aac0 ==== 
 * signature: float10 __cdecl FUN_1000aac0(int param_1, int param_2)
 * body: 1000aac0-1000ab29
 */

float10 __cdecl FUN_1000aac0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x108) == 0x4d4d) {
    iVar1 = (uint)*(ushort *)(param_2 + 2) * 4;
    return (float10)(float)(*(uint *)(param_2 + 8) >>
                            (*(byte *)(*(int *)(param_1 + 0x114) + iVar1) & 0x1f) &
                           *(uint *)(*(int *)(param_1 + 0x118) + iVar1));
  }
  return (float10)(float)(*(uint *)(*(int *)(param_1 + 0x118) + (uint)*(ushort *)(param_2 + 2) * 4)
                         & *(uint *)(param_2 + 8));
}


