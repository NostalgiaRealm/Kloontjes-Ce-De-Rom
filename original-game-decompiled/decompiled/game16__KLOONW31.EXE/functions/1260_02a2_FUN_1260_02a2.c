
/* ==== FUN_1260_02a2 @ 1260:02a2 ==== 
 * signature: undefined __stdcall16far FUN_1260_02a2(int param_1, int param_2)
 * body: 1260:02a2-1260:02e9
 */

void __stdcall16far FUN_1260_02a2(int param_1,int param_2)

{
  int iVar1;
  long *plVar2;
  undefined2 local_4;
  
  plVar2 = (long *)FUN_1248_0106();
  if (param_2 <= param_1) {
    iVar1 = (param_1 - param_2) + 1;
    do {
      local_4 = (undefined2)((ulong)plVar2 >> 0x10);
      FUN_1260_0178(plVar2);
      plVar2 = (long *)CONCAT22(local_4,(long *)((int)(long *)plVar2 +
                                                (*(byte *)((int)(long *)plVar2 + 0xd) + 1 & 0xfffe)
                                                + 0xe));
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


