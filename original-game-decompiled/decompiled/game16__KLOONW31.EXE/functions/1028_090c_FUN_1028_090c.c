
/* ==== FUN_1028_090c @ 1028:090c ==== 
 * signature: undefined __stdcall16far FUN_1028_090c(int * param_1)
 * body: 1028:090c-1028:0944;1028:0946-1028:099c
 */

void __stdcall16far FUN_1028_090c(int *param_1)

{
  undefined2 unaff_SS;
  int local_6;
  int local_4;
  
  if (((*(int *)0xc7e != 0x90c) || (*(int *)0xc80 != 0x1028)) && (*(int *)0x45a == 0)) {
    *(undefined2 *)0x45a = 1;
    (*(code *)*(undefined2 *)0xc7e)();
    *(undefined2 *)0x45a = 0;
    return;
  }
  GETCURSORPOS();
  *(int *)&DAT_1628_2a6c = local_4;
  *(int *)((int)(undefined4 *)&DAT_1628_2a6c + 2) = local_6;
  SCREENTOCLIENT();
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
    FUN_1360_07bc((int *)CONCAT22(unaff_SS,&local_4),(int *)CONCAT22(unaff_SS,&local_6));
  }
  *param_1 = local_4;
  ((int *)param_1)[1] = local_6;
  return;
}


