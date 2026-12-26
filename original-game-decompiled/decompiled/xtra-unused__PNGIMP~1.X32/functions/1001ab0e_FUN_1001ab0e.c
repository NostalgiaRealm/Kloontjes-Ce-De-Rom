
/* ==== FUN_1001ab0e @ 1001ab0e ==== 
 * signature: undefined __cdecl FUN_1001ab0e(int param_1, int param_2, int param_3)
 * body: 1001ab0e-1001ace8
 */

void __cdecl FUN_1001ab0e(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_c;
  
  iVar1 = *(int *)(param_1 + 0xb50 + param_3 * 4);
  for (local_c = param_3 * 2; local_c <= *(int *)(param_1 + 0x1444); local_c = local_c << 1) {
    if ((local_c < *(int *)(param_1 + 0x1444)) &&
       ((*(ushort *)(param_2 + *(int *)(param_1 + 0xb54 + local_c * 4) * 4) <
         *(ushort *)(param_2 + *(int *)(param_1 + 0xb50 + local_c * 4) * 4) ||
        ((*(short *)(param_2 + *(int *)(param_1 + 0xb54 + local_c * 4) * 4) ==
          *(short *)(param_2 + *(int *)(param_1 + 0xb50 + local_c * 4) * 4) &&
         (*(byte *)(*(int *)(param_1 + 0xb54 + local_c * 4) + 0x144c + param_1) <=
          *(byte *)(*(int *)(param_1 + 0xb50 + local_c * 4) + 0x144c + param_1))))))) {
      local_c = local_c + 1;
    }
    if ((*(ushort *)(param_2 + iVar1 * 4) <
         *(ushort *)(param_2 + *(int *)(param_1 + 0xb50 + local_c * 4) * 4)) ||
       ((*(short *)(param_2 + *(int *)(param_1 + 0xb50 + local_c * 4) * 4) ==
         *(short *)(param_2 + iVar1 * 4) &&
        (*(byte *)(iVar1 + 0x144c + param_1) <=
         *(byte *)(*(int *)(param_1 + 0xb50 + local_c * 4) + 0x144c + param_1))))) break;
    *(undefined4 *)(param_1 + 0xb50 + param_3 * 4) = *(undefined4 *)(param_1 + 0xb50 + local_c * 4);
    param_3 = local_c;
  }
  *(int *)(param_1 + 0xb50 + param_3 * 4) = iVar1;
  return;
}


