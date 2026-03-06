void abyssAttackA(){
  M5.Display.setTextDatum(middle_center);
  M5.Display.setEpdMode(epd_mode_t::epd_quality);         
  M5.Display.drawPngFile(SD,"/test1.png",0,200);
  M5.Display.drawPngFile(SD,"/test2.png",0,504);
  M5.Display.setEpdMode(epd_mode_t::epd_fast);
    
}

void abyssDefenseA(){
  M5.Display.setTextDatum(middle_center);          
  M5.Display.drawString("A Defense", 270, 480);
    
}

void abyssAttackB(){
  M5.Display.setTextDatum(middle_center);          
  M5.Display.drawString("B Attack", 270, 480);
    
}

void abyssDefenseB(){
  M5.Display.setTextDatum(middle_center);          
  M5.Display.drawString("B Defense", 270, 480);
    
}

void abyssAttackMid(){
  M5.Display.setTextDatum(middle_center);          
  M5.Display.drawString("Mid Attack", 270, 480);
    
}

void abyssDefenseMid(){
  M5.Display.setTextDatum(middle_center);          
  M5.Display.drawString("Mid Defense", 270, 480);
    
}

void abyssRetakeA(){
  M5.Display.setTextDatum(middle_center);          
  M5.Display.drawString("Retake A", 270, 480);
    
}

void abyssRetakeB(){
  M5.Display.setTextDatum(middle_center);          
  M5.Display.drawString("Retake B", 270, 480);
    
}