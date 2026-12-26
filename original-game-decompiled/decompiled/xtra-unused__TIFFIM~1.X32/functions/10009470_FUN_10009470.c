
/* ==== FUN_10009470 @ 10009470 ==== 
 * signature: undefined4 __cdecl FUN_10009470(int param_1, int param_2, SIZE_T param_3)
 * body: 10009470-10009537
 */

undefined4 __cdecl FUN_10009470(int param_1,int param_2,SIZE_T param_3)

{
  if (*(HGLOBAL *)(param_1 + 400) != (HGLOBAL)0x0) {
    if ((*(byte *)(param_1 + 0xd) & 2) != 0) {
      FUN_100097b0(*(HGLOBAL *)(param_1 + 400));
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffdff;
    }
    *(undefined4 *)(param_1 + 400) = 0;
  }
  if (param_3 == 0xffffffff) {
    if ((*(byte *)(param_1 + 0xd) & 4) == 0) {
      param_3 = *(SIZE_T *)(param_1 + 0x188);
    }
    else {
      param_3 = *(SIZE_T *)(param_1 + 0x140);
    }
    if ((int)param_3 < 0x2000) {
      param_3 = 0x2000;
    }
    param_2 = 0;
  }
  if (param_2 == 0) {
    param_2 = FUN_100097a0(param_3);
    if (param_2 == 0) {
      FUN_100062b0("TIFFWriteBufferSetup",s__s__No_space_for_output_buffer_1002f840);
      return 0;
    }
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x200;
  }
  else {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffdff;
  }
  *(int *)(param_1 + 400) = param_2;
  *(SIZE_T *)(param_1 + 0x194) = param_3;
  *(int *)(param_1 + 0x198) = param_2;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  return 1;
}


