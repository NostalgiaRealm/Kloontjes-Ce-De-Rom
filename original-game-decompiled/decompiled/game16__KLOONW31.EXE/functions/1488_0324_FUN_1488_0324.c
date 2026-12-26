
/* ==== FUN_1488_0324 @ 1488:0324 ==== 
 * signature: uint __stdcall16far FUN_1488_0324(int * param_1)
 * body: 1488:0324-1488:053e
 */

uint __stdcall16far FUN_1488_0324(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  long lStack_1a;
  long lStack_16;
  long lStack_12;
  ulong uStack_e;
  int local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  uStack_e = (ulong)(piVar1[5] + 6);
  lStack_12 = (long)(piVar1[4] + 5);
  lStack_16 = (long)(piVar1[3] + 4);
  lStack_1a = (long)(piVar1[2] + 3);
  local_6 = (piVar1[0x12] + 0x14) *
            ((*(byte *)((int)piVar1 + 0x1f) + 0x12) *
             ((*(byte *)(piVar1 + 0xc) + 0xe) *
              ((piVar1[10] + 0xc) *
               ((((piVar1[7] + 8) *
                  ((int)((((((long)(piVar1[1] + 2) * (long)(*param_1 + 1)) / lStack_1a) * lStack_16)
                         / lStack_12) * uStack_e) - (piVar1[6] + 7)) - ((char)piVar1[8] + 9)) -
                (*(char *)((int)piVar1 + 0x11) + 10)) + piVar1[9] + 0xb) + piVar1[0xb] + 0xd) +
              piVar1[0xd] + piVar1[0xe] + *(byte *)(piVar1 + 0xf) + 0x30) +
            (int)*(undefined4 *)(piVar1 + 0x10) + 0x13);
  local_6 = ((char)piVar1[0x1a] + 0x19) *
            (local_6 + piVar1[0x13] + (int)*(undefined4 *)(piVar1 + 0x14) +
             (int)*(undefined4 *)(piVar1 + 0x16) + (int)*(undefined4 *)(piVar1 + 0x18) + 0x5a);
  return piVar1[0x1d] * 0xe06 * (piVar1[0x1c] + 0x1b) * (local_6 + piVar1[0x1b] + 0x1a) ^ 0x6c66;
}


