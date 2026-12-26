
/* ==== FUN_12d8_0c1c @ 12d8:0c1c ==== 
 * signature: int __cdecl16far FUN_12d8_0c1c(void)
 * body: 12d8:0c1c-12d8:0c9a
 */

int __cdecl16far FUN_12d8_0c1c(void)

{
  undefined2 unaff_SS;
  char local_108 [260];
  int local_4;
  
  FUN_12d8_0a4c(0x104,(char *)CONCAT22(unaff_SS,local_108));
  DAT_1628_2682 = FUN_12a8_08a2(&local_4,unaff_SS,0,(char *)CONCAT22(unaff_SS,local_108));
  if (local_4 == 0) {
    FUN_1070_0000((long)DAT_1628_2682,8,1);
    FUN_1070_0000(*(undefined4 *)0x9f20,9,1);
    FUN_1070_0000(*(undefined4 *)0xa128,10,1);
    FUN_1070_0000(*(undefined4 *)0xa330,0xb,1);
  }
  return local_4;
}


