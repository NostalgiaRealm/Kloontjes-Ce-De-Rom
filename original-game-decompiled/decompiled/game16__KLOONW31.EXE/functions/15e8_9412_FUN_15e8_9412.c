
/* ==== FUN_15e8_9412 @ 15e8:9412 ==== 
 * signature: undefined __stdcall16far FUN_15e8_9412(int param_1, undefined2 param_2)
 * body: 15e8:9412-15e8:9467
 */

void __stdcall16far FUN_15e8_9412(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  int local_4;
  
LAB_15e8_941a:
  do {
    uVar1 = FUN_15e8_937e((int *)CONCAT22(unaff_SS,&local_4),param_1,param_2);
    if ((char)uVar1 == '\0') goto LAB_15e8_9459;
    if (local_4 == DAT_1628_26a4) {
      uVar1 = FUN_14e8_0000(0xd,param_1,param_2);
      if ((char)uVar1 != '\0') {
        *(int *)(param_1 + 0x16) = *(int *)(param_1 + 0x16) + 1;
        goto LAB_15e8_941a;
      }
    }
    if (local_4 == 0xd) {
      *(int *)(param_1 + 0x16) = *(int *)(param_1 + 0x16) + 1;
LAB_15e8_9459:
      *(undefined2 *)(param_1 + 0x138) = 0;
      return;
    }
  } while( true );
}


