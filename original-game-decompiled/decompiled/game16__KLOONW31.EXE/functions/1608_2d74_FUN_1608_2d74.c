
/* ==== FUN_1608_2d74 @ 1608:2d74 ==== 
 * signature: ulong __stdcall16far FUN_1608_2d74(undefined2 * param_1, long * param_2)
 * body: 1608:2d74-1608:2d9e
 */

ulong __stdcall16far FUN_1608_2d74(undefined2 *param_1,long *param_2)

{
  undefined2 unaff_SS;
  undefined2 *puVar1;
  byte local_108 [262];
  
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,local_108),param_2);
  puVar1 = FUN_1188_0000(param_1,(byte *)CONCAT22(unaff_SS,local_108));
  return (ulong)puVar1 & 0xffff0000;
}


