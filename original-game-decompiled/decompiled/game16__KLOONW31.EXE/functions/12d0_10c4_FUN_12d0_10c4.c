
/* ==== FUN_12d0_10c4 @ 12d0:10c4 ==== 
 * signature: undefined __stdcall16far FUN_12d0_10c4(int * param_1)
 * body: 12d0:10c4-12d0:1114
 */

void __stdcall16far FUN_12d0_10c4(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if (((((*(byte *)(piVar1 + 10) & 1) != 0) && (*param_1 == 1)) && (piVar1[1] == 0)) &&
     (*(long *)(piVar1 + 2) != 0)) {
    RELEASEDC(unaff_CS,piVar1[2]);
  }
  param_1[0] = 0;
  param_1[1] = 0;
  (piVar1 + 10)[0] = 0;
  (piVar1 + 10)[1] = 0;
  (piVar1 + 0xc)[0] = 0;
  (piVar1 + 0xc)[1] = 0;
  (piVar1 + 0xe)[0] = 0;
  (piVar1 + 0xe)[1] = 0;
  return;
}


