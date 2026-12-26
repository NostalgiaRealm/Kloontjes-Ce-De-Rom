
/* ==== FUN_1028_09c4 @ 1028:09c4 ==== 
 * signature: undefined __cdecl16far FUN_1028_09c4(void)
 * body: 1028:09c4-1028:09f6;1028:09f8-1028:09ff
 */

void __cdecl16far FUN_1028_09c4(void)

{
  undefined2 unaff_SS;
  
  if (((*(int *)0xc7a != 0x9c4) || (*(int *)0xc7c != 0x1028)) && (*(int *)0x456 == 0)) {
    *(undefined2 *)0x456 = 1;
    (*(code *)*(undefined2 *)0xc7a)();
    *(undefined2 *)0x456 = 0;
    return;
  }
  FUN_1028_099e();
  return;
}


