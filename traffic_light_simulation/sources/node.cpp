#include <iostream>
#include "node.hpp"

Node::Node()
    : 
        m_node_id(0),
        m_pos_x(0),
        m_pos_y(0),
        m_connected_nodes{},
        m_filled_connected_node_index(0),
        m_node_initialized(false)
{

}

void Node::initialize_node()
{
    m_node_initialized = true;
}

int Node::get_id()
{
    return m_node_id;
}

int Node::get_node(int index)
{
    if(index < MAX_NODE_CONNECTED && m_node_initialized)
    {
        return m_connected_nodes[index];
    }

    else
    {
        std::cout << "ERROR : Node has not been initialized properly." << std::endl;
        std::cout << "   - Index given         : " << index << std::endl;
        std::cout << "   - Node initialization : " << m_node_initialized << std::endl;
    }
}

bool Node::is_connected_to_node(Node node_to_check)
{
    bool out = false;

    for(int i = 0; i < MAX_NODE_CONNECTED; i++)
    {
        if(node_to_check.get_node(i) == m_node_id)
        {
            out = true;
            break;
        }
    }
    return out;
}

void Node::connect_nodes(Node& node_to_connect)
{
    // Check if the node exists -> not needed int has been replaced by Node obj.
    // Recursivly use connect_nodes on the node to connect as well
    // Check if the node is already connected, if not then we can apply the recursivity
    if (&node_to_connect == this)
    {
        std::cout << "ERROR : Node connected to itself : " << m_node_id << std::endl;
        return;
    }

    if(!is_connected_to_node(node_to_connect))
    {
        m_connected_nodes[m_filled_connected_node_index++] = node_to_connect.get_id();
        node_to_connect.connect_nodes(*this);
    }
    else
    {
        std::cout << "Node " << node_to_connect.get_id() << "is already connected to " << m_node_id << std::endl;
    }
}