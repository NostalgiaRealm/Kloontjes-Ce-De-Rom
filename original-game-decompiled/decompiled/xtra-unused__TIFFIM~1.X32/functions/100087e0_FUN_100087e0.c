
/* ==== FUN_100087e0 @ 100087e0 ==== 
 * signature: undefined4 __cdecl FUN_100087e0(int param_1, int param_2, uint param_3)
 * body: 100087e0-10008887
 */

undefined4 __cdecl FUN_100087e0(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(HGLOBAL *)(param_1 + 400) != (HGLOBAL)0x0) {
    if ((*(byte *)(param_1 + 0xd) & 2) != 0) {
      FUN_100097b0(*(HGLOBAL *)(param_1 + 400));
    }
    *(undefined4 *)(param_1 + 400) = 0;
  }
  puVar1 = (uint *)(param_1 + 0x194);
  if (param_2 == 0) {
    uVar3 = param_3 + 0x3ff & 0xfffffc00;
    *puVar1 = uVar3;
    uVar2 = FUN_100097a0(uVar3);
    *(undefined4 *)(param_1 + 400) = uVar2;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x200;
  }
  else {
    *puVar1 = param_3;
    *(int *)(param_1 + 400) = param_2;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffdff;
  }
  if (*(int *)(param_1 + 400) == 0) {
    FUN_100062b0("TIFFReadBufferSetup",s__s__No_space_for_data_buffer_at_s_1002f59c);
    *puVar1 = 0;
    return 0;
  }
  return 1;
}


