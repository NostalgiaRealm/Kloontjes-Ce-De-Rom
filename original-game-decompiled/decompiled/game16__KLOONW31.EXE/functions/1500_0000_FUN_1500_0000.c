
/* ==== FUN_1500_0000 @ 1500:0000 ==== 
 * signature: undefined __stdcall16far FUN_1500_0000(char * param_1, long param_2, int * param_3)
 * body: 1500:0000-1500:0057
 */

void __stdcall16far FUN_1500_0000(char *param_1,long param_2,int *param_3)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  long local_a;
  long *local_6;
  
                    /* Segment:    161
                       Offset:     00173400
                       Length:     014b
                       Min Alloc:  014b
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_15f0_2374((byte *)CONCAT22(unaff_SS,&local_a),(int)(param_2 + -1),
                (int)((ulong)(param_2 + -1) >> 0x10),param_3);
  FUN_10a8_1742((uint *)CONCAT22(unaff_SS,&local_a));
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_a == 1) {
    FUN_1080_0e36((char *)param_1,uVar1,(undefined2 *)(long *)local_6,(int)((ulong)local_6 >> 0x10))
    ;
  }
  else {
    FUN_1170_05a2((undefined2 *)(char *)param_1,uVar1,(byte *)0x907,(uint *)&UINT_1628_1628);
  }
  FUN_1058_078a(local_a,local_6);
  return;
}


