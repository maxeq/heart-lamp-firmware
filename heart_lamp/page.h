#pragma once
const uint8_t LED_X[] = {0,4,9,13,18,255,251,248,244,240,237,39,42,46,48,52,55,58,216,212,209,206,203,200,197,79,81,83,86,88,90,93,95,97,176,173,170,167,164,161,158,118,120,123,125,128,130,132,135,137,137,135,132,130,128,125,123,120,118,158,161,164,167,170,173,176,97,95,93,90,88,86,83,81,79,197,200,203,206,209,212,216,58,55,52,48,46,42,39,237,240,244,248,251,255,18,13,9,4,0};
const uint8_t LED_Y[] = {27,52,77,102,126,126,101,76,50,25,0,2,27,53,77,102,128,153,152,126,101,77,51,26,0,2,28,52,77,103,128,154,179,205,203,178,154,128,103,77,53,53,78,104,129,155,179,204,230,255,255,230,204,179,155,129,104,78,53,53,77,103,128,154,178,203,205,179,154,128,103,77,52,28,2,0,26,51,77,101,126,152,153,128,102,77,53,27,2,0,25,50,76,101,126,126,102,77,52,27};
const uint8_t LED_S[] = {228,211,203,206,219,216,189,174,174,187,211,208,176,152,140,143,162,190,186,148,119,110,121,149,191,188,142,107,84,83,107,140,172,205,201,161,123,82,45,49,94,95,44,27,57,89,118,145,172,197,197,172,145,118,89,57,27,44,95,94,49,45,82,123,161,201,205,172,140,107,83,84,107,142,188,191,149,121,110,119,148,186,190,162,143,140,152,176,208,211,187,174,174,189,216,219,206,203,211,228};
const uint8_t LED_A[] = {110,115,121,128,135,248,255,8,15,23,29,99,104,111,118,128,138,148,235,244,0,12,23,32,39,89,94,101,113,129,146,160,168,174,208,212,217,228,252,29,45,82,93,135,172,183,187,189,190,191,191,190,189,187,183,172,135,93,82,45,29,252,228,217,212,208,174,168,160,146,129,113,101,94,89,39,32,23,12,0,244,235,148,138,128,118,111,104,99,29,23,15,8,255,248,135,128,121,115,110};
const uint8_t LED_SIDE[] = {0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,0,1,1,1,1,1,1,1,0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,1,0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,0,0,0,0,0,0,0,1,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1};
const uint8_t LED_CELL[] = {255,255,255,255,255,255,255,255,255,255,255,255,255,0,5,10,15,20,24,19,14,9,4,255,255,255,255,1,6,11,16,21,255,255,255,255,23,18,13,8,3,2,7,12,17,22,255,255,255,255,255,255,255,255,22,17,12,7,2,3,8,13,18,23,255,255,255,255,21,16,11,6,1,255,255,255,255,4,9,14,19,24,20,15,10,5,0,255,255,255,255,255,255,255,255,255,255,255,255,255};
const int8_t LED_GX[] = {-90,-90,-90,-90,-90,90,90,90,90,90,90,-60,-60,-60,-60,-60,-60,-60,60,60,60,60,60,60,60,-30,-30,-30,-30,-30,-30,-30,-30,-30,30,30,30,30,30,30,30,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,30,30,30,30,30,30,30,-30,-30,-30,-30,-30,-30,-30,-30,-30,60,60,60,60,60,60,60,-60,-60,-60,-60,-60,-60,-60,90,90,90,90,90,90,-90,-90,-90,-90,-90};
const int8_t LED_GY[] = {52,36,20,4,-11,-11,5,21,37,54,70,69,52,36,20,4,-12,-29,-28,-11,5,20,37,53,70,69,52,36,20,3,-12,-29,-45,-62,-61,-45,-29,-13,4,20,36,36,20,3,-13,-30,-46,-62,-78,-94,-94,-78,-62,-46,-30,-13,3,20,36,36,20,4,-13,-29,-45,-61,-62,-45,-29,-12,3,20,36,52,69,70,53,37,20,5,-11,-28,-29,-12,4,20,36,52,69,70,54,37,21,5,-11,-11,4,20,36,52};
const uint32_t FONT_BITS[] = {18415150,16301615,31491134,16303663,32554047,1096767,32039998,18415153,14815374,6594844,9604265,32539681,18405233,18667121,15255086,1097263,23385646,18136623,16267326,4329631,15255089,4539953,18732593,18157905,4329809,32575775,15324974,14815428,32553487,16267791,8682793,16268351,15252526,2167071,15252014,15235630,4198532,4207118,26922542,4685802,0};
const char PAGE[] PROGMEM = R"HTML(<!doctype html>
<html lang="en"><head><meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1,maximum-scale=1,user-scalable=no,viewport-fit=cover">
<meta name="theme-color" content="#0c0c0e">
<title>Heart Lamp</title>
<style>
*{box-sizing:border-box;-webkit-tap-highlight-color:transparent}
html{background:#0c0c0e}
body{margin:0 auto;max-width:460px;color:#fff;font:15px/1.3 -apple-system,BlinkMacSystemFont,"SF Pro Text",system-ui,sans-serif;
 padding:calc(14px + env(safe-area-inset-top)) 18px calc(26px + env(safe-area-inset-bottom));user-select:none;-webkit-user-select:none}
button{font:inherit;color:inherit;border:0;background:none;padding:0;cursor:pointer}
.hd{display:flex;align-items:center;justify-content:space-between}
.cn{display:flex;align-items:center;gap:6px;font-size:11px;color:#34d399;transition:color .3s}
.cn i{width:6px;height:6px;border-radius:50%;background:currentColor}
.cn.off{color:#f87171}
h1{margin:1px 0 0;font-size:26px;font-weight:600;letter-spacing:-.02em}
.pw{width:46px;height:46px;border-radius:50%;font-size:19px;background:rgba(255,255,255,.1);color:rgba(255,255,255,.5);transition:.3s}
.pw.on{background:#fff;color:#000;box-shadow:0 0 30px rgba(255,255,255,.5)}
.stage{position:relative;margin-top:14px;border-radius:30px;padding:8px 0 10px;background:linear-gradient(rgba(255,255,255,.07),rgba(255,255,255,.02));overflow:hidden}
.halo{position:absolute;inset:14%;border-radius:50%;filter:blur(46px);opacity:0;transition:opacity .7s,background .5s}
svg{position:relative;display:block;width:100%;touch-action:none}
.cap{position:relative;text-align:center;font-size:11px;color:rgba(255,255,255,.4)}
.tabs{display:grid;grid-template-columns:repeat(4,1fr);margin-top:14px;padding:4px;border-radius:99px;background:rgba(255,255,255,.07);font-size:13px;font-weight:500}
.tabs button{padding:7px 0;border-radius:99px;color:rgba(255,255,255,.6);transition:.2s}
.tabs button.on{background:#fff;color:#000}
.sd{display:flex;justify-content:center;gap:6px;margin-top:6px}.sd button{padding:5px 16px;border-radius:99px;font-size:12px;color:rgba(255,255,255,.55);background:rgba(255,255,255,.06)}.sd button.on{background:rgba(255,255,255,.9);color:#000}
.mic{display:flex;align-items:center;gap:10px;margin-top:12px;font-size:13px;color:rgba(255,255,255,.75)}.mic button{padding:7px 14px;border-radius:99px;background:rgba(255,255,255,.08);color:rgba(255,255,255,.6);white-space:nowrap}.mic button.on{background:#fff;color:#000}.mic small{display:block;margin-top:6px;color:rgba(255,255,255,.45);font-size:11.5px;line-height:1.35}
.pn{display:none;margin-top:14px;min-height:118px}
.pn.on{display:block}
.pal{display:grid;grid-template-columns:repeat(6,1fr);gap:10px}
.sw{position:relative;aspect-ratio:1;border-radius:50%;transition:transform .15s;overflow:hidden}
.sw.on{transform:scale(1.08);box-shadow:0 0 0 2px #0c0c0e,0 0 0 4px #fff}
.sw.er{background:#1c1c20;box-shadow:inset 0 0 0 1.5px rgba(255,255,255,.3)}
.sw.er.on{box-shadow:inset 0 0 0 1.5px rgba(255,255,255,.3),0 0 0 2px #0c0c0e,0 0 0 4px #fff}
.sw.er:after{content:"";position:absolute;left:18%;right:18%;top:calc(50% - 1px);height:2px;background:rgba(255,255,255,.5);transform:rotate(-45deg)}
.sw.cu{background:conic-gradient(#ff2d55,#ff9f0a,#ffd60a,#30d158,#0ac8ff,#5e5ce6,#ff2d55)}
.sw input{position:absolute;inset:-10px;width:200%;height:200%;opacity:0}
.g2{display:grid;grid-template-columns:1fr 1fr;gap:8px;margin-top:12px}
.g3{display:grid;grid-template-columns:repeat(3,1fr);gap:8px}
.g4{display:grid;grid-template-columns:repeat(4,1fr);gap:8px}
.bt{border-radius:16px;background:rgba(255,255,255,.07);padding:11px 4px;font-size:12.5px;font-weight:500;transition:.2s}
.bt:active{background:rgba(255,255,255,.16)}
.bt.w{background:#fff;color:#000}
.gh{margin:14px 2px 7px;font-size:11px;letter-spacing:.08em;text-transform:uppercase;color:rgba(255,255,255,.4)}
.gh:first-child{margin-top:0}
.th{border-radius:16px;overflow:hidden;background:rgba(255,255,255,.06);text-align:left;transition:.2s}
.th:active{background:rgba(255,255,255,.14)}
.th b{display:block;height:38px}
.th span{display:block;padding:5px 8px 6px;font-size:11px;white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
.fx{border-radius:16px;padding:10px 2px 9px;text-align:center;background:rgba(255,255,255,.06);color:rgba(255,255,255,.8);transition:.2s}
.fx.on{background:#fff;color:#000}
.fx b{display:block;font-size:19px;line-height:1;font-weight:400}
.fx span{display:block;margin-top:5px;font-size:10.5px}
.sl{border-radius:16px;padding:14px 0;text-align:center;font-size:17px;font-weight:600;background:rgba(255,255,255,.06);color:rgba(255,255,255,.75);transition:.2s}
.sl.on{background:rgba(255,255,255,.16);color:#fff;box-shadow:inset 0 0 0 1.5px rgba(255,255,255,.7)}
.msg{margin-top:9px;min-height:15px;text-align:center;font-size:11px;color:rgba(255,255,255,.45)}
.rg{margin-top:16px;border-radius:24px;background:rgba(255,255,255,.05);padding:13px 16px;font-size:11px;color:rgba(255,255,255,.6)}
.rg label{display:flex;align-items:center;gap:12px}
.rg label+label{margin-top:12px}
.rg em{width:20px;text-align:center;font-style:normal;font-size:15px}
.rg u{width:36px;text-align:right;text-decoration:none;font-variant-numeric:tabular-nums}
input[type=range]{flex:1;-webkit-appearance:none;appearance:none;height:5px;border-radius:99px;background:rgba(255,255,255,.18);outline:none;margin:8px 0}
input[type=range]::-webkit-slider-thumb{-webkit-appearance:none;width:24px;height:24px;border-radius:50%;background:#fff;box-shadow:0 2px 10px rgba(0,0,0,.5)}
input[type=range]::-moz-range-thumb{width:24px;height:24px;border:0;border-radius:50%;background:#fff}
</style></head><body>
<div class="hd">
  <div><div class="cn" id="cn"><i></i><span>Connected · Heart Lamp</span></div><h1>Your lamp</h1></div>
  <button class="pw on" id="pw" aria-label="Power">⏻</button>
</div>
<div class="stage">
  <div class="halo" id="halo"></div>
  <svg id="h"></svg>
  <div class="cap" id="cap"></div>
</div>
<div class="sd" id="sd"><button class="on">Side A</button><button>Side B</button></div>
<div class="tabs" id="tabs"><button class="on">Paint</button><button>Themes</button><button>Effects</button><button>Saved</button></div>
<div class="pn on">
  <div class="pal" id="pal"></div>
  <div class="g2"><button class="bt" id="fa">Fill all</button><button class="bt" id="rn">Surprise me ✦</button></div>
</div>
<div class="pn" id="themes"></div>
<div class="pn"><div class="g4" id="fx"></div>
  <div class="mic"><input id="tx" maxlength="32" placeholder="Text: HELLO ♥" autocapitalize="characters" style="flex:1;min-width:0;padding:8px 12px;border-radius:99px;border:0;background:rgba(255,255,255,.1);color:#fff;font:inherit"><button id="txb" class="on">Show</button></div>
  <div class="mic"><small>The text is shown letter by letter in the Text effect, with or without music. Letters A–Z, Ñ, digits, ! ? and ♥.</small></div>
  <div class="mic"><button id="mc" class="on">Microphone</button></div>
  <div class="mic"><span>Sensitivity</span><input type="range" id="sn" min="1" max="10" value="5"><u id="snv" style="width:20px;text-align:right;text-decoration:none">5</u></div>
  <div class="mic"><small>With the microphone on: two claps turn the lamp on or off, three change the effect, and four switch to Music (four more go back to the previous effect). Inside Music, three claps cycle through the music effects. If loud music is playing, pause it before clapping. Sound is not stored and never leaves the lamp.</small></div></div>
<div class="pn">
  <div class="g4" id="slots"></div>
  <div class="g2"><button class="bt" id="ld">Load</button><button class="bt w" id="sv">Save here</button></div>
  <div class="msg" id="msg"></div>
</div>
<div class="rg">
  <label><em>☼</em><input type="range" id="br" min="5" max="100" value="60"><u id="brv">60%</u></label>
  <label><em>»</em><input type="range" id="sp" min="1" max="10" value="5"><u id="spv">×5</u></label>
</div>
<script>
const L={"leds":[[-104.3,52.1,0],[-100.9,36.5,0],[-97.4,20.0,0],[-94.1,4.3,0],[-90.7,-11.4,0],[-89.4,-11.2,1],[-86.6,4.9,1],[-83.8,21.1,1],[-81.0,37.3,1],[-78.2,53.5,1],[-75.5,69.7,1],[-74.5,68.7,0],[-72.1,52.3,0],[-69.7,35.9,0],[-67.5,20.4,0],[-65.1,4.0,0],[-62.8,-12.4,0],[-60.4,-28.8,0],[-59.5,-27.8,1],[-57.1,-11.4,1],[-54.7,5.0,1],[-52.5,20.4,1],[-50.1,36.8,1],[-47.8,53.2,1],[-45.4,69.6,1],[-44.6,68.6,0],[-42.8,51.9,0],[-41.0,36.0,0],[-39.3,20.2,0],[-37.4,3.4,0],[-35.7,-12.4,0],[-33.9,-29.2,0],[-32.1,-45.1,0],[-30.3,-61.9,0],[-29.5,-61.0,1],[-27.1,-44.6,1],[-24.9,-29.1,1],[-22.5,-12.7,1],[-20.1,3.7,1],[-17.8,20.1,1],[-15.5,35.6,1],[-14.6,35.5,0],[-12.9,19.6,0],[-11.0,2.9,0],[-9.3,-13.0,0],[-7.4,-29.8,0],[-5.7,-45.6,0],[-4.0,-61.5,0],[-2.1,-78.2,0],[-0.4,-94.1,0],[0.4,-94.1,1],[2.1,-78.2,1],[4.0,-61.5,1],[5.7,-45.6,1],[7.4,-29.8,1],[9.3,-13.0,1],[11.0,2.9,1],[12.9,19.6,1],[14.6,35.5,1],[15.5,35.6,0],[17.8,20.1,0],[20.1,3.7,0],[22.5,-12.7,0],[24.9,-29.1,0],[27.1,-44.6,0],[29.5,-61.0,0],[30.3,-61.9,1],[32.1,-45.1,1],[33.9,-29.2,1],[35.7,-12.4,1],[37.4,3.4,1],[39.3,20.2,1],[41.0,36.0,1],[42.8,51.9,1],[44.6,68.6,1],[45.4,69.6,0],[47.8,53.2,0],[50.1,36.8,0],[52.5,20.4,0],[54.7,5.0,0],[57.1,-11.4,0],[59.5,-27.8,0],[60.4,-28.8,1],[62.8,-12.4,1],[65.1,4.0,1],[67.5,20.4,1],[69.7,35.9,1],[72.1,52.3,1],[74.5,68.7,1],[75.5,69.7,0],[78.2,53.5,0],[81.0,37.3,0],[83.8,21.1,0],[86.6,4.9,0],[89.4,-11.2,0],[90.7,-11.4,1],[94.1,4.3,1],[97.4,20.0,1],[100.9,36.5,1],[104.3,52.1,1]],"outline":[[-62.1,91.1],[-66.9,90.9],[-71.6,90.3],[-76.3,89.3],[-80.9,87.9],[-85.4,86.2],[-89.7,84.1],[-93.9,81.8],[-97.8,79.1],[-101.6,76.1],[-105.1,72.9],[-108.4,69.4],[-111.4,65.7],[-114.1,61.7],[-116.5,57.6],[-118.6,53.2],[-120.3,48.7],[-121.6,44.1],[-122.4,39.4],[-122.8,34.7],[-122.9,29.9],[-122.6,25.1],[-122.0,20.3],[-120.9,15.7],[-119.5,11.1],[-117.9,6.6],[-115.8,2.3],[-113.6,-2.0],[-111.2,-6.1],[-108.5,-10.1],[-105.8,-13.9],[-102.8,-17.7],[-99.7,-21.4],[-96.6,-25.0],[-93.3,-28.5],[-90.0,-31.9],[-86.5,-35.3],[-83.1,-38.6],[-79.5,-41.9],[-76.0,-45.1],[-72.4,-48.2],[-68.8,-51.4],[-65.1,-54.5],[-61.5,-57.6],[-57.8,-60.7],[-54.2,-63.8],[-50.6,-67.0],[-47.0,-70.1],[-43.3,-73.2],[-39.8,-76.4],[-36.2,-79.6],[-32.7,-82.9],[-29.2,-86.2],[-25.8,-89.6],[-22.5,-93.0],[-19.2,-96.6],[-16.0,-100.1],[-13.0,-103.8],[-10.1,-107.6],[-7.3,-111.5],[-4.8,-115.6],[-2.5,-119.8],[-0.4,-123.5],[1.7,-121.1],[3.9,-116.9],[6.4,-112.7],[9.1,-108.8],[12.0,-105.0],[15.0,-101.2],[18.1,-97.6],[21.3,-94.1],[24.7,-90.6],[28.1,-87.2],[31.5,-83.9],[35.0,-80.6],[38.6,-77.4],[42.1,-74.2],[45.7,-71.0],[49.4,-67.9],[53.0,-64.8],[56.6,-61.7],[60.3,-58.5],[63.9,-55.5],[67.6,-52.3],[71.2,-49.2],[74.8,-46.0],[78.3,-42.8],[81.9,-39.6],[85.4,-36.3],[88.8,-33.0],[92.2,-29.5],[95.5,-26.0],[98.7,-22.5],[101.8,-18.8],[104.8,-15.1],[107.6,-11.2],[110.3,-7.3],[112.8,-3.2],[115.1,1.0],[117.2,5.3],[119.0,9.7],[120.4,14.3],[121.6,18.9],[122.4,23.7],[122.7,28.4],[122.7,33.2],[122.4,38.0],[121.7,42.7],[120.6,47.4],[119.0,51.9],[117.1,56.3],[114.8,60.5],[112.1,64.5],[109.2,68.3],[106.0,71.9],[102.6,75.2],[98.9,78.2],[95.0,81.0],[90.9,83.4],[86.6,85.6],[82.2,87.4],[77.6,88.9],[72.9,90.0],[68.2,90.7],[63.4,91.1],[58.6,91.1],[53.9,90.7],[49.1,90.0],[44.5,88.9],[40.0,87.3],[35.6,85.3],[31.4,83.1],[27.4,80.4],[23.6,77.5],[20.0,74.3],[16.7,70.9],[13.7,67.2],[10.9,63.2],[8.4,59.2],[6.2,54.9],[4.4,50.5],[2.0,46.6],[-2.2,46.7],[-4.6,50.6],[-6.4,55.0],[-8.6,59.3],[-11.1,63.4],[-13.9,67.3],[-16.9,71.0],[-20.2,74.4],[-23.8,77.6],[-27.6,80.5],[-31.6,83.1],[-35.9,85.4],[-40.2,87.3],[-44.8,88.9],[-49.4,90.0],[-54.2,90.7],[-58.9,91.1]],"center":[0.0,5.0],"s":[228,211,203,206,219,216,189,174,174,187,211,208,176,152,140,143,162,190,186,148,119,110,121,149,191,188,142,107,84,83,107,140,172,205,201,161,123,82,45,49,94,95,44,27,57,89,118,145,172,197,197,172,145,118,89,57,27,44,95,94,49,45,82,123,161,201,205,172,140,107,83,84,107,142,188,191,149,121,110,119,148,186,190,162,143,140,152,176,208,211,187,174,174,189,216,219,206,203,211,228],"a":[110,115,121,128,135,248,255,8,15,23,29,99,104,111,118,128,138,148,235,244,0,12,23,32,39,89,94,101,113,129,146,160,168,174,208,212,217,228,252,29,45,82,93,135,172,183,187,189,190,191,191,190,189,187,183,172,135,93,82,45,29,252,228,217,212,208,174,168,160,146,129,113,101,94,89,39,32,23,12,0,244,235,148,138,128,118,111,104,99,29,23,15,8,255,248,135,128,121,115,110],"g":[255,255,255,255,255,255,255,255,255,255,255,255,255,0,5,10,15,20,24,19,14,9,4,255,255,255,255,1,6,11,16,21,255,255,255,255,23,18,13,8,3,2,7,12,17,22,255,255,255,255,255,255,255,255,22,17,12,7,2,3,8,13,18,23,255,255,255,255,21,16,11,6,1,255,255,255,255,4,9,14,19,24,20,15,10,5,0,255,255,255,255,255,255,255,255,255,255,255,255,255],"fk":"ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!?Ñ♥ ","fb":[18415150,16301615,31491134,16303663,32554047,1096767,32039998,18415153,14815374,6594844,9604265,32539681,18405233,18667121,15255086,1097263,23385646,18136623,16267326,4329631,15255089,4539953,18732593,18157905,4329809,32575775,15324974,14815428,32553487,16267791,8682793,16268351,15252526,2167071,15252014,15235630,4198532,4207118,26922542,4685802,0],"gx":[-90,-90,-90,-90,-90,90,90,90,90,90,90,-60,-60,-60,-60,-60,-60,-60,60,60,60,60,60,60,60,-30,-30,-30,-30,-30,-30,-30,-30,-30,30,30,30,30,30,30,30,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,30,30,30,30,30,30,30,-30,-30,-30,-30,-30,-30,-30,-30,-30,60,60,60,60,60,60,60,-60,-60,-60,-60,-60,-60,-60,90,90,90,90,90,90,-90,-90,-90,-90,-90],"gy":[52,36,20,4,-11,-11,5,21,37,54,70,69,52,36,20,4,-12,-29,-28,-11,5,20,37,53,70,69,52,36,20,3,-12,-29,-45,-62,-61,-45,-29,-13,4,20,36,36,20,3,-13,-30,-46,-62,-78,-94,-94,-78,-62,-46,-30,-13,3,20,36,36,20,4,-13,-29,-45,-61,-62,-45,-29,-12,3,20,36,52,69,70,53,37,20,5,-11,-28,-29,-12,4,20,36,52,69,70,54,37,21,5,-11,-11,4,20,36,52]};
const $=id=>document.getElementById(id), N=L.leds.length;
const hex=c=>'#'+c.map(v=>(v|0).toString(16).padStart(2,'0')).join('');
const rgb=h=>[1,3,5].map(k=>parseInt(h.substr(k,2),16));
const FLAG=L.leds.map(()=>[255,160,60]);            // warm white by default: the face itself provides the colors
const SD=L.leds.map(l=>l[2]), VX=L.leds.map(l=>l[2]?-l[0]:l[0]);   // side (0 = A, 1 = B) and x "as the viewer sees it": mirrored on side B
let side=0, mic=true, sens=5;
let C=FLAG.map(c=>c.slice()), on=true, mode=0, speed=5, brush=[255,30,60], tab=0, slot=1;

// --- geometry: mm (y up) → svg; nx/ny are the same units as on the website (heart width ≈ ±0.94)
const ox=L.outline.map(p=>p[0]), oy=L.outline.map(p=>p[1]);
const mx=Math.min(...ox)-8, Mx=Math.max(...ox)+8, my=Math.min(...oy)-8, My=Math.max(...oy)+8;
const X=x=>x-mx, Y=y=>My-y, S=1.8796/(Mx-mx-16);
const VXmin=Math.min(...VX), VXmax=Math.max(...VX);
const PX=VX.map(x=>x*S), PY=L.leds.map(l=>0.8476-(My-8-l[1])*S);
const lx=VX, ly=L.leds.map(l=>l[1]);
const x0=Math.min(...lx), x1=Math.max(...lx), y0=Math.min(...ly), y1=Math.max(...ly);
const NX=VX.map(v=>(v-VXmin)/(VXmax-VXmin));   // 0 left … 1 right for the viewer, like LED_X
const NY=L.leds.map(l=>(y1-l[1])/(y1-y0));          // 0 top … 1 bottom, like LED_Y in the firmware
const NS=L.s.map(v=>v/255), NA=L.a.map(v=>v/255);    // distance from the tunnel center and angle, like LED_S and LED_A
const svg=$('h'); svg.setAttribute('viewBox',`0 0 ${Mx-mx} ${My-my}`);
svg.innerHTML=`<path d="M${L.outline.map(p=>X(p[0]).toFixed(1)+','+Y(p[1]).toFixed(1)).join('L')}Z" fill="rgba(255,255,255,.04)" stroke="rgba(255,255,255,.22)" stroke-width="1.6"/>`+
 L.leds.map((l,i)=>`<circle cx="${X(VX[i])}" cy="${Y(l[1])}" r="11.5" opacity=".22"/>`).join('')+
 L.leds.map((l,i)=>`<circle cx="${X(VX[i])}" cy="${Y(l[1])}" r="6.6"/>`).join('');
const cs=svg.querySelectorAll('circle'), GL=[...cs].slice(0,N), DT=[...cs].slice(N);
const OFF='#2e2e32';
function put(i,c){ const d=c[0]+c[1]+c[2]<24, s=d?OFF:`rgb(${c[0]|0},${c[1]|0},${c[2]|0})`; DT[i].setAttribute('fill',s); GL[i].setAttribute('fill',d?'none':s); }
function halo(F){ let a=[0,0,0]; for(const c of F){a[0]+=c[0];a[1]+=c[1];a[2]+=c[2]} const h=$('halo');
  h.style.background=`rgb(${a.map(v=>v/N|0)})`; h.style.opacity=on?.38:0; }
function drawAll(){ for(let i=0;i<N;i++) put(i,on?C[i]:[0,0,0]); halo(C); }
function setSide(s){ side=s; [...$('sd').children].forEach((b,k)=>b.classList.toggle('on',k===s)); for(let i=0;i<N;i++){ const v=SD[i]===s?'':'none'; GL[i].style.display=v; DT[i].style.display=v; } }
[...$('sd').children].forEach((b,k)=>b.onclick=()=>setSide(k));

// --- communication with the lamp
const cn=$('cn');
function net(ok){ cn.classList.toggle('off',!ok); cn.lastChild.textContent=ok?'Connected · Heart Lamp':'Offline'; }
const post=(u,b)=>fetch(u,{method:'POST',body:b}).then(r=>{net(true);return r}).catch(()=>net(false));
let q=null,busy=false;
async function pump(){ if(busy)return; busy=true; while(q){const b=q;q=null; await post('/set',b)} busy=false; }
function send(){ q=C.map(c=>hex(c).slice(1)).join(''); pump(); }
let mt,bt;
function sendMode(){ clearTimeout(mt); mt=setTimeout(()=>post(`/mode?m=${mode}&s=${speed}`),80); }
function power(v){ on=v; $('pw').classList.toggle('on',on); post('/power?v='+(on?1:0)); drawAll(); }
function wake(){ if(!on) power(true); }
function setMode(m){ mode=m; [...$('fx').children].forEach((e,i)=>e.classList.toggle('on',i===m)); sendMode(); cap(); if(!m)drawAll(); }
function still(){ if(mode===7||mode===9||mode===12||mode===14) setMode(0); }       // these modes do not show the drawing

// --- finger painting: the LED nearest to the touch point
let down=false;
function hit(e){ const p=svg.createSVGPoint(); p.x=e.clientX; p.y=e.clientY; const m=p.matrixTransform(svg.getScreenCTM().inverse());
  let b=-1,bd=15*15; for(let i=0;i<N;i++){ if(SD[i]!==side) continue; const dx=X(lx[i])-m.x, dy=Y(ly[i])-m.y, d=dx*dx+dy*dy; if(d<bd){bd=d;b=i} }
  if(b<0||tab!==0) return; wake(); if(mode) setMode(0);
  if(C[b].join()!==brush.join()){ C[b]=brush.slice(); put(b,C[b]); halo(C); send(); } }
svg.addEventListener('pointerdown',e=>{down=true;hit(e)});
svg.addEventListener('pointermove',e=>{if(down)hit(e)});
addEventListener('pointerup',()=>down=false); addEventListener('pointercancel',()=>down=false);

// --- palette
const PAL=[[255,30,60],[255,120,0],[255,205,0],[20,200,80],[0,180,255],[0,60,220],[150,60,255],[255,110,170],[255,255,255],[255,160,60]];
const pal=$('pal');
function pick(c,el){ brush=c; [...pal.children].forEach(s=>s.classList.toggle('on',s===el)); }
PAL.forEach(c=>{ const b=document.createElement('button'); b.className='sw'; b.style.background=hex(c); b.onclick=()=>pick(c,b); pal.appendChild(b); });
{ const e=document.createElement('button'); e.className='sw er'; e.setAttribute('aria-label','Clear'); e.onclick=()=>pick([0,0,0],e); pal.appendChild(e);
  const u=document.createElement('label'); u.className='sw cu'; u.innerHTML='<input type="color" value="#ff1e3c">';
  u.firstChild.oninput=ev=>pick(rgb(ev.target.value),u); pal.appendChild(u); }
pick(brush,pal.firstChild);
function apply(F){ C=F; wake(); still(); drawAll(); send(); }
$('fa').onclick=()=>{ C=C.map(()=>brush.slice()); wake(); if(mode)setMode(0); drawAll(); send(); };
$('rn').onclick=()=>{ C=C.map(()=>PAL[Math.random()*8|0].slice()); wake(); if(mode)setMode(0); drawAll(); send(); };

// --- themes (same as on the website); x, y ≈ −1…1, y up
function hsv(h){ h=((h%1)+1)%1*6; const i=Math.floor(h)%6, f=h-Math.floor(h), q=1-f; return [[1,f,0],[q,1,0],[0,1,f],[0,q,1],[f,0,1],[1,0,q]][i].map(v=>v*255); }
const H=(y,...b)=>{for(const [l,c] of b)if(y>l)return c;return b[b.length-1][1]}, V=(x,...b)=>{for(const [l,c] of b)if(x<l)return c;return b[b.length-1][1]};
const Ye=[255,205,0],Bl=[0,60,220],Rd=[230,20,40],W=[255,255,255],G=[0,170,70],Ce=[100,190,255];
const st=(x,a,b)=>(Math.floor((x+2)/.25)&1)?a:b;
const TH=[
 ['Moods',[
  ['Lavender',(x,y)=>y>.25?[150,170,255]:y>-.3?[120,120,255]:[190,90,255]],['Love',()=>[255,30,60]],['Pink',(x,y)=>y>.2?[255,110,170]:[255,60,120]],
  ['Warm',()=>[255,160,60]],['Sunset',(x,y)=>H(y,[.3,[255,190,60]],[-.2,[255,90,60]],[-9,[190,40,160]])],['Ocean',(x,y)=>y>0?[0,180,255]:[0,60,200]],
  ['Neon',x=>x<0?[255,30,200]:[0,230,255]],['Fire',(x,y)=>H(y,[.3,[255,220,60]],[-.2,[255,120,0]],[-9,[230,20,20]])],['Ice',(x,y)=>H(y,[.2,W],[-9,[120,210,255]])],
  ['Forest',(x,y)=>H(y,[.2,[150,230,90]],[-9,[0,150,80]])],['Christmas',(x,y)=>y>.35?[255,190,60]:(Math.round((y+1)*3)&1)?[235,20,40]:[20,210,90]],['Rainbow',x=>hsv((x+1)/2.2)]]],
 ['Flags',[
  ['Ecuador',(x,y)=>H(y,[0,Ye],[-.4,Bl],[-9,Rd])],['Spain',(x,y)=>Math.abs(y+.05)<.32?Ye:Rd],['Colombia',(x,y)=>H(y,[0,Ye],[-.4,Bl],[-9,Rd])],
  ['Venezuela',(x,y)=>H(y,[.25,Ye],[-.25,Bl],[-9,Rd])],['Peru',x=>V(x,[-.3,Rd],[.3,W],[9,Rd])],['Argentina',(x,y)=>H(y,[.25,Ce],[-.25,W],[-9,Ce])],
  ['Bolivia',(x,y)=>H(y,[.25,Rd],[-.25,Ye],[-9,G])],['Paraguay',(x,y)=>H(y,[.25,Rd],[-.25,W],[-9,Bl])],['Mexico',x=>V(x,[-.3,G],[.3,W],[9,Rd])],
  ['Dominican Rep.',(x,y)=>Math.abs(x)<.14||Math.abs(y-.05)<.14?W:(x<0)===(y>.05)?Bl:Rd],['Morocco',(x,y)=>Math.hypot(x,y-.1)<.3?G:Rd],['Romania',x=>V(x,[-.3,Bl],[.3,Ye],[9,Rd])],
  ['Ukraine',(x,y)=>H(y,[.05,[0,110,255]],[-9,Ye])],['Brazil',(x,y)=>Math.hypot(x,y-.08)<.24?[0,50,200]:Math.abs(x)*.62+Math.abs(y-.08)<.47?Ye:G],['Italy',x=>V(x,[-.3,G],[.3,W],[9,Rd])],
  ['Latvia',(x,y)=>H(y,[.22,[158,27,50]],[-.12,W],[-9,[158,27,50]])],['France',x=>V(x,[-.3,[0,85,164]],[.3,W],[9,[239,65,53]])],['Germany',(x,y)=>H(y,[.25,[30,30,34]],[-.25,[221,0,0]],[-9,[255,206,0]])]]],
 ['Your team',[
  ['White & gold',(x,y)=>H(y,[-.35,W],[-9,[255,190,40]])],['Blue & red',x=>st(x,[0,60,200],[190,0,60])],['Red & white',x=>st(x,Rd,W)],
  ['Green & white',x=>st(x,G,W)],['Orange & black',(x,y)=>H(y,[.1,W],[-.35,[255,120,0]],[-9,[40,40,60]])],['Racing',x=>V(x,[-.25,[100,190,255]],[.25,[0,40,160]],[9,Rd])]]]];
const EC=[[255,204,0],[31,79,216],[212,35,40]];
TH.forEach(([g,items])=>{ const t=$('themes'), h=document.createElement('div'); h.className='gh'; h.textContent=g; t.appendChild(h);
  const grid=document.createElement('div'); grid.className='g3'; t.appendChild(grid);
  items.forEach(([name,fn])=>{ const [a,b,c]=fn?[fn(-.5,.5),fn(0,-.1),fn(.5,-.6)]:EC;
    const e=document.createElement('button'); e.className='th';
    e.innerHTML=`<b style="background:linear-gradient(135deg,rgb(${a}) 0 34%,rgb(${b}) 34% 67%,rgb(${c}) 67%)"></b><span>${name}</span>`;
    e.onclick=()=>apply(fn?L.leds.map((_,i)=>fn(PX[i],PY[i]).map(Math.round)):FLAG.map(c=>c.slice())); grid.appendChild(e); }); });

// --- effects (mode numbers as in the firmware)
const FX=[['●','Steady'],['◐','Breathe'],['◑','Blink'],['⁂','Flash'],['≋','Wave'],['▼','Fill'],['♥','Heartbeat'],['∿','Flow'],['✦','Sparks'],['◔','Colour'],['♨','Candle'],['◎','Tunnel'],['❂','Spin'],['♫','Music'],['▮','Equalizer'],['▲','Level'],['Aa','Text'],['☁','Aurora'],['⚡','Zigzag'],['↻','Clock'],['❉','Confetti'],['◉','Rings'],['◧','Two sides'],['♬','Pulse'],['⚡','Zigzag ♫'],['✺','Chaos'],['◎','Ripples'],['▥','Spectrum'],['◈','3D tunnel'],['◌','Waves'],['△','Shapes'],['☺','Smiley']];
FX.forEach(([ic,n],i)=>{ const e=document.createElement('button'); e.className='fx'; e.innerHTML=`<b>${ic}</b><span>${n}</span>`; e.onclick=()=>{wake();setMode(i)}; $('fx').appendChild(e); });

// --- saved drawings
for(let i=1;i<=8;i++){ const e=document.createElement('button'); e.className='sl'+(i===1?' on':''); e.textContent=i;
  e.onclick=()=>{slot=i;[...$('slots').children].forEach((s,k)=>s.classList.toggle('on',k===i-1));$('msg').textContent=''}; $('slots').appendChild(e); }
$('sv').onclick=async()=>{ const r=await post('/save?s='+slot); $('msg').textContent=r&&r.ok?'Saved to slot '+slot:'Could not save'; };
$('ld').onclick=async()=>{ const r=await post('/load?s='+slot); if(r&&r.ok){ parse(await r.text()); $('msg').textContent='Loaded slot '+slot; } else $('msg').textContent='Slot '+slot+' is empty'; };

// --- tabs, sliders, power
function cap(){ $('cap').textContent=tab===0?'Tap the lights to paint them':`${N} lights · ${FX[mode][1]}`; }
[...$('tabs').children].forEach((b,i)=>b.onclick=()=>{ tab=i; [...$('tabs').children].forEach((x,k)=>x.classList.toggle('on',k===i));
  document.querySelectorAll('.pn').forEach((p,k)=>p.classList.toggle('on',k===i)); cap(); });
$('br').oninput=e=>{ const v=e.target.value; $('brv').textContent=v+'%'; clearTimeout(bt); bt=setTimeout(()=>post('/bright?v='+v),80); };
$('sp').oninput=e=>{ speed=+e.target.value; $('spv').textContent='×'+speed; sendMode(); };
$('pw').onclick=()=>power(!on);
let TXT=[7,4,11,11,14];
function setTxt(t){ const g=[...String(t||'').toUpperCase()].map(c=>L.fk.indexOf(c==='❤'?'♥':c)).filter(v=>v>=0); if(g.length)TXT=g.slice(0,32); }
$('txb').onclick=()=>{ wake(); setTxt($('tx').value); post('/text?t='+encodeURIComponent($('tx').value)).then(()=>setMode(16)); };
function micUI(){ $('mc').classList.toggle('on',mic); $('sn').value=sens; $('snv').textContent=sens; }
$('mc').onclick=()=>{ mic=!mic; micUI(); post(`/mic?v=${mic?1:0}&g=${sens}`); };
$('sn').oninput=e=>{ sens=+e.target.value; micUI(); clearTimeout(bt); bt=setTimeout(()=>post(`/mic?v=${mic?1:0}&g=${sens}`),80); };

// --- live effect preview: the same math as render() in heart_lamp.ino
const HUE=new Array(N).fill(0), SPK=new Array(N).fill(0), FLK=new Array(N).fill(1), bump=(p,c,w)=>Math.max(0,1-Math.abs(p-c)/w);
let fr=0;
function frame(){
  if(mode&&on){ const T=performance.now()/1000*(.2+speed*.25), F=[];
    for(let i=0;i<N;i++){ const y=NY[i], c=C[i], P=l=>[c[0]*l,c[1]*l,c[2]*l]; let o,p;
      switch(mode){
        case 1:o=P(.3+.7*(.5-.5*Math.cos(T*2*Math.PI/3)));break;
        case 2:o=P(T%1<.5?1:.03);break;
        case 3:p=T%2.2;o=P(p<.9?(p%.3<.15?1:.03):1);break;
        case 4:o=P(.15+.85*(.5+.5*Math.cos(2*Math.PI*(y*1.2-T*.6))));break;
        case 5:p=(T*.4)%1;o=P(p<.5?(y<p*2.2?1:.02):(y>(p-.5)*2.2?1:.02));break;
        case 6:p=(T*.8)%1.2;o=P(.25+.75*Math.max(bump(p,.08,.08),.8*bump(p,.32,.08)));break;
        case 7:o=hsv(y*.8-T*.15);break;
        case 8:if(Math.random()*1000<6*speed)SPK[i]=1;SPK[i]*=.88;o=P(.45).map(v=>v+(255-v)*SPK[i]);break;
        case 9:o=hsv(T*.05);break;
        case 11:o=P(.12+.88*(.5+.5*Math.cos(2*Math.PI*(NS[i]*2.5+T*.6))));break;
        case 12:o=hsv(NA[i]+NS[i]*.35+T*.12);break;
        case 13:p=(performance.now()/1000*2-NS[i]*.9)%1; if(p<0)p+=1; o=P(.12+.88*Math.exp(-p*5));break;   // on the page this is a rhythm imitation, the lamp listens to the real sound
        case 14:{const t=performance.now()/1000, b=Math.floor((((NA[i]+t*.08)%1)+1)%1*7)%7, lv=Math.pow(.5+.5*Math.sin(t*(2.1+b*.7)+b*1.9),2), h=Math.min(1,Math.max(0,(NS[i]-.1)/.8)); o=hsv(h*.33); if(h>lv)o=o.map(v=>v*.05);break;}   // imitation: sector bars from the center to the edge
        case 15:{const t=performance.now()/1000, lv=.5+.4*Math.sin(t*3)+.1*Math.sin(t*11); o=P((1-y)<=lv?1:.04);break;}
        case 16:{const t=performance.now()/1000, n=TXT.length, st=Math.floor(t/1.3)%(n+1), pu=Math.pow(.5+.5*Math.sin(t*6),2); let lit; if(st<n){o=hsv(st*.17+NX[i]*.45-T*.1); lit=(L.g[i]<25&&(L.fb[TXT[st]]>>L.g[i]&1))?1:0;} else {o=hsv(NA[i]+NS[i]*.35+T*.12); lit=Math.min(1,Math.max(0,(.4+.6*pu-NS[i])/.12+.5))*(.45+.55*pu);} o=o.map(v=>v*lit);break;}   // imitation: rainbow letters of the text one by one, then a beating heart
        case 17:{const v=Math.sin(NX[i]*6+T*.9)+Math.sin(y*5-T*.7)+Math.sin((NX[i]+y)*4+T*.5)+Math.sin(Math.hypot(NX[i]-.5,y-.5)*9-T*1.1); const l=.55+.45*Math.sin(v*1.7+T); o=hsv(v*.16+T*.03).map(c=>c*l);break;}
        case 18:{p=(NX[i]+.22*Math.abs((y*3)%2-1))*1.6-T*.5; const k=Math.floor(p), l=.12+.88*Math.sqrt(Math.sin(Math.PI*(p-k))); o=hsv(k*.23).map(c=>c*l);break;}
        case 19:{const d=(NA[i]+T*.35+10)%1, d2=(d+.5)%1, l=.03+.97*Math.pow(1-Math.min(d,d2)*2,3); o=hsv(T*.06+NS[i]*.25+(d<d2?0:.5)).map(c=>c*l);break;}
        case 20:if(Math.random()*1000<8+3*speed){SPK[i]=1;HUE[i]=Math.random();}SPK[i]*=.95;o=hsv(HUE[i]).map(c=>c*SPK[i]);break;
        case 21:{p=NS[i]*3.5-T*.7; const k=Math.floor(p), l=.1+.9*Math.sin(Math.PI*(p-k)); o=hsv(k*.21).map(c=>c*l);break;}
        case 22:{const sd=L.leds[i][2], l=.6+.4*Math.sin(T*1.5+sd*Math.PI); o=hsv(T*.07+sd*.5+y*.18).map(c=>c*l);break;}
        case 29:{const t=performance.now()/1000; let l=.03; [[.9,0,.0],[.35,.4,.3],[1.6,.2,.6]].forEach(([v,ph,h])=>{const r=((t*v+ph)%1.3); l=Math.max(l,Math.max(0,1-Math.abs(NS[i]-r)/.12)*(1-.5*r)); if(Math.abs(NS[i]-r)<.12)o=hsv(h+Math.floor(t*v+ph)*.19);}); o=(o||hsv(t*.02)).map(c=>c*l);break;}   // imitation: fast and slow rings from the center
        case 23:case 24:case 25:case 26:case 27:case 28:{const t=performance.now()/1000, lv=Math.pow(.5+.5*Math.sin(t*6),2), mh=Math.floor(t*6/(2*Math.PI))*.19, ph=t*.5; let l=1,k;   // rhythm imitation: the lamp listens to the real sound
          if(mode===23){o=hsv(mh+NS[i]*.1);l=.08+.92*lv;}
          else if(mode===24){p=(NX[i]+.22*Math.abs((y*3)%2-1))*1.6-ph*3;k=Math.floor(p);o=hsv(k*.23+mh);l=(.06+.94*Math.sqrt(Math.sin(Math.PI*(p-k))))*(.22+.78*lv);}
          else if(mode===25){if(Math.random()*1000<3+140*lv*lv){SPK[i]=1;HUE[i]=mh+Math.random()*.24-.12;}SPK[i]*=.9;o=hsv(HUE[i]);l=SPK[i]+.04;}
          else if(mode===26){p=((t*2-NS[i]*.9)%1+1)%1;o=hsv(Math.floor(t*2-NS[i]*.9)*.19);l=.05+.95*Math.exp(-p*5);}
          else if(mode===27){const b=Math.min(6,Math.floor(NX[i]*7)),e=Math.pow(.5+.5*Math.sin(t*(2.1+b*.7)+b*1.9),2);o=hsv(b*.12);l=(1-y)<=e?1:.03;}
          else{p=Math.log(NS[i]+.06)*1.8+ph*2.5;k=Math.floor(p);o=hsv(k*.17+mh);l=(.12+.88*Math.sin(Math.PI*(p-k)))*(.35+.65*NS[i])*(.35+.65*lv);}
          o=o.map(v=>v*l);break;}
        case 30:{const gx=L.gx[i], gy=L.gy[i]-12, th=Math.atan2(gy,gx)-T*.5, r=Math.hypot(gx,gy), u=(T*.14)%3, sg=Math.floor(u); let k=Math.min(1,Math.max(0,(u-sg-.55)/.45)); k=k*k*(3-2*k);
          const pr=(n,ri)=>{const w=2*Math.PI/n, a=((th%w)+w)%w; return ri/Math.cos(a-w/2)}, sh=[pr(3,44),66,pr(4,62)], rs=sh[sg]+(sh[(sg+1)%3]-sh[sg])*k, l=Math.min(1,Math.max(.02,(rs-r)/12+.5)); o=hsv(T*.03+(sg+k)*.33).map(c=>c*l);break;}
        case 31:{const gx=Math.abs(L.gx[i]), gy=L.gy[i]; let eye=Math.abs(gx-30)<10&&gy>12&&gy<45; const mo=(gx<40&&Math.abs(gy+28.3)<8)||(Math.abs(gx-60)<10&&Math.abs(gy+12)<8);
          if(eye&&(T*.25)%1>.92&&L.gx[i]>0&&gy>28)eye=false; o=eye?[0,200,255]:mo?[255,190,0]:[0,0,0];break;}
        case 10:FLK[i]=Math.min(1,Math.max(.55,FLK[i]+(Math.random()*120-60)/1000*(.3+speed*.15)));o=P(FLK[i]);break;
        default:o=P(1);
      }
      put(i,o); F.push(o); }
    if(fr++%8===0) halo(F); }
  requestAnimationFrame(frame);
}
function parse(t){ const j=JSON.parse(t); C=[]; for(let i=0;i<N;i++) C.push(rgb('#'+j.c.substr(i*6,6)));
  on=j.o!==0; $('pw').classList.toggle('on',on); mode=j.m||0; speed=j.s||5; mic=j.k!==0; sens=j.g||5; micUI(); if(j.t){ $('tx').value=j.t; setTxt(j.t); }
  $('br').value=j.b; $('brv').textContent=j.b+'%'; $('sp').value=speed; $('spv').textContent='×'+speed;
  [...$('fx').children].forEach((e,i)=>e.classList.toggle('on',i===mode)); cap(); drawAll(); }
[...$('fx').children][0].classList.add('on'); cap(); drawAll(); setSide(0); micUI(); requestAnimationFrame(frame);
fetch('/state').then(r=>r.text()).then(t=>{parse(t);net(true)}).catch(()=>net(false));
</script></body></html>
)HTML";
