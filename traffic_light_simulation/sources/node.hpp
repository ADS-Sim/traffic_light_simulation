#ifndef NODE_HPP
#define NODE_HPP

#include <array>

constexpr int MAX_NODE_CONNECTED = 8;

class Node
{
    // Attributes
    private:
    int m_node_id;
    float m_pos_x;
    float m_pos_y;
    std::array<int, MAX_NODE_CONNECTED> m_connected_nodes;
    int m_filled_connected_node_index;
    bool m_node_initialized;

    // Methods
    public:
    Node();
    int get_id();
    bool is_connected_to_node(Node node_to_check);
    void initialize_node();
    int get_node(int index);
    void connect_nodes(Node& node_to_connect);
};

#endif