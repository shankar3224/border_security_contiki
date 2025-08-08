<?xml version="1.0" encoding="UTF-8" standalone="no"?>
<simconf>
  <simulation>
    <title>Border Intrusion WSN</title>
    <randomseed>12345</randomseed>
  </simulation>
  <motetype>
    <identifier>sensor</identifier>
    <description>Sensor Node</description>
    <source EXPORT="copy">sensor_node.c</source>
  </motetype>
  <motetype>
    <identifier>cluster</identifier>
    <description>Cluster Head</description>
    <source EXPORT="copy">cluster_head.c</source>
  </motetype>
  <motetype>
    <identifier>gateway</identifier>
    <description>Gateway Node</description>
    <source EXPORT="copy">gateway_ai.c</source>
  </motetype>
  <moteposition>
    <mote type="sensor" id="1" x="10" y="10"/>
    <mote type="sensor" id="2" x="30" y="15"/>
    <mote type="sensor" id="3" x="50" y="20"/>
    <mote type="sensor" id="4" x="70" y="25"/>
    <mote type="sensor" id="5" x="90" y="30"/>
    <mote type="cluster" id="6" x="50" y="50"/>
    <mote type="gateway" id="7" x="50" y="80"/>
  </moteposition>
</simconf>